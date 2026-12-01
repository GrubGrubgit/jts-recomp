Q = chr(34)
N = chr(10)
P = "gen/bank6.c"
s = open(P).read()
if "b6_entry_8FEA" in s:
    print("b6_entry_8FEA already lifted, skip")
    raise SystemExit(0)
a1 = "static void b6_entry_91EC(void);"
assert s.count(a1) == 1, s.count(a1)
D2 = ["static void b6_entry_8FEA(void);", "static void b6_L9004(void);",
      "static void b6_L900C(void);", "static void b6_L902B(void);",
      "static void b6_L904E(void);", "static void b6_L905A(void);",
      "static void b6_L9079(void);", "static void b6_L9081(void);",
      "static void b6_L9083(void);"]
s = s.replace(a1, N.join(D2 + [a1]))
a2 = "static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2) == 1, s.count(a2)
print("decls ok")
def poll(L):
    return "nmi_poll(" + Q + L + Q + ");"
L1 = "b6_entry_8FEA"
L2 = "b6_L9004"
L3 = "b6_L900C"
L4 = "b6_L902B"
L5 = "b6_L904E"
L6 = "b6_L905A"
L7 = "b6_L9079"
L8 = "b6_L9081"
L9 = "b6_L9083"
ADCX = "{ uint8_t _m = RD((uint16_t)(ADDR + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }"
def adcx(addr):
    lo = "0x%X" % (addr & 0xFFF)
    return ADCX.replace("ADDR", "0x%04X" % addr).replace("0xFFF", lo)
def jsr(pc, hi, lo, tgt, L):
    return ["nmi_pc = 0x%04X;" % pc, poll(L), poll(L),
            "cycles += 6;",
            "stk[S] = 0x%02X; S = (uint8_t)(S - 1);" % hi,
            "stk[S] = 0x%02X; S = (uint8_t)(S - 1);" % lo,
            tgt + "();", "S = (uint8_t)(S + 2);"]
B = []
B = B + ["static void __attribute__((used)) b6_entry_8FEA(void) {"]
B = B + ["nmi_pc = 0x8FEA;", poll(L1), "X = 0x00; setZN(X);", "cycles += 2;"]
B = B + jsr(0x8FEC, 0x8F, 0xEE, "b6_LE1A4", L1)
B = B + jsr(0x8FEF, 0x8F, 0xF1, "b6_LCD88", L1)
B = B + jsr(0x8FF2, 0x8F, 0xF4, "b6_LCE18", L1)
B = B + jsr(0x8FF5, 0x8F, 0xF7, "b6_entry_A441", L1)
B = B + ["nmi_pc = 0x8FF8;", poll(L1), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8FFA;", poll(L1), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L9004(); return; }"]
B = B + ["nmi_pc = 0x8FFC;", poll(L1),
         "{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x8FFE;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L9079(); return; }"]
B = B + ["nmi_pc = 0x9000;", poll(L1), "A = 0x20; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9002;", poll(L1), "WR(0x1B, A);", "cycles += 3;"]
B = B + ["b6_L9004(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L9004(void) {"]
B = B + ["nmi_pc = 0x9004;", poll(L2),
         "{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x9006;", poll(L2), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L900C(); return; }"]
B = B + ["nmi_pc = 0x9008;", poll(L2), "A = 0x40; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x900A;", poll(L2), "WR(0x1A, A);", "cycles += 3;"]
B = B + ["b6_L900C(); return;", "}"]
print("part1 ok")
B = B + ["static void __attribute__((used)) b6_L900C(void) {"]
B = B + ["nmi_pc = 0x900C;", poll(L3), "A = RD(0x1B); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x900E;", poll(L3),
         "{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x9010;", poll(L3), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L9079(); return; }"]
B = B + ["nmi_pc = 0x9012;", poll(L3), "A = RD(0x1B); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9014;", poll(L3),
         "{ uint8_t _m = 0x30; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x9016;", poll(L3),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9017;", poll(L3), "Y = A; setZN(Y);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9018;", poll(L3), "A = 0x00; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x901A;", poll(L3), "WR(0x1C, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x901C;", poll(L3), "A = RD(0x00); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x901E;", poll(L3),
         "{ uint8_t _m = 0x70; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }",
         "cycles += 2;"]
B = B + ["nmi_pc = 0x9020;", poll(L3), "cycles += 2;",
         "if (((P & 0x01))) { cycles += 1; b6_L902B(); return; }"]
B = B + ["nmi_pc = 0x9022;", poll(L3), "A = 0xFF; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9024;", poll(L3), "WR(0x1C, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9026;", poll(L3), "A = Y; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9027;", poll(L3), "P = (uint8_t)(P & 0xFE);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9028;", poll(L3),
         "{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }",
         "cycles += 2;"]
B = B + ["nmi_pc = 0x902A;", poll(L3), "Y = A; setZN(Y);", "cycles += 2;"]
B = B + ["b6_L902B(); return;", "}"]
print("part2 ok")
B = B + ["static void __attribute__((used)) b6_L902B(void) {"]
B = B + ["nmi_pc = 0x902B;", poll(L4), "A = RD((uint16_t)(0x909A + Y)); setZN(A);",
         "cycles += 4 + ((((0x909A + Y) & 0xFF00) != 0x9000) ? 1 : 0);"]
B = B + ["nmi_pc = 0x902E;", poll(L4), "WR(0x01, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9030;", poll(L4), "A = RD((uint16_t)(0x909B + Y)); setZN(A);",
         "cycles += 4 + ((((0x909B + Y) & 0xFF00) != 0x9000) ? 1 : 0);"]
B = B + ["nmi_pc = 0x9033;", poll(L4), "WR(0x02, A);", "cycles += 3;"]
B = B + jsr(0x9035, 0x90, 0x37, "b6_entry_865B", L4)
B = B + ["nmi_pc = 0x9038;", poll(L4), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L9079(); return; }"]
B = B + ["nmi_pc = 0x903A;", poll(L4), "A = RD(0x19); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x903C;", poll(L4),
         "{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x903E;", poll(L4), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L904E(); return; }"]
B = B + ["nmi_pc = 0x9040;", poll(L4), "A = RD((uint16_t)(0x909C + Y)); setZN(A);",
         "cycles += 4 + ((((0x909C + Y) & 0xFF00) != 0x9000) ? 1 : 0);"]
B = B + ["nmi_pc = 0x9043;", poll(L4), "P = (uint8_t)(P & 0xFE);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9044;", poll(L4), adcx(0x0301),
         "cycles += 4 + ((((0x301 + X) & 0xFF00) != 0x300) ? 1 : 0);"]
B = B + ["nmi_pc = 0x9047;", poll(L4), "WR((uint16_t)(0x0301 + X), A);", "cycles += 5;"]
B = B + ["nmi_pc = 0x904A;", poll(L4), "A = 0x00; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x904C;", poll(L4), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L905A(); return; }"]
B = B + ["b6_L904E(); return;", "}"]
print("part3 ok")
B = B + ["static void __attribute__((used)) b6_L904E(void) {"]
B = B + ["nmi_pc = 0x904E;", poll(L5), "A = RD((uint16_t)(0x909D + Y)); setZN(A);",
         "cycles += 4 + ((((0x909D + Y) & 0xFF00) != 0x9000) ? 1 : 0);"]
B = B + ["nmi_pc = 0x9051;", poll(L5), "P = (uint8_t)(P & 0xFE);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9052;", poll(L5), adcx(0x0301),
         "cycles += 4 + ((((0x301 + X) & 0xFF00) != 0x300) ? 1 : 0);"]
B = B + ["nmi_pc = 0x9055;", poll(L5), "WR((uint16_t)(0x0301 + X), A);", "cycles += 5;"]
B = B + ["nmi_pc = 0x9058;", poll(L5), "A = 0xFF; setZN(A);", "cycles += 2;"]
B = B + ["b6_L905A(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L905A(void) {"]
B = B + ["nmi_pc = 0x905A;", poll(L6), adcx(0x0300),
         "cycles += 4 + ((((0x300 + X) & 0xFF00) != 0x300) ? 1 : 0);"]
B = B + ["nmi_pc = 0x905D;", poll(L6), "WR((uint16_t)(0x0300 + X), A);", "cycles += 5;"]
B = B + ["nmi_pc = 0x9060;", poll(L6), "A = RD((uint16_t)(0x909E + Y)); setZN(A);",
         "cycles += 4 + ((((0x909E + Y) & 0xFF00) != 0x9000) ? 1 : 0);"]
B = B + ["nmi_pc = 0x9063;", poll(L6), "P = (uint8_t)(P & 0xFE);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9064;", poll(L6), adcx(0x0303),
         "cycles += 4 + ((((0x303 + X) & 0xFF00) != 0x300) ? 1 : 0);"]
B = B + ["nmi_pc = 0x9067;", poll(L6), "WR((uint16_t)(0x0303 + X), A);", "cycles += 5;"]
B = B + ["nmi_pc = 0x906A;", poll(L6), "A = RD((uint16_t)(0x909F + Y)); setZN(A);",
         "cycles += 4 + ((((0x909F + Y) & 0xFF00) != 0x9000) ? 1 : 0);"]
B = B + ["nmi_pc = 0x906D;", poll(L6), adcx(0x0302),
         "cycles += 4 + ((((0x302 + X) & 0xFF00) != 0x300) ? 1 : 0);"]
B = B + ["nmi_pc = 0x9070;", poll(L6), "WR((uint16_t)(0x0302 + X), A);", "cycles += 5;"]
B = B + ["nmi_pc = 0x9073;", poll(L6), "A = RD((uint16_t)(0x90A0 + Y)); setZN(A);",
         "cycles += 4 + ((((0x90A0 + Y) & 0xFF00) != 0x9000) ? 1 : 0);"]
B = B + ["nmi_pc = 0x9076;", poll(L6), "WR((uint16_t)(0x030A + X), A);", "cycles += 5;"]
B = B + ["b6_L9079(); return;", "}"]
print("part4 ok")
B = B + ["static void __attribute__((used)) b6_L9079(void) {"]
B = B + ["nmi_pc = 0x9079;", poll(L7), "A = RD(0x1C); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x907B;", poll(L7), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L9081(); return; }"]
B = B + ["nmi_pc = 0x907D;", poll(L7), "A = 0x39; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x907F;", poll(L7), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L9083(); return; }"]
B = B + ["b6_L9081(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L9081(void) {"]
B = B + ["nmi_pc = 0x9081;", poll(L8), "A = 0x38; setZN(A);", "cycles += 2;"]
B = B + ["b6_L9083(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L9083(void) {"]
B = B + jsr(0x9083, 0x90, 0x85, "b6_LE461", L9)
B = B + ["nmi_pc = 0x9086;", poll(L9), "A = 0x14; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9088;", poll(L9), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x908A;", poll(L9), "WR(0x01, A);", "cycles += 3;"]
B = B + jsr(0x908C, 0x90, 0x8E, "b6_LE747", L9)
B = B + ["nmi_pc = 0x908F;", poll(L9), "A = 0x1C; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9091;", poll(L9), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9093;", poll(L9), "A = 0x18; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9095;", poll(L9), "WR(0x01, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9097;", poll(L9), poll(L9), "cycles += 3;", "b6_LE7D2(); return;", "}"]
s = s.replace(a2, N.join(B + [a2]))
open(P, "w").write(s)
SP = "build/engine/bank6.snip"
t = open(SP).read()
if "entry_8FEA:" not in t:
    print("snip append entry_8FEA:")
    open(SP, "a").write("entry_8FEA:" + N)
else:
    print("snip present entry_8FEA:")
print("wp_8fea done")
