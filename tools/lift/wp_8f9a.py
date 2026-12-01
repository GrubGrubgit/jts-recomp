# wp_8f9a.py: lift bank6 $8F9A vec routine (JTS gameplay enemy-driver, C4DE-table path).
# Post-VEC808B the 295-370 tape run reaches wall 338 then TRAPs b7_L8F9A
# (nmi_pc=C4F5): vec $8F9A via fixed-bank C4DE table (C4E6 LDA #06 / JSR LC6ED
# maps PRG bank 6, then JMP ($0000) with ($0000)=$8F9A). C4F5 site is
# bank6-mapped ($06 via LC6ED), so the routine is bank6 code at ROM prg6+0xF9A.
# ROM prg6+0xF9A (80B): LDA 1A / BEQ 8FAB / DEC 1A / BNE 8FAB / LDA #28 /
# JSR A3D2 / LDA #D0 / STA 15 // 8FAB: LDX #00 / JSR E1A4 / LDA 1A / BNE 8FC1 /
# LDA 017F / BEQ 8FC1 / LDA #00 / STA 14 / LDA #28 / STA 1A // 8FC1: JSR A3B1 /
# JSR CD88 / JSR CE18 / LDA 017F / BNE 8FD3 / LDA #32 / BNE 8FD5 // 8FD3:
# LDA #33 // 8FD5: JSR E461 / LDA #14 / STA 00 / STA 01 / JSR E747 /
# LDA #14 / STA 00 / STA 01 / JMP E7D2. All callees pre-lifted and verified
# against ROM first-bytes: b6_LA3D2, b6_LE1A4->b7_entry_E1A4, b6_entry_A3B1,
# b6_LCD88->b7_entry_CD88, b6_LCE18->b7_entry_CE18, b6_LE461->b7_entry_E461,
# b6_LE747->b7_entry_E747, b6_LE7D2->b7_entry_E7D2 (JMP tail, mirrors the 12
# existing b6_LE7D2-tailed routines). Body mirrors lift.py bank6 emission
# idiom exactly (function-per-label, L-prefix cross-bank tramps via link
# rewrite). Link auto-rewrites the b7_L8F9A vec-case stub to win_8F9A ->
# b6_entry_8F9A when swbank==prg6 (no vec-case edit, 80D1/91CE precedent).
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_8f9a.py
Q = chr(34)
N = chr(10)
P = "gen/bank6.c"
s = open(P).read()
if 'b6_entry_8F9A' in s:
    print('b6_entry_8F9A already lifted, skip')
    raise SystemExit(0)
a1 = "static void b6_entry_91EC(void);"
assert s.count(a1) == 1, s.count(a1)
D2 = ["static void b6_entry_8F9A(void);", "static void b6_L8FAB(void);",
      "static void b6_L8FC1(void);", "static void b6_L8FD3(void);",
      "static void b6_L8FD5(void);"]
s = s.replace(a1, N.join(D2 + [a1]))
a2 = "static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2) == 1, s.count(a2)
def poll(L):
    return "nmi_poll(" + Q + L + Q + ");"
L1 = "b6_entry_8F9A"
L2 = "b6_L8FAB"
L3 = "b6_L8FC1"
L4 = "b6_L8FD3"
L5 = "b6_L8FD5"
def jsr(pc, hi, lo, tgt):
    return ["nmi_pc = 0x%04X;" % pc, poll(L1 if pc < 0x8FAB else (L2 if pc < 0x8FC1 else (L3 if pc < 0x8FD5 else L5))),
            poll(L1 if pc < 0x8FAB else (L2 if pc < 0x8FC1 else (L3 if pc < 0x8FD5 else L5))),
            "cycles += 6;",
            "stk[S] = 0x%02X; S = (uint8_t)(S - 1);" % hi,
            "stk[S] = 0x%02X; S = (uint8_t)(S - 1);" % lo,
            tgt + "();", "S = (uint8_t)(S + 2);"]
B = []
B = B + ["static void __attribute__((used)) b6_entry_8F9A(void) {"]
B = B + ["nmi_pc = 0x8F9A;", poll(L1), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F9C;", poll(L1), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L8FAB(); return; }"]
B = B + ["nmi_pc = 0x8F9E;", poll(L1),
         "{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x8FA0;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8FAB(); return; }"]
B = B + ["nmi_pc = 0x8FA2;", poll(L1), "A = 0x28; setZN(A);", "cycles += 2;"]
B = B + jsr(0x8FA4, 0x8F, 0xA6, "b6_LA3D2")
B = B + ["nmi_pc = 0x8FA7;", poll(L1), "A = 0xD0; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8FA9;", poll(L1), "WR(0x15, A);", "cycles += 3;"]
B = B + ["b6_L8FAB(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8FAB(void) {"]
B = B + ["nmi_pc = 0x8FAB;", poll(L2), "X = 0x00; setZN(X);", "cycles += 2;"]
B = B + jsr(0x8FAD, 0x8F, 0xAF, "b6_LE1A4")
B = B + ["nmi_pc = 0x8FB0;", poll(L2), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8FB2;", poll(L2), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8FC1(); return; }"]
B = B + ["nmi_pc = 0x8FB4;", poll(L2), "A = RD(0x017F); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8FB7;", poll(L2), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L8FC1(); return; }"]
B = B + ["nmi_pc = 0x8FB9;", poll(L2), "A = 0x00; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8FBB;", poll(L2), "WR(0x14, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8FBD;", poll(L2), "A = 0x28; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8FBF;", poll(L2), "WR(0x1A, A);", "cycles += 3;"]
B = B + ["b6_L8FC1(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8FC1(void) {"]
B = B + jsr(0x8FC1, 0x8F, 0xC3, "b6_entry_A3B1")
B = B + jsr(0x8FC4, 0x8F, 0xC6, "b6_LCD88")
B = B + jsr(0x8FC7, 0x8F, 0xC9, "b6_LCE18")
B = B + ["nmi_pc = 0x8FCA;", poll(L3), "A = RD(0x017F); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8FCD;", poll(L3), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8FD3(); return; }"]
B = B + ["nmi_pc = 0x8FCF;", poll(L3), "A = 0x32; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8FD1;", poll(L3), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8FD5(); return; }"]
B = B + ["b6_L8FD3(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8FD3(void) {"]
B = B + ["nmi_pc = 0x8FD3;", poll(L4), "A = 0x33; setZN(A);", "cycles += 2;"]
B = B + ["b6_L8FD5(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8FD5(void) {"]
B = B + jsr(0x8FD5, 0x8F, 0xD7, "b6_LE461")
B = B + ["nmi_pc = 0x8FD8;", poll(L5), "A = 0x14; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8FDA;", poll(L5), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8FDC;", poll(L5), "WR(0x01, A);", "cycles += 3;"]
B = B + jsr(0x8FDE, 0x8F, 0xE0, "b6_LE747")
B = B + ["nmi_pc = 0x8FE1;", poll(L5), "A = 0x14; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8FE3;", poll(L5), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8FE5;", poll(L5), "WR(0x01, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8FE7;", poll(L5), poll(L5), "cycles += 3;", "b6_LE7D2(); return;", "}"]
s = s.replace(a2, N.join(B + [a2]))
open(P, "w").write(s)
SP = "build/engine/bank6.snip"
t = open(SP).read()
if "entry_8F9A" not in t:
    print("snip append entry_8F9A")
    open(SP, "a").write("entry_8F9A:" + N)
else:
    print("snip entry_8F9A present")
print("wp_8f9a done")

