# wp_91ce.py: lift bank6 $91CE head routine (JTS later-stages, p46 path).
# Post-80D1 the p46-transplant + jtsc2-tape run traps b7_L91CE (nmi_pc=C4F5
# wall=1190): $0000-vector $91CE via fixed-bank C4DE table read into $0000/$0001
# then JMP ($0000); C4F5 site is bank6-mapped ($06 via LC6ED), so the routine
# is bank6 code at ROM prg6+0x11CE. Tail 91EC-9225 pre-lifted (b6_entry_91EC +
# b6_L920A); only the 91CE-91EB head is new, branching into existing entries.
# ROM prg6+0x11CE (24B head): JSR A412 / LDA 01 / BNE 91EC / DEC 1A /
# BEQ 91E5 / LDA 1A / CMP 30 / BNE 91EC / JSR A3F8 / JMP 91EC / 91E5: LDA 60 /
# STA 1A / JSR 86B2 (falls into 91EC). All callees pre-lifted in bank6
# (A412/A3F8/86B2 direct; 91EC tail existing). Body mirrors lift.py bank6
# emission idiom exactly (function-per-label, L-prefix cross-bank tramps via
# link rewrite). Link auto-rewrites the b7_L91CE vec-case stub to win_91CE
# -> b6_entry_91CE when swbank==prg6 (no vec-case edit, 80D1 precedent).
# Usage (cwd = jts-recomp/): python3 tools/lift/wp_91ce.py
Q = chr(34)
N = chr(10)
P = 'gen/bank6.c'
s = open(P).read()
a1 = 'static void b6_entry_91EC(void);'
assert s.count(a1) == 1, s.count(a1)
D2 = ['static void b6_entry_91CE(void);', 'static void b6_L91E5(void);']
s = s.replace(a1, N.join(D2 + [a1]))
a2 = 'static void __attribute__((used)) b6_entry_91EC(void) {'
assert s.count(a2) == 1, s.count(a2)
L1 = 'b6_entry_91CE'
L2 = 'b6_L91E5'
B = []
B = B + ['static void __attribute__((used)) b6_entry_91CE(void) {']
B = B + ['nmi_pc = 0x91CE;', 'nmi_poll(' + Q + L1 + Q + ');', 'nmi_poll(' + Q + L1 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x91; S = (uint8_t)(S - 1);', 'stk[S] = 0xD0; S = (uint8_t)(S - 1);']
B = B + ['b6_entry_A412();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x91D1;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['A = RD(0x01); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x91D3;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if ((!(P & 0x02))) { cycles += 1; b6_entry_91EC(); return; }']
B = B + ['nmi_pc = 0x91D5;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }', 'cycles += 5;']
B = B + ['nmi_pc = 0x91D7;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if (((P & 0x02))) { cycles += 1; b6_L91E5(); return; }']
B = B + ['nmi_pc = 0x91D9;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['A = RD(0x1A); setZN(A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x91DB;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['{ uint8_t _m = 0x30; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }', 'cycles += 2;']
B = B + ['nmi_pc = 0x91DD;', 'nmi_poll(' + Q + L1 + Q + ');']
B = B + ['cycles += 2;']
B = B + ['if ((!(P & 0x02))) { cycles += 1; b6_entry_91EC(); return; }']
B = B + ['nmi_pc = 0x91DF;', 'nmi_poll(' + Q + L1 + Q + ');', 'nmi_poll(' + Q + L1 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x91; S = (uint8_t)(S - 1);', 'stk[S] = 0xE1; S = (uint8_t)(S - 1);']
B = B + ['b6_entry_A3F8();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x91E2;', 'nmi_poll(' + Q + L1 + Q + ');', 'nmi_poll(' + Q + L1 + Q + ');', 'cycles += 3;']
B = B + ['b6_entry_91EC(); return;']
B = B + ['nmi_pc = 0x91E5;', 'nmi_poll(' + Q + L1 + Q + ');', '}']
B = B + ['static void __attribute__((used)) b6_L91E5(void) {']
B = B + ['nmi_pc = 0x91E5;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['A = 0x60; setZN(A);', 'cycles += 2;']
B = B + ['nmi_pc = 0x91E7;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['WR(0x1A, A);', 'cycles += 3;']
B = B + ['nmi_pc = 0x91E9;', 'nmi_poll(' + Q + L2 + Q + ');', 'nmi_poll(' + Q + L2 + Q + ');', 'cycles += 6;']
B = B + ['stk[S] = 0x91; S = (uint8_t)(S - 1);', 'stk[S] = 0xEB; S = (uint8_t)(S - 1);']
B = B + ['b6_entry_86B2();', 'S = (uint8_t)(S + 2);']
B = B + ['nmi_pc = 0x91EC;', 'nmi_poll(' + Q + L2 + Q + ');']
B = B + ['b6_entry_91EC(); return;', '}']
s = s.replace(a2, N.join(B + [a2]))
open(P, 'w').write(s)
SP = 'build/engine/bank6.snip'
t = open(SP).read()
if 'entry_91CE' not in t:
    print('snip append entry_91CE')
    open(SP, 'a').write('entry_91CE:' + N)
else:
    print('snip entry_91CE present')
print('wp_91ce done')
