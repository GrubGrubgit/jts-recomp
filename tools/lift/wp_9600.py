# wp_9600.py: lift bank1 $9600 family (JTS later-stages, p46 path).
# Post-91CE the p46-transplant + jtsc2-tape wasm run traps b7_L9600 at f1416:
# fixed-bank NMI code b7_entry_C1FC sets A=1, JSR LC6ED (bank1-mapped), then
# JSR $9600 (ret $C211). Routine is bank1 code at ROM prg1+0x1600.
# 9600-9641: JSR 9DDF / JSR 9E40 / LDA B8 / STA 0607 / [960B loop:] JSR A138 /
# JSR 9644 / JSR 9711 / JSR 97DF / JSR 98B6 / JSR 969A / JSR 986C / LDA 00 /
# STA 0602 / JSR A12E / AND 10 / BEQ 960B / LDA B8 / STA D5 / LDA FF /
# STA D6 / LDA 02 / JSR A179 / JSR A15E / LDA FC / JSR A0EA / JMP A151.
# 986C-98AB helper (INC/AND-muxed tables 98AC/98B2); A179-A19F helper
# (0180-table loop via A141). All other callees pre-lifted in bank1.
# Body mirrors lift.py bank1 emission idiom exactly (maximal label-split,
# _top self-loops, L-prefix only for cross-bank which is unused here since
# all calls are same-bank). Link rewrites the b7_L9600 stub to win_9600
# -> b1_entry_9600 when swbank==prg1 (80D1/91CE precedent; direct JSR site
# this time, not $0000-vec). Usage (cwd = jts-recomp/):
# python3 tools/lift/wp_9600.py
Q = chr(34)
N = chr(10)
P = 'gen/bank1.c'
s = open(P).read()
L1 = 'b1_entry_9600'
L2 = 'b1_L960B'
L3 = 'b1_L962C'
a1 = 'static void b1_entry_9644(void);'
assert s.count(a1) == 1, s.count(a1)
D1 = ['static void b1_entry_9600(void);', 'static void b1_L960B(void);', 'static void b1_L962C(void);']
s = s.replace(a1, N.join(D1 + [a1]))
a2 = 'static void b1_entry_98B6(void);'
assert s.count(a2) == 1, s.count(a2)
D2 = ['static void b1_entry_986C(void);', 'static void b1_L9876(void);', 'static void b1_L9880(void);', 'static void b1_L9885(void);', 'static void b1_L988D(void);', 'static void b1_L9894(void);', 'static void b1_L989E(void);', 'static void b1_L98A3(void);', 'static void b1_L98AB(void);']
s = s.replace(a2, N.join(D2 + [a2]))
a3 = 'static void b1_LA1A0(void);'
assert s.count(a3) == 1, s.count(a3)
D3 = ['static void b1_entry_A179(void);', 'static void b1_LA181(void);', 'static void b1_LA185(void);', 'static void b1_LA18F(void);', 'static void b1_LA195(void);']
s = s.replace(a3, N.join(D3 + [a3]))
B = []
B = B + ['static void __attribute__((used)) b1_entry_9600(void) {']
B = B + ['nmi_pc = 0x9600;', 'nmi_poll(' + Q + L1 + Q + ');', 'nmi_poll(' + Q + L1 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x02; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_9DDF();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x9603;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['nmi_pc = 0x9603;', 'nmi_poll(' + Q + L1 + Q + ');', 'nmi_poll(' + Q + L1 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x05; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_9E40();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x9606;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['A = RD(0xB8); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x9608;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['WR(0x0607, A);', 'cycles += 4;']
B = B + ['b1_L960B(); return;', '}']
B = B + ['static void __attribute__((used)) b1_L960B(void) {']
B = B + ['b1_L960B_top:;']
B = B + ['nmi_pc = 0x960B;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x0E; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_A138();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x960E;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['nmi_pc = 0x960E;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x11; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_9644();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x9611;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['nmi_pc = 0x9611;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x14; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_9711();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x9614;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['nmi_pc = 0x9614;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x17; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_97DF();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x9617;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['nmi_pc = 0x9617;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x1A; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_98B6();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x961A;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['nmi_pc = 0x961A;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x1D; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_969A();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x961D;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['nmi_pc = 0x961D;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x20; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_986C();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x9620;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['nmi_pc = 0x9620;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['A = 0x00; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x9622;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x0602, A);', 'cycles += 4;']
B = B + ['nmi_pc = 0x9625;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x96; S = (uint8_t)(S - 1);', 'stk[S] = 0x28; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_A12E();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x9628;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['nmi_pc = 0x9628;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }', 'cycles += 2;']
B = B + ['nmi_pc = 0x962A;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['cycles += 2;', 'nmi_pc = 0x960B;']
B = B + ['if (((P & 0x02))) { cycles += 1; nmi_poll(' + Q + L2 + Q + '); goto b1_L960B_top; }']
B = B + ['nmi_pc = 0x962C;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['b1_L962C(); return;', '}']
B = B + ['static void __attribute__((used)) b1_L962C(void) {']
B = B + ['nmi_pc = 0x962C;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['A = RD(0xB8); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x962E;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['WR(0xD5, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x9630;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['A = 0xFF; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x9632;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['WR(0xD6, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x9634;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['A = 0x02; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x9636;', 'nmi_poll(' + Q + L3 + Q + ');', 'nmi_poll(' + Q + L3 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0xA1; S = (uint8_t)(S - 1);', 'stk[S] = 0x39; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_A179();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x9639;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['nmi_pc = 0x9639;', 'nmi_poll(' + Q + L3 + Q + ');', 'nmi_poll(' + Q + L3 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0xA1; S = (uint8_t)(S - 1);', 'stk[S] = 0x3C; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_A15E();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x963C;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['nmi_pc = 0x963C;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['A = 0xFC; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x963E;', 'nmi_poll(' + Q + L3 + Q + ');', 'nmi_poll(' + Q + L3 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0xA1; S = (uint8_t)(S - 1);', 'stk[S] = 0x41; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_A0EA();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x9641;', 'nmi_poll(' + Q + L3 + Q + ');', 'nmi_poll(' + Q + L3 + Q + ');', 'cycles += 3;']
B = B + ['b1_entry_A151(); return;']
B = B + ['nmi_pc = 0x9644;', 'nmi_poll(' + Q + L3 + Q + ');', '}']
a4 = 'static void __attribute__((used)) b1_entry_9644(void) {'
assert s.count(a4) == 1, s.count(a4)
s = s.replace(a4, N.join(B + [a4]))
open(P, 'w').write(s)
print('wp_9600 part1 done')
# ---- part 2: 986C block + A179 family + snip ----
C = []
LA = 'b1_entry_986C'
C = C + ['static void __attribute__((used)) b1_entry_986C(void) {']
C = C + ['nmi_pc = 0x986C;', 'nmi_poll(' + Q + LA + Q + ');']
C = C + ['{ uint8_t _v = (uint8_t)(RD(0x0610) + 1); WR(0x0610, _v); setZN(_v); }', 'cycles += 6;']
C = C + ['nmi_pc = 0x986F;', 'nmi_poll(' + Q + LA + Q + ');']
C = C + ['A = RD(0x0610); setZN(A);', 'cycles += 4;']
C = C + ['nmi_pc = 0x9872;', 'nmi_poll(' + Q + LA + Q + ');']
C = C + ['{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }', 'cycles += 2;']
C = C + ['nmi_pc = 0x9874;', 'nmi_poll(' + Q + LA + Q + ');']
C = C + ['cycles += 2;']
C = C + ['if ((!(P & 0x02))) { cycles += 1; b1_L988D(); return; }']
C = C + ['b1_L9876(); return;', '}']
LB = 'b1_L9876'
C = C + ['static void __attribute__((used)) b1_L9876(void) {']
C = C + ['nmi_pc = 0x9876;', 'nmi_poll(' + Q + LB + Q + ');']
C = C + ['{ uint8_t _v = (uint8_t)(RD(0x0611) + 1); WR(0x0611, _v); setZN(_v); }', 'cycles += 6;']
C = C + ['nmi_pc = 0x9879;', 'nmi_poll(' + Q + LB + Q + ');']
C = C + ['X = RD(0x0611); setZN(X);', 'cycles += 4;']
C = C + ['nmi_pc = 0x987C;', 'nmi_poll(' + Q + LB + Q + ');']
C = C + ['{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }', 'cycles += 2;']
C = C + ['nmi_pc = 0x987E;', 'nmi_poll(' + Q + LB + Q + ');']
C = C + ['cycles += 2;']
C = C + ['if ((!(P & 0x02))) { cycles += 1; b1_L9885(); return; }']
C = C + ['b1_L9880(); return;', '}']
LC = 'b1_L9880'
C = C + ['static void __attribute__((used)) b1_L9880(void) {']
C = C + ['nmi_pc = 0x9880;', 'nmi_poll(' + Q + LC + Q + ');']
C = C + ['X = 0x00; setZN(X);', 'cycles += 2;']
C = C + ['nmi_pc = 0x9882;', 'nmi_poll(' + Q + LC + Q + ');']
C = C + ['WR(0x0611, X);', 'cycles += 4;']
C = C + ['b1_L9885(); return;', '}']
LD = 'b1_L9885'
C = C + ['static void __attribute__((used)) b1_L9885(void) {']
C = C + ['nmi_pc = 0x9885;', 'nmi_poll(' + Q + LD + Q + ');']
C = C + ['A = RD((uint16_t)(0x98AC + X)); setZN(A);', 'cycles += 4 + ((((0x98AC + X) & 0xFF00) != 0x9800) ? 1 : 0);']
C = C + ['nmi_pc = 0x9888;', 'nmi_poll(' + Q + LD + Q + ');']
C = C + ['WR(0x0189, A);', 'cycles += 4;']
C = C + ['nmi_pc = 0x988B;', 'nmi_poll(' + Q + LD + Q + ');']
C = C + ['WR(0xF0, A);', 'cycles += 3;']
C = C + ['b1_L988D(); return;', '}']
LE = 'b1_L988D'
C = C + ['static void __attribute__((used)) b1_L988D(void) {']
C = C + ['nmi_pc = 0x988D;', 'nmi_poll(' + Q + LE + Q + ');']
C = C + ['A = RD(0x0610); setZN(A);', 'cycles += 4;']
C = C + ['nmi_pc = 0x9890;', 'nmi_poll(' + Q + LE + Q + ');']
C = C + ['{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }', 'cycles += 2;']
C = C + ['nmi_pc = 0x9892;', 'nmi_poll(' + Q + LE + Q + ');']
C = C + ['cycles += 2;']
C = C + ['if ((!(P & 0x02))) { cycles += 1; b1_L98AB(); return; }']
C = C + ['b1_L9894(); return;', '}']
LF = 'b1_L9894'
C = C + ['static void __attribute__((used)) b1_L9894(void) {']
C = C + ['nmi_pc = 0x9894;', 'nmi_poll(' + Q + LF + Q + ');']
C = C + ['{ uint8_t _v = (uint8_t)(RD(0x0612) + 1); WR(0x0612, _v); setZN(_v); }', 'cycles += 6;']
C = C + ['nmi_pc = 0x9897;', 'nmi_poll(' + Q + LF + Q + ');']
C = C + ['X = RD(0x0612); setZN(X);', 'cycles += 4;']
C = C + ['nmi_pc = 0x989A;', 'nmi_poll(' + Q + LF + Q + ');']
C = C + ['{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }', 'cycles += 2;']
C = C + ['nmi_pc = 0x989C;', 'nmi_poll(' + Q + LF + Q + ');']
C = C + ['cycles += 2;']
C = C + ['if ((!(P & 0x02))) { cycles += 1; b1_L98A3(); return; }']
C = C + ['b1_L989E(); return;', '}']
LG = 'b1_L989E'
C = C + ['static void __attribute__((used)) b1_L989E(void) {']
C = C + ['nmi_pc = 0x989E;', 'nmi_poll(' + Q + LG + Q + ');']
C = C + ['X = 0x00; setZN(X);', 'cycles += 2;']
C = C + ['nmi_pc = 0x98A0;', 'nmi_poll(' + Q + LG + Q + ');']
C = C + ['WR(0x0612, X);', 'cycles += 4;']
C = C + ['b1_L98A3(); return;', '}']
LH = 'b1_L98A3'
C = C + ['static void __attribute__((used)) b1_L98A3(void) {']
C = C + ['nmi_pc = 0x98A3;', 'nmi_poll(' + Q + LH + Q + ');']
C = C + ['A = RD((uint16_t)(0x98B2 + X)); setZN(A);', 'cycles += 4 + ((((0x98B2 + X) & 0xFF00) != 0x9800) ? 1 : 0);']
C = C + ['nmi_pc = 0x98A6;', 'nmi_poll(' + Q + LH + Q + ');']
C = C + ['WR(0x0185, A);', 'cycles += 4;']
C = C + ['nmi_pc = 0x98A9;', 'nmi_poll(' + Q + LH + Q + ');']
C = C + ['WR(0xF0, A);', 'cycles += 3;']
C = C + ['b1_L98AB(); return;', '}']
LI = 'b1_L98AB'
C = C + ['static void __attribute__((used)) b1_L98AB(void) {']
C = C + ['nmi_pc = 0x98AB;', 'nmi_poll(' + Q + LI + Q + ');']
C = C + ['cycles += 6;', 'return;']
C = C + ['nmi_pc = 0x98AC;', 'nmi_poll(' + Q + LI + Q + ');', '}']
a5 = 'static void __attribute__((used)) b1_entry_98B6(void) {'
assert s.count(a5) == 1, s.count(a5)
s = s.replace(a5, N.join(C + [a5]))
E = []
MA = 'b1_entry_A179'
E = E + ['static void __attribute__((used)) b1_entry_A179(void) {']
E = E + ['nmi_pc = 0xA179;', 'nmi_poll(' + Q + MA + Q + ');']
E = E + ['WR(0xF7, A);', 'cycles += 3;']
E = E + ['nmi_pc = 0xA17B;', 'nmi_poll(' + Q + MA + Q + ');']
E = E + ['X = A; setZN(X);', 'cycles += 2;']
E = E + ['nmi_pc = 0xA17C;', 'nmi_poll(' + Q + MA + Q + ');', 'nmi_poll(' + Q + MA + Q + ');', 'cycles += 6;']
E = E + ['stk[S] = 0xA1; S = (uint8_t)(S - 1);', 'stk[S] = 0x7F; S = (uint8_t)(S - 1);']
E = E + ['b1_entry_A141();', 'S = (uint8_t)(S + 2);']
E = E + ['nmi_pc = 0xA17F;', 'nmi_poll(' + Q + MA + Q + ');']
E = E + ['nmi_pc = 0xA17F;', 'nmi_poll(' + Q + MA + Q + ');']
E = E + ['Y = 0x04; setZN(Y);', 'cycles += 2;']
E = E + ['b1_LA181(); return;', '}']
MB = 'b1_LA181'
E = E + ['static void __attribute__((used)) b1_LA181(void) {']
E = E + ['nmi_pc = 0xA181;', 'nmi_poll(' + Q + MB + Q + ');']
E = E + ['A = Y; setZN(A);', 'cycles += 2;']
E = E + ['nmi_pc = 0xA182;', 'nmi_poll(' + Q + MB + Q + ');']
E = E + ['stk[S] = A; S = (uint8_t)(S - 1);', 'cycles += 3;']
E = E + ['nmi_pc = 0xA183;', 'nmi_poll(' + Q + MB + Q + ');']
E = E + ['X = 0x1F; setZN(X);', 'cycles += 2;']
E = E + ['b1_LA185(); return;', '}']
MC = 'b1_LA185'
E = E + ['static void __attribute__((used)) b1_LA185(void) {']
E = E + ['nmi_pc = 0xA185;', 'nmi_poll(' + Q + MC + Q + ');']
E = E + ['A = RD((uint16_t)(0x0180 + X)); setZN(A);', 'cycles += 4 + ((((0x0180 + X) & 0xFF00) != 0x0100) ? 1 : 0);']
E = E + ['nmi_pc = 0xA188;', 'nmi_poll(' + Q + MC + Q + ');']
E = E + ['P = (uint8_t)(P | 0x01);', 'cycles += 2;']
E = E + ['nmi_pc = 0xA189;', 'nmi_poll(' + Q + MC + Q + ');']
E = E + ['{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }', 'cycles += 2;']
E = E + ['nmi_pc = 0xA18B;', 'nmi_poll(' + Q + MC + Q + ');']
E = E + ['cycles += 2;']
E = E + ['if (((P & 0x01))) { cycles += 1; b1_LA18F(); return; }']
E = E + ['nmi_pc = 0xA18D;', 'nmi_poll(' + Q + MC + Q + ');']
E = E + ['A = 0x0F; setZN(A);', 'cycles += 2;']
E = E + ['b1_LA18F(); return;', '}']
MD = 'b1_LA18F'
E = E + ['static void __attribute__((used)) b1_LA18F(void) {']
E = E + ['nmi_pc = 0xA18F;', 'nmi_poll(' + Q + MD + Q + ');']
E = E + ['WR((uint16_t)(0x0180 + X), A);', 'cycles += 5;']
E = E + ['nmi_pc = 0xA192;', 'nmi_poll(' + Q + MD + Q + ');']
E = E + ['X = (uint8_t)(X - 1); setZN(X);', 'cycles += 2;']
E = E + ['nmi_pc = 0xA193;', 'nmi_poll(' + Q + MD + Q + ');']
E = E + ['cycles += 2;']
E = E + ['if ((!(P & 0x80))) { cycles += 1; b1_LA185(); return; }']
E = E + ['b1_LA195(); return;', '}']
ME = 'b1_LA195'
E = E + ['static void __attribute__((used)) b1_LA195(void) {']
E = E + ['nmi_pc = 0xA195;', 'nmi_poll(' + Q + ME + Q + ');']
E = E + ['X = RD(0xF7); setZN(X);', 'cycles += 3;']
E = E + ['nmi_pc = 0xA197;', 'nmi_poll(' + Q + ME + Q + ');', 'nmi_poll(' + Q + ME + Q + ');', 'cycles += 6;']
E = E + ['stk[S] = 0xA1; S = (uint8_t)(S - 1);', 'stk[S] = 0x9A; S = (uint8_t)(S - 1);']
E = E + ['b1_entry_A141();', 'S = (uint8_t)(S + 2);']
E = E + ['nmi_pc = 0xA19A;', 'nmi_poll(' + Q + ME + Q + ');']
E = E + ['nmi_pc = 0xA19A;', 'nmi_poll(' + Q + ME + Q + ');']
E = E + ['S = (uint8_t)(S + 1); A = stk[S]; setZN(A);', 'cycles += 4;']
E = E + ['nmi_pc = 0xA19B;', 'nmi_poll(' + Q + ME + Q + ');']
E = E + ['Y = A; setZN(Y);', 'cycles += 2;']
E = E + ['nmi_pc = 0xA19C;', 'nmi_poll(' + Q + ME + Q + ');']
E = E + ['Y = (uint8_t)(Y - 1); setZN(Y);', 'cycles += 2;']
E = E + ['nmi_pc = 0xA19D;', 'nmi_poll(' + Q + ME + Q + ');']
E = E + ['cycles += 2;']
E = E + ['if ((!(P & 0x02))) { cycles += 1; b1_LA181(); return; }']
E = E + ['nmi_pc = 0xA19F;', 'nmi_poll(' + Q + ME + Q + ');']
E = E + ['cycles += 6;', 'return;']
E = E + ['nmi_pc = 0xA1A0;', 'nmi_poll(' + Q + ME + Q + ');', '}']
a6 = 'static void __attribute__((used)) b1_LA1A0(void) {'
assert s.count(a6) == 1, s.count(a6)
s = s.replace(a6, N.join(E + [a6]))
open(P, 'w').write(s)
SP = 'build/engine/.b1_tmp.snip'
t = open(SP).read()
for _e in ['entry_9600:', 'entry_986C:', 'entry_A179:']:
    if _e not in t:
        print('snip append ' + _e)
        open(SP, 'a').write(_e + N)
    else:
        print('snip ' + _e + ' present')
print('wp_9600 done')
