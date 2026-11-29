# lift_bank7.py: reproducible JTS bank7 first lift (engine-phase).
# Bank7 is the fixed-bank OS: 20 ranges/2588 insns, 11 clean; 12 blocked:
#  - 4x JMP ($0000): C4F5 (bank6-mapped $06, vector = fixed table LC50E+Y),
#    C50B (bank1-mapped $01, vector = bank1 [$8000+Y]), C7BD (threaded +$0E;
#    dynamics B32A-bank1 + DA5B-bank7), C7EF (threaded +$0D; dynamic B339).
#    VEC = tools/lift/vec0000_b7.txt (union 183: 105 LC50E + 96 bank1 static
#    with >=$8000 plausibility filter + 3 dynamics). Cross-bank targets
#    (bank1/bank6 windows) become honest L-stubs first lift (swbank runtime
#    is engine-linking work); DA5B in-bank via ADDRMAP.
#  - CD36-CD4B: dormant $00F4 dispatch (CD49 unobserved, chain untaken in
#    traces) -> EXCL whole range (jsr CD36 from dormant C5C4 becomes stub).
#  - CB4E-CB59: dormant function (unreferenced entry + zero execution) with
#    branch-skipped ROL $016A marked ByteTable (CB57-CB59 island) -> EXCL.
#  - 3x inline tables after noreturn jsr C77D (pla/pla + jmp ind, proven):
#    site1 entry_DA4B (table DA4E-DA5A execution-proven, resume DA5B),
#    site2 (table DAA4-DAAF survey-derived, resume DAB0 = jsr entry_C8F8),
#    site3 entry_DB37 (table DB51-DB5D incl valid-decode and ($0F,x),
#    resume DB5E = lda #$FC). Truncate + self-jmp (JTS bank1 pattern).
#  - C1DB RTI: lifts as terminator (no action; BM lifted_rti precedent).
#  - 16 X-CODE JSRs into $8000 window (reset path C000-C150 x5 incl $8009
#    sound-init + $B300, plus $8577/$8523/$9600/$9000/$A65F/$8000/$A66D/
#    $87FA): automatic fixed/switchable stubs (swbank runtime later).
# Flow: gen_bank(VEC+EXCL) -> patch snip (3 truncations) -> recompute
# entries/stubs -> gen_addr(ADDRMAP+PROV) -> lift(VEC+ADDRMAP+PROV) -> cc.
# usage: lift_bank7.py [WORKDIR] [OUT_C]  (defaults below)
import os, subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-jts"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/jts-recomp/gen/bank7.c"
LIFT = BASE + "/jts-recomp/tools/lift"
IDIR = BASE + "/jts-disasm/info"
NL = chr(10)
SNIP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b7_tmp.snip")
TMP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b7_tmp.c")
AMAP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b7_addrmap.txt")
PROV = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b7_prov.txt")
VEC = LIFT + "/vec0000_b7.txt"
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg7_auto.s", IDIR + "/prg7_auto.info", "7", SNIP, TMP,
    "VEC:" + VEC, "CD36-CD4B", "CB4E-CB59"], capture_output=True, text=True)
print(r.stdout[-300:])
print("gen_bank pass1 exit (expect nonzero):", r.returncode)
lines = open(SNIP).read().splitlines()
SEMI = chr(59)
SP = chr(32)
def is_gap(ln):
    return ln.strip().startswith(SEMI + SP + "gap")
def is_fake(ln):
    return "L0F0F" in ln
def is_and0F(ln):
    return "($0F" in ln
def parts(ln):
    return ln.split(SEMI, 1)[0].strip().split()
def find_jsr(pos):
    i = pos
    while True:
        p = parts(lines[i])
        if len(p) >= 2 and p[0] == "jsr" and "C77D" in p[1]:
            return i
        i += 1
def enclosing_entry(i):
    while True:
        s = lines[i].strip()
        if s.startswith("entry_") and s.endswith(":"):
            return s[:-1]
        i -= 1
def patch_site(pos, want_entry, want_resume, resume_label):
    i = find_jsr(pos)
    ent = enclosing_entry(i)
    assert ent == want_entry, "enclosing " + ent + " != " + want_entry
    j = i + 1
    skipped = []
    while True:
        ln = lines[j]
        if is_gap(ln) or is_fake(ln) or is_and0F(ln):
            skipped.append(ln)
            j += 1
            continue
        break
    assert any("L0F0F" in s for s in skipped), "no fake jsr in table"
    rp = parts(lines[j])
    assert rp == want_resume, "resume " + str(rp) + " != " + str(want_resume)
    lines[i + 1:j] = ["        jmp     " + ent]
    # resume line shifted to i+2; prefix its label (auto-entry via recompute)
    assert parts(lines[i + 2]) == want_resume
    lines[i + 2] = resume_label + ":  " + lines[i + 2].strip()
    print("patched", ent, "table", len(skipped), "lines ->", resume_label)
    return i + 2
pos = 0
pos = patch_site(pos, "entry_DA4B", ["lda", "$FF"], "LDA5B")
pos = patch_site(pos, "entry_DA4B", ["jsr", "entry_C8F8"], "LDAB0")
pos = patch_site(pos, "entry_DB37", ["lda", "#$FC"], "LDB5E")
open(SNIP, "w").write(NL.join(lines) + NL)
print("snip patched: 3 C77D tables neutralized")
def islab(ln):
    return ln and ln[0] not in (" ", chr(9), ";", ".") and ":" in ln.strip()
def labaddr(nm):
    t = nm[6:] if nm.startswith("entry_") else nm[1:]
    return int(t, 16)
groups = []
cur = None
for ln in lines:
    a = ln.split(";", 1)[0]
    if ":=" in a:
        continue
    if islab(ln):
        nm = ln.strip().split(":", 1)[0].strip()
        try:
            ad = labaddr(nm)
        except Exception:
            cur = None
            continue
        cur = [nm, ad, [ln]]
        groups.append(cur)
    elif cur is not None and ln.strip():
        s2 = ln.split(";", 1)[0].strip()
        if not s2 or s2.startswith(";") or s2.startswith("."):
            continue
        cur[2].append(ln)
entries = set()
for j2 in range(len(groups)):
    nm = groups[j2][0]
    if j2 == 0 or groups[j2 - 1][0] is None:
        entries.add(nm)
for nm, ad, lns in groups:
    entries.add(nm)
tgt = set()
for nm, ad, lns in groups:
    for ln in lns:
        s = ln.split(";", 1)[0].strip()
        if ":" in ln and ln[0] not in (" ", chr(9)):
            s = s.split(":", 1)[1].strip()
            if not s:
                continue
        p = s.split(None, 1)
        if len(p) == 2 and p[0] == "jsr" and p[1][0] not in ("$", "#"):
            tgt.add(p[1])
        if len(p) == 2 and p[0] in ("bne", "beq", "bcc", "bcs", "bpl", "bmi"):
            q = p[1].strip()
            if q and q[0] not in ("$", "#"):
                tgt.add(q)
        if len(p) == 2 and p[0] == "jmp" and p[1][0] not in ("$", "#", "("):
            tgt.add(p[1])
kept = set(nm for nm, ad, lns in groups)
entries |= (tgt & kept)
stubs = sorted(t for t in tgt if t not in kept)
print("groups:", len(groups), "entries:", len(entries), "stubs:", len(stubs))
el = ",".join(sorted(entries))
r = subprocess.run(["python3", LIFT + "/gen_addr.py", AMAP, PROV, SNIP, "7"],
    capture_output=True, text=True)
print(r.stdout[-200:])
assert r.returncode == 0, "gen_addr failed"
r2 = subprocess.run(["python3", LIFT + "/lift.py", SNIP, OUT,
    "b7", el, ",".join(stubs),
    "VEC:" + VEC, "ADDRMAP:" + AMAP, "PROV:" + PROV],
    capture_output=True, text=True)
print(r2.stdout[-300:])
print(r2.stderr[-2000:])
assert r2.returncode == 0, "lift failed"
src = open(OUT).read()
def rep7(old, new, expect=1):
    global src
    n = src.count(old)
    assert n == expect, "count %d != %d for %r" % (n, expect, old[:70])
    src = src.replace(old, new)
for hi, lo in (("0xC1", "0x2F"), ("0xC2", "0x7A"), ("0xD8", "0x37"), ("0xDC", "0x51")):
    rep7('stk[S] = ' + hi + '; S = (uint8_t)(S - 1);' + NL + 'stk[S] = ' + lo + '; S = (uint8_t)(S - 1);' + NL + 'b7_L8000();' + NL + 'S = (uint8_t)(S + 2);',
         'if (!b4_rewind_enter(' + hi + ', ' + lo + ')) { stk[S] = ' + hi + '; S = (uint8_t)(S - 1); stk[S] = ' + lo + '; S = (uint8_t)(S - 1); b7_L8000(); S = (uint8_t)(S + 2); b4_rewind_leave(); }')
open(OUT, "w").write(src)
print("rewind post-process ok: b7_L8000 sites=4")
sys.exit(r2.returncode)
