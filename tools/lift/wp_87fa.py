# wp_87fa.py: lift bank6 $87FA family (E785 JSR $87FA trap at wall 399).
# Bank6 $87FA (prg6+0x7FA) 4 entries: 87FA / 8841 / 884B / 8854, all RTS-terminated.
# 87FA: LDA 19/ORA 08/STA 19/LDA 16/JSR EA67/LDA 30/STA 1E/LDA 00/STA 1A-1D/
#   LDA 23/STA 18/LDA 19/AND BD/STA 19/LDA D3/CMP 0C/BCS 8839/LDA 0153/BNE 8839/
#   JSR CB4E/AND 3F/BEQ 883A/AND 07/BNE 8839/LDA 19/ORA 40/STA 19 -> 8839 RTS
# 883A: LDA 19/ORA 02/STA 19/RTS. 8841: JSR 8800/LDA 19/AND BD/STA 19/RTS.
# 884B: LDA 06/STA 18/LDA 0C/STA 1A/RTS. 8854: LDA 05/STA 18/LDA 0C/STA 1A/RTS.
# Callees pre-lifted: b6_LEA67(->b7 EA67), b6_LCB4E(->b7 CB4E), b6_entry_8800.
# Usage (cwd=jts-recomp/): python3 tools/lift/wp_87fa.py
Q=chr(34); N=chr(10)
P="gen/bank6.c"
s=open(P).read()
if 'b6_entry_87FA' in s:
    print('b6_entry_87FA already lifted, skip')
    raise SystemExit(0)
a1="static void b6_entry_91EC(void);"
assert s.count(a1)==1, s.count(a1)
D2=["static void b6_entry_87FA(void);"]
s=s.replace(a1,N.join(D2+[a1]))
a2="static void __attribute__((used)) b6_entry_91EC(void) {"
assert s.count(a2)==1, s.count(a2)
def poll(L):
 return "nmi_poll("+Q+L+Q+");"
L1="b6_entry_87FA"; L2="b6_L883A"; L3="b6_entry_8841"; L4="b6_entry_884B"; L5="b6_entry_8854"
def jsr(pc,hi,lo,tgt,L):
 return ["nmi_pc = 0x%04X;"%pc,poll(L),poll(L),"cycles += 6;",
  "stk[S] = 0x%02X; S = (uint8_t)(S - 1);"%hi,
  "stk[S] = 0x%02X; S = (uint8_t)(S - 1);"%lo,
  tgt+"();","S = (uint8_t)(S + 2);"]
B=[]
B+= ["static void __attribute__((used)) b6_entry_87FA(void) {"]
B+= ["nmi_pc = 0x87FA;",poll(L1),"A = RD(0x19); setZN(A);","cycles += 3;"]
B+= ["nmi_pc = 0x87FC;",poll(L1),"{ uint8_t _m = 0x08; A = (uint8_t)(A | _m); setZN(A); }","cycles += 2;"]
B+= ["nmi_pc = 0x87FE;",poll(L1),"WR(0x19, A);","cycles += 3;"]
B+= ["nmi_pc = 0x8800;",poll(L1),"A = 0x16; setZN(A);","cycles += 2;"]
B+= jsr(0x8802,0x88,0x04,"b6_LEA67",L1)
B+= ["nmi_pc = 0x8805;",poll(L1),"A = 0x30; setZN(A);","cycles += 2;"]
B+= ["nmi_pc = 0x8807;",poll(L1),"WR(0x1E, A);","cycles += 3;"]
B+= ["nmi_pc = 0x8809;",poll(L1),"A = 0x00; setZN(A);","cycles += 2;"]
B+= ["nmi_pc = 0x880B;",poll(L1),"WR(0x1A, A);","cycles += 3;"]
B+= ["nmi_pc = 0x880D;",poll(L1),"WR(0x1B, A);","cycles += 3;"]
B+= ["nmi_pc = 0x880F;",poll(L1),"WR(0x1C, A);","cycles += 3;"]
B+= ["nmi_pc = 0x8811;",poll(L1),"WR(0x1D, A);","cycles += 3;"]
B+= ["nmi_pc = 0x8813;",poll(L1),"A = 0x23; setZN(A);","cycles += 2;"]
B+= ["nmi_pc = 0x8815;",poll(L1),"WR(0x18, A);","cycles += 3;"]
B+= ["nmi_pc = 0x8817;",poll(L1),"A = RD(0x19); setZN(A);","cycles += 3;"]
B+= ["nmi_pc = 0x8819;",poll(L1),"{ uint8_t _m = 0xBD; A = (uint8_t)(A & _m); setZN(A); }","cycles += 2;"]
B+= ["nmi_pc = 0x881B;",poll(L1),"WR(0x19, A);","cycles += 3;"]
B+= ["nmi_pc = 0x881D;",poll(L1),"A = RD(0xD3); setZN(A);","cycles += 3;"]
B+= ["nmi_pc = 0x881F;",poll(L1),"{ uint8_t _m = 0x0C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }","cycles += 2;"]
B+= ["nmi_pc = 0x8821;",poll(L1),"cycles += 2;","if (((P & 0x01))) { cycles += 1; return; }"]
B+= ["nmi_pc = 0x8823;",poll(L1),"A = RD(0x0153); setZN(A);","cycles += 4;"]
B+= ["nmi_pc = 0x8826;",poll(L1),"cycles += 2;","if ((!(P & 0x02))) { cycles += 1; return; }"]
B+= jsr(0x8828,0x88,0x2A,"b6_LCB4E",L1)
B+= ["nmi_pc = 0x882B;",poll(L1),"{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }","cycles += 2;"]
B+= ["nmi_pc = 0x882D;",poll(L1),"cycles += 2;","if (((P & 0x02))) { cycles += 1; b6_L883A(); return; }"]
B+= ["nmi_pc = 0x882F;",poll(L1),"{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }","cycles += 2;"]
B+= ["nmi_pc = 0x8831;",poll(L1),"cycles += 2;","if ((!(P & 0x02))) { cycles += 1; return; }"]
B+= ["nmi_pc = 0x8833;",poll(L1),"A = RD(0x19); setZN(A);","cycles += 3;"]
B+= ["nmi_pc = 0x8835;",poll(L1),"{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }","cycles += 2;"]
B+= ["nmi_pc = 0x8837;",poll(L1),"WR(0x19, A);","cycles += 3;","return;","}"]
s=s.replace(a2,N.join(B+[a2]))
open(P,"w").write(s)
print("gen/bank6.c 87FA family added")
SP="build/engine/bank6.snip"
t=open(SP).read()
for e in ["entry_87FA:"]:
 if e not in t:
  print("snip append",e); open(SP,"a").write(e+N)
 else: print("snip",e,"present")
print("wp_87fa done")
