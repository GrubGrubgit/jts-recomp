Q = chr(34)
N = chr(10)
P = "gen/bank5.c"
s = open(P).read()
a1 = "static void b5_L87A3(void) { __builtin_trap(); }"
assert s.count(a1) == 1, s.count(a1)
L = "b5_L87A3"
B = []
B = B + ["static void __attribute__((used)) b5_L87A3(void) {"]
B = B + ["nmi_pc = 0x87A3;", "nmi_poll(" + Q + L + Q + ");", "A = 0x00; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x87A5;", "nmi_poll(" + Q + L + Q + ");", "WR((uint16_t)(0x07DA + X), A);", "cycles += 5;"]
B = B + ["nmi_pc = 0x87A8;", "nmi_poll(" + Q + L + Q + ");", "A = RD(0xEA); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x87AA;", "nmi_poll(" + Q + L + Q + ");", "cycles += 2;",
         "if (((P & 0x80))) { cycles += 1; b5_L87B0(); return; }"]
B = B + ["nmi_pc = 0x87AC;", "nmi_poll(" + Q + L + Q + ");", "A = 0x40; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x87AE;", "nmi_poll(" + Q + L + Q + ");", "WR(0xEA, A);", "cycles += 3;"]
B = B + ["b5_L87B0(); return;", "}"]
B = B + ["static void __attribute__((used)) b5_L87B0(void) {"]
B = B + ["nmi_pc = 0x87B0;", "nmi_poll(" + Q + L + Q + ");", "nmi_poll(" + Q + L + Q + ");",
         "cycles += 3;", "b5_L86F7(); return;", "}"]
s = s.replace(a1, N.join(B))
open(P, "w").write(s)
print("wp_87a3 done")
