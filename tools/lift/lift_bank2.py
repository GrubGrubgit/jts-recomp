# lift_bank2.py: reproducible bank2 first lift (iter1).
# Bank2 is a DATA bank (zero trace coverage in boot+play tapes): 3 Code
# ranges, only 9052-90FD is real code (entry_9052/entry_90C0 + branches).
# The other two ranges are unreferenced harvest false-positives (their only
# refs are their own labels; dropping turns calls into honest stubs):
#  9107-9125: 30-byte OAM-fill stub (tya/plp/14x sta (zp),y) with no
#    terminator, falling into a ~1500B sprite table (9126-971A); the $92 at
#    9125 is table data, not code.
#  971B-9727: data bytes mis-marked Code ($8B/$37 illegals inside).
# EXCL both; keeps 15 entries, no VEC/ADDRMAP (no JMP-IND/X-CODE), no stubs
# at all (fully self-contained: smoke trap=0).
# usage: lift_bank2.py [WORKDIR] [OUT_C]  (defaults below)
import os, subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-jts"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/jts-recomp/gen/bank2.c"
LIFT = BASE + "/jts-recomp/tools/lift"
IDIR = BASE + "/jts-disasm/info"
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg2_auto.s", IDIR + "/prg2_auto.info", "2", OUT + ".snip",
    OUT, "9107-9125", "971B-9727"], capture_output=True, text=True)
print(r.stdout[-300:])
print(r.stderr[-800:])
sys.exit(r.returncode)
