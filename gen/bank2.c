#include "runtime.h"
static void b2_L902B(void);
static void b2_L902E(void);
static void b2_L903D(void);
static void b2_L903E(void);
static void b2_L906C(void);
static void b2_L906E(void);
static void b2_L9085(void);
static void b2_L9093(void);
static void b2_L909E(void);
static void b2_L90A0(void);
static void b2_L90AE(void);
static void b2_L90B7(void);
static void b2_L90BF(void);
static void b2_L90C2(void);
static void b2_L90CF(void);
static void b2_L90EA(void);
static void b2_L90EC(void);
static void b2_entry_9000(void);
static void b2_entry_9052(void);
static void b2_entry_90C0(void);
static void __attribute__((used)) b2_entry_9000(void) {
nmi_pc = 0x9000;
nmi_poll("b2_entry_9000");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0x9002;
nmi_poll("b2_entry_9000");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9004;
nmi_poll("b2_entry_9000");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0x9006;
nmi_poll("b2_entry_9000");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x9008;
nmi_poll("b2_entry_9000");
A = RD(0x34); setZN(A);
cycles += 3;
nmi_pc = 0x900A;
nmi_poll("b2_entry_9000");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L902E(); return; }
nmi_pc = 0x900C;
nmi_poll("b2_entry_9000");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0x900E;
nmi_poll("b2_entry_9000");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9010;
nmi_poll("b2_entry_9000");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9012;
nmi_poll("b2_entry_9000");
{ uint8_t _m = RD(0x0174); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 4;
nmi_pc = 0x9015;
nmi_poll("b2_entry_9000");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L902E(); return; }
nmi_pc = 0x9017;
nmi_poll("b2_entry_9000");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x9019;
nmi_poll("b2_entry_9000");
WR(0x0174, A);
cycles += 4;
nmi_pc = 0x901C;
nmi_poll("b2_entry_9000");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x901E;
nmi_poll("b2_entry_9000");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0x9020;
nmi_poll("b2_entry_9000");
A = RD(0x34); setZN(A);
cycles += 3;
nmi_pc = 0x9022;
nmi_poll("b2_entry_9000");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b2_L902B(); return; }
nmi_pc = 0x9024;
nmi_poll("b2_entry_9000");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x9026;
nmi_poll("b2_entry_9000");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9027;
nmi_poll("b2_entry_9000");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9029;
nmi_poll("b2_entry_9000");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x902B;
nmi_poll("b2_entry_9000");
b2_L902B();
return;
}
static void __attribute__((used)) b2_L902B(void) {
nmi_pc = 0x902B;
nmi_poll("b2_L902B");
nmi_poll("b2_L902B");
cycles += 3;
b2_entry_9052(); return;
nmi_pc = 0x902E;
nmi_poll("b2_L902B");
}
static void __attribute__((used)) b2_L902E(void) {
nmi_pc = 0x902E;
nmi_poll("b2_L902E");
A = RD(0x35); setZN(A);
cycles += 3;
nmi_pc = 0x9030;
nmi_poll("b2_L902E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L903D(); return; }
nmi_pc = 0x9032;
nmi_poll("b2_L902E");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0x9034;
nmi_poll("b2_L902E");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9036;
nmi_poll("b2_L902E");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9038;
nmi_poll("b2_L902E");
{ uint8_t _m = RD(0x0175); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 4;
nmi_pc = 0x903B;
nmi_poll("b2_L902E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L903E(); return; }
nmi_pc = 0x903D;
nmi_poll("b2_L902E");
b2_L903D();
return;
}
static void __attribute__((used)) b2_L903D(void) {
nmi_pc = 0x903D;
nmi_poll("b2_L903D");
cycles += 6;
return;
nmi_pc = 0x903E;
nmi_poll("b2_L903D");
}
static void __attribute__((used)) b2_L903E(void) {
nmi_pc = 0x903E;
nmi_poll("b2_L903E");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x9040;
nmi_poll("b2_L903E");
WR(0x0175, A);
cycles += 4;
nmi_pc = 0x9043;
nmi_poll("b2_L903E");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x9045;
nmi_poll("b2_L903E");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0x9047;
nmi_poll("b2_L903E");
A = RD(0x35); setZN(A);
cycles += 3;
nmi_pc = 0x9049;
nmi_poll("b2_L903E");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b2_entry_9052(); return; }
nmi_pc = 0x904B;
nmi_poll("b2_L903E");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x904D;
nmi_poll("b2_L903E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x904E;
nmi_poll("b2_L903E");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9050;
nmi_poll("b2_L903E");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x9052;
nmi_poll("b2_L903E");
b2_entry_9052();
return;
}
static void __attribute__((used)) b2_entry_9052(void) {
nmi_pc = 0x9052;
nmi_poll("b2_entry_9052");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x9054;
nmi_poll("b2_entry_9052");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9055;
nmi_poll("b2_entry_9052");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9056;
nmi_poll("b2_entry_9052");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9057;
nmi_poll("b2_entry_9052");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9058;
nmi_poll("b2_entry_9052");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x905A;
nmi_poll("b2_entry_9052");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x905C;
nmi_poll("b2_entry_9052");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x905E;
nmi_poll("b2_entry_9052");
{ uint8_t _m = RD(0x01); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0x9060;
nmi_poll("b2_entry_9052");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9062;
nmi_poll("b2_entry_9052");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x9063;
nmi_poll("b2_entry_9052");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9064;
nmi_poll("b2_entry_9052");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b2_L906C(); return; }
nmi_pc = 0x9066;
nmi_poll("b2_entry_9052");
{ uint8_t _v = (uint8_t)(RD(0x46) + 1); WR(0x46, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9068;
nmi_poll("b2_entry_9052");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x906A;
nmi_poll("b2_entry_9052");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L906E(); return; }
nmi_pc = 0x906C;
nmi_poll("b2_entry_9052");
b2_L906C();
return;
}
static void __attribute__((used)) b2_L906C(void) {
nmi_pc = 0x906C;
nmi_poll("b2_L906C");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x906E;
nmi_poll("b2_L906C");
b2_L906E();
return;
}
static void __attribute__((used)) b2_L906E(void) {
nmi_pc = 0x906E;
nmi_poll("b2_L906E");
WR(0x04, A);
cycles += 3;
nmi_pc = 0x9070;
nmi_poll("b2_L906E");
{ _cycpp = (uint16_t)(RD(0x46) | ((uint16_t)RD((uint16_t)(((0x46) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x9072;
nmi_poll("b2_L906E");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0x9074;
nmi_poll("b2_L906E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x9075;
nmi_poll("b2_L906E");
{ _cycpp = (uint16_t)(RD(0x46) | ((uint16_t)RD((uint16_t)(((0x46) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x9077;
nmi_poll("b2_L906E");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0x9079;
nmi_poll("b2_L906E");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x907B;
nmi_poll("b2_L906E");
{ _cycpp = (uint16_t)(RD(0xD) | ((uint16_t)RD((uint16_t)(((0xD) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x907D;
nmi_poll("b2_L906E");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0x907F;
nmi_poll("b2_L906E");
A = RD(0x0C); setZN(A);
cycles += 3;
nmi_pc = 0x9081;
nmi_poll("b2_L906E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L909E(); return; }
nmi_pc = 0x9083;
nmi_poll("b2_L906E");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x9085;
nmi_poll("b2_L906E");
b2_L9085();
return;
}
static void __attribute__((used)) b2_L9085(void) {
nmi_pc = 0x9085;
nmi_poll("b2_L9085");
{ _cycpp = (uint16_t)(RD(0xD) | ((uint16_t)RD((uint16_t)(((0xD) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x9087;
nmi_poll("b2_L9085");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x9089;
nmi_poll("b2_L9085");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9093(); return; }
nmi_pc = 0x908B;
nmi_poll("b2_L9085");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x908C;
nmi_poll("b2_L9085");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x908D;
nmi_poll("b2_L9085");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x908E;
nmi_poll("b2_L9085");
nmi_poll("b2_L9085");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0x90; S = (uint8_t)(S - 1);
b2_entry_90C0();
S = (uint8_t)(S + 2);
nmi_pc = 0x9091;
nmi_poll("b2_L9085");
nmi_pc = 0x9091;
nmi_poll("b2_L9085");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x9092;
nmi_poll("b2_L9085");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9093;
nmi_poll("b2_L9085");
b2_L9093();
return;
}
static void __attribute__((used)) b2_L9093(void) {
nmi_pc = 0x9093;
nmi_poll("b2_L9093");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9094;
nmi_poll("b2_L9093");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9095;
nmi_poll("b2_L9093");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x9097;
nmi_poll("b2_L9093");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9098;
nmi_poll("b2_L9093");
{ uint8_t _v = (uint8_t)(RD(0x0F) - 1); WR(0x0F, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x909A;
nmi_poll("b2_L9093");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L9085(); return; }
nmi_pc = 0x909C;
nmi_poll("b2_L9093");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L90B7(); return; }
nmi_pc = 0x909E;
nmi_poll("b2_L9093");
b2_L909E();
return;
}
static void __attribute__((used)) b2_L909E(void) {
nmi_pc = 0x909E;
nmi_poll("b2_L909E");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x90A0;
nmi_poll("b2_L909E");
b2_L90A0();
return;
}
static void __attribute__((used)) b2_L90A0(void) {
nmi_pc = 0x90A0;
nmi_poll("b2_L90A0");
{ _cycpp = (uint16_t)(RD(0xD) | ((uint16_t)RD((uint16_t)(((0xD) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x90A2;
nmi_poll("b2_L90A0");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x90A4;
nmi_poll("b2_L90A0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L90AE(); return; }
nmi_pc = 0x90A6;
nmi_poll("b2_L90A0");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x90A7;
nmi_poll("b2_L90A0");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x90A8;
nmi_poll("b2_L90A0");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x90A9;
nmi_poll("b2_L90A0");
nmi_poll("b2_L90A0");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0xAB; S = (uint8_t)(S - 1);
b2_entry_90C0();
S = (uint8_t)(S + 2);
nmi_pc = 0x90AC;
nmi_poll("b2_L90A0");
nmi_pc = 0x90AC;
nmi_poll("b2_L90A0");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x90AD;
nmi_poll("b2_L90A0");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x90AE;
nmi_poll("b2_L90A0");
b2_L90AE();
return;
}
static void __attribute__((used)) b2_L90AE(void) {
nmi_pc = 0x90AE;
nmi_poll("b2_L90AE");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x90AF;
nmi_poll("b2_L90AE");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x90B0;
nmi_poll("b2_L90AE");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x90B2;
nmi_poll("b2_L90AE");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x90B3;
nmi_poll("b2_L90AE");
{ uint8_t _v = (uint8_t)(RD(0x0F) - 1); WR(0x0F, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x90B5;
nmi_poll("b2_L90AE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L90A0(); return; }
nmi_pc = 0x90B7;
nmi_poll("b2_L90AE");
b2_L90B7();
return;
}
static void __attribute__((used)) b2_L90B7(void) {
nmi_pc = 0x90B7;
nmi_poll("b2_L90B7");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0x90B9;
nmi_poll("b2_L90B7");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x90BB;
nmi_poll("b2_L90B7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L90BF(); return; }
nmi_pc = 0x90BD;
nmi_poll("b2_L90B7");
{ uint8_t _v = (uint8_t)(RD(0x46) - 1); WR(0x46, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x90BF;
nmi_poll("b2_L90B7");
b2_L90BF();
return;
}
static void __attribute__((used)) b2_L90BF(void) {
nmi_pc = 0x90BF;
nmi_poll("b2_L90BF");
cycles += 6;
return;
nmi_pc = 0x90C0;
nmi_poll("b2_L90BF");
}
static void __attribute__((used)) b2_entry_90C0(void) {
nmi_pc = 0x90C0;
nmi_poll("b2_entry_90C0");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x90C2;
nmi_poll("b2_entry_90C0");
b2_L90C2();
return;
}
static void __attribute__((used)) b2_L90C2(void) {
b2_L90C2_top:;
nmi_pc = 0x90C2;
nmi_poll("b2_L90C2");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0x90C5;
nmi_poll("b2_L90C2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b2_L90CF(); return; }
nmi_pc = 0x90C7;
nmi_poll("b2_L90C2");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x90C8;
nmi_poll("b2_L90C2");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x90C9;
nmi_poll("b2_L90C2");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x90CB;
nmi_poll("b2_L90C2");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x90CC;
nmi_poll("b2_L90C2");
cycles += 2;
nmi_pc = 0x90C2;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b2_L90C2"); goto b2_L90C2_top; }
nmi_pc = 0x90CE;
nmi_poll("b2_L90C2");
cycles += 6;
return;
nmi_pc = 0x90CF;
nmi_poll("b2_L90C2");
}
static void __attribute__((used)) b2_L90CF(void) {
nmi_pc = 0x90CF;
nmi_poll("b2_L90CF");
{ _cycpp = (uint16_t)(RD(0xD) | ((uint16_t)RD((uint16_t)(((0xD) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x90D1;
nmi_poll("b2_L90CF");
WR((uint16_t)(0x0400 + X), A);
cycles += 5;
nmi_pc = 0x90D4;
nmi_poll("b2_L90CF");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x90D5;
nmi_poll("b2_L90CF");
{ _cycpp = (uint16_t)(RD(0xD) | ((uint16_t)RD((uint16_t)(((0xD) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x90D7;
nmi_poll("b2_L90CF");
WR((uint16_t)(0x0402 + X), A);
cycles += 5;
nmi_pc = 0x90DA;
nmi_poll("b2_L90CF");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0x90DB;
nmi_poll("b2_L90CF");
{ _cycpp = (uint16_t)(RD(0xD) | ((uint16_t)RD((uint16_t)(((0xD) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x90DD;
nmi_poll("b2_L90CF");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x90DF;
nmi_poll("b2_L90CF");
WR((uint16_t)(0x0408 + X), A);
cycles += 5;
nmi_pc = 0x90E2;
nmi_poll("b2_L90CF");
{ _cycpp = (uint16_t)(RD(0xD) | ((uint16_t)RD((uint16_t)(((0xD) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0x90E4;
nmi_poll("b2_L90CF");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b2_L90EA(); return; }
nmi_pc = 0x90E6;
nmi_poll("b2_L90CF");
A = 0x83; setZN(A);
cycles += 2;
nmi_pc = 0x90E8;
nmi_poll("b2_L90CF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b2_L90EC(); return; }
nmi_pc = 0x90EA;
nmi_poll("b2_L90CF");
b2_L90EA();
return;
}
static void __attribute__((used)) b2_L90EA(void) {
nmi_pc = 0x90EA;
nmi_poll("b2_L90EA");
A = 0x81; setZN(A);
cycles += 2;
nmi_pc = 0x90EC;
nmi_poll("b2_L90EA");
b2_L90EC();
return;
}
static void __attribute__((used)) b2_L90EC(void) {
nmi_pc = 0x90EC;
nmi_poll("b2_L90EC");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0x90EF;
nmi_poll("b2_L90EC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x90F1;
nmi_poll("b2_L90EC");
WR((uint16_t)(0x0401 + X), A);
cycles += 5;
nmi_pc = 0x90F4;
nmi_poll("b2_L90EC");
WR((uint16_t)(0x0403 + X), A);
cycles += 5;
nmi_pc = 0x90F7;
nmi_poll("b2_L90EC");
WR((uint16_t)(0x0404 + X), A);
cycles += 5;
nmi_pc = 0x90FA;
nmi_poll("b2_L90EC");
WR((uint16_t)(0x0405 + X), A);
cycles += 5;
nmi_pc = 0x90FD;
nmi_poll("b2_L90EC");
cycles += 6;
return;
nmi_pc = 0x90FE;
nmi_poll("b2_L90EC");
}
