# lift_bank1.py: reproducible bank1 first lift (iter1).
# Post-tracefeed survey: 20 ranges, 1320 insns, 17 clean; 3 blocked ranges
# with 9 UNDOC bytes, all dead data after noreturn trampoline calls.
# LC77D and LC7C0 are PROVEN noreturn (fixed-bank: pla/pla pops the return
# address, ends with an indirect jump, same shape as bank6 LCD36).
# Four contaminated groups are neutralized; dead branch targets stay kept.
import os, re, subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-jts"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/jts-recomp/gen/bank1.c"
LIFT = BASE + "/jts-recomp/tools/lift"
IDIR = BASE + "/jts-disasm/info"
NL = chr(10)
SNIP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b1_tmp.snip")
TMP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b1_tmp.c")
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg1_auto.s", IDIR + "/prg1_auto.info", "1", SNIP, TMP],
    capture_output=True, text=True)
print(r.stdout[-300:])
print("gen_bank lift exit (expect nonzero):", r.returncode)
lines = open(SNIP).read().splitlines()
def find(pfx):
    return next(i for i, ln in enumerate(lines) if ln.startswith(pfx))
def next_entry(fr):
    for j in range(fr, len(lines)):
        s = lines[j]
        if s and s[0] not in (" ", chr(9), ";", ".") and ":" in s:
            nm = s.strip().split(":", 1)[0].strip()
            if nm.startswith("entry_"):
                return j
    raise AssertionError("no next entry")
def span_labels_ok(lo, hi):
    for k in range(lo, hi):
        ln = lines[k]
        if ln and ln[0] not in (" ", chr(9), ";", ".") and ":" in ln:
            lab = ln.strip().split(":", 1)[0].strip()
            if not lab or " " in lab:
                continue
            for m, ol in enumerate(lines):
                if (m < lo or m >= hi) and lab in re.split("[" + chr(92) + "s,:;]+", ol.split(";")[0]):
                    raise AssertionError("live ref to dead-span label " + lab + ": " + ol[:80])
def kill_span(jsr_idx, end_idx, jmp_line, tag):
    span_labels_ok(jsr_idx + 1, end_idx)
    del lines[jsr_idx + 1:end_idx]
    lines.insert(jsr_idx + 1, jmp_line)
    print("patched " + tag)
i = find("entry_B300:")
while not (lines[i].strip().startswith("jsr") and "LC77D" in lines[i]):
    i += 1
e = next_entry(i + 1)
assert lines[e].startswith("entry_B32A:"), lines[e]
kill_span(i, e, "        jmp     entry_B300 ; DEAD: jsr LC77D noreturn (pla/pla + jmp ind)", "entry_B300")
i = find("entry_B32A:")
assert "jsr" in lines[i+1] and "LC7C0" in lines[i+1], lines[i+1]
e = next_entry(i + 1)
assert lines[e].startswith("entry_B339:"), lines[e]
kill_span(i + 1, e, "        jmp     entry_B32A ; DEAD: jsr LC7C0 noreturn", "entry_B32A")
i = find("LB449:")
while not (lines[i].strip().startswith("jsr") and "LC77D" in lines[i]):
    i += 1
j = find("LB489:")
assert i < j
kill_span(i, j, "        jmp     LB449 ; DEAD: jsr LC77D noreturn", "LB449")
open(SNIP, "w").write(NL.join(lines) + NL)
print("snip patched: 4 dead-data groups neutralized")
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
for j in range(len(groups)):
    nm = groups[j][0]
    if j == 0 or groups[j-1][0] is None:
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
r2 = subprocess.run(["python3", LIFT + "/lift.py", SNIP, OUT,
    "b1", el, ",".join(stubs)], capture_output=True, text=True)
print(r2.stdout[-300:])
print(r2.stderr[-2000:])
sys.exit(r2.returncode)
