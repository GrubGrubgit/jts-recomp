Q = chr(34)
N = chr(10)
P = "gen/bank6.c"
s = open(P).read()
if "b6_entry_8B1A" in s:
    print("b6_entry_8B1A already lifted, skip")
    raise SystemExit(0)
a1 = "static void b6_entry_91EC(void);"
assert s.count(a1) == 1, s.count(a1)
D2 = ["static void b6_entry_8B1A(void);", "static void b6_L8B34(void);"]
s = s.replace(a1, N.join(D2 + [a1]))
a2 = "static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2) == 1, s.count(a2)
def poll(L):
    return "nmi_poll(" + Q + L + Q + ");"
L1 = "b6_entry_8B1A"
L2 = "b6_L8B34"
B = []
B = B + ["static void __attribute__((used)) b6_entry_8B1A(void) {"]
B = B + ["nmi_pc = 0x8B1A;", poll(L1), "X = 0x02; setZN(X);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8B1C;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x8B; S = (uint8_t)(S - 1);", "stk[S] = 0x1E; S = (uint8_t)(S - 1);",
         "b6_LE1AA();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x8B1F;", poll(L1), "A = RD(0x0176); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8B22;", poll(L1),
         "{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }", "cycles += 4;"]
B = B + ["nmi_pc = 0x8B25;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8B34(); return; }"]
B = B + ["nmi_pc = 0x8B27;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x8B; S = (uint8_t)(S - 1);", "stk[S] = 0x29; S = (uint8_t)(S - 1);",
         "b6_LCD88();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x8B2A;", poll(L1), "A = RD(0x0171); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8B2D;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8B34(); return; }"]
B = B + ["nmi_pc = 0x8B2F;", poll(L1), "A = 0x17; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8B31;", poll(L1), poll(L1), "cycles += 3;", "b6_LE46C(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8B34(void) {"]
B = B + ["nmi_pc = 0x8B34;", poll(L2), "A = 0x00; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8B36;", poll(L2), "WR(0x19, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8B38;", poll(L2), poll(L2), "cycles += 6;", "return;", "}"]
s = s.replace(a2, N.join(B + [a2]))
open(P, "w").write(s)
SP = "build/engine/bank6.snip"
t = open(SP).read()
if "entry_8B1A:" not in t:
    print("snip append entry_8B1A:")
    open(SP, "a").write("entry_8B1A:" + N)
else:
    print("snip present")
print("wp_8b1a done")
