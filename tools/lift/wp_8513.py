# wp_8513.py: splice manually-lifted 84FE + 8513 into gen/bank5.c.
# Sixth JTS manual vector fix (808B/84A7/85Ax/85E7 family): $00E3-vector
# targets $84FE and $8513 were bare trap stubs (vec cases exist).
# ROM bank5+0x4FE (19B): B1 E1 / 85 E3 / C8 / B1 E1 / 9D 12 07 / 85 E2 /
#   A5 E3 / 85 E1 / A0 00 / 4C 9F 81
#   = LDA ($E1),Y / STA $E3 / INY / LDA ($E1),Y / STA $0712,X / STA $E2 /
#   LDA $E3 / STA $E1 / LDY #0 / JMP $819F (tail; $819F pre-lifted).
# ROM bank5+0x513 (43B): BD 4A 07 / F0 0B / DE 4A 07 / D0 0B / C8 C8 C8 /
#   4C 9F 81, then the same tail with STA $074A,X restore:
#   = LDA $074A,X / BEQ $8523 / DEC $074A,X / BNE $8528 / INY x3 / JMP $819F
#   8523: LDA ($E1),Y / STA $074A,X (falls into 8528)
#   8528: INY / LDA ($E1),Y / STA $E3 / INY / LDA ($E1),Y / STA $0712,X /
#   STA $E2 / LDA $E3 / STA $E1 / LDY #0 / JMP $819F.
# Branch targets become internal labels b5_L8523 / b5_L8528 (decls spliced
# beside the stubs). All idioms mirror lifted code (indirect page-cross,
# abs,X page-cross, DEC RMW+7, BEQ/BNE taken shape, LDY-imm).
# Re-runnable after any future relift.
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_8513.py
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
TAIL = [
 'WR(0xE3, A);', 'cycles += 3;',
 'nmi_pc = 0x8502;', 'nmi_poll(' + Q + 'TAIL' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;']
def tail(L, pcs):
  p1, p2, p3, p4, p5, p6, p7 = pcs
  return [
  'WR(0xE3, A);', 'cycles += 3;',
  'nmi_pc = 0x' + p1 + ';', 'nmi_poll(' + Q + L + Q + ');',
  'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;'] + IY(L, p2) + [
  'nmi_pc = 0x' + p3 + ';', 'nmi_poll(' + Q + L + Q + ');',
  'WR((uint16_t)(0x0712 + X), A);', 'cycles += 5;',
  'nmi_pc = 0x' + p4 + ';', 'nmi_poll(' + Q + L + Q + ');',
  'WR(0xE2, A);', 'cycles += 3;',
  'nmi_pc = 0x' + p5 + ';', 'nmi_poll(' + Q + L + Q + ');',
  'A = RD(0xE3); setZN(A);', 'cycles += 3;',
  'nmi_pc = 0x' + p6 + ';', 'nmi_poll(' + Q + L + Q + ');',
  'WR(0xE1, A);', 'cycles += 3;',
  'nmi_pc = 0x' + p7 + ';', 'nmi_poll(' + Q + L + Q + ');',
  'Y = 0x00; setZN(Y);', 'cycles += 2;',
  'nmi_pc = 0xJM;', 'nmi_poll(' + Q + L + Q + ');',
  'b5_entry_819F(); return;']
B = ['static void __attribute__((used)) b5_L84FE(void) {',
 'nmi_pc = 0x84FE;', 'nmi_poll(' + Q + 'b5_L84FE' + Q + ');'] + IY('b5_L84FE', '84FE') + [
 'nmi_pc = 0x8500;', 'nmi_poll(' + Q + 'b5_L84FE' + Q + ');'] + tail('b5_L84FE', ['8502','8503','8505','8508','850A','850C','850E'])
B = [l.replace('nmi_pc = 0xJM;', 'nmi_pc = 0x8510;') for l in B]
B += ['nmi_pc = 0x8513;', 'nmi_poll(' + Q + 'b5_L84FE' + Q + ');', '}']
C = ['static void __attribute__((used)) b5_L8513(void) {',
 'nmi_pc = 0x8513;', 'nmi_poll(' + Q + 'b5_L8513' + Q + ');',
 'A = RD((uint16_t)(0x074A + X)); setZN(A);',
 'cycles += 4 + ((((0x74A + X) & 0xFF00) != 0x700) ? 1 : 0);',
 'nmi_pc = 0x8516;', 'nmi_poll(' + Q + 'b5_L8513' + Q + ');', 'cycles += 2;',
 'if (((P & 0x02))) { cycles += 1; b5_L8523(); return; }',
 'nmi_pc = 0x8518;', 'nmi_poll(' + Q + 'b5_L8513' + Q + ');',
 '{ uint8_t _v = (uint8_t)(RD((uint16_t)(0x074A + X)) - 1); WR((uint16_t)(0x074A + X), _v); setZN(_v); }',
 'cycles += 7;',
 'nmi_pc = 0x851B;', 'nmi_poll(' + Q + 'b5_L8513' + Q + ');', 'cycles += 2;',
 'if ((!(P & 0x02))) { cycles += 1; b5_L8528(); return; }',
 'nmi_pc = 0x851D;', 'nmi_poll(' + Q + 'b5_L8513' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;',
 'nmi_pc = 0x851E;', 'nmi_poll(' + Q + 'b5_L8513' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;',
 'nmi_pc = 0x851F;', 'nmi_poll(' + Q + 'b5_L8513' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;',
 'nmi_pc = 0x8520;', 'nmi_poll(' + Q + 'b5_L8513' + Q + ');',
 'b5_entry_819F(); return;',
 'nmi_pc = 0x8523;', 'nmi_poll(' + Q + 'b5_L8513' + Q + ');', '}']
D = ['static void __attribute__((used)) b5_L8523(void) {',
 'nmi_pc = 0x8523;', 'nmi_poll(' + Q + 'b5_L8523' + Q + ');'] + IY('b5_L8523', '8523') + [
 'nmi_pc = 0x8525;', 'nmi_poll(' + Q + 'b5_L8523' + Q + ');',
 'WR((uint16_t)(0x074A + X), A);', 'cycles += 5;',
 'nmi_pc = 0x8528;', 'nmi_poll(' + Q + 'b5_L8523' + Q + ');',
 'b5_L8528(); return;',
 'nmi_pc = 0x8529;', 'nmi_poll(' + Q + 'b5_L8523' + Q + ');', '}']
E = ['static void __attribute__((used)) b5_L8528(void) {',
 'nmi_pc = 0x8528;', 'nmi_poll(' + Q + 'b5_L8528' + Q + ');',
 'Y = (uint8_t)(Y + 1); setZN(Y);', 'cycles += 2;'] + IY('b5_L8528', '8529') + tail('b5_L8528', ['852C','852D','8530','8533','8535','8537','8539'])
E = [l.replace('nmi_pc = 0xJM;', 'nmi_pc = 0x853B;') if 'nmi_pc = 0xJM;' in l else l for l in E]
E += ['nmi_pc = 0x853E;', 'nmi_poll(' + Q + 'b5_L8528' + Q + ');', '}']
a1 = 'static void b5_L84FE(void) { __builtin_trap(); }'
assert s.count(a1) == 1, s.count(a1)
s = s.replace(a1, N.join(B))
a2 = 'static void b5_L8513(void) { __builtin_trap(); }'
assert s.count(a2) == 1, s.count(a2)
s = s.replace(a2, N.join(C) + N + N.join(D) + N + N.join(E))
d1 = 'static void b5_L84FE(void);' + N
assert s.count(d1) == 1, s.count(d1)
d2 = 'static void b5_L8513(void);' + N
assert s.count(d2) == 1, s.count(d2)
s = s.replace(d1, d1 + 'static void b5_L8523(void);' + N + 'static void b5_L8528(void);' + N)
open(P, 'w').write(s)
print('wp_8513 done')
