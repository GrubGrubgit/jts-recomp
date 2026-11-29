# wp_85e7.py: splice the manually-lifted 85E7 countdown stanza into gen/bank5.c.
# Fifth JTS manual vector fix (808B/84A7/85Ax family): $00E3-vector target
# $85E7 was a bare trap stub. ROM bank5+0x5E7 (29B):
#   85E7 BD 4A 07 LDA $074A,X | 85EA F0 0B BEQ $85F7 | 85EC DE 4A 07 DEC $074A,X
#   85EF D0 0B BNE $85FC | 85F1/85F2/85F3 C8 INY x3 | 85F4 4C 66 82 JMP $8266
#   85F7 B1 E1 LDA ($E1),Y | 85F9 9D 4A 07 STA $074A,X (falls into 85FC)
#   85FC C8 INY | 85FD B1 E1 LDA ($E1),Y | 85FF 9D 0A 07 STA $070A,X
#   8602 C8 INY | 8603 B1 E1 LDA ($E1),Y | 8605 9D 12 07 STA $0712,X
#   8608 4C 72 82 JMP $8272 (pre-lifted, like $8266).
# Branch targets become internal labels b5_L85F7 / b5_L85FC (decls spliced
# beside the L85E7 decl). Idioms mirror lifted code exactly: abs,X page-cross
# cycle (b5 0x071A pattern), DEC RMW + 7 (bank5 0x0722 pattern), BEQ/BNE
# taken shape (b5_L805A pattern), indirect-load page-cross (b5_entry_84AA).
# Names/decl/vec-case for 85E7 kept. Re-runnable after any future relift.
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_85e7.py
Q = chr(34)
N = chr(10)
P = 'gen/bank5.c'
s = open(P).read()
LD = '(uint16_t)(_cycpp + Y)'
PG = ' + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);'
def IY(L, pc):
  return ['nmi_pc = 0x' + pc + ';', 'nmi_poll(' + Q + L + Q + ');',
   '{ _cycpp = (uint16_t)(RD(0xE1) | ((uint16_t)RD((uint16_t)(((0xE1) + 1) & 0xFF)) << 8)); }',
   'A = RD(' + LD + '); setZN(A);', 'cycles += 5' + PG]
B = []
B += ['static void __attribute__((used)) b5_L85E7(void) {',
 'nmi_pc = 0x85E7;', 'nmi_poll(' + Q + 'b5_L85E7' + Q + ');',
 'A = RD((uint16_t)(0x074A + X)); setZN(A);',
 'cycles += 4 + ((((0x74A + X) & 0xFF00) != 0x700) ? 1 : 0);',
 'nmi_pc = 0x85EA;', 'nmi_poll(' + Q + 'b5_L85E7' + Q + ');', 'cycles += 2;',
 'if (((P & 0x02))) { cycles += 1; b5_L85F7(); return; }',
 'nmi_pc = 0x85EC;', 'nmi_poll(' + Q + 'b5_L85E7' + Q + ');',
 '{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x074A + X)) - 1); WR((uint16_t)(0x074A + X), _v); setZN(_v); }',
 'cycles += 7;',
 'nmi_pc = 0x85EF;', 'nmi_poll(' + Q + 'b5_L85E7' + Q + ');', 'cycles += 2;',
 'if ((!(P & 0x02))) { cycles += 1; b5_L85FC(); return; }',
 'nmi_pc = 0x85F1;', 'nmi_poll(' + Q + 'b5_L85E7' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;',
 'nmi_pc = 0x85F2;', 'nmi_poll(' + Q + 'b5_L85E7' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;',
 'nmi_pc = 0x85F3;', 'nmi_poll(' + Q + 'b5_L85E7' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;',
 'nmi_pc = 0x85F4;', 'nmi_poll(' + Q + 'b5_L85E7' + Q + ');',
 'b5_entry_8266(); return;',
 'nmi_pc = 0x85F7;', 'nmi_poll(' + Q + 'b5_L85E7' + Q + ');', '}']
B += ['static void __attribute__((used)) b5_L85F7(void) {'] + IY('b5_L85F7', '85F7') + [
 'nmi_pc = 0x85F9;', 'nmi_poll(' + Q + 'b5_L85F7' + Q + ');',
 'WR((uint16_t)(0x074A + X), A);', 'cycles += 5;',
 'nmi_pc = 0x85FC;', 'nmi_poll(' + Q + 'b5_L85F7' + Q + ');',
 'b5_L85FC(); return;',
 'nmi_pc = 0x85FD;', 'nmi_poll(' + Q + 'b5_L85F7' + Q + ');', '}']
B += ['static void __attribute__((used)) b5_L85FC(void) {',
 'nmi_pc = 0x85FC;', 'nmi_poll(' + Q + 'b5_L85FC' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;'] + IY('b5_L85FC', '85FD') + [
 'nmi_pc = 0x85FF;', 'nmi_poll(' + Q + 'b5_L85FC' + Q + ');',
 'WR((uint16_t)(0x070A + X), A);', 'cycles += 5;',
 'nmi_pc = 0x8602;', 'nmi_poll(' + Q + 'b5_L85FC' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;'] + IY('b5_L85FC', '8603') + [
 'nmi_pc = 0x8605;', 'nmi_poll(' + Q + 'b5_L85FC' + Q + ');',
 'WR((uint16_t)(0x0712 + X), A);', 'cycles += 5;',
 'nmi_pc = 0x8608;', 'nmi_poll(' + Q + 'b5_L85FC' + Q + ');',
 'b5_entry_8272(); return;',
 'nmi_pc = 0x860B;', 'nmi_poll(' + Q + 'b5_L85FC' + Q + ');', '}']
a1 = 'static void b5_L85E7(void) { __builtin_trap(); }'
assert s.count(a1) == 1, s.count(a1)
s = s.replace(a1, N.join(B))
d1 = 'static void b5_L85E7(void);' + N
assert s.count(d1) == 1, s.count(d1)
s = s.replace(d1, d1 + 'static void b5_L85F7(void);' + N + 'static void b5_L85FC(void);' + N)
open(P, 'w').write(s)
print('wp_85e7 done')
