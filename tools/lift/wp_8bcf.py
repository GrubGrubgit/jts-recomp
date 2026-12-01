# wp_8bcf.py: lift bank6 $8BCF family (C4F5 vec $8BCF trap at wall 507).
# Entries: 8BCF / 8C0D / 8C38 / 8C4F + table 8C75 (13 14 15 14).
Q=chr(34); N=chr(10)
P='gen/bank6.c'
s=open(P).read()
if 'b6_entry_8BCF' in s:
    print('b6_entry_8BCF already lifted, skip')
    raise SystemExit(0)
a1='static void b6_entry_91EC(void);'
assert s.count(a1)==1, s.count(a1)
D2=['static void b6_entry_8BCF(void);','static void b6_entry_8C0D(void);','static void b6_entry_8C38(void);','static void b6_entry_8C4F(void);']
s=s.replace(a1,N.join(D2+[a1]))
a2='static void __attribute__((used)) b6_entry_91EC(void) {'
assert s.count(a2)==1, s.count(a2)
def poll(L): return 'nmi_poll('+Q+L+Q+');'
L1='b6_entry_8BCF'; L2='b6_entry_8C0D'; L3='b6_entry_8C38'; L4='b6_entry_8C4F'
def jsr(pc,hi,lo,tgt,L):
 return ['nmi_pc = 0x%04X;'%pc,poll(L),poll(L),'cycles += 6;',
  'stk[S] = 0x%02X; S = (uint8_t)(S - 1);'%hi,
  'stk[S] = 0x%02X; S = (uint8_t)(S - 1);'%lo,
  tgt+'();','S = (uint8_t)(S + 2);']
def e1b0_inline(pc,hi,lo,L):
 return ['nmi_pc = 0x%04X;'%pc,poll(L),poll(L),'cycles += 6;',
  'stk[S] = 0x%02X; S = (uint8_t)(S - 1);'%hi,
  'stk[S] = 0x%02X; S = (uint8_t)(S - 1);'%lo,
  'b7_entry_E206();','b7_entry_E22F();','S = (uint8_t)(S + 2);']
B=[]
B+=['static void __attribute__((used)) b6_entry_8BCF(void) {']
B+=['nmi_pc = 0x8BCF;',poll(L1),'A = RD(0x1A); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8BD1;',poll(L1),'cycles += 2;','if (((P & 0x02))) { cycles += 1; goto L8BD7; }']
B+=['nmi_pc = 0x8BD3;',poll(L1),'{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x8BD5;',poll(L1),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L8BF3; }']
B+=['L8BD7: nmi_pc = 0x8BD7;',poll(L1),'X = 0x02; setZN(X);','cycles += 2;']
B+=e1b0_inline(0x8BD9,0x8B,0xDB,L1)
B+=['nmi_pc = 0x8BDC;',poll(L1),'A = RD(0x0176); setZN(A);','cycles += 4;']
B+=['nmi_pc = 0x8BDF;',poll(L1),'{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }','cycles += 4;']
B+=['nmi_pc = 0x8BE2;',poll(L1),'cycles += 2;','if (((P & 0x02))) { cycles += 1; goto L8BE7; }']
B+=['nmi_pc = 0x8BE4;',poll(L1),'cycles += 3;','b6_entry_8841(); return;']
B+=['L8BE7: nmi_pc = 0x8BE7;',poll(L1),'A = RD(0x15); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8BE9;',poll(L1),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L8BF3; }']
B+=['nmi_pc = 0x8BEB;',poll(L1),'A = 0x30; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8BED;',poll(L1),'WR(0x1A, A);','cycles += 3;']
B+=['nmi_pc = 0x8BEF;',poll(L1),'A = 0x40; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8BF1;',poll(L1),'WR(0x15, A);','cycles += 3;']
B+=['L8BF3:']+jsr(0x8BF3,0x8B,0xF5,'b6_LCD88',L1)
B+=['nmi_pc = 0x8BF6;',poll(L1),'A = RD(0x0171); setZN(A);','cycles += 4;']
B+=['nmi_pc = 0x8BF9;',poll(L1),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L8C08; }']
B+=['nmi_pc = 0x8BFB;',poll(L1),'A = RD(0x15); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8BFD;',poll(L1),'cycles += 2;','if ((!(P & 0x80))) { cycles += 1; goto L8C03; }']
B+=['nmi_pc = 0x8BFF;',poll(L1),'A = 0x42; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C01;',poll(L1),'cycles += 2;','if (1) { cycles += 1; goto L8C05; }']
B+=['L8C03: nmi_pc = 0x8C03;',poll(L1),'A = 0x43; setZN(A);','cycles += 2;']
B+=['L8C05: nmi_pc = 0x8C05;',poll(L1),'cycles += 3;','b6_LE46C(); return;']
B+=['L8C08: nmi_pc = 0x8C08;',poll(L1),'A = 0x00; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C0A;',poll(L1),'WR(0x19, A);','cycles += 3;','return;','}']
B+=['static void __attribute__((used)) b6_entry_8C0D(void) {']
B+=['nmi_pc = 0x8C0D;',poll(L2),'{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x8C0F;',poll(L2),'X = 0x16; setZN(X);','cycles += 2;']
B+=e1b0_inline(0x8C11,0x8C,0x13,L2)
B+=['nmi_pc = 0x8C14;',poll(L2),'A = RD(0x0176); setZN(A);','cycles += 4;']
B+=['nmi_pc = 0x8C17;',poll(L2),'{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }','cycles += 4;']
B+=['nmi_pc = 0x8C1A;',poll(L2),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L8C33T; }']
B+=jsr(0x8C1C,0x8C,0x1E,'b6_LCD88',L2)
B+=['nmi_pc = 0x8C1F;',poll(L2),'A = RD(0x0171); setZN(A);','cycles += 4;']
B+=['nmi_pc = 0x8C22;',poll(L2),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L8C33T; }']
B+=['nmi_pc = 0x8C24;',poll(L2),'A = RD(0x1A); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8C26;',poll(L2),'{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8C28;',poll(L2),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L8C2E; }']
B+=['nmi_pc = 0x8C2A;',poll(L2),'A = 0x49; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C2C;',poll(L2),'cycles += 2;','if (1) { cycles += 1; goto L8C30; }']
B+=['L8C2E: nmi_pc = 0x8C2E;',poll(L2),'A = 0x4A; setZN(A);','cycles += 2;']
B+=['L8C30: nmi_pc = 0x8C30;',poll(L2),'cycles += 3;','b6_LE46C(); return;']
B+=['L8C33T: nmi_pc = 0x8C33;',poll(L2),'A = 0x00; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C35;',poll(L2),'WR(0x19, A);','cycles += 3;','return;','}']
B+=['static void __attribute__((used)) b6_entry_8C38(void) {']
B+=['nmi_pc = 0x8C38;',poll(L3),'{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x8C3A;',poll(L3),'cycles += 2;','if (((P & 0x02))) { cycles += 1; goto L8C4A; }']
B+=['nmi_pc = 0x8C3C;',poll(L3),'X = 0x02; setZN(X);','cycles += 2;']
B+=jsr(0x8C3E,0x8C,0x40,'b7_entry_E1AA',L3)
B+=jsr(0x8C41,0x8C,0x43,'b6_LCD88',L3)
B+=['nmi_pc = 0x8C44;',poll(L3),'A = RD(0x0171); setZN(A);','cycles += 4;']
B+=['nmi_pc = 0x8C47;',poll(L3),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L8C4A; }']
B+=['nmi_pc = 0x8C49;',poll(L3),'cycles += 2;','return;']
B+=['L8C4A: nmi_pc = 0x8C4A;',poll(L3),'A = 0x00; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C4C;',poll(L3),'WR(0x19, A);','cycles += 3;','return;','}']
B+=['static void __attribute__((used)) b6_entry_8C4F(void) {']
B+=jsr(0x8C4F,0x8C,0x51,'b6_LCD88',L4)
B+=['nmi_pc = 0x8C52;',poll(L4),'A = RD(0x0171); setZN(A);','cycles += 4;']
B+=['nmi_pc = 0x8C55;',poll(L4),'cycles += 2;','if ((!(P & 0x02))) { cycles += 1; goto L8C68; }']
B+=['nmi_pc = 0x8C57;',poll(L4),'{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }','cycles += 5;']
B+=['nmi_pc = 0x8C59;',poll(L4),'cycles += 2;','if (((P & 0x02))) { cycles += 1; goto L8C68; }']
B+=['nmi_pc = 0x8C5B;',poll(L4),'A = RD(0x1A); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8C5D;',poll(L4),'{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }','cycles += 2;']
B+=['nmi_pc = 0x8C5F;',poll(L4),'P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C60;',poll(L4),'P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C61;',poll(L4),'Y = A; setZN(Y);','cycles += 2;']
B+=['nmi_pc = 0x8C62;',poll(L4),'A = RD((uint16_t)(0x8C75 + Y)); setZN(A);','cycles += 4 + ((((0x8C75 + Y) & 0xFF00) != 0x8C00) ? 1 : 0);']
B+=['nmi_pc = 0x8C65;',poll(L4),'cycles += 3;','b6_LE46C(); return;']
B+=['L8C68: nmi_pc = 0x8C68;',poll(L4),'A = RD(0x19); setZN(A);','cycles += 3;']
B+=['nmi_pc = 0x8C6A;',poll(L4),'P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C6B;',poll(L4),'cycles += 2;','if ((!(P & 0x80))) { cycles += 1; goto L8C70; }']
B+=['nmi_pc = 0x8C6D;',poll(L4),'cycles += 3;','b6_entry_A5EC(); return;']
B+=['L8C70: nmi_pc = 0x8C70;',poll(L4),'A = 0x00; setZN(A);','cycles += 2;']
B+=['nmi_pc = 0x8C72;',poll(L4),'WR(0x19, A);','cycles += 3;','return;','}']
s=s.replace(a2,N.join(B+[a2]))
open(P,'w').write(s)
print('gen/bank6.c 8BCF family added')
SP='build/engine/bank6.snip'
t=open(SP).read()
for e in ['entry_8BCF:','entry_8C0D:','entry_8C38:','entry_8C4F:']:
 if e not in t:
  print('snip append',e); open(SP,'a').write(e+N)
 else: print('snip',e,'present')
print('wp_8bcf done')
