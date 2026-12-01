# wp_8c79.py: lift bank6 $8C79 enemy-driver + $8CE1 sub (C4F5 vec $8C79 trap at wall 400).
Q=chr(34);N=chr(10)
P='gen/bank6.c'
s=open(P).read()
if 'b6_entry_8C79' in s:
 print('b6_entry_8C79 already lifted, skip')
 raise SystemExit(0)
a1='static void b6_entry_91EC(void);'
assert s.count(a1)==1
D2=['static void b6_entry_8C79(void);','static void b6_L8C8B(void);','static void b6_L8C99(void);','static void b6_L8CA6(void);','static void b6_L8CB3(void);','static void b6_L8CC0(void);','static void b6_L8CCD(void);','static void b6_L8CD5(void);','static void b6_L8CDC(void);','static void b6_L8CE0(void);','static void b6_entry_8CE1(void);']
s=s.replace(a1,N.join(D2+[a1]))
a2='static void __attribute__((used)) b6_entry_91EC(void) {'
assert s.count(a2)==1
def poll(L): return 'nmi_poll('+Q+L+Q+');'
L1='b6_entry_8C79';L8B='b6_L8C8B';L99='b6_L8C99';LA6='b6_L8CA6';LB3='b6_L8CB3';LC0='b6_L8CC0';L2='b6_L8CCD';L3='b6_L8CD5';L4='b6_L8CDC';L5='b6_L8CE0';L6='b6_entry_8CE1'
def jsr(pc,hi,lo,tgt,L):
 return ['nmi_pc = 0x%04X;'%pc,poll(L),poll(L),'cycles += 6;',"stk[S] = 0x%02X; S = (uint8_t)(S - 1);"%hi,"stk[S] = 0x%02X; S = (uint8_t)(S - 1);"%lo,tgt+'();','S = (uint8_t)(S + 2);']
B=[]
B+=['static void __attribute__((used)) b6_entry_8C79(void) {']
B+=jsr(0x8C79,0x8C,0x7B,'b6_LCD88',L1)
B+=['nmi_pc = 0x8C7C;',poll(L1),'A = RD(0x0171); setZN(A);','cycles += 4;']
B+=['nmi_pc = 0x8C7F;',poll(L1),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; b6_L8CDC(); return; }']
B+=['nmi_pc = 0x8C81;',poll(L1),'{ uint8_t _v = (uint8_t)(RD(0x1E) - 1); WR(0x1E, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x8C83;',poll(L1),'cycles += 2;','if (((P & 0x02))) { cycles += 1; b6_L8CCD(); return; }']
B+=['nmi_pc = 0x8C85;',poll(L1),'A = RD(0x1E); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8C87;',poll(L1),'{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8C89;',poll(L1),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; b6_L8C99(); return; }']
B+=['b6_L8C8B(); return;','}']
B+=['static void __attribute__((used)) b6_L8C8B(void) {']
B+=['nmi_pc = 0x8C8B;',poll(L8B),'A = RD(0x1E); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8C8D;',poll(L8B),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C8E;',poll(L8B),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C8F;',poll(L8B),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C90;',poll(L8B),'Y = A; setZN(Y);','cycles += 2;']
B+=['nmi_pc = 0x8C91;',poll(L8B),'{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8C93;',poll(L8B),'X = A; setZN(X);','cycles += 2;']
B+=['nmi_pc = 0x8C94;',poll(L8B),'A = RD((uint16_t)(0x8D14 + Y)); setZN(A);','cycles += 4 + ((((0x8D14 + Y) & 0xFF00) != 0x8D00) ? 1 : 0);']
B+=['nmi_pc = 0x8C97;',poll(L8B),'WR((uint16_t)(0x1A + X), A);','cycles += 4;']
B+=['b6_L8C99(); return;','}']
B+=['static void __attribute__((used)) b6_L8C99(void) {']
B+=['nmi_pc = 0x8C99;',poll(L99),'A = RD(0x1A); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8C9B;',poll(L99),'{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8C9D;',poll(L99),'cycles += 2;','if (((P & 0x02))) { cycles += 1; b6_L8CA6(); return; }']
B+=['nmi_pc = 0x8C9F;',poll(L99),'{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x8CA1;',poll(L99),'A = RD(0x1A); setZN(A);','cycles += 3;']
B+=jsr(0x8CA3,0x8C,0xA5,'b6_entry_8CE1',L99)
B+=['b6_L8CA6(); return;','}']
B+=['static void __attribute__((used)) b6_L8CA6(void) {']
B+=['nmi_pc = 0x8CA6;',poll(LA6),'A = RD(0x1B); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8CA8;',poll(LA6),'{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8CAA;',poll(LA6),'cycles += 2;','if (((P & 0x02))) { cycles += 1; b6_L8CB3(); return; }']
B+=['nmi_pc = 0x8CAC;',poll(LA6),'{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x8CAE;',poll(LA6),'A = RD(0x1B); setZN(A);','cycles += 3;']
B+=jsr(0x8CB0,0x8C,0xB2,'b6_entry_8CE1',LA6)
B+=['b6_L8CB3(); return;','}']
B+=['static void __attribute__((used)) b6_L8CB3(void) {']
B+=['nmi_pc = 0x8CB3;',poll(LB3),'A = RD(0x1C); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8CB5;',poll(LB3),'{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8CB7;',poll(LB3),'cycles += 2;','if (((P & 0x02))) { cycles += 1; b6_L8CC0(); return; }']
B+=['nmi_pc = 0x8CB9;',poll(LB3),'{ uint8_t _v = (uint8_t)(RD(0x1C) - 1); WR(0x1C, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x8CBB;',poll(LB3),'A = RD(0x1C); setZN(A);','cycles += 3;']
B+=jsr(0x8CBD,0x8C,0xBF,'b6_entry_8CE1',LB3)
B+=['b6_L8CC0(); return;','}']
B+=['static void __attribute__((used)) b6_L8CC0(void) {']
B+=['nmi_pc = 0x8CC0;',poll(LC0),'A = RD(0x1D); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8CC2;',poll(LC0),'{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8CC4;',poll(LC0),'cycles += 2;','if (((P & 0x02))) { cycles += 1; b6_L8CE0(); return; }']
B+=['nmi_pc = 0x8CC6;',poll(LC0),'{ uint8_t _v = (uint8_t)(RD(0x1D) - 1); WR(0x1D, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x8CC8;',poll(LC0),'A = RD(0x1D); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8CCA;',poll(LC0),poll(LC0),'cycles += 3;','b6_entry_8CE1(); return;','}']
B+=['static void __attribute__((used)) b6_L8CCD(void) {']
B+=['nmi_pc = 0x8CCD;',poll(L2),'A = RD(0x19); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8CCF;',poll(L2),'P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8CD0;',poll(L2),'cycles += 2;','if ((!(P & 0x80))) { cycles += 1; b6_L8CD5(); return; }']
B+=['nmi_pc = 0x8CD2;',poll(L2),poll(L2),'cycles += 3;','b6_entry_A5EC(); return;','}']
B+=['static void __attribute__((used)) b6_L8CD5(void) {']
B+=['nmi_pc = 0x8CD5;',poll(L3),'{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8CD7;',poll(L3),'cycles += 2;','if (((P & 0x02))) { cycles += 1; b6_L8CDC(); return; }']
Bchq=['nmi_pc = 0x8CD9;',poll(L3),poll(L3),'cycles += 3;','b6_entry_A607(); return;','}']
B+=Bchq
B+=['static void __attribute__((used)) b6_L8CDC(void) {']
B+=['nmi_pc = 0x8CDC;',poll(L4),'A = 0x00; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8CDE;',poll(L4),'WR(0x19, A);','cycles += 3;']
B+=['b6_L8CE0(); return;','}']
B+=['static void __attribute__((used)) b6_L8CE0(void) {']
B+=['nmi_pc = 0x8CE0;',poll(L5),'cycles += 6;','return;','}']
B+=['static void __attribute__((used)) b6_entry_8CE1(void) {']
B+=['nmi_pc = 0x8CE1;',poll(L6),'WR(0x00, A);','cycles += 3;']
B+=['nmi_pc = 0x8CE3;',poll(L6),'{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8CE5;',poll(L6),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8CE6;',poll(L6),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8CE7;',poll(L6),'Y = A; setZN(Y);','cycles += 2;']
B+=['nmi_pc = 0x8CE8;',poll(L6),'A = RD(0x00); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8CEA;',poll(L6),'{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8CEC;',poll(L6),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8CED;',poll(L6),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8CEE;',poll(L6),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8CEF;',poll(L6),'P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8CF0;',poll(L6),'X = A; setZN(X);','cycles += 2;']
B+=['nmi_pc = 0x8CF1;',poll(L6),'A = RD(0x16); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8CF3;',poll(L6),'WR(0x0E, A);','cycles += 3;']
B+=['nmi_pc = 0x8CF5;',poll(L6),'P = (uint8_t)(P & 0xFE);','cycles += 2;']
B+=['nmi_pc = 0x8CF6;',poll(L6),'{ uint8_t _m = RD((uint16_t)(0x8D1A + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }','cycles += 4 + ((((0x8D1A + X) & 0xFF00) != 0x8D00) ? 1 : 0);']
B+=['nmi_pc = 0x8CF9;',poll(L6),'WR(0x16, A);','cycles += 3;']
B+=['nmi_pc = 0x8CFB;',poll(L6),'A = RD(0x17); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8CFD;',poll(L6),'WR(0x0D, A);','cycles += 3;']
B+=['nmi_pc = 0x8CFF;',poll(L6),'P = (uint8_t)(P & 0xFE);','cycles += 2;']
B+=['nmi_pc = 0x8D00;',poll(L6),'{ uint8_t _m = RD((uint16_t)(0x8D1B + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }','cycles += 4 + ((((0x8D1B + X) & 0xFF00) != 0x8D00) ? 1 : 0);']
B+=['nmi_pc = 0x8D03;',poll(L6),'WR(0x17, A);','cycles += 3;']
B+=['nmi_pc = 0x8D05;',poll(L6),'A = RD((uint16_t)(0x8D29 + Y)); setZN(A);','cycles += 4 + ((((0x8D29 + Y) & 0xFF00) != 0x8D00) ? 1 : 0);']
B+=jsr(0x8D08,0x8D,0x0A,'b6_LE46C',L6)
B+=['nmi_pc = 0x8D0B;',poll(L6),'A = RD(0x0E); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8D0D;',poll(L6),'WR(0x16, A);','cycles += 3;']
B+=['nmi_pc = 0x8D0F;',poll(L6),'A = RD(0x0D); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8D11;',poll(L6),'WR(0x17, A);','cycles += 3;']
B+=['nmi_pc = 0x8D13;',poll(L6),'cycles += 6;','return;','}']
s=s.replace(a2,N.join(B+[a2]))
open(P,'w').write(s)
print('gen/bank6.c 8C79+8CE1 added')
SP='build/engine/bank6.snip'
t=open(SP).read()
for e in ['entry_8C79:','entry_8CE1:']:
 if e not in t:
  print('snip append',e); open(SP,'a').write(e+N)
 else: print('snip',e,'present')
print('wp_8c79 done')
