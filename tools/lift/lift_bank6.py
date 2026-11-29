# lift_bank6.py: reproducible bank6 first lift (iter1).
# Bank6 is statically near-clean (63 ranges / 2709 insns / 62 clean): the only
# survey blocker is one UNDOC byte at 9854 (stray data byte at the end of the
# 9844-9854 Code range; 9844 itself is an unreferenced harvest false-positive
# with suspicious abs addresses, so the whole 9844-9854 range is EXCLuded).
# The remaining wrinkle is group L81D9 (lda $B8 + jsr LCD36): its 12 trailing
# snip bytes (81DE-81E9, info-marked ByteTable) become lift.py gap lines, and
# lift.py only skips gaps after jmp/rts/rti. The jsr target LCD36 is PROVEN
# noreturn (fixed-bank trampoline: pla/pla pops the return address, then
# jmp (L00F4) dispatch), so the gap is dead. Fix: replace the gap lines with
# a dead self-loop jmp (hang-if-reached, smoke-timeout-honest; unreachable
# in practice since LCD36 is an unlinked fixed-bank stub that traps).
# Bank6 has ZERO trace coverage (not mapped by boot or jts_start tapes), so
# this lift is static-only: no VEC/ADDRMAP/tracefeed needed (no JMP-IND or
# X-CODE blockers). 24 fixed-bank stubs stay as honest traps.
# usage: lift_bank6.py [WORKDIR] [SNIP] [OUT_C]  (defaults below)
import os, re, subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-jts"
SNIP = sys.argv[2] if len(sys.argv) > 2 else BASE + "/work/jts_b6work.snip"
OUT = sys.argv[3] if len(sys.argv) > 3 else BASE + "/jts-recomp/gen/bank6.c"
LIFT = BASE + "/jts-recomp/tools/lift"
IDIR = BASE + "/jts-disasm/info"
NL = chr(10)
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg6_auto.s", IDIR + "/prg6_auto.info", "6", SNIP,
    os.path.dirname(os.path.abspath(OUT)) + "/.b6_tmp.c",
    "9844-9854"], capture_output=True, text=True)
print(r.stdout[-600:])
print("gen_bank lift exit (expect nonzero: L81D9 gap):", r.returncode)
lines = open(SNIP).read().splitlines()
idx = next(i for i, ln in enumerate(lines) if ln.startswith("L81D9:"))
assert "LCD36" in lines[idx+1] and lines[idx+1].strip().startswith("jsr"), lines[idx+1]
def is_label(ln):
    return ln and ln[0] not in (" ", chr(9), ";", ".") and ":" in ln and ":=" not in ln.split(";")[0]
e = next(j for j in range(idx + 2, len(lines)) if is_label(lines[j]))
for k in range(idx + 2, e):
    ln = lines[k]
    if ln and ln[0] not in (" ", chr(9), ";", ".") and ":" in ln:
        lab = ln.strip().split(":", 1)[0].strip()
        if lab and " " not in lab:
            for m, ol in enumerate(lines):
                if (m < idx + 2 or m >= e) and lab in re.split("[" + chr(92) + "s,:;]+", ol.split(";")[0]):
                    raise AssertionError("live ref to dead-span label " + lab + ": " + ol[:80])
del lines[idx+2:e]
lines.insert(idx + 2, "        jmp     L81D9 ; DEAD: jsr LCD36 noreturn (pla/pla + jmp ind)")
open(SNIP, "w").write(NL.join(lines) + NL)
print("snip patched: L81D9 gap -> dead self-loop")

def islab(ln):
    return ln and ln[0] not in (" ", chr(9), ";", ".") and ":" in ln.strip()
def labaddr(nm):
    t = nm[6:] if nm.startswith("entry_") else nm[1:]
    return int(t, 16)
groups = []
cur = None
for ln in lines:
    if ":=" in ln.split(";", 1)[0]:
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
    elif cur is not None and ln.strip() and not ln.strip().startswith(";"):
        st = ln.strip()
        if st.startswith("."):
            continue
        cur[2].append(ln)
entries = set()
for j, (nm, ad, lns) in enumerate(groups):
    if j == 0 or groups[j-1][0] is None:
        entries.add(nm)
for nm, ad, lns in groups:
    entries.add(nm)
tgt = set()
for nm, ad, lns in groups:
    for ln in lns:
        s = ln.split(";")[0].strip()
        if ":" in ln and ln[0] not in (" ", chr(9)):
            s = s.split(":", 1)[1].strip()
            if not s:
                continue
        p = s.split(None, 1)
        if len(p) == 2 and p[0] in ("jsr",) and p[1].strip()[0] not in ("$", "#"):
            tgt.add(p[1].strip())
        if len(p) == 2 and p[0] in ("bne", "beq", "bcc", "bcs", "bpl", "bmi"):
            q = p[1].strip()
            if q and q[0] not in ("$", "#"):
                tgt.add(q)
        if len(p) == 2 and p[0] == "jmp" and p[1].strip()[0] not in ("$", "#", "("):
            tgt.add(p[1].strip())
entries |= (tgt & set(nm for nm, ad, lns in groups))
stubs = sorted(t for t in tgt if t not in set(nm for nm, ad, lns in groups))
print("groups:", len(groups), "entries:", len(entries), "stubs:", len(stubs))
el = ",".join(sorted(entries))
r2 = subprocess.run(["python3", LIFT + "/lift.py", SNIP, OUT,
    "b6", el, ",".join(stubs)], capture_output=True, text=True)
print(r2.stdout[-300:])
print(r2.stderr[-2000:])
assert r2.returncode == 0, "bank6 lift failed"
NL6 = chr(10)
src6 = open(OUT).read()
old6 = ('stk[S] = 0x81; S = (uint8_t)(S - 1);' + NL6 + 'stk[S] = 0xDD; S = (uint8_t)(S - 1);' + NL6 + 'b6_LCD36();' + NL6 + 'S = (uint8_t)(S + 2);')
assert src6.count(old6) == 1, 'b6 CD36 site count %d != 1' % src6.count(old6)
src6 = src6.replace(old6, 'stk[S] = 0x81; S = (uint8_t)(S - 1);' + NL6 + 'stk[S] = 0xDD; S = (uint8_t)(S - 1);' + NL6 + 'b6_LCD36(); return;')
old_stub6 = "static void b6_LCD36(void) { __builtin_trap(); }"
assert src6.count(old_stub6) == 1, "b6 LCD36 stub count %d" % src6.count(old_stub6)
src6 = src6.replace(old_stub6, "static void b6_LCD36(void)" + NL6 + "{ b7_entry_CD36(); }")
print("CD36 forward ok: b6_LCD36 -> b7_entry_CD36 (two-line def passes link stub-rewrite through; b7 decl comes from combined top decls)")
open(OUT, "w").write(src6)
print("CD36 noreturn post-process ok: b6 L81D9 site (E4: JSR LCD36 pops return into $F4/$F5, dispatches via table, never returns inline; link auto-forwards b6_LCD36 to real b7_entry_CD36)")
sys.exit(r2.returncode)
