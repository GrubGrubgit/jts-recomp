# wp_8813.py: splice the manually-lifted 8813 routine into gen/bank5.c.
# Seventh JTS manual vector fix (808B/84A7/85Ax/85E7/8513 family): $00E3-vector
# target $8813 was a bare trap stub (dispatched via the bank7 87xx path).
# ROM bank5+0x813 (22B): B1 E1 / 85 E3 / C8 / B1 E1 / 9D DE 07 / 85 E2 /
#   A5 E3 / 85 E1 / A0 00 / 4C 12 87
#   = LDA ($E1),Y / STA $E3 / INY / LDA ($E1),Y / STA $07DE,X / STA $E2 /
#   LDA $E3 / STA $E1 / LDY #0 / JMP $8712 ($8712 pre-lifted).
# Same E3/E2/E1 pointer-save tail as b5_L8868 and wp_8513 (STA $07DE,X
# instead of $0712/$07EA). Name/decl/vec-case kept.
# Re-runnable after any future relift.
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_8813.py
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
L = 'b5_L8813'
B = ['static void __attribute__((used)) ' + L + '(void) {',
 'nmi_pc = 0x8813;', 'nmi_poll(' + Q + L + Q + ');'] + IY(L, '8813') + [
 'nmi_pc = 0x8815;', 'nmi_poll(' + Q + L + Q + ');',
 'WR(0xE3, A);', 'cycles += 3;',
 'nmi_pc = 0x8817;', 'nmi_poll(' + Q + L + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;'] + IY(L, '8818') + [
 'nmi_pc = 0x881A;', 'nmi_poll(' + Q + L + Q + ');',
 'WR((uint16_t)(0x07DE + X), A);', 'cycles += 5;',
 'nmi_pc = 0x881D;', 'nmi_poll(' + Q + L + Q + ');',
 'WR(0xE2, A);', 'cycles += 3;',
 'nmi_pc = 0x881F;', 'nmi_poll(' + Q + L + Q + ');',
 'A = RD(0xE3); setZN(A);', 'cycles += 3;',
 'nmi_pc = 0x8821;', 'nmi_poll(' + Q + L + Q + ');',
 'WR(0xE1, A);', 'cycles += 3;',
 'nmi_pc = 0x8823;', 'nmi_poll(' + Q + L + Q + ');',
 'Y = 0x00; setZN(Y);', 'cycles += 2;',
 'nmi_pc = 0x8825;', 'nmi_poll(' + Q + L + Q + ');',
 'b5_entry_8712(); return;',
 'nmi_pc = 0x8828;', 'nmi_poll(' + Q + L + Q + ');', '}']
a1 = 'static void b5_L8813(void) { __builtin_trap(); }'
assert s.count(a1) == 1, s.count(a1)
s = s.replace(a1, N.join(B))
open(P, 'w').write(s)
print('wp_8813 done')
