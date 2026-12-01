Q = chr(34)
N = chr(10)
P = "gen/bank6.c"
s = open(P).read()
if "b6_entry_8D2D" in s:
    print("b6_entry_8D2D already lifted, skip")
    raise SystemExit(0)
a1 = "static void b6_entry_91EC(void);"
assert s.count(a1) == 1, s.count(a1)
D2 = ["static void b6_entry_8D2D(void);", "static void b6_L8D46(void);"]
s = s.replace(a1, N.join(D2 + [a1]))
a2 = "static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2) == 1, s.count(a2)
def poll(L):
    return "nmi_poll(" + Q + L + Q + ");"
L1 = "b6_entry_8D2D"
L2 = "b6_L8D46"
B = []
B = B + ["static void __attribute__((used)) b6_entry_8D2D(void) {"]
B = B + ["nmi_pc = 0x8D2D;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x8D; S = (uint8_t)(S - 1);", "stk[S] = 0x2F; S = (uint8_t)(S - 1);",
         "b6_LCD88();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x8D30;", poll(L1), "A = RD(0x0171); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8D33;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8D46(); return; }"]
B = B + ["nmi_pc = 0x8D35;", poll(L1),
         "{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x8D37;", poll(L1), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L8D46(); return; }"]
B = B + ["nmi_pc = 0x8D39;", poll(L1), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8D3B;", poll(L1),
         "{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x8D3D;", poll(L1),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8D3E;", poll(L1),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8D3F;", poll(L1), "Y = A; setZN(Y);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8D40;", poll(L1), "A = RD((uint16_t)(0x8D4B + Y)); setZN(A);",
         "cycles += 4 + ((((0x8D4B + Y) & 0xFF00) != 0x8D00) ? 1 : 0);"]
B = B + ["nmi_pc = 0x8D43;", poll(L1), poll(L1), "cycles += 3;", "b6_LE46C(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8D46(void) {"]
B = B + ["nmi_pc = 0x8D46;", poll(L2), "A = 0x00; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8D48;", poll(L2), "WR(0x19, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8D4A;", poll(L2), poll(L2), "cycles += 6;", "return;", "}"]
s = s.replace(a2, N.join(B + [a2]))
open(P, "w").write(s)
SP = "build/engine/bank6.snip"
t = open(SP).read()
if "entry_8D2D:" not in t:
    print("snip append entry_8D2D:")
    open(SP, "a").write("entry_8D2D:" + N)
else:
    print("snip present")
print("wp_8d2d done")
