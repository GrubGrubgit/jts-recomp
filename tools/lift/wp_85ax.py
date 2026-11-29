# wp_85ax.py: splice manually-lifted 85A1 + 85AA stream stanzas into gen/bank5.c.
# Fourth JTS manual vector fix (808B/84A7 family): $00E3-vector targets $85A1
# and $85AA were bare trap stubs. ROM bank5+0x5A1 (9B): B1 E1 / 9D 7A 07 /
# C8 / 4C 66 82; bank5+0x5AA (9B): B1 E1 / 9D 62 07 / C8 / 4C 66 82.
# Both are LDA ($E1),Y / STA $07xx,X / INY / JMP $8266 (callee pre-lifted as
# b5_entry_8266). Body idiom mirrors b5_entry_84AA exactly (same 4-op shape,
# incl page-cross cycle on the indirect load). Names/decls/vec-cases kept;
# dead fallthrough nmi_pc after return mirrors lifter output.
# Re-runnable after any future relift.
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_85ax.py
Q = chr(34)
N = chr(10)
P = 'gen/bank5.c'
s = open(P).read()
def stanza(tag, pc0, pc1, pc2, pcjmp, store, dead):
  L = tag
  PP = ' + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);'
  return N.join([
   'static void __attribute__((used)) ' + L + '(void) {',
   'nmi_pc = 0x' + pc0 + ';',
   'nmi_poll(' + Q + L + Q + ');',
   '{ _cycpp = (uint16_t)(RD(0xE1) | ((uint16_t)RD((uint16_t)(((0xE1) + 1) & 0xFF)) << 8)); }',
   'A = RD((uint16_t)(_cycpp + Y)); setZN(A);',
   'cycles += 5 + ((((_cycpp' + PP,
   'nmi_pc = 0x' + pc1 + ';',
   'nmi_poll(' + Q + L + Q + ');',
   'WR((uint16_t)(' + store + ' + X), A);',
   'cycles += 5;',
   'nmi_pc = 0x' + pc2 + ';',
   'nmi_poll(' + Q + L + Q + ');',
   'Y = (uint8_t)(Y + 1); setZN(Y);',
   'cycles += 2;',
   'nmi_pc = 0x' + pcjmp + ';',
   'nmi_poll(' + Q + L + Q + ');',
   'b5_entry_8266(); return;',
   'nmi_pc = 0x' + dead + ';',
   'nmi_poll(' + Q + L + Q + ');',
   '}',
  ])
a1 = 'static void b5_L85A1(void) { __builtin_trap(); }'
assert s.count(a1) == 1, s.count(a1)
s = s.replace(a1, stanza('b5_L85A1', '85A1', '85A3', '85A6', '85A7', '0x077A', '85AA'))
a2 = 'static void b5_L85AA(void) { __builtin_trap(); }'
assert s.count(a2) == 1, s.count(a2)
s = s.replace(a2, stanza('b5_L85AA', '85AA', '85AC', '85AF', '85B0', '0x0762', '85B3'))
open(P, 'w').write(s)
print('wp_85ax done')
