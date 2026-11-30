# wp_84c0.py: lift bank6 $84C0 family (JTS later-stages, mvshift path).
# Trap: mvshift.tape (story holds + lag-651-shifted TAS pads) traps
# b7_entry_CD36 with _t=0x84C0 at wall 1421 (swb=6): the CD36 computed
# dispatch (PLA/PLA + JMP ($00F4)) popped return 0x81DD and A=$B8=0x02,
# so Y=5, base+Y=0x81E2: word C0 84 -> $84C0. Caller is the bank6 L81D9
# group (LDA $B8 + JSR CD36 at 81DB, return 81DE pushed, JSR pushes 81DD).
# Sibling entries of the same $B8 table: A=0 -> 844E (lifted), A=1 -> 8480
# (OPEN), A=3 -> 85ED (OPEN) -- noted, not lifted here.
# 84C0-8517 (multispawn burst: JSR C86E / AND 40 / BEQ exit / ORA $03F9 /
# $03E9 / $03D9 / BNE exit / LDA 02 / JSR 8E20 / LDA 04 / STA 52 / LDA 02 /
# STA 0F / X=0F..0 loop: LDA 851E,X / TAX / STA 0308,X + 0304/0305 from
# 8518,Y/8519,Y (Y=0F*2) + 030F=01 / JSR 8E39 / JSR 8E7B / DEC 0F / BPL
# loop / LDA 12 / JSR EA67 / RTS). Helper 8E20-8E38 (STA 00 / LDA B1 /
# BEQ 8E36 / LDA B1 / SEC / SBC 00 / BEQ 8E2F / BCS 8E33 / 8E2F: LDA 00 /
# STA B8 / 8E33: STA B1 / RTS / 8E36: PLA / PLA / RTS). 8E20 has 5 ROM
# callers (8499/84DD/853A/85C1/8606); only 84DD is on the lifted path.
# 8E36 PLA/PLA/RTS discards the caller return (C77D-style noreturn exit
# to the caller's caller); from 84DD it is unreachable ($B1!=0: 84C2 BNE
# taken to reach 84C9 and b7_entry_C86E preserves $B1), so the 84DD site
# keeps the standard JSR shape (call + S+=2). Body mirrors lift.py bank6
# emission idiom exactly (maximal label-split, _top self-loop, SLOT-free
# JSR push PC+2, abs,X/abs,Y page-cross terms, 0x7C CMP / 0x3C ADC-SBC
# masks). Link auto-rewrites the b7_L84C0 stub to win_84C0 (844E/91CE
# precedent, no vec-table edit: CD36 case added here in bank7 section).
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_84c0.py
Q = chr(34)
N = chr(10)
P = 'gen/bank6.c'
s = open(P).read()
a1 = 'static void b6_entry_8E39(void);'
assert s.count(a1) == 1, s.count(a1)
D = ['static void b6_entry_84C0(void);', 'static void b6_L84C9(void);', 'static void b6_L84E8(void);', 'static void b6_L8517(void);', 'static void b6_entry_8E20(void);', 'static void b6_L8E2F(void);', 'static void b6_L8E33(void);', 'static void b6_L8E36(void);']
s = s.replace(a1, N.join(D + [a1]))
E1 = 'b6_entry_84C0'
B = []
B = B + ['static void __attribute__((used)) b6_entry_84C0(void) {']
B = B + ['nmi_pc = 0x84C0;', 'nmi_poll(' + Q + E1 + Q + ');']
B = B + ['A = RD(0xB1); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84C2;', 'nmi_poll(' + Q + E1 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if ((!(P & 0x02))) { cycles += 1; b6_L84C9(); return; }']
B = B + ['nmi_pc = 0x84C4;', 'nmi_poll(' + Q + E1 + Q + ');']
B = B + ['A = 0x00; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x84C6;', 'nmi_poll(' + Q + E1 + Q + ');']
B = B + ['WR(0xB8, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84C8;', 'nmi_poll(' + Q + E1 + Q + ');']
B = B + ['cycles += 6;', 'return;']
B = B + ['nmi_pc = 0x84C9;', 'nmi_poll(' + Q + E1 + Q + ');', '}']
E2 = 'b6_L84C9'
B = B + ['static void __attribute__((used)) b6_L84C9(void) {']
B = B + ['nmi_pc = 0x84C9;', 'nmi_poll(' + Q + E2 + Q + ');', 'nmi_poll(' + Q + E2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x84; S = (uint8_t)(S - 1);', 'stk[S] = 0xCC; S = (uint8_t)(S - 1);']
B = B + ['b6_LC86E();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x84CC;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }', 'cycles += 2;']
B = B + ['nmi_pc = 0x84CE;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if (((P & 0x02))) { cycles += 1; b6_L8517(); return; }']
B = B + ['nmi_pc = 0x84D0;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['A = RD(0x03F9); setZN(A);', 'cycles += 4;']
B = B + ['nmi_pc = 0x84D3;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['{ uint8_t _m = RD(0x03E9); A = (uint8_t)(A | _m); setZN(A); }', 'cycles += 4;']
B = B + ['nmi_pc = 0x84D6;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['{ uint8_t _m = RD(0x03D9); A = (uint8_t)(A | _m); setZN(A); }', 'cycles += 4;']
B = B + ['nmi_pc = 0x84D9;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if ((!(P & 0x02))) { cycles += 1; b6_L8517(); return; }']
B = B + ['nmi_pc = 0x84DB;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['A = 0x02; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x84DD;', 'nmi_poll(' + Q + E2 + Q + ');', 'nmi_poll(' + Q + E2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x84; S = (uint8_t)(S - 1);', 'stk[S] = 0xE0; S = (uint8_t)(S - 1);']
B = B + ['b6_entry_8E20();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x84E0;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['A = 0x04; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x84E2;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['WR(0x52, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84E4;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['A = 0x02; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x84E6;', 'nmi_poll(' + Q + E2 + Q + ');']
B = B + ['WR(0x0F, A);', 'cycles += 3;']
B = B + ['b6_L84E8(); return;', '}']
E3 = 'b6_L84E8'
B = B + ['static void __attribute__((used)) b6_L84E8(void) {']
B = B + ['b6_L84E8_top:;']
B = B + ['nmi_pc = 0x84E8;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['X = RD(0x0F); setZN(X);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84EA;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['A = RD((uint16_t)(0x851E + X)); setZN(A);', 'cycles += 4 + ((((0x851E + X) & 0xFF00) != 0x8500) ? 1 : 0);']
B = B + ['nmi_pc = 0x84ED;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['X = A; setZN(X);', 'cycles += 2;']
B = B + ['nmi_pc = 0x84EE;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['A = 0x00; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x84F0;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['WR((uint16_t)(0x0308 + X), A);', 'cycles += 5;']
B = B + ['nmi_pc = 0x84F3;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['A = RD(0x0F); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84F5;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x84F6;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['Y = A; setZN(Y);', 'cycles += 2;']
B = B + ['nmi_pc = 0x84F7;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['A = RD((uint16_t)(0x8518 + Y)); setZN(A);', 'cycles += 4 + ((((0x8518 + Y) & 0xFF00) != 0x8500) ? 1 : 0);']
B = B + ['nmi_pc = 0x84FA;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['WR((uint16_t)(0x0304 + X), A);', 'cycles += 5;']
B = B + ['nmi_pc = 0x84FD;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['A = RD((uint16_t)(0x8519 + Y)); setZN(A);', 'cycles += 4 + ((((0x8519 + Y) & 0xFF00) != 0x8500) ? 1 : 0);']
B = B + ['nmi_pc = 0x8500;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['WR((uint16_t)(0x0305 + X), A);', 'cycles += 5;']
B = B + ['nmi_pc = 0x8503;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['A = 0x01; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x8505;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['WR((uint16_t)(0x030F + X), A);', 'cycles += 5;']
B = B + ['nmi_pc = 0x8508;', 'nmi_poll(' + Q + E3 + Q + ');', 'nmi_poll(' + Q + E3 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x85; S = (uint8_t)(S - 1);', 'stk[S] = 0x0B; S = (uint8_t)(S - 1);']
B = B + ['b6_entry_8E39();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x850B;', 'nmi_poll(' + Q + E3 + Q + ');', 'nmi_poll(' + Q + E3 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x85; S = (uint8_t)(S - 1);', 'stk[S] = 0x0E; S = (uint8_t)(S - 1);']
B = B + ['b6_entry_8E7B();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x850E;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['{ uint8_t _v = (uint8_t)(RD(0x0F) - 1); WR(0x0F, _v); setZN(_v); }', 'cycles += 5;']
B = B + ['nmi_pc = 0x8510;', 'nmi_poll(' + Q + E3 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if ((!(P & 0x80))) { cycles += 1; goto b6_L84E8_top; }']
B = B + ['b6_L8517(); return;', '}']
E4 = 'b6_L8517'
B = B + ['static void __attribute__((used)) b6_L8517(void) {']
B = B + ['nmi_pc = 0x8512;', 'nmi_poll(' + Q + E4 + Q + ');']
B = B + ['A = 0x12; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x8514;', 'nmi_poll(' + Q + E4 + Q + ');', 'nmi_poll(' + Q + E4 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x85; S = (uint8_t)(S - 1);', 'stk[S] = 0x17; S = (uint8_t)(S - 1);']
B = B + ['b6_LEA67();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x8517;', 'nmi_poll(' + Q + E4 + Q + ');']
B = B + ['cycles += 6;', 'return;']
B = B + ['nmi_pc = 0x8518;', 'nmi_poll(' + Q + E4 + Q + ');', '}']
E5 = 'b6_entry_8E20'
B = B + ['static void __attribute__((used)) b6_entry_8E20(void) {']
B = B + ['nmi_pc = 0x8E20;', 'nmi_poll(' + Q + E5 + Q + ');']
B = B + ['WR(0x00, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x8E22;', 'nmi_poll(' + Q + E5 + Q + ');']
B = B + ['A = RD(0xB1); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x8E24;', 'nmi_poll(' + Q + E5 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if (((P & 0x02))) { cycles += 1; b6_L8E36(); return; }']
B = B + ['nmi_pc = 0x8E26;', 'nmi_poll(' + Q + E5 + Q + ');']
B = B + ['A = RD(0xB1); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x8E28;', 'nmi_poll(' + Q + E5 + Q + ');']
B = B + ['P = (uint8_t)(P | 0x01);', 'cycles += 2;']
B = B + ['nmi_pc = 0x8E29;', 'nmi_poll(' + Q + E5 + Q + ');']
B = B + ['{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }', 'cycles += 3;']
B = B + ['nmi_pc = 0x8E2B;', 'nmi_poll(' + Q + E5 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if (((P & 0x02))) { cycles += 1; b6_L8E2F(); return; }']
B = B + ['nmi_pc = 0x8E2D;', 'nmi_poll(' + Q + E5 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if (((P & 0x01))) { cycles += 1; b6_L8E33(); return; }']
B = B + ['b6_L8E2F(); return;', '}']
E6 = 'b6_L8E2F'
B = B + ['static void __attribute__((used)) b6_L8E2F(void) {']
B = B + ['nmi_pc = 0x8E2F;', 'nmi_poll(' + Q + E6 + Q + ');']
B = B + ['A = 0x00; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x8E31;', 'nmi_poll(' + Q + E6 + Q + ');']
B = B + ['WR(0xB8, A);', 'cycles += 3;']
B = B + ['b6_L8E33(); return;', '}']
E7 = 'b6_L8E33'
B = B + ['static void __attribute__((used)) b6_L8E33(void) {']
B = B + ['nmi_pc = 0x8E33;', 'nmi_poll(' + Q + E7 + Q + ');']
B = B + ['WR(0xB1, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x8E35;', 'nmi_poll(' + Q + E7 + Q + ');']
B = B + ['cycles += 6;', 'return;']
B = B + ['nmi_pc = 0x8E36;', 'nmi_poll(' + Q + E7 + Q + ');', '}']
E8 = 'b6_L8E36'
B = B + ['static void __attribute__((used)) b6_L8E36(void) {']
B = B + ['nmi_pc = 0x8E36;', 'nmi_poll(' + Q + E8 + Q + ');']
B = B + ['S = (uint8_t)(S + 1); A = stk[S]; setZN(A);', 'cycles += 4;']
B = B + ['nmi_pc = 0x8E37;', 'nmi_poll(' + Q + E8 + Q + ');']
B = B + ['S = (uint8_t)(S + 1); A = stk[S]; setZN(A);', 'cycles += 4;']
B = B + ['nmi_pc = 0x8E38;', 'nmi_poll(' + Q + E8 + Q + ');']
B = B + ['cycles += 6;', 'return;']
B = B + ['nmi_pc = 0x8E39;', 'nmi_poll(' + Q + E8 + Q + ');', '}']
a2 = 'static void __attribute__((used)) b6_entry_8E39(void) {'
assert s.count(a2) == 1, s.count(a2)
s = s.replace(a2, N.join(B + [a2]))
open(P, 'w').write(s)
print('wp_84c0 bank6 done')
P7 = 'gen/bank7.c'
t = open(P7).read()
c = 'case 0x844E: b7_L844E(); return;'
assert t.count(c) == 1, t.count(c)
t = t.replace(c, c + N + 'case 0x84C0: b7_L84C0(); return;')
d7 = 'static void b7_L844E(void);'
assert t.count(d7) == 1, t.count(d7)
t = t.replace(d7, 'static void b7_L84C0(void);' + N + d7)
open(P7, 'w').write(t)
open(P7, 'a').write(N + 'static void b7_L84C0(void) { __builtin_trap(); }' + N)
print('wp_84c0 bank7 CD36 case ok')
SP = 'build/engine/bank6.snip'
u = open(SP).read()
for _e in ['entry_84C0:', 'entry_8E20:']:
    if _e not in u:
        print('snip append ' + _e)
        open(SP, 'a').write(_e + N)
    else:
        print('snip ' + _e + ' present')
print('wp_84c0 done')
