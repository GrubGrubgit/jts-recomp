# wp_808b.py: splice the manually-lifted 808B vector routine into gen/bank7.c.
# First JTS manual vector fix (BM-B2EC precedent): the $0000-vector target
# $808B (game-start path, hit by post-title Start + Right) was a bare
# __builtin_trap stub (in vec0000_b7.txt but never traced, so never lifted).
# ROM bytes bank7+0x8B (14B): STA D0, JSR C8ED, JSR C8F8, LDA #$0F, STA B0,
# JMP C0B2. All three callees pre-exist as lifted entries; the body below
# mirrors the b7_entry_C089 emission idiom exactly (same sequence shape).
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_808b.py
Q = chr(34)
N = chr(10)
P = 'gen/bank7.c'
s = open(P).read()
a1 = 'static void b7_vec_0000(void);'
assert s.count(a1) == 1, s.count(a1)
s = s.replace(a1, 'static void b7_entry_808B(void);' + N + a1)
a2 = 'static void b7_L8070(void) { __builtin_trap(); }'
assert s.count(a2) == 1, s.count(a2)
L = 'b7_entry_808B'
B = [
 'static void __attribute__((used)) b7_entry_808B(void) {',
 'nmi_pc = 0x808B;',
 'nmi_poll(' + Q + L + Q + ');',
 'WR(0xD0, A);',
 'cycles += 3;',
 'nmi_pc = 0x808D;',
 'nmi_poll(' + Q + L + Q + ');',
 'nmi_poll(' + Q + L + Q + ');',
 'cycles += 6;',
 'stk[S] = 0x80; S = (uint8_t)(S - 1);',
 'stk[S] = 0x8F; S = (uint8_t)(S - 1);',
 'b7_entry_C8ED();',
 'S = (uint8_t)(S + 2);',
 'nmi_pc = 0x8090;',
 'nmi_poll(' + Q + L + Q + ');',
 'nmi_pc = 0x8090;',
 'nmi_poll(' + Q + L + Q + ');',
 'nmi_poll(' + Q + L + Q + ');',
 'cycles += 6;',
 'stk[S] = 0x80; S = (uint8_t)(S - 1);',
 'stk[S] = 0x92; S = (uint8_t)(S - 1);',
 'b7_entry_C8F8();',
 'S = (uint8_t)(S + 2);',
 'nmi_pc = 0x8093;',
 'nmi_poll(' + Q + L + Q + ');',
 'nmi_pc = 0x8093;',
 'nmi_poll(' + Q + L + Q + ');',
 'A = 0x0F; setZN(A);',
 'cycles += 2;',
 'nmi_pc = 0x8095;',
 'nmi_poll(' + Q + L + Q + ');',
 'WR(0xB0, A);',
 'cycles += 3;',
 'nmi_pc = 0x8097;',
 'nmi_poll(' + Q + L + Q + ');',
 'nmi_poll(' + Q + L + Q + ');',
 'cycles += 3;',
 'b7_entry_C0B2(); return;',
 'nmi_pc = 0x809A;',
 'nmi_poll(' + Q + L + Q + ');',
 '}',
]
s = s.replace(a2, N.join(B) + N + a2)
a3 = 'case 0x808B: b7_L808B(); break;'
assert s.count(a3) == 1, s.count(a3)
s = s.replace(a3, 'case 0x808B: b7_entry_808B(); break;')
# Drop the now-unreferenced trap stub (decl + body) so the TU builds
# warning-free; a future relift restores it and this script drops it again.
d1 = 'static void b7_L808B(void);' + N
assert s.count(d1) == 1, s.count(d1)
s = s.replace(d1, '')
d2 = 'static void b7_L808B(void) { __builtin_trap(); }' + N
assert s.count(d2) == 1, s.count(d2)
s = s.replace(d2, '')
open(P, 'w').write(s)
print('wp_808b: decl + body + vec case spliced')
