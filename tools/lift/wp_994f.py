# wp_994f.py: lift bank6 $994F enemy-driver (C4F5 vec $994F trap at wall 425).
Q=chr(34);N=chr(10)
P='gen/bank6.c'
s=open(P).read()
if 'b6_entry_994F' in s:
 print('b6_entry_994F already lifted, skip')
 raise SystemExit(0)
a1='static void b6_entry_91EC(void);'
assert s.count(a1)==1
D2=['static void b6_entry_994F(void);','static void b6_L9965(void);','static void b6_L9972(void);','static void b6_L997F(void);','static void b6_L9988(void);']
s=s.replace(a1,N.join(D2+[a1]))
a2='static void __attribute__((used)) b6_entry_91EC(void) {'
assert s.count(a2)==1
def poll(L): return 'nmi_poll('+Q+L+Q+');'
L1='b6_entry_994F';L2='b6_L9965';L3='b6_L9972';L4='b6_L997F';L5='b6_L9988'
def jsr(pc,hi,lo,tgt,L):
 return ['nmi_pc = 0x%04X;'%pc,poll(L),poll(L),'cycles += 6;',"stk[S] = 0x%02X; S = (uint8_t)(S - 1);"%hi,"stk[S] = 0x%02X; S = (uint8_t)(S - 1);"%lo,tgt+'();','S = (uint8_t)(S + 2);']
B=[]
B+=['static void __attribute__((used)) b6_entry_994F(void) {']
B+=['nmi_pc = 0x994F;',poll(L1),'X = 0x06; setZN(X);','cycles += 2;']
B+=jsr(0x9951,0x99,0x53,'b6_LE1A4',L1)
B+=jsr(0x9954,0x99,0x56,'b6_LCD88',L1)
B+=jsr(0x9957,0x99,0x59,'b6_LCE18',L1)
B+=['nmi_pc = 0x995A;',poll(L1),'A = RD(0x0167); setZN(A);','cycles += 4;']
B+=['nmi_pc = 0x995D;',poll(L1),'{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x995F;',poll(L1),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; b6_L9965(); return; }']
B+=['nmi_pc = 0x9961;',poll(L1),'{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x9963;',poll(L1),'cycles += 2;','if (((P & 0x02))) { cycles += 1; b6_L9988(); return; }']
B+=['b6_L9965(); return;','}']
B+=['static void __attribute__((used)) b6_L9965(void) {']
B+=['nmi_pc = 0x9965;',poll(L2),'A = RD(0x1A); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x9967;',poll(L2),'{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }','cycles += 2;']
B+=['nmi_pc = 0x9969;',poll(L2),'cycles += 2;','if (((P & 0x01))) { cycles += 1; b6_L9972(); return; }']
B+=['nmi_pc = 0x996B;',poll(L2),'A = RD(0x0167); setZN(A);','cycles += 4;']
B+=['nmi_pc = 0x996E;',poll(L2),'{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x9970;',poll(L2),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; b6_L997F(); return; }']
B+=['b6_L9972(); return;','}']
B+=['static void __attribute__((used)) b6_L9972(void) {']
B+=['nmi_pc = 0x9972;',poll(L3),'A = RD(0x1A); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x9974;',poll(L3),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x9975;',poll(L3),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x9976;',poll(L3),'{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x9978;',poll(L3),'Y = A; setZN(Y);','cycles += 2;']
B+=['nmi_pc = 0x9979;',poll(L3),'A = RD((uint16_t)(0x998D + Y)); setZN(A);','cycles += 4 + ((((0x998D + Y) & 0xFF00) != 0x9900) ? 1 : 0);']
B+=jsr(0x997C,0x99,0x7E,'b6_LE461',L3)
B+=['b6_L997F(); return;','}']
B+=['static void __attribute__((used)) b6_L997F(void) {']
B+=['nmi_pc = 0x997F;',poll(L4),'A = 0x12; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x9981;',poll(L4),'WR(0x00, A);','cycles += 3;']
B+=['nmi_pc = 0x9983;',poll(L4),'WR(0x01, A);','cycles += 3;']
B+=['nmi_pc = 0x9985;',poll(L4),poll(L4),'cycles += 3;','b6_LE7D2(); return;','}']
B+=['static void __attribute__((used)) b6_L9988(void) {']
B+=['nmi_pc = 0x9988;',poll(L5),'A = 0x00; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x998A;',poll(L5),'WR(0x19, A);','cycles += 3;']
B+=['nmi_pc = 0x998C;',poll(L5),'cycles += 6;','return;','}']
s=s.replace(a2,N.join(B+[a2]))
open(P,'w').write(s)
print('gen/bank6.c 994F added')
SP='build/engine/bank6.snip'
t=open(SP).read()
for e in ['entry_994F:']:
 if e not in t:
  print('snip append',e); open(SP,'a').write(e+N)
 else: print('snip',e,'present')
print('wp_994f done')
