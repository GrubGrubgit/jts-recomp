# wp_8865.py: splice the manually-lifted 8865 vector routine into gen/bank7.c.
# Second JTS manual vector fix (808B precedent): the $0000-vector target
# $8865 (left-room B-fire path, via bank7 C4F5 dispatch) was a bare trap
# stub (in vec0000_b7.txt but never traced, so never lifted).
# ROM bytes bank7+0x865 (31B) fully decoded by hand, all callees pre-lifted.
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_8865.py
Q = chr(34)
N = chr(10)
P = "gen/bank7.c"
s = open(P).read()
a1 = "static void b7_vec_0000(void);"
assert s.count(a1) == 1, s.count(a1)
s = s.replace(a1, "static void b7_entry_8865(void);" + N + "static void b7_L887F(void);" + N + a1)
a2 = "static void b7_L8070(void) { __builtin_trap(); }"
assert s.count(a2) == 1, s.count(a2)
LE = "b7_entry_8865"
LH = "b7_L887F"
B = [
 "static void __attribute__((used)) b7_entry_8865(void) {",
 "nmi_pc = 0x8865;",
 "nmi_poll(" + Q + LE + Q + ");",
 "X = 0x02; setZN(X);",
 "cycles += 2;",
 "nmi_pc = 0x8867;",
 "nmi_poll(" + Q + LE + Q + ");",
 "nmi_poll(" + Q + LE + Q + ");",
 "cycles += 6;",
 "stk[S] = 0x88; S = (uint8_t)(S - 1);",
 "stk[S] = 0x69; S = (uint8_t)(S - 1);",
 "b7_entry_E1AA();",
 "S = (uint8_t)(S + 2);",
 "nmi_pc = 0x886A;",
 "nmi_poll(" + Q + LE + Q + ");",
 "A = RD(0x0176); setZN(A);",
 "cycles += 4;",
 "nmi_pc = 0x886D;",
 "nmi_poll(" + Q + LE + Q + ");",
 "{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }",
 "cycles += 4;",
 "nmi_pc = 0x8870;",
 "nmi_poll(" + Q + LE + Q + ");",
 "cycles += 2;",
 "if ((!(P & 0x02))) { cycles += 1; b7_L887F(); return; }",
 "nmi_pc = 0x8872;",
 "nmi_poll(" + Q + LE + Q + ");",
 "nmi_poll(" + Q + LE + Q + ");",
 "cycles += 6;",
 "stk[S] = 0x88; S = (uint8_t)(S - 1);",
 "stk[S] = 0x74; S = (uint8_t)(S - 1);",
 "b7_entry_CD88();",
 "S = (uint8_t)(S + 2);",
 "nmi_pc = 0x8875;",
 "nmi_poll(" + Q + LE + Q + ");",
 "A = RD(0x0171); setZN(A);",
 "cycles += 4;",
 "nmi_pc = 0x8878;",
 "nmi_poll(" + Q + LE + Q + ");",
 "cycles += 2;",
 "if ((!(P & 0x02))) { cycles += 1; b7_L887F(); return; }",
 "nmi_pc = 0x887A;",
 "nmi_poll(" + Q + LE + Q + ");",
 "nmi_poll(" + Q + LE + Q + ");",
 "A = 0x17; setZN(A);",
 "cycles += 2;",
 "nmi_pc = 0x887C;",
 "nmi_poll(" + Q + LE + Q + ");",
 "nmi_poll(" + Q + LE + Q + ");",
 "cycles += 3;",
 "b7_entry_E46C(); return;",
 "nmi_pc = 0x887F;",
 "nmi_poll(" + Q + LE + Q + ");",
 "}",
 "static void __attribute__((used)) b7_L887F(void) {",
 "nmi_pc = 0x887F;",
 "nmi_poll(" + Q + LH + Q + ");",
 "A = 0x00; setZN(A);",
 "cycles += 2;",
 "nmi_pc = 0x8881;",
 "nmi_poll(" + Q + LH + Q + ");",
 "WR(0x19, A);",
 "cycles += 3;",
 "nmi_pc = 0x8883;",
 "nmi_poll(" + Q + LH + Q + ");",
 "cycles += 6;",
 "return;",
 "}",
]
s = s.replace(a2, N.join(B) + N + a2)
a3 = "case 0x8865: b7_L8865(); break;"
assert s.count(a3) == 1, s.count(a3)
s = s.replace(a3, "case 0x8865: b7_entry_8865(); break;")
d1 = "static void b7_L8865(void);" + N
assert s.count(d1) == 1, s.count(d1)
s = s.replace(d1, "")
d2 = "static void b7_L8865(void) { __builtin_trap(); }" + N
assert s.count(d2) == 1, s.count(d2)
s = s.replace(d2, "")
open(P, "w").write(s)
print("wp_8865 done")
