# wp_80d1.py: lift bank1 $80D1 setup-dispatch routine (+ callees $837D/$84DA)
# for the JTS p46 path (entry-1 p46=$921C dispatches $0000-vector $80D1 via
# bank1-mapped C50B window read; pre-fix bare trap via win_80D1 no-provider).
# ROM bank1+0xD1 (13B): LDA #9 / STA D3 / LDA #9 / JSR 837D / LDA #2 / JMP 84DA.
# $837D (55B): 16-bit shift-add + table load $18/$1F/$1A/$1B, clears $14/$15.
# $84DA (13B + 9B tail): STA 00 / LDA $19 / AND #2 / BNE $84E9 /
#   LDA $00 / STA $14 / RTS; tail EOR-negate to $14 / RTS.
# All callees lifted here (no pre-existing entries); bodies mirror lift.py
# emission idiom exactly. Bank1 mapped at dispatch (LC6ED $01 in LC4F8) so
# win_80D1 -> b1_entry_80D1 is correct; no vec-case edit needed (case calls
# b7_L80D1 stub which the link rewrites to win_80D1 once ADDRMAP maps it).
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_80d1.py
Q = chr(34)
N = chr(10)
P = 'gen/bank1.c'
s = open(P).read()
a1 = 'static void b1_entry_8188(void);'
assert s.count(a1) == 1, s.count(a1)
D = ['static void b1_entry_80D1(void);', 'static void b1_entry_837D(void);', 'static void b1_entry_84DA(void);']
s = s.replace(a1, N.join(D + [a1]))
a2 = 'static void __attribute__((used)) b1_entry_8188(void) {'
assert s.count(a2) == 1, s.count(a2)
L1 = 'b1_entry_80D1'
L2 = 'b1_entry_837D'
L3 = 'b1_entry_84DA'
B = []
B = B + ['static void __attribute__((used)) b1_entry_80D1(void) {']
B = B + ['nmi_pc = 0x80D1;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['A = 0x09; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x80D3;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['WR(0xD3, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x80D5;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['A = 0x09; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x80D7;', 'nmi_poll(' + Q + L1 + Q + ');', 'nmi_poll(' + Q + L1 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x80; S = (uint8_t)(S - 1);', 'stk[S] = 0xD9; S = (uint8_t)(S - 1);']
B = B + ['b1_entry_837D();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x80DA;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['A = 0x02; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x80DC;', 'nmi_poll(' + Q + L1 + Q + ');', 'nmi_poll(' + Q + L1 + Q + ');', 'cycles += 3;']
B = B + ['b1_entry_84DA(); return;']
B = B + ['nmi_pc = 0x80DF;', 'nmi_poll(' + Q + L1 + Q + ');', '}']
B = B + ['static void __attribute__((used)) b1_entry_837D(void) {']
B = B + ['nmi_pc = 0x837D;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x00, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x837F;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['A = 0x00; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x8381;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x00, _v); setZN(_v); }', 'cycles += 5;']
B = B + ['nmi_pc = 0x8383;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }', 'cycles += 2;']
B = B + ['nmi_pc = 0x8384;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x00, _v); setZN(_v); }', 'cycles += 5;']
B = B + ['nmi_pc = 0x8386;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }', 'cycles += 2;']
B = B + ['nmi_pc = 0x8387;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x01, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x8389;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['A = RD(0x00); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x838B;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['P = (uint8_t)(P & 0xFE);', 'cycles += 2;']
B = B + ['nmi_pc = 0x838C;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ uint8_t _m = RD(0x83B4); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }', 'cycles += 4;']
B = B + ['nmi_pc = 0x838F;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x00, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x8391;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['A = RD(0x01); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x8393;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ uint8_t _m = RD(0x83B5); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }', 'cycles += 4;']
B = B + ['nmi_pc = 0x8396;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x01, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x8398;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['Y = 0x00; setZN(Y);', 'cycles += 2;']
B = B + ['nmi_pc = 0x839A;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }', 'A = RD((uint16_t)(_cycpp + Y)); setZN(A);', 'cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);']
B = B + ['nmi_pc = 0x839C;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x18, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x839E;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;']
B = B + ['nmi_pc = 0x839F;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }', 'A = RD((uint16_t)(_cycpp + Y)); setZN(A);', 'cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);']
B = B + ['nmi_pc = 0x83A1;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x1F, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x83A2;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;']
B = B + ['nmi_pc = 0x83A3;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }', 'A = RD((uint16_t)(_cycpp + Y)); setZN(A);', 'cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);']
B = B + ['nmi_pc = 0x83A5;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x1A, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x83A6;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;']
B = B + ['nmi_pc = 0x83A7;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }', 'A = RD((uint16_t)(_cycpp + Y)); setZN(A);', 'cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);']
B = B + ['nmi_pc = 0x83A9;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x1B, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x83AD;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['A = 0x00; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x83AF;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x14, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x83B1;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x15, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x83B3;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;', 'return;']
B = B + ['nmi_pc = 0x83B4;', 'nmi_poll(' + Q + L2 + Q + ');', '}']
B = B + ['static void __attribute__((used)) b1_entry_84DA(void) {']
B = B + ['nmi_pc = 0x84DA;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['WR(0x00, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84DC;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['A = RD(0x19); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84DE;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }', 'cycles += 2;']
B = B + ['nmi_pc = 0x84E0;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['cycles += 2;', 'nmi_pc = 0x84E9;']
B = B + ['if ((!(P & 0x02))) { cycles += 1; nmi_poll(' + Q + L3 + Q + '); goto b1_L84E9; }']
B = B + ['nmi_pc = 0x84E2;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['A = RD(0x00); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84E4;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['WR(0x14, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84E6;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['cycles += 6;', 'return;']
B = B + ['b1_L84E9:;']
B = B + ['nmi_pc = 0x84E7;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['A = RD(0x00); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84E9;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }', 'cycles += 2;']
B = B + ['nmi_pc = 0x84EB;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['P = (uint8_t)(P & 0xFE);', 'cycles += 2;']
B = B + ['nmi_pc = 0x84EC;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }', 'cycles += 2;']
B = B + ['nmi_pc = 0x84EE;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['WR(0x14, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x84F0;', 'nmi_poll(' + Q + L3 + Q + ');']
B = B + ['cycles += 6;', 'return;']
B = B + ['nmi_pc = 0x84F1;', 'nmi_poll(' + Q + L3 + Q + ');', '}']
s = s.replace(a2, N.join(B + [a2]))
open(P, 'w').write(s)
SP = 'build/engine/.b1_tmp.snip'
t = open(SP).read()
if 'entry_80D1:' not in t:
    print('snip append entry_80D1')
    open(SP, 'a').write('entry_80D1:' + N)
else:
    print('snip entry_80D1 present')
print('wp_80d1 done')
