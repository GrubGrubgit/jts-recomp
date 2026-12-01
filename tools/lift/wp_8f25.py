Q = chr(34)
N = chr(10)
P = "gen/bank6.c"
s = open(P).read()
if "b6_entry_8F25" in s:
    print("b6_entry_8F25 already lifted, skip")
    raise SystemExit(0)
a1 = "static void b6_entry_91EC(void);"
assert s.count(a1) == 1, s.count(a1)
D2 = ["static void b6_entry_8F25(void);", "static void b6_L8F45(void);",
      "static void b6_L8F4E(void);", "static void b6_entry_8F5B(void);",
      "static void b6_L8F7C(void);", "static void b6_L8F91(void);"]
s = s.replace(a1, N.join(D2 + [a1]))
a2 = "static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2) == 1, s.count(a2)
print("decls ok")
def poll(L):
    return "nmi_poll(" + Q + L + Q + ");"
L1 = "b6_entry_8F25"
L2 = "b6_L8F45"
L3 = "b6_L8F4E"
L4 = "b6_entry_8F5B"
L5 = "b6_L8F7C"
L6 = "b6_L8F91"
def jsr(pc, hi, lo, tgt, L):
    return ["nmi_pc = 0x%04X;" % pc, poll(L), poll(L),
            "cycles += 6;",
            "stk[S] = 0x%02X; S = (uint8_t)(S - 1);" % hi,
            "stk[S] = 0x%02X; S = (uint8_t)(S - 1);" % lo,
            tgt + "();", "S = (uint8_t)(S + 2);"]
B = []
B = B + ["static void __attribute__((used)) b6_entry_8F25(void) {"]
B = B + ["nmi_pc = 0x8F25;", poll(L1), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F27;", poll(L1), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L8F45(); return; }"]
B = B + ["nmi_pc = 0x8F29;", poll(L1),
         "{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x8F2B;", poll(L1), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F2D;", poll(L1),
         "{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }",
         "cycles += 2;"]
B = B + ["nmi_pc = 0x8F2F;", poll(L1), "cycles += 2;",
         "if ((!(P & 0x02))) { cycles += 1; b6_entry_8F5B(); return; }"]
B = B + jsr(0x8F31, 0x8F, 0x34, "b6_entry_86C5", L1)
B = B + ["nmi_pc = 0x8F34;", poll(L1), "Y = 0x00; setZN(Y);", "cycles += 2;"]
B = B + jsr(0x8F36, 0x8F, 0x39, "b6_LA485", L1)
B = B + ["nmi_pc = 0x8F39;", poll(L1), "A = 0x0F; setZN(A);", "cycles += 2;"]
B = B + jsr(0x8F3B, 0x8F, 0x3E, "b6_LEA67", L1)
B = B + ["nmi_pc = 0x8F3E;", poll(L1), "A = 0x40; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F40;", poll(L1), "WR(0x1B, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F42;", poll(L1), poll(L1), "cycles += 3;", "b6_entry_8F5B(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8F45(void) {"]
B = B + ["nmi_pc = 0x8F45;", poll(L2), "A = RD(0x1B); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F47;", poll(L2), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L8F4E(); return; }"]
B = B + ["nmi_pc = 0x8F49;", poll(L2),
         "{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }", "cycles += 5;"]
B = B + ["nmi_pc = 0x8F4B;", poll(L2), poll(L2), "cycles += 3;", "b6_entry_8F5B(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8F4E(void) {"]
B = B + jsr(0x8F4E, 0x8F, 0x51, "b6_entry_A441", L3)
B = B + ["nmi_pc = 0x8F51;", poll(L3), "A = RD(0x01); setZN(A);", "cycles += 3;"]
print("part1 ok")
B = B + ["nmi_pc = 0x8F53;", poll(L3),
         "{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }",
         "cycles += 2;"]
B = B + ["nmi_pc = 0x8F55;", poll(L3), "cycles += 2;",
         "if (((P & 0x01))) { cycles += 1; b6_entry_8F5B(); return; }"]
B = B + ["nmi_pc = 0x8F57;", poll(L3), "A = 0x3F; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F59;", poll(L3), "WR(0x1A, A);", "cycles += 3;"]
B = B + ["b6_entry_8F5B(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_entry_8F5B(void) {"]
B = B + jsr(0x8F5B, 0x8F, 0x5E, "b6_LCD88", L4)
B = B + jsr(0x8F5E, 0x8F, 0x61, "b6_LCE18", L4)
B = B + ["nmi_pc = 0x8F61;", poll(L4), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F63;", poll(L4),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F64;", poll(L4),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F65;", poll(L4),
         "P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F66;", poll(L4),
         "{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F68;", poll(L4), "Y = A; setZN(Y);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F69;", poll(L4), "A = RD((uint16_t)(0x8F92 + Y)); setZN(A);",
         "cycles += 4 + ((((0x8F92 + Y) & 0xFF00) != 0x8F00) ? 1 : 0);"]
B = B + jsr(0x8F6C, 0x8F, 0x6F, "b6_LE461", L4)
B = B + ["nmi_pc = 0x8F6F;", poll(L4), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F71;", poll(L4), "cycles += 2;",
         "if (((P & 0x02))) { cycles += 1; b6_L8F7C(); return; }"]
print("part2 ok")
B = B + ["nmi_pc = 0x8F73;", poll(L4), "A = 0x0C; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F75;", poll(L4), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F77;", poll(L4), "WR(0x01, A);", "cycles += 3;"]
B = B + jsr(0x8F79, 0x8F, 0x7C, "b6_LE747", L4)
B = B + ["b6_L8F7C(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8F7C(void) {"]
B = B + ["nmi_pc = 0x8F7C;", poll(L5), "A = RD(0x1A); setZN(A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F7E;", poll(L5),
         "{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }",
         "cycles += 2;"]
B = B + ["nmi_pc = 0x8F80;", poll(L5), "cycles += 2;",
         "if (((P & 0x01))) { cycles += 1; b6_L8F91(); return; }"]
B = B + ["nmi_pc = 0x8F82;", poll(L5),
         "{ uint8_t _m = 0x30; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }",
         "cycles += 2;"]
B = B + ["nmi_pc = 0x8F84;", poll(L5), "cycles += 2;",
         "if (((P & 0x01))) { cycles += 1; b6_L8F91(); return; }"]
B = B + ["nmi_pc = 0x8F86;", poll(L5), "A = 0x0E; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F88;", poll(L5), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F8A;", poll(L5), "A = 0x18; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x8F8C;", poll(L5), "WR(0x01, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x8F8E;", poll(L5), poll(L5), "cycles += 3;", "b6_LE7D2(); return;", "}"]
B = B + ["static void __attribute__((used)) b6_L8F91(void) {"]
B = B + ["nmi_pc = 0x8F91;", poll(L6), poll(L6), "cycles += 6;", "return;", "}"]
s = s.replace(a2, N.join(B + [a2]))
open(P, "w").write(s)
SP = "build/engine/bank6.snip"
t = open(SP).read()
for _e in ["entry_8F25:", "entry_8F5B:"]:
    if _e not in t:
        print("snip append " + _e)
        open(SP, "a").write(_e + N)
    else:
        print("snip present " + _e)
print("wp_8f25 done")
