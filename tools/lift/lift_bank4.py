# lift_bank4.py: reproducible JTS bank4 lift + 8054 stack-rewind post-process.
# Bank4 is the gameplay bank. Flow mirrors lift_bank5.py: gen_bank(VEC) ->
# gen_addr(ADDRMAP+PROV) -> gen_bank(VEC+ADDRMAP+PROV) -> cc.
# VEC = tools/lift/vec0000.txt (union over both JMP indirect-zero-page sites:
# site 8049 table 804E, site 8832 trace-observed).
# E2 post-process (stack-rewind, 2026-11-29): b4 8054 tail (TXS 0601 + 4xPLA
# stash to FC-FF + JMP 8308) abandons the bank4 C-chain: the spin-exit RTS
# pulls a fossil return address (the live b7_L8000 window site resume,
# verified 51DC to DC52) and continues in bank7, while the static C-stack
# would wrongly resume abandoned frames (L8128 PLA epilogue, 80D9 loop,
# 8157 and 83EB, 80EE and L80F1 loop). Arm at the TXS; at the b4 L8324
# spin-exit, verify the pulled target equals the live site resume and
# longjmp there (S already plus-2 to model the RTS pull). The 4 b7_L8000
# window sites are wrapped by the lift_bank7.py post-process.
# usage: lift_bank4.py [WORKDIR] [OUT_C]  (defaults below)
import os, subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-jts"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/jts-recomp/gen/bank4.c"
LIFT = BASE + "/jts-recomp/tools/lift"
IDIR = BASE + "/jts-disasm/info"
NL = chr(10)
SNIP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b4_tmp.snip")
TMP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b4_tmp.c")
AMAP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b4_addrmap.txt")
PROV = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b4_prov.txt")
VEC = LIFT + "/vec0000.txt"
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg4_auto.s", IDIR + "/prg4_auto.info", "4", SNIP, TMP,
    "VEC:" + VEC], capture_output=True, text=True)
print(r.stdout[-300:])
print("gen_bank pass1 exit (expect nonzero):", r.returncode)
assert r.returncode == 0, "gen_bank pass1 failed"
r = subprocess.run(["python3", LIFT + "/gen_addr.py", AMAP, PROV, SNIP, "4"],
    capture_output=True, text=True)
print(r.stdout[-200:])
assert r.returncode == 0, "gen_addr failed"
r2 = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg4_auto.s", IDIR + "/prg4_auto.info", "4", SNIP, OUT,
    "VEC:" + VEC, "ADDRMAP:" + AMAP, "PROV:" + PROV],
    capture_output=True, text=True)
print(r2.stdout[-300:])
print(r2.stderr[-2000:])
assert r2.returncode == 0, "gen_bank pass2 failed"
src = open(OUT).read()
def rep(old, new, expect=1):
    global src
    n = src.count(old)
    assert n == expect, "count mismatch"
    src = src.replace(old, new)
Q = chr(34)
rep("nmi_poll(" + Q + "b4_entry_8054" + Q + ");" + NL + "S = X;",
    "nmi_poll(" + Q + "b4_entry_8054" + Q + ");" + NL + "S = X;" + NL + "b4_rewind_armed = 1;")
rep("nmi_poll(" + Q + "b4_L8324" + Q + ");" + NL + "cycles += 6;" + NL + "return;",
    "nmi_poll(" + Q + "b4_L8324" + Q + ");" + NL + "if (b4_rewind_armed && !in_nmi) { unsigned _p = (unsigned)(((unsigned)stk[S+2] << 8) | (unsigned)stk[S+1]); unsigned _t = (_p + 1) & 0xFFFF; S = (uint8_t)(S + 2); b4_rewind_armed = 0; if (b4_rewind_depth > 0) { if (_t == ((b4_rewind_ret[b4_rewind_depth-1] + 1) & 0xFFFF)) { b4_rewind_depth--; longjmp(b4_rewind_jb[b4_rewind_depth], 1); } else { fprintf(stderr, " + Q + "REWIND-MISMATCH depth=%d target=%04X want=%04X" + Q + ", b4_rewind_depth, _t, (b4_rewind_ret[b4_rewind_depth-1] + 1) & 0xFFFF); fputc(10, stderr); } } }" + NL + "cycles += 6;" + NL + "return;")
open(OUT, "w").write(src)
print("rewind post-process ok: arm=1 fire=1")
