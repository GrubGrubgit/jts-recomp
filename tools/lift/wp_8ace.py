Q = chr(34)
N = chr(10)
P = "gen/bank6.c"
s = open(P).read()
if "b6_entry_8ACE" in s:
    print("b6_entry_8ACE already lifted, skip")
    raise SystemExit(0)
a1 = "static void b6_entry_91EC(void);"
assert s.count(a1) == 1, s.count(a1)
D2 = ["static void b6_entry_8ACE(void);", "static void b6_L8AE4(void);",
      "static void b6_L8AE9(void);", "static void b6_L8B0D(void);"]
s = s.replace(a1, N.join(D2 + [a1]))
a2 = "static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2) == 1, s.count(a2)
def poll(L):
    return "nmi_poll(" + Q + L + Q + ");"
L1 = "b6_entry_8ACE"
L2 = "b6_L8AE4"
L3 = "b6_L8AE9"
L4 = "b6_L8B0D"
B = []
B = B + ["static void __attribute__((used)) b6_entry_8ACE(void) {"]
B = B + ["nmi_pc = 0x8ACE;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x8A; S = (uint8_t)(S - 1);", "stk[S] = 0xD0; S = (uint8_t)(S - 1);",
         "b6_LCD88();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x8AD1;", poll(L1), "A = RD(0x0171); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8AD4;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8B0D(); return; }"]
B = B + ["nmi_pc = 0x8AD6;", poll(L1), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8AD8;", poll(L1), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L8AE4(); return; }"]
B = B + ["nmi_pc = 0x8ADA;", poll(L1),
         "{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x8ADC;", poll(L1), "X = 0x02; setZN(X);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8ADE;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x8A; S = (uint8_t)(S - 1);", "stk[S] = 0xE0; S = (uint8_t)(S - 1);",
         "b6_LE1AA();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x8AE1;", poll(L1), poll(L1), "cycles += 3;", "b6_L8AE9(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8AE4(void) {"]
B = B + ["nmi_pc = 0x8AE4;", poll(L2), "X = 0x02; setZN(X);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8AE6;", poll(L2), poll(L2), "cycles += 6;"]
B = B + ["stk[S] = 0x8A; S = (uint8_t)(S - 1);", "stk[S] = 0xE8; S = (uint8_t)(S - 1);",
         "b6_LE1A4();", "S = (uint8_t)(S + 2);"]
B = B + ["b6_L8AE9(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8AE9(void) {"]
B = B + ["nmi_pc = 0x8AE9;", poll(L3), "A = RD(0x0176); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8AEC;", poll(L3),
         "{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }", "cycles += 4;"]
B = B + ["nmi_pc = 0x8AEF;", poll(L3), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L8AF4(); return; }"]
B = B + ["nmi_pc = 0x8AF1;", poll(L3), poll(L3), "cycles += 3;", "b6_entry_884B(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8B0D(void) {"]
B = B + ["nmi_pc = 0x8B0D;", poll(L4), "A = 0x00; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8B0F;", poll(L4), "WR(0x19, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8B11;", poll(L4), poll(L4), "cycles += 6;", "return;", "}"]
s = s.replace(a2, N.join(B + [a2]))
open(P, "w").write(s)
SP = "build/engine/bank6.snip"
t = open(SP).read()
if "entry_8ACE:" not in t:
    print("snip append entry_8ACE:")
    open(SP, "a").write("entry_8ACE:" + N)
else:
    print("snip present")
print("wp_8ace done")
