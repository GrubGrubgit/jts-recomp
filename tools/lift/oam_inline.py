# oam_inline.py (E2): bake NORETURN OAM helpers LC77D/LC7C0 at call sites.
# The helpers pop the jsr-pushed return, upload OAM from the inline table,
# advance L0000 by $0E/$0D and jmp (L0000). The lift models jsr+rts (S+=2
# after call) which is wrong here, and the table bytes decode as phantom code.
# Fix (engine-link level, gen/ untouched):
#  - keep the jsr pushes (helper pla/pla pops them: S net 0, zp00/01 + flags
#    exactly as HW), drop the S+=2, call the REAL bank7 helper body already
#    linked in this TU, then return (skip phantom table decode).
#  - resume flows through b7_vec_0000: $B32A/$B339 already route via win_
#    forwarders to b1 entries; $DA5B routes to b7_LDA5B directly.
#  - new vec cases $B484 (site4 jsr emulation) and $B493 (LB449 tail split).
#  - b1_LB493 = $B493 stream split from b1_LB489's tail (labels verified
#    against ROM: B493/B496/B498/B49A/B49C/B49F/B4A2/B4A5/B4A7/B4AA exact).
import re, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
JTS = BASE + "/jts-recomp"
ENG = JTS + "/build/engine"
def fail(m):
    print("oam_inline FAIL: " + m); sys.exit(1)
l1p = ENG + "/link_1.c"
l7p = ENG + "/link_7.c"
l1 = open(l1p).read()
l7 = open(l7p).read()
# --- vec: add B484/B493 cases; B32A/B339/DA5B must already route ---
for tag in ("case 0xB32A: b7_LB32A(); break;", "case 0xB339: b7_LB339(); break;",
            "case 0xDA5B: b7_LDA5B(); break;"):
    if tag not in l7: fail("missing expected " + tag)
for tag in ("case 0xB484:", "case 0xB493:"):
    if tag in l7: fail("unexpected preexisting " + tag)
anchor = "default: __builtin_trap();"
if l7.count(anchor) != 1: fail("vec default anchor count")
l7 = l7.replace(anchor, "case 0xB484: b1_LB484(); break;\ncase 0xB493: b1_LB493(); break;\n" + anchor)
print("oam_inline: vec cases added")
# --- b1_LB493 from b1_LB489 tail ---
src = open(JTS + "/gen/bank1.c").read()
i = src.find("static void __attribute__((used)) b1_LB489(void) {")
if i < 0: fail("b1_LB489 missing")
body89 = src[i:src.find("\n}\n", i)]
k = body89.find("nmi_pc = 0xB493;")
if k < 0: fail("$B493 tail missing")
tail = body89[k:]
if ("goto" in tail) or ("_top:" in tail) or ("if (" in tail): fail("LB493 tail not straight-line")
newfn = ("static void __attribute__((used)) b1_LB493(void) {\n" +
         tail.replace("b1_LB489", "b1_LB493") + "\n}\n")
newfn484 = ("static void __attribute__((used)) b1_LB484(void) {\n" +
    "nmi_pc = 0xB484;\nnmi_poll(\"b1_LB484\");\nnmi_poll(\"b1_LB484\");\n" +
    "cycles += 6;\nstk[S] = 0xB4; S = (uint8_t)(S - 1);\n" +
    "stk[S] = 0x86; S = (uint8_t)(S - 1);\nb7_entry_C7C0();\n" +
    "b1_LB493();\nreturn;\n}\n")
# --- decls ---
anchor = "static void b1_LC7C0(void);"
if anchor not in l1: fail("decl anchor missing")
l1 = l1.replace(anchor, anchor + "\nstatic void b1_LB484(void);\nstatic void b1_LB493(void);")
anchor2 = "static void __attribute__((used)) b1_LB489(void) {"
if anchor2 not in l1: fail("LB489 defn anchor missing")
l1 = l1.replace(anchor2, newfn + newfn484 + anchor2)
print("oam_inline: b1_LB484/b1_LB493 added")
# --- silence unused-stub warnings (helpers now reached via b7 bodies) ---
for _nm in ("b1_LC77D", "b1_LC7C0"):
    _st = "static void %s(void) { __builtin_trap(); }" % _nm
    if l1.count(_st) != 1: fail("stub %s count" % _nm)
    l1 = l1.replace(_st, "static void __attribute__((used)) %s(void) { __builtin_trap(); }" % _nm)
# --- bank1 sites: drop S+=2 (helper already popped), return after resume ---
pats = [
    ("b1site1", "stk[S] = 0xB3; S = (uint8_t)(S - 1);\nstk[S] = 0x1C; S = (uint8_t)(S - 1);\nb1_LC77D();\nS = (uint8_t)(S + 2);",
     "stk[S] = 0xB3; S = (uint8_t)(S - 1);\nstk[S] = 0x1C; S = (uint8_t)(S - 1);\nb7_entry_C77D(); /* E2: resume B32A via vec */\nreturn;"),
    ("b1site2", "stk[S] = 0xB3; S = (uint8_t)(S - 1);\nstk[S] = 0x2C; S = (uint8_t)(S - 1);\nb1_LC7C0();\nS = (uint8_t)(S + 2);",
     "stk[S] = 0xB3; S = (uint8_t)(S - 1);\nstk[S] = 0x2C; S = (uint8_t)(S - 1);\nb7_entry_C7C0(); /* E2: resume B339 via vec */\nreturn;"),
    ("b1site3", "stk[S] = 0xB4; S = (uint8_t)(S - 1);\nstk[S] = 0x76; S = (uint8_t)(S - 1);\nb1_LC77D();\nS = (uint8_t)(S + 2);",
     "stk[S] = 0xB4; S = (uint8_t)(S - 1);\nstk[S] = 0x76; S = (uint8_t)(S - 1);\nb7_entry_C77D(); /* E2: ->B484->C7C0->B493 via vec */\nreturn;"),
]
for nm, s, r in pats:
    if l1.count(s) != 1: fail("%s count=%d" % (nm, l1.count(s)))
    l1 = l1.replace(s, r)
    print("oam_inline: %s baked" % nm)
# --- bank7 DA4B site: resume DA5B already in vec ---
s7 = ("stk[S] = 0xDA; S = (uint8_t)(S - 1);\nstk[S] = 0x4D; S = (uint8_t)(S - 1);\nb7_entry_C77D();\nS = (uint8_t)(S + 2);")
r7 = ("stk[S] = 0xDA; S = (uint8_t)(S - 1);\nstk[S] = 0x4D; S = (uint8_t)(S - 1);\nb7_entry_C77D(); /* E2: resume DA5B via vec */\nreturn;")
if l7.count(s7) != 1: fail("b7site count=%d" % l7.count(s7))
l7 = l7.replace(s7, r7)
print("oam_inline: b7 DA4B site baked")
open(l1p, "w").write(l1)
open(l7p, "w").write(l7)
print("oam_inline: OK")
