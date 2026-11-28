# lift_bank5.py: reproducible bank5 first lift (iter1).
# Bank5 is the sound driver (APU init at entry_8009; 3x jmp (L00E3) command
# dispatch at $81B3/$81F5/$8726). Post-tracefeed survey: 13 ranges, 690
# insns, 11 clean; only blockers are the 3 JMP-IND sites sharing vector $00E3.
# Static tables: site1 X=$E0-$FF via code-stream L82BB/L829B (all 32 pairs
# plausible); site2 X=$F5-$FF via byte tables L847F/L8474 (all 11); site3
# X=$80-$FF via byte tables L86A3/L8693 (91/128 plausible, 37 <$8000 garbage
# from never-occurring command values, excluded). Dynamic landings mined by
# sitescan (play+boot traces): 13+4+5 targets, every one inside the static
# enumeration. VEC tools/lift/vec00E3.txt = union (116 targets), sound by the
# bank4 argument (switch on runtime vector; each site only yields its own).
# Flow mirrors bank4: gen_bank(VEC) -> gen_addr(ADDRMAP+PROV) ->
# gen_bank(VEC+ADDRMAP+PROV) -> lift -> cc. Disasm side: jts-disasm rebuilt
# with tracefeed tentries (bank5:26 new entries; ROM-PARITY-OK).
# usage: lift_bank5.py [WORKDIR] [OUT_C]  (defaults below)
import os, subprocess, sys
BASE = "/data/data/com.termux/files/home/storage/AiAgent/def7cmrvqe"
W = sys.argv[1] if len(sys.argv) > 1 else BASE + "/work/banks-jts"
OUT = sys.argv[2] if len(sys.argv) > 2 else BASE + "/jts-recomp/gen/bank5.c"
LIFT = BASE + "/jts-recomp/tools/lift"
IDIR = BASE + "/jts-disasm/info"
NL = chr(10)
SNIP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b5_tmp.snip")
TMP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b5_tmp.c")
AMAP = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b5_addrmap.txt")
PROV = os.path.join(os.path.dirname(os.path.abspath(OUT)), ".b5_prov.txt")
VEC = LIFT + "/vec00E3.txt"
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg5_auto.s", IDIR + "/prg5_auto.info", "5", SNIP, TMP,
    "VEC:" + VEC], capture_output=True, text=True)
print(r.stdout[-400:])
print(r.stderr[-1500:])
assert r.returncode == 0, "gen_bank pass1 failed"
r = subprocess.run(["python3", LIFT + "/gen_addr.py", AMAP, PROV, SNIP, "5"],
    capture_output=True, text=True)
print(r.stdout[-200:])
assert r.returncode == 0, "gen_addr failed"
r = subprocess.run(["python3", LIFT + "/gen_bank.py",
    W + "/prg5_auto.s", IDIR + "/prg5_auto.info", "5", SNIP, OUT,
    "VEC:" + VEC, "ADDRMAP:" + AMAP, "PROV:" + PROV],
    capture_output=True, text=True)
print(r.stdout[-400:])
print(r.stderr[-1500:])
sys.exit(r.returncode)
