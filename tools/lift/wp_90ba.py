# wp_90ba.py: lift bank6 $90BA enemy-driver head (C4F5 vec $90BA trap at wall 426).
# ROM prg6+0x10BA: LDA 1A / BEQ 90C7 / DEC 1A / BNE RTS / LDA#20 STA 1B RTS /
#   90C7: DEC 1B / BNE 90D0 / LDA#60 STA 1A RTS /
#   90D0: LDA 1B / CMP#10 / BNE 90D9 / JSR 86F1 /
#   90D9: JSR CD88 / JSR CE18 / LDA 1B / LSR x3 / TAY / LDA 90EB,Y / JMP E46C (tail).
# Table $90EB = 41 40 3F 40 (4 entries, Y=$1B>>3). Callees all pre-lifted:
# b6_entry_86F1, b6_LCD88, b6_LCE18, b6_LE46C (forwards to b7 fixed in combined).
# Usage (cwd=jts-recomp/): python3 tools/lift/wp_90ba.py
Q=chr(34); N=chr(10)
P="gen/bank6.c"
s=open(P).read()
if 'b6_entry_90BA' in s:
    print('b6_entry_90BA already lifted, skip')
    raise SystemExit(0)
a1="static void b6_entry_91EC(void);"
assert s.count(a1)==1, s.count(a1)
D2=["static void b6_entry_90BA(void);"]
s=s.replace(a1,N.join(D2+[a1]))
a2="static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2)==1, s.count(a2)
def poll(L): return 'nmi_poll('+Q+L+Q+');'
L1='b6_entry_90BA'
def jsr(pc,hi,lo,tgt,L):
 return ['nmi_pc = 0x%04X;'%pc,poll(L),poll(L),'cycles += 6;',
  'stk[S] = 0x%02X; S = (uint8_t)(S - 1);'%hi,
  'stk[S] = 0x%02X; S = (uint8_t)(S - 1);'%lo,
  tgt+'();','S = (uint8_t)(S + 2);']
B=[]
B+=['static void __attribute__((used)) b6_entry_90BA(void) {']
B+=['nmi_pc = 0x90BA;',poll(L1),'A = RD(0x1A); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x90BC;',poll(L1),'cycles += 2;','if (((P & 0x02))) { cycles += 1; goto L90C7; }']
B+=['nmi_pc = 0x90BE;',poll(L1),'{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x90C0;',poll(L1),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; return; } /* 90C0-FIX: ROM D0=BNE to RTS (was inverted BEQ) */']
B+=['nmi_pc = 0x90C2;',poll(L1),'A = 0x20; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x90C4;',poll(L1),'WR(0x1B, A);','cycles += 3;','return;']
B+=['L90C7: nmi_pc = 0x90C7;',poll(L1),'{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x90C9;',poll(L1),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L90D0; }']
B+=['nmi_pc = 0x90CB;',poll(L1),'A = 0x60; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x90CD;',poll(L1),'WR(0x1A, A);','cycles += 3;','return;']
B+=['L90D0: nmi_pc = 0x90D0;',poll(L1),'A = RD(0x1B); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x90D2;',poll(L1),'{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }','cycles += 2;']
B+=['nmi_pc = 0x90D4;',poll(L1),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L90D9; }']
B+=jsr(0x90D6,0x90,0xD8,'b6_entry_86F1',L1)
B+=['L90D9:']+jsr(0x90D9,0x90,0xDB,'b6_LCD88',L1)
B+=jsr(0x90DC,0x90,0xDE,'b6_LCE18',L1)
B+=['nmi_pc = 0x90DF;',poll(L1),'A = RD(0x1B); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x90E1;',poll(L1),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x90E2;',poll(L1),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x90E3;',poll(L1),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x90E4;',poll(L1),'Y = A; setZN(Y);','cycles += 2;']
B+=['nmi_pc = 0x90E5;',poll(L1),'A = RD((uint16_t)(0x90EB + Y)); setZN(A);','cycles += 4 + ((((0x90EB + Y) & 0xFF00) != 0x9000) ? 1 : 0);']
B+=['nmi_pc = 0x90E8;',poll(L1),'cycles += 3;','b6_LE46C(); return;','}']
s=s.replace(a2,N.join(B+[a2]))
open(P,'w').write(s)
print('gen/bank6.c 90BA added')
SP="build/engine/bank6.snip"
t=open(SP).read()
for e in ['entry_90BA:']:
 if e not in t:
  print('snip append',e); open(SP,'a').write(e+N)
 else: print('snip',e,'present')
print('wp_90ba done')
