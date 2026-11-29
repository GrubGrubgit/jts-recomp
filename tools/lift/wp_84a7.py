# wp_84a7.py: splice the manually-lifted 84A7 vector routine into gen/bank5.c.
# Third JTS manual vector fix (808B/8865 family): the $00E3-vector target
# $84A7 was a bare trap stub (case exists in b5_vec_00E3 but the routine was
# never traced, so never lifted). ROM bank5+0x4A7 (3B): 4C 43 82 = JMP $8243
# (callee pre-lifted as b5_entry_8243; same tail-call idiom as b5_L849F,
# whose own tail is JMP $8243). Keeps the b5_L84A7 name: trap body replaced
# in place, decl + vec case untouched. Re-runnable after any future relift.
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_84a7.py
Q = chr(34)
N = chr(10)
P = 'gen/bank5.c'
s = open(P).read()
a1 = 'static void b5_L84A7(void) { __builtin_trap(); }'
assert s.count(a1) == 1, s.count(a1)
L = 'b5_L84A7'
B = [
 'static void __attribute__((used)) b5_L84A7(void) {',
 'nmi_pc = 0x84A7;',
 'nmi_poll(' + Q + L + Q + ');',
 'b5_entry_8243(); return;',
 'nmi_pc = 0x84AA;',
 'nmi_poll(' + Q + L + Q + ');',
 '}',
]
s = s.replace(a1, N.join(B))
open(P, 'w').write(s)
print('wp_84a7 done')
