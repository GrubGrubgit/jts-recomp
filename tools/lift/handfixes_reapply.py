# handfixes_reapply.py: re-apply combined.c hand-fixes wiped by build_combined.py regen.
# Fixes 1-3 = TXS-UNWIND (6502 ldx#$FD/txs stack-discard idiom at title
# sweep-final). Fix 4 = VEC808B (vec_0000 0x808B -> bank1 $808B trampoline).
# Idempotent: skips applied fixes, asserts unique old keys. Usage (cwd=jts-recomp/):
#   python3 tools/lift/build_combined.py && python3 tools/lift/handfixes_reapply.py
P = "build/engine/combined.c"
s = open(P).read()
FIXES = [
 ("UNWIND-propagate(B34C)",
  "stk[S] = 0xB3; S = (uint8_t)(S - 1);\nstk[S] = 0x59; S = (uint8_t)(S - 1);\nb1_entry_B5DB();\nS = (uint8_t)(S + 2);",
  "stk[S] = 0xB3; S = (uint8_t)(S - 1);\nstk[S] = 0x59; S = (uint8_t)(S - 1);\nb1_entry_B5DB();\nif (jts_unwind) return; /* TXS-UNWIND propagate */\nS = (uint8_t)(S + 2);"),
 ("UNWIND-set(LC8ED-tail)",
  "cycles += 3;\nb1_LC8ED(); return;\nnmi_pc = 0xB449;",
  "cycles += 3;\nb1_LC8ED();\nif (S == 0xFD) { S = (uint8_t)(S + 2); jts_unwind = 1; return; } /* TXS-UNWIND: sweep-final RTS-to-C09A */\nreturn;\nnmi_pc = 0xB449;"),
 ("UNWIND-catch(C09A)",
  "b7_LB300();\nS = (uint8_t)(S + 2);\nnmi_pc = 0xC0A6;",
  "b7_LB300();\nif (jts_unwind) { jts_unwind = 0; } else { S = (uint8_t)(S + 2); } /* TXS-UNWIND catch */\nnmi_pc = 0xC0A6;"),
 ("CB4E-fixed-prefix(b6_LCB4E->b7_LCB5A)",
  "static void b6_LCB4E(void) { __builtin_trap(); } /* no b7 def */",
  "static void b6_LCB4E(void) { nmi_pc = 0xCB4E; nmi_poll(\"b6_LCB4E\"); { uint8_t _v = (uint8_t)(RD(0x016A) + 1); WR(0x016A, _v); setZN(_v); } cycles += 6; nmi_pc = 0xCB51; nmi_poll(\"b6_LCB4E\"); A = RD(0x11); setZN(A); cycles += 3; nmi_pc = 0xCB53; nmi_poll(\"b6_LCB4E\"); { uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); } cycles += 2; nmi_pc = 0xCB55; nmi_poll(\"b6_LCB4E\"); cycles += 2; if ((!(P & 0x02))) { cycles += 1; b7_LCB5A(); return; } nmi_pc = 0xCB57; nmi_poll(\"b6_LCB4E\"); { uint8_t _v = RD(0x016A); uint8_t _c = (uint8_t)((_v >> 7) & 1); _v = (uint8_t)((_v << 1) | (P & 1)); P = (uint8_t)((P & 0xFE) | _c); WR(0x016A, _v); setZN(_v); } cycles += 6; nmi_pc = 0xCB5A; nmi_poll(\"b6_LCB4E\"); b7_LCB5A(); return; }"),
 ("VEC80A1-bank1-arith-trampoline",
  "case 0x80A1: b7_L80A1(); break;",
  "case 0x80A1: A = RD(0x13); setZN(A); cycles += 3; P = (uint8_t)(P & 0xFE); cycles += 2; { uint8_t _m = 0xF0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; } cycles += 2; WR(0x13, A); cycles += 3; A = RD(0x12); setZN(A); cycles += 3; { uint8_t _m = 0xFF; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; } cycles += 2; WR(0x12, A); cycles += 3; A = 0x06; setZN(A); cycles += 2; b1_entry_837D(); break; /* VEC80A1-FIX: bank1 80A1 arith+LDA#6,JMP 837D (was misrouted C0A1 trap) */"),
 ("VEC807C-bank1-jsr-trampoline",
  "case 0x807C: b7_L807C(); break;",
  "case 0x807C: A = 0x01; setZN(A); cycles += 2; stk[S] = 0x80; S = (uint8_t)(S - 1); stk[S] = 0x81; S = (uint8_t)(S - 1); cycles += 6; b1_entry_837D(); S = (uint8_t)(S + 2); A = 0x10; setZN(A); cycles += 2; b1_entry_84DA(); break; /* VEC807C-FIX: bank1 807C LDA#1,JSR 837D,LDA#$10,JMP 84DA (was misrouted C07C trap) */"),
 ("VEC8086-bank1-trampoline",
  "case 0x8086: b7_L8086(); break;",
  "case 0x8086: A = 0x02; setZN(A); cycles += 2; b1_entry_837D(); break; /* VEC8086-FIX: bank1 8086 LDA#2,JMP 837D (was misrouted C086 trap) */"),
 ("VEC80B3-bank1-trampoline",
  "case 0x80B3: b7_L80B3(); break;",
  "case 0x80B3: A = 0x07; setZN(A); cycles += 2; b1_entry_837D(); break; /* VEC80B3-FIX: bank1 80B3 LDA#7,JMP 837D (was misrouted C0B3 trap) */"),
 ("VEC8090-bank1-trampoline",
  "case 0x8090: b7_L8090(); break;",
  "case 0x8090: A = 0x04; setZN(A); cycles += 2; b1_entry_837D(); break; /* VEC8090-FIX: bank1 8090 LDA#4,JMP 837D (was misrouted C090 trap) */"),
 ("VEC8102-bank1-trampoline",
  "case 0x8102: b7_L8102(); break;",
  "case 0x8102: A = 0x0C; setZN(A); cycles += 2; b1_entry_837D(); break; /* VEC8102-FIX: bank1 8102 LDA#0C,JMP 837D (was misrouted C102 trap) */"),
 ("VEC8114-bank1-trampoline",
  "case 0x8114: b7_L8114(); break;",
  "case 0x8114: A = 0x0E; setZN(A); cycles += 2; b1_entry_837D(); break; /* VEC8114-FIX: bank1 8114 LDA#0E,JMP 837D (was misrouted C114 trap) */"),
 ("VEC8119-bank1-trampoline",
  "case 0x8119: b7_L8119(); break;",
  "case 0x8119: A = 0x0F; setZN(A); cycles += 2; b1_entry_837D(); break; /* VEC8119-FIX: bank1 8119 LDA#0F,JMP 837D (was misrouted C119 trap) */"),
 ("VEC808B-bank1-trampoline",
  "case 0x808B: b7_entry_808B(); break;",
  "case 0x808B: A = 0x03; setZN(A); cycles += 2; b1_entry_837D(); break; /* VEC808B-FIX: bank1 808B trampoline LDA#3,JMP 837D (was misrouted C08B code) */"),
]
dirty = False
for tag, old, new in FIXES:
    if new in s:
        print(tag + ": already applied, skip")
        continue
    n = s.count(old)
    assert n == 1, tag + ": old key count=" + str(n)
    s = s.replace(old, new)
    dirty = True
    print(tag + ": applied")

# Fix 5 = CE18/E461-NORETURN (PLA/PLA+RTS one-level skip; fixes wall-339 fork).
# CE18 unwinds (skips caller remainder incl. 8F9A E461-onward) iff $171!=0;
# E461 unwinds iff $171!=0. HW sequence: JSR(-2) PLA(+1) PLA(+1) RTS(+2) = net +2
# (discards caller ret, pops caller-caller ret). Lift models JSR as S-=2+C-call
# and RTS as C-return, so the caller must SKIP its S+=2 on the unwind path
# (HW already popped the JSR via PLA/PLA). Guard BEFORE S+=2. CORRECTED 2026-12-02:
# old (buggy) order S+=2;if-return double-popped (+2/wall drift during $171=7f).
# Idempotent + migrates old-order guards.
import re
# migrate old-order (S+=2 then if) to new-order (if then S+=2)
_old1 = "b6_LCE18();\nS = (uint8_t)(S + 2);\nif (ram[0x171] != 0) return; /* CE18-NORETURN: HW PLA/PLA+RTS skips caller remainder */"
_new1 = "b6_LCE18();\nif (ram[0x171] != 0) return; /* CE18-NORETURN: HW PLA/PLA+RTS skips caller remainder (skip S+2: HW already popped JSR) */\nS = (uint8_t)(S + 2);"
_old2 = "b6_LE461();\nS = (uint8_t)(S + 2);\nif (ram[0x171] != 0) return; /* E461-NORETURN: HW PLA/PLA+RTS skips caller remainder */"
_new2 = "b6_LE461();\nif (ram[0x171] != 0) return; /* E461-NORETURN: HW PLA/PLA+RTS skips caller remainder (skip S+2: HW already popped JSR) */\nS = (uint8_t)(S + 2);"
_m1 = s.count(_old1); _m2 = s.count(_old2)
if _m1 or _m2:
    print("noreturn migrate old->new:", _m1, _m2)
    s = s.replace(_old1, _new1).replace(_old2, _new2)
    dirty = True
_n1 = len(re.findall(r"b6_LCE18\(\);\nS = \(uint8_t\)\(S \+ 2\);", s))
_n2 = len(re.findall(r"b6_LE461\(\);\nS = \(uint8_t\)\(S \+ 2\);", s))
print("noreturn sites CE18:", _n1, "E461:", _n2)
_out=[]; _last=0; _cnt=0
for _m in re.finditer(r"(b6_LCE18\(\)|b6_LE461\(\));\n(S = \(uint8_t\)\(S \+ 2\);)", s):
    _st,_en=_m.span()
    _pre_start = max(0, _st-220)
    if "NORETURN" in s[_pre_start:_en+140]:
        continue
    _call = _m.group(1)
    _splus = _m.group(2)
    _tag="CE18" if "LCE18" in _call else "E461"
    _out.append(s[_last:_st])
    _out.append(_call + ";\nif (ram[0x171] != 0) return; /* "+_tag+"-NORETURN: HW PLA/PLA+RTS skips caller remainder (skip S+2: HW already popped JSR) */\n" + _splus)
    _last=_en; _cnt+=1
_out.append(s[_last:])
s="".join(_out)
print("noreturn guards added:", _cnt)

if _cnt: dirty=True
if dirty:
    open(P, "w").write(s)
print("handfixes_reapply done")

