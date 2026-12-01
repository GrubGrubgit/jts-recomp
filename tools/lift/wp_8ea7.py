Q = chr(34)
N = chr(10)
P = "gen/bank6.c"
s = open(P).read()
if "b6_entry_8EA7" in s:
    print("b6_entry_8EA7 already lifted, skip")
    raise SystemExit(0)
a1 = "static void b6_entry_91EC(void);"
assert s.count(a1) == 1, s.count(a1)
D2 = ["static void b6_entry_8EA7(void);", "static void b6_L8EC4(void);",
      "static void b6_L8EDA(void);", "static void b6_L8EDC(void);",
      "static void b6_L8EE0(void);", "static void b6_L8EF5(void);"]
s = s.replace(a1, N.join(D2 + [a1]))
a2 = "static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2) == 1, s.count(a2)
print("decls ok")
def poll(L):
    return "nmi_poll(" + Q + L + Q + ");"
L1 = "b6_entry_8EA7"
L2 = "b6_L8EC4"
L3 = "b6_L8EDA"
L4 = "b6_L8EDC"
L5 = "b6_L8EE0"
L6 = "b6_L8EF5"
def jsr(pc, hi, lo, tgt, L):
    return ["nmi_pc = 0x%04X;" % pc, poll(L), poll(L),
            "cycles += 6;",
            "stk[S] = 0x%02X; S = (uint8_t)(S - 1);" % hi,
            "stk[S] = 0x%02X; S = (uint8_t)(S - 1);" % lo,
            tgt + "();", "S = (uint8_t)(S + 2);"]
B = []
B = B + ["static void __attribute__((used)) b6_entry_8EA7(void) {"]
B = B + ["nmi_pc = 0x8EA7;", poll(L1), "A = RD(0x1B); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8EA9;", poll(L1), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L8EC4(); return; }"]
B = B + ["nmi_pc = 0x8EAB;", poll(L1), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + jsr(0x8EAD, 0x8E, 0xB0, "b6_LA460", L1)
B = B + ["nmi_pc = 0x8EB0;", poll(L1), "A = RD(0x00); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8EB2;", poll(L1), "WR(0x1A, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8EB4;", poll(L1),
         "{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x8EB6;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8EF5(); return; }"]
B = B + ["nmi_pc = 0x8EB8;", poll(L1), "A = 0x00; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8EBA;", poll(L1), "WR(0x15, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8EBC;", poll(L1), "WR(0x14, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8EBE;", poll(L1), "A = 0x60; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8EC0;", poll(L1), "WR(0x1C, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8EC2;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8EF5(); return; }"]
B = B + ["b6_L8EC4(); return;", "}"]
print("part1 ok")
B = B + ["static void __attribute__((used)) b6_L8EC4(void) {"]
B = B + ["nmi_pc = 0x8EC4;", poll(L2),
         "{ uint8_t _v = (uint8_t)(RD(0x1C) - 1); WR(0x1C, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x8EC6;", poll(L2), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8EE0(); return; }"]
B = B + ["nmi_pc = 0x8EC8;", poll(L2), "A = RD(0x0167); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8ECB;", poll(L2),
         "{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x8ECD;", poll(L2), "WR(0x1B, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8ECF;", poll(L2), "A = RD(0x0506); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8ED2;", poll(L2),
         "{ uint8_t _m = RD(0x16); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }",
         "cycles += 3;"]
B = B + ["nmi_pc = 0x8ED4;", poll(L2), "cycles += 2;",
         "if (((P & 0x01))) { cycles += 1; b6_L8EDA(); return; }"]
B = B + ["nmi_pc = 0x8ED6;", poll(L2), "A = 0xE8; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8ED8;", poll(L2), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8EDC(); return; }"]
B = B + ["b6_L8EDA(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8EDA(void) {"]
B = B + ["nmi_pc = 0x8EDA;", poll(L3), "A = 0x18; setZN(A);", "cycles += 2;"]
B = B + ["b6_L8EDC(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8EDC(void) {"]
B = B + ["nmi_pc = 0x8EDC;", poll(L4), "WR(0x14, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8EDE;", poll(L4), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8EF5(); return; }"]
B = B + ["b6_L8EE0(); return;", "}"]
print("part2 ok")
B = B + ["static void __attribute__((used)) b6_L8EE0(void) {"]
B = B + ["nmi_pc = 0x8EE0;", poll(L5), "A = RD(0x1C); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8EE2;", poll(L5),
         "{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x8EE4;", poll(L5), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_L8EF5(); return; }"]
B = B + ["nmi_pc = 0x8EE6;", poll(L5), "A = 0x20; setZN(A);", "cycles += 2;"]
B = B + jsr(0x8EE8, 0x8E, 0xEB, "b6_L8632", L5)
B = B + ["nmi_pc = 0x8EEB;", poll(L5), "A = 0x1C; setZN(A);", "cycles += 2;"]
B = B + jsr(0x8EED, 0x8E, 0xF0, "b6_L8632", L5)
B = B + ["nmi_pc = 0x8EF0;", poll(L5), "A = 0x24; setZN(A);", "cycles += 2;"]
B = B + jsr(0x8EF2, 0x8E, 0xF5, "b6_L8632", L5)
B = B + ["b6_L8EF5(); return;", "}"]
print("part3 ok")
B = B + ["static void __attribute__((used)) b6_L8EF5(void) {"]
B = B + ["nmi_pc = 0x8EF5;", poll(L6), "X = 0x02; setZN(X);", "cycles += 2;"]
B = B + jsr(0x8EF7, 0x8E, 0xFA, "b6_LE1AA", L6)
B = B + jsr(0x8EFA, 0x8E, 0xFD, "b6_LCD88", L6)
B = B + jsr(0x8EFD, 0x8F, 0x00, "b6_LCE18", L6)
B = B + ["nmi_pc = 0x8F00;", poll(L6), "A = RD(0x0167); setZN(A);", "cycles += 4;"]
B = B + ["nmi_pc = 0x8F03;", poll(L6),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F04;", poll(L6),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F05;", poll(L6),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F06;", poll(L6),
         "{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F08;", poll(L6), "Y = A; setZN(Y);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F09;", poll(L6), "A = RD((uint16_t)(0x8F21 + Y)); setZN(A);",
         "cycles += 4 + ((((0x8F21 + Y) & 0xFF00) != 0x8F00) ? 1 : 0);"]
B = B + jsr(0x8F0C, 0x8F, 0x0F, "b6_LE461", L6)
B = B + ["nmi_pc = 0x8F0F;", poll(L6), "A = 0x08; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F11;", poll(L6), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F13;", poll(L6), "WR(0x01, A);", "cycles += 3;"]
B = B + jsr(0x8F15, 0x8F, 0x18, "b6_LE747", L6)
B = B + ["nmi_pc = 0x8F18;", poll(L6), "A = 0x10; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F1A;", poll(L6), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F1C;", poll(L6), "WR(0x01, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F1E;", poll(L6), poll(L6), "cycles += 3;", "b6_LE7D2(); return;", "}"]
print("part4 ok")
s = s.replace(a2, N.join(B + [a2]))
open(P, "w").write(s)
SP = "build/engine/bank6.snip"
t = open(SP).read()
if "entry_8EA7" not in t:
    print("snip append entry_8EA7")
    open(SP, "a").write("entry_8EA7:" + N)
else:
    print("snip entry_8EA7 present")
print("wp_8ea7 done")
