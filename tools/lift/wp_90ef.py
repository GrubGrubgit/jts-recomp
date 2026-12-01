Q = chr(34)
N = chr(10)
P = "gen/bank6.c"
s = open(P).read()
if "b6_entry_90EF" in s:
    print("b6_entry_90EF already lifted, skip")
    raise SystemExit(0)
a1 = "static void b6_entry_91EC(void);"
assert s.count(a1) == 1, s.count(a1)
D2 = ["static void b6_entry_90EF(void);"]
s = s.replace(a1, N.join(D2 + [a1]))
a2 = "static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2) == 1, s.count(a2)
def poll(L):
    return "nmi_poll(" + Q + L + Q + ");"
L1 = "b6_entry_90EF"
B = []
B = B + ["static void __attribute__((used)) b6_entry_90EF(void) {"]
B = B + ["nmi_pc = 0x90EF;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x90; S = (uint8_t)(S - 1);", "stk[S] = 0xF1; S = (uint8_t)(S - 1);",
         "b6_LCD88();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x90F2;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x90; S = (uint8_t)(S - 1);", "stk[S] = 0xF4; S = (uint8_t)(S - 1);",
         "b6_LCE18();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x90F5;", poll(L1), "A = 0x36; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x90F7;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x90; S = (uint8_t)(S - 1);", "stk[S] = 0xF9; S = (uint8_t)(S - 1);",
         "b6_LE461();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x90FA;", poll(L1), "A = 0x08; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x90FC;", poll(L1), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x90FE;", poll(L1), "WR(0x01, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9100;", poll(L1), poll(L1), "cycles += 6;"]
B = B + ["stk[S] = 0x91; S = (uint8_t)(S - 1);", "stk[S] = 0x02; S = (uint8_t)(S - 1);",
         "b6_LE747();", "S = (uint8_t)(S + 2);"]
B = B + ["nmi_pc = 0x9103;", poll(L1), "A = 0x0C; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9105;", poll(L1), "WR(0x00, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x9107;", poll(L1), "A = 0x18; setZN(A);", "cycles += 2;"]
B = B + ["nmi_pc = 0x9109;", poll(L1), "WR(0x01, A);", "cycles += 3;"]
B = B + ["nmi_pc = 0x910B;", poll(L1), poll(L1), "cycles += 3;", "b6_LE7D2(); return;", "}"]
s = s.replace(a2, N.join(B + [a2]))
open(P, "w").write(s)
SP = "build/engine/bank6.snip"
t = open(SP).read()
if "entry_90EF:" not in t:
    print("snip append entry_90EF:")
    open(SP, "a").write("entry_90EF:" + N)
else:
    print("snip present")
print("wp_90ef done")
