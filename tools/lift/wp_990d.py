Q = chr(34)
N = chr(10)
P = "gen/bank6.c"
s = open(P).read()
if "b6_entry_990D" in s:
    print("b6_entry_990D already lifted, skip")
    raise SystemExit(0)
a1 = "static void b6_entry_91EC(void);"
assert s.count(a1) == 1, s.count(a1)
D2 = ["static void b6_entry_990D(void);", "static void b6_L9923(void);",
      "static void b6_L9930(void);", "static void b6_L993D(void);",
      "static void b6_L9946(void);"]
s = s.replace(a1, N.join(D2 + [a1]))
a2 = "static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2) == 1, s.count(a2)
def poll(L):
    return "nmi_poll(" + Q + L + Q + ");"
L1 = "b6_entry_990D"
L2 = "b6_L9923"
L3 = "b6_L9930"
L4 = "b6_L993D"
L5 = "b6_L9946"
B = []
B = B + ["static void __attribute__((used)) b6_entry_990D(void) {"]
B = B + ["nmi_pc = 0x990D;", poll(L1), "X = 0x06; setZN(X);", "cycles += 2;"]
B = B + ["nmi_pc = 0x990F;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x99; S = (uint8_t)(S - 1);", "stk[S] = 0x11; S = (uint8_t)(S - 1);",
         "b6_LE1A4();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x9912;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x99; S = (uint8_t)(S - 1);", "stk[S] = 0x14; S = (uint8_t)(S - 1);",
         "b6_LCD88();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x9915;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x99; S = (uint8_t)(S - 1);", "stk[S] = 0x17; S = (uint8_t)(S - 1);",
         "b6_LCE18();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x9918;", poll(L1), "A = RD(0x0167); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x991B;", poll(L1),
         "{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x991D;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L9923(); return; }"]
B = B + ["nmi_pc = 0x991F;", poll(L1),
         "{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x9921;", poll(L1), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L9946(); return; }"]
B = B + ["b6_L9923(); return;", "}"]
print("part1 ok")
B = B + ["static void __attribute__((used)) b6_L9923(void) {"]
B = B + ["nmi_pc = 0x9923;", poll(L2), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9925;", poll(L2),
         "{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }",
         "cycles += 2;"]
B = B + ["nmi_pc = 0x9927;", poll(L2), "cycles += 2;",
         "if (((P & 0x01))) { cycles += 1; b6_L9930(); return; }"]
B = B + ["nmi_pc = 0x9929;", poll(L2), "A = RD(0x0167); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x992C;", poll(L2),
         "{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x992E;", poll(L2), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L993D(); return; }"]
B = B + ["b6_L9930(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L9930(void) {"]
B = B + ["nmi_pc = 0x9930;", poll(L3), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9932;", poll(L3),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9933;", poll(L3),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9934;", poll(L3),
         "{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x9936;", poll(L3), "Y = A; setZN(Y);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9937;", poll(L3), "A = RD((uint16_t)(0x994B + Y)); setZN(A);",
         "cycles += 4 + ((((0x994B + Y) & 0xFF00) != 0x9900) ? 1 : 0);"]
B = B + ["nmi_pc = 0x993A;", poll(L3), poll(L3), "cycles += 6;"]
B = B + ["stk[S] = 0x99; S = (uint8_t)(S - 1);", "stk[S] = 0x3C; S = (uint8_t)(S - 1);",
         "b6_LE461();", "S = (uint8_t)(S + 2);"]
B = B + ["b6_L993D(); return;", "}"]
print("part2 ok")
B = B + ["static void __attribute__((used)) b6_L993D(void) {"]
B = B + ["nmi_pc = 0x993D;", poll(L4), "A = 0x12; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x993F;", poll(L4), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9941;", poll(L4), "WR(0x01, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9943;", poll(L4), poll(L4), "cycles += 3;", "b6_LE7D2(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L9946(void) {"]
B = B + ["nmi_pc = 0x9946;", poll(L5), "A = 0x00; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9948;", poll(L5), "WR(0x19, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x994A;", poll(L5), poll(L5), "cycles += 6;", "return;", "}"]
s = s.replace(a2, N.join(B + [a2]))
open(P, "w").write(s)
SP = "build/engine/bank6.snip"
t = open(SP).read()
if "entry_990D:" not in t:
    print("snip append entry_990D:")
    open(SP, "a").write("entry_990D:" + N)
else:
    print("snip present")
print("wp_990d done")
