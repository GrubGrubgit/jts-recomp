#include "runtime.h"
static void b6_L801E(void);
static void b6_L8042(void);
static void b6_L804B(void);
static void b6_L8065(void);
static void b6_L8068(void);
static void b6_L8078(void);
static void b6_L8082(void);
static void b6_L808F(void);
static void b6_L80AD(void);
static void b6_L80E6(void);
static void b6_L80F4(void);
static void b6_L80FE(void);
static void b6_L8100(void);
static void b6_L8103(void);
static void b6_L8105(void);
static void b6_L8106(void);
static void b6_L8110(void);
static void b6_L8111(void);
static void b6_L812E(void);
static void b6_L8132(void);
static void b6_L8152(void);
static void b6_L8158(void);
static void b6_L8162(void);
static void b6_L8166(void);
static void b6_L8185(void);
static void b6_L81A6(void);
static void b6_L81C4(void);
static void b6_L81CC(void);
static void b6_L81CD(void);
static void b6_L81D9(void);
static void b6_L81FA(void);
static void b6_L820C(void);
static void b6_L820E(void);
static void b6_L8213(void);
static void b6_L8235(void);
static void b6_L823A(void);
static void b6_L8247(void);
static void b6_L8249(void);
static void b6_L826D(void);
static void b6_L8272(void);
static void b6_L827F(void);
static void b6_L8281(void);
static void b6_L8295(void);
static void b6_L829B(void);
static void b6_L82C3(void);
static void b6_L82DC(void);
static void b6_L830B(void);
static void b6_L832A(void);
static void b6_L832F(void);
static void b6_L8336(void);
static void b6_L834D(void);
static void b6_L8351(void);
static void b6_L8353(void);
static void b6_L8358(void);
static void b6_L835D(void);
static void b6_L8370(void);
static void b6_L8385(void);
static void b6_L838A(void);
static void b6_L839D(void);
static void b6_L83A1(void);
static void b6_L83A3(void);
static void b6_L83A8(void);
static void b6_L83C7(void);
static void b6_L83E4(void);
static void b6_L83EE(void);
static void b6_L83F3(void);
static void b6_L83F8(void);
static void b6_L840B(void);
static void b6_L840F(void);
static void b6_L8411(void);
static void b6_L8416(void);
static void b6_L8421(void);
static void b6_L8435(void);
static void b6_L843E(void);
static void b6_L8443(void);
static void b6_L847F(void);
static void b6_L8632(void);
static void b6_L8659(void);
static void b6_L866F(void);
static void b6_L8688(void);
static void b6_L86C0(void);
static void b6_L86C2(void);
static void b6_L86DE(void);
static void b6_L86E0(void);
static void b6_L86F0(void);
static void b6_L870D(void);
static void b6_L8773(void);
static void b6_L8790(void);
static void b6_L87B2(void);
static void b6_L87B9(void);
static void b6_L87CD(void);
static void b6_L87CF(void);
static void b6_L8839(void);
static void b6_L883A(void);
static void b6_L887F(void);
static void b6_L88E0(void);
static void b6_L8949(void);
static void b6_L8951(void);
static void b6_L8957(void);
static void b6_L8961(void);
static void b6_L8971(void);
static void b6_L8975(void);
static void b6_L8987(void);
static void b6_L89A2(void);
static void b6_L89A5(void);
static void b6_L89A8(void);
static void b6_L89CF(void);
static void b6_L89DA(void);
static void b6_L89E9(void);
static void b6_L89FC(void);
static void b6_L8A01(void);
static void b6_L8A0B(void);
static void b6_L8A14(void);
static void b6_L8A22(void);
static void b6_L8A26(void);
static void b6_L8A28(void);
static void b6_L8A2B(void);
static void b6_L8A7F(void);
static void b6_L8A91(void);
static void b6_L8A93(void);
static void b6_L8A96(void);
static void b6_L8AF4(void);
static void b6_L8B07(void);
static void b6_L8B0A(void);
static void b6_L8E51(void);
static void b6_L8E65(void);
static void b6_L8E8D(void);
static void b6_L8F7C(void);
static void b6_L8F91(void);
static void b6_L91AB(void);
static void b6_L91AD(void);
static void b6_L91BB(void);
static void b6_L91C0(void);
static void b6_L920A(void);
static void b6_L92D3(void);
static void b6_L92E1(void);
static void b6_L92E3(void);
static void b6_L93DD(void);
static void b6_L93DF(void);
static void b6_L96E2(void);
static void b6_L96E4(void);
static void b6_L98A8(void);
static void b6_L98BB(void);
static void b6_L98BD(void);
static void b6_L98E2(void);
static void b6_L98E3(void);
static void b6_L9B72(void);
static void b6_L9B74(void);
static void b6_L9BC8(void);
static void b6_L9BCA(void);
static void b6_L9D31(void);
static void b6_L9D33(void);
static void b6_L9D37(void);
static void b6_L9D57(void);
static void b6_L9E71(void);
static void b6_LA1D4(void);
static void b6_LA1D6(void);
static void b6_LA1F5(void);
static void b6_LA20B(void);
static void b6_LA28A(void);
static void b6_LA36E(void);
static void b6_LA37E(void);
static void b6_LA387(void);
static void b6_LA38B(void);
static void b6_LA39B(void);
static void b6_LA3C2(void);
static void b6_LA3C6(void);
static void b6_LA3D1(void);
static void b6_LA3D2(void);
static void b6_LA3E3(void);
static void b6_LA3F1(void);
static void b6_LA3F5(void);
static void b6_LA405(void);
static void b6_LA40C(void);
static void b6_LA40D(void);
static void b6_LA425(void);
static void b6_LA427(void);
static void b6_LA43C(void);
static void b6_LA43E(void);
static void b6_LA44E(void);
static void b6_LA45D(void);
static void b6_LA460(void);
static void b6_LA470(void);
static void b6_LA471(void);
static void b6_LA484(void);
static void b6_LA485(void);
static void b6_LA499(void);
static void b6_LA559(void);
static void b6_LA58D(void);
static void b6_LA5CB(void);
static void b6_LA5DB(void);
static void b6_LA5DC(void);
static void b6_LA704(void);
static void b6_LA70C(void);
static void b6_LA713(void);
static void b6_LA729(void);
static void b6_LA736(void);
static void b6_LA738(void);
static void b6_LA745(void);
static void b6_LA75B(void);
static void b6_LA768(void);
static void b6_LA76A(void);
static void b6_LA76E(void);
static void b6_LA783(void);
static void b6_LA79A(void);
static void b6_LA7A2(void);
static void b6_LA7AC(void);
static void b6_LA7CC(void);
static void b6_LA7D5(void);
static void b6_LA8D4(void);
static void b6_LA8F0(void);
static void b6_LA902(void);
static void b6_LA908(void);
static void b6_LA90E(void);
static void b6_LA912(void);
static void b6_LA939(void);
static void b6_LA9C5(void);
static void b6_LA9E8(void);
static void b6_LA9FC(void);
static void b6_LAA02(void);
static void b6_LAB0F(void);
static void b6_LAB4A(void);
static void b6_LAB72(void);
static void b6_LAB76(void);
static void b6_LAB86(void);
static void b6_LABCF(void);
static void b6_LABDA(void);
static void b6_LABFC(void);
static void b6_LAC36(void);
static void b6_LAC45(void);
static void b6_LAC47(void);
static void b6_LAC4E(void);
static void b6_LAC5C(void);
static void b6_LAC6C(void);
static void b6_LAC85(void);
static void b6_LAC86(void);
static void b6_LAC8E(void);
static void b6_LAC94(void);
static void b6_LACA2(void);
static void b6_LACC2(void);
static void b6_LACC8(void);
static void b6_LACC9(void);
static void b6_LACD7(void);
static void b6_LACEF(void);
static void b6_LAD1E(void);
static void b6_LAD20(void);
static void b6_LAD35(void);
static void b6_LAD3D(void);
static void b6_LAD48(void);
static void b6_LAD80(void);
static void b6_LAD82(void);
static void b6_LADA2(void);
static void b6_LADC3(void);
static void b6_LADED(void);
static void b6_LADF8(void);
static void b6_LADF9(void);
static void b6_LB006(void);
static void b6_LB022(void);
static void b6_LB094(void);
static void b6_LB098(void);
static void b6_LB10D(void);
static void b6_LB117(void);
static void b6_LB119(void);
static void b6_LB13E(void);
static void b6_LB14C(void);
static void b6_LB154(void);
static void b6_LB155(void);
static void b6_LB1C1(void);
static void b6_LB1C5(void);
static void b6_LB247(void);
static void b6_LB285(void);
static void b6_LB2DB(void);
static void b6_LB4B7(void);
static void b6_LB4BF(void);
static void b6_LB4C0(void);
static void b6_LB58A(void);
static void b6_LB598(void);
static void b6_LB5A0(void);
static void b6_LB5A1(void);
static void b6_LB621(void);
static void b6_LB62E(void);
static void b6_LB652(void);
static void b6_LB804(void);
static void b6_LB81F(void);
static void b6_LB83E(void);
static void b6_LB857(void);
static void b6_LB860(void);
static void b6_LB93E(void);
static void b6_LB9E4(void);
static void b6_LB9EC(void);
static void b6_LBA55(void);
static void b6_LBA5E(void);
static void b6_LBA6B(void);
static void b6_LBB91(void);
static void b6_LBB9F(void);
static void b6_LBBB8(void);
static void b6_LBBBA(void);
static void b6_LBBEA(void);
static void b6_LBBFD(void);
static void b6_LBC14(void);
static void b6_entry_8000(void);
static void b6_entry_8038(void);
static void b6_entry_8093(void);
static void b6_entry_816E(void);
static void b6_entry_818A(void);
static void b6_entry_81C8(void);
static void b6_entry_81D2(void);
static void b6_entry_81EA(void);
static void b6_entry_8284(void);
static void b6_entry_82E0(void);
static void b6_entry_8304(void);
static void b6_entry_83CF(void);
static void b6_entry_8426(void);
static void b6_entry_844E(void);
static void b6_entry_865B(void);
static void b6_entry_8689(void);
static void b6_entry_868E(void);
static void b6_entry_86B2(void);
static void b6_entry_86C5(void);
static void b6_entry_86D4(void);
static void b6_entry_86F1(void);
static void b6_entry_870E(void);
static void b6_entry_8757(void);
static void b6_entry_8774(void);
static void b6_entry_8791(void);
static void b6_entry_87B3(void);
static void b6_entry_8800(void);
static void b6_entry_8817(void);
static void b6_entry_8841(void);
static void b6_entry_884B(void);
static void b6_entry_8854(void);
static void b6_entry_886A(void);
static void b6_entry_88CB(void);
static void b6_entry_88EB(void);
static void b6_entry_8938(void);
static void b6_entry_8966(void);
static void b6_entry_89BF(void);
static void b6_entry_8A6F(void);
static void b6_entry_8AE9(void);
static void b6_entry_8D4E(void);
static void b6_entry_84C0(void);
static void b6_L84C9(void);
static void b6_L84E8(void);
static void b6_L8517(void);
static void b6_L8517_SKIP(void);
static void b6_entry_8E20(void);
static void b6_L8E2F(void);
static void b6_L8E33(void);
static void b6_L8E36(void);
static void b6_entry_8E39(void);
static void b6_entry_8E7B(void);
static void b6_entry_8F5B(void);
static void b6_entry_8F8E(void);
static void b6_entry_9181(void);
static void b6_entry_91CE(void);
static void b6_L91E5(void);
static void b6_entry_8F9A(void);
static void b6_L8FAB(void);
static void b6_L8FC1(void);
static void b6_L8FD3(void);
static void b6_L8FD5(void);
static void b6_entry_87FA(void);




static void b6_entry_8C79(void);
static void b6_L8C8B(void);
static void b6_L8C99(void);
static void b6_L8CA6(void);
static void b6_L8CB3(void);
static void b6_L8CC0(void);
static void b6_L8CCD(void);
static void b6_L8CD5(void);
static void b6_L8CDC(void);
static void b6_L8CE0(void);
static void b6_entry_8CE1(void);
static void b6_entry_994F(void);
static void b6_L9965(void);
static void b6_L9972(void);
static void b6_L997F(void);
static void b6_L9988(void);
static void b6_entry_90BA(void);
static void b6_entry_8BCF(void);
static void b6_entry_8C0D(void);
static void b6_entry_8C38(void);
static void b6_entry_8C4F(void);
static void b6_entry_8EA7(void);
static void b6_L8EC4(void);
static void b6_L8EDA(void);
static void b6_L8EDC(void);
static void b6_L8EE0(void);
static void b6_L8EF5(void);
static void b6_entry_8F25(void);
static void b6_L8F45(void);
static void b6_L8F4E(void);
static void b6_entry_8B39(void);
static void b6_L8B53(void);
static void b6_entry_90EF(void);
static void b6_entry_8FEA(void);
static void b6_L9004(void);
static void b6_L900C(void);
static void b6_L902B(void);
static void b6_L904E(void);
static void b6_L905A(void);
static void b6_L9079(void);
static void b6_L9081(void);
static void b6_L9083(void);
static void b6_entry_8ACE(void);
static void b6_L8AE4(void);
static void b6_L8AE9(void);
static void b6_L8B0D(void);
static void b6_entry_8D2D(void);
static void b6_L8D46(void);
static void b6_entry_8B1A(void);
static void b6_L8B34(void);
static void b6_entry_990D(void);
static void b6_L9923(void);
static void b6_L9930(void);
static void b6_L993D(void);
static void b6_L9946(void);
static void b6_entry_91EC(void);
static void b6_entry_92B9(void);
static void b6_entry_93D3(void);
static void b6_entry_93E2(void);
static void b6_entry_960D(void);
static void b6_entry_96BC(void);
static void b6_entry_96D1(void);
static void b6_entry_981B(void);
static void b6_entry_9898(void);
static void b6_entry_98AD(void);
static void b6_entry_9B62(void);
static void b6_entry_9BB8(void);
static void b6_entry_9D26(void);
static void b6_entry_9D38(void);
static void b6_entry_9E4D(void);
static void b6_entry_A1C1(void);
static void b6_entry_A1F6(void);
static void b6_entry_A265(void);
static void b6_entry_A36A(void);
static void b6_entry_A37F(void);
static void b6_entry_A3B1(void);
static void b6_entry_A3E4(void);
static void b6_entry_A3F8(void);
static void b6_entry_A412(void);
static void b6_entry_A441(void);
static void b6_entry_A576(void);
static void b6_entry_A5EC(void);
static void b6_entry_A607(void);
static void b6_entry_A622(void);
static void b6_entry_A635(void);
static void b6_entry_A6CE(void);
static void b6_entry_A6D9(void);
static void b6_entry_A8C2(void);
static void b6_entry_A8E9(void);
static void b6_entry_A9BC(void);
static void b6_entry_AAF5(void);
static void b6_entry_AB18(void);
static void b6_entry_AC28(void);
static void b6_entry_AC4C(void);
static void b6_entry_AC5D(void);
static void b6_entry_AC96(void);
static void b6_entry_AD3E(void);
static void b6_entry_AD8A(void);
static void b6_entry_ADD1(void);
static void b6_entry_AFFA(void);
static void b6_entry_B009(void);
static void b6_entry_B088(void);
static void b6_entry_B09B(void);
static void b6_entry_B0F2(void);
static void b6_entry_B12A(void);
static void b6_entry_B1A7(void);
static void b6_entry_B2D1(void);
static void b6_entry_B499(void);
static void b6_entry_B575(void);
static void b6_entry_B615(void);
static void b6_entry_B625(void);
static void b6_entry_B7ED(void);
static void b6_entry_B809(void);
static void b6_entry_B854(void);
static void b6_entry_B90B(void);
static void b6_entry_B929(void);
static void b6_entry_B9D1(void);
static void b6_entry_BA33(void);
static void b6_entry_BB81(void);
static void b6_LC475(void);
static void b6_LC484(void);
static void b6_LC86E(void);
static void b6_LCB4E(void);
static void b6_LCD36(void);
static void b6_LCD88(void);
static void b6_LCE18(void);
static void b6_LCE4D(void);
static void b6_LE1A4(void);
static void b6_LE1AA(void);
static void b6_LE1BC(void);
static void b6_LE1C5(void);
static void b6_LE25D(void);
static void b6_LE2AE(void);
static void b6_LE461(void);
static void b6_LE46C(void);
static void b6_LE65F(void);
static void b6_LE72A(void);
static void b6_LE747(void);
static void b6_LE79F(void);
static void b6_LE7D2(void);
static void b6_LE85D(void);
static void b6_LE8CE(void);
static void b6_LEA06(void);
static void b6_LEA67(void);
static void __attribute__((used)) b6_entry_8000(void) {
nmi_pc = 0x8000;
nmi_poll("b6_entry_8000");
nmi_poll("b6_entry_8000");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x02; S = (uint8_t)(S - 1);
b6_LE25D();
S = (uint8_t)(S + 2);
nmi_pc = 0x8003;
nmi_poll("b6_entry_8000");
nmi_pc = 0x8003;
nmi_poll("b6_entry_8000");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8005;
nmi_poll("b6_entry_8000");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8007;
nmi_poll("b6_entry_8000");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8009;
nmi_poll("b6_entry_8000");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_L804B(); return; }
nmi_pc = 0x800B;
nmi_poll("b6_entry_8000");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x800D;
nmi_poll("b6_entry_8000");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x800F;
nmi_poll("b6_entry_8000");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L801E(); return; }
nmi_pc = 0x8011;
nmi_poll("b6_entry_8000");
{ uint8_t _v = (uint8_t)(RD(0x1E) - 1); WR(0x1E, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8013;
nmi_poll("b6_entry_8000");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_entry_8038(); return; }
nmi_pc = 0x8015;
nmi_poll("b6_entry_8000");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8017;
nmi_poll("b6_entry_8000");
{ uint8_t _m = 0xFD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8019;
nmi_poll("b6_entry_8000");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x801B;
nmi_poll("b6_entry_8000");
nmi_poll("b6_entry_8000");
cycles += 3;
b6_entry_8038(); return;
nmi_pc = 0x801E;
nmi_poll("b6_entry_8000");
}
static void __attribute__((used)) b6_L801E(void) {
nmi_pc = 0x801E;
nmi_poll("b6_L801E");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8020;
nmi_poll("b6_L801E");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8022;
nmi_poll("b6_L801E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_entry_8038(); return; }
nmi_pc = 0x8024;
nmi_poll("b6_L801E");
{ uint8_t _v = (uint8_t)(RD(0x1E) - 1); WR(0x1E, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8026;
nmi_poll("b6_L801E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L804B(); return; }
nmi_pc = 0x8028;
nmi_poll("b6_L801E");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x802A;
nmi_poll("b6_L801E");
{ uint8_t _m = 0xEF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x802C;
nmi_poll("b6_L801E");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x802E;
nmi_poll("b6_L801E");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8030;
nmi_poll("b6_L801E");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8032;
nmi_poll("b6_L801E");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8034;
nmi_poll("b6_L801E");
A = 0x38; setZN(A);
cycles += 2;
nmi_pc = 0x8036;
nmi_poll("b6_L801E");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0x8038;
nmi_poll("b6_L801E");
b6_entry_8038();
return;
}
static void __attribute__((used)) b6_entry_8038(void) {
nmi_pc = 0x8038;
nmi_poll("b6_entry_8038");
A = RD(0xBF); setZN(A);
cycles += 3;
nmi_pc = 0x803A;
nmi_poll("b6_entry_8038");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8042(); return; }
nmi_pc = 0x803C;
nmi_poll("b6_entry_8038");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x803E;
nmi_poll("b6_entry_8038");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x8040;
nmi_poll("b6_entry_8038");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L804B(); return; }
nmi_pc = 0x8042;
nmi_poll("b6_entry_8038");
b6_L8042();
return;
}
static void __attribute__((used)) b6_L8042(void) {
nmi_pc = 0x8042;
nmi_poll("b6_L8042");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8044;
nmi_poll("b6_L8042");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8046;
nmi_poll("b6_L8042");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L804B(); return; }
nmi_pc = 0x8048;
nmi_poll("b6_L8042");
nmi_poll("b6_L8042");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x4A; S = (uint8_t)(S - 1);
b6_entry_8093();
S = (uint8_t)(S + 2);
nmi_pc = 0x804B;
nmi_poll("b6_L8042");
nmi_pc = 0x804B;
nmi_poll("b6_L8042");
b6_L804B();
return;
}
static void __attribute__((used)) b6_L804B(void) {
nmi_pc = 0x804B;
nmi_poll("b6_L804B");
nmi_poll("b6_L804B");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x4D; S = (uint8_t)(S - 1);
b6_entry_81EA();
S = (uint8_t)(S + 2);
nmi_pc = 0x804E;
nmi_poll("b6_L804B");
nmi_pc = 0x804E;
nmi_poll("b6_L804B");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8051;
nmi_poll("b6_L804B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8068(); return; }
nmi_pc = 0x8053;
nmi_poll("b6_L804B");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8055;
nmi_poll("b6_L804B");
nmi_poll("b6_L804B");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x57; S = (uint8_t)(S - 1);
b6_LE1A4();
S = (uint8_t)(S + 2);
nmi_pc = 0x8058;
nmi_poll("b6_L804B");
nmi_pc = 0x8058;
nmi_poll("b6_L804B");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x805A;
nmi_poll("b6_L804B");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x805C;
nmi_poll("b6_L804B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8065(); return; }
nmi_pc = 0x805E;
nmi_poll("b6_L804B");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x8061;
nmi_poll("b6_L804B");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8063;
nmi_poll("b6_L804B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8068(); return; }
nmi_pc = 0x8065;
nmi_poll("b6_L804B");
b6_L8065();
return;
}
static void __attribute__((used)) b6_L8065(void) {
nmi_pc = 0x8065;
nmi_poll("b6_L8065");
nmi_poll("b6_L8065");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x67; S = (uint8_t)(S - 1);
b6_entry_8304();
S = (uint8_t)(S + 2);
nmi_pc = 0x8068;
nmi_poll("b6_L8065");
nmi_pc = 0x8068;
nmi_poll("b6_L8065");
b6_L8068();
return;
}
static void __attribute__((used)) b6_L8068(void) {
nmi_pc = 0x8068;
nmi_poll("b6_L8068");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x806A;
nmi_poll("b6_L8068");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_L8082(); return; }
nmi_pc = 0x806C;
nmi_poll("b6_L8068");
A = RD(0xB0); setZN(A);
cycles += 3;
nmi_pc = 0x806E;
nmi_poll("b6_L8068");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8070;
nmi_poll("b6_L8068");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8078(); return; }
nmi_pc = 0x8072;
nmi_poll("b6_L8068");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8074;
nmi_poll("b6_L8068");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8076;
nmi_poll("b6_L8068");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L808F(); return; }
nmi_pc = 0x8078;
nmi_poll("b6_L8068");
b6_L8078();
return;
}
static void __attribute__((used)) b6_L8078(void) {
nmi_pc = 0x8078;
nmi_poll("b6_L8078");
{ uint8_t _v = (uint8_t)(RD(0x1F) - 1); WR(0x1F, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x807A;
nmi_poll("b6_L8078");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8082(); return; }
nmi_pc = 0x807C;
nmi_poll("b6_L8078");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x807E;
nmi_poll("b6_L8078");
WR(0xB9, A);
cycles += 3;
nmi_pc = 0x8080;
nmi_poll("b6_L8078");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L808F(); return; }
nmi_pc = 0x8082;
nmi_poll("b6_L8078");
b6_L8082();
return;
}
static void __attribute__((used)) b6_L8082(void) {
nmi_pc = 0x8082;
nmi_poll("b6_L8082");
nmi_poll("b6_L8082");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x84; S = (uint8_t)(S - 1);
b6_LE85D();
S = (uint8_t)(S + 2);
nmi_pc = 0x8085;
nmi_poll("b6_L8082");
nmi_pc = 0x8085;
nmi_poll("b6_L8082");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x8087;
nmi_poll("b6_L8082");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L808F(); return; }
nmi_pc = 0x8089;
nmi_poll("b6_L8082");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x808B;
nmi_poll("b6_L8082");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x808D;
nmi_poll("b6_L8082");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x808F;
nmi_poll("b6_L8082");
b6_L808F();
return;
}
static void __attribute__((used)) b6_L808F(void) {
nmi_pc = 0x808F;
nmi_poll("b6_L808F");
nmi_poll("b6_L808F");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x91; S = (uint8_t)(S - 1);
b6_LE2AE();
S = (uint8_t)(S + 2);
nmi_pc = 0x8092;
nmi_poll("b6_L808F");
nmi_pc = 0x8092;
nmi_poll("b6_L808F");
cycles += 6;
return;
nmi_pc = 0x8093;
nmi_poll("b6_L808F");
}
static void __attribute__((used)) b6_entry_8093(void) {
nmi_pc = 0x8093;
nmi_poll("b6_entry_8093");
nmi_poll("b6_entry_8093");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x95; S = (uint8_t)(S - 1);
b6_entry_818A();
S = (uint8_t)(S + 2);
nmi_pc = 0x8096;
nmi_poll("b6_entry_8093");
nmi_pc = 0x8096;
nmi_poll("b6_entry_8093");
nmi_poll("b6_entry_8093");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x98; S = (uint8_t)(S - 1);
b6_entry_81D2();
S = (uint8_t)(S + 2);
nmi_pc = 0x8099;
nmi_poll("b6_entry_8093");
nmi_pc = 0x8099;
nmi_poll("b6_entry_8093");
A = RD(0x0162); setZN(A);
cycles += 4;
nmi_pc = 0x809C;
nmi_poll("b6_entry_8093");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x809E;
nmi_poll("b6_entry_8093");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b6_L8111(); return; }
nmi_pc = 0x80A0;
nmi_poll("b6_entry_8093");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80A2;
nmi_poll("b6_entry_8093");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L80AD(); return; }
nmi_pc = 0x80A4;
nmi_poll("b6_entry_8093");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x80A6;
nmi_poll("b6_entry_8093");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80A8;
nmi_poll("b6_entry_8093");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L80AD(); return; }
nmi_pc = 0x80AA;
nmi_poll("b6_entry_8093");
nmi_poll("b6_entry_8093");
cycles += 3;
b6_entry_816E(); return;
nmi_pc = 0x80AD;
nmi_poll("b6_entry_8093");
}
static void __attribute__((used)) b6_L80AD(void) {
nmi_pc = 0x80AD;
nmi_poll("b6_L80AD");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x80AF;
nmi_poll("b6_L80AD");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80B1;
nmi_poll("b6_L80AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L8111(); return; }
nmi_pc = 0x80B3;
nmi_poll("b6_L80AD");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x80B5;
nmi_poll("b6_L80AD");
{ uint8_t _m = 0x38; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80B7;
nmi_poll("b6_L80AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L8106(); return; }
nmi_pc = 0x80B9;
nmi_poll("b6_L80AD");
A = RD(0x0162); setZN(A);
cycles += 4;
nmi_pc = 0x80BC;
nmi_poll("b6_L80AD");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80BE;
nmi_poll("b6_L80AD");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x80C0;
nmi_poll("b6_L80AD");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b6_L8132(); return; }
nmi_pc = 0x80C2;
nmi_poll("b6_L80AD");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x80C4;
nmi_poll("b6_L80AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L8105(); return; }
nmi_pc = 0x80C6;
nmi_poll("b6_L80AD");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x80C8;
nmi_poll("b6_L80AD");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80CA;
nmi_poll("b6_L80AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L80E6(); return; }
nmi_pc = 0x80CC;
nmi_poll("b6_L80AD");
A = RD(0x051C); setZN(A);
cycles += 4;
nmi_pc = 0x80CF;
nmi_poll("b6_L80AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L80E6(); return; }
nmi_pc = 0x80D1;
nmi_poll("b6_L80AD");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x80D3;
nmi_poll("b6_L80AD");
WR(0x051C, A);
cycles += 4;
nmi_pc = 0x80D6;
nmi_poll("b6_L80AD");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x80D8;
nmi_poll("b6_L80AD");
{ uint8_t _m = 0x08; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80DA;
nmi_poll("b6_L80AD");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x80DC;
nmi_poll("b6_L80AD");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x80DE;
nmi_poll("b6_L80AD");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80E0;
nmi_poll("b6_L80AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L80E6(); return; }
nmi_pc = 0x80E2;
nmi_poll("b6_L80AD");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x80E4;
nmi_poll("b6_L80AD");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b6_L8103(); return; }
nmi_pc = 0x80E6;
nmi_poll("b6_L80AD");
b6_L80E6();
return;
}
static void __attribute__((used)) b6_L80E6(void) {
nmi_pc = 0x80E6;
nmi_poll("b6_L80E6");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x80E8;
nmi_poll("b6_L80E6");
{ uint8_t _m = 0xE8; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x80EA;
nmi_poll("b6_L80E6");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L80F4(); return; }
nmi_pc = 0x80EC;
nmi_poll("b6_L80E6");
{ uint8_t _m = 0x40; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x80EE;
nmi_poll("b6_L80E6");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L80F4(); return; }
nmi_pc = 0x80F0;
nmi_poll("b6_L80E6");
A = 0xEA; setZN(A);
cycles += 2;
nmi_pc = 0x80F2;
nmi_poll("b6_L80E6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L8103(); return; }
nmi_pc = 0x80F4;
nmi_poll("b6_L80E6");
b6_L80F4();
return;
}
static void __attribute__((used)) b6_L80F4(void) {
nmi_pc = 0x80F4;
nmi_poll("b6_L80F4");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x80F6;
nmi_poll("b6_L80F4");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x80F8;
nmi_poll("b6_L80F4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L80FE(); return; }
nmi_pc = 0x80FA;
nmi_poll("b6_L80F4");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0x80FC;
nmi_poll("b6_L80F4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L8100(); return; }
nmi_pc = 0x80FE;
nmi_poll("b6_L80F4");
b6_L80FE();
return;
}
static void __attribute__((used)) b6_L80FE(void) {
nmi_pc = 0x80FE;
nmi_poll("b6_L80FE");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x8100;
nmi_poll("b6_L80FE");
b6_L8100();
return;
}
static void __attribute__((used)) b6_L8100(void) {
nmi_pc = 0x8100;
nmi_poll("b6_L8100");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8101;
nmi_poll("b6_L8100");
{ uint8_t _m = RD(0x14); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x8103;
nmi_poll("b6_L8100");
b6_L8103();
return;
}
static void __attribute__((used)) b6_L8103(void) {
nmi_pc = 0x8103;
nmi_poll("b6_L8103");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x8105;
nmi_poll("b6_L8103");
b6_L8105();
return;
}
static void __attribute__((used)) b6_L8105(void) {
nmi_pc = 0x8105;
nmi_poll("b6_L8105");
cycles += 6;
return;
nmi_pc = 0x8106;
nmi_poll("b6_L8105");
}
static void __attribute__((used)) b6_L8106(void) {
nmi_pc = 0x8106;
nmi_poll("b6_L8106");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8108;
nmi_poll("b6_L8106");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x810A;
nmi_poll("b6_L8106");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8110(); return; }
nmi_pc = 0x810C;
nmi_poll("b6_L8106");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x810E;
nmi_poll("b6_L8106");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x8110;
nmi_poll("b6_L8106");
b6_L8110();
return;
}
static void __attribute__((used)) b6_L8110(void) {
nmi_pc = 0x8110;
nmi_poll("b6_L8110");
cycles += 6;
return;
nmi_pc = 0x8111;
nmi_poll("b6_L8110");
}
static void __attribute__((used)) b6_L8111(void) {
nmi_pc = 0x8111;
nmi_poll("b6_L8111");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8113;
nmi_poll("b6_L8111");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8115;
nmi_poll("b6_L8111");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8105(); return; }
nmi_pc = 0x8117;
nmi_poll("b6_L8111");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8119;
nmi_poll("b6_L8111");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x811B;
nmi_poll("b6_L8111");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L812E(); return; }
nmi_pc = 0x811D;
nmi_poll("b6_L8111");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x811F;
nmi_poll("b6_L8111");
{ uint8_t _m = 0x38; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8121;
nmi_poll("b6_L8111");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L812E(); return; }
nmi_pc = 0x8123;
nmi_poll("b6_L8111");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x8125;
nmi_poll("b6_L8111");
WR(0x051C, A);
cycles += 4;
nmi_pc = 0x8128;
nmi_poll("b6_L8111");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x812A;
nmi_poll("b6_L8111");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x812C;
nmi_poll("b6_L8111");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x812E;
nmi_poll("b6_L8111");
b6_L812E();
return;
}
static void __attribute__((used)) b6_L812E(void) {
nmi_pc = 0x812E;
nmi_poll("b6_L812E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8130;
nmi_poll("b6_L812E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8103(); return; }
nmi_pc = 0x8132;
nmi_poll("b6_L812E");
b6_L8132();
return;
}
static void __attribute__((used)) b6_L8132(void) {
nmi_pc = 0x8132;
nmi_poll("b6_L8132");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8134;
nmi_poll("b6_L8132");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8136;
nmi_poll("b6_L8132");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8152(); return; }
nmi_pc = 0x8138;
nmi_poll("b6_L8132");
A = RD(0x051C); setZN(A);
cycles += 4;
nmi_pc = 0x813B;
nmi_poll("b6_L8132");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8152(); return; }
nmi_pc = 0x813D;
nmi_poll("b6_L8132");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x813F;
nmi_poll("b6_L8132");
WR(0x051C, A);
cycles += 4;
nmi_pc = 0x8142;
nmi_poll("b6_L8132");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8144;
nmi_poll("b6_L8132");
{ uint8_t _m = 0x08; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8146;
nmi_poll("b6_L8132");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8148;
nmi_poll("b6_L8132");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x814A;
nmi_poll("b6_L8132");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x814C;
nmi_poll("b6_L8132");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8152(); return; }
nmi_pc = 0x814E;
nmi_poll("b6_L8132");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8150;
nmi_poll("b6_L8132");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8103(); return; }
nmi_pc = 0x8152;
nmi_poll("b6_L8132");
b6_L8152();
return;
}
static void __attribute__((used)) b6_L8152(void) {
nmi_pc = 0x8152;
nmi_poll("b6_L8152");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x8154;
nmi_poll("b6_L8152");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8156;
nmi_poll("b6_L8152");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L8166(); return; }
nmi_pc = 0x8158;
nmi_poll("b6_L8152");
b6_L8158();
return;
}
static void __attribute__((used)) b6_L8158(void) {
nmi_pc = 0x8158;
nmi_poll("b6_L8158");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x815A;
nmi_poll("b6_L8158");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x815C;
nmi_poll("b6_L8158");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8162(); return; }
nmi_pc = 0x815E;
nmi_poll("b6_L8158");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x8160;
nmi_poll("b6_L8158");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8100(); return; }
nmi_pc = 0x8162;
nmi_poll("b6_L8158");
b6_L8162();
return;
}
static void __attribute__((used)) b6_L8162(void) {
nmi_pc = 0x8162;
nmi_poll("b6_L8162");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x8164;
nmi_poll("b6_L8162");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8100(); return; }
nmi_pc = 0x8166;
nmi_poll("b6_L8162");
b6_L8166();
return;
}
static void __attribute__((used)) b6_L8166(void) {
nmi_pc = 0x8166;
nmi_poll("b6_L8166");
{ uint8_t _m = 0xC0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8168;
nmi_poll("b6_L8166");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L8158(); return; }
nmi_pc = 0x816A;
nmi_poll("b6_L8166");
A = 0x16; setZN(A);
cycles += 2;
nmi_pc = 0x816C;
nmi_poll("b6_L8166");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8103(); return; }
nmi_pc = 0x816E;
nmi_poll("b6_L8166");
b6_entry_816E();
return;
}
static void __attribute__((used)) b6_entry_816E(void) {
nmi_pc = 0x816E;
nmi_poll("b6_entry_816E");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8170;
nmi_poll("b6_entry_816E");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8172;
nmi_poll("b6_entry_816E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8185(); return; }
nmi_pc = 0x8174;
nmi_poll("b6_entry_816E");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8176;
nmi_poll("b6_entry_816E");
{ uint8_t _m = 0x38; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8178;
nmi_poll("b6_entry_816E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8185(); return; }
nmi_pc = 0x817A;
nmi_poll("b6_entry_816E");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x817C;
nmi_poll("b6_entry_816E");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x817E;
nmi_poll("b6_entry_816E");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8180;
nmi_poll("b6_entry_816E");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x8182;
nmi_poll("b6_entry_816E");
WR(0x051C, A);
cycles += 4;
nmi_pc = 0x8185;
nmi_poll("b6_entry_816E");
b6_L8185();
return;
}
static void __attribute__((used)) b6_L8185(void) {
nmi_pc = 0x8185;
nmi_poll("b6_L8185");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8187;
nmi_poll("b6_L8185");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x8189;
nmi_poll("b6_L8185");
cycles += 6;
return;
nmi_pc = 0x818A;
nmi_poll("b6_L8185");
}
static void __attribute__((used)) b6_entry_818A(void) {
nmi_pc = 0x818A;
nmi_poll("b6_entry_818A");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x818C;
nmi_poll("b6_entry_818A");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x818E;
nmi_poll("b6_entry_818A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L81A6(); return; }
nmi_pc = 0x8190;
nmi_poll("b6_entry_818A");
A = RD(0x51); setZN(A);
cycles += 3;
nmi_pc = 0x8192;
nmi_poll("b6_entry_818A");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_L81CC(); return; }
nmi_pc = 0x8194;
nmi_poll("b6_entry_818A");
A = RD(0x0162); setZN(A);
cycles += 4;
nmi_pc = 0x8197;
nmi_poll("b6_entry_818A");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_L81CD(); return; }
nmi_pc = 0x8199;
nmi_poll("b6_entry_818A");
A = RD(0x51); setZN(A);
cycles += 3;
nmi_pc = 0x819B;
nmi_poll("b6_entry_818A");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x819D;
nmi_poll("b6_entry_818A");
{ uint8_t _m = 0x0B; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x819F;
nmi_poll("b6_entry_818A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L81CC(); return; }
nmi_pc = 0x81A1;
nmi_poll("b6_entry_818A");
{ uint8_t _v = (uint8_t)(RD(0x51) + 1); WR(0x51, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x81A3;
nmi_poll("b6_entry_818A");
nmi_poll("b6_entry_818A");
cycles += 3;
b6_entry_81C8(); return;
nmi_pc = 0x81A6;
nmi_poll("b6_entry_818A");
}
static void __attribute__((used)) b6_L81A6(void) {
nmi_pc = 0x81A6;
nmi_poll("b6_L81A6");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x81A8;
nmi_poll("b6_L81A6");
{ uint8_t _m = 0x38; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81AA;
nmi_poll("b6_L81A6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L81CC(); return; }
nmi_pc = 0x81AC;
nmi_poll("b6_L81A6");
nmi_poll("b6_L81A6");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xAE; S = (uint8_t)(S - 1);
b6_LC86E();
S = (uint8_t)(S + 2);
nmi_pc = 0x81AF;
nmi_poll("b6_L81A6");
nmi_pc = 0x81AF;
nmi_poll("b6_L81A6");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81B1;
nmi_poll("b6_L81A6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L81CC(); return; }
nmi_pc = 0x81B3;
nmi_poll("b6_L81A6");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x81B5;
nmi_poll("b6_L81A6");
WR(0x017A, A);
cycles += 4;
nmi_pc = 0x81B8;
nmi_poll("b6_L81A6");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x81BA;
nmi_poll("b6_L81A6");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81BC;
nmi_poll("b6_L81A6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L81C4(); return; }
nmi_pc = 0x81BE;
nmi_poll("b6_L81A6");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x81C0;
nmi_poll("b6_L81A6");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81C2;
nmi_poll("b6_L81A6");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x81C4;
nmi_poll("b6_L81A6");
b6_L81C4();
return;
}
static void __attribute__((used)) b6_L81C4(void) {
nmi_pc = 0x81C4;
nmi_poll("b6_L81C4");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0x81C6;
nmi_poll("b6_L81C4");
WR(0x51, A);
cycles += 3;
nmi_pc = 0x81C8;
nmi_poll("b6_L81C4");
b6_entry_81C8();
return;
}
static void __attribute__((used)) b6_entry_81C8(void) {
nmi_pc = 0x81C8;
nmi_poll("b6_entry_81C8");
A = 0xCC; setZN(A);
cycles += 2;
nmi_pc = 0x81CA;
nmi_poll("b6_entry_81C8");
WR(0x15, A);
cycles += 3;
nmi_pc = 0x81CC;
nmi_poll("b6_entry_81C8");
b6_L81CC();
return;
}
static void __attribute__((used)) b6_L81CC(void) {
nmi_pc = 0x81CC;
nmi_poll("b6_L81CC");
cycles += 6;
return;
nmi_pc = 0x81CD;
nmi_poll("b6_L81CC");
}
static void __attribute__((used)) b6_L81CD(void) {
nmi_pc = 0x81CD;
nmi_poll("b6_L81CD");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x81CF;
nmi_poll("b6_L81CD");
WR(0x51, A);
cycles += 3;
nmi_pc = 0x81D1;
nmi_poll("b6_L81CD");
cycles += 6;
return;
nmi_pc = 0x81D2;
nmi_poll("b6_L81CD");
}
static void __attribute__((used)) b6_entry_81D2(void) {
nmi_pc = 0x81D2;
nmi_poll("b6_entry_81D2");
A = RD(0x52); setZN(A);
cycles += 3;
nmi_pc = 0x81D4;
nmi_poll("b6_entry_81D2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L81D9(); return; }
nmi_pc = 0x81D6;
nmi_poll("b6_entry_81D2");
{ uint8_t _v = (uint8_t)(RD(0x52) - 1); WR(0x52, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x81D8;
nmi_poll("b6_entry_81D2");
cycles += 6;
return;
nmi_pc = 0x81D9;
nmi_poll("b6_entry_81D2");
}
static void __attribute__((used)) b6_L81D9(void) {
b6_L81D9_top:;
nmi_pc = 0x81D9;
nmi_poll("b6_L81D9");
A = RD(0xB8); setZN(A);
cycles += 3;
nmi_pc = 0x81DB;
nmi_poll("b6_L81D9");
nmi_poll("b6_L81D9");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xDD; S = (uint8_t)(S - 1);
b6_LCD36(); return;
nmi_pc = 0x81DE;
nmi_poll("b6_L81D9");
nmi_pc = 0x81DE;
nmi_poll("b6_L81D9");
nmi_poll("b6_L81D9");
cycles += 3;
goto b6_L81D9_top;
nmi_pc = 0x81E1;
nmi_poll("b6_L81D9");
}
static void __attribute__((used)) b6_entry_81EA(void) {
nmi_pc = 0x81EA;
nmi_poll("b6_entry_81EA");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x81EC;
nmi_poll("b6_entry_81EA");
{ uint8_t _m = 0xFB; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x81EE;
nmi_poll("b6_entry_81EA");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x81F0;
nmi_poll("b6_entry_81EA");
nmi_poll("b6_entry_81EA");
cycles += 6;
stk[S] = 0x81; S = (uint8_t)(S - 1);
stk[S] = 0xF2; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x81F3;
nmi_poll("b6_entry_81EA");
nmi_pc = 0x81F3;
nmi_poll("b6_entry_81EA");
A = RD(0xBA); setZN(A);
cycles += 3;
nmi_pc = 0x81F5;
nmi_poll("b6_entry_81EA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L81FA(); return; }
nmi_pc = 0x81F7;
nmi_poll("b6_entry_81EA");
nmi_poll("b6_entry_81EA");
cycles += 3;
b6_entry_8284(); return;
nmi_pc = 0x81FA;
nmi_poll("b6_entry_81EA");
}
static void __attribute__((used)) b6_L81FA(void) {
nmi_pc = 0x81FA;
nmi_poll("b6_L81FA");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x81FC;
nmi_poll("b6_L81FA");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b6_L8213(); return; }
nmi_pc = 0x81FE;
nmi_poll("b6_L81FA");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0x8200;
nmi_poll("b6_L81FA");
{ uint8_t _m = 0x11; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8202;
nmi_poll("b6_L81FA");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L820C(); return; }
nmi_pc = 0x8204;
nmi_poll("b6_L81FA");
{ uint8_t _m = 0xF1; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8206;
nmi_poll("b6_L81FA");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L8213(); return; }
nmi_pc = 0x8208;
nmi_poll("b6_L81FA");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0x820A;
nmi_poll("b6_L81FA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L820E(); return; }
nmi_pc = 0x820C;
nmi_poll("b6_L81FA");
b6_L820C();
return;
}
static void __attribute__((used)) b6_L820C(void) {
nmi_pc = 0x820C;
nmi_poll("b6_L820C");
A = 0x11; setZN(A);
cycles += 2;
nmi_pc = 0x820E;
nmi_poll("b6_L820C");
b6_L820E();
return;
}
static void __attribute__((used)) b6_L820E(void) {
nmi_pc = 0x820E;
nmi_poll("b6_L820E");
WR(0x16, A);
cycles += 3;
nmi_pc = 0x8210;
nmi_poll("b6_L820E");
nmi_poll("b6_L820E");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b6_entry_82E0();
S = (uint8_t)(S + 2);
nmi_pc = 0x8213;
nmi_poll("b6_L820E");
nmi_pc = 0x8213;
nmi_poll("b6_L820E");
b6_L8213();
return;
}
static void __attribute__((used)) b6_L8213(void) {
nmi_pc = 0x8213;
nmi_poll("b6_L8213");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0x8215;
nmi_poll("b6_L8213");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8217;
nmi_poll("b6_L8213");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0x8219;
nmi_poll("b6_L8213");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x821B;
nmi_poll("b6_L8213");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0x821C;
nmi_poll("b6_L8213");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x821E;
nmi_poll("b6_L8213");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8247(); return; }
nmi_pc = 0x8220;
nmi_poll("b6_L8213");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x8222;
nmi_poll("b6_L8213");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8247(); return; }
nmi_pc = 0x8224;
nmi_poll("b6_L8213");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_L823A(); return; }
nmi_pc = 0x8226;
nmi_poll("b6_L8213");
A = RD(0x0177); setZN(A);
cycles += 4;
nmi_pc = 0x8229;
nmi_poll("b6_L8213");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x822B;
nmi_poll("b6_L8213");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8247(); return; }
nmi_pc = 0x822D;
nmi_poll("b6_L8213");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0x822F;
nmi_poll("b6_L8213");
{ uint8_t _m = 0x68; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8231;
nmi_poll("b6_L8213");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8235(); return; }
nmi_pc = 0x8233;
nmi_poll("b6_L8213");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L8247(); return; }
nmi_pc = 0x8235;
nmi_poll("b6_L8213");
b6_L8235();
return;
}
static void __attribute__((used)) b6_L8235(void) {
nmi_pc = 0x8235;
nmi_poll("b6_L8235");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x8237;
nmi_poll("b6_L8235");
nmi_poll("b6_L8235");
cycles += 3;
b6_L8249(); return;
nmi_pc = 0x823A;
nmi_poll("b6_L8235");
}
static void __attribute__((used)) b6_L823A(void) {
nmi_pc = 0x823A;
nmi_poll("b6_L823A");
A = RD(0x0177); setZN(A);
cycles += 4;
nmi_pc = 0x823D;
nmi_poll("b6_L823A");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x823F;
nmi_poll("b6_L823A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8247(); return; }
nmi_pc = 0x8241;
nmi_poll("b6_L823A");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0x8243;
nmi_poll("b6_L823A");
{ uint8_t _m = 0x98; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8245;
nmi_poll("b6_L823A");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L8235(); return; }
nmi_pc = 0x8247;
nmi_poll("b6_L823A");
b6_L8247();
return;
}
static void __attribute__((used)) b6_L8247(void) {
nmi_pc = 0x8247;
nmi_poll("b6_L8247");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8249;
nmi_poll("b6_L8247");
b6_L8249();
return;
}
static void __attribute__((used)) b6_L8249(void) {
nmi_pc = 0x8249;
nmi_poll("b6_L8249");
WR(0x34, A);
cycles += 3;
nmi_pc = 0x824B;
nmi_poll("b6_L8249");
A = RD(0x31); setZN(A);
cycles += 3;
nmi_pc = 0x824D;
nmi_poll("b6_L8249");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x824F;
nmi_poll("b6_L8249");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0x8251;
nmi_poll("b6_L8249");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8253;
nmi_poll("b6_L8249");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0x8254;
nmi_poll("b6_L8249");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8256;
nmi_poll("b6_L8249");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L827F(); return; }
nmi_pc = 0x8258;
nmi_poll("b6_L8249");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x825A;
nmi_poll("b6_L8249");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L827F(); return; }
nmi_pc = 0x825C;
nmi_poll("b6_L8249");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_L8272(); return; }
nmi_pc = 0x825E;
nmi_poll("b6_L8249");
A = RD(0x0177); setZN(A);
cycles += 4;
nmi_pc = 0x8261;
nmi_poll("b6_L8249");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8263;
nmi_poll("b6_L8249");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L827F(); return; }
nmi_pc = 0x8265;
nmi_poll("b6_L8249");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0x8267;
nmi_poll("b6_L8249");
{ uint8_t _m = 0x98; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8269;
nmi_poll("b6_L8249");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L826D(); return; }
nmi_pc = 0x826B;
nmi_poll("b6_L8249");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L827F(); return; }
nmi_pc = 0x826D;
nmi_poll("b6_L8249");
b6_L826D();
return;
}
static void __attribute__((used)) b6_L826D(void) {
nmi_pc = 0x826D;
nmi_poll("b6_L826D");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x826F;
nmi_poll("b6_L826D");
nmi_poll("b6_L826D");
cycles += 3;
b6_L8281(); return;
nmi_pc = 0x8272;
nmi_poll("b6_L826D");
}
static void __attribute__((used)) b6_L8272(void) {
nmi_pc = 0x8272;
nmi_poll("b6_L8272");
A = RD(0x0177); setZN(A);
cycles += 4;
nmi_pc = 0x8275;
nmi_poll("b6_L8272");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8277;
nmi_poll("b6_L8272");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L827F(); return; }
nmi_pc = 0x8279;
nmi_poll("b6_L8272");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0x827B;
nmi_poll("b6_L8272");
{ uint8_t _m = 0x68; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x827D;
nmi_poll("b6_L8272");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L826D(); return; }
nmi_pc = 0x827F;
nmi_poll("b6_L8272");
b6_L827F();
return;
}
static void __attribute__((used)) b6_L827F(void) {
nmi_pc = 0x827F;
nmi_poll("b6_L827F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8281;
nmi_poll("b6_L827F");
b6_L8281();
return;
}
static void __attribute__((used)) b6_L8281(void) {
nmi_pc = 0x8281;
nmi_poll("b6_L8281");
WR(0x35, A);
cycles += 3;
nmi_pc = 0x8283;
nmi_poll("b6_L8281");
cycles += 6;
return;
nmi_pc = 0x8284;
nmi_poll("b6_L8281");
}
static void __attribute__((used)) b6_entry_8284(void) {
nmi_pc = 0x8284;
nmi_poll("b6_entry_8284");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x8286;
nmi_poll("b6_entry_8284");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x8287;
nmi_poll("b6_entry_8284");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0x8289;
nmi_poll("b6_entry_8284");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x828B;
nmi_poll("b6_entry_8284");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L8295(); return; }
nmi_pc = 0x828D;
nmi_poll("b6_entry_8284");
{ uint8_t _m = 0xE9; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x828F;
nmi_poll("b6_entry_8284");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L82DC(); return; }
nmi_pc = 0x8291;
nmi_poll("b6_entry_8284");
A = 0xE8; setZN(A);
cycles += 2;
nmi_pc = 0x8293;
nmi_poll("b6_entry_8284");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L829B(); return; }
nmi_pc = 0x8295;
nmi_poll("b6_entry_8284");
b6_L8295();
return;
}
static void __attribute__((used)) b6_L8295(void) {
nmi_pc = 0x8295;
nmi_poll("b6_L8295");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x8297;
nmi_poll("b6_L8295");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x8299;
nmi_poll("b6_L8295");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x829B;
nmi_poll("b6_L8295");
b6_L829B();
return;
}
static void __attribute__((used)) b6_L829B(void) {
nmi_pc = 0x829B;
nmi_poll("b6_L829B");
WR(0x16, A);
cycles += 3;
nmi_pc = 0x829D;
nmi_poll("b6_L829B");
nmi_poll("b6_L829B");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0x9F; S = (uint8_t)(S - 1);
b6_entry_82E0();
S = (uint8_t)(S + 2);
nmi_pc = 0x82A0;
nmi_poll("b6_L829B");
nmi_pc = 0x82A0;
nmi_poll("b6_L829B");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x82A3;
nmi_poll("b6_L829B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L82C3(); return; }
nmi_pc = 0x82A5;
nmi_poll("b6_L829B");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0x82A7;
nmi_poll("b6_L829B");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0x82A9;
nmi_poll("b6_L829B");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0x82AB;
nmi_poll("b6_L829B");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0x82AD;
nmi_poll("b6_L829B");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0x82AF;
nmi_poll("b6_L829B");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0x82B1;
nmi_poll("b6_L829B");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x82B3;
nmi_poll("b6_L829B");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0x82B5;
nmi_poll("b6_L829B");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x82B7;
nmi_poll("b6_L829B");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0x82B9;
nmi_poll("b6_L829B");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x82BB;
nmi_poll("b6_L829B");
nmi_poll("b6_L829B");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xBD; S = (uint8_t)(S - 1);
b6_LCE4D();
S = (uint8_t)(S + 2);
nmi_pc = 0x82BE;
nmi_poll("b6_L829B");
nmi_pc = 0x82BE;
nmi_poll("b6_L829B");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x82C1;
nmi_poll("b6_L829B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L82DC(); return; }
nmi_pc = 0x82C3;
nmi_poll("b6_L829B");
b6_L82C3();
return;
}
static void __attribute__((used)) b6_L82C3(void) {
nmi_pc = 0x82C3;
nmi_poll("b6_L82C3");
A = 0x24; setZN(A);
cycles += 2;
nmi_pc = 0x82C5;
nmi_poll("b6_L82C3");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0x82C7;
nmi_poll("b6_L82C3");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0x82C9;
nmi_poll("b6_L82C3");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0x82CB;
nmi_poll("b6_L82C3");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x82CD;
nmi_poll("b6_L82C3");
nmi_poll("b6_L82C3");
cycles += 6;
stk[S] = 0x82; S = (uint8_t)(S - 1);
stk[S] = 0xCF; S = (uint8_t)(S - 1);
b6_LEA06();
S = (uint8_t)(S + 2);
nmi_pc = 0x82D0;
nmi_poll("b6_L82C3");
nmi_pc = 0x82D0;
nmi_poll("b6_L82C3");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x82D2;
nmi_poll("b6_L82C3");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x82D4;
nmi_poll("b6_L82C3");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x82D6;
nmi_poll("b6_L82C3");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x82D8;
nmi_poll("b6_L82C3");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0x82DA;
nmi_poll("b6_L82C3");
{ uint8_t _v = (uint8_t)(RD(0x53) - 1); WR(0x53, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x82DC;
nmi_poll("b6_L82C3");
b6_L82DC();
return;
}
static void __attribute__((used)) b6_L82DC(void) {
nmi_pc = 0x82DC;
nmi_poll("b6_L82DC");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x82DD;
nmi_poll("b6_L82DC");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x82DF;
nmi_poll("b6_L82DC");
cycles += 6;
return;
nmi_pc = 0x82E0;
nmi_poll("b6_L82DC");
}
static void __attribute__((used)) b6_entry_82E0(void) {
nmi_pc = 0x82E0;
nmi_poll("b6_entry_82E0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x82E2;
nmi_poll("b6_entry_82E0");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x82E4;
nmi_poll("b6_entry_82E0");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0x82E6;
nmi_poll("b6_entry_82E0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x82E7;
nmi_poll("b6_entry_82E0");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x82E9;
nmi_poll("b6_entry_82E0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x82EA;
nmi_poll("b6_entry_82E0");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x82EC;
nmi_poll("b6_entry_82E0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x82ED;
nmi_poll("b6_entry_82E0");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x82EF;
nmi_poll("b6_entry_82E0");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x82F0;
nmi_poll("b6_entry_82E0");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x82F2;
nmi_poll("b6_entry_82E0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x82F3;
nmi_poll("b6_entry_82E0");
{ uint8_t _m = RD(0x31); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x82F5;
nmi_poll("b6_entry_82E0");
WR(0x11, A);
cycles += 3;
nmi_pc = 0x82F7;
nmi_poll("b6_entry_82E0");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0x82F9;
nmi_poll("b6_entry_82E0");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x82FB;
nmi_poll("b6_entry_82E0");
WR(0x10, A);
cycles += 3;
nmi_pc = 0x82FD;
nmi_poll("b6_entry_82E0");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x82FF;
nmi_poll("b6_entry_82E0");
{ uint8_t _m = 0x04; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8301;
nmi_poll("b6_entry_82E0");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8303;
nmi_poll("b6_entry_82E0");
cycles += 6;
return;
nmi_pc = 0x8304;
nmi_poll("b6_entry_82E0");
}
static void __attribute__((used)) b6_entry_8304(void) {
nmi_pc = 0x8304;
nmi_poll("b6_entry_8304");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8306;
nmi_poll("b6_entry_8304");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_L830B(); return; }
nmi_pc = 0x8308;
nmi_poll("b6_entry_8304");
nmi_poll("b6_entry_8304");
cycles += 3;
b6_entry_8426(); return;
nmi_pc = 0x830B;
nmi_poll("b6_entry_8304");
}
static void __attribute__((used)) b6_L830B(void) {
nmi_pc = 0x830B;
nmi_poll("b6_L830B");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x830D;
nmi_poll("b6_L830B");
{ uint8_t _m = 0x30; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x830F;
nmi_poll("b6_L830B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L832F(); return; }
nmi_pc = 0x8311;
nmi_poll("b6_L830B");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8313;
nmi_poll("b6_L830B");
{ uint8_t _m = 0x1C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8315;
nmi_poll("b6_L830B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L835D(); return; }
nmi_pc = 0x8317;
nmi_poll("b6_L830B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8319;
nmi_poll("b6_L830B");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0x831B;
nmi_poll("b6_L830B");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x831D;
nmi_poll("b6_L830B");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x831F;
nmi_poll("b6_L830B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8358(); return; }
nmi_pc = 0x8321;
nmi_poll("b6_L830B");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8323;
nmi_poll("b6_L830B");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8325;
nmi_poll("b6_L830B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L832A(); return; }
nmi_pc = 0x8327;
nmi_poll("b6_L830B");
nmi_poll("b6_L830B");
cycles += 3;
b6_entry_83CF(); return;
nmi_pc = 0x832A;
nmi_poll("b6_L830B");
}
static void __attribute__((used)) b6_L832A(void) {
nmi_pc = 0x832A;
nmi_poll("b6_L832A");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x832C;
nmi_poll("b6_L832A");
nmi_poll("b6_L832A");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x832F;
nmi_poll("b6_L832A");
}
static void __attribute__((used)) b6_L832F(void) {
nmi_pc = 0x832F;
nmi_poll("b6_L832F");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8331;
nmi_poll("b6_L832F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8336(); return; }
nmi_pc = 0x8333;
nmi_poll("b6_L832F");
nmi_poll("b6_L832F");
cycles += 3;
b6_L8416(); return;
nmi_pc = 0x8336;
nmi_poll("b6_L832F");
}
static void __attribute__((used)) b6_L8336(void) {
nmi_pc = 0x8336;
nmi_poll("b6_L8336");
{ uint8_t _v = (uint8_t)(RD(0x051C) - 1); WR(0x051C, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x8339;
nmi_poll("b6_L8336");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8353(); return; }
nmi_pc = 0x833B;
nmi_poll("b6_L8336");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x833D;
nmi_poll("b6_L8336");
{ uint8_t _m = 0xEF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x833F;
nmi_poll("b6_L8336");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8341;
nmi_poll("b6_L8336");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8343;
nmi_poll("b6_L8336");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8345;
nmi_poll("b6_L8336");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L834D(); return; }
nmi_pc = 0x8347;
nmi_poll("b6_L8336");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8349;
nmi_poll("b6_L8336");
{ uint8_t _m = 0x08; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x834B;
nmi_poll("b6_L8336");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8351(); return; }
nmi_pc = 0x834D;
nmi_poll("b6_L8336");
b6_L834D();
return;
}
static void __attribute__((used)) b6_L834D(void) {
nmi_pc = 0x834D;
nmi_poll("b6_L834D");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x834F;
nmi_poll("b6_L834D");
{ uint8_t _m = 0xF7; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8351;
nmi_poll("b6_L834D");
b6_L8351();
return;
}
static void __attribute__((used)) b6_L8351(void) {
nmi_pc = 0x8351;
nmi_poll("b6_L8351");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8353;
nmi_poll("b6_L8351");
b6_L8353();
return;
}
static void __attribute__((used)) b6_L8353(void) {
nmi_pc = 0x8353;
nmi_poll("b6_L8353");
A = 0x11; setZN(A);
cycles += 2;
nmi_pc = 0x8355;
nmi_poll("b6_L8353");
nmi_poll("b6_L8353");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x8358;
nmi_poll("b6_L8353");
}
static void __attribute__((used)) b6_L8358(void) {
nmi_pc = 0x8358;
nmi_poll("b6_L8358");
A = 0x0E; setZN(A);
cycles += 2;
nmi_pc = 0x835A;
nmi_poll("b6_L8358");
nmi_poll("b6_L8358");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x835D;
nmi_poll("b6_L8358");
}
static void __attribute__((used)) b6_L835D(void) {
nmi_pc = 0x835D;
nmi_poll("b6_L835D");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x835F;
nmi_poll("b6_L835D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L83A8(); return; }
nmi_pc = 0x8361;
nmi_poll("b6_L835D");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8363;
nmi_poll("b6_L835D");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8365;
nmi_poll("b6_L835D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8370(); return; }
nmi_pc = 0x8367;
nmi_poll("b6_L835D");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0x836A;
nmi_poll("b6_L835D");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x836C;
nmi_poll("b6_L835D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8370(); return; }
nmi_pc = 0x836E;
nmi_poll("b6_L835D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L83A8(); return; }
nmi_pc = 0x8370;
nmi_poll("b6_L835D");
b6_L8370();
return;
}
static void __attribute__((used)) b6_L8370(void) {
nmi_pc = 0x8370;
nmi_poll("b6_L8370");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8372;
nmi_poll("b6_L8370");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0x8374;
nmi_poll("b6_L8370");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8376;
nmi_poll("b6_L8370");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8378;
nmi_poll("b6_L8370");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8385(); return; }
nmi_pc = 0x837A;
nmi_poll("b6_L8370");
{ uint8_t _v = (uint8_t)(RD(0x051C) - 1); WR(0x051C, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x837D;
nmi_poll("b6_L8370");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L838A(); return; }
nmi_pc = 0x837F;
nmi_poll("b6_L8370");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8381;
nmi_poll("b6_L8370");
{ uint8_t _m = 0xF7; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8383;
nmi_poll("b6_L8370");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8385;
nmi_poll("b6_L8370");
b6_L8385();
return;
}
static void __attribute__((used)) b6_L8385(void) {
nmi_pc = 0x8385;
nmi_poll("b6_L8385");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x8387;
nmi_poll("b6_L8385");
nmi_poll("b6_L8385");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x838A;
nmi_poll("b6_L8385");
}
static void __attribute__((used)) b6_L838A(void) {
nmi_pc = 0x838A;
nmi_poll("b6_L838A");
A = RD(0x051C); setZN(A);
cycles += 4;
nmi_pc = 0x838D;
nmi_poll("b6_L838A");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x838F;
nmi_poll("b6_L838A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L83A3(); return; }
nmi_pc = 0x8391;
nmi_poll("b6_L838A");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8393;
nmi_poll("b6_L838A");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8395;
nmi_poll("b6_L838A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L839D(); return; }
nmi_pc = 0x8397;
nmi_poll("b6_L838A");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8399;
nmi_poll("b6_L838A");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x839B;
nmi_poll("b6_L838A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L83A1(); return; }
nmi_pc = 0x839D;
nmi_poll("b6_L838A");
b6_L839D();
return;
}
static void __attribute__((used)) b6_L839D(void) {
nmi_pc = 0x839D;
nmi_poll("b6_L839D");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x839F;
nmi_poll("b6_L839D");
{ uint8_t _m = 0xFD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x83A1;
nmi_poll("b6_L839D");
b6_L83A1();
return;
}
static void __attribute__((used)) b6_L83A1(void) {
nmi_pc = 0x83A1;
nmi_poll("b6_L83A1");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x83A3;
nmi_poll("b6_L83A1");
b6_L83A3();
return;
}
static void __attribute__((used)) b6_L83A3(void) {
nmi_pc = 0x83A3;
nmi_poll("b6_L83A3");
A = 0xD5; setZN(A);
cycles += 2;
nmi_pc = 0x83A5;
nmi_poll("b6_L83A3");
nmi_poll("b6_L83A3");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x83A8;
nmi_poll("b6_L83A3");
}
static void __attribute__((used)) b6_L83A8(void) {
nmi_pc = 0x83A8;
nmi_poll("b6_L83A8");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0x83AA;
nmi_poll("b6_L83A8");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x83AC;
nmi_poll("b6_L83A8");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0x83AE;
nmi_poll("b6_L83A8");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x83B0;
nmi_poll("b6_L83A8");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0x83B1;
nmi_poll("b6_L83A8");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x83B3;
nmi_poll("b6_L83A8");
{ uint8_t _m = RD(0x1A); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 3;
nmi_pc = 0x83B5;
nmi_poll("b6_L83A8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L83C7(); return; }
nmi_pc = 0x83B7;
nmi_poll("b6_L83A8");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x83B9;
nmi_poll("b6_L83A8");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0x83BB;
nmi_poll("b6_L83A8");
{ uint8_t _v = (uint8_t)(RD(0x1B) + 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x83BD;
nmi_poll("b6_L83A8");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x83BF;
nmi_poll("b6_L83A8");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x83C1;
nmi_poll("b6_L83A8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L83C7(); return; }
nmi_pc = 0x83C3;
nmi_poll("b6_L83A8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x83C5;
nmi_poll("b6_L83A8");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0x83C7;
nmi_poll("b6_L83A8");
b6_L83C7();
return;
}
static void __attribute__((used)) b6_L83C7(void) {
nmi_pc = 0x83C7;
nmi_poll("b6_L83C7");
X = RD(0x1B); setZN(X);
cycles += 3;
nmi_pc = 0x83C9;
nmi_poll("b6_L83C7");
A = RD((uint16_t)(0x8448 + X)); setZN(A);
cycles += 4 + ((((0x8448 + X) & 0xFF00) != 0x8400) ? 1 : 0);
nmi_pc = 0x83CC;
nmi_poll("b6_L83C7");
nmi_poll("b6_L83C7");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x83CF;
nmi_poll("b6_L83C7");
}
static void __attribute__((used)) b6_entry_83CF(void) {
nmi_pc = 0x83CF;
nmi_poll("b6_entry_83CF");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x83D1;
nmi_poll("b6_entry_83CF");
{ uint8_t _m = 0x28; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x83D3;
nmi_poll("b6_entry_83CF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L83E4(); return; }
nmi_pc = 0x83D5;
nmi_poll("b6_entry_83CF");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x83D7;
nmi_poll("b6_entry_83CF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L8416(); return; }
nmi_pc = 0x83D9;
nmi_poll("b6_entry_83CF");
{ uint8_t _v = (uint8_t)(RD(0x051C) - 1); WR(0x051C, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x83DC;
nmi_poll("b6_entry_83CF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L83F8(); return; }
nmi_pc = 0x83DE;
nmi_poll("b6_entry_83CF");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x83E0;
nmi_poll("b6_entry_83CF");
{ uint8_t _m = 0xF7; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x83E2;
nmi_poll("b6_entry_83CF");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x83E4;
nmi_poll("b6_entry_83CF");
b6_L83E4();
return;
}
static void __attribute__((used)) b6_L83E4(void) {
nmi_pc = 0x83E4;
nmi_poll("b6_L83E4");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x83E6;
nmi_poll("b6_L83E4");
{ uint8_t _m = 0x14; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x83E8;
nmi_poll("b6_L83E4");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L83EE(); return; }
nmi_pc = 0x83EA;
nmi_poll("b6_L83E4");
{ uint8_t _m = 0xEC; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x83EC;
nmi_poll("b6_L83E4");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L83F3(); return; }
nmi_pc = 0x83EE;
nmi_poll("b6_L83E4");
b6_L83EE();
return;
}
static void __attribute__((used)) b6_L83EE(void) {
nmi_pc = 0x83EE;
nmi_poll("b6_L83EE");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x83F0;
nmi_poll("b6_L83EE");
nmi_poll("b6_L83EE");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x83F3;
nmi_poll("b6_L83EE");
}
static void __attribute__((used)) b6_L83F3(void) {
nmi_pc = 0x83F3;
nmi_poll("b6_L83F3");
A = 0xD6; setZN(A);
cycles += 2;
nmi_pc = 0x83F5;
nmi_poll("b6_L83F3");
nmi_poll("b6_L83F3");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x83F8;
nmi_poll("b6_L83F3");
}
static void __attribute__((used)) b6_L83F8(void) {
nmi_pc = 0x83F8;
nmi_poll("b6_L83F8");
A = RD(0x051C); setZN(A);
cycles += 4;
nmi_pc = 0x83FB;
nmi_poll("b6_L83F8");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x83FD;
nmi_poll("b6_L83F8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L8411(); return; }
nmi_pc = 0x83FF;
nmi_poll("b6_L83F8");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8401;
nmi_poll("b6_L83F8");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8403;
nmi_poll("b6_L83F8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L840B(); return; }
nmi_pc = 0x8405;
nmi_poll("b6_L83F8");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8407;
nmi_poll("b6_L83F8");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8409;
nmi_poll("b6_L83F8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L840F(); return; }
nmi_pc = 0x840B;
nmi_poll("b6_L83F8");
b6_L840B();
return;
}
static void __attribute__((used)) b6_L840B(void) {
nmi_pc = 0x840B;
nmi_poll("b6_L840B");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x840D;
nmi_poll("b6_L840B");
{ uint8_t _m = 0xFD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x840F;
nmi_poll("b6_L840B");
b6_L840F();
return;
}
static void __attribute__((used)) b6_L840F(void) {
nmi_pc = 0x840F;
nmi_poll("b6_L840F");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8411;
nmi_poll("b6_L840F");
b6_L8411();
return;
}
static void __attribute__((used)) b6_L8411(void) {
nmi_pc = 0x8411;
nmi_poll("b6_L8411");
A = 0xD7; setZN(A);
cycles += 2;
nmi_pc = 0x8413;
nmi_poll("b6_L8411");
nmi_poll("b6_L8411");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x8416;
nmi_poll("b6_L8411");
}
static void __attribute__((used)) b6_L8416(void) {
nmi_pc = 0x8416;
nmi_poll("b6_L8416");
{ uint8_t _v = (uint8_t)(RD(0x051C) - 1); WR(0x051C, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0x8419;
nmi_poll("b6_L8416");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8421(); return; }
nmi_pc = 0x841B;
nmi_poll("b6_L8416");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x841D;
nmi_poll("b6_L8416");
{ uint8_t _m = 0xDF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x841F;
nmi_poll("b6_L8416");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8421;
nmi_poll("b6_L8416");
b6_L8421();
return;
}
static void __attribute__((used)) b6_L8421(void) {
nmi_pc = 0x8421;
nmi_poll("b6_L8421");
A = 0x11; setZN(A);
cycles += 2;
nmi_pc = 0x8423;
nmi_poll("b6_L8421");
nmi_poll("b6_L8421");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x8426;
nmi_poll("b6_L8421");
}
static void __attribute__((used)) b6_entry_8426(void) {
nmi_pc = 0x8426;
nmi_poll("b6_entry_8426");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8428;
nmi_poll("b6_entry_8426");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8443(); return; }
nmi_pc = 0x842A;
nmi_poll("b6_entry_8426");
A = RD(0x1F); setZN(A);
cycles += 3;
nmi_pc = 0x842C;
nmi_poll("b6_entry_8426");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x842E;
nmi_poll("b6_entry_8426");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L8435(); return; }
nmi_pc = 0x8430;
nmi_poll("b6_entry_8426");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0x8432;
nmi_poll("b6_entry_8426");
nmi_poll("b6_entry_8426");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x8435;
nmi_poll("b6_entry_8426");
}
static void __attribute__((used)) b6_L8435(void) {
nmi_pc = 0x8435;
nmi_poll("b6_L8435");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8437;
nmi_poll("b6_L8435");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L843E(); return; }
nmi_pc = 0x8439;
nmi_poll("b6_L8435");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x843B;
nmi_poll("b6_L8435");
nmi_poll("b6_L8435");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x843E;
nmi_poll("b6_L8435");
}
static void __attribute__((used)) b6_L843E(void) {
nmi_pc = 0x843E;
nmi_poll("b6_L843E");
A = 0x11; setZN(A);
cycles += 2;
nmi_pc = 0x8440;
nmi_poll("b6_L843E");
nmi_poll("b6_L843E");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x8443;
nmi_poll("b6_L843E");
}
static void __attribute__((used)) b6_L8443(void) {
nmi_pc = 0x8443;
nmi_poll("b6_L8443");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x8445;
nmi_poll("b6_L8443");
nmi_poll("b6_L8443");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x8448;
nmi_poll("b6_L8443");
}
static void __attribute__((used)) b6_entry_844E(void) {
nmi_pc = 0x844E;
nmi_poll("b6_entry_844E");
nmi_poll("b6_entry_844E");
cycles += 6;
stk[S] = 0x84; S = (uint8_t)(S - 1);
stk[S] = 0x50; S = (uint8_t)(S - 1);
b6_LC86E();
S = (uint8_t)(S + 2);
nmi_pc = 0x8451;
nmi_poll("b6_entry_844E");
nmi_pc = 0x8451;
nmi_poll("b6_entry_844E");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8453;
nmi_poll("b6_entry_844E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L847F(); return; }
nmi_pc = 0x8455;
nmi_poll("b6_entry_844E");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0x8457;
nmi_poll("b6_entry_844E");
nmi_poll("b6_entry_844E");
cycles += 6;
stk[S] = 0x84; S = (uint8_t)(S - 1);
stk[S] = 0x59; S = (uint8_t)(S - 1);
b6_LA387();
S = (uint8_t)(S + 2);
nmi_pc = 0x845A;
nmi_poll("b6_entry_844E");
nmi_pc = 0x845A;
nmi_poll("b6_entry_844E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L847F(); return; }
nmi_pc = 0x845C;
nmi_poll("b6_entry_844E");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0x845E;
nmi_poll("b6_entry_844E");
nmi_poll("b6_entry_844E");
cycles += 6;
stk[S] = 0x84; S = (uint8_t)(S - 1);
stk[S] = 0x60; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0x8461;
nmi_poll("b6_entry_844E");
nmi_pc = 0x8461;
nmi_poll("b6_entry_844E");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x8463;
nmi_poll("b6_entry_844E");
WR(0x52, A);
cycles += 3;
nmi_pc = 0x8465;
nmi_poll("b6_entry_844E");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0x8467;
nmi_poll("b6_entry_844E");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x846A;
nmi_poll("b6_entry_844E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x846C;
nmi_poll("b6_entry_844E");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x846F;
nmi_poll("b6_entry_844E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8471;
nmi_poll("b6_entry_844E");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x8474;
nmi_poll("b6_entry_844E");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x8476;
nmi_poll("b6_entry_844E");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x8479;
nmi_poll("b6_entry_844E");
nmi_poll("b6_entry_844E");
cycles += 6;
stk[S] = 0x84; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b6_entry_8E39();
S = (uint8_t)(S + 2);
nmi_pc = 0x847C;
nmi_poll("b6_entry_844E");
nmi_pc = 0x847C;
nmi_poll("b6_entry_844E");
nmi_poll("b6_entry_844E");
cycles += 3;
b6_entry_8E7B(); return;
nmi_pc = 0x847F;
nmi_poll("b6_entry_844E");
}
static void __attribute__((used)) b6_L847F(void) {
nmi_pc = 0x847F;
nmi_poll("b6_L847F");
cycles += 6;
return;
nmi_pc = 0x8480;
nmi_poll("b6_L847F");
}
static void __attribute__((used)) b6_L8632(void) {
nmi_pc = 0x8632;
nmi_poll("b6_L8632");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0x8634;
nmi_poll("b6_L8632");
nmi_poll("b6_L8632");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0x36; S = (uint8_t)(S - 1);
b6_entry_A37F();
S = (uint8_t)(S + 2);
nmi_pc = 0x8637;
nmi_poll("b6_L8632");
nmi_pc = 0x8637;
nmi_poll("b6_L8632");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8659(); return; }
nmi_pc = 0x8639;
nmi_poll("b6_L8632");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x863B;
nmi_poll("b6_L8632");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x863D;
nmi_poll("b6_L8632");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0x863F;
nmi_poll("b6_L8632");
nmi_poll("b6_L8632");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0x41; S = (uint8_t)(S - 1);
b6_LE65F();
S = (uint8_t)(S + 2);
nmi_pc = 0x8642;
nmi_poll("b6_L8632");
nmi_pc = 0x8642;
nmi_poll("b6_L8632");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x8644;
nmi_poll("b6_L8632");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x8647;
nmi_poll("b6_L8632");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x8649;
nmi_poll("b6_L8632");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x864C;
nmi_poll("b6_L8632");
nmi_poll("b6_L8632");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0x4E; S = (uint8_t)(S - 1);
b6_entry_8689();
S = (uint8_t)(S + 2);
nmi_pc = 0x864F;
nmi_poll("b6_L8632");
nmi_pc = 0x864F;
nmi_poll("b6_L8632");
A = 0x25; setZN(A);
cycles += 2;
nmi_pc = 0x8651;
nmi_poll("b6_L8632");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x8654;
nmi_poll("b6_L8632");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x8656;
nmi_poll("b6_L8632");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x8659;
nmi_poll("b6_L8632");
b6_L8659();
return;
}
static void __attribute__((used)) b6_L8659(void) {
nmi_pc = 0x8659;
nmi_poll("b6_L8659");
cycles += 6;
return;
nmi_pc = 0x865A;
nmi_poll("b6_L8659");
}
static void __attribute__((used)) b6_entry_865B(void) {
nmi_pc = 0x865B;
nmi_poll("b6_entry_865B");
nmi_poll("b6_entry_865B");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0x5D; S = (uint8_t)(S - 1);
b6_entry_A37F();
S = (uint8_t)(S + 2);
nmi_pc = 0x865E;
nmi_poll("b6_entry_865B");
nmi_pc = 0x865E;
nmi_poll("b6_entry_865B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8688(); return; }
nmi_pc = 0x8660;
nmi_poll("b6_entry_865B");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8662;
nmi_poll("b6_entry_865B");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8664;
nmi_poll("b6_entry_865B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L866F(); return; }
nmi_pc = 0x8666;
nmi_poll("b6_entry_865B");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x8668;
nmi_poll("b6_entry_865B");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x866A;
nmi_poll("b6_entry_865B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x866B;
nmi_poll("b6_entry_865B");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x866D;
nmi_poll("b6_entry_865B");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x866F;
nmi_poll("b6_entry_865B");
b6_L866F();
return;
}
static void __attribute__((used)) b6_L866F(void) {
nmi_pc = 0x866F;
nmi_poll("b6_L866F");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x8671;
nmi_poll("b6_L866F");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x8674;
nmi_poll("b6_L866F");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x8676;
nmi_poll("b6_L866F");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x8679;
nmi_poll("b6_L866F");
nmi_poll("b6_L866F");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b6_entry_868E();
S = (uint8_t)(S + 2);
nmi_pc = 0x867C;
nmi_poll("b6_L866F");
nmi_pc = 0x867C;
nmi_poll("b6_L866F");
A = 0x24; setZN(A);
cycles += 2;
nmi_pc = 0x867E;
nmi_poll("b6_L866F");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x8681;
nmi_poll("b6_L866F");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x8683;
nmi_poll("b6_L866F");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x8686;
nmi_poll("b6_L866F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8688;
nmi_poll("b6_L866F");
b6_L8688();
return;
}
static void __attribute__((used)) b6_L8688(void) {
nmi_pc = 0x8688;
nmi_poll("b6_L8688");
cycles += 6;
return;
nmi_pc = 0x8689;
nmi_poll("b6_L8688");
}
static void __attribute__((used)) b6_entry_8689(void) {
nmi_pc = 0x8689;
nmi_poll("b6_entry_8689");
A = 0x13; setZN(A);
cycles += 2;
nmi_pc = 0x868B;
nmi_poll("b6_entry_8689");
nmi_poll("b6_entry_8689");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0x8D; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0x868E;
nmi_poll("b6_entry_8689");
nmi_pc = 0x868E;
nmi_poll("b6_entry_8689");
b6_entry_868E();
return;
}
static void __attribute__((used)) b6_entry_868E(void) {
nmi_pc = 0x868E;
nmi_poll("b6_entry_868E");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0x8690;
nmi_poll("b6_entry_868E");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0x8693;
nmi_poll("b6_entry_868E");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0x8695;
nmi_poll("b6_entry_868E");
WR((uint16_t)(0x0301 + X), A);
cycles += 5;
nmi_pc = 0x8698;
nmi_poll("b6_entry_868E");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x869A;
nmi_poll("b6_entry_868E");
WR((uint16_t)(0x0302 + X), A);
cycles += 5;
nmi_pc = 0x869D;
nmi_poll("b6_entry_868E");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0x869F;
nmi_poll("b6_entry_868E");
WR((uint16_t)(0x0303 + X), A);
cycles += 5;
nmi_pc = 0x86A2;
nmi_poll("b6_entry_868E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x86A4;
nmi_poll("b6_entry_868E");
WR((uint16_t)(0x0306 + X), A);
cycles += 5;
nmi_pc = 0x86A7;
nmi_poll("b6_entry_868E");
WR((uint16_t)(0x0307 + X), A);
cycles += 5;
nmi_pc = 0x86AA;
nmi_poll("b6_entry_868E");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x86AC;
nmi_poll("b6_entry_868E");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x86AE;
nmi_poll("b6_entry_868E");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0x86B1;
nmi_poll("b6_entry_868E");
cycles += 6;
return;
nmi_pc = 0x86B2;
nmi_poll("b6_entry_868E");
}
static void __attribute__((used)) b6_entry_86B2(void) {
nmi_pc = 0x86B2;
nmi_poll("b6_entry_86B2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x86B4;
nmi_poll("b6_entry_86B2");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x86B6;
nmi_poll("b6_entry_86B2");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x86B8;
nmi_poll("b6_entry_86B2");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x86BA;
nmi_poll("b6_entry_86B2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L86C0(); return; }
nmi_pc = 0x86BC;
nmi_poll("b6_entry_86B2");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0x86BE;
nmi_poll("b6_entry_86B2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L86C2(); return; }
nmi_pc = 0x86C0;
nmi_poll("b6_entry_86B2");
b6_L86C0();
return;
}
static void __attribute__((used)) b6_L86C0(void) {
nmi_pc = 0x86C0;
nmi_poll("b6_L86C0");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x86C2;
nmi_poll("b6_L86C0");
b6_L86C2();
return;
}
static void __attribute__((used)) b6_L86C2(void) {
nmi_pc = 0x86C2;
nmi_poll("b6_L86C2");
nmi_poll("b6_L86C2");
cycles += 3;
b6_L8632(); return;
nmi_pc = 0x86C5;
nmi_poll("b6_L86C2");
}
static void __attribute__((used)) b6_entry_86C5(void) {
nmi_pc = 0x86C5;
nmi_poll("b6_entry_86C5");
nmi_poll("b6_entry_86C5");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0xC7; S = (uint8_t)(S - 1);
b6_entry_A37F();
S = (uint8_t)(S + 2);
nmi_pc = 0x86C8;
nmi_poll("b6_entry_86C5");
nmi_pc = 0x86C8;
nmi_poll("b6_entry_86C5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L86F0(); return; }
nmi_pc = 0x86CA;
nmi_poll("b6_entry_86C5");
A = 0x27; setZN(A);
cycles += 2;
nmi_pc = 0x86CC;
nmi_poll("b6_entry_86C5");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x86CF;
nmi_poll("b6_entry_86C5");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x86D1;
nmi_poll("b6_entry_86C5");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x86D4;
nmi_poll("b6_entry_86C5");
b6_entry_86D4();
return;
}
static void __attribute__((used)) b6_entry_86D4(void) {
nmi_pc = 0x86D4;
nmi_poll("b6_entry_86D4");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x86D6;
nmi_poll("b6_entry_86D4");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x86D8;
nmi_poll("b6_entry_86D4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L86DE(); return; }
nmi_pc = 0x86DA;
nmi_poll("b6_entry_86D4");
A = 0xC8; setZN(A);
cycles += 2;
nmi_pc = 0x86DC;
nmi_poll("b6_entry_86D4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L86E0(); return; }
nmi_pc = 0x86DE;
nmi_poll("b6_entry_86D4");
b6_L86DE();
return;
}
static void __attribute__((used)) b6_L86DE(void) {
nmi_pc = 0x86DE;
nmi_poll("b6_L86DE");
A = 0x38; setZN(A);
cycles += 2;
nmi_pc = 0x86E0;
nmi_poll("b6_L86DE");
b6_L86E0();
return;
}
static void __attribute__((used)) b6_L86E0(void) {
nmi_pc = 0x86E0;
nmi_poll("b6_L86E0");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x86E3;
nmi_poll("b6_L86E0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x86E5;
nmi_poll("b6_L86E0");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x86E8;
nmi_poll("b6_L86E0");
nmi_poll("b6_L86E0");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0xEA; S = (uint8_t)(S - 1);
b6_entry_868E();
S = (uint8_t)(S + 2);
nmi_pc = 0x86EB;
nmi_poll("b6_L86E0");
nmi_pc = 0x86EB;
nmi_poll("b6_L86E0");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x86ED;
nmi_poll("b6_L86E0");
nmi_poll("b6_L86E0");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0xEF; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0x86F0;
nmi_poll("b6_L86E0");
nmi_pc = 0x86F0;
nmi_poll("b6_L86E0");
b6_L86F0();
return;
}
static void __attribute__((used)) b6_L86F0(void) {
nmi_pc = 0x86F0;
nmi_poll("b6_L86F0");
cycles += 6;
return;
nmi_pc = 0x86F1;
nmi_poll("b6_L86F0");
}
static void __attribute__((used)) b6_entry_86F1(void) {
nmi_pc = 0x86F1;
nmi_poll("b6_entry_86F1");
nmi_poll("b6_entry_86F1");
cycles += 6;
stk[S] = 0x86; S = (uint8_t)(S - 1);
stk[S] = 0xF3; S = (uint8_t)(S - 1);
b6_entry_A37F();
S = (uint8_t)(S + 2);
nmi_pc = 0x86F4;
nmi_poll("b6_entry_86F1");
nmi_pc = 0x86F4;
nmi_poll("b6_entry_86F1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L870D(); return; }
nmi_pc = 0x86F6;
nmi_poll("b6_entry_86F1");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x86F8;
nmi_poll("b6_entry_86F1");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x86FB;
nmi_poll("b6_entry_86F1");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0x86FD;
nmi_poll("b6_entry_86F1");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x8700;
nmi_poll("b6_entry_86F1");
nmi_poll("b6_entry_86F1");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0x02; S = (uint8_t)(S - 1);
b6_entry_868E();
S = (uint8_t)(S + 2);
nmi_pc = 0x8703;
nmi_poll("b6_entry_86F1");
nmi_pc = 0x8703;
nmi_poll("b6_entry_86F1");
A = 0x26; setZN(A);
cycles += 2;
nmi_pc = 0x8705;
nmi_poll("b6_entry_86F1");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x8708;
nmi_poll("b6_entry_86F1");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x870A;
nmi_poll("b6_entry_86F1");
WR((uint16_t)(0x030A + X), A);
cycles += 5;
nmi_pc = 0x870D;
nmi_poll("b6_entry_86F1");
b6_L870D();
return;
}
static void __attribute__((used)) b6_L870D(void) {
nmi_pc = 0x870D;
nmi_poll("b6_L870D");
cycles += 6;
return;
nmi_pc = 0x870E;
nmi_poll("b6_L870D");
}
static void __attribute__((used)) b6_entry_870E(void) {
nmi_pc = 0x870E;
nmi_poll("b6_entry_870E");
nmi_poll("b6_entry_870E");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0x10; S = (uint8_t)(S - 1);
b6_entry_A37F();
S = (uint8_t)(S + 2);
nmi_pc = 0x8711;
nmi_poll("b6_entry_870E");
nmi_pc = 0x8711;
nmi_poll("b6_entry_870E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L86F0(); return; }
nmi_pc = 0x8713;
nmi_poll("b6_entry_870E");
A = 0x29; setZN(A);
cycles += 2;
nmi_pc = 0x8715;
nmi_poll("b6_entry_870E");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x8718;
nmi_poll("b6_entry_870E");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x871A;
nmi_poll("b6_entry_870E");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x871D;
nmi_poll("b6_entry_870E");
nmi_poll("b6_entry_870E");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0x1F; S = (uint8_t)(S - 1);
b6_entry_86D4();
S = (uint8_t)(S + 2);
nmi_pc = 0x8720;
nmi_poll("b6_entry_870E");
nmi_pc = 0x8720;
nmi_poll("b6_entry_870E");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x8722;
nmi_poll("b6_entry_870E");
WR((uint16_t)(0x030A + X), A);
cycles += 5;
nmi_pc = 0x8725;
nmi_poll("b6_entry_870E");
A = 0x13; setZN(A);
cycles += 2;
nmi_pc = 0x8727;
nmi_poll("b6_entry_870E");
nmi_poll("b6_entry_870E");
cycles += 3;
b6_LEA67(); return;
nmi_pc = 0x872A;
nmi_poll("b6_entry_870E");
}
static void __attribute__((used)) b6_entry_8757(void) {
nmi_pc = 0x8757;
nmi_poll("b6_entry_8757");
nmi_poll("b6_entry_8757");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0x59; S = (uint8_t)(S - 1);
b6_entry_A37F();
S = (uint8_t)(S + 2);
nmi_pc = 0x875A;
nmi_poll("b6_entry_8757");
nmi_pc = 0x875A;
nmi_poll("b6_entry_8757");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8773(); return; }
nmi_pc = 0x875C;
nmi_poll("b6_entry_8757");
A = RD(0x0E); setZN(A);
cycles += 3;
nmi_pc = 0x875E;
nmi_poll("b6_entry_8757");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x8761;
nmi_poll("b6_entry_8757");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0x8763;
nmi_poll("b6_entry_8757");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x8766;
nmi_poll("b6_entry_8757");
nmi_poll("b6_entry_8757");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0x68; S = (uint8_t)(S - 1);
b6_entry_8689();
S = (uint8_t)(S + 2);
nmi_pc = 0x8769;
nmi_poll("b6_entry_8757");
nmi_pc = 0x8769;
nmi_poll("b6_entry_8757");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0x876B;
nmi_poll("b6_entry_8757");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x876E;
nmi_poll("b6_entry_8757");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x8770;
nmi_poll("b6_entry_8757");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x8773;
nmi_poll("b6_entry_8757");
b6_L8773();
return;
}
static void __attribute__((used)) b6_L8773(void) {
nmi_pc = 0x8773;
nmi_poll("b6_L8773");
cycles += 6;
return;
nmi_pc = 0x8774;
nmi_poll("b6_L8773");
}
static void __attribute__((used)) b6_entry_8774(void) {
nmi_pc = 0x8774;
nmi_poll("b6_entry_8774");
nmi_poll("b6_entry_8774");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0x76; S = (uint8_t)(S - 1);
b6_entry_A37F();
S = (uint8_t)(S + 2);
nmi_pc = 0x8777;
nmi_poll("b6_entry_8774");
nmi_pc = 0x8777;
nmi_poll("b6_entry_8774");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8790(); return; }
nmi_pc = 0x8779;
nmi_poll("b6_entry_8774");
A = RD(0x0E); setZN(A);
cycles += 3;
nmi_pc = 0x877B;
nmi_poll("b6_entry_8774");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x877E;
nmi_poll("b6_entry_8774");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0x8780;
nmi_poll("b6_entry_8774");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x8783;
nmi_poll("b6_entry_8774");
nmi_poll("b6_entry_8774");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0x85; S = (uint8_t)(S - 1);
b6_entry_8689();
S = (uint8_t)(S + 2);
nmi_pc = 0x8786;
nmi_poll("b6_entry_8774");
nmi_pc = 0x8786;
nmi_poll("b6_entry_8774");
A = 0x52; setZN(A);
cycles += 2;
nmi_pc = 0x8788;
nmi_poll("b6_entry_8774");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x878B;
nmi_poll("b6_entry_8774");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x878D;
nmi_poll("b6_entry_8774");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x8790;
nmi_poll("b6_entry_8774");
b6_L8790();
return;
}
static void __attribute__((used)) b6_L8790(void) {
nmi_pc = 0x8790;
nmi_poll("b6_L8790");
cycles += 6;
return;
nmi_pc = 0x8791;
nmi_poll("b6_L8790");
}
static void __attribute__((used)) b6_entry_8791(void) {
nmi_pc = 0x8791;
nmi_poll("b6_entry_8791");
nmi_poll("b6_entry_8791");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0x93; S = (uint8_t)(S - 1);
b6_entry_A37F();
S = (uint8_t)(S + 2);
nmi_pc = 0x8794;
nmi_poll("b6_entry_8791");
nmi_pc = 0x8794;
nmi_poll("b6_entry_8791");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L87B2(); return; }
nmi_pc = 0x8796;
nmi_poll("b6_entry_8791");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8798;
nmi_poll("b6_entry_8791");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x879B;
nmi_poll("b6_entry_8791");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x879D;
nmi_poll("b6_entry_8791");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x87A0;
nmi_poll("b6_entry_8791");
nmi_poll("b6_entry_8791");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0xA2; S = (uint8_t)(S - 1);
b6_entry_868E();
S = (uint8_t)(S + 2);
nmi_pc = 0x87A3;
nmi_poll("b6_entry_8791");
nmi_pc = 0x87A3;
nmi_poll("b6_entry_8791");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0x87A5;
nmi_poll("b6_entry_8791");
WR((uint16_t)(0x0301 + X), A);
cycles += 5;
nmi_pc = 0x87A8;
nmi_poll("b6_entry_8791");
A = 0x53; setZN(A);
cycles += 2;
nmi_pc = 0x87AA;
nmi_poll("b6_entry_8791");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x87AD;
nmi_poll("b6_entry_8791");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x87AF;
nmi_poll("b6_entry_8791");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x87B2;
nmi_poll("b6_entry_8791");
b6_L87B2();
return;
}
static void __attribute__((used)) b6_L87B2(void) {
nmi_pc = 0x87B2;
nmi_poll("b6_L87B2");
cycles += 6;
return;
nmi_pc = 0x87B3;
nmi_poll("b6_L87B2");
}
static void __attribute__((used)) b6_entry_87B3(void) {
nmi_pc = 0x87B3;
nmi_poll("b6_entry_87B3");
nmi_poll("b6_entry_87B3");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0xB5; S = (uint8_t)(S - 1);
b6_entry_A37F();
S = (uint8_t)(S + 2);
nmi_pc = 0x87B6;
nmi_poll("b6_entry_87B3");
nmi_pc = 0x87B6;
nmi_poll("b6_entry_87B3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L87B9(); return; }
nmi_pc = 0x87B8;
nmi_poll("b6_entry_87B3");
cycles += 6;
return;
nmi_pc = 0x87B9;
nmi_poll("b6_entry_87B3");
}
static void __attribute__((used)) b6_L87B9(void) {
nmi_pc = 0x87B9;
nmi_poll("b6_L87B9");
A = 0x57; setZN(A);
cycles += 2;
nmi_pc = 0x87BB;
nmi_poll("b6_L87B9");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x87BE;
nmi_poll("b6_L87B9");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x87C0;
nmi_poll("b6_L87B9");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x87C3;
nmi_poll("b6_L87B9");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x87C5;
nmi_poll("b6_L87B9");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x87C7;
nmi_poll("b6_L87B9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L87CD(); return; }
nmi_pc = 0x87C9;
nmi_poll("b6_L87B9");
A = 0xC8; setZN(A);
cycles += 2;
nmi_pc = 0x87CB;
nmi_poll("b6_L87B9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L87CF(); return; }
nmi_pc = 0x87CD;
nmi_poll("b6_L87B9");
b6_L87CD();
return;
}
static void __attribute__((used)) b6_L87CD(void) {
nmi_pc = 0x87CD;
nmi_poll("b6_L87CD");
A = 0x38; setZN(A);
cycles += 2;
nmi_pc = 0x87CF;
nmi_poll("b6_L87CD");
b6_L87CF();
return;
}
static void __attribute__((used)) b6_L87CF(void) {
nmi_pc = 0x87CF;
nmi_poll("b6_L87CF");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x87D2;
nmi_poll("b6_L87CF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x87D4;
nmi_poll("b6_L87CF");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x87D7;
nmi_poll("b6_L87CF");
nmi_poll("b6_L87CF");
cycles += 6;
stk[S] = 0x87; S = (uint8_t)(S - 1);
stk[S] = 0xD9; S = (uint8_t)(S - 1);
b6_entry_868E();
S = (uint8_t)(S + 2);
nmi_pc = 0x87DA;
nmi_poll("b6_L87CF");
nmi_pc = 0x87DA;
nmi_poll("b6_L87CF");
A = 0x0A; setZN(A);
cycles += 2;
nmi_pc = 0x87DC;
nmi_poll("b6_L87CF");
WR((uint16_t)(0x030A + X), A);
cycles += 5;
nmi_pc = 0x87DF;
nmi_poll("b6_L87CF");
A = 0x15; setZN(A);
cycles += 2;
nmi_pc = 0x87E1;
nmi_poll("b6_L87CF");
nmi_poll("b6_L87CF");
cycles += 3;
b6_LEA67(); return;
nmi_pc = 0x87E4;
nmi_poll("b6_L87CF");
}
static void __attribute__((used)) b6_entry_8800(void) {
nmi_pc = 0x8800;
nmi_poll("b6_entry_8800");
A = 0x16; setZN(A);
cycles += 2;
nmi_pc = 0x8802;
nmi_poll("b6_entry_8800");
nmi_poll("b6_entry_8800");
cycles += 6;
stk[S] = 0x88; S = (uint8_t)(S - 1);
stk[S] = 0x04; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0x8805;
nmi_poll("b6_entry_8800");
nmi_pc = 0x8805;
nmi_poll("b6_entry_8800");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0x8807;
nmi_poll("b6_entry_8800");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0x8809;
nmi_poll("b6_entry_8800");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x880B;
nmi_poll("b6_entry_8800");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0x880D;
nmi_poll("b6_entry_8800");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0x880F;
nmi_poll("b6_entry_8800");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8811;
nmi_poll("b6_entry_8800");
WR(0x1D, A);
cycles += 3;
nmi_pc = 0x8813;
nmi_poll("b6_entry_8800");
A = 0x23; setZN(A);
cycles += 2;
nmi_pc = 0x8815;
nmi_poll("b6_entry_8800");
WR(0x18, A);
cycles += 3;
nmi_pc = 0x8817;
nmi_poll("b6_entry_8800");
b6_entry_8817();
return;
}
static void __attribute__((used)) b6_entry_8817(void) {
nmi_pc = 0x8817;
nmi_poll("b6_entry_8817");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8819;
nmi_poll("b6_entry_8817");
{ uint8_t _m = 0xBD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x881B;
nmi_poll("b6_entry_8817");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x881D;
nmi_poll("b6_entry_8817");
A = RD(0xD3); setZN(A);
cycles += 3;
nmi_pc = 0x881F;
nmi_poll("b6_entry_8817");
{ uint8_t _m = 0x0C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8821;
nmi_poll("b6_entry_8817");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L8839(); return; }
nmi_pc = 0x8823;
nmi_poll("b6_entry_8817");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0x8826;
nmi_poll("b6_entry_8817");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8839(); return; }
nmi_pc = 0x8828;
nmi_poll("b6_entry_8817");
nmi_poll("b6_entry_8817");
cycles += 6;
stk[S] = 0x88; S = (uint8_t)(S - 1);
stk[S] = 0x2A; S = (uint8_t)(S - 1);
b6_LCB4E();
S = (uint8_t)(S + 2);
nmi_pc = 0x882B;
nmi_poll("b6_entry_8817");
nmi_pc = 0x882B;
nmi_poll("b6_entry_8817");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x882D;
nmi_poll("b6_entry_8817");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L883A(); return; }
nmi_pc = 0x882F;
nmi_poll("b6_entry_8817");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8831;
nmi_poll("b6_entry_8817");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8839(); return; }
nmi_pc = 0x8833;
nmi_poll("b6_entry_8817");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8835;
nmi_poll("b6_entry_8817");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8837;
nmi_poll("b6_entry_8817");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8839;
nmi_poll("b6_entry_8817");
b6_L8839();
return;
}
static void __attribute__((used)) b6_L8839(void) {
nmi_pc = 0x8839;
nmi_poll("b6_L8839");
cycles += 6;
return;
nmi_pc = 0x883A;
nmi_poll("b6_L8839");
}
static void __attribute__((used)) b6_L883A(void) {
nmi_pc = 0x883A;
nmi_poll("b6_L883A");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x883C;
nmi_poll("b6_L883A");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x883E;
nmi_poll("b6_L883A");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8840;
nmi_poll("b6_L883A");
cycles += 6;
return;
nmi_pc = 0x8841;
nmi_poll("b6_L883A");
}
static void __attribute__((used)) b6_entry_8841(void) {
nmi_pc = 0x8841;
nmi_poll("b6_entry_8841");
nmi_poll("b6_entry_8841");
cycles += 6;
stk[S] = 0x88; S = (uint8_t)(S - 1);
stk[S] = 0x43; S = (uint8_t)(S - 1);
b6_entry_8800();
S = (uint8_t)(S + 2);
nmi_pc = 0x8844;
nmi_poll("b6_entry_8841");
nmi_pc = 0x8844;
nmi_poll("b6_entry_8841");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8846;
nmi_poll("b6_entry_8841");
{ uint8_t _m = 0xBD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8848;
nmi_poll("b6_entry_8841");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x884A;
nmi_poll("b6_entry_8841");
cycles += 6;
return;
nmi_pc = 0x884B;
nmi_poll("b6_entry_8841");
}
static void __attribute__((used)) b6_entry_884B(void) {
nmi_pc = 0x884B;
nmi_poll("b6_entry_884B");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0x884D;
nmi_poll("b6_entry_884B");
WR(0x18, A);
cycles += 3;
nmi_pc = 0x884F;
nmi_poll("b6_entry_884B");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x8851;
nmi_poll("b6_entry_884B");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0x8853;
nmi_poll("b6_entry_884B");
cycles += 6;
return;
nmi_pc = 0x8854;
nmi_poll("b6_entry_884B");
}
static void __attribute__((used)) b6_entry_8854(void) {
nmi_pc = 0x8854;
nmi_poll("b6_entry_8854");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0x8856;
nmi_poll("b6_entry_8854");
WR(0x18, A);
cycles += 3;
nmi_pc = 0x8858;
nmi_poll("b6_entry_8854");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x885A;
nmi_poll("b6_entry_8854");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0x885C;
nmi_poll("b6_entry_8854");
cycles += 6;
return;
nmi_pc = 0x885D;
nmi_poll("b6_entry_8854");
}
static void __attribute__((used)) b6_entry_886A(void) {
nmi_pc = 0x886A;
nmi_poll("b6_entry_886A");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x886D;
nmi_poll("b6_entry_886A");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8870;
nmi_poll("b6_entry_886A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L887F(); return; }
nmi_pc = 0x8872;
nmi_poll("b6_entry_886A");
nmi_poll("b6_entry_886A");
cycles += 6;
stk[S] = 0x88; S = (uint8_t)(S - 1);
stk[S] = 0x74; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8875;
nmi_poll("b6_entry_886A");
nmi_pc = 0x8875;
nmi_poll("b6_entry_886A");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8878;
nmi_poll("b6_entry_886A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L887F(); return; }
nmi_pc = 0x887A;
nmi_poll("b6_entry_886A");
A = 0x17; setZN(A);
cycles += 2;
nmi_pc = 0x887C;
nmi_poll("b6_entry_886A");
nmi_poll("b6_entry_886A");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x887F;
nmi_poll("b6_entry_886A");
}
static void __attribute__((used)) b6_L887F(void) {
nmi_pc = 0x887F;
nmi_poll("b6_L887F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8881;
nmi_poll("b6_L887F");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8883;
nmi_poll("b6_L887F");
cycles += 6;
return;
nmi_pc = 0x8884;
nmi_poll("b6_L887F");
}
static void __attribute__((used)) b6_entry_88CB(void) {
nmi_pc = 0x88CB;
nmi_poll("b6_entry_88CB");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0x88CE;
nmi_poll("b6_entry_88CB");
{ uint8_t _m = RD(0x16); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x88D0;
nmi_poll("b6_entry_88CB");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L88E0(); return; }
nmi_pc = 0x88D2;
nmi_poll("b6_entry_88CB");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x88D4;
nmi_poll("b6_entry_88CB");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x88D6;
nmi_poll("b6_entry_88CB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_entry_88EB(); return; }
nmi_pc = 0x88D8;
nmi_poll("b6_entry_88CB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x88D9;
nmi_poll("b6_entry_88CB");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x88DB;
nmi_poll("b6_entry_88CB");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x88DD;
nmi_poll("b6_entry_88CB");
nmi_poll("b6_entry_88CB");
cycles += 3;
b6_entry_88EB(); return;
nmi_pc = 0x88E0;
nmi_poll("b6_entry_88CB");
}
static void __attribute__((used)) b6_L88E0(void) {
nmi_pc = 0x88E0;
nmi_poll("b6_L88E0");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x88E2;
nmi_poll("b6_L88E0");
{ uint8_t _m = 0xE8; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x88E4;
nmi_poll("b6_L88E0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_entry_88EB(); return; }
nmi_pc = 0x88E6;
nmi_poll("b6_L88E0");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x88E7;
nmi_poll("b6_L88E0");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x88E9;
nmi_poll("b6_L88E0");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x88EB;
nmi_poll("b6_L88E0");
b6_entry_88EB();
return;
}
static void __attribute__((used)) b6_entry_88EB(void) {
nmi_pc = 0x88EB;
nmi_poll("b6_entry_88EB");
nmi_poll("b6_entry_88EB");
cycles += 3;
b6_entry_8966(); return;
nmi_pc = 0x88EE;
nmi_poll("b6_entry_88EB");
}
static void __attribute__((used)) b6_entry_8938(void) {
nmi_pc = 0x8938;
nmi_poll("b6_entry_8938");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x893A;
nmi_poll("b6_entry_8938");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x893B;
nmi_poll("b6_entry_8938");
{ uint8_t _m = RD(0x16); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x893D;
nmi_poll("b6_entry_8938");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L8957(); return; }
nmi_pc = 0x893F;
nmi_poll("b6_entry_8938");
{ uint8_t _m = 0x08; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8941;
nmi_poll("b6_entry_8938");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L8951(); return; }
nmi_pc = 0x8943;
nmi_poll("b6_entry_8938");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x8945;
nmi_poll("b6_entry_8938");
{ uint8_t _m = 0x30; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8947;
nmi_poll("b6_entry_8938");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_entry_8966(); return; }
nmi_pc = 0x8949;
nmi_poll("b6_entry_8938");
b6_L8949();
return;
}
static void __attribute__((used)) b6_L8949(void) {
nmi_pc = 0x8949;
nmi_poll("b6_L8949");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x894A;
nmi_poll("b6_L8949");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x894C;
nmi_poll("b6_L8949");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x894E;
nmi_poll("b6_L8949");
nmi_poll("b6_L8949");
cycles += 3;
b6_entry_8966(); return;
nmi_pc = 0x8951;
nmi_poll("b6_L8949");
}
static void __attribute__((used)) b6_L8951(void) {
nmi_pc = 0x8951;
nmi_poll("b6_L8951");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x8953;
nmi_poll("b6_L8951");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_L8949(); return; }
nmi_pc = 0x8955;
nmi_poll("b6_L8951");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_L8961(); return; }
nmi_pc = 0x8957;
nmi_poll("b6_L8951");
b6_L8957();
return;
}
static void __attribute__((used)) b6_L8957(void) {
nmi_pc = 0x8957;
nmi_poll("b6_L8957");
{ uint8_t _m = 0xF8; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8959;
nmi_poll("b6_L8957");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L8951(); return; }
nmi_pc = 0x895B;
nmi_poll("b6_L8957");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x895D;
nmi_poll("b6_L8957");
{ uint8_t _m = 0xD0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x895F;
nmi_poll("b6_L8957");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_entry_8966(); return; }
nmi_pc = 0x8961;
nmi_poll("b6_L8957");
b6_L8961();
return;
}
static void __attribute__((used)) b6_L8961(void) {
nmi_pc = 0x8961;
nmi_poll("b6_L8961");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x8962;
nmi_poll("b6_L8961");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8964;
nmi_poll("b6_L8961");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x8966;
nmi_poll("b6_L8961");
b6_entry_8966();
return;
}
static void __attribute__((used)) b6_entry_8966(void) {
nmi_pc = 0x8966;
nmi_poll("b6_entry_8966");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x8968;
nmi_poll("b6_entry_8966");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_L8971(); return; }
nmi_pc = 0x896A;
nmi_poll("b6_entry_8966");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x896C;
nmi_poll("b6_entry_8966");
{ uint8_t _m = 0xFD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x896E;
nmi_poll("b6_entry_8966");
nmi_poll("b6_entry_8966");
cycles += 3;
b6_L8975(); return;
nmi_pc = 0x8971;
nmi_poll("b6_entry_8966");
}
static void __attribute__((used)) b6_L8971(void) {
nmi_pc = 0x8971;
nmi_poll("b6_L8971");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8973;
nmi_poll("b6_L8971");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8975;
nmi_poll("b6_L8971");
b6_L8975();
return;
}
static void __attribute__((used)) b6_L8975(void) {
nmi_pc = 0x8975;
nmi_poll("b6_L8975");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8977;
nmi_poll("b6_L8975");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8979;
nmi_poll("b6_L8975");
nmi_poll("b6_L8975");
cycles += 6;
stk[S] = 0x89; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b6_LE1AA();
S = (uint8_t)(S + 2);
nmi_pc = 0x897C;
nmi_poll("b6_L8975");
nmi_pc = 0x897C;
nmi_poll("b6_L8975");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x897F;
nmi_poll("b6_L8975");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8982;
nmi_poll("b6_L8975");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8987(); return; }
nmi_pc = 0x8984;
nmi_poll("b6_L8975");
nmi_poll("b6_L8975");
cycles += 3;
b6_entry_884B(); return;
nmi_pc = 0x8987;
nmi_poll("b6_L8975");
}
static void __attribute__((used)) b6_L8987(void) {
nmi_pc = 0x8987;
nmi_poll("b6_L8987");
nmi_poll("b6_L8987");
cycles += 6;
stk[S] = 0x89; S = (uint8_t)(S - 1);
stk[S] = 0x89; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x898A;
nmi_poll("b6_L8987");
nmi_pc = 0x898A;
nmi_poll("b6_L8987");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x898D;
nmi_poll("b6_L8987");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L89A8(); return; }
nmi_pc = 0x898F;
nmi_poll("b6_L8987");
nmi_poll("b6_L8987");
cycles += 6;
stk[S] = 0x89; S = (uint8_t)(S - 1);
stk[S] = 0x91; S = (uint8_t)(S - 1);
b6_entry_89BF();
S = (uint8_t)(S + 2);
nmi_pc = 0x8992;
nmi_poll("b6_L8987");
nmi_pc = 0x8992;
nmi_poll("b6_L8987");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8993;
nmi_poll("b6_L8987");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x8996;
nmi_poll("b6_L8987");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8998;
nmi_poll("b6_L8987");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L89A2(); return; }
nmi_pc = 0x899A;
nmi_poll("b6_L8987");
A = RD((uint16_t)(0x89B7 + Y)); setZN(A);
cycles += 4 + ((((0x89B7 + Y) & 0xFF00) != 0x8900) ? 1 : 0);
nmi_pc = 0x899D;
nmi_poll("b6_L8987");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x899E;
nmi_poll("b6_L8987");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x89A0;
nmi_poll("b6_L8987");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L89A5(); return; }
nmi_pc = 0x89A2;
nmi_poll("b6_L8987");
b6_L89A2();
return;
}
static void __attribute__((used)) b6_L89A2(void) {
nmi_pc = 0x89A2;
nmi_poll("b6_L89A2");
A = RD((uint16_t)(0x89B7 + Y)); setZN(A);
cycles += 4 + ((((0x89B7 + Y) & 0xFF00) != 0x8900) ? 1 : 0);
nmi_pc = 0x89A5;
nmi_poll("b6_L89A2");
b6_L89A5();
return;
}
static void __attribute__((used)) b6_L89A5(void) {
nmi_pc = 0x89A5;
nmi_poll("b6_L89A5");
nmi_poll("b6_L89A5");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x89A8;
nmi_poll("b6_L89A5");
}
static void __attribute__((used)) b6_L89A8(void) {
nmi_pc = 0x89A8;
nmi_poll("b6_L89A8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x89AA;
nmi_poll("b6_L89A8");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x89AC;
nmi_poll("b6_L89A8");
Y = RD(0x1A); setZN(Y);
cycles += 3;
nmi_pc = 0x89AE;
nmi_poll("b6_L89A8");
A = RD((uint16_t)(0x0409 + Y)); setZN(A);
cycles += 4 + ((((0x409 + Y) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0x89B1;
nmi_poll("b6_L89A8");
{ uint8_t _m = 0xEF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x89B3;
nmi_poll("b6_L89A8");
WR((uint16_t)(0x0409 + Y), A);
cycles += 5;
nmi_pc = 0x89B6;
nmi_poll("b6_L89A8");
cycles += 6;
return;
nmi_pc = 0x89B7;
nmi_poll("b6_L89A8");
}
static void __attribute__((used)) b6_entry_89BF(void) {
nmi_pc = 0x89BF;
nmi_poll("b6_entry_89BF");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x89C1;
nmi_poll("b6_entry_89BF");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_L89DA(); return; }
nmi_pc = 0x89C3;
nmi_poll("b6_entry_89BF");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x89C5;
nmi_poll("b6_entry_89BF");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x89C7;
nmi_poll("b6_entry_89BF");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_L89CF(); return; }
nmi_pc = 0x89C9;
nmi_poll("b6_entry_89BF");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x89CB;
nmi_poll("b6_entry_89BF");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x89CD;
nmi_poll("b6_entry_89BF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L8A14(); return; }
nmi_pc = 0x89CF;
nmi_poll("b6_entry_89BF");
b6_L89CF();
return;
}
static void __attribute__((used)) b6_L89CF(void) {
nmi_pc = 0x89CF;
nmi_poll("b6_L89CF");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x89D1;
nmi_poll("b6_L89CF");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x89D2;
nmi_poll("b6_L89CF");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x89D4;
nmi_poll("b6_L89CF");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x89D6;
nmi_poll("b6_L89CF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x89D8;
nmi_poll("b6_L89CF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L89E9(); return; }
nmi_pc = 0x89DA;
nmi_poll("b6_L89CF");
b6_L89DA();
return;
}
static void __attribute__((used)) b6_L89DA(void) {
nmi_pc = 0x89DA;
nmi_poll("b6_L89DA");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x89DC;
nmi_poll("b6_L89DA");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x89DD;
nmi_poll("b6_L89DA");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x89DF;
nmi_poll("b6_L89DA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x89E1;
nmi_poll("b6_L89DA");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x89E3;
nmi_poll("b6_L89DA");
cycles += 2;
if (((P & 0x80))) { cycles += 2; b6_L8A0B(); return; }
nmi_pc = 0x89E5;
nmi_poll("b6_L89DA");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x89E7;
nmi_poll("b6_L89DA");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x89E9;
nmi_poll("b6_L89DA");
b6_L89E9();
return;
}
static void __attribute__((used)) b6_L89E9(void) {
nmi_pc = 0x89E9;
nmi_poll("b6_L89E9");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x89EB;
nmi_poll("b6_L89E9");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x89ED;
nmi_poll("b6_L89E9");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x89EF;
nmi_poll("b6_L89E9");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b6_L8A01(); return; }
nmi_pc = 0x89F1;
nmi_poll("b6_L89E9");
{ uint8_t _v = RD(0x01); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x89F3;
nmi_poll("b6_L89E9");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x89F5;
nmi_poll("b6_L89E9");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L89FC(); return; }
nmi_pc = 0x89F7;
nmi_poll("b6_L89E9");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x89F9;
nmi_poll("b6_L89E9");
{ uint8_t _m = RD(0x00); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0x89FB;
nmi_poll("b6_L89E9");
cycles += 6;
return;
nmi_pc = 0x89FC;
nmi_poll("b6_L89E9");
}
static void __attribute__((used)) b6_L89FC(void) {
nmi_pc = 0x89FC;
nmi_poll("b6_L89FC");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x89FE;
nmi_poll("b6_L89FC");
{ uint8_t _m = RD(0x00); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0x8A00;
nmi_poll("b6_L89FC");
cycles += 6;
return;
nmi_pc = 0x8A01;
nmi_poll("b6_L89FC");
}
static void __attribute__((used)) b6_L8A01(void) {
nmi_pc = 0x8A01;
nmi_poll("b6_L8A01");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8A02;
nmi_poll("b6_L8A01");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x8A04;
nmi_poll("b6_L8A01");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b6_L89FC(); return; }
nmi_pc = 0x8A06;
nmi_poll("b6_L8A01");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8A08;
nmi_poll("b6_L8A01");
{ uint8_t _m = RD(0x00); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0x8A0A;
nmi_poll("b6_L8A01");
cycles += 6;
return;
nmi_pc = 0x8A0B;
nmi_poll("b6_L8A01");
}
static void __attribute__((used)) b6_L8A0B(void) {
nmi_pc = 0x8A0B;
nmi_poll("b6_L8A0B");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8A0D;
nmi_poll("b6_L8A0B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8A0E;
nmi_poll("b6_L8A0B");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8A10;
nmi_poll("b6_L8A0B");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x8A12;
nmi_poll("b6_L8A0B");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0x8A14;
nmi_poll("b6_L8A0B");
b6_L8A14();
return;
}
static void __attribute__((used)) b6_L8A14(void) {
nmi_pc = 0x8A14;
nmi_poll("b6_L8A14");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8A16;
nmi_poll("b6_L8A14");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x8A18;
nmi_poll("b6_L8A14");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x8A1A;
nmi_poll("b6_L8A14");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L8A2B(); return; }
nmi_pc = 0x8A1C;
nmi_poll("b6_L8A14");
{ uint8_t _v = RD(0x01); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8A1E;
nmi_poll("b6_L8A14");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x8A20;
nmi_poll("b6_L8A14");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L8A26(); return; }
nmi_pc = 0x8A22;
nmi_poll("b6_L8A14");
b6_L8A22();
return;
}
static void __attribute__((used)) b6_L8A22(void) {
nmi_pc = 0x8A22;
nmi_poll("b6_L8A22");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x8A24;
nmi_poll("b6_L8A22");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8A28(); return; }
nmi_pc = 0x8A26;
nmi_poll("b6_L8A22");
b6_L8A26();
return;
}
static void __attribute__((used)) b6_L8A26(void) {
nmi_pc = 0x8A26;
nmi_poll("b6_L8A26");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8A28;
nmi_poll("b6_L8A26");
b6_L8A28();
return;
}
static void __attribute__((used)) b6_L8A28(void) {
nmi_pc = 0x8A28;
nmi_poll("b6_L8A28");
{ uint8_t _m = RD(0x00); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0x8A2A;
nmi_poll("b6_L8A28");
cycles += 6;
return;
nmi_pc = 0x8A2B;
nmi_poll("b6_L8A28");
}
static void __attribute__((used)) b6_L8A2B(void) {
nmi_pc = 0x8A2B;
nmi_poll("b6_L8A2B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8A2C;
nmi_poll("b6_L8A2B");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x8A2E;
nmi_poll("b6_L8A2B");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L8A22(); return; }
nmi_pc = 0x8A30;
nmi_poll("b6_L8A2B");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x8A32;
nmi_poll("b6_L8A2B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8A33;
nmi_poll("b6_L8A2B");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x8A35;
nmi_poll("b6_L8A2B");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8A37;
nmi_poll("b6_L8A2B");
cycles += 6;
return;
nmi_pc = 0x8A38;
nmi_poll("b6_L8A2B");
}
static void __attribute__((used)) b6_entry_8A6F(void) {
nmi_pc = 0x8A6F;
nmi_poll("b6_entry_8A6F");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8A71;
nmi_poll("b6_entry_8A6F");
nmi_poll("b6_entry_8A6F");
cycles += 6;
stk[S] = 0x8A; S = (uint8_t)(S - 1);
stk[S] = 0x73; S = (uint8_t)(S - 1);
b6_LE1AA();
S = (uint8_t)(S + 2);
nmi_pc = 0x8A74;
nmi_poll("b6_entry_8A6F");
nmi_pc = 0x8A74;
nmi_poll("b6_entry_8A6F");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x8A77;
nmi_poll("b6_entry_8A6F");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8A7A;
nmi_poll("b6_entry_8A6F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8A7F(); return; }
nmi_pc = 0x8A7C;
nmi_poll("b6_entry_8A6F");
nmi_poll("b6_entry_8A6F");
cycles += 3;
b6_entry_8854(); return;
nmi_pc = 0x8A7F;
nmi_poll("b6_entry_8A6F");
}
static void __attribute__((used)) b6_L8A7F(void) {
nmi_pc = 0x8A7F;
nmi_poll("b6_L8A7F");
nmi_poll("b6_L8A7F");
cycles += 6;
stk[S] = 0x8A; S = (uint8_t)(S - 1);
stk[S] = 0x81; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8A82;
nmi_poll("b6_L8A7F");
nmi_pc = 0x8A82;
nmi_poll("b6_L8A7F");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8A85;
nmi_poll("b6_L8A7F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8A96(); return; }
nmi_pc = 0x8A87;
nmi_poll("b6_L8A7F");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0x8A89;
nmi_poll("b6_L8A7F");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8A8B;
nmi_poll("b6_L8A7F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8A91(); return; }
nmi_pc = 0x8A8D;
nmi_poll("b6_L8A7F");
A = 0x19; setZN(A);
cycles += 2;
nmi_pc = 0x8A8F;
nmi_poll("b6_L8A7F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8A93(); return; }
nmi_pc = 0x8A91;
nmi_poll("b6_L8A7F");
b6_L8A91();
return;
}
static void __attribute__((used)) b6_L8A91(void) {
nmi_pc = 0x8A91;
nmi_poll("b6_L8A91");
A = 0x1A; setZN(A);
cycles += 2;
nmi_pc = 0x8A93;
nmi_poll("b6_L8A91");
b6_L8A93();
return;
}
static void __attribute__((used)) b6_L8A93(void) {
nmi_pc = 0x8A93;
nmi_poll("b6_L8A93");
nmi_poll("b6_L8A93");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x8A96;
nmi_poll("b6_L8A93");
}
static void __attribute__((used)) b6_L8A96(void) {
nmi_pc = 0x8A96;
nmi_poll("b6_L8A96");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8A98;
nmi_poll("b6_L8A96");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8A9A;
nmi_poll("b6_L8A96");
cycles += 6;
return;
nmi_pc = 0x8A9B;
nmi_poll("b6_L8A96");
}
static void __attribute__((used)) b6_entry_8AE9(void) {
nmi_pc = 0x8AE9;
nmi_poll("b6_entry_8AE9");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x8AEC;
nmi_poll("b6_entry_8AE9");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8AEF;
nmi_poll("b6_entry_8AE9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8AF4(); return; }
nmi_pc = 0x8AF1;
nmi_poll("b6_entry_8AE9");
nmi_poll("b6_entry_8AE9");
cycles += 3;
b6_entry_884B(); return;
nmi_pc = 0x8AF4;
nmi_poll("b6_entry_8AE9");
}
static void __attribute__((used)) b6_L8AF4(void) {
nmi_pc = 0x8AF4;
nmi_poll("b6_L8AF4");
nmi_poll("b6_L8AF4");
cycles += 6;
stk[S] = 0x8A; S = (uint8_t)(S - 1);
stk[S] = 0xF6; S = (uint8_t)(S - 1);
b6_entry_89BF();
S = (uint8_t)(S + 2);
nmi_pc = 0x8AF7;
nmi_poll("b6_L8AF4");
nmi_pc = 0x8AF7;
nmi_poll("b6_L8AF4");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8AF8;
nmi_poll("b6_L8AF4");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x8AFB;
nmi_poll("b6_L8AF4");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8AFD;
nmi_poll("b6_L8AF4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_L8B07(); return; }
nmi_pc = 0x8AFF;
nmi_poll("b6_L8AF4");
A = RD((uint16_t)(0x8B12 + Y)); setZN(A);
cycles += 4 + ((((0x8B12 + Y) & 0xFF00) != 0x8B00) ? 1 : 0);
nmi_pc = 0x8B02;
nmi_poll("b6_L8AF4");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8B03;
nmi_poll("b6_L8AF4");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8B05;
nmi_poll("b6_L8AF4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8B0A(); return; }
nmi_pc = 0x8B07;
nmi_poll("b6_L8AF4");
b6_L8B07();
return;
}
static void __attribute__((used)) b6_L8B07(void) {
nmi_pc = 0x8B07;
nmi_poll("b6_L8B07");
A = RD((uint16_t)(0x8B12 + Y)); setZN(A);
cycles += 4 + ((((0x8B12 + Y) & 0xFF00) != 0x8B00) ? 1 : 0);
nmi_pc = 0x8B0A;
nmi_poll("b6_L8B07");
b6_L8B0A();
return;
}
static void __attribute__((used)) b6_L8B0A(void) {
nmi_pc = 0x8B0A;
nmi_poll("b6_L8B0A");
nmi_poll("b6_L8B0A");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0x8B0D;
nmi_poll("b6_L8B0A");
}
static void __attribute__((used)) b6_entry_8D4E(void) {
nmi_pc = 0x8D4E;
nmi_poll("b6_entry_8D4E");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8D50;
nmi_poll("b6_entry_8D4E");
nmi_poll("b6_entry_8D4E");
cycles += 6;
stk[S] = 0x8D; S = (uint8_t)(S - 1);
stk[S] = 0x52; S = (uint8_t)(S - 1);
b6_entry_A36A();
S = (uint8_t)(S + 2);
nmi_pc = 0x8D53;
nmi_poll("b6_entry_8D4E");
nmi_pc = 0x8D53;
nmi_poll("b6_entry_8D4E");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x8D55;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x0400 + X), A);
cycles += 5;
nmi_pc = 0x8D58;
nmi_poll("b6_entry_8D4E");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0x8D5A;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x0401 + X), A);
cycles += 5;
nmi_pc = 0x8D5D;
nmi_poll("b6_entry_8D4E");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0x8D5F;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x0402 + X), A);
cycles += 5;
nmi_pc = 0x8D62;
nmi_poll("b6_entry_8D4E");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0x8D64;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x0403 + X), A);
cycles += 5;
nmi_pc = 0x8D67;
nmi_poll("b6_entry_8D4E");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0x8D69;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x040C + X), A);
cycles += 5;
nmi_pc = 0x8D6C;
nmi_poll("b6_entry_8D4E");
A = 0x4C; setZN(A);
cycles += 2;
nmi_pc = 0x8D6E;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x0408 + X), A);
cycles += 5;
nmi_pc = 0x8D71;
nmi_poll("b6_entry_8D4E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8D73;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x0404 + X), A);
cycles += 5;
nmi_pc = 0x8D76;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x0405 + X), A);
cycles += 5;
nmi_pc = 0x8D79;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x040A + X), A);
cycles += 5;
nmi_pc = 0x8D7C;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x040B + X), A);
cycles += 5;
nmi_pc = 0x8D7F;
nmi_poll("b6_entry_8D4E");
A = 0x09; setZN(A);
cycles += 2;
nmi_pc = 0x8D81;
nmi_poll("b6_entry_8D4E");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0x8D84;
nmi_poll("b6_entry_8D4E");
cycles += 6;
return;
nmi_pc = 0x8D85;
nmi_poll("b6_entry_8D4E");
}
static void __attribute__((used)) b6_entry_84C0(void) {
nmi_pc = 0x84C0;
nmi_poll("b6_entry_84C0");
A = RD(0xB1); setZN(A);
cycles += 3;
nmi_pc = 0x84C2;
nmi_poll("b6_entry_84C0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L84C9(); return; }
nmi_pc = 0x84C4;
nmi_poll("b6_entry_84C0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x84C6;
nmi_poll("b6_entry_84C0");
WR(0xB8, A);
cycles += 3;
nmi_pc = 0x84C8;
nmi_poll("b6_entry_84C0");
cycles += 6;
return;
nmi_pc = 0x84C9;
nmi_poll("b6_entry_84C0");
}
static void __attribute__((used)) b6_L84C9(void) {
nmi_pc = 0x84C9;
nmi_poll("b6_L84C9");
nmi_poll("b6_L84C9");
cycles += 6;
stk[S] = 0x84; S = (uint8_t)(S - 1);
stk[S] = 0xCC; S = (uint8_t)(S - 1);
b6_LC86E();
S = (uint8_t)(S + 2);
nmi_pc = 0x84CC;
nmi_poll("b6_L84C9");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x84CE;
nmi_poll("b6_L84C9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8517_SKIP(); return; }
nmi_pc = 0x84D0;
nmi_poll("b6_L84C9");
A = RD(0x03F9); setZN(A);
cycles += 4;
nmi_pc = 0x84D3;
nmi_poll("b6_L84C9");
{ uint8_t _m = RD(0x03E9); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x84D6;
nmi_poll("b6_L84C9");
{ uint8_t _m = RD(0x03D9); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x84D9;
nmi_poll("b6_L84C9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8517_SKIP(); return; }
nmi_pc = 0x84DB;
nmi_poll("b6_L84C9");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x84DD;
nmi_poll("b6_L84C9");
nmi_poll("b6_L84C9");
cycles += 6;
stk[S] = 0x84; S = (uint8_t)(S - 1);
stk[S] = 0xE0; S = (uint8_t)(S - 1);
b6_entry_8E20();
S = (uint8_t)(S + 2);
nmi_pc = 0x84E0;
nmi_poll("b6_L84C9");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0x84E2;
nmi_poll("b6_L84C9");
WR(0x52, A);
cycles += 3;
nmi_pc = 0x84E4;
nmi_poll("b6_L84C9");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0x84E6;
nmi_poll("b6_L84C9");
WR(0x0F, A);
cycles += 3;
b6_L84E8(); return;
}
static void __attribute__((used)) b6_L84E8(void) {
b6_L84E8_top:;
nmi_pc = 0x84E8;
nmi_poll("b6_L84E8");
X = RD(0x0F); setZN(X);
cycles += 3;
nmi_pc = 0x84EA;
nmi_poll("b6_L84E8");
A = RD((uint16_t)(0x851E + X)); setZN(A);
cycles += 4 + ((((0x851E + X) & 0xFF00) != 0x8500) ? 1 : 0);
nmi_pc = 0x84ED;
nmi_poll("b6_L84E8");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x84EE;
nmi_poll("b6_L84E8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x84F0;
nmi_poll("b6_L84E8");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0x84F3;
nmi_poll("b6_L84E8");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0x84F5;
nmi_poll("b6_L84E8");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x84F6;
nmi_poll("b6_L84E8");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x84F7;
nmi_poll("b6_L84E8");
A = RD((uint16_t)(0x8518 + Y)); setZN(A);
cycles += 4 + ((((0x8518 + Y) & 0xFF00) != 0x8500) ? 1 : 0);
nmi_pc = 0x84FA;
nmi_poll("b6_L84E8");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x84FD;
nmi_poll("b6_L84E8");
A = RD((uint16_t)(0x8519 + Y)); setZN(A);
cycles += 4 + ((((0x8519 + Y) & 0xFF00) != 0x8500) ? 1 : 0);
nmi_pc = 0x8500;
nmi_poll("b6_L84E8");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0x8503;
nmi_poll("b6_L84E8");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x8505;
nmi_poll("b6_L84E8");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0x8508;
nmi_poll("b6_L84E8");
nmi_poll("b6_L84E8");
cycles += 6;
stk[S] = 0x85; S = (uint8_t)(S - 1);
stk[S] = 0x0B; S = (uint8_t)(S - 1);
b6_entry_8E39();
S = (uint8_t)(S + 2);
nmi_pc = 0x850B;
nmi_poll("b6_L84E8");
nmi_poll("b6_L84E8");
cycles += 6;
stk[S] = 0x85; S = (uint8_t)(S - 1);
stk[S] = 0x0E; S = (uint8_t)(S - 1);
b6_entry_8E7B();
S = (uint8_t)(S + 2);
nmi_pc = 0x850E;
nmi_poll("b6_L84E8");
{ uint8_t _v = (uint8_t)(RD(0x0F) - 1); WR(0x0F, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8510;
nmi_poll("b6_L84E8");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; goto b6_L84E8_top; }
b6_L8517(); return;
}
static void __attribute__((used)) b6_L8517(void) {
nmi_pc = 0x8512;
nmi_poll("b6_L8517");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0x8514;
nmi_poll("b6_L8517");
nmi_poll("b6_L8517");
cycles += 6;
stk[S] = 0x85; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0x8517;
nmi_poll("b6_L8517");
cycles += 6;
return;
nmi_pc = 0x8518;
nmi_poll("b6_L8517");
}
static void __attribute__((used)) b6_L8517_SKIP(void) {
nmi_pc = 0x8517;
nmi_poll("b6_L8517_SKIP");
cycles += 6;
return;
}
static void __attribute__((used)) b6_entry_8E20(void) {
nmi_pc = 0x8E20;
nmi_poll("b6_entry_8E20");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8E22;
nmi_poll("b6_entry_8E20");
A = RD(0xB1); setZN(A);
cycles += 3;
nmi_pc = 0x8E24;
nmi_poll("b6_entry_8E20");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8E36(); return; }
nmi_pc = 0x8E26;
nmi_poll("b6_entry_8E20");
A = RD(0xB1); setZN(A);
cycles += 3;
nmi_pc = 0x8E28;
nmi_poll("b6_entry_8E20");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0x8E29;
nmi_poll("b6_entry_8E20");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0x8E2B;
nmi_poll("b6_entry_8E20");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8E2F(); return; }
nmi_pc = 0x8E2D;
nmi_poll("b6_entry_8E20");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L8E33(); return; }
b6_L8E2F(); return;
}
static void __attribute__((used)) b6_L8E2F(void) {
nmi_pc = 0x8E2F;
nmi_poll("b6_L8E2F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8E31;
nmi_poll("b6_L8E2F");
WR(0xB8, A);
cycles += 3;
b6_L8E33(); return;
}
static void __attribute__((used)) b6_L8E33(void) {
nmi_pc = 0x8E33;
nmi_poll("b6_L8E33");
WR(0xB1, A);
cycles += 3;
nmi_pc = 0x8E35;
nmi_poll("b6_L8E33");
cycles += 6;
return;
nmi_pc = 0x8E36;
nmi_poll("b6_L8E33");
}
static void __attribute__((used)) b6_L8E36(void) {
nmi_pc = 0x8E36;
nmi_poll("b6_L8E36");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x8E37;
nmi_poll("b6_L8E36");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x8E38;
nmi_poll("b6_L8E36");
cycles += 6;
return;
nmi_pc = 0x8E39;
nmi_poll("b6_L8E36");
}
static void __attribute__((used)) b6_entry_8E39(void) {
nmi_pc = 0x8E39;
nmi_poll("b6_entry_8E39");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8E3B;
nmi_poll("b6_entry_8E39");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8E3D;
nmi_poll("b6_entry_8E39");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8E3F;
nmi_poll("b6_entry_8E39");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0x8E42;
nmi_poll("b6_entry_8E39");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8E44;
nmi_poll("b6_entry_8E39");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8E51(); return; }
nmi_pc = 0x8E46;
nmi_poll("b6_entry_8E39");
A = RD((uint16_t)(0x0304 + X)); setZN(A);
cycles += 4 + ((((0x304 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0x8E49;
nmi_poll("b6_entry_8E39");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8E4B;
nmi_poll("b6_entry_8E39");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8E4C;
nmi_poll("b6_entry_8E39");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x8E4E;
nmi_poll("b6_entry_8E39");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0x8E51;
nmi_poll("b6_entry_8E39");
b6_L8E51();
return;
}
static void __attribute__((used)) b6_L8E51(void) {
nmi_pc = 0x8E51;
nmi_poll("b6_L8E51");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0x8E53;
nmi_poll("b6_L8E51");
WR((uint16_t)(0x0302 + X), A);
cycles += 5;
nmi_pc = 0x8E56;
nmi_poll("b6_L8E51");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0x8E58;
nmi_poll("b6_L8E51");
WR((uint16_t)(0x0303 + X), A);
cycles += 5;
nmi_pc = 0x8E5B;
nmi_poll("b6_L8E51");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x8E5D;
nmi_poll("b6_L8E51");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8E5F;
nmi_poll("b6_L8E51");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8E61;
nmi_poll("b6_L8E51");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8E65(); return; }
nmi_pc = 0x8E63;
nmi_poll("b6_L8E51");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0x8E65;
nmi_poll("b6_L8E51");
b6_L8E65();
return;
}
static void __attribute__((used)) b6_L8E65(void) {
nmi_pc = 0x8E65;
nmi_poll("b6_L8E65");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0x8E67;
nmi_poll("b6_L8E65");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8E68;
nmi_poll("b6_L8E65");
{ uint8_t _m = RD((uint16_t)(0x8E77 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x8E77 + Y) & 0xFF00) != 0x8E00) ? 1 : 0);
nmi_pc = 0x8E6B;
nmi_poll("b6_L8E65");
WR((uint16_t)(0x0301 + X), A);
cycles += 5;
nmi_pc = 0x8E6E;
nmi_poll("b6_L8E65");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0x8E70;
nmi_poll("b6_L8E65");
{ uint8_t _m = RD((uint16_t)(0x8E78 + Y)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x8E78 + Y) & 0xFF00) != 0x8E00) ? 1 : 0);
nmi_pc = 0x8E73;
nmi_poll("b6_L8E65");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0x8E76;
nmi_poll("b6_L8E65");
cycles += 6;
return;
nmi_pc = 0x8E77;
nmi_poll("b6_L8E65");
}
static void __attribute__((used)) b6_entry_8E7B(void) {
nmi_pc = 0x8E7B;
nmi_poll("b6_entry_8E7B");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x8E7C;
nmi_poll("b6_entry_8E7B");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x8E7D;
nmi_poll("b6_entry_8E7B");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x8E7F;
nmi_poll("b6_entry_8E7B");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8E81;
nmi_poll("b6_entry_8E7B");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8E83;
nmi_poll("b6_entry_8E7B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8E8D(); return; }
nmi_pc = 0x8E85;
nmi_poll("b6_entry_8E7B");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8E87;
nmi_poll("b6_entry_8E7B");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8E89;
nmi_poll("b6_entry_8E7B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8E8D(); return; }
nmi_pc = 0x8E8B;
nmi_poll("b6_entry_8E7B");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0x8E8D;
nmi_poll("b6_entry_8E7B");
b6_L8E8D();
return;
}
static void __attribute__((used)) b6_L8E8D(void) {
nmi_pc = 0x8E8D;
nmi_poll("b6_L8E8D");
A = RD((uint16_t)(0x8EA3 + Y)); setZN(A);
cycles += 4 + ((((0x8EA3 + Y) & 0xFF00) != 0x8E00) ? 1 : 0);
nmi_pc = 0x8E90;
nmi_poll("b6_L8E8D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8E91;
nmi_poll("b6_L8E8D");
{ uint8_t _m = RD((uint16_t)(0x0303 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x303 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0x8E94;
nmi_poll("b6_L8E8D");
WR((uint16_t)(0x0303 + X), A);
cycles += 5;
nmi_pc = 0x8E97;
nmi_poll("b6_L8E8D");
A = RD((uint16_t)(0x8EA4 + Y)); setZN(A);
cycles += 4 + ((((0x8EA4 + Y) & 0xFF00) != 0x8E00) ? 1 : 0);
nmi_pc = 0x8E9A;
nmi_poll("b6_L8E8D");
{ uint8_t _m = RD((uint16_t)(0x0302 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x302 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0x8E9D;
nmi_poll("b6_L8E8D");
WR((uint16_t)(0x0302 + X), A);
cycles += 5;
nmi_pc = 0x8EA0;
nmi_poll("b6_L8E8D");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x8EA1;
nmi_poll("b6_L8E8D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8EA2;
nmi_poll("b6_L8E8D");
cycles += 6;
return;
nmi_pc = 0x8EA3;
nmi_poll("b6_L8E8D");
}
static void __attribute__((used)) b6_entry_8F5B(void) {
nmi_pc = 0x8F5B;
nmi_poll("b6_entry_8F5B");
nmi_poll("b6_entry_8F5B");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x5D; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F5E;
nmi_poll("b6_entry_8F5B");
nmi_pc = 0x8F5E;
nmi_poll("b6_entry_8F5B");
nmi_poll("b6_entry_8F5B");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x60; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F61;
nmi_poll("b6_entry_8F5B");
nmi_pc = 0x8F61;
nmi_poll("b6_entry_8F5B");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8F63;
nmi_poll("b6_entry_8F5B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8F64;
nmi_poll("b6_entry_8F5B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8F65;
nmi_poll("b6_entry_8F5B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8F66;
nmi_poll("b6_entry_8F5B");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8F68;
nmi_poll("b6_entry_8F5B");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8F69;
nmi_poll("b6_entry_8F5B");
A = RD((uint16_t)(0x8F92 + Y)); setZN(A);
cycles += 4 + ((((0x8F92 + Y) & 0xFF00) != 0x8F00) ? 1 : 0);
nmi_pc = 0x8F6C;
nmi_poll("b6_entry_8F5B");
nmi_poll("b6_entry_8F5B");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x6E; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F6F;
nmi_poll("b6_entry_8F5B");
nmi_pc = 0x8F6F;
nmi_poll("b6_entry_8F5B");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8F71;
nmi_poll("b6_entry_8F5B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8F7C(); return; }
nmi_pc = 0x8F73;
nmi_poll("b6_entry_8F5B");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x8F75;
nmi_poll("b6_entry_8F5B");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8F77;
nmi_poll("b6_entry_8F5B");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x8F79;
nmi_poll("b6_entry_8F5B");
nmi_poll("b6_entry_8F5B");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F7C;
nmi_poll("b6_entry_8F5B");
nmi_pc = 0x8F7C;
nmi_poll("b6_entry_8F5B");
b6_L8F7C();
return;
}
static void __attribute__((used)) b6_L8F7C(void) {
nmi_pc = 0x8F7C;
nmi_poll("b6_L8F7C");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8F7E;
nmi_poll("b6_L8F7C");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8F80;
nmi_poll("b6_L8F7C");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_L8F91(); return; }
nmi_pc = 0x8F82;
nmi_poll("b6_L8F7C");
{ uint8_t _m = 0x30; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8F84;
nmi_poll("b6_L8F7C");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L8F91(); return; }
nmi_pc = 0x8F86;
nmi_poll("b6_L8F7C");
A = 0x0E; setZN(A);
cycles += 2;
nmi_pc = 0x8F88;
nmi_poll("b6_L8F7C");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8F8A;
nmi_poll("b6_L8F7C");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x8F8C;
nmi_poll("b6_L8F7C");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x8F8E;
nmi_poll("b6_L8F7C");
b6_entry_8F8E();
return;
}
static void __attribute__((used)) b6_entry_8F8E(void) {
nmi_pc = 0x8F8E;
nmi_poll("b6_entry_8F8E");
nmi_poll("b6_entry_8F8E");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0x8F91;
nmi_poll("b6_entry_8F8E");
}
static void __attribute__((used)) b6_L8F91(void) {
nmi_pc = 0x8F91;
nmi_poll("b6_L8F91");
cycles += 6;
return;
nmi_pc = 0x8F92;
nmi_poll("b6_L8F91");
}
static void __attribute__((used)) b6_entry_9181(void) {
nmi_pc = 0x9181;
nmi_poll("b6_entry_9181");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x9183;
nmi_poll("b6_entry_9181");
nmi_poll("b6_entry_9181");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0x85; S = (uint8_t)(S - 1);
b6_LE1A4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9186;
nmi_poll("b6_entry_9181");
nmi_pc = 0x9186;
nmi_poll("b6_entry_9181");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x9188;
nmi_poll("b6_entry_9181");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x918A;
nmi_poll("b6_entry_9181");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x918B;
nmi_poll("b6_entry_9181");
A = RD((uint16_t)(0x91CB + Y)); setZN(A);
cycles += 4 + ((((0x91CB + Y) & 0xFF00) != 0x9100) ? 1 : 0);
nmi_pc = 0x918E;
nmi_poll("b6_entry_9181");
nmi_poll("b6_entry_9181");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0x90; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x9191;
nmi_poll("b6_entry_9181");
nmi_pc = 0x9191;
nmi_poll("b6_entry_9181");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x9193;
nmi_poll("b6_entry_9181");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9195;
nmi_poll("b6_entry_9181");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0x9197;
nmi_poll("b6_entry_9181");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9199;
nmi_poll("b6_entry_9181");
nmi_poll("b6_entry_9181");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0x9B; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x919C;
nmi_poll("b6_entry_9181");
nmi_pc = 0x919C;
nmi_poll("b6_entry_9181");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0x919F;
nmi_poll("b6_entry_9181");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L91C0(); return; }
nmi_pc = 0x91A1;
nmi_poll("b6_entry_9181");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0x91A4;
nmi_poll("b6_entry_9181");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x91A6;
nmi_poll("b6_entry_9181");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L91AB(); return; }
nmi_pc = 0x91A8;
nmi_poll("b6_entry_9181");
nmi_poll("b6_entry_9181");
cycles += 3;
b6_entry_A622(); return;
nmi_pc = 0x91AB;
nmi_poll("b6_entry_9181");
}
static void __attribute__((used)) b6_L91AB(void) {
nmi_pc = 0x91AB;
nmi_poll("b6_L91AB");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x91AD;
nmi_poll("b6_L91AB");
b6_L91AD();
return;
}
static void __attribute__((used)) b6_L91AD(void) {
b6_L91AD_top:;
nmi_pc = 0x91AD;
nmi_poll("b6_L91AD");
A = RD((uint16_t)(0x0408 + X)); setZN(A);
cycles += 4 + ((((0x408 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0x91B0;
nmi_poll("b6_L91AD");
{ uint8_t _m = 0x1F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x91B2;
nmi_poll("b6_L91AD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L91BB(); return; }
nmi_pc = 0x91B4;
nmi_poll("b6_L91AD");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0x91B5;
nmi_poll("b6_L91AD");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x91B6;
nmi_poll("b6_L91AD");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x91B8;
nmi_poll("b6_L91AD");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x91B9;
nmi_poll("b6_L91AD");
cycles += 2;
nmi_pc = 0x91AD;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b6_L91AD"); goto b6_L91AD_top; }
nmi_pc = 0x91BB;
nmi_poll("b6_L91AD");
b6_L91BB();
return;
}
static void __attribute__((used)) b6_L91BB(void) {
nmi_pc = 0x91BB;
nmi_poll("b6_L91BB");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0x91BD;
nmi_poll("b6_L91BB");
WR((uint16_t)(0x040A + X), A);
cycles += 5;
nmi_pc = 0x91C0;
nmi_poll("b6_L91BB");
b6_L91C0();
return;
}
static void __attribute__((used)) b6_L91C0(void) {
nmi_pc = 0x91C0;
nmi_poll("b6_L91C0");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x91C2;
nmi_poll("b6_L91C0");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x91C4;
nmi_poll("b6_L91C0");
A = 0x2C; setZN(A);
cycles += 2;
nmi_pc = 0x91C6;
nmi_poll("b6_L91C0");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x91C8;
nmi_poll("b6_L91C0");
nmi_poll("b6_L91C0");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0x91CB;
nmi_poll("b6_L91C0");
}
static void __attribute__((used)) b6_entry_91CE(void) {
nmi_pc = 0x91CE;
nmi_poll("b6_entry_91CE");
nmi_poll("b6_entry_91CE");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0xD0; S = (uint8_t)(S - 1);
b6_entry_A412();
S = (uint8_t)(S + 2);
nmi_pc = 0x91D1;
nmi_poll("b6_entry_91CE");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x91D3;
nmi_poll("b6_entry_91CE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_entry_91EC(); return; }
nmi_pc = 0x91D5;
nmi_poll("b6_entry_91CE");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x91D7;
nmi_poll("b6_entry_91CE");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L91E5(); return; }
nmi_pc = 0x91D9;
nmi_poll("b6_entry_91CE");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x91DB;
nmi_poll("b6_entry_91CE");
{ uint8_t _m = 0x30; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x91DD;
nmi_poll("b6_entry_91CE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_entry_91EC(); return; }
nmi_pc = 0x91DF;
nmi_poll("b6_entry_91CE");
nmi_poll("b6_entry_91CE");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0xE1; S = (uint8_t)(S - 1);
b6_entry_A3F8();
S = (uint8_t)(S + 2);
nmi_pc = 0x91E2;
nmi_poll("b6_entry_91CE");
nmi_poll("b6_entry_91CE");
cycles += 3;
b6_entry_91EC(); return;
nmi_pc = 0x91E5;
nmi_poll("b6_entry_91CE");
}
static void __attribute__((used)) b6_L91E5(void) {
nmi_pc = 0x91E5;
nmi_poll("b6_L91E5");
A = 0x60; setZN(A);
cycles += 2;
nmi_pc = 0x91E7;
nmi_poll("b6_L91E5");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0x91E9;
nmi_poll("b6_L91E5");
nmi_poll("b6_L91E5");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0xEB; S = (uint8_t)(S - 1);
b6_entry_86B2();
S = (uint8_t)(S + 2);
nmi_pc = 0x91EC;
nmi_poll("b6_L91E5");
b6_entry_91EC(); return;
}
static void __attribute__((used)) b6_entry_8F9A(void) {
nmi_pc = 0x8F9A;
nmi_poll("b6_entry_8F9A");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8F9C;
nmi_poll("b6_entry_8F9A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8FAB(); return; }
nmi_pc = 0x8F9E;
nmi_poll("b6_entry_8F9A");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8FA0;
nmi_poll("b6_entry_8F9A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8FAB(); return; }
nmi_pc = 0x8FA2;
nmi_poll("b6_entry_8F9A");
A = 0x28; setZN(A);
cycles += 2;
nmi_pc = 0x8FA4;
nmi_poll("b6_entry_8F9A");
nmi_poll("b6_entry_8F9A");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xA6; S = (uint8_t)(S - 1);
b6_LA3D2();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FA7;
nmi_poll("b6_entry_8F9A");
A = 0xD0; setZN(A);
cycles += 2;
nmi_pc = 0x8FA9;
nmi_poll("b6_entry_8F9A");
WR(0x15, A);
cycles += 3;
b6_L8FAB(); return;
}
static void __attribute__((used)) b6_L8FAB(void) {
nmi_pc = 0x8FAB;
nmi_poll("b6_L8FAB");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8FAD;
nmi_poll("b6_L8FAB");
nmi_poll("b6_L8FAB");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xAF; S = (uint8_t)(S - 1);
b6_LE1A4();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FB0;
nmi_poll("b6_L8FAB");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8FB2;
nmi_poll("b6_L8FAB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8FC1(); return; }
nmi_pc = 0x8FB4;
nmi_poll("b6_L8FAB");
A = RD(0x017F); setZN(A);
cycles += 4;
nmi_pc = 0x8FB7;
nmi_poll("b6_L8FAB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8FC1(); return; }
nmi_pc = 0x8FB9;
nmi_poll("b6_L8FAB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8FBB;
nmi_poll("b6_L8FAB");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x8FBD;
nmi_poll("b6_L8FAB");
A = 0x28; setZN(A);
cycles += 2;
nmi_pc = 0x8FBF;
nmi_poll("b6_L8FAB");
WR(0x1A, A);
cycles += 3;
b6_L8FC1(); return;
}
static void __attribute__((used)) b6_L8FC1(void) {
nmi_pc = 0x8FC1;
nmi_poll("b6_L8FC1");
nmi_poll("b6_L8FC1");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xC3; S = (uint8_t)(S - 1);
b6_entry_A3B1();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FC4;
nmi_poll("b6_L8FC1");
nmi_poll("b6_L8FC1");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xC6; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FC7;
nmi_poll("b6_L8FC1");
nmi_poll("b6_L8FC1");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xC9; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FCA;
nmi_poll("b6_L8FC1");
A = RD(0x017F); setZN(A);
cycles += 4;
nmi_pc = 0x8FCD;
nmi_poll("b6_L8FC1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8FD3(); return; }
nmi_pc = 0x8FCF;
nmi_poll("b6_L8FC1");
A = 0x32; setZN(A);
cycles += 2;
nmi_pc = 0x8FD1;
nmi_poll("b6_L8FC1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8FD5(); return; }
b6_L8FD3(); return;
}
static void __attribute__((used)) b6_L8FD3(void) {
nmi_pc = 0x8FD3;
nmi_poll("b6_L8FD3");
A = 0x33; setZN(A);
cycles += 2;
b6_L8FD5(); return;
}
static void __attribute__((used)) b6_L8FD5(void) {
nmi_pc = 0x8FD5;
nmi_poll("b6_L8FD5");
nmi_poll("b6_L8FD5");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xD7; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FD8;
nmi_poll("b6_L8FD5");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0x8FDA;
nmi_poll("b6_L8FD5");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8FDC;
nmi_poll("b6_L8FD5");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x8FDE;
nmi_poll("b6_L8FD5");
nmi_poll("b6_L8FD5");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xE0; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FE1;
nmi_poll("b6_L8FD5");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0x8FE3;
nmi_poll("b6_L8FD5");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8FE5;
nmi_poll("b6_L8FD5");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x8FE7;
nmi_poll("b6_L8FD5");
nmi_poll("b6_L8FD5");
cycles += 3;
b6_LE7D2(); return;
}
static void __attribute__((used)) b6_entry_87FA(void) {
nmi_pc = 0x87FA;
nmi_poll("b6_entry_87FA");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x87FC;
nmi_poll("b6_entry_87FA");
{ uint8_t _m = 0x08; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x87FE;
nmi_poll("b6_entry_87FA");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8800;
nmi_poll("b6_entry_87FA");
A = 0x16; setZN(A);
cycles += 2;
nmi_pc = 0x8802;
nmi_poll("b6_entry_87FA");
nmi_poll("b6_entry_87FA");
cycles += 6;
stk[S] = 0x88; S = (uint8_t)(S - 1);
stk[S] = 0x04; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0x8805;
nmi_poll("b6_entry_87FA");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0x8807;
nmi_poll("b6_entry_87FA");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0x8809;
nmi_poll("b6_entry_87FA");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x880B;
nmi_poll("b6_entry_87FA");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0x880D;
nmi_poll("b6_entry_87FA");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0x880F;
nmi_poll("b6_entry_87FA");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8811;
nmi_poll("b6_entry_87FA");
WR(0x1D, A);
cycles += 3;
nmi_pc = 0x8813;
nmi_poll("b6_entry_87FA");
A = 0x23; setZN(A);
cycles += 2;
nmi_pc = 0x8815;
nmi_poll("b6_entry_87FA");
WR(0x18, A);
cycles += 3;
nmi_pc = 0x8817;
nmi_poll("b6_entry_87FA");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8819;
nmi_poll("b6_entry_87FA");
{ uint8_t _m = 0xBD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x881B;
nmi_poll("b6_entry_87FA");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x881D;
nmi_poll("b6_entry_87FA");
A = RD(0xD3); setZN(A);
cycles += 3;
nmi_pc = 0x881F;
nmi_poll("b6_entry_87FA");
{ uint8_t _m = 0x0C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8821;
nmi_poll("b6_entry_87FA");
cycles += 2;
if (((P & 0x01))) { cycles += 1; return; }
nmi_pc = 0x8823;
nmi_poll("b6_entry_87FA");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0x8826;
nmi_poll("b6_entry_87FA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; return; }
nmi_pc = 0x8828;
nmi_poll("b6_entry_87FA");
nmi_poll("b6_entry_87FA");
cycles += 6;
stk[S] = 0x88; S = (uint8_t)(S - 1);
stk[S] = 0x2A; S = (uint8_t)(S - 1);
b6_LCB4E();
S = (uint8_t)(S + 2);
nmi_pc = 0x882B;
nmi_poll("b6_entry_87FA");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x882D;
nmi_poll("b6_entry_87FA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L883A(); return; }
nmi_pc = 0x882F;
nmi_poll("b6_entry_87FA");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8831;
nmi_poll("b6_entry_87FA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; return; }
nmi_pc = 0x8833;
nmi_poll("b6_entry_87FA");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8835;
nmi_poll("b6_entry_87FA");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8837;
nmi_poll("b6_entry_87FA");
WR(0x19, A);
cycles += 3;
return;
}




static void __attribute__((used)) b6_entry_8C79(void) {
nmi_pc = 0x8C79;
nmi_poll("b6_entry_8C79");
nmi_poll("b6_entry_8C79");
cycles += 6;
stk[S] = 0x8C; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8C7C;
nmi_poll("b6_entry_8C79");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8C7F;
nmi_poll("b6_entry_8C79");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8CDC(); return; }
nmi_pc = 0x8C81;
nmi_poll("b6_entry_8C79");
{ uint8_t _v = (uint8_t)(RD(0x1E) - 1); WR(0x1E, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8C83;
nmi_poll("b6_entry_8C79");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8CCD(); return; }
nmi_pc = 0x8C85;
nmi_poll("b6_entry_8C79");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0x8C87;
nmi_poll("b6_entry_8C79");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8C89;
nmi_poll("b6_entry_8C79");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8C99(); return; }
b6_L8C8B(); return;
}
static void __attribute__((used)) b6_L8C8B(void) {
nmi_pc = 0x8C8B;
nmi_poll("b6_L8C8B");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0x8C8D;
nmi_poll("b6_L8C8B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8C8E;
nmi_poll("b6_L8C8B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8C8F;
nmi_poll("b6_L8C8B");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8C90;
nmi_poll("b6_L8C8B");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8C91;
nmi_poll("b6_L8C8B");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8C93;
nmi_poll("b6_L8C8B");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8C94;
nmi_poll("b6_L8C8B");
A = RD((uint16_t)(0x8D14 + Y)); setZN(A);
cycles += 4 + ((((0x8D14 + Y) & 0xFF00) != 0x8D00) ? 1 : 0);
nmi_pc = 0x8C97;
nmi_poll("b6_L8C8B");
WR((uint16_t)(0x1A + X), A);
cycles += 4;
b6_L8C99(); return;
}
static void __attribute__((used)) b6_L8C99(void) {
nmi_pc = 0x8C99;
nmi_poll("b6_L8C99");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8C9B;
nmi_poll("b6_L8C99");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8C9D;
nmi_poll("b6_L8C99");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8CA6(); return; }
nmi_pc = 0x8C9F;
nmi_poll("b6_L8C99");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8CA1;
nmi_poll("b6_L8C99");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8CA3;
nmi_poll("b6_L8C99");
nmi_poll("b6_L8C99");
cycles += 6;
stk[S] = 0x8C; S = (uint8_t)(S - 1);
stk[S] = 0xA5; S = (uint8_t)(S - 1);
b6_entry_8CE1();
S = (uint8_t)(S + 2);
b6_L8CA6(); return;
}
static void __attribute__((used)) b6_L8CA6(void) {
nmi_pc = 0x8CA6;
nmi_poll("b6_L8CA6");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x8CA8;
nmi_poll("b6_L8CA6");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8CAA;
nmi_poll("b6_L8CA6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8CB3(); return; }
nmi_pc = 0x8CAC;
nmi_poll("b6_L8CA6");
{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8CAE;
nmi_poll("b6_L8CA6");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x8CB0;
nmi_poll("b6_L8CA6");
nmi_poll("b6_L8CA6");
cycles += 6;
stk[S] = 0x8C; S = (uint8_t)(S - 1);
stk[S] = 0xB2; S = (uint8_t)(S - 1);
b6_entry_8CE1();
S = (uint8_t)(S + 2);
b6_L8CB3(); return;
}
static void __attribute__((used)) b6_L8CB3(void) {
nmi_pc = 0x8CB3;
nmi_poll("b6_L8CB3");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8CB5;
nmi_poll("b6_L8CB3");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8CB7;
nmi_poll("b6_L8CB3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8CC0(); return; }
nmi_pc = 0x8CB9;
nmi_poll("b6_L8CB3");
{ uint8_t _v = (uint8_t)(RD(0x1C) - 1); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8CBB;
nmi_poll("b6_L8CB3");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8CBD;
nmi_poll("b6_L8CB3");
nmi_poll("b6_L8CB3");
cycles += 6;
stk[S] = 0x8C; S = (uint8_t)(S - 1);
stk[S] = 0xBF; S = (uint8_t)(S - 1);
b6_entry_8CE1();
S = (uint8_t)(S + 2);
b6_L8CC0(); return;
}
static void __attribute__((used)) b6_L8CC0(void) {
nmi_pc = 0x8CC0;
nmi_poll("b6_L8CC0");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0x8CC2;
nmi_poll("b6_L8CC0");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8CC4;
nmi_poll("b6_L8CC0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8CE0(); return; }
nmi_pc = 0x8CC6;
nmi_poll("b6_L8CC0");
{ uint8_t _v = (uint8_t)(RD(0x1D) - 1); WR(0x1D, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8CC8;
nmi_poll("b6_L8CC0");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0x8CCA;
nmi_poll("b6_L8CC0");
nmi_poll("b6_L8CC0");
cycles += 3;
b6_entry_8CE1(); return;
}
static void __attribute__((used)) b6_L8CCD(void) {
nmi_pc = 0x8CCD;
nmi_poll("b6_L8CCD");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8CCF;
nmi_poll("b6_L8CCD");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8CD0;
nmi_poll("b6_L8CCD");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_L8CD5(); return; }
nmi_pc = 0x8CD2;
nmi_poll("b6_L8CCD");
nmi_poll("b6_L8CCD");
cycles += 3;
b6_entry_A5EC(); return;
}
static void __attribute__((used)) b6_L8CD5(void) {
nmi_pc = 0x8CD5;
nmi_poll("b6_L8CD5");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8CD7;
nmi_poll("b6_L8CD5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8CDC(); return; }
nmi_pc = 0x8CD9;
nmi_poll("b6_L8CD5");
nmi_poll("b6_L8CD5");
cycles += 3;
b6_entry_A607(); return;
}
static void __attribute__((used)) b6_L8CDC(void) {
nmi_pc = 0x8CDC;
nmi_poll("b6_L8CDC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8CDE;
nmi_poll("b6_L8CDC");
WR(0x19, A);
cycles += 3;
b6_L8CE0(); return;
}
static void __attribute__((used)) b6_L8CE0(void) {
nmi_pc = 0x8CE0;
nmi_poll("b6_L8CE0");
cycles += 6;
return;
}
static void __attribute__((used)) b6_entry_8CE1(void) {
nmi_pc = 0x8CE1;
nmi_poll("b6_entry_8CE1");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8CE3;
nmi_poll("b6_entry_8CE1");
{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8CE5;
nmi_poll("b6_entry_8CE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8CE6;
nmi_poll("b6_entry_8CE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8CE7;
nmi_poll("b6_entry_8CE1");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8CE8;
nmi_poll("b6_entry_8CE1");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x8CEA;
nmi_poll("b6_entry_8CE1");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8CEC;
nmi_poll("b6_entry_8CE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8CED;
nmi_poll("b6_entry_8CE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8CEE;
nmi_poll("b6_entry_8CE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8CEF;
nmi_poll("b6_entry_8CE1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8CF0;
nmi_poll("b6_entry_8CE1");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x8CF1;
nmi_poll("b6_entry_8CE1");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0x8CF3;
nmi_poll("b6_entry_8CE1");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0x8CF5;
nmi_poll("b6_entry_8CE1");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8CF6;
nmi_poll("b6_entry_8CE1");
{ uint8_t _m = RD((uint16_t)(0x8D1A + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x8D1A + X) & 0xFF00) != 0x8D00) ? 1 : 0);
nmi_pc = 0x8CF9;
nmi_poll("b6_entry_8CE1");
WR(0x16, A);
cycles += 3;
nmi_pc = 0x8CFB;
nmi_poll("b6_entry_8CE1");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0x8CFD;
nmi_poll("b6_entry_8CE1");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0x8CFF;
nmi_poll("b6_entry_8CE1");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x8D00;
nmi_poll("b6_entry_8CE1");
{ uint8_t _m = RD((uint16_t)(0x8D1B + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x8D1B + X) & 0xFF00) != 0x8D00) ? 1 : 0);
nmi_pc = 0x8D03;
nmi_poll("b6_entry_8CE1");
WR(0x17, A);
cycles += 3;
nmi_pc = 0x8D05;
nmi_poll("b6_entry_8CE1");
A = RD((uint16_t)(0x8D29 + Y)); setZN(A);
cycles += 4 + ((((0x8D29 + Y) & 0xFF00) != 0x8D00) ? 1 : 0);
nmi_pc = 0x8D08;
nmi_poll("b6_entry_8CE1");
nmi_poll("b6_entry_8CE1");
cycles += 6;
stk[S] = 0x8D; S = (uint8_t)(S - 1);
stk[S] = 0x0A; S = (uint8_t)(S - 1);
b6_LE46C();
S = (uint8_t)(S + 2);
nmi_pc = 0x8D0B;
nmi_poll("b6_entry_8CE1");
A = RD(0x0E); setZN(A);
cycles += 3;
nmi_pc = 0x8D0D;
nmi_poll("b6_entry_8CE1");
WR(0x16, A);
cycles += 3;
nmi_pc = 0x8D0F;
nmi_poll("b6_entry_8CE1");
A = RD(0x0D); setZN(A);
cycles += 3;
nmi_pc = 0x8D11;
nmi_poll("b6_entry_8CE1");
WR(0x17, A);
cycles += 3;
nmi_pc = 0x8D13;
nmi_poll("b6_entry_8CE1");
cycles += 6;
return;
}
static void __attribute__((used)) b6_entry_994F(void) {
nmi_pc = 0x994F;
nmi_poll("b6_entry_994F");
X = 0x06; setZN(X);
cycles += 2;
nmi_pc = 0x9951;
nmi_poll("b6_entry_994F");
nmi_poll("b6_entry_994F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x53; S = (uint8_t)(S - 1);
b6_LE1A4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9954;
nmi_poll("b6_entry_994F");
nmi_poll("b6_entry_994F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x56; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x9957;
nmi_poll("b6_entry_994F");
nmi_poll("b6_entry_994F");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x59; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x995A;
nmi_poll("b6_entry_994F");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x995D;
nmi_poll("b6_entry_994F");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x995F;
nmi_poll("b6_entry_994F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9965(); return; }
nmi_pc = 0x9961;
nmi_poll("b6_entry_994F");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9963;
nmi_poll("b6_entry_994F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L9988(); return; }
b6_L9965(); return;
}
static void __attribute__((used)) b6_L9965(void) {
nmi_pc = 0x9965;
nmi_poll("b6_L9965");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x9967;
nmi_poll("b6_L9965");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9969;
nmi_poll("b6_L9965");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L9972(); return; }
nmi_pc = 0x996B;
nmi_poll("b6_L9965");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x996E;
nmi_poll("b6_L9965");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9970;
nmi_poll("b6_L9965");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L997F(); return; }
b6_L9972(); return;
}
static void __attribute__((used)) b6_L9972(void) {
nmi_pc = 0x9972;
nmi_poll("b6_L9972");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x9974;
nmi_poll("b6_L9972");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9975;
nmi_poll("b6_L9972");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9976;
nmi_poll("b6_L9972");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9978;
nmi_poll("b6_L9972");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9979;
nmi_poll("b6_L9972");
A = RD((uint16_t)(0x998D + Y)); setZN(A);
cycles += 4 + ((((0x998D + Y) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x997C;
nmi_poll("b6_L9972");
nmi_poll("b6_L9972");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x7E; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
b6_L997F(); return;
}
static void __attribute__((used)) b6_L997F(void) {
nmi_pc = 0x997F;
nmi_poll("b6_L997F");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0x9981;
nmi_poll("b6_L997F");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9983;
nmi_poll("b6_L997F");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9985;
nmi_poll("b6_L997F");
nmi_poll("b6_L997F");
cycles += 3;
b6_LE7D2(); return;
}
static void __attribute__((used)) b6_L9988(void) {
nmi_pc = 0x9988;
nmi_poll("b6_L9988");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x998A;
nmi_poll("b6_L9988");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x998C;
nmi_poll("b6_L9988");
cycles += 6;
return;
}
static void __attribute__((used)) b6_entry_90BA(void) {
nmi_pc = 0x90BA;
nmi_poll("b6_entry_90BA");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x90BC;
nmi_poll("b6_entry_90BA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; goto L90C7; }
nmi_pc = 0x90BE;
nmi_poll("b6_entry_90BA");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x90C0;
nmi_poll("b6_entry_90BA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; return; } /* 90C0-FIX: ROM D0=BNE */
nmi_pc = 0x90C2;
nmi_poll("b6_entry_90BA");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0x90C4;
nmi_poll("b6_entry_90BA");
WR(0x1B, A);
cycles += 3;
return;
L90C7: nmi_pc = 0x90C7;
nmi_poll("b6_entry_90BA");
{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x90C9;
nmi_poll("b6_entry_90BA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L90D0; }
nmi_pc = 0x90CB;
nmi_poll("b6_entry_90BA");
A = 0x60; setZN(A);
cycles += 2;
nmi_pc = 0x90CD;
nmi_poll("b6_entry_90BA");
WR(0x1A, A);
cycles += 3;
return;
L90D0: nmi_pc = 0x90D0;
nmi_poll("b6_entry_90BA");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x90D2;
nmi_poll("b6_entry_90BA");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x90D4;
nmi_poll("b6_entry_90BA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L90D9; }
nmi_pc = 0x90D6;
nmi_poll("b6_entry_90BA");
nmi_poll("b6_entry_90BA");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0xD8; S = (uint8_t)(S - 1);
b6_entry_86F1();
S = (uint8_t)(S + 2);
L90D9:
nmi_pc = 0x90D9;
nmi_poll("b6_entry_90BA");
nmi_poll("b6_entry_90BA");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0xDB; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x90DC;
nmi_poll("b6_entry_90BA");
nmi_poll("b6_entry_90BA");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0xDE; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x90DF;
nmi_poll("b6_entry_90BA");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x90E1;
nmi_poll("b6_entry_90BA");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x90E2;
nmi_poll("b6_entry_90BA");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x90E3;
nmi_poll("b6_entry_90BA");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x90E4;
nmi_poll("b6_entry_90BA");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x90E5;
nmi_poll("b6_entry_90BA");
A = RD((uint16_t)(0x90EB + Y)); setZN(A);
cycles += 4 + ((((0x90EB + Y) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0x90E8;
nmi_poll("b6_entry_90BA");
cycles += 3;
b6_LE46C(); return;
}
static void __attribute__((used)) b6_entry_8BCF(void) {
nmi_pc = 0x8BCF;
nmi_poll("b6_entry_8BCF");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8BD1;
nmi_poll("b6_entry_8BCF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; goto L8BD7; }
nmi_pc = 0x8BD3;
nmi_poll("b6_entry_8BCF");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8BD5;
nmi_poll("b6_entry_8BCF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L8BF3; }
L8BD7: nmi_pc = 0x8BD7;
nmi_poll("b6_entry_8BCF");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8BD9;
nmi_poll("b6_entry_8BCF");
nmi_poll("b6_entry_8BCF");
cycles += 6;
stk[S] = 0x8B; S = (uint8_t)(S - 1);
stk[S] = 0xDB; S = (uint8_t)(S - 1);
b7_entry_E206();
b7_entry_E22F();
S = (uint8_t)(S + 2);
nmi_pc = 0x8BDC;
nmi_poll("b6_entry_8BCF");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x8BDF;
nmi_poll("b6_entry_8BCF");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8BE2;
nmi_poll("b6_entry_8BCF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; goto L8BE7; }
nmi_pc = 0x8BE4;
nmi_poll("b6_entry_8BCF");
cycles += 3;
b6_entry_8841(); return;
L8BE7: nmi_pc = 0x8BE7;
nmi_poll("b6_entry_8BCF");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x8BE9;
nmi_poll("b6_entry_8BCF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L8BF3; }
nmi_pc = 0x8BEB;
nmi_poll("b6_entry_8BCF");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0x8BED;
nmi_poll("b6_entry_8BCF");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0x8BEF;
nmi_poll("b6_entry_8BCF");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0x8BF1;
nmi_poll("b6_entry_8BCF");
WR(0x15, A);
cycles += 3;
L8BF3:
nmi_pc = 0x8BF3;
nmi_poll("b6_entry_8BCF");
nmi_poll("b6_entry_8BCF");
cycles += 6;
stk[S] = 0x8B; S = (uint8_t)(S - 1);
stk[S] = 0xF5; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8BF6;
nmi_poll("b6_entry_8BCF");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8BF9;
nmi_poll("b6_entry_8BCF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L8C08; }
nmi_pc = 0x8BFB;
nmi_poll("b6_entry_8BCF");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x8BFD;
nmi_poll("b6_entry_8BCF");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; goto L8C03; }
nmi_pc = 0x8BFF;
nmi_poll("b6_entry_8BCF");
A = 0x42; setZN(A);
cycles += 2;
nmi_pc = 0x8C01;
nmi_poll("b6_entry_8BCF");
cycles += 2;
if (1) { cycles += 1; goto L8C05; }
L8C03: nmi_pc = 0x8C03;
nmi_poll("b6_entry_8BCF");
A = 0x43; setZN(A);
cycles += 2;
L8C05: nmi_pc = 0x8C05;
nmi_poll("b6_entry_8BCF");
cycles += 3;
b6_LE46C(); return;
L8C08: nmi_pc = 0x8C08;
nmi_poll("b6_entry_8BCF");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8C0A;
nmi_poll("b6_entry_8BCF");
WR(0x19, A);
cycles += 3;
return;
}
static void __attribute__((used)) b6_entry_8C0D(void) {
nmi_pc = 0x8C0D;
nmi_poll("b6_entry_8C0D");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8C0F;
nmi_poll("b6_entry_8C0D");
X = 0x16; setZN(X);
cycles += 2;
nmi_pc = 0x8C11;
nmi_poll("b6_entry_8C0D");
nmi_poll("b6_entry_8C0D");
cycles += 6;
stk[S] = 0x8C; S = (uint8_t)(S - 1);
stk[S] = 0x13; S = (uint8_t)(S - 1);
b7_entry_E206();
b7_entry_E22F();
S = (uint8_t)(S + 2);
nmi_pc = 0x8C14;
nmi_poll("b6_entry_8C0D");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x8C17;
nmi_poll("b6_entry_8C0D");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8C1A;
nmi_poll("b6_entry_8C0D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L8C33T; }
nmi_pc = 0x8C1C;
nmi_poll("b6_entry_8C0D");
nmi_poll("b6_entry_8C0D");
cycles += 6;
stk[S] = 0x8C; S = (uint8_t)(S - 1);
stk[S] = 0x1E; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8C1F;
nmi_poll("b6_entry_8C0D");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8C22;
nmi_poll("b6_entry_8C0D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L8C33T; }
nmi_pc = 0x8C24;
nmi_poll("b6_entry_8C0D");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8C26;
nmi_poll("b6_entry_8C0D");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8C28;
nmi_poll("b6_entry_8C0D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L8C2E; }
nmi_pc = 0x8C2A;
nmi_poll("b6_entry_8C0D");
A = 0x49; setZN(A);
cycles += 2;
nmi_pc = 0x8C2C;
nmi_poll("b6_entry_8C0D");
cycles += 2;
if (1) { cycles += 1; goto L8C30; }
L8C2E: nmi_pc = 0x8C2E;
nmi_poll("b6_entry_8C0D");
A = 0x4A; setZN(A);
cycles += 2;
L8C30: nmi_pc = 0x8C30;
nmi_poll("b6_entry_8C0D");
cycles += 3;
b6_LE46C(); return;
L8C33T: nmi_pc = 0x8C33;
nmi_poll("b6_entry_8C0D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8C35;
nmi_poll("b6_entry_8C0D");
WR(0x19, A);
cycles += 3;
return;
}
static void __attribute__((used)) b6_entry_8C38(void) {
nmi_pc = 0x8C38;
nmi_poll("b6_entry_8C38");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8C3A;
nmi_poll("b6_entry_8C38");
cycles += 2;
if (((P & 0x02))) { cycles += 1; goto L8C4A; }
nmi_pc = 0x8C3C;
nmi_poll("b6_entry_8C38");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8C3E;
nmi_poll("b6_entry_8C38");
nmi_poll("b6_entry_8C38");
cycles += 6;
stk[S] = 0x8C; S = (uint8_t)(S - 1);
stk[S] = 0x40; S = (uint8_t)(S - 1);
b7_entry_E1AA();
S = (uint8_t)(S + 2);
nmi_pc = 0x8C41;
nmi_poll("b6_entry_8C38");
nmi_poll("b6_entry_8C38");
cycles += 6;
stk[S] = 0x8C; S = (uint8_t)(S - 1);
stk[S] = 0x43; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8C44;
nmi_poll("b6_entry_8C38");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8C47;
nmi_poll("b6_entry_8C38");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L8C4A; }
nmi_pc = 0x8C49;
nmi_poll("b6_entry_8C38");
cycles += 2;
return;
L8C4A: nmi_pc = 0x8C4A;
nmi_poll("b6_entry_8C38");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8C4C;
nmi_poll("b6_entry_8C38");
WR(0x19, A);
cycles += 3;
return;
}
static void __attribute__((used)) b6_entry_8C4F(void) {
nmi_pc = 0x8C4F;
nmi_poll("b6_entry_8C4F");
nmi_poll("b6_entry_8C4F");
cycles += 6;
stk[S] = 0x8C; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8C52;
nmi_poll("b6_entry_8C4F");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8C55;
nmi_poll("b6_entry_8C4F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; goto L8C68; }
nmi_pc = 0x8C57;
nmi_poll("b6_entry_8C4F");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8C59;
nmi_poll("b6_entry_8C4F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; goto L8C68; }
nmi_pc = 0x8C5B;
nmi_poll("b6_entry_8C4F");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8C5D;
nmi_poll("b6_entry_8C4F");
{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8C5F;
nmi_poll("b6_entry_8C4F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8C60;
nmi_poll("b6_entry_8C4F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8C61;
nmi_poll("b6_entry_8C4F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8C62;
nmi_poll("b6_entry_8C4F");
A = RD((uint16_t)(0x8C75 + Y)); setZN(A);
cycles += 4 + ((((0x8C75 + Y) & 0xFF00) != 0x8C00) ? 1 : 0);
nmi_pc = 0x8C65;
nmi_poll("b6_entry_8C4F");
cycles += 3;
b6_LE46C(); return;
L8C68: nmi_pc = 0x8C68;
nmi_poll("b6_entry_8C4F");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x8C6A;
nmi_poll("b6_entry_8C4F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x8C6B;
nmi_poll("b6_entry_8C4F");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; goto L8C70; }
nmi_pc = 0x8C6D;
nmi_poll("b6_entry_8C4F");
cycles += 3;
b6_entry_A5EC(); return;
L8C70: nmi_pc = 0x8C70;
nmi_poll("b6_entry_8C4F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8C72;
nmi_poll("b6_entry_8C4F");
WR(0x19, A);
cycles += 3;
return;
}
static void __attribute__((used)) b6_entry_8EA7(void) {
nmi_pc = 0x8EA7;
nmi_poll("b6_entry_8EA7");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x8EA9;
nmi_poll("b6_entry_8EA7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8EC4(); return; }
nmi_pc = 0x8EAB;
nmi_poll("b6_entry_8EA7");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8EAD;
nmi_poll("b6_entry_8EA7");
nmi_poll("b6_entry_8EA7");
cycles += 6;
stk[S] = 0x8E; S = (uint8_t)(S - 1);
stk[S] = 0xB0; S = (uint8_t)(S - 1);
b6_LA460();
S = (uint8_t)(S + 2);
nmi_pc = 0x8EB0;
nmi_poll("b6_entry_8EA7");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x8EB2;
nmi_poll("b6_entry_8EA7");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0x8EB4;
nmi_poll("b6_entry_8EA7");
{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8EB6;
nmi_poll("b6_entry_8EA7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8EF5(); return; }
nmi_pc = 0x8EB8;
nmi_poll("b6_entry_8EA7");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8EBA;
nmi_poll("b6_entry_8EA7");
WR(0x15, A);
cycles += 3;
nmi_pc = 0x8EBC;
nmi_poll("b6_entry_8EA7");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x8EBE;
nmi_poll("b6_entry_8EA7");
A = 0x60; setZN(A);
cycles += 2;
nmi_pc = 0x8EC0;
nmi_poll("b6_entry_8EA7");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x8EC2;
nmi_poll("b6_entry_8EA7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8EF5(); return; }
b6_L8EC4(); return;
}
static void __attribute__((used)) b6_L8EC4(void) {
nmi_pc = 0x8EC4;
nmi_poll("b6_L8EC4");
{ uint8_t _v = (uint8_t)(RD(0x1C) - 1); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8EC6;
nmi_poll("b6_L8EC4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8EE0(); return; }
nmi_pc = 0x8EC8;
nmi_poll("b6_L8EC4");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x8ECB;
nmi_poll("b6_L8EC4");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8ECD;
nmi_poll("b6_L8EC4");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0x8ECF;
nmi_poll("b6_L8EC4");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0x8ED2;
nmi_poll("b6_L8EC4");
{ uint8_t _m = RD(0x16); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0x8ED4;
nmi_poll("b6_L8EC4");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L8EDA(); return; }
nmi_pc = 0x8ED6;
nmi_poll("b6_L8EC4");
A = 0xE8; setZN(A);
cycles += 2;
nmi_pc = 0x8ED8;
nmi_poll("b6_L8EC4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8EDC(); return; }
b6_L8EDA(); return;
}
static void __attribute__((used)) b6_L8EDA(void) {
nmi_pc = 0x8EDA;
nmi_poll("b6_L8EDA");
A = 0x18; setZN(A);
cycles += 2;
b6_L8EDC(); return;
}
static void __attribute__((used)) b6_L8EDC(void) {
nmi_pc = 0x8EDC;
nmi_poll("b6_L8EDC");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x8EDE;
nmi_poll("b6_L8EDC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8EF5(); return; }
b6_L8EE0(); return;
}
static void __attribute__((used)) b6_L8EE0(void) {
nmi_pc = 0x8EE0;
nmi_poll("b6_L8EE0");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x8EE2;
nmi_poll("b6_L8EE0");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8EE4;
nmi_poll("b6_L8EE0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8EF5(); return; }
nmi_pc = 0x8EE6;
nmi_poll("b6_L8EE0");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0x8EE8;
nmi_poll("b6_L8EE0");
nmi_poll("b6_L8EE0");
cycles += 6;
stk[S] = 0x8E; S = (uint8_t)(S - 1);
stk[S] = 0xEB; S = (uint8_t)(S - 1);
b6_L8632();
S = (uint8_t)(S + 2);
nmi_pc = 0x8EEB;
nmi_poll("b6_L8EE0");
A = 0x1C; setZN(A);
cycles += 2;
nmi_pc = 0x8EED;
nmi_poll("b6_L8EE0");
nmi_poll("b6_L8EE0");
cycles += 6;
stk[S] = 0x8E; S = (uint8_t)(S - 1);
stk[S] = 0xF0; S = (uint8_t)(S - 1);
b6_L8632();
S = (uint8_t)(S + 2);
nmi_pc = 0x8EF0;
nmi_poll("b6_L8EE0");
A = 0x24; setZN(A);
cycles += 2;
nmi_pc = 0x8EF2;
nmi_poll("b6_L8EE0");
nmi_poll("b6_L8EE0");
cycles += 6;
stk[S] = 0x8E; S = (uint8_t)(S - 1);
stk[S] = 0xF5; S = (uint8_t)(S - 1);
b6_L8632();
S = (uint8_t)(S + 2);
b6_L8EF5(); return;
}
static void __attribute__((used)) b6_L8EF5(void) {
nmi_pc = 0x8EF5;
nmi_poll("b6_L8EF5");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8EF7;
nmi_poll("b6_L8EF5");
nmi_poll("b6_L8EF5");
cycles += 6;
stk[S] = 0x8E; S = (uint8_t)(S - 1);
stk[S] = 0xFA; S = (uint8_t)(S - 1);
b6_LE1AA();
S = (uint8_t)(S + 2);
nmi_pc = 0x8EFA;
nmi_poll("b6_L8EF5");
nmi_poll("b6_L8EF5");
cycles += 6;
stk[S] = 0x8E; S = (uint8_t)(S - 1);
stk[S] = 0xFD; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8EFD;
nmi_poll("b6_L8EF5");
nmi_poll("b6_L8EF5");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x00; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F00;
nmi_poll("b6_L8EF5");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x8F03;
nmi_poll("b6_L8EF5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8F04;
nmi_poll("b6_L8EF5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8F05;
nmi_poll("b6_L8EF5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8F06;
nmi_poll("b6_L8EF5");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8F08;
nmi_poll("b6_L8EF5");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8F09;
nmi_poll("b6_L8EF5");
A = RD((uint16_t)(0x8F21 + Y)); setZN(A);
cycles += 4 + ((((0x8F21 + Y) & 0xFF00) != 0x8F00) ? 1 : 0);
nmi_pc = 0x8F0C;
nmi_poll("b6_L8EF5");
nmi_poll("b6_L8EF5");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x0F; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F0F;
nmi_poll("b6_L8EF5");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0x8F11;
nmi_poll("b6_L8EF5");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8F13;
nmi_poll("b6_L8EF5");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x8F15;
nmi_poll("b6_L8EF5");
nmi_poll("b6_L8EF5");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x18; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F18;
nmi_poll("b6_L8EF5");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x8F1A;
nmi_poll("b6_L8EF5");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x8F1C;
nmi_poll("b6_L8EF5");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x8F1E;
nmi_poll("b6_L8EF5");
nmi_poll("b6_L8EF5");
cycles += 3;
b6_LE7D2(); return;
}
static void __attribute__((used)) b6_entry_8F25(void) {
nmi_pc = 0x8F25;
nmi_poll("b6_entry_8F25");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8F27;
nmi_poll("b6_entry_8F25");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8F45(); return; }
nmi_pc = 0x8F29;
nmi_poll("b6_entry_8F25");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8F2B;
nmi_poll("b6_entry_8F25");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8F2D;
nmi_poll("b6_entry_8F25");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8F2F;
nmi_poll("b6_entry_8F25");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_entry_8F5B(); return; }
nmi_pc = 0x8F31;
nmi_poll("b6_entry_8F25");
nmi_poll("b6_entry_8F25");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x34; S = (uint8_t)(S - 1);
b6_entry_86C5();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F34;
nmi_poll("b6_entry_8F25");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x8F36;
nmi_poll("b6_entry_8F25");
nmi_poll("b6_entry_8F25");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x39; S = (uint8_t)(S - 1);
b6_LA485();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F39;
nmi_poll("b6_entry_8F25");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x8F3B;
nmi_poll("b6_entry_8F25");
nmi_poll("b6_entry_8F25");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x3E; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F3E;
nmi_poll("b6_entry_8F25");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0x8F40;
nmi_poll("b6_entry_8F25");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0x8F42;
nmi_poll("b6_entry_8F25");
nmi_poll("b6_entry_8F25");
cycles += 3;
b6_entry_8F5B(); return;
}
static void __attribute__((used)) b6_L8F45(void) {
nmi_pc = 0x8F45;
nmi_poll("b6_L8F45");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x8F47;
nmi_poll("b6_L8F45");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8F4E(); return; }
nmi_pc = 0x8F49;
nmi_poll("b6_L8F45");
{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8F4B;
nmi_poll("b6_L8F45");
nmi_poll("b6_L8F45");
cycles += 3;
b6_entry_8F5B(); return;
}
static void __attribute__((used)) b6_L8F4E(void) {
nmi_pc = 0x8F4E;
nmi_poll("b6_L8F4E");
nmi_poll("b6_L8F4E");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b6_entry_A441();
S = (uint8_t)(S + 2);
nmi_pc = 0x8F51;
nmi_poll("b6_L8F4E");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0x8F53;
nmi_poll("b6_L8F4E");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x8F55;
nmi_poll("b6_L8F4E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_entry_8F5B(); return; }
nmi_pc = 0x8F57;
nmi_poll("b6_L8F4E");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0x8F59;
nmi_poll("b6_L8F4E");
WR(0x1A, A);
cycles += 3;
b6_entry_8F5B(); return;
}
static void __attribute__((used)) b6_entry_8B39(void) {
nmi_pc = 0x8B39;
nmi_poll("b6_entry_8B39");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8B3B;
nmi_poll("b6_entry_8B39");
nmi_poll("b6_entry_8B39");
cycles += 6;
stk[S] = 0x8B; S = (uint8_t)(S - 1);
stk[S] = 0x3D; S = (uint8_t)(S - 1);
b6_LE1AA();
S = (uint8_t)(S + 2);
nmi_pc = 0x8B3E;
nmi_poll("b6_entry_8B39");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x8B41;
nmi_poll("b6_entry_8B39");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8B44;
nmi_poll("b6_entry_8B39");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8B53(); return; }
nmi_pc = 0x8B46;
nmi_poll("b6_entry_8B39");
nmi_poll("b6_entry_8B39");
cycles += 6;
stk[S] = 0x8B; S = (uint8_t)(S - 1);
stk[S] = 0x48; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8B49;
nmi_poll("b6_entry_8B39");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8B4C;
nmi_poll("b6_entry_8B39");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8B53(); return; }
nmi_pc = 0x8B4E;
nmi_poll("b6_entry_8B39");
A = 0x31; setZN(A);
cycles += 2;
nmi_pc = 0x8B50;
nmi_poll("b6_entry_8B39");
nmi_poll("b6_entry_8B39");
cycles += 3;
b6_LE46C(); return;
}
static void __attribute__((used)) b6_L8B53(void) {
nmi_pc = 0x8B53;
nmi_poll("b6_L8B53");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8B55;
nmi_poll("b6_L8B53");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8B57;
nmi_poll("b6_L8B53");
nmi_poll("b6_L8B53");
cycles += 6;
return;
}
static void __attribute__((used)) b6_entry_90EF(void) {
nmi_pc = 0x90EF;
nmi_poll("b6_entry_90EF");
nmi_poll("b6_entry_90EF");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0xF1; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x90F2;
nmi_poll("b6_entry_90EF");
nmi_poll("b6_entry_90EF");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0xF4; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x90F5;
nmi_poll("b6_entry_90EF");
A = 0x36; setZN(A);
cycles += 2;
nmi_pc = 0x90F7;
nmi_poll("b6_entry_90EF");
nmi_poll("b6_entry_90EF");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0xF9; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x90FA;
nmi_poll("b6_entry_90EF");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0x90FC;
nmi_poll("b6_entry_90EF");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x90FE;
nmi_poll("b6_entry_90EF");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9100;
nmi_poll("b6_entry_90EF");
nmi_poll("b6_entry_90EF");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0x02; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x9103;
nmi_poll("b6_entry_90EF");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x9105;
nmi_poll("b6_entry_90EF");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9107;
nmi_poll("b6_entry_90EF");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x9109;
nmi_poll("b6_entry_90EF");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x910B;
nmi_poll("b6_entry_90EF");
nmi_poll("b6_entry_90EF");
cycles += 3;
b6_LE7D2(); return;
}
static void __attribute__((used)) b6_entry_8FEA(void) {
nmi_pc = 0x8FEA;
nmi_poll("b6_entry_8FEA");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x8FEC;
nmi_poll("b6_entry_8FEA");
nmi_poll("b6_entry_8FEA");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xEE; S = (uint8_t)(S - 1);
b6_LE1A4();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FEF;
nmi_poll("b6_entry_8FEA");
nmi_poll("b6_entry_8FEA");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xF1; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FF2;
nmi_poll("b6_entry_8FEA");
nmi_poll("b6_entry_8FEA");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xF4; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FF5;
nmi_poll("b6_entry_8FEA");
nmi_poll("b6_entry_8FEA");
cycles += 6;
stk[S] = 0x8F; S = (uint8_t)(S - 1);
stk[S] = 0xF7; S = (uint8_t)(S - 1);
b6_entry_A441();
S = (uint8_t)(S + 2);
nmi_pc = 0x8FF8;
nmi_poll("b6_entry_8FEA");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8FFA;
nmi_poll("b6_entry_8FEA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L9004(); return; }
nmi_pc = 0x8FFC;
nmi_poll("b6_entry_8FEA");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8FFE;
nmi_poll("b6_entry_8FEA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9079(); return; }
nmi_pc = 0x9000;
nmi_poll("b6_entry_8FEA");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0x9002;
nmi_poll("b6_entry_8FEA");
WR(0x1B, A);
cycles += 3;
b6_L9004(); return;
}
static void __attribute__((used)) b6_L9004(void) {
nmi_pc = 0x9004;
nmi_poll("b6_L9004");
{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9006;
nmi_poll("b6_L9004");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L900C(); return; }
nmi_pc = 0x9008;
nmi_poll("b6_L9004");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0x900A;
nmi_poll("b6_L9004");
WR(0x1A, A);
cycles += 3;
b6_L900C(); return;
}
static void __attribute__((used)) b6_L900C(void) {
nmi_pc = 0x900C;
nmi_poll("b6_L900C");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x900E;
nmi_poll("b6_L900C");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9010;
nmi_poll("b6_L900C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9079(); return; }
nmi_pc = 0x9012;
nmi_poll("b6_L900C");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x9014;
nmi_poll("b6_L900C");
{ uint8_t _m = 0x30; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9016;
nmi_poll("b6_L900C");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9017;
nmi_poll("b6_L900C");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9018;
nmi_poll("b6_L900C");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x901A;
nmi_poll("b6_L900C");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x901C;
nmi_poll("b6_L900C");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0x901E;
nmi_poll("b6_L900C");
{ uint8_t _m = 0x70; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9020;
nmi_poll("b6_L900C");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L902B(); return; }
nmi_pc = 0x9022;
nmi_poll("b6_L900C");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0x9024;
nmi_poll("b6_L900C");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x9026;
nmi_poll("b6_L900C");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0x9027;
nmi_poll("b6_L900C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9028;
nmi_poll("b6_L900C");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0x902A;
nmi_poll("b6_L900C");
Y = A; setZN(Y);
cycles += 2;
b6_L902B(); return;
}
static void __attribute__((used)) b6_L902B(void) {
nmi_pc = 0x902B;
nmi_poll("b6_L902B");
A = RD((uint16_t)(0x909A + Y)); setZN(A);
cycles += 4 + ((((0x909A + Y) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0x902E;
nmi_poll("b6_L902B");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9030;
nmi_poll("b6_L902B");
A = RD((uint16_t)(0x909B + Y)); setZN(A);
cycles += 4 + ((((0x909B + Y) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0x9033;
nmi_poll("b6_L902B");
WR(0x02, A);
cycles += 3;
nmi_pc = 0x9035;
nmi_poll("b6_L902B");
nmi_poll("b6_L902B");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0x37; S = (uint8_t)(S - 1);
b6_entry_865B();
S = (uint8_t)(S + 2);
nmi_pc = 0x9038;
nmi_poll("b6_L902B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9079(); return; }
nmi_pc = 0x903A;
nmi_poll("b6_L902B");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x903C;
nmi_poll("b6_L902B");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x903E;
nmi_poll("b6_L902B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L904E(); return; }
nmi_pc = 0x9040;
nmi_poll("b6_L902B");
A = RD((uint16_t)(0x909C + Y)); setZN(A);
cycles += 4 + ((((0x909C + Y) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0x9043;
nmi_poll("b6_L902B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9044;
nmi_poll("b6_L902B");
{ uint8_t _m = RD((uint16_t)(0x0301 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x301 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0x9047;
nmi_poll("b6_L902B");
WR((uint16_t)(0x0301 + X), A);
cycles += 5;
nmi_pc = 0x904A;
nmi_poll("b6_L902B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x904C;
nmi_poll("b6_L902B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L905A(); return; }
b6_L904E(); return;
}
static void __attribute__((used)) b6_L904E(void) {
nmi_pc = 0x904E;
nmi_poll("b6_L904E");
A = RD((uint16_t)(0x909D + Y)); setZN(A);
cycles += 4 + ((((0x909D + Y) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0x9051;
nmi_poll("b6_L904E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9052;
nmi_poll("b6_L904E");
{ uint8_t _m = RD((uint16_t)(0x0301 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x301 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0x9055;
nmi_poll("b6_L904E");
WR((uint16_t)(0x0301 + X), A);
cycles += 5;
nmi_pc = 0x9058;
nmi_poll("b6_L904E");
A = 0xFF; setZN(A);
cycles += 2;
b6_L905A(); return;
}
static void __attribute__((used)) b6_L905A(void) {
nmi_pc = 0x905A;
nmi_poll("b6_L905A");
{ uint8_t _m = RD((uint16_t)(0x0300 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x300 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0x905D;
nmi_poll("b6_L905A");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0x9060;
nmi_poll("b6_L905A");
A = RD((uint16_t)(0x909E + Y)); setZN(A);
cycles += 4 + ((((0x909E + Y) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0x9063;
nmi_poll("b6_L905A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0x9064;
nmi_poll("b6_L905A");
{ uint8_t _m = RD((uint16_t)(0x0303 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x303 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0x9067;
nmi_poll("b6_L905A");
WR((uint16_t)(0x0303 + X), A);
cycles += 5;
nmi_pc = 0x906A;
nmi_poll("b6_L905A");
A = RD((uint16_t)(0x909F + Y)); setZN(A);
cycles += 4 + ((((0x909F + Y) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0x906D;
nmi_poll("b6_L905A");
{ uint8_t _m = RD((uint16_t)(0x0302 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x302 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0x9070;
nmi_poll("b6_L905A");
WR((uint16_t)(0x0302 + X), A);
cycles += 5;
nmi_pc = 0x9073;
nmi_poll("b6_L905A");
A = RD((uint16_t)(0x90A0 + Y)); setZN(A);
cycles += 4 + ((((0x90A0 + Y) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0x9076;
nmi_poll("b6_L905A");
WR((uint16_t)(0x030A + X), A);
cycles += 5;
b6_L9079(); return;
}
static void __attribute__((used)) b6_L9079(void) {
nmi_pc = 0x9079;
nmi_poll("b6_L9079");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x907B;
nmi_poll("b6_L9079");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9081(); return; }
nmi_pc = 0x907D;
nmi_poll("b6_L9079");
A = 0x39; setZN(A);
cycles += 2;
nmi_pc = 0x907F;
nmi_poll("b6_L9079");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9083(); return; }
b6_L9081(); return;
}
static void __attribute__((used)) b6_L9081(void) {
nmi_pc = 0x9081;
nmi_poll("b6_L9081");
A = 0x38; setZN(A);
cycles += 2;
b6_L9083(); return;
}
static void __attribute__((used)) b6_L9083(void) {
nmi_pc = 0x9083;
nmi_poll("b6_L9083");
nmi_poll("b6_L9083");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0x85; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x9086;
nmi_poll("b6_L9083");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0x9088;
nmi_poll("b6_L9083");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x908A;
nmi_poll("b6_L9083");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x908C;
nmi_poll("b6_L9083");
nmi_poll("b6_L9083");
cycles += 6;
stk[S] = 0x90; S = (uint8_t)(S - 1);
stk[S] = 0x8E; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x908F;
nmi_poll("b6_L9083");
A = 0x1C; setZN(A);
cycles += 2;
nmi_pc = 0x9091;
nmi_poll("b6_L9083");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9093;
nmi_poll("b6_L9083");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x9095;
nmi_poll("b6_L9083");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9097;
nmi_poll("b6_L9083");
nmi_poll("b6_L9083");
cycles += 3;
b6_LE7D2(); return;
}
static void __attribute__((used)) b6_entry_8ACE(void) {
nmi_pc = 0x8ACE;
nmi_poll("b6_entry_8ACE");
nmi_poll("b6_entry_8ACE");
cycles += 6;
stk[S] = 0x8A; S = (uint8_t)(S - 1);
stk[S] = 0xD0; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8AD1;
nmi_poll("b6_entry_8ACE");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8AD4;
nmi_poll("b6_entry_8ACE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8B0D(); return; }
nmi_pc = 0x8AD6;
nmi_poll("b6_entry_8ACE");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8AD8;
nmi_poll("b6_entry_8ACE");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8AE4(); return; }
nmi_pc = 0x8ADA;
nmi_poll("b6_entry_8ACE");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8ADC;
nmi_poll("b6_entry_8ACE");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8ADE;
nmi_poll("b6_entry_8ACE");
nmi_poll("b6_entry_8ACE");
cycles += 6;
stk[S] = 0x8A; S = (uint8_t)(S - 1);
stk[S] = 0xE0; S = (uint8_t)(S - 1);
b6_LE1AA();
S = (uint8_t)(S + 2);
nmi_pc = 0x8AE1;
nmi_poll("b6_entry_8ACE");
nmi_poll("b6_entry_8ACE");
cycles += 3;
b6_L8AE9(); return;
}
static void __attribute__((used)) b6_L8AE4(void) {
nmi_pc = 0x8AE4;
nmi_poll("b6_L8AE4");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8AE6;
nmi_poll("b6_L8AE4");
nmi_poll("b6_L8AE4");
cycles += 6;
stk[S] = 0x8A; S = (uint8_t)(S - 1);
stk[S] = 0xE8; S = (uint8_t)(S - 1);
b6_LE1A4();
S = (uint8_t)(S + 2);
b6_L8AE9(); return;
}
static void __attribute__((used)) b6_L8AE9(void) {
nmi_pc = 0x8AE9;
nmi_poll("b6_L8AE9");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x8AEC;
nmi_poll("b6_L8AE9");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8AEF;
nmi_poll("b6_L8AE9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8AF4(); return; }
nmi_pc = 0x8AF1;
nmi_poll("b6_L8AE9");
nmi_poll("b6_L8AE9");
cycles += 3;
b6_entry_884B(); return;
}
static void __attribute__((used)) b6_L8B0D(void) {
nmi_pc = 0x8B0D;
nmi_poll("b6_L8B0D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8B0F;
nmi_poll("b6_L8B0D");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8B11;
nmi_poll("b6_L8B0D");
nmi_poll("b6_L8B0D");
cycles += 6;
return;
}
static void __attribute__((used)) b6_entry_8D2D(void) {
nmi_pc = 0x8D2D;
nmi_poll("b6_entry_8D2D");
nmi_poll("b6_entry_8D2D");
cycles += 6;
stk[S] = 0x8D; S = (uint8_t)(S - 1);
stk[S] = 0x2F; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8D30;
nmi_poll("b6_entry_8D2D");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8D33;
nmi_poll("b6_entry_8D2D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8D46(); return; }
nmi_pc = 0x8D35;
nmi_poll("b6_entry_8D2D");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x8D37;
nmi_poll("b6_entry_8D2D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L8D46(); return; }
nmi_pc = 0x8D39;
nmi_poll("b6_entry_8D2D");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x8D3B;
nmi_poll("b6_entry_8D2D");
{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x8D3D;
nmi_poll("b6_entry_8D2D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8D3E;
nmi_poll("b6_entry_8D2D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x8D3F;
nmi_poll("b6_entry_8D2D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x8D40;
nmi_poll("b6_entry_8D2D");
A = RD((uint16_t)(0x8D4B + Y)); setZN(A);
cycles += 4 + ((((0x8D4B + Y) & 0xFF00) != 0x8D00) ? 1 : 0);
nmi_pc = 0x8D43;
nmi_poll("b6_entry_8D2D");
nmi_poll("b6_entry_8D2D");
cycles += 3;
b6_LE46C(); return;
}
static void __attribute__((used)) b6_L8D46(void) {
nmi_pc = 0x8D46;
nmi_poll("b6_L8D46");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8D48;
nmi_poll("b6_L8D46");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8D4A;
nmi_poll("b6_L8D46");
nmi_poll("b6_L8D46");
cycles += 6;
return;
}
static void __attribute__((used)) b6_entry_8B1A(void) {
nmi_pc = 0x8B1A;
nmi_poll("b6_entry_8B1A");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8B1C;
nmi_poll("b6_entry_8B1A");
nmi_poll("b6_entry_8B1A");
cycles += 6;
stk[S] = 0x8B; S = (uint8_t)(S - 1);
stk[S] = 0x1E; S = (uint8_t)(S - 1);
b6_LE1AA();
S = (uint8_t)(S + 2);
nmi_pc = 0x8B1F;
nmi_poll("b6_entry_8B1A");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x8B22;
nmi_poll("b6_entry_8B1A");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8B25;
nmi_poll("b6_entry_8B1A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8B34(); return; }
nmi_pc = 0x8B27;
nmi_poll("b6_entry_8B1A");
nmi_poll("b6_entry_8B1A");
cycles += 6;
stk[S] = 0x8B; S = (uint8_t)(S - 1);
stk[S] = 0x29; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8B2A;
nmi_poll("b6_entry_8B1A");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8B2D;
nmi_poll("b6_entry_8B1A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L8B34(); return; }
nmi_pc = 0x8B2F;
nmi_poll("b6_entry_8B1A");
A = 0x17; setZN(A);
cycles += 2;
nmi_pc = 0x8B31;
nmi_poll("b6_entry_8B1A");
nmi_poll("b6_entry_8B1A");
cycles += 3;
b6_LE46C(); return;
}
static void __attribute__((used)) b6_L8B34(void) {
nmi_pc = 0x8B34;
nmi_poll("b6_L8B34");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8B36;
nmi_poll("b6_L8B34");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8B38;
nmi_poll("b6_L8B34");
nmi_poll("b6_L8B34");
cycles += 6;
return;
}
static void __attribute__((used)) b6_entry_990D(void) {
nmi_pc = 0x990D;
nmi_poll("b6_entry_990D");
X = 0x06; setZN(X);
cycles += 2;
nmi_pc = 0x990F;
nmi_poll("b6_entry_990D");
nmi_poll("b6_entry_990D");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x11; S = (uint8_t)(S - 1);
b6_LE1A4();
S = (uint8_t)(S + 2);
nmi_pc = 0x9912;
nmi_poll("b6_entry_990D");
nmi_poll("b6_entry_990D");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x14; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x9915;
nmi_poll("b6_entry_990D");
nmi_poll("b6_entry_990D");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x9918;
nmi_poll("b6_entry_990D");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x991B;
nmi_poll("b6_entry_990D");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x991D;
nmi_poll("b6_entry_990D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9923(); return; }
nmi_pc = 0x991F;
nmi_poll("b6_entry_990D");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9921;
nmi_poll("b6_entry_990D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L9946(); return; }
b6_L9923(); return;
}
static void __attribute__((used)) b6_L9923(void) {
nmi_pc = 0x9923;
nmi_poll("b6_L9923");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x9925;
nmi_poll("b6_L9923");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x9927;
nmi_poll("b6_L9923");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L9930(); return; }
nmi_pc = 0x9929;
nmi_poll("b6_L9923");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x992C;
nmi_poll("b6_L9923");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x992E;
nmi_poll("b6_L9923");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L993D(); return; }
b6_L9930(); return;
}
static void __attribute__((used)) b6_L9930(void) {
nmi_pc = 0x9930;
nmi_poll("b6_L9930");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x9932;
nmi_poll("b6_L9930");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9933;
nmi_poll("b6_L9930");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0x9934;
nmi_poll("b6_L9930");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9936;
nmi_poll("b6_L9930");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9937;
nmi_poll("b6_L9930");
A = RD((uint16_t)(0x994B + Y)); setZN(A);
cycles += 4 + ((((0x994B + Y) & 0xFF00) != 0x9900) ? 1 : 0);
nmi_pc = 0x993A;
nmi_poll("b6_L9930");
nmi_poll("b6_L9930");
cycles += 6;
stk[S] = 0x99; S = (uint8_t)(S - 1);
stk[S] = 0x3C; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
b6_L993D(); return;
}
static void __attribute__((used)) b6_L993D(void) {
nmi_pc = 0x993D;
nmi_poll("b6_L993D");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0x993F;
nmi_poll("b6_L993D");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9941;
nmi_poll("b6_L993D");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9943;
nmi_poll("b6_L993D");
nmi_poll("b6_L993D");
cycles += 3;
b6_LE7D2(); return;
}
static void __attribute__((used)) b6_L9946(void) {
nmi_pc = 0x9946;
nmi_poll("b6_L9946");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x9948;
nmi_poll("b6_L9946");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x994A;
nmi_poll("b6_L9946");
nmi_poll("b6_L9946");
cycles += 6;
return;
}
static void __attribute__((used)) b6_entry_91EC(void) {
nmi_pc = 0x91EC;
nmi_poll("b6_entry_91EC");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x91EE;
nmi_poll("b6_entry_91EC");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0x91EF;
nmi_poll("b6_entry_91EC");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x91F1;
nmi_poll("b6_entry_91EC");
nmi_poll("b6_entry_91EC");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0xF3; S = (uint8_t)(S - 1);
b6_LE1A4();
S = (uint8_t)(S + 2);
nmi_pc = 0x91F4;
nmi_poll("b6_entry_91EC");
nmi_pc = 0x91F4;
nmi_poll("b6_entry_91EC");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x91F5;
nmi_poll("b6_entry_91EC");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x91F7;
nmi_poll("b6_entry_91EC");
nmi_poll("b6_entry_91EC");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0xF9; S = (uint8_t)(S - 1);
b6_entry_A3B1();
S = (uint8_t)(S + 2);
nmi_pc = 0x91FA;
nmi_poll("b6_entry_91EC");
nmi_pc = 0x91FA;
nmi_poll("b6_entry_91EC");
nmi_poll("b6_entry_91EC");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0xFC; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x91FD;
nmi_poll("b6_entry_91EC");
nmi_pc = 0x91FD;
nmi_poll("b6_entry_91EC");
nmi_poll("b6_entry_91EC");
cycles += 6;
stk[S] = 0x91; S = (uint8_t)(S - 1);
stk[S] = 0xFF; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x9200;
nmi_poll("b6_entry_91EC");
nmi_pc = 0x9200;
nmi_poll("b6_entry_91EC");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0x9202;
nmi_poll("b6_entry_91EC");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0x9204;
nmi_poll("b6_entry_91EC");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9206;
nmi_poll("b6_entry_91EC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L920A(); return; }
nmi_pc = 0x9208;
nmi_poll("b6_entry_91EC");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0x920A;
nmi_poll("b6_entry_91EC");
b6_L920A();
return;
}
static void __attribute__((used)) b6_L920A(void) {
nmi_pc = 0x920A;
nmi_poll("b6_L920A");
A = RD((uint16_t)(0x9226 + Y)); setZN(A);
cycles += 4 + ((((0x9226 + Y) & 0xFF00) != 0x9200) ? 1 : 0);
nmi_pc = 0x920D;
nmi_poll("b6_L920A");
nmi_poll("b6_L920A");
cycles += 6;
stk[S] = 0x92; S = (uint8_t)(S - 1);
stk[S] = 0x0F; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x9210;
nmi_poll("b6_L920A");
nmi_pc = 0x9210;
nmi_poll("b6_L920A");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x9212;
nmi_poll("b6_L920A");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9214;
nmi_poll("b6_L920A");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0x9216;
nmi_poll("b6_L920A");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9218;
nmi_poll("b6_L920A");
nmi_poll("b6_L920A");
cycles += 6;
stk[S] = 0x92; S = (uint8_t)(S - 1);
stk[S] = 0x1A; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x921B;
nmi_poll("b6_L920A");
nmi_pc = 0x921B;
nmi_poll("b6_L920A");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x921D;
nmi_poll("b6_L920A");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x921F;
nmi_poll("b6_L920A");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x9221;
nmi_poll("b6_L920A");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9223;
nmi_poll("b6_L920A");
nmi_poll("b6_L920A");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0x9226;
nmi_poll("b6_L920A");
}
static void __attribute__((used)) b6_entry_92B9(void) {
nmi_pc = 0x92B9;
nmi_poll("b6_entry_92B9");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0x92BB;
nmi_poll("b6_entry_92B9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L92D3(); return; }
nmi_pc = 0x92BD;
nmi_poll("b6_entry_92B9");
{ uint8_t _v = (uint8_t)(RD(0x1B) + 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x92BF;
nmi_poll("b6_entry_92B9");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x92C1;
nmi_poll("b6_entry_92B9");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x92C3;
nmi_poll("b6_entry_92B9");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0x92C4;
nmi_poll("b6_entry_92B9");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0x92C5;
nmi_poll("b6_entry_92B9");
A = RD((uint16_t)(0x92FC + X)); setZN(A);
cycles += 4 + ((((0x92FC + X) & 0xFF00) != 0x9200) ? 1 : 0);
nmi_pc = 0x92C8;
nmi_poll("b6_entry_92B9");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x92CA;
nmi_poll("b6_entry_92B9");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x92CC;
nmi_poll("b6_entry_92B9");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x92CE;
nmi_poll("b6_entry_92B9");
{ uint8_t _m = RD((uint16_t)(0x92FD + X)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0x92FD + X) & 0xFF00) != 0x9200) ? 1 : 0);
nmi_pc = 0x92D1;
nmi_poll("b6_entry_92B9");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0x92D3;
nmi_poll("b6_entry_92B9");
b6_L92D3();
return;
}
static void __attribute__((used)) b6_L92D3(void) {
nmi_pc = 0x92D3;
nmi_poll("b6_L92D3");
nmi_poll("b6_L92D3");
cycles += 6;
stk[S] = 0x92; S = (uint8_t)(S - 1);
stk[S] = 0xD5; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x92D6;
nmi_poll("b6_L92D3");
nmi_pc = 0x92D6;
nmi_poll("b6_L92D3");
nmi_poll("b6_L92D3");
cycles += 6;
stk[S] = 0x92; S = (uint8_t)(S - 1);
stk[S] = 0xD8; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x92D9;
nmi_poll("b6_L92D3");
nmi_pc = 0x92D9;
nmi_poll("b6_L92D3");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x92DB;
nmi_poll("b6_L92D3");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_L92E1(); return; }
nmi_pc = 0x92DD;
nmi_poll("b6_L92D3");
A = 0x5E; setZN(A);
cycles += 2;
nmi_pc = 0x92DF;
nmi_poll("b6_L92D3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L92E3(); return; }
nmi_pc = 0x92E1;
nmi_poll("b6_L92D3");
b6_L92E1();
return;
}
static void __attribute__((used)) b6_L92E1(void) {
nmi_pc = 0x92E1;
nmi_poll("b6_L92E1");
A = 0x5F; setZN(A);
cycles += 2;
nmi_pc = 0x92E3;
nmi_poll("b6_L92E1");
b6_L92E3();
return;
}
static void __attribute__((used)) b6_L92E3(void) {
nmi_pc = 0x92E3;
nmi_poll("b6_L92E3");
nmi_poll("b6_L92E3");
cycles += 6;
stk[S] = 0x92; S = (uint8_t)(S - 1);
stk[S] = 0xE5; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x92E6;
nmi_poll("b6_L92E3");
nmi_pc = 0x92E6;
nmi_poll("b6_L92E3");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x92E8;
nmi_poll("b6_L92E3");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x92EA;
nmi_poll("b6_L92E3");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0x92EC;
nmi_poll("b6_L92E3");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x92EE;
nmi_poll("b6_L92E3");
nmi_poll("b6_L92E3");
cycles += 6;
stk[S] = 0x92; S = (uint8_t)(S - 1);
stk[S] = 0xF0; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x92F1;
nmi_poll("b6_L92E3");
nmi_pc = 0x92F1;
nmi_poll("b6_L92E3");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x92F3;
nmi_poll("b6_L92E3");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x92F5;
nmi_poll("b6_L92E3");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0x92F7;
nmi_poll("b6_L92E3");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x92F9;
nmi_poll("b6_L92E3");
nmi_poll("b6_L92E3");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0x92FC;
nmi_poll("b6_L92E3");
}
static void __attribute__((used)) b6_entry_93D3(void) {
nmi_pc = 0x93D3;
nmi_poll("b6_entry_93D3");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x93D5;
nmi_poll("b6_entry_93D3");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x93D7;
nmi_poll("b6_entry_93D3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L93DD(); return; }
nmi_pc = 0x93D9;
nmi_poll("b6_entry_93D3");
A = 0x40; setZN(A);
cycles += 2;
nmi_pc = 0x93DB;
nmi_poll("b6_entry_93D3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L93DF(); return; }
nmi_pc = 0x93DD;
nmi_poll("b6_entry_93D3");
b6_L93DD();
return;
}
static void __attribute__((used)) b6_L93DD(void) {
nmi_pc = 0x93DD;
nmi_poll("b6_L93DD");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0x93DF;
nmi_poll("b6_L93DD");
b6_L93DF();
return;
}
static void __attribute__((used)) b6_L93DF(void) {
nmi_pc = 0x93DF;
nmi_poll("b6_L93DF");
nmi_poll("b6_L93DF");
cycles += 6;
stk[S] = 0x93; S = (uint8_t)(S - 1);
stk[S] = 0xE1; S = (uint8_t)(S - 1);
b6_LA3D2();
S = (uint8_t)(S + 2);
nmi_pc = 0x93E2;
nmi_poll("b6_L93DF");
nmi_pc = 0x93E2;
nmi_poll("b6_L93DF");
b6_entry_93E2();
return;
}
static void __attribute__((used)) b6_entry_93E2(void) {
nmi_pc = 0x93E2;
nmi_poll("b6_entry_93E2");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x93E4;
nmi_poll("b6_entry_93E2");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x93E6;
nmi_poll("b6_entry_93E2");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x93E7;
nmi_poll("b6_entry_93E2");
A = RD((uint16_t)(0x9403 + Y)); setZN(A);
cycles += 4 + ((((0x9403 + Y) & 0xFF00) != 0x9400) ? 1 : 0);
nmi_pc = 0x93EA;
nmi_poll("b6_entry_93E2");
nmi_poll("b6_entry_93E2");
cycles += 6;
stk[S] = 0x93; S = (uint8_t)(S - 1);
stk[S] = 0xEC; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x93ED;
nmi_poll("b6_entry_93E2");
nmi_pc = 0x93ED;
nmi_poll("b6_entry_93E2");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x93EF;
nmi_poll("b6_entry_93E2");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x93F1;
nmi_poll("b6_entry_93E2");
A = 0x16; setZN(A);
cycles += 2;
nmi_pc = 0x93F3;
nmi_poll("b6_entry_93E2");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x93F5;
nmi_poll("b6_entry_93E2");
nmi_poll("b6_entry_93E2");
cycles += 6;
stk[S] = 0x93; S = (uint8_t)(S - 1);
stk[S] = 0xF7; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x93F8;
nmi_poll("b6_entry_93E2");
nmi_pc = 0x93F8;
nmi_poll("b6_entry_93E2");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x93FA;
nmi_poll("b6_entry_93E2");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x93FC;
nmi_poll("b6_entry_93E2");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0x93FE;
nmi_poll("b6_entry_93E2");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9400;
nmi_poll("b6_entry_93E2");
nmi_poll("b6_entry_93E2");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0x9403;
nmi_poll("b6_entry_93E2");
}
static void __attribute__((used)) b6_entry_960D(void) {
nmi_pc = 0x960D;
nmi_poll("b6_entry_960D");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x960F;
nmi_poll("b6_entry_960D");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9611;
nmi_poll("b6_entry_960D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0x9612;
nmi_poll("b6_entry_960D");
A = RD((uint16_t)(0x962E + Y)); setZN(A);
cycles += 4 + ((((0x962E + Y) & 0xFF00) != 0x9600) ? 1 : 0);
nmi_pc = 0x9615;
nmi_poll("b6_entry_960D");
nmi_poll("b6_entry_960D");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x9618;
nmi_poll("b6_entry_960D");
nmi_pc = 0x9618;
nmi_poll("b6_entry_960D");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x961A;
nmi_poll("b6_entry_960D");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x961C;
nmi_poll("b6_entry_960D");
A = 0x16; setZN(A);
cycles += 2;
nmi_pc = 0x961E;
nmi_poll("b6_entry_960D");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9620;
nmi_poll("b6_entry_960D");
nmi_poll("b6_entry_960D");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0x22; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x9623;
nmi_poll("b6_entry_960D");
nmi_pc = 0x9623;
nmi_poll("b6_entry_960D");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x9625;
nmi_poll("b6_entry_960D");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9627;
nmi_poll("b6_entry_960D");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0x9629;
nmi_poll("b6_entry_960D");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x962B;
nmi_poll("b6_entry_960D");
nmi_poll("b6_entry_960D");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0x962E;
nmi_poll("b6_entry_960D");
}
static void __attribute__((used)) b6_entry_96BC(void) {
nmi_pc = 0x96BC;
nmi_poll("b6_entry_96BC");
nmi_poll("b6_entry_96BC");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0xBE; S = (uint8_t)(S - 1);
b6_LE1C5();
S = (uint8_t)(S + 2);
nmi_pc = 0x96BF;
nmi_poll("b6_entry_96BC");
nmi_pc = 0x96BF;
nmi_poll("b6_entry_96BC");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x96C1;
nmi_poll("b6_entry_96BC");
{ uint8_t _m = 0xA4; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x96C3;
nmi_poll("b6_entry_96BC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_entry_96D1(); return; }
nmi_pc = 0x96C5;
nmi_poll("b6_entry_96BC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x96C7;
nmi_poll("b6_entry_96BC");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0x96C9;
nmi_poll("b6_entry_96BC");
WR(0x14, A);
cycles += 3;
nmi_pc = 0x96CB;
nmi_poll("b6_entry_96BC");
WR(0x15, A);
cycles += 3;
nmi_pc = 0x96CD;
nmi_poll("b6_entry_96BC");
A = 0x60; setZN(A);
cycles += 2;
nmi_pc = 0x96CF;
nmi_poll("b6_entry_96BC");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0x96D1;
nmi_poll("b6_entry_96BC");
b6_entry_96D1();
return;
}
static void __attribute__((used)) b6_entry_96D1(void) {
nmi_pc = 0x96D1;
nmi_poll("b6_entry_96D1");
nmi_poll("b6_entry_96D1");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0xD3; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x96D4;
nmi_poll("b6_entry_96D1");
nmi_pc = 0x96D4;
nmi_poll("b6_entry_96D1");
nmi_poll("b6_entry_96D1");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0xD6; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x96D7;
nmi_poll("b6_entry_96D1");
nmi_pc = 0x96D7;
nmi_poll("b6_entry_96D1");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x96DA;
nmi_poll("b6_entry_96D1");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x96DC;
nmi_poll("b6_entry_96D1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L96E2(); return; }
nmi_pc = 0x96DE;
nmi_poll("b6_entry_96D1");
A = 0x89; setZN(A);
cycles += 2;
nmi_pc = 0x96E0;
nmi_poll("b6_entry_96D1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L96E4(); return; }
nmi_pc = 0x96E2;
nmi_poll("b6_entry_96D1");
b6_L96E2();
return;
}
static void __attribute__((used)) b6_L96E2(void) {
nmi_pc = 0x96E2;
nmi_poll("b6_L96E2");
A = 0x8A; setZN(A);
cycles += 2;
nmi_pc = 0x96E4;
nmi_poll("b6_L96E2");
b6_L96E4();
return;
}
static void __attribute__((used)) b6_L96E4(void) {
nmi_pc = 0x96E4;
nmi_poll("b6_L96E4");
nmi_poll("b6_L96E4");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0xE6; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x96E7;
nmi_poll("b6_L96E4");
nmi_pc = 0x96E7;
nmi_poll("b6_L96E4");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x96E9;
nmi_poll("b6_L96E4");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x96EB;
nmi_poll("b6_L96E4");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x96ED;
nmi_poll("b6_L96E4");
nmi_poll("b6_L96E4");
cycles += 6;
stk[S] = 0x96; S = (uint8_t)(S - 1);
stk[S] = 0xEF; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x96F0;
nmi_poll("b6_L96E4");
nmi_pc = 0x96F0;
nmi_poll("b6_L96E4");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x96F2;
nmi_poll("b6_L96E4");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x96F4;
nmi_poll("b6_L96E4");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x96F6;
nmi_poll("b6_L96E4");
nmi_poll("b6_L96E4");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0x96F9;
nmi_poll("b6_L96E4");
}
static void __attribute__((used)) b6_entry_981B(void) {
nmi_pc = 0x981B;
nmi_poll("b6_entry_981B");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x981D;
nmi_poll("b6_entry_981B");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0x981E;
nmi_poll("b6_entry_981B");
{ uint8_t _v = (uint8_t)(RD(0x17) + 1); WR(0x17, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9820;
nmi_poll("b6_entry_981B");
nmi_poll("b6_entry_981B");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0x22; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x9823;
nmi_poll("b6_entry_981B");
nmi_pc = 0x9823;
nmi_poll("b6_entry_981B");
{ uint8_t _v = (uint8_t)(RD(0x17) - 1); WR(0x17, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9825;
nmi_poll("b6_entry_981B");
cycles += 6;
return;
nmi_pc = 0x9826;
nmi_poll("b6_entry_981B");
}
static void __attribute__((used)) b6_entry_9898(void) {
nmi_pc = 0x9898;
nmi_poll("b6_entry_9898");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0x989B;
nmi_poll("b6_entry_9898");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x989D;
nmi_poll("b6_entry_9898");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L98A8(); return; }
nmi_pc = 0x989F;
nmi_poll("b6_entry_9898");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0x98A1;
nmi_poll("b6_entry_9898");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L98A8(); return; }
nmi_pc = 0x98A3;
nmi_poll("b6_entry_9898");
A = 0x1B; setZN(A);
cycles += 2;
nmi_pc = 0x98A5;
nmi_poll("b6_entry_9898");
nmi_poll("b6_entry_9898");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0xA7; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0x98A8;
nmi_poll("b6_entry_9898");
nmi_pc = 0x98A8;
nmi_poll("b6_entry_9898");
b6_L98A8();
return;
}
static void __attribute__((used)) b6_L98A8(void) {
nmi_pc = 0x98A8;
nmi_poll("b6_L98A8");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0x98AA;
nmi_poll("b6_L98A8");
nmi_poll("b6_L98A8");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0xAC; S = (uint8_t)(S - 1);
b6_LE1BC();
S = (uint8_t)(S + 2);
nmi_pc = 0x98AD;
nmi_poll("b6_L98A8");
nmi_pc = 0x98AD;
nmi_poll("b6_L98A8");
b6_entry_98AD();
return;
}
static void __attribute__((used)) b6_entry_98AD(void) {
nmi_pc = 0x98AD;
nmi_poll("b6_entry_98AD");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x98AF;
nmi_poll("b6_entry_98AD");
WR(0x05, A);
cycles += 3;
nmi_pc = 0x98B1;
nmi_poll("b6_entry_98AD");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x98B3;
nmi_poll("b6_entry_98AD");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x98B5;
nmi_poll("b6_entry_98AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L98BB(); return; }
nmi_pc = 0x98B7;
nmi_poll("b6_entry_98AD");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x98B9;
nmi_poll("b6_entry_98AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L98BD(); return; }
nmi_pc = 0x98BB;
nmi_poll("b6_entry_98AD");
b6_L98BB();
return;
}
static void __attribute__((used)) b6_L98BB(void) {
nmi_pc = 0x98BB;
nmi_poll("b6_L98BB");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0x98BD;
nmi_poll("b6_L98BB");
b6_L98BD();
return;
}
static void __attribute__((used)) b6_L98BD(void) {
nmi_pc = 0x98BD;
nmi_poll("b6_L98BD");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x98BF;
nmi_poll("b6_L98BD");
Y = 0x11; setZN(Y);
cycles += 2;
nmi_pc = 0x98C1;
nmi_poll("b6_L98BD");
X = 0xFF; setZN(X);
cycles += 2;
nmi_pc = 0x98C3;
nmi_poll("b6_L98BD");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x98C5;
nmi_poll("b6_L98BD");
nmi_poll("b6_L98BD");
cycles += 6;
stk[S] = 0x98; S = (uint8_t)(S - 1);
stk[S] = 0xC7; S = (uint8_t)(S - 1);
b6_LE8CE();
S = (uint8_t)(S + 2);
nmi_pc = 0x98C8;
nmi_poll("b6_L98BD");
nmi_pc = 0x98C8;
nmi_poll("b6_L98BD");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_L98E3(); return; }
nmi_pc = 0x98CA;
nmi_poll("b6_L98BD");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0x98CC;
nmi_poll("b6_L98BD");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0x98CE;
nmi_poll("b6_L98BD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L98E2(); return; }
nmi_pc = 0x98D0;
nmi_poll("b6_L98BD");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x98D2;
nmi_poll("b6_L98BD");
WR(0x0504, A);
cycles += 4;
nmi_pc = 0x98D5;
nmi_poll("b6_L98BD");
WR(0x0505, A);
cycles += 4;
nmi_pc = 0x98D8;
nmi_poll("b6_L98BD");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0x98DB;
nmi_poll("b6_L98BD");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0x98DD;
nmi_poll("b6_L98BD");
WR(0x0509, A);
cycles += 4;
nmi_pc = 0x98E0;
nmi_poll("b6_L98BD");
{ uint8_t _v = (uint8_t)(RD(0x1A) + 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x98E2;
nmi_poll("b6_L98BD");
b6_L98E2();
return;
}
static void __attribute__((used)) b6_L98E2(void) {
nmi_pc = 0x98E2;
nmi_poll("b6_L98E2");
cycles += 6;
return;
nmi_pc = 0x98E3;
nmi_poll("b6_L98E2");
}
static void __attribute__((used)) b6_L98E3(void) {
nmi_pc = 0x98E3;
nmi_poll("b6_L98E3");
A = RD(0x050C); setZN(A);
cycles += 4;
nmi_pc = 0x98E6;
nmi_poll("b6_L98E3");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x98E8;
nmi_poll("b6_L98E3");
WR(0x050C, A);
cycles += 4;
nmi_pc = 0x98EB;
nmi_poll("b6_L98E3");
cycles += 6;
return;
nmi_pc = 0x98EC;
nmi_poll("b6_L98E3");
}
static void __attribute__((used)) b6_entry_9B62(void) {
nmi_pc = 0x9B62;
nmi_poll("b6_entry_9B62");
nmi_poll("b6_entry_9B62");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0x64; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x9B65;
nmi_poll("b6_entry_9B62");
nmi_pc = 0x9B65;
nmi_poll("b6_entry_9B62");
nmi_poll("b6_entry_9B62");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0x67; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x9B68;
nmi_poll("b6_entry_9B62");
nmi_pc = 0x9B68;
nmi_poll("b6_entry_9B62");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x9B6A;
nmi_poll("b6_entry_9B62");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9B6C;
nmi_poll("b6_entry_9B62");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9B72(); return; }
nmi_pc = 0x9B6E;
nmi_poll("b6_entry_9B62");
A = 0x76; setZN(A);
cycles += 2;
nmi_pc = 0x9B70;
nmi_poll("b6_entry_9B62");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9B74(); return; }
nmi_pc = 0x9B72;
nmi_poll("b6_entry_9B62");
b6_L9B72();
return;
}
static void __attribute__((used)) b6_L9B72(void) {
nmi_pc = 0x9B72;
nmi_poll("b6_L9B72");
A = 0x75; setZN(A);
cycles += 2;
nmi_pc = 0x9B74;
nmi_poll("b6_L9B72");
b6_L9B74();
return;
}
static void __attribute__((used)) b6_L9B74(void) {
nmi_pc = 0x9B74;
nmi_poll("b6_L9B74");
nmi_poll("b6_L9B74");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0x76; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x9B77;
nmi_poll("b6_L9B74");
nmi_pc = 0x9B77;
nmi_poll("b6_L9B74");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x9B79;
nmi_poll("b6_L9B74");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9B7B;
nmi_poll("b6_L9B74");
A = 0x0A; setZN(A);
cycles += 2;
nmi_pc = 0x9B7D;
nmi_poll("b6_L9B74");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9B7F;
nmi_poll("b6_L9B74");
nmi_poll("b6_L9B74");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0x81; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x9B82;
nmi_poll("b6_L9B74");
nmi_pc = 0x9B82;
nmi_poll("b6_L9B74");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x9B84;
nmi_poll("b6_L9B74");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9B86;
nmi_poll("b6_L9B74");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9B88;
nmi_poll("b6_L9B74");
nmi_poll("b6_L9B74");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0x9B8B;
nmi_poll("b6_L9B74");
}
static void __attribute__((used)) b6_entry_9BB8(void) {
nmi_pc = 0x9BB8;
nmi_poll("b6_entry_9BB8");
nmi_poll("b6_entry_9BB8");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xBA; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BBB;
nmi_poll("b6_entry_9BB8");
nmi_pc = 0x9BBB;
nmi_poll("b6_entry_9BB8");
nmi_poll("b6_entry_9BB8");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xBD; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BBE;
nmi_poll("b6_entry_9BB8");
nmi_pc = 0x9BBE;
nmi_poll("b6_entry_9BB8");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0x9BC0;
nmi_poll("b6_entry_9BB8");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9BC2;
nmi_poll("b6_entry_9BB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9BC8(); return; }
nmi_pc = 0x9BC4;
nmi_poll("b6_entry_9BB8");
A = 0x74; setZN(A);
cycles += 2;
nmi_pc = 0x9BC6;
nmi_poll("b6_entry_9BB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9BCA(); return; }
nmi_pc = 0x9BC8;
nmi_poll("b6_entry_9BB8");
b6_L9BC8();
return;
}
static void __attribute__((used)) b6_L9BC8(void) {
nmi_pc = 0x9BC8;
nmi_poll("b6_L9BC8");
A = 0x77; setZN(A);
cycles += 2;
nmi_pc = 0x9BCA;
nmi_poll("b6_L9BC8");
b6_L9BCA();
return;
}
static void __attribute__((used)) b6_L9BCA(void) {
nmi_pc = 0x9BCA;
nmi_poll("b6_L9BCA");
nmi_poll("b6_L9BCA");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xCC; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BCD;
nmi_poll("b6_L9BCA");
nmi_pc = 0x9BCD;
nmi_poll("b6_L9BCA");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x9BCF;
nmi_poll("b6_L9BCA");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9BD1;
nmi_poll("b6_L9BCA");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0x9BD3;
nmi_poll("b6_L9BCA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9BD5;
nmi_poll("b6_L9BCA");
nmi_poll("b6_L9BCA");
cycles += 6;
stk[S] = 0x9B; S = (uint8_t)(S - 1);
stk[S] = 0xD7; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0x9BD8;
nmi_poll("b6_L9BCA");
nmi_pc = 0x9BD8;
nmi_poll("b6_L9BCA");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x9BDA;
nmi_poll("b6_L9BCA");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9BDC;
nmi_poll("b6_L9BCA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9BDE;
nmi_poll("b6_L9BCA");
nmi_poll("b6_L9BCA");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0x9BE1;
nmi_poll("b6_L9BCA");
}
static void __attribute__((used)) b6_entry_9D26(void) {
nmi_pc = 0x9D26;
nmi_poll("b6_entry_9D26");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0x9D28;
nmi_poll("b6_entry_9D26");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L9D37(); return; }
nmi_pc = 0x9D2A;
nmi_poll("b6_entry_9D26");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_L9D31(); return; }
nmi_pc = 0x9D2C;
nmi_poll("b6_entry_9D26");
{ uint8_t _v = (uint8_t)(RD(0x14) - 1); WR(0x14, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9D2E;
nmi_poll("b6_entry_9D26");
nmi_poll("b6_entry_9D26");
cycles += 3;
b6_L9D33(); return;
nmi_pc = 0x9D31;
nmi_poll("b6_entry_9D26");
}
static void __attribute__((used)) b6_L9D31(void) {
nmi_pc = 0x9D31;
nmi_poll("b6_L9D31");
{ uint8_t _v = (uint8_t)(RD(0x14) + 1); WR(0x14, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9D33;
nmi_poll("b6_L9D31");
b6_L9D33();
return;
}
static void __attribute__((used)) b6_L9D33(void) {
nmi_pc = 0x9D33;
nmi_poll("b6_L9D33");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9D37(); return; }
nmi_pc = 0x9D35;
nmi_poll("b6_L9D33");
{ uint8_t _v = (uint8_t)(RD(0x1A) + 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9D37;
nmi_poll("b6_L9D33");
b6_L9D37();
return;
}
static void __attribute__((used)) b6_L9D37(void) {
nmi_pc = 0x9D37;
nmi_poll("b6_L9D37");
cycles += 6;
return;
nmi_pc = 0x9D38;
nmi_poll("b6_L9D37");
}
static void __attribute__((used)) b6_entry_9D38(void) {
nmi_pc = 0x9D38;
nmi_poll("b6_entry_9D38");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0x9D3A;
nmi_poll("b6_entry_9D38");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0x9D3C;
nmi_poll("b6_entry_9D38");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0x9D3E;
nmi_poll("b6_entry_9D38");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0x9D40;
nmi_poll("b6_entry_9D38");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_L9D57(); return; }
nmi_pc = 0x9D42;
nmi_poll("b6_entry_9D38");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0x9D44;
nmi_poll("b6_entry_9D38");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0x9D46;
nmi_poll("b6_entry_9D38");
nmi_poll("b6_entry_9D38");
cycles += 6;
stk[S] = 0x9D; S = (uint8_t)(S - 1);
stk[S] = 0x48; S = (uint8_t)(S - 1);
b6_entry_8774();
S = (uint8_t)(S + 2);
nmi_pc = 0x9D49;
nmi_poll("b6_entry_9D38");
nmi_pc = 0x9D49;
nmi_poll("b6_entry_9D38");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x9D4B;
nmi_poll("b6_entry_9D38");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0x9D4D;
nmi_poll("b6_entry_9D38");
nmi_poll("b6_entry_9D38");
cycles += 6;
stk[S] = 0x9D; S = (uint8_t)(S - 1);
stk[S] = 0x4F; S = (uint8_t)(S - 1);
b6_entry_8774();
S = (uint8_t)(S + 2);
nmi_pc = 0x9D50;
nmi_poll("b6_entry_9D38");
nmi_pc = 0x9D50;
nmi_poll("b6_entry_9D38");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0x9D52;
nmi_poll("b6_entry_9D38");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0x9D54;
nmi_poll("b6_entry_9D38");
nmi_poll("b6_entry_9D38");
cycles += 3;
b6_entry_8774(); return;
nmi_pc = 0x9D57;
nmi_poll("b6_entry_9D38");
}
static void __attribute__((used)) b6_L9D57(void) {
nmi_pc = 0x9D57;
nmi_poll("b6_L9D57");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0x9D59;
nmi_poll("b6_L9D57");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0x9D5B;
nmi_poll("b6_L9D57");
nmi_poll("b6_L9D57");
cycles += 6;
stk[S] = 0x9D; S = (uint8_t)(S - 1);
stk[S] = 0x5D; S = (uint8_t)(S - 1);
b6_entry_8774();
S = (uint8_t)(S + 2);
nmi_pc = 0x9D5E;
nmi_poll("b6_L9D57");
nmi_pc = 0x9D5E;
nmi_poll("b6_L9D57");
A = 0xE8; setZN(A);
cycles += 2;
nmi_pc = 0x9D60;
nmi_poll("b6_L9D57");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0x9D62;
nmi_poll("b6_L9D57");
nmi_poll("b6_L9D57");
cycles += 6;
stk[S] = 0x9D; S = (uint8_t)(S - 1);
stk[S] = 0x64; S = (uint8_t)(S - 1);
b6_entry_8774();
S = (uint8_t)(S + 2);
nmi_pc = 0x9D65;
nmi_poll("b6_L9D57");
nmi_pc = 0x9D65;
nmi_poll("b6_L9D57");
A = 0xE0; setZN(A);
cycles += 2;
nmi_pc = 0x9D67;
nmi_poll("b6_L9D57");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0x9D69;
nmi_poll("b6_L9D57");
nmi_poll("b6_L9D57");
cycles += 3;
b6_entry_8774(); return;
nmi_pc = 0x9D6C;
nmi_poll("b6_L9D57");
}
static void __attribute__((used)) b6_entry_9E4D(void) {
nmi_pc = 0x9E4D;
nmi_poll("b6_entry_9E4D");
A = 0xA0; setZN(A);
cycles += 2;
nmi_pc = 0x9E4F;
nmi_poll("b6_entry_9E4D");
nmi_poll("b6_entry_9E4D");
cycles += 6;
stk[S] = 0x9E; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b6_LA559();
S = (uint8_t)(S + 2);
nmi_pc = 0x9E52;
nmi_poll("b6_entry_9E4D");
nmi_pc = 0x9E52;
nmi_poll("b6_entry_9E4D");
nmi_poll("b6_entry_9E4D");
cycles += 6;
stk[S] = 0x9E; S = (uint8_t)(S - 1);
stk[S] = 0x54; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x9E55;
nmi_poll("b6_entry_9E4D");
nmi_pc = 0x9E55;
nmi_poll("b6_entry_9E4D");
nmi_poll("b6_entry_9E4D");
cycles += 6;
stk[S] = 0x9E; S = (uint8_t)(S - 1);
stk[S] = 0x57; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0x9E58;
nmi_poll("b6_entry_9E4D");
nmi_pc = 0x9E58;
nmi_poll("b6_entry_9E4D");
A = 0x9F; setZN(A);
cycles += 2;
nmi_pc = 0x9E5A;
nmi_poll("b6_entry_9E4D");
nmi_poll("b6_entry_9E4D");
cycles += 6;
stk[S] = 0x9E; S = (uint8_t)(S - 1);
stk[S] = 0x5C; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0x9E5D;
nmi_poll("b6_entry_9E4D");
nmi_pc = 0x9E5D;
nmi_poll("b6_entry_9E4D");
A = 0x0E; setZN(A);
cycles += 2;
nmi_pc = 0x9E5F;
nmi_poll("b6_entry_9E4D");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9E61;
nmi_poll("b6_entry_9E4D");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x9E63;
nmi_poll("b6_entry_9E4D");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9E65;
nmi_poll("b6_entry_9E4D");
nmi_poll("b6_entry_9E4D");
cycles += 6;
stk[S] = 0x9E; S = (uint8_t)(S - 1);
stk[S] = 0x67; S = (uint8_t)(S - 1);
b6_LE7D2();
S = (uint8_t)(S + 2);
nmi_pc = 0x9E68;
nmi_poll("b6_entry_9E4D");
nmi_pc = 0x9E68;
nmi_poll("b6_entry_9E4D");
A = RD(0x017C); setZN(A);
cycles += 4;
nmi_pc = 0x9E6B;
nmi_poll("b6_entry_9E4D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_L9E71(); return; }
nmi_pc = 0x9E6D;
nmi_poll("b6_entry_9E4D");
{ uint8_t _v = (uint8_t)(RD(0xB0) - 1); WR(0xB0, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9E6F;
nmi_poll("b6_entry_9E4D");
{ uint8_t _v = (uint8_t)(RD(0xB0) - 1); WR(0xB0, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0x9E71;
nmi_poll("b6_entry_9E4D");
b6_L9E71();
return;
}
static void __attribute__((used)) b6_L9E71(void) {
nmi_pc = 0x9E71;
nmi_poll("b6_L9E71");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0x9E73;
nmi_poll("b6_L9E71");
WR(0x00, A);
cycles += 3;
nmi_pc = 0x9E75;
nmi_poll("b6_L9E71");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0x9E77;
nmi_poll("b6_L9E71");
WR(0x01, A);
cycles += 3;
nmi_pc = 0x9E79;
nmi_poll("b6_L9E71");
nmi_poll("b6_L9E71");
cycles += 3;
b6_LE79F(); return;
nmi_pc = 0x9E7C;
nmi_poll("b6_L9E71");
}
static void __attribute__((used)) b6_entry_A1C1(void) {
nmi_pc = 0xA1C1;
nmi_poll("b6_entry_A1C1");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xA1C3;
nmi_poll("b6_entry_A1C1");
nmi_poll("b6_entry_A1C1");
cycles += 6;
stk[S] = 0xA1; S = (uint8_t)(S - 1);
stk[S] = 0xC5; S = (uint8_t)(S - 1);
b6_LA5CB();
S = (uint8_t)(S + 2);
nmi_pc = 0xA1C6;
nmi_poll("b6_entry_A1C1");
nmi_pc = 0xA1C6;
nmi_poll("b6_entry_A1C1");
nmi_poll("b6_entry_A1C1");
cycles += 6;
stk[S] = 0xA1; S = (uint8_t)(S - 1);
stk[S] = 0xC8; S = (uint8_t)(S - 1);
b6_entry_A3E4();
S = (uint8_t)(S + 2);
nmi_pc = 0xA1C9;
nmi_poll("b6_entry_A1C1");
nmi_pc = 0xA1C9;
nmi_poll("b6_entry_A1C1");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xA1CC;
nmi_poll("b6_entry_A1C1");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA1CE;
nmi_poll("b6_entry_A1C1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA1D4(); return; }
nmi_pc = 0xA1D0;
nmi_poll("b6_entry_A1C1");
A = 0x95; setZN(A);
cycles += 2;
nmi_pc = 0xA1D2;
nmi_poll("b6_entry_A1C1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA1D6(); return; }
nmi_pc = 0xA1D4;
nmi_poll("b6_entry_A1C1");
b6_LA1D4();
return;
}
static void __attribute__((used)) b6_LA1D4(void) {
nmi_pc = 0xA1D4;
nmi_poll("b6_LA1D4");
A = 0x96; setZN(A);
cycles += 2;
nmi_pc = 0xA1D6;
nmi_poll("b6_LA1D4");
b6_LA1D6();
return;
}
static void __attribute__((used)) b6_LA1D6(void) {
nmi_pc = 0xA1D6;
nmi_poll("b6_LA1D6");
nmi_poll("b6_LA1D6");
cycles += 6;
stk[S] = 0xA1; S = (uint8_t)(S - 1);
stk[S] = 0xD8; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0xA1D9;
nmi_poll("b6_LA1D6");
nmi_pc = 0xA1D9;
nmi_poll("b6_LA1D6");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xA1DB;
nmi_poll("b6_LA1D6");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA1DD;
nmi_poll("b6_LA1D6");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0xA1DF;
nmi_poll("b6_LA1D6");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA1E1;
nmi_poll("b6_LA1D6");
nmi_poll("b6_LA1D6");
cycles += 6;
stk[S] = 0xA1; S = (uint8_t)(S - 1);
stk[S] = 0xE3; S = (uint8_t)(S - 1);
b6_LE7D2();
S = (uint8_t)(S + 2);
nmi_pc = 0xA1E4;
nmi_poll("b6_LA1D6");
nmi_pc = 0xA1E4;
nmi_poll("b6_LA1D6");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xA1E6;
nmi_poll("b6_LA1D6");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA1E8;
nmi_poll("b6_LA1D6");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA1EA;
nmi_poll("b6_LA1D6");
nmi_poll("b6_LA1D6");
cycles += 6;
stk[S] = 0xA1; S = (uint8_t)(S - 1);
stk[S] = 0xEC; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0xA1ED;
nmi_poll("b6_LA1D6");
nmi_pc = 0xA1ED;
nmi_poll("b6_LA1D6");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0xA1F0;
nmi_poll("b6_LA1D6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA1F5(); return; }
nmi_pc = 0xA1F2;
nmi_poll("b6_LA1D6");
nmi_poll("b6_LA1D6");
cycles += 3;
b6_entry_A622(); return;
nmi_pc = 0xA1F5;
nmi_poll("b6_LA1D6");
}
static void __attribute__((used)) b6_LA1F5(void) {
nmi_pc = 0xA1F5;
nmi_poll("b6_LA1F5");
cycles += 6;
return;
nmi_pc = 0xA1F6;
nmi_poll("b6_LA1F5");
}
static void __attribute__((used)) b6_entry_A1F6(void) {
nmi_pc = 0xA1F6;
nmi_poll("b6_entry_A1F6");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA1F8;
nmi_poll("b6_entry_A1F6");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA1FA;
nmi_poll("b6_entry_A1F6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_LA20B(); return; }
nmi_pc = 0xA1FC;
nmi_poll("b6_entry_A1F6");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0xA1FE;
nmi_poll("b6_entry_A1F6");
nmi_poll("b6_entry_A1F6");
cycles += 6;
stk[S] = 0xA2; S = (uint8_t)(S - 1);
stk[S] = 0x00; S = (uint8_t)(S - 1);
b6_L8632();
S = (uint8_t)(S + 2);
nmi_pc = 0xA201;
nmi_poll("b6_entry_A1F6");
nmi_pc = 0xA201;
nmi_poll("b6_entry_A1F6");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xA203;
nmi_poll("b6_entry_A1F6");
nmi_poll("b6_entry_A1F6");
cycles += 6;
stk[S] = 0xA2; S = (uint8_t)(S - 1);
stk[S] = 0x05; S = (uint8_t)(S - 1);
b6_L8632();
S = (uint8_t)(S + 2);
nmi_pc = 0xA206;
nmi_poll("b6_entry_A1F6");
nmi_pc = 0xA206;
nmi_poll("b6_entry_A1F6");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xA208;
nmi_poll("b6_entry_A1F6");
nmi_poll("b6_entry_A1F6");
cycles += 3;
b6_L8632(); return;
nmi_pc = 0xA20B;
nmi_poll("b6_entry_A1F6");
}
static void __attribute__((used)) b6_LA20B(void) {
nmi_pc = 0xA20B;
nmi_poll("b6_LA20B");
A = 0x2C; setZN(A);
cycles += 2;
nmi_pc = 0xA20D;
nmi_poll("b6_LA20B");
nmi_poll("b6_LA20B");
cycles += 6;
stk[S] = 0xA2; S = (uint8_t)(S - 1);
stk[S] = 0x0F; S = (uint8_t)(S - 1);
b6_L8632();
S = (uint8_t)(S + 2);
nmi_pc = 0xA210;
nmi_poll("b6_LA20B");
nmi_pc = 0xA210;
nmi_poll("b6_LA20B");
A = 0x28; setZN(A);
cycles += 2;
nmi_pc = 0xA212;
nmi_poll("b6_LA20B");
nmi_poll("b6_LA20B");
cycles += 6;
stk[S] = 0xA2; S = (uint8_t)(S - 1);
stk[S] = 0x14; S = (uint8_t)(S - 1);
b6_L8632();
S = (uint8_t)(S + 2);
nmi_pc = 0xA215;
nmi_poll("b6_LA20B");
nmi_pc = 0xA215;
nmi_poll("b6_LA20B");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0xA217;
nmi_poll("b6_LA20B");
nmi_poll("b6_LA20B");
cycles += 3;
b6_L8632(); return;
nmi_pc = 0xA21A;
nmi_poll("b6_LA20B");
}
static void __attribute__((used)) b6_entry_A265(void) {
nmi_pc = 0xA265;
nmi_poll("b6_entry_A265");
X = 0x04; setZN(X);
cycles += 2;
nmi_pc = 0xA267;
nmi_poll("b6_entry_A265");
nmi_poll("b6_entry_A265");
cycles += 6;
stk[S] = 0xA2; S = (uint8_t)(S - 1);
stk[S] = 0x69; S = (uint8_t)(S - 1);
b6_LE1A4();
S = (uint8_t)(S + 2);
nmi_pc = 0xA26A;
nmi_poll("b6_entry_A265");
nmi_pc = 0xA26A;
nmi_poll("b6_entry_A265");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA26C;
nmi_poll("b6_entry_A265");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xA26E;
nmi_poll("b6_entry_A265");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0xA270;
nmi_poll("b6_entry_A265");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA272;
nmi_poll("b6_entry_A265");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xA273;
nmi_poll("b6_entry_A265");
A = RD((uint16_t)(0xA2C1 + X)); setZN(A);
cycles += 4 + ((((0xA2C1 + X) & 0xFF00) != 0xA200) ? 1 : 0);
nmi_pc = 0xA276;
nmi_poll("b6_entry_A265");
nmi_poll("b6_entry_A265");
cycles += 6;
stk[S] = 0xA2; S = (uint8_t)(S - 1);
stk[S] = 0x78; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0xA279;
nmi_poll("b6_entry_A265");
nmi_pc = 0xA279;
nmi_poll("b6_entry_A265");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xA27B;
nmi_poll("b6_entry_A265");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA27D;
nmi_poll("b6_entry_A265");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA27F;
nmi_poll("b6_entry_A265");
nmi_poll("b6_entry_A265");
cycles += 6;
stk[S] = 0xA2; S = (uint8_t)(S - 1);
stk[S] = 0x81; S = (uint8_t)(S - 1);
b6_LE747();
S = (uint8_t)(S + 2);
nmi_pc = 0xA282;
nmi_poll("b6_entry_A265");
nmi_pc = 0xA282;
nmi_poll("b6_entry_A265");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0xA285;
nmi_poll("b6_entry_A265");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA28A(); return; }
nmi_pc = 0xA287;
nmi_poll("b6_entry_A265");
nmi_poll("b6_entry_A265");
cycles += 3;
b6_entry_A622(); return;
nmi_pc = 0xA28A;
nmi_poll("b6_entry_A265");
}
static void __attribute__((used)) b6_LA28A(void) {
nmi_pc = 0xA28A;
nmi_poll("b6_LA28A");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xA28C;
nmi_poll("b6_LA28A");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA28E;
nmi_poll("b6_LA28A");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA290;
nmi_poll("b6_LA28A");
nmi_poll("b6_LA28A");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0xA293;
nmi_poll("b6_LA28A");
}
static void __attribute__((used)) b6_entry_A36A(void) {
nmi_pc = 0xA36A;
nmi_poll("b6_entry_A36A");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xA36C;
nmi_poll("b6_entry_A36A");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA36E;
nmi_poll("b6_entry_A36A");
b6_LA36E();
return;
}
static void __attribute__((used)) b6_LA36E(void) {
b6_LA36E_top:;
nmi_pc = 0xA36E;
nmi_poll("b6_LA36E");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xA371;
nmi_poll("b6_LA36E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA37E(); return; }
nmi_pc = 0xA373;
nmi_poll("b6_LA36E");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xA374;
nmi_poll("b6_LA36E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA375;
nmi_poll("b6_LA36E");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA377;
nmi_poll("b6_LA36E");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xA378;
nmi_poll("b6_LA36E");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA37A;
nmi_poll("b6_LA36E");
cycles += 2;
nmi_pc = 0xA36E;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b6_LA36E"); goto b6_LA36E_top; }
nmi_pc = 0xA37C;
nmi_poll("b6_LA36E");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xA37E;
nmi_poll("b6_LA36E");
b6_LA37E();
return;
}
static void __attribute__((used)) b6_LA37E(void) {
nmi_pc = 0xA37E;
nmi_poll("b6_LA37E");
cycles += 6;
return;
nmi_pc = 0xA37F;
nmi_poll("b6_LA37E");
}
static void __attribute__((used)) b6_entry_A37F(void) {
nmi_pc = 0xA37F;
nmi_poll("b6_entry_A37F");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xA381;
nmi_poll("b6_entry_A37F");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA383;
nmi_poll("b6_entry_A37F");
X = 0x70; setZN(X);
cycles += 2;
nmi_pc = 0xA385;
nmi_poll("b6_entry_A37F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA38B(); return; }
nmi_pc = 0xA387;
nmi_poll("b6_entry_A37F");
b6_LA387();
return;
}
static void __attribute__((used)) b6_LA387(void) {
nmi_pc = 0xA387;
nmi_poll("b6_LA387");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA389;
nmi_poll("b6_LA387");
X = 0xF0; setZN(X);
cycles += 2;
nmi_pc = 0xA38B;
nmi_poll("b6_LA387");
b6_LA38B();
return;
}
static void __attribute__((used)) b6_LA38B(void) {
b6_LA38B_top:;
nmi_pc = 0xA38B;
nmi_poll("b6_LA38B");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xA38E;
nmi_poll("b6_LA38B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA39B(); return; }
nmi_pc = 0xA390;
nmi_poll("b6_LA38B");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xA391;
nmi_poll("b6_LA38B");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xA392;
nmi_poll("b6_LA38B");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA394;
nmi_poll("b6_LA38B");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xA395;
nmi_poll("b6_LA38B");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA397;
nmi_poll("b6_LA38B");
cycles += 2;
nmi_pc = 0xA38B;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b6_LA38B"); goto b6_LA38B_top; }
nmi_pc = 0xA399;
nmi_poll("b6_LA38B");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xA39B;
nmi_poll("b6_LA38B");
b6_LA39B();
return;
}
static void __attribute__((used)) b6_LA39B(void) {
nmi_pc = 0xA39B;
nmi_poll("b6_LA39B");
cycles += 6;
return;
nmi_pc = 0xA39C;
nmi_poll("b6_LA39B");
}
static void __attribute__((used)) b6_entry_A3B1(void) {
nmi_pc = 0xA3B1;
nmi_poll("b6_entry_A3B1");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0xA3B4;
nmi_poll("b6_entry_A3B1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA3D1(); return; }
nmi_pc = 0xA3B6;
nmi_poll("b6_entry_A3B1");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA3B8;
nmi_poll("b6_entry_A3B1");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA3BA;
nmi_poll("b6_entry_A3B1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA3C2(); return; }
nmi_pc = 0xA3BC;
nmi_poll("b6_entry_A3B1");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA3BE;
nmi_poll("b6_entry_A3B1");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA3C0;
nmi_poll("b6_entry_A3B1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA3C6(); return; }
nmi_pc = 0xA3C2;
nmi_poll("b6_entry_A3B1");
b6_LA3C2();
return;
}
static void __attribute__((used)) b6_LA3C2(void) {
nmi_pc = 0xA3C2;
nmi_poll("b6_LA3C2");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA3C4;
nmi_poll("b6_LA3C2");
{ uint8_t _m = 0xFD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA3C6;
nmi_poll("b6_LA3C2");
b6_LA3C6();
return;
}
static void __attribute__((used)) b6_LA3C6(void) {
nmi_pc = 0xA3C6;
nmi_poll("b6_LA3C6");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xA3C8;
nmi_poll("b6_LA3C6");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xA3CA;
nmi_poll("b6_LA3C6");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA3CC;
nmi_poll("b6_LA3C6");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA3CD;
nmi_poll("b6_LA3C6");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA3CF;
nmi_poll("b6_LA3C6");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xA3D1;
nmi_poll("b6_LA3C6");
b6_LA3D1();
return;
}
static void __attribute__((used)) b6_LA3D1(void) {
nmi_pc = 0xA3D1;
nmi_poll("b6_LA3D1");
cycles += 6;
return;
nmi_pc = 0xA3D2;
nmi_poll("b6_LA3D1");
}
static void __attribute__((used)) b6_LA3D2(void) {
nmi_pc = 0xA3D2;
nmi_poll("b6_LA3D2");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xA3D4;
nmi_poll("b6_LA3D2");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA3D6;
nmi_poll("b6_LA3D2");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA3D8;
nmi_poll("b6_LA3D2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA3E3(); return; }
nmi_pc = 0xA3DA;
nmi_poll("b6_LA3D2");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xA3DC;
nmi_poll("b6_LA3D2");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA3DE;
nmi_poll("b6_LA3D2");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA3DF;
nmi_poll("b6_LA3D2");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA3E1;
nmi_poll("b6_LA3D2");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xA3E3;
nmi_poll("b6_LA3D2");
b6_LA3E3();
return;
}
static void __attribute__((used)) b6_LA3E3(void) {
nmi_pc = 0xA3E3;
nmi_poll("b6_LA3E3");
cycles += 6;
return;
nmi_pc = 0xA3E4;
nmi_poll("b6_LA3E3");
}
static void __attribute__((used)) b6_entry_A3E4(void) {
nmi_pc = 0xA3E4;
nmi_poll("b6_entry_A3E4");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0xA3E7;
nmi_poll("b6_entry_A3E4");
{ uint8_t _m = RD(0x16); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xA3E9;
nmi_poll("b6_entry_A3E4");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA3F1(); return; }
nmi_pc = 0xA3EB;
nmi_poll("b6_entry_A3E4");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA3ED;
nmi_poll("b6_entry_A3E4");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA3EF;
nmi_poll("b6_entry_A3E4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA3F5(); return; }
nmi_pc = 0xA3F1;
nmi_poll("b6_entry_A3E4");
b6_LA3F1();
return;
}
static void __attribute__((used)) b6_LA3F1(void) {
nmi_pc = 0xA3F1;
nmi_poll("b6_LA3F1");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA3F3;
nmi_poll("b6_LA3F1");
{ uint8_t _m = 0xFD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA3F5;
nmi_poll("b6_LA3F1");
b6_LA3F5();
return;
}
static void __attribute__((used)) b6_LA3F5(void) {
nmi_pc = 0xA3F5;
nmi_poll("b6_LA3F5");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xA3F7;
nmi_poll("b6_LA3F5");
cycles += 6;
return;
nmi_pc = 0xA3F8;
nmi_poll("b6_LA3F5");
}
static void __attribute__((used)) b6_entry_A3F8(void) {
nmi_pc = 0xA3F8;
nmi_poll("b6_entry_A3F8");
nmi_poll("b6_entry_A3F8");
cycles += 6;
stk[S] = 0xA3; S = (uint8_t)(S - 1);
stk[S] = 0xFA; S = (uint8_t)(S - 1);
b6_entry_A3E4();
S = (uint8_t)(S + 2);
nmi_pc = 0xA3FB;
nmi_poll("b6_entry_A3F8");
nmi_pc = 0xA3FB;
nmi_poll("b6_entry_A3F8");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA3FD;
nmi_poll("b6_entry_A3F8");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA3FF;
nmi_poll("b6_entry_A3F8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA40D(); return; }
nmi_pc = 0xA401;
nmi_poll("b6_entry_A3F8");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xA403;
nmi_poll("b6_entry_A3F8");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_LA40C(); return; }
nmi_pc = 0xA405;
nmi_poll("b6_entry_A3F8");
b6_LA405();
return;
}
static void __attribute__((used)) b6_LA405(void) {
nmi_pc = 0xA405;
nmi_poll("b6_LA405");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA407;
nmi_poll("b6_LA405");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA408;
nmi_poll("b6_LA405");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA40A;
nmi_poll("b6_LA405");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xA40C;
nmi_poll("b6_LA405");
b6_LA40C();
return;
}
static void __attribute__((used)) b6_LA40C(void) {
nmi_pc = 0xA40C;
nmi_poll("b6_LA40C");
cycles += 6;
return;
nmi_pc = 0xA40D;
nmi_poll("b6_LA40C");
}
static void __attribute__((used)) b6_LA40D(void) {
nmi_pc = 0xA40D;
nmi_poll("b6_LA40D");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xA40F;
nmi_poll("b6_LA40D");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_LA405(); return; }
nmi_pc = 0xA411;
nmi_poll("b6_LA40D");
cycles += 6;
return;
nmi_pc = 0xA412;
nmi_poll("b6_LA40D");
}
static void __attribute__((used)) b6_entry_A412(void) {
nmi_pc = 0xA412;
nmi_poll("b6_entry_A412");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xA414;
nmi_poll("b6_entry_A412");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA416;
nmi_poll("b6_entry_A412");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA418;
nmi_poll("b6_entry_A412");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0xA41B;
nmi_poll("b6_entry_A412");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA41D;
nmi_poll("b6_entry_A412");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xA41F;
nmi_poll("b6_entry_A412");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA425(); return; }
nmi_pc = 0xA421;
nmi_poll("b6_entry_A412");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA423;
nmi_poll("b6_entry_A412");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA427(); return; }
nmi_pc = 0xA425;
nmi_poll("b6_entry_A412");
b6_LA425();
return;
}
static void __attribute__((used)) b6_LA425(void) {
nmi_pc = 0xA425;
nmi_poll("b6_LA425");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xA427;
nmi_poll("b6_LA425");
b6_LA427();
return;
}
static void __attribute__((used)) b6_LA427(void) {
nmi_pc = 0xA427;
nmi_poll("b6_LA427");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA429;
nmi_poll("b6_LA427");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xA42B;
nmi_poll("b6_LA427");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA42D;
nmi_poll("b6_LA427");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA42F;
nmi_poll("b6_LA427");
A = RD(0x0507); setZN(A);
cycles += 4;
nmi_pc = 0xA432;
nmi_poll("b6_LA427");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA434;
nmi_poll("b6_LA427");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xA436;
nmi_poll("b6_LA427");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA43C(); return; }
nmi_pc = 0xA438;
nmi_poll("b6_LA427");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA43A;
nmi_poll("b6_LA427");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA43E(); return; }
nmi_pc = 0xA43C;
nmi_poll("b6_LA427");
b6_LA43C();
return;
}
static void __attribute__((used)) b6_LA43C(void) {
nmi_pc = 0xA43C;
nmi_poll("b6_LA43C");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xA43E;
nmi_poll("b6_LA43C");
b6_LA43E();
return;
}
static void __attribute__((used)) b6_LA43E(void) {
nmi_pc = 0xA43E;
nmi_poll("b6_LA43E");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA440;
nmi_poll("b6_LA43E");
cycles += 6;
return;
nmi_pc = 0xA441;
nmi_poll("b6_LA43E");
}
static void __attribute__((used)) b6_entry_A441(void) {
nmi_pc = 0xA441;
nmi_poll("b6_entry_A441");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0xA444;
nmi_poll("b6_entry_A441");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xA445;
nmi_poll("b6_entry_A441");
{ uint8_t _m = RD(0x16); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xA447;
nmi_poll("b6_entry_A441");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA44E(); return; }
nmi_pc = 0xA449;
nmi_poll("b6_entry_A441");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA44B;
nmi_poll("b6_entry_A441");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA44C;
nmi_poll("b6_entry_A441");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA44E;
nmi_poll("b6_entry_A441");
b6_LA44E();
return;
}
static void __attribute__((used)) b6_LA44E(void) {
nmi_pc = 0xA44E;
nmi_poll("b6_LA44E");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA450;
nmi_poll("b6_LA44E");
A = RD(0x0507); setZN(A);
cycles += 4;
nmi_pc = 0xA453;
nmi_poll("b6_LA44E");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xA454;
nmi_poll("b6_LA44E");
{ uint8_t _m = RD(0x17); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xA456;
nmi_poll("b6_LA44E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA45D(); return; }
nmi_pc = 0xA458;
nmi_poll("b6_LA44E");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA45A;
nmi_poll("b6_LA44E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA45B;
nmi_poll("b6_LA44E");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA45D;
nmi_poll("b6_LA44E");
b6_LA45D();
return;
}
static void __attribute__((used)) b6_LA45D(void) {
nmi_pc = 0xA45D;
nmi_poll("b6_LA45D");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA45F;
nmi_poll("b6_LA45D");
cycles += 6;
return;
nmi_pc = 0xA460;
nmi_poll("b6_LA45D");
}
static void __attribute__((used)) b6_LA460(void) {
nmi_pc = 0xA460;
nmi_poll("b6_LA460");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA462;
nmi_poll("b6_LA460");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_LA471(); return; }
nmi_pc = 0xA464;
nmi_poll("b6_LA460");
{ uint8_t _v = (uint8_t)(RD(0x15) + 1); WR(0x15, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA466;
nmi_poll("b6_LA460");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xA468;
nmi_poll("b6_LA460");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xA46A;
nmi_poll("b6_LA460");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA470(); return; }
nmi_pc = 0xA46C;
nmi_poll("b6_LA460");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA46E;
nmi_poll("b6_LA460");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA470;
nmi_poll("b6_LA460");
b6_LA470();
return;
}
static void __attribute__((used)) b6_LA470(void) {
nmi_pc = 0xA470;
nmi_poll("b6_LA470");
cycles += 6;
return;
nmi_pc = 0xA471;
nmi_poll("b6_LA470");
}
static void __attribute__((used)) b6_LA471(void) {
nmi_pc = 0xA471;
nmi_poll("b6_LA471");
{ uint8_t _v = (uint8_t)(RD(0x15) - 1); WR(0x15, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA473;
nmi_poll("b6_LA471");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xA475;
nmi_poll("b6_LA471");
{ uint8_t _m = 0x7F; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA477;
nmi_poll("b6_LA471");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA478;
nmi_poll("b6_LA471");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA47A;
nmi_poll("b6_LA471");
{ uint8_t _m = RD(0x15); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xA47C;
nmi_poll("b6_LA471");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA484(); return; }
nmi_pc = 0xA47E;
nmi_poll("b6_LA471");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xA480;
nmi_poll("b6_LA471");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA482;
nmi_poll("b6_LA471");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA484;
nmi_poll("b6_LA471");
b6_LA484();
return;
}
static void __attribute__((used)) b6_LA484(void) {
nmi_pc = 0xA484;
nmi_poll("b6_LA484");
cycles += 6;
return;
nmi_pc = 0xA485;
nmi_poll("b6_LA484");
}
static void __attribute__((used)) b6_LA485(void) {
nmi_pc = 0xA485;
nmi_poll("b6_LA485");
A = RD((uint16_t)(0xA4BF + Y)); setZN(A);
cycles += 4 + ((((0xA4BF + Y) & 0xFF00) != 0xA400) ? 1 : 0);
nmi_pc = 0xA488;
nmi_poll("b6_LA485");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA48A;
nmi_poll("b6_LA485");
A = RD((uint16_t)(0xA4C0 + Y)); setZN(A);
cycles += 4 + ((((0xA4C0 + Y) & 0xFF00) != 0xA400) ? 1 : 0);
nmi_pc = 0xA48D;
nmi_poll("b6_LA485");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA48F;
nmi_poll("b6_LA485");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xA491;
nmi_poll("b6_LA485");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA493;
nmi_poll("b6_LA485");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA495;
nmi_poll("b6_LA485");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA499(); return; }
nmi_pc = 0xA497;
nmi_poll("b6_LA485");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xA499;
nmi_poll("b6_LA485");
b6_LA499();
return;
}
static void __attribute__((used)) b6_LA499(void) {
nmi_pc = 0xA499;
nmi_poll("b6_LA499");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xA49B;
nmi_poll("b6_LA499");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA49C;
nmi_poll("b6_LA499");
{ uint8_t _m = RD((uint16_t)(0x0301 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x301 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xA49F;
nmi_poll("b6_LA499");
WR((uint16_t)(0x0301 + X), A);
cycles += 5;
nmi_pc = 0xA4A2;
nmi_poll("b6_LA499");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xA4A3;
nmi_poll("b6_LA499");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xA4A5;
nmi_poll("b6_LA499");
{ uint8_t _m = RD((uint16_t)(0x0300 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x300 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xA4A8;
nmi_poll("b6_LA499");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xA4AB;
nmi_poll("b6_LA499");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xA4AC;
nmi_poll("b6_LA499");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xA4AE;
nmi_poll("b6_LA499");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA4AF;
nmi_poll("b6_LA499");
{ uint8_t _m = RD((uint16_t)(0x0303 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x303 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xA4B2;
nmi_poll("b6_LA499");
WR((uint16_t)(0x0303 + X), A);
cycles += 5;
nmi_pc = 0xA4B5;
nmi_poll("b6_LA499");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xA4B6;
nmi_poll("b6_LA499");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xA4B8;
nmi_poll("b6_LA499");
{ uint8_t _m = RD((uint16_t)(0x0302 + X)); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x302 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xA4BB;
nmi_poll("b6_LA499");
WR((uint16_t)(0x0302 + X), A);
cycles += 5;
nmi_pc = 0xA4BE;
nmi_poll("b6_LA499");
cycles += 6;
return;
nmi_pc = 0xA4BF;
nmi_poll("b6_LA499");
}
static void __attribute__((used)) b6_LA559(void) {
nmi_pc = 0xA559;
nmi_poll("b6_LA559");
WR(0x1D, A);
cycles += 3;
nmi_pc = 0xA55B;
nmi_poll("b6_LA559");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xA55D;
nmi_poll("b6_LA559");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xA55E;
nmi_poll("b6_LA559");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0xA560;
nmi_poll("b6_LA559");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xA561;
nmi_poll("b6_LA559");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xA563;
nmi_poll("b6_LA559");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xA565;
nmi_poll("b6_LA559");
{ uint8_t _v = (uint8_t)(RD(0x1C) - 1); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA567;
nmi_poll("b6_LA559");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xA569;
nmi_poll("b6_LA559");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA56B;
nmi_poll("b6_LA559");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xA56D;
nmi_poll("b6_LA559");
nmi_poll("b6_LA559");
cycles += 6;
stk[S] = 0xA5; S = (uint8_t)(S - 1);
stk[S] = 0x6F; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0xA570;
nmi_poll("b6_LA559");
nmi_pc = 0xA570;
nmi_poll("b6_LA559");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xA571;
nmi_poll("b6_LA559");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xA573;
nmi_poll("b6_LA559");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xA574;
nmi_poll("b6_LA559");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xA576;
nmi_poll("b6_LA559");
b6_entry_A576();
return;
}
static void __attribute__((used)) b6_entry_A576(void) {
b6_entry_A576_top:;
nmi_pc = 0xA576;
nmi_poll("b6_entry_A576");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xA578;
nmi_poll("b6_entry_A576");
nmi_poll("b6_entry_A576");
cycles += 6;
stk[S] = 0xA5; S = (uint8_t)(S - 1);
stk[S] = 0x7A; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0xA57B;
nmi_poll("b6_entry_A576");
nmi_pc = 0xA57B;
nmi_poll("b6_entry_A576");
{ uint8_t _v = (uint8_t)(RD(0x1C) + 1); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA57D;
nmi_poll("b6_entry_A576");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xA57F;
nmi_poll("b6_entry_A576");
{ uint8_t _m = RD(0x12); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xA581;
nmi_poll("b6_entry_A576");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA58D(); return; }
nmi_pc = 0xA583;
nmi_poll("b6_entry_A576");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xA585;
nmi_poll("b6_entry_A576");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA586;
nmi_poll("b6_entry_A576");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA588;
nmi_poll("b6_entry_A576");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xA58A;
nmi_poll("b6_entry_A576");
nmi_poll("b6_entry_A576");
cycles += 3;
goto b6_entry_A576_top;
nmi_pc = 0xA58D;
nmi_poll("b6_entry_A576");
}
static void __attribute__((used)) b6_LA58D(void) {
nmi_pc = 0xA58D;
nmi_poll("b6_LA58D");
cycles += 6;
return;
nmi_pc = 0xA58E;
nmi_poll("b6_LA58D");
}
static void __attribute__((used)) b6_LA5CB(void) {
nmi_pc = 0xA5CB;
nmi_poll("b6_LA5CB");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA5CD;
nmi_poll("b6_LA5CB");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA5CF;
nmi_poll("b6_LA5CB");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA5D1;
nmi_poll("b6_LA5CB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA5DC(); return; }
nmi_pc = 0xA5D3;
nmi_poll("b6_LA5CB");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xA5D5;
nmi_poll("b6_LA5CB");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xA5D7;
nmi_poll("b6_LA5CB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA5DB(); return; }
nmi_pc = 0xA5D9;
nmi_poll("b6_LA5CB");
{ uint8_t _v = (uint8_t)(RD(0x14) + 1); WR(0x14, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA5DB;
nmi_poll("b6_LA5CB");
b6_LA5DB();
return;
}
static void __attribute__((used)) b6_LA5DB(void) {
nmi_pc = 0xA5DB;
nmi_poll("b6_LA5DB");
cycles += 6;
return;
nmi_pc = 0xA5DC;
nmi_poll("b6_LA5DB");
}
static void __attribute__((used)) b6_LA5DC(void) {
nmi_pc = 0xA5DC;
nmi_poll("b6_LA5DC");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xA5DE;
nmi_poll("b6_LA5DC");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA5E0;
nmi_poll("b6_LA5DC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA5E1;
nmi_poll("b6_LA5DC");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA5E3;
nmi_poll("b6_LA5DC");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA5E5;
nmi_poll("b6_LA5DC");
{ uint8_t _m = RD(0x14); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xA5E7;
nmi_poll("b6_LA5DC");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA5DB(); return; }
nmi_pc = 0xA5E9;
nmi_poll("b6_LA5DC");
{ uint8_t _v = (uint8_t)(RD(0x14) - 1); WR(0x14, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA5EB;
nmi_poll("b6_LA5DC");
cycles += 6;
return;
nmi_pc = 0xA5EC;
nmi_poll("b6_LA5DC");
}
static void __attribute__((used)) b6_entry_A5EC(void) {
nmi_pc = 0xA5EC;
nmi_poll("b6_entry_A5EC");
A = 0x22; setZN(A);
cycles += 2;
nmi_pc = 0xA5EE;
nmi_poll("b6_entry_A5EC");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xA5F0;
nmi_poll("b6_entry_A5EC");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xA5F2;
nmi_poll("b6_entry_A5EC");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xA5F4;
nmi_poll("b6_entry_A5EC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA5F6;
nmi_poll("b6_entry_A5EC");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xA5F8;
nmi_poll("b6_entry_A5EC");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xA5FA;
nmi_poll("b6_entry_A5EC");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xA5FC;
nmi_poll("b6_entry_A5EC");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0xA5FE;
nmi_poll("b6_entry_A5EC");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xA600;
nmi_poll("b6_entry_A5EC");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA602;
nmi_poll("b6_entry_A5EC");
{ uint8_t _m = 0xEF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA604;
nmi_poll("b6_entry_A5EC");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xA606;
nmi_poll("b6_entry_A5EC");
cycles += 6;
return;
nmi_pc = 0xA607;
nmi_poll("b6_entry_A5EC");
}
static void __attribute__((used)) b6_entry_A607(void) {
nmi_pc = 0xA607;
nmi_poll("b6_entry_A607");
A = 0x54; setZN(A);
cycles += 2;
nmi_pc = 0xA609;
nmi_poll("b6_entry_A607");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xA60B;
nmi_poll("b6_entry_A607");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xA60D;
nmi_poll("b6_entry_A607");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xA60F;
nmi_poll("b6_entry_A607");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA611;
nmi_poll("b6_entry_A607");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xA613;
nmi_poll("b6_entry_A607");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xA615;
nmi_poll("b6_entry_A607");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xA617;
nmi_poll("b6_entry_A607");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0xA619;
nmi_poll("b6_entry_A607");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xA61B;
nmi_poll("b6_entry_A607");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA61D;
nmi_poll("b6_entry_A607");
{ uint8_t _m = 0xEF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA61F;
nmi_poll("b6_entry_A607");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xA621;
nmi_poll("b6_entry_A607");
cycles += 6;
return;
nmi_pc = 0xA622;
nmi_poll("b6_entry_A607");
}
static void __attribute__((used)) b6_entry_A622(void) {
nmi_pc = 0xA622;
nmi_poll("b6_entry_A622");
A = 0x28; setZN(A);
cycles += 2;
nmi_pc = 0xA624;
nmi_poll("b6_entry_A622");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xA626;
nmi_poll("b6_entry_A622");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA628;
nmi_poll("b6_entry_A622");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xA62A;
nmi_poll("b6_entry_A622");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xA62C;
nmi_poll("b6_entry_A622");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xA62E;
nmi_poll("b6_entry_A622");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xA630;
nmi_poll("b6_entry_A622");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0xA632;
nmi_poll("b6_entry_A622");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xA634;
nmi_poll("b6_entry_A622");
cycles += 6;
return;
nmi_pc = 0xA635;
nmi_poll("b6_entry_A622");
}
static void __attribute__((used)) b6_entry_A635(void) {
nmi_pc = 0xA635;
nmi_poll("b6_entry_A635");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0xA637;
nmi_poll("b6_entry_A635");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA638;
nmi_poll("b6_entry_A635");
{ uint8_t _m = 0x80; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA63A;
nmi_poll("b6_entry_A635");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xA63C;
nmi_poll("b6_entry_A635");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xA63E;
nmi_poll("b6_entry_A635");
{ uint8_t _m = 0xFE; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA640;
nmi_poll("b6_entry_A635");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xA642;
nmi_poll("b6_entry_A635");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xA644;
nmi_poll("b6_entry_A635");
WR(0xD3, A);
cycles += 3;
nmi_pc = 0xA646;
nmi_poll("b6_entry_A635");
A = 0xE0; setZN(A);
cycles += 2;
nmi_pc = 0xA648;
nmi_poll("b6_entry_A635");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xA64A;
nmi_poll("b6_entry_A635");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xA64C;
nmi_poll("b6_entry_A635");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xA64E;
nmi_poll("b6_entry_A635");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xA650;
nmi_poll("b6_entry_A635");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xA652;
nmi_poll("b6_entry_A635");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xA654;
nmi_poll("b6_entry_A635");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xA656;
nmi_poll("b6_entry_A635");
A = 0x45; setZN(A);
cycles += 2;
nmi_pc = 0xA658;
nmi_poll("b6_entry_A635");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xA65A;
nmi_poll("b6_entry_A635");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xA65C;
nmi_poll("b6_entry_A635");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xA65E;
nmi_poll("b6_entry_A635");
cycles += 6;
return;
nmi_pc = 0xA65F;
nmi_poll("b6_entry_A635");
}
static void __attribute__((used)) b6_entry_A6CE(void) {
nmi_pc = 0xA6CE;
nmi_poll("b6_entry_A6CE");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xA6D0;
nmi_poll("b6_entry_A6CE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xA6D1;
nmi_poll("b6_entry_A6CE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xA6D2;
nmi_poll("b6_entry_A6CE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xA6D3;
nmi_poll("b6_entry_A6CE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xA6D4;
nmi_poll("b6_entry_A6CE");
WR(0x1D, A);
cycles += 3;
nmi_pc = 0xA6D6;
nmi_poll("b6_entry_A6CE");
nmi_poll("b6_entry_A6CE");
cycles += 3;
b6_LA76E(); return;
nmi_pc = 0xA6D9;
nmi_poll("b6_entry_A6CE");
}
static void __attribute__((used)) b6_entry_A6D9(void) {
nmi_pc = 0xA6D9;
nmi_poll("b6_entry_A6D9");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xA6DB;
nmi_poll("b6_entry_A6D9");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA6DD;
nmi_poll("b6_entry_A6D9");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0xA6DF;
nmi_poll("b6_entry_A6D9");
nmi_poll("b6_entry_A6D9");
cycles += 6;
stk[S] = 0xA6; S = (uint8_t)(S - 1);
stk[S] = 0xE1; S = (uint8_t)(S - 1);
b6_LA460();
S = (uint8_t)(S + 2);
nmi_pc = 0xA6E2;
nmi_poll("b6_entry_A6D9");
nmi_pc = 0xA6E2;
nmi_poll("b6_entry_A6D9");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xA6E4;
nmi_poll("b6_entry_A6D9");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xA6E6;
nmi_poll("b6_entry_A6D9");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xA6E8;
nmi_poll("b6_entry_A6D9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_LA70C(); return; }
nmi_pc = 0xA6EA;
nmi_poll("b6_entry_A6D9");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA6EC;
nmi_poll("b6_entry_A6D9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_LA70C(); return; }
nmi_pc = 0xA6EE;
nmi_poll("b6_entry_A6D9");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xA6F0;
nmi_poll("b6_entry_A6D9");
{ uint8_t _m = 0x60; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xA6F2;
nmi_poll("b6_entry_A6D9");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b6_LA704(); return; }
nmi_pc = 0xA6F4;
nmi_poll("b6_entry_A6D9");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA6F6;
nmi_poll("b6_entry_A6D9");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xA6F8;
nmi_poll("b6_entry_A6D9");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b6_LA704(); return; }
nmi_pc = 0xA6FA;
nmi_poll("b6_entry_A6D9");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xA6FC;
nmi_poll("b6_entry_A6D9");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xA6FE;
nmi_poll("b6_entry_A6D9");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xA700;
nmi_poll("b6_entry_A6D9");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xA702;
nmi_poll("b6_entry_A6D9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA70C(); return; }
nmi_pc = 0xA704;
nmi_poll("b6_entry_A6D9");
b6_LA704();
return;
}
static void __attribute__((used)) b6_LA704(void) {
nmi_pc = 0xA704;
nmi_poll("b6_LA704");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xA706;
nmi_poll("b6_LA704");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xA708;
nmi_poll("b6_LA704");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xA70A;
nmi_poll("b6_LA704");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xA70C;
nmi_poll("b6_LA704");
b6_LA70C();
return;
}
static void __attribute__((used)) b6_LA70C(void) {
nmi_pc = 0xA70C;
nmi_poll("b6_LA70C");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xA70E;
nmi_poll("b6_LA70C");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xA710;
nmi_poll("b6_LA70C");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_LA713(); return; }
nmi_pc = 0xA712;
nmi_poll("b6_LA70C");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xA713;
nmi_poll("b6_LA70C");
b6_LA713();
return;
}
static void __attribute__((used)) b6_LA713(void) {
nmi_pc = 0xA713;
nmi_poll("b6_LA713");
WR(0x00, X);
cycles += 3;
nmi_pc = 0xA715;
nmi_poll("b6_LA713");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA717;
nmi_poll("b6_LA713");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xA718;
nmi_poll("b6_LA713");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA71A;
nmi_poll("b6_LA713");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xA71B;
nmi_poll("b6_LA713");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA71D;
nmi_poll("b6_LA713");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xA71E;
nmi_poll("b6_LA713");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA720;
nmi_poll("b6_LA713");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xA721;
nmi_poll("b6_LA713");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LA729(); return; }
nmi_pc = 0xA723;
nmi_poll("b6_LA713");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA725;
nmi_poll("b6_LA713");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA729(); return; }
nmi_pc = 0xA727;
nmi_poll("b6_LA713");
{ uint8_t _v = (uint8_t)(RD(0x10) + 1); WR(0x10, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA729;
nmi_poll("b6_LA713");
b6_LA729();
return;
}
static void __attribute__((used)) b6_LA729(void) {
nmi_pc = 0xA729;
nmi_poll("b6_LA729");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA72A;
nmi_poll("b6_LA729");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xA72C;
nmi_poll("b6_LA729");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xA72E;
nmi_poll("b6_LA729");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xA730;
nmi_poll("b6_LA729");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_LA736(); return; }
nmi_pc = 0xA732;
nmi_poll("b6_LA729");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA734;
nmi_poll("b6_LA729");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA738(); return; }
nmi_pc = 0xA736;
nmi_poll("b6_LA729");
b6_LA736();
return;
}
static void __attribute__((used)) b6_LA736(void) {
nmi_pc = 0xA736;
nmi_poll("b6_LA736");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xA738;
nmi_poll("b6_LA736");
b6_LA738();
return;
}
static void __attribute__((used)) b6_LA738(void) {
nmi_pc = 0xA738;
nmi_poll("b6_LA738");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xA73A;
nmi_poll("b6_LA738");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA73C;
nmi_poll("b6_LA738");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xA73E;
nmi_poll("b6_LA738");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xA740;
nmi_poll("b6_LA738");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xA742;
nmi_poll("b6_LA738");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_LA745(); return; }
nmi_pc = 0xA744;
nmi_poll("b6_LA738");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xA745;
nmi_poll("b6_LA738");
b6_LA745();
return;
}
static void __attribute__((used)) b6_LA745(void) {
nmi_pc = 0xA745;
nmi_poll("b6_LA745");
WR(0x00, X);
cycles += 3;
nmi_pc = 0xA747;
nmi_poll("b6_LA745");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA749;
nmi_poll("b6_LA745");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xA74A;
nmi_poll("b6_LA745");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA74C;
nmi_poll("b6_LA745");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xA74D;
nmi_poll("b6_LA745");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA74F;
nmi_poll("b6_LA745");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xA750;
nmi_poll("b6_LA745");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA752;
nmi_poll("b6_LA745");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xA753;
nmi_poll("b6_LA745");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LA75B(); return; }
nmi_pc = 0xA755;
nmi_poll("b6_LA745");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xA757;
nmi_poll("b6_LA745");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA75B(); return; }
nmi_pc = 0xA759;
nmi_poll("b6_LA745");
{ uint8_t _v = (uint8_t)(RD(0x12) + 1); WR(0x12, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA75B;
nmi_poll("b6_LA745");
b6_LA75B();
return;
}
static void __attribute__((used)) b6_LA75B(void) {
nmi_pc = 0xA75B;
nmi_poll("b6_LA75B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA75C;
nmi_poll("b6_LA75B");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xA75E;
nmi_poll("b6_LA75B");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xA760;
nmi_poll("b6_LA75B");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xA762;
nmi_poll("b6_LA75B");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_LA768(); return; }
nmi_pc = 0xA764;
nmi_poll("b6_LA75B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA766;
nmi_poll("b6_LA75B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA76A(); return; }
nmi_pc = 0xA768;
nmi_poll("b6_LA75B");
b6_LA768();
return;
}
static void __attribute__((used)) b6_LA768(void) {
nmi_pc = 0xA768;
nmi_poll("b6_LA768");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xA76A;
nmi_poll("b6_LA768");
b6_LA76A();
return;
}
static void __attribute__((used)) b6_LA76A(void) {
nmi_pc = 0xA76A;
nmi_poll("b6_LA76A");
{ uint8_t _m = RD(0x12); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xA76C;
nmi_poll("b6_LA76A");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xA76E;
nmi_poll("b6_LA76A");
b6_LA76E();
return;
}
static void __attribute__((used)) b6_LA76E(void) {
nmi_pc = 0xA76E;
nmi_poll("b6_LA76E");
{ uint8_t _v = (uint8_t)(RD(0xAC) + 1); WR(0xAC, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA770;
nmi_poll("b6_LA76E");
A = RD(0xAC); setZN(A);
cycles += 3;
nmi_pc = 0xA772;
nmi_poll("b6_LA76E");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xA773;
nmi_poll("b6_LA76E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA783(); return; }
nmi_pc = 0xA775;
nmi_poll("b6_LA76E");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xA776;
nmi_poll("b6_LA76E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA783(); return; }
nmi_pc = 0xA778;
nmi_poll("b6_LA76E");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA77A;
nmi_poll("b6_LA76E");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xA77B;
nmi_poll("b6_LA76E");
A = RD((uint16_t)(0xA7EB + X)); setZN(A);
cycles += 4 + ((((0xA7EB + X) & 0xFF00) != 0xA700) ? 1 : 0);
nmi_pc = 0xA77E;
nmi_poll("b6_LA76E");
WR(0x0185, A);
cycles += 4;
nmi_pc = 0xA781;
nmi_poll("b6_LA76E");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xA783;
nmi_poll("b6_LA76E");
b6_LA783();
return;
}
static void __attribute__((used)) b6_LA783(void) {
nmi_pc = 0xA783;
nmi_poll("b6_LA783");
A = RD(0xAC); setZN(A);
cycles += 3;
nmi_pc = 0xA785;
nmi_poll("b6_LA783");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xA786;
nmi_poll("b6_LA783");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA7AC(); return; }
nmi_pc = 0xA788;
nmi_poll("b6_LA783");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xA789;
nmi_poll("b6_LA783");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA7AC(); return; }
nmi_pc = 0xA78B;
nmi_poll("b6_LA783");
X = 0x0F; setZN(X);
cycles += 2;
nmi_pc = 0xA78D;
nmi_poll("b6_LA783");
Y = 0x0F; setZN(Y);
cycles += 2;
nmi_pc = 0xA78F;
nmi_poll("b6_LA783");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xA790;
nmi_poll("b6_LA783");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA7A2(); return; }
nmi_pc = 0xA792;
nmi_poll("b6_LA783");
Y = 0x10; setZN(Y);
cycles += 2;
nmi_pc = 0xA794;
nmi_poll("b6_LA783");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA796;
nmi_poll("b6_LA783");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA79A(); return; }
nmi_pc = 0xA798;
nmi_poll("b6_LA783");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xA79A;
nmi_poll("b6_LA783");
b6_LA79A();
return;
}
static void __attribute__((used)) b6_LA79A(void) {
nmi_pc = 0xA79A;
nmi_poll("b6_LA79A");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xA79C;
nmi_poll("b6_LA79A");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xA79E;
nmi_poll("b6_LA79A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA7A2(); return; }
nmi_pc = 0xA7A0;
nmi_poll("b6_LA79A");
X = 0x10; setZN(X);
cycles += 2;
nmi_pc = 0xA7A2;
nmi_poll("b6_LA79A");
b6_LA7A2();
return;
}
static void __attribute__((used)) b6_LA7A2(void) {
nmi_pc = 0xA7A2;
nmi_poll("b6_LA7A2");
WR(0x018D, X);
cycles += 4;
nmi_pc = 0xA7A5;
nmi_poll("b6_LA7A2");
WR(0x018E, Y);
cycles += 4;
nmi_pc = 0xA7A8;
nmi_poll("b6_LA7A2");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xA7AA;
nmi_poll("b6_LA7A2");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xA7AC;
nmi_poll("b6_LA7A2");
b6_LA7AC();
return;
}
static void __attribute__((used)) b6_LA7AC(void) {
nmi_pc = 0xA7AC;
nmi_poll("b6_LA7AC");
nmi_poll("b6_LA7AC");
cycles += 6;
stk[S] = 0xA7; S = (uint8_t)(S - 1);
stk[S] = 0xAE; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0xA7AF;
nmi_poll("b6_LA7AC");
nmi_pc = 0xA7AF;
nmi_poll("b6_LA7AC");
nmi_poll("b6_LA7AC");
cycles += 6;
stk[S] = 0xA7; S = (uint8_t)(S - 1);
stk[S] = 0xB1; S = (uint8_t)(S - 1);
b6_LC484();
S = (uint8_t)(S + 2);
nmi_pc = 0xA7B2;
nmi_poll("b6_LA7AC");
nmi_pc = 0xA7B2;
nmi_poll("b6_LA7AC");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xA7B4;
nmi_poll("b6_LA7AC");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA7B6;
nmi_poll("b6_LA7AC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA7CC(); return; }
nmi_pc = 0xA7B8;
nmi_poll("b6_LA7AC");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xA7BA;
nmi_poll("b6_LA7AC");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xA7BC;
nmi_poll("b6_LA7AC");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LA7CC(); return; }
nmi_pc = 0xA7BE;
nmi_poll("b6_LA7AC");
nmi_poll("b6_LA7AC");
cycles += 6;
stk[S] = 0xA7; S = (uint8_t)(S - 1);
stk[S] = 0xC0; S = (uint8_t)(S - 1);
b6_entry_ADD1();
S = (uint8_t)(S + 2);
nmi_pc = 0xA7C1;
nmi_poll("b6_LA7AC");
nmi_pc = 0xA7C1;
nmi_poll("b6_LA7AC");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xA7C3;
nmi_poll("b6_LA7AC");
{ uint8_t _m = 0x0E; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xA7C5;
nmi_poll("b6_LA7AC");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LA7CC(); return; }
nmi_pc = 0xA7C7;
nmi_poll("b6_LA7AC");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xA7C9;
nmi_poll("b6_LA7AC");
nmi_poll("b6_LA7AC");
cycles += 6;
stk[S] = 0xA7; S = (uint8_t)(S - 1);
stk[S] = 0xCB; S = (uint8_t)(S - 1);
b6_LB247();
S = (uint8_t)(S + 2);
nmi_pc = 0xA7CC;
nmi_poll("b6_LA7AC");
nmi_pc = 0xA7CC;
nmi_poll("b6_LA7AC");
b6_LA7CC();
return;
}
static void __attribute__((used)) b6_LA7CC(void) {
nmi_pc = 0xA7CC;
nmi_poll("b6_LA7CC");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xA7CE;
nmi_poll("b6_LA7CC");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA7D0;
nmi_poll("b6_LA7CC");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA7D2;
nmi_poll("b6_LA7CC");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA7D5(); return; }
nmi_pc = 0xA7D4;
nmi_poll("b6_LA7CC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xA7D5;
nmi_poll("b6_LA7CC");
b6_LA7D5();
return;
}
static void __attribute__((used)) b6_LA7D5(void) {
nmi_pc = 0xA7D5;
nmi_poll("b6_LA7D5");
WR(0x0F, X);
cycles += 3;
nmi_pc = 0xA7D7;
nmi_poll("b6_LA7D5");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xA7D9;
nmi_poll("b6_LA7D5");
nmi_poll("b6_LA7D5");
cycles += 6;
stk[S] = 0xA7; S = (uint8_t)(S - 1);
stk[S] = 0xDB; S = (uint8_t)(S - 1);
b6_LB285();
S = (uint8_t)(S + 2);
nmi_pc = 0xA7DC;
nmi_poll("b6_LA7D5");
nmi_pc = 0xA7DC;
nmi_poll("b6_LA7D5");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xA7DE;
nmi_poll("b6_LA7D5");
nmi_poll("b6_LA7D5");
cycles += 6;
stk[S] = 0xA7; S = (uint8_t)(S - 1);
stk[S] = 0xE0; S = (uint8_t)(S - 1);
b6_LB285();
S = (uint8_t)(S + 2);
nmi_pc = 0xA7E1;
nmi_poll("b6_LA7D5");
nmi_pc = 0xA7E1;
nmi_poll("b6_LA7D5");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xA7E3;
nmi_poll("b6_LA7D5");
nmi_poll("b6_LA7D5");
cycles += 6;
stk[S] = 0xA7; S = (uint8_t)(S - 1);
stk[S] = 0xE5; S = (uint8_t)(S - 1);
b6_LB285();
S = (uint8_t)(S + 2);
nmi_pc = 0xA7E6;
nmi_poll("b6_LA7D5");
nmi_pc = 0xA7E6;
nmi_poll("b6_LA7D5");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xA7E8;
nmi_poll("b6_LA7D5");
nmi_poll("b6_LA7D5");
cycles += 3;
b6_LB285(); return;
nmi_pc = 0xA7EB;
nmi_poll("b6_LA7D5");
}
static void __attribute__((used)) b6_entry_A8C2(void) {
nmi_pc = 0xA8C2;
nmi_poll("b6_entry_A8C2");
A = RD(0xAC); setZN(A);
cycles += 3;
nmi_pc = 0xA8C4;
nmi_poll("b6_entry_A8C2");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA8C6;
nmi_poll("b6_entry_A8C2");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA8C8;
nmi_poll("b6_entry_A8C2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA8D4(); return; }
nmi_pc = 0xA8CA;
nmi_poll("b6_entry_A8C2");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA8CC;
nmi_poll("b6_entry_A8C2");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xA8CD;
nmi_poll("b6_entry_A8C2");
{ uint8_t _v = RD(0x00); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA8CF;
nmi_poll("b6_entry_A8C2");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xA8D0;
nmi_poll("b6_entry_A8C2");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xA8D1;
nmi_poll("b6_entry_A8C2");
nmi_poll("b6_entry_A8C2");
cycles += 6;
stk[S] = 0xA8; S = (uint8_t)(S - 1);
stk[S] = 0xD3; S = (uint8_t)(S - 1);
b6_entry_A8E9();
S = (uint8_t)(S + 2);
nmi_pc = 0xA8D4;
nmi_poll("b6_entry_A8C2");
nmi_pc = 0xA8D4;
nmi_poll("b6_entry_A8C2");
b6_LA8D4();
return;
}
static void __attribute__((used)) b6_LA8D4(void) {
nmi_pc = 0xA8D4;
nmi_poll("b6_LA8D4");
nmi_poll("b6_LA8D4");
cycles += 3;
b6_entry_A6D9(); return;
nmi_pc = 0xA8D7;
nmi_poll("b6_LA8D4");
}
static void __attribute__((used)) b6_entry_A8E9(void) {
nmi_pc = 0xA8E9;
nmi_poll("b6_entry_A8E9");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xA8EB;
nmi_poll("b6_entry_A8E9");
nmi_poll("b6_entry_A8E9");
cycles += 6;
stk[S] = 0xA8; S = (uint8_t)(S - 1);
stk[S] = 0xED; S = (uint8_t)(S - 1);
b6_LAB72();
S = (uint8_t)(S + 2);
nmi_pc = 0xA8EE;
nmi_poll("b6_entry_A8E9");
nmi_pc = 0xA8EE;
nmi_poll("b6_entry_A8E9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_LA939(); return; }
nmi_pc = 0xA8F0;
nmi_poll("b6_entry_A8E9");
b6_LA8F0();
return;
}
static void __attribute__((used)) b6_LA8F0(void) {
b6_LA8F0_top:;
nmi_pc = 0xA8F0;
nmi_poll("b6_LA8F0");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xA8F1;
nmi_poll("b6_LA8F0");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b6_LA908(); return; }
nmi_pc = 0xA8F3;
nmi_poll("b6_LA8F0");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xA8F4;
nmi_poll("b6_LA8F0");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b6_LA90E(); return; }
nmi_pc = 0xA8F6;
nmi_poll("b6_LA8F0");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xA8F7;
nmi_poll("b6_LA8F0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_LA902(); return; }
nmi_pc = 0xA8F9;
nmi_poll("b6_LA8F0");
nmi_poll("b6_LA8F0");
cycles += 6;
stk[S] = 0xA8; S = (uint8_t)(S - 1);
stk[S] = 0xFB; S = (uint8_t)(S - 1);
b6_LCB4E();
S = (uint8_t)(S + 2);
nmi_pc = 0xA8FC;
nmi_poll("b6_LA8F0");
nmi_pc = 0xA8FC;
nmi_poll("b6_LA8F0");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA8FE;
nmi_poll("b6_LA8F0");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xA8FF;
nmi_poll("b6_LA8F0");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xA900;
nmi_poll("b6_LA8F0");
cycles += 2;
nmi_pc = 0xA8F0;
if ((!(P & 0x02))) { cycles += 2; nmi_poll("b6_LA8F0"); goto b6_LA8F0_top; }
nmi_pc = 0xA902;
nmi_poll("b6_LA8F0");
b6_LA902();
return;
}
static void __attribute__((used)) b6_LA902(void) {
nmi_pc = 0xA902;
nmi_poll("b6_LA902");
A = 0x0E; setZN(A);
cycles += 2;
nmi_pc = 0xA904;
nmi_poll("b6_LA902");
Y = 0x15; setZN(Y);
cycles += 2;
nmi_pc = 0xA906;
nmi_poll("b6_LA902");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA912(); return; }
nmi_pc = 0xA908;
nmi_poll("b6_LA902");
b6_LA908();
return;
}
static void __attribute__((used)) b6_LA908(void) {
nmi_pc = 0xA908;
nmi_poll("b6_LA908");
A = 0x0B; setZN(A);
cycles += 2;
nmi_pc = 0xA90A;
nmi_poll("b6_LA908");
Y = 0x20; setZN(Y);
cycles += 2;
nmi_pc = 0xA90C;
nmi_poll("b6_LA908");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA912(); return; }
nmi_pc = 0xA90E;
nmi_poll("b6_LA908");
b6_LA90E();
return;
}
static void __attribute__((used)) b6_LA90E(void) {
nmi_pc = 0xA90E;
nmi_poll("b6_LA90E");
A = 0xEA; setZN(A);
cycles += 2;
nmi_pc = 0xA910;
nmi_poll("b6_LA90E");
Y = 0x2B; setZN(Y);
cycles += 2;
nmi_pc = 0xA912;
nmi_poll("b6_LA90E");
b6_LA912();
return;
}
static void __attribute__((used)) b6_LA912(void) {
nmi_pc = 0xA912;
nmi_poll("b6_LA912");
nmi_poll("b6_LA912");
cycles += 6;
stk[S] = 0xA9; S = (uint8_t)(S - 1);
stk[S] = 0x14; S = (uint8_t)(S - 1);
b6_LABCF();
S = (uint8_t)(S + 2);
nmi_pc = 0xA915;
nmi_poll("b6_LA912");
nmi_pc = 0xA915;
nmi_poll("b6_LA912");
A = 0x0A; setZN(A);
cycles += 2;
nmi_pc = 0xA917;
nmi_poll("b6_LA912");
nmi_poll("b6_LA912");
cycles += 6;
stk[S] = 0xA9; S = (uint8_t)(S - 1);
stk[S] = 0x19; S = (uint8_t)(S - 1);
b6_LAC86();
S = (uint8_t)(S + 2);
nmi_pc = 0xA91A;
nmi_poll("b6_LA912");
nmi_pc = 0xA91A;
nmi_poll("b6_LA912");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0xA91D;
nmi_poll("b6_LA912");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xA91F;
nmi_poll("b6_LA912");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0xA922;
nmi_poll("b6_LA912");
WR((uint16_t)(0x0306 + X), A);
cycles += 5;
nmi_pc = 0xA925;
nmi_poll("b6_LA912");
WR((uint16_t)(0x0307 + X), A);
cycles += 5;
nmi_pc = 0xA928;
nmi_poll("b6_LA912");
A = 0x33; setZN(A);
cycles += 2;
nmi_pc = 0xA92A;
nmi_poll("b6_LA912");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0xA92D;
nmi_poll("b6_LA912");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA92F;
nmi_poll("b6_LA912");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA931;
nmi_poll("b6_LA912");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0xA934;
nmi_poll("b6_LA912");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xA936;
nmi_poll("b6_LA912");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0xA939;
nmi_poll("b6_LA912");
b6_LA939();
return;
}
static void __attribute__((used)) b6_LA939(void) {
nmi_pc = 0xA939;
nmi_poll("b6_LA939");
cycles += 6;
return;
nmi_pc = 0xA93A;
nmi_poll("b6_LA939");
}
static void __attribute__((used)) b6_entry_A9BC(void) {
nmi_pc = 0xA9BC;
nmi_poll("b6_entry_A9BC");
nmi_poll("b6_entry_A9BC");
cycles += 6;
stk[S] = 0xA9; S = (uint8_t)(S - 1);
stk[S] = 0xBE; S = (uint8_t)(S - 1);
b6_entry_A3E4();
S = (uint8_t)(S + 2);
nmi_pc = 0xA9BF;
nmi_poll("b6_entry_A9BC");
nmi_pc = 0xA9BF;
nmi_poll("b6_entry_A9BC");
nmi_poll("b6_entry_A9BC");
cycles += 3;
b6_LA9C5(); return;
nmi_pc = 0xA9C2;
nmi_poll("b6_entry_A9BC");
}
static void __attribute__((used)) b6_LA9C5(void) {
nmi_pc = 0xA9C5;
nmi_poll("b6_LA9C5");
{ uint8_t _v = (uint8_t)(RD(0x1C) + 1); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xA9C7;
nmi_poll("b6_LA9C5");
nmi_poll("b6_LA9C5");
cycles += 6;
stk[S] = 0xA9; S = (uint8_t)(S - 1);
stk[S] = 0xC9; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0xA9CA;
nmi_poll("b6_LA9C5");
nmi_pc = 0xA9CA;
nmi_poll("b6_LA9C5");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xA9CC;
nmi_poll("b6_LA9C5");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xA9CE;
nmi_poll("b6_LA9C5");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xA9D0;
nmi_poll("b6_LA9C5");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xA9D2;
nmi_poll("b6_LA9C5");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xA9D4;
nmi_poll("b6_LA9C5");
cycles += 2;
if (((P & 0x80))) { cycles += 2; b6_LAA02(); return; }
nmi_pc = 0xA9D6;
nmi_poll("b6_LA9C5");
nmi_poll("b6_LA9C5");
cycles += 6;
stk[S] = 0xA9; S = (uint8_t)(S - 1);
stk[S] = 0xD8; S = (uint8_t)(S - 1);
b6_entry_AD3E();
S = (uint8_t)(S + 2);
nmi_pc = 0xA9D9;
nmi_poll("b6_LA9C5");
nmi_pc = 0xA9D9;
nmi_poll("b6_LA9C5");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0xA9DC;
nmi_poll("b6_LA9C5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LA9E8(); return; }
nmi_pc = 0xA9DE;
nmi_poll("b6_LA9C5");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xA9E0;
nmi_poll("b6_LA9C5");
{ uint8_t _m = 0x08; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xA9E2;
nmi_poll("b6_LA9C5");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xA9E4;
nmi_poll("b6_LA9C5");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xA9E6;
nmi_poll("b6_LA9C5");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xA9E8;
nmi_poll("b6_LA9C5");
b6_LA9E8();
return;
}
static void __attribute__((used)) b6_LA9E8(void) {
nmi_pc = 0xA9E8;
nmi_poll("b6_LA9E8");
A = RD(0x017C); setZN(A);
cycles += 4;
nmi_pc = 0xA9EB;
nmi_poll("b6_LA9E8");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b6_LAA02(); return; }
nmi_pc = 0xA9ED;
nmi_poll("b6_LA9E8");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xA9EF;
nmi_poll("b6_LA9E8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LA9FC(); return; }
nmi_pc = 0xA9F1;
nmi_poll("b6_LA9E8");
X = 0x08; setZN(X);
cycles += 2;
nmi_pc = 0xA9F3;
nmi_poll("b6_LA9E8");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0xA9F6;
nmi_poll("b6_LA9E8");
{ uint8_t _m = RD(0x16); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xA9F8;
nmi_poll("b6_LA9E8");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LA9FC(); return; }
nmi_pc = 0xA9FA;
nmi_poll("b6_LA9E8");
X = 0xF8; setZN(X);
cycles += 2;
nmi_pc = 0xA9FC;
nmi_poll("b6_LA9E8");
b6_LA9FC();
return;
}
static void __attribute__((used)) b6_LA9FC(void) {
nmi_pc = 0xA9FC;
nmi_poll("b6_LA9FC");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xA9FD;
nmi_poll("b6_LA9FC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xA9FE;
nmi_poll("b6_LA9FC");
{ uint8_t _m = RD(0x14); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAA00;
nmi_poll("b6_LA9FC");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xAA02;
nmi_poll("b6_LA9FC");
b6_LAA02();
return;
}
static void __attribute__((used)) b6_LAA02(void) {
nmi_pc = 0xAA02;
nmi_poll("b6_LAA02");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xAA03;
nmi_poll("b6_LAA02");
nmi_poll("b6_LAA02");
cycles += 6;
stk[S] = 0xAA; S = (uint8_t)(S - 1);
stk[S] = 0x05; S = (uint8_t)(S - 1);
b6_LE46C();
S = (uint8_t)(S + 2);
nmi_pc = 0xAA06;
nmi_poll("b6_LAA02");
nmi_pc = 0xAA06;
nmi_poll("b6_LAA02");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0xAA08;
nmi_poll("b6_LAA02");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xAA0A;
nmi_poll("b6_LAA02");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xAA0C;
nmi_poll("b6_LAA02");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xAA0E;
nmi_poll("b6_LAA02");
nmi_poll("b6_LAA02");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0xAA11;
nmi_poll("b6_LAA02");
}
static void __attribute__((used)) b6_entry_AAF5(void) {
nmi_pc = 0xAAF5;
nmi_poll("b6_entry_AAF5");
nmi_poll("b6_entry_AAF5");
cycles += 6;
stk[S] = 0xAA; S = (uint8_t)(S - 1);
stk[S] = 0xF7; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0xAAF8;
nmi_poll("b6_entry_AAF5");
nmi_pc = 0xAAF8;
nmi_poll("b6_entry_AAF5");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0xAAFB;
nmi_poll("b6_entry_AAF5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_LAB0F(); return; }
nmi_pc = 0xAAFD;
nmi_poll("b6_entry_AAF5");
{ uint8_t _v = (uint8_t)(RD(0x1C) - 1); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xAAFF;
nmi_poll("b6_entry_AAF5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LAB0F(); return; }
nmi_pc = 0xAB01;
nmi_poll("b6_entry_AAF5");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xAB03;
nmi_poll("b6_entry_AAF5");
{ uint8_t _m = 0x18; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAB05;
nmi_poll("b6_entry_AAF5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xAB06;
nmi_poll("b6_entry_AAF5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xAB07;
nmi_poll("b6_entry_AAF5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xAB08;
nmi_poll("b6_entry_AAF5");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xAB09;
nmi_poll("b6_entry_AAF5");
A = RD((uint16_t)(0xAB14 + Y)); setZN(A);
cycles += 4 + ((((0xAB14 + Y) & 0xFF00) != 0xAB00) ? 1 : 0);
nmi_pc = 0xAB0C;
nmi_poll("b6_entry_AAF5");
nmi_poll("b6_entry_AAF5");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0xAB0F;
nmi_poll("b6_entry_AAF5");
}
static void __attribute__((used)) b6_LAB0F(void) {
nmi_pc = 0xAB0F;
nmi_poll("b6_LAB0F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xAB11;
nmi_poll("b6_LAB0F");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xAB13;
nmi_poll("b6_LAB0F");
cycles += 6;
return;
nmi_pc = 0xAB14;
nmi_poll("b6_LAB0F");
}
static void __attribute__((used)) b6_entry_AB18(void) {
nmi_pc = 0xAB18;
nmi_poll("b6_entry_AB18");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xAB1A;
nmi_poll("b6_entry_AB18");
nmi_poll("b6_entry_AB18");
cycles += 6;
stk[S] = 0xAB; S = (uint8_t)(S - 1);
stk[S] = 0x1C; S = (uint8_t)(S - 1);
b6_LAB72();
S = (uint8_t)(S + 2);
nmi_pc = 0xAB1D;
nmi_poll("b6_entry_AB18");
nmi_pc = 0xAB1D;
nmi_poll("b6_entry_AB18");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LAB4A(); return; }
nmi_pc = 0xAB1F;
nmi_poll("b6_entry_AB18");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xAB21;
nmi_poll("b6_entry_AB18");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAB23;
nmi_poll("b6_entry_AB18");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0xAB26;
nmi_poll("b6_entry_AB18");
A = 0x0B; setZN(A);
cycles += 2;
nmi_pc = 0xAB28;
nmi_poll("b6_entry_AB18");
Y = 0x08; setZN(Y);
cycles += 2;
nmi_pc = 0xAB2A;
nmi_poll("b6_entry_AB18");
nmi_poll("b6_entry_AB18");
cycles += 6;
stk[S] = 0xAB; S = (uint8_t)(S - 1);
stk[S] = 0x2C; S = (uint8_t)(S - 1);
b6_LABCF();
S = (uint8_t)(S + 2);
nmi_pc = 0xAB2D;
nmi_poll("b6_entry_AB18");
nmi_pc = 0xAB2D;
nmi_poll("b6_entry_AB18");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xAB2F;
nmi_poll("b6_entry_AB18");
nmi_poll("b6_entry_AB18");
cycles += 6;
stk[S] = 0xAB; S = (uint8_t)(S - 1);
stk[S] = 0x31; S = (uint8_t)(S - 1);
b6_LAC86();
S = (uint8_t)(S + 2);
nmi_pc = 0xAB32;
nmi_poll("b6_entry_AB18");
nmi_pc = 0xAB32;
nmi_poll("b6_entry_AB18");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0xAB35;
nmi_poll("b6_entry_AB18");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xAB37;
nmi_poll("b6_entry_AB18");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0xAB3A;
nmi_poll("b6_entry_AB18");
WR((uint16_t)(0x0306 + X), A);
cycles += 5;
nmi_pc = 0xAB3D;
nmi_poll("b6_entry_AB18");
WR((uint16_t)(0x0307 + X), A);
cycles += 5;
nmi_pc = 0xAB40;
nmi_poll("b6_entry_AB18");
A = 0x32; setZN(A);
cycles += 2;
nmi_pc = 0xAB42;
nmi_poll("b6_entry_AB18");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0xAB45;
nmi_poll("b6_entry_AB18");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xAB47;
nmi_poll("b6_entry_AB18");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0xAB4A;
nmi_poll("b6_entry_AB18");
b6_LAB4A();
return;
}
static void __attribute__((used)) b6_LAB4A(void) {
nmi_pc = 0xAB4A;
nmi_poll("b6_LAB4A");
cycles += 6;
return;
nmi_pc = 0xAB4B;
nmi_poll("b6_LAB4A");
}
static void __attribute__((used)) b6_LAB72(void) {
nmi_pc = 0xAB72;
nmi_poll("b6_LAB72");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xAB74;
nmi_poll("b6_LAB72");
X = 0x70; setZN(X);
cycles += 2;
nmi_pc = 0xAB76;
nmi_poll("b6_LAB72");
b6_LAB76();
return;
}
static void __attribute__((used)) b6_LAB76(void) {
b6_LAB76_top:;
nmi_pc = 0xAB76;
nmi_poll("b6_LAB76");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xAB79;
nmi_poll("b6_LAB76");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LAB86(); return; }
nmi_pc = 0xAB7B;
nmi_poll("b6_LAB76");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xAB7C;
nmi_poll("b6_LAB76");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xAB7D;
nmi_poll("b6_LAB76");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xAB7F;
nmi_poll("b6_LAB76");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xAB80;
nmi_poll("b6_LAB76");
{ uint8_t _v = (uint8_t)(RD(0x00) - 1); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xAB82;
nmi_poll("b6_LAB76");
cycles += 2;
nmi_pc = 0xAB76;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b6_LAB76"); goto b6_LAB76_top; }
nmi_pc = 0xAB84;
nmi_poll("b6_LAB76");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xAB86;
nmi_poll("b6_LAB76");
b6_LAB86();
return;
}
static void __attribute__((used)) b6_LAB86(void) {
nmi_pc = 0xAB86;
nmi_poll("b6_LAB86");
cycles += 6;
return;
nmi_pc = 0xAB87;
nmi_poll("b6_LAB86");
}
static void __attribute__((used)) b6_LABCF(void) {
nmi_pc = 0xABCF;
nmi_poll("b6_LABCF");
WR(0x01, Y);
cycles += 3;
nmi_pc = 0xABD1;
nmi_poll("b6_LABCF");
nmi_poll("b6_LABCF");
cycles += 6;
stk[S] = 0xAB; S = (uint8_t)(S - 1);
stk[S] = 0xD3; S = (uint8_t)(S - 1);
b6_LAC86();
S = (uint8_t)(S + 2);
nmi_pc = 0xABD4;
nmi_poll("b6_LABCF");
nmi_pc = 0xABD4;
nmi_poll("b6_LABCF");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xABD6;
nmi_poll("b6_LABCF");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xABD7;
nmi_poll("b6_LABCF");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LABDA(); return; }
nmi_pc = 0xABD9;
nmi_poll("b6_LABCF");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xABDA;
nmi_poll("b6_LABCF");
b6_LABDA();
return;
}
static void __attribute__((used)) b6_LABDA(void) {
nmi_pc = 0xABDA;
nmi_poll("b6_LABDA");
WR(0x00, Y);
cycles += 3;
nmi_pc = 0xABDC;
nmi_poll("b6_LABDA");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xABDE;
nmi_poll("b6_LABDA");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xABDF;
nmi_poll("b6_LABDA");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xABE1;
nmi_poll("b6_LABDA");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xABE2;
nmi_poll("b6_LABDA");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xABE4;
nmi_poll("b6_LABDA");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xABE5;
nmi_poll("b6_LABDA");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xABE7;
nmi_poll("b6_LABDA");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xABE8;
nmi_poll("b6_LABDA");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xABEA;
nmi_poll("b6_LABDA");
WR((uint16_t)(0x0301 + X), A);
cycles += 5;
nmi_pc = 0xABED;
nmi_poll("b6_LABDA");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xABEF;
nmi_poll("b6_LABDA");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xABF1;
nmi_poll("b6_LABDA");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xABF4;
nmi_poll("b6_LABDA");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xABF6;
nmi_poll("b6_LABDA");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xABF8;
nmi_poll("b6_LABDA");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xABF9;
nmi_poll("b6_LABDA");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LABFC(); return; }
nmi_pc = 0xABFB;
nmi_poll("b6_LABDA");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xABFC;
nmi_poll("b6_LABDA");
b6_LABFC();
return;
}
static void __attribute__((used)) b6_LABFC(void) {
nmi_pc = 0xABFC;
nmi_poll("b6_LABFC");
WR(0x00, Y);
cycles += 3;
nmi_pc = 0xABFE;
nmi_poll("b6_LABFC");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xAC00;
nmi_poll("b6_LABFC");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xAC01;
nmi_poll("b6_LABFC");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xAC03;
nmi_poll("b6_LABFC");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xAC04;
nmi_poll("b6_LABFC");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xAC06;
nmi_poll("b6_LABFC");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xAC07;
nmi_poll("b6_LABFC");
{ uint8_t _v = RD(0x00); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x00, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xAC09;
nmi_poll("b6_LABFC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xAC0A;
nmi_poll("b6_LABFC");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAC0C;
nmi_poll("b6_LABFC");
WR((uint16_t)(0x0303 + X), A);
cycles += 5;
nmi_pc = 0xAC0F;
nmi_poll("b6_LABFC");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xAC11;
nmi_poll("b6_LABFC");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAC13;
nmi_poll("b6_LABFC");
WR((uint16_t)(0x0302 + X), A);
cycles += 5;
nmi_pc = 0xAC16;
nmi_poll("b6_LABFC");
cycles += 6;
return;
nmi_pc = 0xAC17;
nmi_poll("b6_LABFC");
}
static void __attribute__((used)) b6_entry_AC28(void) {
nmi_pc = 0xAC28;
nmi_poll("b6_entry_AC28");
nmi_poll("b6_entry_AC28");
cycles += 6;
stk[S] = 0xAC; S = (uint8_t)(S - 1);
stk[S] = 0x2A; S = (uint8_t)(S - 1);
b6_LAC86();
S = (uint8_t)(S + 2);
nmi_pc = 0xAC2B;
nmi_poll("b6_entry_AC28");
nmi_pc = 0xAC2B;
nmi_poll("b6_entry_AC28");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xAC2D;
nmi_poll("b6_entry_AC28");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xAC2F;
nmi_poll("b6_entry_AC28");
{ uint8_t _m = 0x3C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xAC31;
nmi_poll("b6_entry_AC28");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LAC36(); return; }
nmi_pc = 0xAC33;
nmi_poll("b6_entry_AC28");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xAC34;
nmi_poll("b6_entry_AC28");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAC36;
nmi_poll("b6_entry_AC28");
b6_LAC36();
return;
}
static void __attribute__((used)) b6_LAC36(void) {
nmi_pc = 0xAC36;
nmi_poll("b6_LAC36");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xAC38;
nmi_poll("b6_LAC36");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xAC39;
nmi_poll("b6_LAC36");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAC3B;
nmi_poll("b6_LAC36");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0xAC3D;
nmi_poll("b6_LAC36");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xAC3F;
nmi_poll("b6_LAC36");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_LAC45(); return; }
nmi_pc = 0xAC41;
nmi_poll("b6_LAC36");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xAC43;
nmi_poll("b6_LAC36");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LAC47(); return; }
nmi_pc = 0xAC45;
nmi_poll("b6_LAC36");
b6_LAC45();
return;
}
static void __attribute__((used)) b6_LAC45(void) {
nmi_pc = 0xAC45;
nmi_poll("b6_LAC45");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xAC47;
nmi_poll("b6_LAC45");
b6_LAC47();
return;
}
static void __attribute__((used)) b6_LAC47(void) {
nmi_pc = 0xAC47;
nmi_poll("b6_LAC47");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAC49;
nmi_poll("b6_LAC47");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0xAC4B;
nmi_poll("b6_LAC47");
cycles += 6;
return;
nmi_pc = 0xAC4C;
nmi_poll("b6_LAC47");
}
static void __attribute__((used)) b6_entry_AC4C(void) {
nmi_pc = 0xAC4C;
nmi_poll("b6_entry_AC4C");
X = 0xA0; setZN(X);
cycles += 2;
nmi_pc = 0xAC4E;
nmi_poll("b6_entry_AC4C");
b6_LAC4E();
return;
}
static void __attribute__((used)) b6_LAC4E(void) {
b6_LAC4E_top:;
nmi_pc = 0xAC4E;
nmi_poll("b6_LAC4E");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xAC51;
nmi_poll("b6_LAC4E");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAC53;
nmi_poll("b6_LAC4E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LAC5C(); return; }
nmi_pc = 0xAC55;
nmi_poll("b6_LAC4E");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xAC56;
nmi_poll("b6_LAC4E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xAC57;
nmi_poll("b6_LAC4E");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xAC59;
nmi_poll("b6_LAC4E");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xAC5A;
nmi_poll("b6_LAC4E");
cycles += 2;
nmi_pc = 0xAC4E;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b6_LAC4E"); goto b6_LAC4E_top; }
nmi_pc = 0xAC5C;
nmi_poll("b6_LAC4E");
b6_LAC5C();
return;
}
static void __attribute__((used)) b6_LAC5C(void) {
nmi_pc = 0xAC5C;
nmi_poll("b6_LAC5C");
cycles += 6;
return;
nmi_pc = 0xAC5D;
nmi_poll("b6_LAC5C");
}
static void __attribute__((used)) b6_entry_AC5D(void) {
nmi_pc = 0xAC5D;
nmi_poll("b6_entry_AC5D");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xAC5F;
nmi_poll("b6_entry_AC5D");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xAC61;
nmi_poll("b6_entry_AC5D");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAC63;
nmi_poll("b6_entry_AC5D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LAC6C(); return; }
nmi_pc = 0xAC65;
nmi_poll("b6_entry_AC5D");
Y = 0x0E; setZN(Y);
cycles += 2;
nmi_pc = 0xAC67;
nmi_poll("b6_entry_AC5D");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xAC68;
nmi_poll("b6_entry_AC5D");
{ uint8_t _m = 0x0F; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xAC6A;
nmi_poll("b6_entry_AC5D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LAC85(); return; }
nmi_pc = 0xAC6C;
nmi_poll("b6_entry_AC5D");
b6_LAC6C();
return;
}
static void __attribute__((used)) b6_LAC6C(void) {
nmi_pc = 0xAC6C;
nmi_poll("b6_LAC6C");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xAC6D;
nmi_poll("b6_LAC6C");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAC6F;
nmi_poll("b6_LAC6C");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xAC71;
nmi_poll("b6_LAC6C");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xAC72;
nmi_poll("b6_LAC6C");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAC74;
nmi_poll("b6_LAC6C");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAC76;
nmi_poll("b6_LAC6C");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xAC78;
nmi_poll("b6_LAC6C");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xAC7A;
nmi_poll("b6_LAC6C");
{ uint8_t _m = 0x02; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAC7C;
nmi_poll("b6_LAC6C");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xAC7E;
nmi_poll("b6_LAC6C");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xAC80;
nmi_poll("b6_LAC6C");
nmi_poll("b6_LAC6C");
cycles += 6;
stk[S] = 0xAC; S = (uint8_t)(S - 1);
stk[S] = 0x82; S = (uint8_t)(S - 1);
b6_LAC8E();
S = (uint8_t)(S + 2);
nmi_pc = 0xAC83;
nmi_poll("b6_LAC6C");
nmi_pc = 0xAC83;
nmi_poll("b6_LAC6C");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xAC85;
nmi_poll("b6_LAC6C");
b6_LAC85();
return;
}
static void __attribute__((used)) b6_LAC85(void) {
nmi_pc = 0xAC85;
nmi_poll("b6_LAC85");
cycles += 6;
return;
nmi_pc = 0xAC86;
nmi_poll("b6_LAC85");
}
static void __attribute__((used)) b6_LAC86(void) {
nmi_pc = 0xAC86;
nmi_poll("b6_LAC86");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xAC87;
nmi_poll("b6_LAC86");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xAC89;
nmi_poll("b6_LAC86");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAC8B;
nmi_poll("b6_LAC86");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LAC94(); return; }
nmi_pc = 0xAC8D;
nmi_poll("b6_LAC86");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xAC8E;
nmi_poll("b6_LAC86");
b6_LAC8E();
return;
}
static void __attribute__((used)) b6_LAC8E(void) {
nmi_pc = 0xAC8E;
nmi_poll("b6_LAC8E");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAC90;
nmi_poll("b6_LAC8E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xAC91;
nmi_poll("b6_LAC8E");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xAC93;
nmi_poll("b6_LAC8E");
cycles += 6;
return;
nmi_pc = 0xAC94;
nmi_poll("b6_LAC8E");
}
static void __attribute__((used)) b6_LAC94(void) {
nmi_pc = 0xAC94;
nmi_poll("b6_LAC94");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xAC95;
nmi_poll("b6_LAC94");
cycles += 6;
return;
nmi_pc = 0xAC96;
nmi_poll("b6_LAC94");
}
static void __attribute__((used)) b6_entry_AC96(void) {
nmi_pc = 0xAC96;
nmi_poll("b6_entry_AC96");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xAC98;
nmi_poll("b6_entry_AC96");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xAC99;
nmi_poll("b6_entry_AC96");
{ uint8_t _m = RD(0x0507); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xAC9C;
nmi_poll("b6_entry_AC96");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LACA2(); return; }
nmi_pc = 0xAC9E;
nmi_poll("b6_entry_AC96");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xACA0;
nmi_poll("b6_entry_AC96");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xACA2;
nmi_poll("b6_entry_AC96");
b6_LACA2();
return;
}
static void __attribute__((used)) b6_LACA2(void) {
nmi_pc = 0xACA2;
nmi_poll("b6_LACA2");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xACA4;
nmi_poll("b6_LACA2");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LACC8(); return; }
nmi_pc = 0xACA6;
nmi_poll("b6_LACA2");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xACA7;
nmi_poll("b6_LACA2");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xACA9;
nmi_poll("b6_LACA2");
{ uint8_t _m = RD(0x0506); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xACAC;
nmi_poll("b6_LACA2");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xACAE;
nmi_poll("b6_LACA2");
A = RD(0x06); setZN(A);
cycles += 3;
nmi_pc = 0xACB0;
nmi_poll("b6_LACA2");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xACB2;
nmi_poll("b6_LACA2");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xACB4;
nmi_poll("b6_LACA2");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LACC2(); return; }
nmi_pc = 0xACB6;
nmi_poll("b6_LACA2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xACB8;
nmi_poll("b6_LACA2");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xACB9;
nmi_poll("b6_LACA2");
{ uint8_t _m = RD(0x04); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xACBB;
nmi_poll("b6_LACA2");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xACBD;
nmi_poll("b6_LACA2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xACBF;
nmi_poll("b6_LACA2");
{ uint8_t _m = RD(0x06); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xACC1;
nmi_poll("b6_LACA2");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xACC2;
nmi_poll("b6_LACA2");
b6_LACC2();
return;
}
static void __attribute__((used)) b6_LACC2(void) {
nmi_pc = 0xACC2;
nmi_poll("b6_LACC2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LACC8(); return; }
nmi_pc = 0xACC4;
nmi_poll("b6_LACC2");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xACC6;
nmi_poll("b6_LACC2");
{ uint8_t _m = RD(0x00); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xACC8;
nmi_poll("b6_LACC2");
b6_LACC8();
return;
}
static void __attribute__((used)) b6_LACC8(void) {
nmi_pc = 0xACC8;
nmi_poll("b6_LACC8");
cycles += 6;
return;
nmi_pc = 0xACC9;
nmi_poll("b6_LACC8");
}
static void __attribute__((used)) b6_LACC9(void) {
nmi_pc = 0xACC9;
nmi_poll("b6_LACC9");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xACCA;
nmi_poll("b6_LACC9");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xACCC;
nmi_poll("b6_LACC9");
{ uint8_t _m = RD(0x17); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xACCE;
nmi_poll("b6_LACC9");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xACD0;
nmi_poll("b6_LACC9");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xACD2;
nmi_poll("b6_LACC9");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xACD4;
nmi_poll("b6_LACC9");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_LACD7(); return; }
nmi_pc = 0xACD6;
nmi_poll("b6_LACC9");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xACD7;
nmi_poll("b6_LACC9");
b6_LACD7();
return;
}
static void __attribute__((used)) b6_LACD7(void) {
nmi_pc = 0xACD7;
nmi_poll("b6_LACD7");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xACD8;
nmi_poll("b6_LACD7");
{ uint8_t _m = RD(0x16); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xACDA;
nmi_poll("b6_LACD7");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xACDC;
nmi_poll("b6_LACD7");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xACDD;
nmi_poll("b6_LACD7");
{ uint8_t _m = RD(0x0F); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xACDF;
nmi_poll("b6_LACD7");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xACE1;
nmi_poll("b6_LACD7");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xACE4;
nmi_poll("b6_LACD7");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xACE6;
nmi_poll("b6_LACD7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LACEF(); return; }
nmi_pc = 0xACE8;
nmi_poll("b6_LACD7");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xACEA;
nmi_poll("b6_LACD7");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xACEB;
nmi_poll("b6_LACD7");
{ uint8_t _m = 0x06; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xACED;
nmi_poll("b6_LACD7");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xACEF;
nmi_poll("b6_LACD7");
b6_LACEF();
return;
}
static void __attribute__((used)) b6_LACEF(void) {
nmi_pc = 0xACEF;
nmi_poll("b6_LACEF");
A = RD(0x050C); setZN(A);
cycles += 4;
nmi_pc = 0xACF2;
nmi_poll("b6_LACEF");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xACF4;
nmi_poll("b6_LACEF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_LAD3D(); return; }
nmi_pc = 0xACF6;
nmi_poll("b6_LACEF");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xACF9;
nmi_poll("b6_LACEF");
cycles += 2;
if (((P & 0x80))) { cycles += 2; b6_LAD3D(); return; }
nmi_pc = 0xACFB;
nmi_poll("b6_LACEF");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xACFD;
nmi_poll("b6_LACEF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_LAD3D(); return; }
nmi_pc = 0xACFF;
nmi_poll("b6_LACEF");
nmi_poll("b6_LACEF");
cycles += 6;
stk[S] = 0xAD; S = (uint8_t)(S - 1);
stk[S] = 0x01; S = (uint8_t)(S - 1);
b6_entry_AC96();
S = (uint8_t)(S + 2);
nmi_pc = 0xAD02;
nmi_poll("b6_LACEF");
nmi_pc = 0xAD02;
nmi_poll("b6_LACEF");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LAD3D(); return; }
nmi_pc = 0xAD04;
nmi_poll("b6_LACEF");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xAD06;
nmi_poll("b6_LACEF");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xAD09;
nmi_poll("b6_LACEF");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xAD0B;
nmi_poll("b6_LACEF");
WR(0x050E, A);
cycles += 4;
nmi_pc = 0xAD0E;
nmi_poll("b6_LACEF");
A = 0x23; setZN(A);
cycles += 2;
nmi_pc = 0xAD10;
nmi_poll("b6_LACEF");
nmi_poll("b6_LACEF");
cycles += 6;
stk[S] = 0xAD; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xAD13;
nmi_poll("b6_LACEF");
nmi_pc = 0xAD13;
nmi_poll("b6_LACEF");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xAD16;
nmi_poll("b6_LACEF");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAD18;
nmi_poll("b6_LACEF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LAD1E(); return; }
nmi_pc = 0xAD1A;
nmi_poll("b6_LACEF");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xAD1C;
nmi_poll("b6_LACEF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LAD20(); return; }
nmi_pc = 0xAD1E;
nmi_poll("b6_LACEF");
b6_LAD1E();
return;
}
static void __attribute__((used)) b6_LAD1E(void) {
nmi_pc = 0xAD1E;
nmi_poll("b6_LAD1E");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xAD20;
nmi_poll("b6_LAD1E");
b6_LAD20();
return;
}
static void __attribute__((used)) b6_LAD20(void) {
nmi_pc = 0xAD20;
nmi_poll("b6_LAD20");
WR(0x0504, A);
cycles += 4;
nmi_pc = 0xAD23;
nmi_poll("b6_LAD20");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xAD26;
nmi_poll("b6_LAD20");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAD28;
nmi_poll("b6_LAD20");
WR(0x0509, A);
cycles += 4;
nmi_pc = 0xAD2B;
nmi_poll("b6_LAD20");
A = RD(0x0505); setZN(A);
cycles += 4;
nmi_pc = 0xAD2E;
nmi_poll("b6_LAD20");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_LAD35(); return; }
nmi_pc = 0xAD30;
nmi_poll("b6_LAD20");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xAD32;
nmi_poll("b6_LAD20");
WR(0x0505, A);
cycles += 4;
nmi_pc = 0xAD35;
nmi_poll("b6_LAD20");
b6_LAD35();
return;
}
static void __attribute__((used)) b6_LAD35(void) {
nmi_pc = 0xAD35;
nmi_poll("b6_LAD35");
A = RD(0xB0); setZN(A);
cycles += 3;
nmi_pc = 0xAD37;
nmi_poll("b6_LAD35");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xAD38;
nmi_poll("b6_LAD35");
{ uint8_t _m = RD(0x03); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAD3A;
nmi_poll("b6_LAD35");
WR(0xB0, A);
cycles += 3;
nmi_pc = 0xAD3C;
nmi_poll("b6_LAD35");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xAD3D;
nmi_poll("b6_LAD35");
b6_LAD3D();
return;
}
static void __attribute__((used)) b6_LAD3D(void) {
nmi_pc = 0xAD3D;
nmi_poll("b6_LAD3D");
cycles += 6;
return;
nmi_pc = 0xAD3E;
nmi_poll("b6_LAD3D");
}
static void __attribute__((used)) b6_entry_AD3E(void) {
nmi_pc = 0xAD3E;
nmi_poll("b6_entry_AD3E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xAD40;
nmi_poll("b6_entry_AD3E");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xAD43;
nmi_poll("b6_entry_AD3E");
WR(0x017D, A);
cycles += 4;
nmi_pc = 0xAD46;
nmi_poll("b6_entry_AD3E");
X = 0xA0; setZN(X);
cycles += 2;
nmi_pc = 0xAD48;
nmi_poll("b6_entry_AD3E");
b6_LAD48();
return;
}
static void __attribute__((used)) b6_LAD48(void) {
nmi_pc = 0xAD48;
nmi_poll("b6_LAD48");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xAD4B;
nmi_poll("b6_LAD48");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LAD82(); return; }
nmi_pc = 0xAD4D;
nmi_poll("b6_LAD48");
A = RD((uint16_t)(0x0307 + X)); setZN(A);
cycles += 4 + ((((0x307 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xAD50;
nmi_poll("b6_LAD48");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xAD52;
nmi_poll("b6_LAD48");
A = RD((uint16_t)(0x0306 + X)); setZN(A);
cycles += 4 + ((((0x306 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xAD55;
nmi_poll("b6_LAD48");
nmi_poll("b6_LAD48");
cycles += 6;
stk[S] = 0xAD; S = (uint8_t)(S - 1);
stk[S] = 0x57; S = (uint8_t)(S - 1);
b6_LE72A();
S = (uint8_t)(S + 2);
nmi_pc = 0xAD58;
nmi_poll("b6_LAD48");
nmi_pc = 0xAD58;
nmi_poll("b6_LAD48");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LAD82(); return; }
nmi_pc = 0xAD5A;
nmi_poll("b6_LAD48");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xAD5C;
nmi_poll("b6_LAD48");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xAD5E;
nmi_poll("b6_LAD48");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xAD60;
nmi_poll("b6_LAD48");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0xAD62;
nmi_poll("b6_LAD48");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0xAD64;
nmi_poll("b6_LAD48");
A = 0x1D; setZN(A);
cycles += 2;
nmi_pc = 0xAD66;
nmi_poll("b6_LAD48");
nmi_poll("b6_LAD48");
cycles += 6;
stk[S] = 0xAD; S = (uint8_t)(S - 1);
stk[S] = 0x68; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xAD69;
nmi_poll("b6_LAD48");
nmi_pc = 0xAD69;
nmi_poll("b6_LAD48");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xAD6B;
nmi_poll("b6_LAD48");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xAD6E;
nmi_poll("b6_LAD48");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xAD70;
nmi_poll("b6_LAD48");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0xAD73;
nmi_poll("b6_LAD48");
A = RD(0x1F); setZN(A);
cycles += 3;
nmi_pc = 0xAD75;
nmi_poll("b6_LAD48");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xAD76;
nmi_poll("b6_LAD48");
{ uint8_t _m = RD((uint16_t)(0x030F + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x30F + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xAD79;
nmi_poll("b6_LAD48");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LAD80(); return; }
nmi_pc = 0xAD7B;
nmi_poll("b6_LAD48");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xAD7D;
nmi_poll("b6_LAD48");
WR(0x017D, A);
cycles += 4;
nmi_pc = 0xAD80;
nmi_poll("b6_LAD48");
b6_LAD80();
return;
}
static void __attribute__((used)) b6_LAD80(void) {
nmi_pc = 0xAD80;
nmi_poll("b6_LAD80");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xAD82;
nmi_poll("b6_LAD80");
b6_LAD82();
return;
}
static void __attribute__((used)) b6_LAD82(void) {
nmi_pc = 0xAD82;
nmi_poll("b6_LAD82");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xAD83;
nmi_poll("b6_LAD82");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xAD84;
nmi_poll("b6_LAD82");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xAD86;
nmi_poll("b6_LAD82");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xAD87;
nmi_poll("b6_LAD82");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LAD48(); return; }
nmi_pc = 0xAD89;
nmi_poll("b6_LAD82");
cycles += 6;
return;
nmi_pc = 0xAD8A;
nmi_poll("b6_LAD82");
}
static void __attribute__((used)) b6_entry_AD8A(void) {
nmi_pc = 0xAD8A;
nmi_poll("b6_entry_AD8A");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xAD8C;
nmi_poll("b6_entry_AD8A");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xAD8D;
nmi_poll("b6_entry_AD8A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xAD8E;
nmi_poll("b6_entry_AD8A");
{ uint8_t _m = RD(0x04); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAD90;
nmi_poll("b6_entry_AD8A");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xAD92;
nmi_poll("b6_entry_AD8A");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xAD94;
nmi_poll("b6_entry_AD8A");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xAD95;
nmi_poll("b6_entry_AD8A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xAD96;
nmi_poll("b6_entry_AD8A");
{ uint8_t _m = RD(0x05); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xAD98;
nmi_poll("b6_entry_AD8A");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xAD9A;
nmi_poll("b6_entry_AD8A");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xAD9C;
nmi_poll("b6_entry_AD8A");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xAD9F;
nmi_poll("b6_entry_AD8A");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xADA0;
nmi_poll("b6_entry_AD8A");
X = 0xA0; setZN(X);
cycles += 2;
nmi_pc = 0xADA2;
nmi_poll("b6_entry_AD8A");
b6_LADA2();
return;
}
static void __attribute__((used)) b6_LADA2(void) {
nmi_pc = 0xADA2;
nmi_poll("b6_LADA2");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xADA5;
nmi_poll("b6_LADA2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LADC3(); return; }
nmi_pc = 0xADA7;
nmi_poll("b6_LADA2");
A = RD((uint16_t)(0x0307 + X)); setZN(A);
cycles += 4 + ((((0x307 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xADAA;
nmi_poll("b6_LADA2");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xADAC;
nmi_poll("b6_LADA2");
A = RD((uint16_t)(0x0306 + X)); setZN(A);
cycles += 4 + ((((0x306 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xADAF;
nmi_poll("b6_LADA2");
nmi_poll("b6_LADA2");
cycles += 6;
stk[S] = 0xAD; S = (uint8_t)(S - 1);
stk[S] = 0xB1; S = (uint8_t)(S - 1);
b6_LE72A();
S = (uint8_t)(S + 2);
nmi_pc = 0xADB2;
nmi_poll("b6_LADA2");
nmi_pc = 0xADB2;
nmi_poll("b6_LADA2");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LADC3(); return; }
nmi_pc = 0xADB4;
nmi_poll("b6_LADA2");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xADB6;
nmi_poll("b6_LADA2");
nmi_poll("b6_LADA2");
cycles += 6;
stk[S] = 0xAD; S = (uint8_t)(S - 1);
stk[S] = 0xB8; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xADB9;
nmi_poll("b6_LADA2");
nmi_pc = 0xADB9;
nmi_poll("b6_LADA2");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xADBB;
nmi_poll("b6_LADA2");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xADBE;
nmi_poll("b6_LADA2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xADC0;
nmi_poll("b6_LADA2");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0xADC3;
nmi_poll("b6_LADA2");
b6_LADC3();
return;
}
static void __attribute__((used)) b6_LADC3(void) {
nmi_pc = 0xADC3;
nmi_poll("b6_LADC3");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xADC4;
nmi_poll("b6_LADC3");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xADC5;
nmi_poll("b6_LADC3");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xADC7;
nmi_poll("b6_LADC3");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xADC8;
nmi_poll("b6_LADC3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LADA2(); return; }
nmi_pc = 0xADCA;
nmi_poll("b6_LADC3");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xADCB;
nmi_poll("b6_LADC3");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xADCD;
nmi_poll("b6_LADC3");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xADCE;
nmi_poll("b6_LADC3");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xADD0;
nmi_poll("b6_LADC3");
cycles += 6;
return;
nmi_pc = 0xADD1;
nmi_poll("b6_LADC3");
}
static void __attribute__((used)) b6_entry_ADD1(void) {
nmi_pc = 0xADD1;
nmi_poll("b6_entry_ADD1");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xADD3;
nmi_poll("b6_entry_ADD1");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xADD5;
nmi_poll("b6_entry_ADD1");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xADD7;
nmi_poll("b6_entry_ADD1");
nmi_poll("b6_entry_ADD1");
cycles += 6;
stk[S] = 0xAD; S = (uint8_t)(S - 1);
stk[S] = 0xD9; S = (uint8_t)(S - 1);
b6_entry_AD3E();
S = (uint8_t)(S + 2);
nmi_pc = 0xADDA;
nmi_poll("b6_entry_ADD1");
nmi_pc = 0xADDA;
nmi_poll("b6_entry_ADD1");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0xADDD;
nmi_poll("b6_entry_ADD1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LADF9(); return; }
nmi_pc = 0xADDF;
nmi_poll("b6_entry_ADD1");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0xADE1;
nmi_poll("b6_entry_ADD1");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LADF8(); return; }
nmi_pc = 0xADE3;
nmi_poll("b6_entry_ADD1");
X = 0x2B; setZN(X);
cycles += 2;
nmi_pc = 0xADE5;
nmi_poll("b6_entry_ADD1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xADE6;
nmi_poll("b6_entry_ADD1");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LADED(); return; }
nmi_pc = 0xADE8;
nmi_poll("b6_entry_ADD1");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xADE9;
nmi_poll("b6_entry_ADD1");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LADED(); return; }
nmi_pc = 0xADEB;
nmi_poll("b6_entry_ADD1");
X = 0x20; setZN(X);
cycles += 2;
nmi_pc = 0xADED;
nmi_poll("b6_entry_ADD1");
b6_LADED();
return;
}
static void __attribute__((used)) b6_LADED(void) {
nmi_pc = 0xADED;
nmi_poll("b6_LADED");
WR(0x0182, X);
cycles += 4;
nmi_pc = 0xADF0;
nmi_poll("b6_LADED");
WR(0x0185, X);
cycles += 4;
nmi_pc = 0xADF3;
nmi_poll("b6_LADED");
WR(0x0186, X);
cycles += 4;
nmi_pc = 0xADF6;
nmi_poll("b6_LADED");
WR(0xF0, X);
cycles += 3;
nmi_pc = 0xADF8;
nmi_poll("b6_LADED");
b6_LADF8();
return;
}
static void __attribute__((used)) b6_LADF8(void) {
nmi_pc = 0xADF8;
nmi_poll("b6_LADF8");
cycles += 6;
return;
nmi_pc = 0xADF9;
nmi_poll("b6_LADF8");
}
static void __attribute__((used)) b6_LADF9(void) {
nmi_pc = 0xADF9;
nmi_poll("b6_LADF9");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xADFB;
nmi_poll("b6_LADF9");
WR(0x1D, A);
cycles += 3;
nmi_pc = 0xADFD;
nmi_poll("b6_LADF9");
WR(0xBF, A);
cycles += 3;
nmi_pc = 0xADFF;
nmi_poll("b6_LADF9");
A = 0x22; setZN(A);
cycles += 2;
nmi_pc = 0xAE01;
nmi_poll("b6_LADF9");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xAE03;
nmi_poll("b6_LADF9");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xAE05;
nmi_poll("b6_LADF9");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xAE07;
nmi_poll("b6_LADF9");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xAE09;
nmi_poll("b6_LADF9");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xAE0B;
nmi_poll("b6_LADF9");
nmi_poll("b6_LADF9");
cycles += 3;
b6_entry_B2D1(); return;
nmi_pc = 0xAE0E;
nmi_poll("b6_LADF9");
}
static void __attribute__((used)) b6_entry_AFFA(void) {
nmi_pc = 0xAFFA;
nmi_poll("b6_entry_AFFA");
nmi_poll("b6_entry_AFFA");
cycles += 6;
stk[S] = 0xAF; S = (uint8_t)(S - 1);
stk[S] = 0xFC; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0xAFFD;
nmi_poll("b6_entry_AFFA");
nmi_pc = 0xAFFD;
nmi_poll("b6_entry_AFFA");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xAFFE;
nmi_poll("b6_entry_AFFA");
X = RD(0x0171); setZN(X);
cycles += 4;
nmi_pc = 0xB001;
nmi_poll("b6_entry_AFFA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB006(); return; }
nmi_pc = 0xB003;
nmi_poll("b6_entry_AFFA");
nmi_poll("b6_entry_AFFA");
cycles += 6;
stk[S] = 0xB0; S = (uint8_t)(S - 1);
stk[S] = 0x05; S = (uint8_t)(S - 1);
b6_LE46C();
S = (uint8_t)(S + 2);
nmi_pc = 0xB006;
nmi_poll("b6_entry_AFFA");
nmi_pc = 0xB006;
nmi_poll("b6_entry_AFFA");
b6_LB006();
return;
}
static void __attribute__((used)) b6_LB006(void) {
nmi_pc = 0xB006;
nmi_poll("b6_LB006");
cycles += 6;
return;
nmi_pc = 0xB007;
nmi_poll("b6_LB006");
}
static void __attribute__((used)) b6_entry_B009(void) {
nmi_pc = 0xB009;
nmi_poll("b6_entry_B009");
A = RD(0x0406); setZN(A);
cycles += 4;
nmi_pc = 0xB00C;
nmi_poll("b6_entry_B009");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB00D;
nmi_poll("b6_entry_B009");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB00F;
nmi_poll("b6_entry_B009");
WR(0x1D, A);
cycles += 3;
nmi_pc = 0xB011;
nmi_poll("b6_entry_B009");
nmi_poll("b6_entry_B009");
cycles += 6;
stk[S] = 0xB0; S = (uint8_t)(S - 1);
stk[S] = 0x13; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0xB014;
nmi_poll("b6_entry_B009");
nmi_pc = 0xB014;
nmi_poll("b6_entry_B009");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xB016;
nmi_poll("b6_entry_B009");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB017;
nmi_poll("b6_entry_B009");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB019;
nmi_poll("b6_entry_B009");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xB01B;
nmi_poll("b6_entry_B009");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xB01D;
nmi_poll("b6_entry_B009");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB01E;
nmi_poll("b6_entry_B009");
{ uint8_t _m = 0xF8; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB020;
nmi_poll("b6_entry_B009");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xB022;
nmi_poll("b6_entry_B009");
b6_LB022();
return;
}
static void __attribute__((used)) b6_LB022(void) {
b6_LB022_top:;
nmi_pc = 0xB022;
nmi_poll("b6_LB022");
Y = RD(0x0166); setZN(Y);
cycles += 4;
nmi_pc = 0xB025;
nmi_poll("b6_LB022");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xB027;
nmi_poll("b6_LB022");
WR((uint16_t)(0x0203 + Y), A);
cycles += 5;
nmi_pc = 0xB02A;
nmi_poll("b6_LB022");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xB02C;
nmi_poll("b6_LB022");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xB02F;
nmi_poll("b6_LB022");
A = 0x63; setZN(A);
cycles += 2;
nmi_pc = 0xB031;
nmi_poll("b6_LB022");
WR((uint16_t)(0x0202 + Y), A);
cycles += 5;
nmi_pc = 0xB034;
nmi_poll("b6_LB022");
A = 0x55; setZN(A);
cycles += 2;
nmi_pc = 0xB036;
nmi_poll("b6_LB022");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0xB039;
nmi_poll("b6_LB022");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xB03A;
nmi_poll("b6_LB022");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB03B;
nmi_poll("b6_LB022");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB03D;
nmi_poll("b6_LB022");
WR(0x0166, A);
cycles += 4;
nmi_pc = 0xB040;
nmi_poll("b6_LB022");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xB042;
nmi_poll("b6_LB022");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB043;
nmi_poll("b6_LB022");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB045;
nmi_poll("b6_LB022");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xB047;
nmi_poll("b6_LB022");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xB048;
nmi_poll("b6_LB022");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB04A;
nmi_poll("b6_LB022");
{ uint8_t _m = RD(0x1D); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xB04C;
nmi_poll("b6_LB022");
cycles += 2;
nmi_pc = 0xB022;
if ((!(P & 0x01))) { cycles += 1; nmi_poll("b6_LB022"); goto b6_LB022_top; }
nmi_pc = 0xB04E;
nmi_poll("b6_LB022");
cycles += 6;
return;
nmi_pc = 0xB04F;
nmi_poll("b6_LB022");
}
static void __attribute__((used)) b6_entry_B088(void) {
nmi_pc = 0xB088;
nmi_poll("b6_entry_B088");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xB08A;
nmi_poll("b6_entry_B088");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB08C;
nmi_poll("b6_entry_B088");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB094(); return; }
nmi_pc = 0xB08E;
nmi_poll("b6_entry_B088");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xB090;
nmi_poll("b6_entry_B088");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB092;
nmi_poll("b6_entry_B088");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB098(); return; }
nmi_pc = 0xB094;
nmi_poll("b6_entry_B088");
b6_LB094();
return;
}
static void __attribute__((used)) b6_LB094(void) {
nmi_pc = 0xB094;
nmi_poll("b6_LB094");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xB096;
nmi_poll("b6_LB094");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB098;
nmi_poll("b6_LB094");
b6_LB098();
return;
}
static void __attribute__((used)) b6_LB098(void) {
nmi_pc = 0xB098;
nmi_poll("b6_LB098");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xB09A;
nmi_poll("b6_LB098");
cycles += 6;
return;
nmi_pc = 0xB09B;
nmi_poll("b6_LB098");
}
static void __attribute__((used)) b6_entry_B09B(void) {
nmi_pc = 0xB09B;
nmi_poll("b6_entry_B09B");
A = RD((uint16_t)(0xB0BE + X)); setZN(A);
cycles += 4 + ((((0xB0BE + X) & 0xFF00) != 0xB000) ? 1 : 0);
nmi_pc = 0xB09E;
nmi_poll("b6_entry_B09B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB09F;
nmi_poll("b6_entry_B09B");
{ uint8_t _m = RD(0x0401); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xB0A2;
nmi_poll("b6_entry_B09B");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xB0A4;
nmi_poll("b6_entry_B09B");
A = RD((uint16_t)(0xB0BF + X)); setZN(A);
cycles += 4 + ((((0xB0BF + X) & 0xFF00) != 0xB000) ? 1 : 0);
nmi_pc = 0xB0A7;
nmi_poll("b6_entry_B09B");
{ uint8_t _m = RD(0x0400); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xB0AA;
nmi_poll("b6_entry_B09B");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xB0AC;
nmi_poll("b6_entry_B09B");
A = RD((uint16_t)(0xB0C0 + X)); setZN(A);
cycles += 4 + ((((0xB0C0 + X) & 0xFF00) != 0xB000) ? 1 : 0);
nmi_pc = 0xB0AF;
nmi_poll("b6_entry_B09B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB0B0;
nmi_poll("b6_entry_B09B");
{ uint8_t _m = RD(0x0403); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xB0B3;
nmi_poll("b6_entry_B09B");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xB0B5;
nmi_poll("b6_entry_B09B");
A = RD((uint16_t)(0xB0C1 + X)); setZN(A);
cycles += 4 + ((((0xB0C1 + X) & 0xFF00) != 0xB000) ? 1 : 0);
nmi_pc = 0xB0B8;
nmi_poll("b6_entry_B09B");
{ uint8_t _m = RD(0x0402); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xB0BB;
nmi_poll("b6_entry_B09B");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xB0BD;
nmi_poll("b6_entry_B09B");
cycles += 6;
return;
nmi_pc = 0xB0BE;
nmi_poll("b6_entry_B09B");
}
static void __attribute__((used)) b6_entry_B0F2(void) {
nmi_pc = 0xB0F2;
nmi_poll("b6_entry_B0F2");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0xB0F4;
nmi_poll("b6_entry_B0F2");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB0F6;
nmi_poll("b6_entry_B0F2");
{ uint8_t _m = RD(0x1C); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xB0F8;
nmi_poll("b6_entry_B0F2");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b6_LB119(); return; }
nmi_pc = 0xB0FA;
nmi_poll("b6_entry_B0F2");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xB0FC;
nmi_poll("b6_entry_B0F2");
A = RD(0x0404); setZN(A);
cycles += 4;
nmi_pc = 0xB0FF;
nmi_poll("b6_entry_B0F2");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b6_LB10D(); return; }
nmi_pc = 0xB101;
nmi_poll("b6_entry_B0F2");
{ uint8_t _v = (uint8_t)(RD(0x1B) + 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB103;
nmi_poll("b6_entry_B0F2");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xB105;
nmi_poll("b6_entry_B0F2");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB107;
nmi_poll("b6_entry_B0F2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB119(); return; }
nmi_pc = 0xB109;
nmi_poll("b6_entry_B0F2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB10B;
nmi_poll("b6_entry_B0F2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LB117(); return; }
nmi_pc = 0xB10D;
nmi_poll("b6_entry_B0F2");
b6_LB10D();
return;
}
static void __attribute__((used)) b6_LB10D(void) {
nmi_pc = 0xB10D;
nmi_poll("b6_LB10D");
{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB10F;
nmi_poll("b6_LB10D");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xB111;
nmi_poll("b6_LB10D");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB113;
nmi_poll("b6_LB10D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB119(); return; }
nmi_pc = 0xB115;
nmi_poll("b6_LB10D");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xB117;
nmi_poll("b6_LB10D");
b6_LB117();
return;
}
static void __attribute__((used)) b6_LB117(void) {
nmi_pc = 0xB117;
nmi_poll("b6_LB117");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xB119;
nmi_poll("b6_LB117");
b6_LB119();
return;
}
static void __attribute__((used)) b6_LB119(void) {
nmi_pc = 0xB119;
nmi_poll("b6_LB119");
cycles += 6;
return;
nmi_pc = 0xB11A;
nmi_poll("b6_LB119");
}
static void __attribute__((used)) b6_entry_B12A(void) {
nmi_pc = 0xB12A;
nmi_poll("b6_entry_B12A");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xB12C;
nmi_poll("b6_entry_B12A");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB12E;
nmi_poll("b6_entry_B12A");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LB13E(); return; }
nmi_pc = 0xB130;
nmi_poll("b6_entry_B12A");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xB132;
nmi_poll("b6_entry_B12A");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB134;
nmi_poll("b6_entry_B12A");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB136;
nmi_poll("b6_entry_B12A");
nmi_poll("b6_entry_B12A");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0x38; S = (uint8_t)(S - 1);
b6_entry_AD3E();
S = (uint8_t)(S + 2);
nmi_pc = 0xB139;
nmi_poll("b6_entry_B12A");
nmi_pc = 0xB139;
nmi_poll("b6_entry_B12A");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0xB13C;
nmi_poll("b6_entry_B12A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB155(); return; }
nmi_pc = 0xB13E;
nmi_poll("b6_entry_B12A");
b6_LB13E();
return;
}
static void __attribute__((used)) b6_LB13E(void) {
nmi_pc = 0xB13E;
nmi_poll("b6_LB13E");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0xB140;
nmi_poll("b6_LB13E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LB154(); return; }
nmi_pc = 0xB142;
nmi_poll("b6_LB13E");
X = 0x08; setZN(X);
cycles += 2;
nmi_pc = 0xB144;
nmi_poll("b6_LB13E");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB145;
nmi_poll("b6_LB13E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LB14C(); return; }
nmi_pc = 0xB147;
nmi_poll("b6_LB13E");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB148;
nmi_poll("b6_LB13E");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LB14C(); return; }
nmi_pc = 0xB14A;
nmi_poll("b6_LB13E");
X = 0x10; setZN(X);
cycles += 2;
nmi_pc = 0xB14C;
nmi_poll("b6_LB13E");
b6_LB14C();
return;
}
static void __attribute__((used)) b6_LB14C(void) {
nmi_pc = 0xB14C;
nmi_poll("b6_LB14C");
WR(0x018F, X);
cycles += 4;
nmi_pc = 0xB14F;
nmi_poll("b6_LB14C");
WR(0x019F, X);
cycles += 4;
nmi_pc = 0xB152;
nmi_poll("b6_LB14C");
WR(0xF0, X);
cycles += 3;
nmi_pc = 0xB154;
nmi_poll("b6_LB14C");
b6_LB154();
return;
}
static void __attribute__((used)) b6_LB154(void) {
nmi_pc = 0xB154;
nmi_poll("b6_LB154");
cycles += 6;
return;
nmi_pc = 0xB155;
nmi_poll("b6_LB154");
}
static void __attribute__((used)) b6_LB155(void) {
nmi_pc = 0xB155;
nmi_poll("b6_LB155");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xB157;
nmi_poll("b6_LB155");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xB159;
nmi_poll("b6_LB155");
WR(0xBF, A);
cycles += 3;
nmi_pc = 0xB15B;
nmi_poll("b6_LB155");
A = 0x22; setZN(A);
cycles += 2;
nmi_pc = 0xB15D;
nmi_poll("b6_LB155");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xB15F;
nmi_poll("b6_LB155");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xB161;
nmi_poll("b6_LB155");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xB163;
nmi_poll("b6_LB155");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xB165;
nmi_poll("b6_LB155");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xB167;
nmi_poll("b6_LB155");
nmi_poll("b6_LB155");
cycles += 3;
b6_entry_B2D1(); return;
nmi_pc = 0xB16A;
nmi_poll("b6_LB155");
}
static void __attribute__((used)) b6_entry_B1A7(void) {
nmi_pc = 0xB1A7;
nmi_poll("b6_entry_B1A7");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB1A9;
nmi_poll("b6_entry_B1A7");
WR(0xAF, A);
cycles += 3;
nmi_pc = 0xB1AB;
nmi_poll("b6_entry_B1A7");
A = 0xA0; setZN(A);
cycles += 2;
nmi_pc = 0xB1AD;
nmi_poll("b6_entry_B1A7");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xB1AF;
nmi_poll("b6_entry_B1A7");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xB1B2;
nmi_poll("b6_entry_B1A7");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB1B4;
nmi_poll("b6_entry_B1A7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LB1C1(); return; }
nmi_pc = 0xB1B6;
nmi_poll("b6_entry_B1A7");
A = 0x25; setZN(A);
cycles += 2;
nmi_pc = 0xB1B8;
nmi_poll("b6_entry_B1A7");
nmi_poll("b6_entry_B1A7");
cycles += 6;
stk[S] = 0xB1; S = (uint8_t)(S - 1);
stk[S] = 0xBA; S = (uint8_t)(S - 1);
b6_LEA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xB1BB;
nmi_poll("b6_entry_B1A7");
nmi_pc = 0xB1BB;
nmi_poll("b6_entry_B1A7");
A = 0x4D; setZN(A);
cycles += 2;
nmi_pc = 0xB1BD;
nmi_poll("b6_entry_B1A7");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xB1BF;
nmi_poll("b6_entry_B1A7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB1C5(); return; }
nmi_pc = 0xB1C1;
nmi_poll("b6_entry_B1A7");
b6_LB1C1();
return;
}
static void __attribute__((used)) b6_LB1C1(void) {
nmi_pc = 0xB1C1;
nmi_poll("b6_LB1C1");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xB1C3;
nmi_poll("b6_LB1C1");
WR(0xDB, A);
cycles += 3;
nmi_pc = 0xB1C5;
nmi_poll("b6_LB1C1");
b6_LB1C5();
return;
}
static void __attribute__((used)) b6_LB1C5(void) {
nmi_pc = 0xB1C5;
nmi_poll("b6_LB1C5");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB1C7;
nmi_poll("b6_LB1C5");
WR(0x0419, A);
cycles += 4;
nmi_pc = 0xB1CA;
nmi_poll("b6_LB1C5");
WR(0x0429, A);
cycles += 4;
nmi_pc = 0xB1CD;
nmi_poll("b6_LB1C5");
WR(0x0439, A);
cycles += 4;
nmi_pc = 0xB1D0;
nmi_poll("b6_LB1C5");
WR(0x0449, A);
cycles += 4;
nmi_pc = 0xB1D3;
nmi_poll("b6_LB1C5");
WR(0x0459, A);
cycles += 4;
nmi_pc = 0xB1D6;
nmi_poll("b6_LB1C5");
WR(0x0469, A);
cycles += 4;
nmi_pc = 0xB1D9;
nmi_poll("b6_LB1C5");
WR(0x0479, A);
cycles += 4;
nmi_pc = 0xB1DC;
nmi_poll("b6_LB1C5");
WR(0x0489, A);
cycles += 4;
nmi_pc = 0xB1DF;
nmi_poll("b6_LB1C5");
WR(0x0499, A);
cycles += 4;
nmi_pc = 0xB1E2;
nmi_poll("b6_LB1C5");
WR(0x04A9, A);
cycles += 4;
nmi_pc = 0xB1E5;
nmi_poll("b6_LB1C5");
WR(0x04B9, A);
cycles += 4;
nmi_pc = 0xB1E8;
nmi_poll("b6_LB1C5");
WR(0x04C9, A);
cycles += 4;
nmi_pc = 0xB1EB;
nmi_poll("b6_LB1C5");
WR(0x04D9, A);
cycles += 4;
nmi_pc = 0xB1EE;
nmi_poll("b6_LB1C5");
WR(0x04E9, A);
cycles += 4;
nmi_pc = 0xB1F1;
nmi_poll("b6_LB1C5");
WR(0x04F9, A);
cycles += 4;
nmi_pc = 0xB1F4;
nmi_poll("b6_LB1C5");
A = 0x25; setZN(A);
cycles += 2;
nmi_pc = 0xB1F6;
nmi_poll("b6_LB1C5");
WR(0x0199, A);
cycles += 4;
nmi_pc = 0xB1F9;
nmi_poll("b6_LB1C5");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xB1FB;
nmi_poll("b6_LB1C5");
WR(0x019A, A);
cycles += 4;
nmi_pc = 0xB1FE;
nmi_poll("b6_LB1C5");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xB200;
nmi_poll("b6_LB1C5");
WR(0x019B, A);
cycles += 4;
nmi_pc = 0xB203;
nmi_poll("b6_LB1C5");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xB205;
nmi_poll("b6_LB1C5");
cycles += 6;
return;
nmi_pc = 0xB206;
nmi_poll("b6_LB1C5");
}
static void __attribute__((used)) b6_LB247(void) {
nmi_pc = 0xB247;
nmi_poll("b6_LB247");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB248;
nmi_poll("b6_LB247");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB249;
nmi_poll("b6_LB247");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB24A;
nmi_poll("b6_LB247");
A = RD((uint16_t)(0xB261 + Y)); setZN(A);
cycles += 4 + ((((0xB261 + Y) & 0xFF00) != 0xB200) ? 1 : 0);
nmi_pc = 0xB24D;
nmi_poll("b6_LB247");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB24F;
nmi_poll("b6_LB247");
A = RD((uint16_t)(0xB262 + Y)); setZN(A);
cycles += 4 + ((((0xB262 + Y) & 0xFF00) != 0xB200) ? 1 : 0);
nmi_pc = 0xB252;
nmi_poll("b6_LB247");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB254;
nmi_poll("b6_LB247");
A = RD((uint16_t)(0xB263 + Y)); setZN(A);
cycles += 4 + ((((0xB263 + Y) & 0xFF00) != 0xB200) ? 1 : 0);
nmi_pc = 0xB257;
nmi_poll("b6_LB247");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xB259;
nmi_poll("b6_LB247");
A = RD((uint16_t)(0xB264 + Y)); setZN(A);
cycles += 4 + ((((0xB264 + Y) & 0xFF00) != 0xB200) ? 1 : 0);
nmi_pc = 0xB25C;
nmi_poll("b6_LB247");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xB25E;
nmi_poll("b6_LB247");
nmi_poll("b6_LB247");
cycles += 3;
b6_entry_AD8A(); return;
nmi_pc = 0xB261;
nmi_poll("b6_LB247");
}
static void __attribute__((used)) b6_LB285(void) {
nmi_pc = 0xB285;
nmi_poll("b6_LB285");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB287;
nmi_poll("b6_LB285");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB288;
nmi_poll("b6_LB285");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB289;
nmi_poll("b6_LB285");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB28A;
nmi_poll("b6_LB285");
{ uint8_t _m = RD(0x00); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB28C;
nmi_poll("b6_LB285");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB28D;
nmi_poll("b6_LB285");
A = RD((uint16_t)(0xB2A9 + Y)); setZN(A);
cycles += 4 + ((((0xB2A9 + Y) & 0xFF00) != 0xB200) ? 1 : 0);
nmi_pc = 0xB290;
nmi_poll("b6_LB285");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB292;
nmi_poll("b6_LB285");
A = RD((uint16_t)(0xB2AA + Y)); setZN(A);
cycles += 4 + ((((0xB2AA + Y) & 0xFF00) != 0xB200) ? 1 : 0);
nmi_pc = 0xB295;
nmi_poll("b6_LB285");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB297;
nmi_poll("b6_LB285");
A = RD((uint16_t)(0xB2AB + Y)); setZN(A);
cycles += 4 + ((((0xB2AB + Y) & 0xFF00) != 0xB200) ? 1 : 0);
nmi_pc = 0xB29A;
nmi_poll("b6_LB285");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xB29C;
nmi_poll("b6_LB285");
A = RD((uint16_t)(0xB2AC + Y)); setZN(A);
cycles += 4 + ((((0xB2AC + Y) & 0xFF00) != 0xB200) ? 1 : 0);
nmi_pc = 0xB29F;
nmi_poll("b6_LB285");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xB2A1;
nmi_poll("b6_LB285");
A = RD((uint16_t)(0xB2AD + Y)); setZN(A);
cycles += 4 + ((((0xB2AD + Y) & 0xFF00) != 0xB200) ? 1 : 0);
nmi_pc = 0xB2A4;
nmi_poll("b6_LB285");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xB2A6;
nmi_poll("b6_LB285");
nmi_poll("b6_LB285");
cycles += 3;
b6_LACC9(); return;
nmi_pc = 0xB2A9;
nmi_poll("b6_LB285");
}
static void __attribute__((used)) b6_entry_B2D1(void) {
nmi_pc = 0xB2D1;
nmi_poll("b6_entry_B2D1");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB2D3;
nmi_poll("b6_entry_B2D1");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xB2D5;
nmi_poll("b6_entry_B2D1");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xB2D7;
nmi_poll("b6_entry_B2D1");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xB2D9;
nmi_poll("b6_entry_B2D1");
WR(0xBB, A);
cycles += 3;
nmi_pc = 0xB2DB;
nmi_poll("b6_entry_B2D1");
b6_LB2DB();
return;
}
static void __attribute__((used)) b6_LB2DB(void) {
b6_LB2DB_top:;
nmi_pc = 0xB2DB;
nmi_poll("b6_LB2DB");
A = RD((uint16_t)(0xB321 + Y)); setZN(A);
cycles += 4 + ((((0xB321 + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB2DE;
nmi_poll("b6_LB2DB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB2DF;
nmi_poll("b6_LB2DB");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB2E1;
nmi_poll("b6_LB2DB");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xB2E3;
nmi_poll("b6_LB2DB");
A = RD((uint16_t)(0xB322 + Y)); setZN(A);
cycles += 4 + ((((0xB322 + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB2E6;
nmi_poll("b6_LB2DB");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB2E8;
nmi_poll("b6_LB2DB");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB2EA;
nmi_poll("b6_LB2DB");
A = RD((uint16_t)(0xB323 + Y)); setZN(A);
cycles += 4 + ((((0xB323 + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB2ED;
nmi_poll("b6_LB2DB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB2EE;
nmi_poll("b6_LB2DB");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB2F0;
nmi_poll("b6_LB2DB");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xB2F2;
nmi_poll("b6_LB2DB");
A = RD((uint16_t)(0xB324 + Y)); setZN(A);
cycles += 4 + ((((0xB324 + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB2F5;
nmi_poll("b6_LB2DB");
{ uint8_t _m = RD(0x12); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xB2F7;
nmi_poll("b6_LB2DB");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xB2F9;
nmi_poll("b6_LB2DB");
A = RD((uint16_t)(0xB325 + Y)); setZN(A);
cycles += 4 + ((((0xB325 + Y) & 0xFF00) != 0xB300) ? 1 : 0);
nmi_pc = 0xB2FC;
nmi_poll("b6_LB2DB");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xB2FE;
nmi_poll("b6_LB2DB");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xB2FF;
nmi_poll("b6_LB2DB");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xB300;
nmi_poll("b6_LB2DB");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xB301;
nmi_poll("b6_LB2DB");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xB302;
nmi_poll("b6_LB2DB");
nmi_poll("b6_LB2DB");
cycles += 6;
stk[S] = 0xB3; S = (uint8_t)(S - 1);
stk[S] = 0x04; S = (uint8_t)(S - 1);
b6_entry_8D4E();
S = (uint8_t)(S + 2);
nmi_pc = 0xB305;
nmi_poll("b6_LB2DB");
nmi_pc = 0xB305;
nmi_poll("b6_LB2DB");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xB306;
nmi_poll("b6_LB2DB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB307;
nmi_poll("b6_LB2DB");
{ uint8_t _m = 0x05; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB309;
nmi_poll("b6_LB2DB");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB30A;
nmi_poll("b6_LB2DB");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xB30B;
nmi_poll("b6_LB2DB");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xB30C;
nmi_poll("b6_LB2DB");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xB30D;
nmi_poll("b6_LB2DB");
cycles += 2;
nmi_pc = 0xB2DB;
if ((!(P & 0x02))) { cycles += 2; nmi_poll("b6_LB2DB"); goto b6_LB2DB_top; }
nmi_pc = 0xB30F;
nmi_poll("b6_LB2DB");
A = 0x27; setZN(A);
cycles += 2;
nmi_pc = 0xB311;
nmi_poll("b6_LB2DB");
WR(0x0199, A);
cycles += 4;
nmi_pc = 0xB314;
nmi_poll("b6_LB2DB");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0xB316;
nmi_poll("b6_LB2DB");
WR(0x019A, A);
cycles += 4;
nmi_pc = 0xB319;
nmi_poll("b6_LB2DB");
A = 0x16; setZN(A);
cycles += 2;
nmi_pc = 0xB31B;
nmi_poll("b6_LB2DB");
WR(0x019B, A);
cycles += 4;
nmi_pc = 0xB31E;
nmi_poll("b6_LB2DB");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xB320;
nmi_poll("b6_LB2DB");
cycles += 6;
return;
nmi_pc = 0xB321;
nmi_poll("b6_LB2DB");
}
static void __attribute__((used)) b6_entry_B499(void) {
nmi_pc = 0xB499;
nmi_poll("b6_entry_B499");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xB49B;
nmi_poll("b6_entry_B499");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB49D;
nmi_poll("b6_entry_B499");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xB49F;
nmi_poll("b6_entry_B499");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB4A1;
nmi_poll("b6_entry_B499");
nmi_poll("b6_entry_B499");
cycles += 6;
stk[S] = 0xB4; S = (uint8_t)(S - 1);
stk[S] = 0xA3; S = (uint8_t)(S - 1);
b6_entry_AD3E();
S = (uint8_t)(S + 2);
nmi_pc = 0xB4A4;
nmi_poll("b6_entry_B499");
nmi_pc = 0xB4A4;
nmi_poll("b6_entry_B499");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0xB4A7;
nmi_poll("b6_entry_B499");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB4C0(); return; }
nmi_pc = 0xB4A9;
nmi_poll("b6_entry_B499");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0xB4AB;
nmi_poll("b6_entry_B499");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LB4BF(); return; }
nmi_pc = 0xB4AD;
nmi_poll("b6_entry_B499");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xB4AF;
nmi_poll("b6_entry_B499");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB4B0;
nmi_poll("b6_entry_B499");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LB4B7(); return; }
nmi_pc = 0xB4B2;
nmi_poll("b6_entry_B499");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB4B3;
nmi_poll("b6_entry_B499");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LB4B7(); return; }
nmi_pc = 0xB4B5;
nmi_poll("b6_entry_B499");
X = 0x0F; setZN(X);
cycles += 2;
nmi_pc = 0xB4B7;
nmi_poll("b6_entry_B499");
b6_LB4B7();
return;
}
static void __attribute__((used)) b6_LB4B7(void) {
nmi_pc = 0xB4B7;
nmi_poll("b6_LB4B7");
WR(0x018A, X);
cycles += 4;
nmi_pc = 0xB4BA;
nmi_poll("b6_LB4B7");
WR(0x018E, X);
cycles += 4;
nmi_pc = 0xB4BD;
nmi_poll("b6_LB4B7");
WR(0xF0, X);
cycles += 3;
nmi_pc = 0xB4BF;
nmi_poll("b6_LB4B7");
b6_LB4BF();
return;
}
static void __attribute__((used)) b6_LB4BF(void) {
nmi_pc = 0xB4BF;
nmi_poll("b6_LB4BF");
cycles += 6;
return;
nmi_pc = 0xB4C0;
nmi_poll("b6_LB4BF");
}
static void __attribute__((used)) b6_LB4C0(void) {
nmi_pc = 0xB4C0;
nmi_poll("b6_LB4C0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB4C2;
nmi_poll("b6_LB4C0");
WR(0x0419, A);
cycles += 4;
nmi_pc = 0xB4C5;
nmi_poll("b6_LB4C0");
WR(0x0429, A);
cycles += 4;
nmi_pc = 0xB4C8;
nmi_poll("b6_LB4C0");
WR(0x0439, A);
cycles += 4;
nmi_pc = 0xB4CB;
nmi_poll("b6_LB4C0");
WR(0x0449, A);
cycles += 4;
nmi_pc = 0xB4CE;
nmi_poll("b6_LB4C0");
WR(0x0459, A);
cycles += 4;
nmi_pc = 0xB4D1;
nmi_poll("b6_LB4C0");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xB4D3;
nmi_poll("b6_LB4C0");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xB4D5;
nmi_poll("b6_LB4C0");
WR(0xBF, A);
cycles += 3;
nmi_pc = 0xB4D7;
nmi_poll("b6_LB4C0");
A = 0x22; setZN(A);
cycles += 2;
nmi_pc = 0xB4D9;
nmi_poll("b6_LB4C0");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xB4DB;
nmi_poll("b6_LB4C0");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xB4DD;
nmi_poll("b6_LB4C0");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xB4DF;
nmi_poll("b6_LB4C0");
X = 0x07; setZN(X);
cycles += 2;
nmi_pc = 0xB4E1;
nmi_poll("b6_LB4C0");
Y = 0x19; setZN(Y);
cycles += 2;
nmi_pc = 0xB4E3;
nmi_poll("b6_LB4C0");
nmi_poll("b6_LB4C0");
cycles += 3;
b6_entry_B2D1(); return;
nmi_pc = 0xB4E6;
nmi_poll("b6_LB4C0");
}
static void __attribute__((used)) b6_entry_B575(void) {
nmi_pc = 0xB575;
nmi_poll("b6_entry_B575");
A = RD(0x041A); setZN(A);
cycles += 4;
nmi_pc = 0xB578;
nmi_poll("b6_entry_B575");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LB58A(); return; }
nmi_pc = 0xB57A;
nmi_poll("b6_entry_B575");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xB57C;
nmi_poll("b6_entry_B575");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xB57E;
nmi_poll("b6_entry_B575");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xB580;
nmi_poll("b6_entry_B575");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xB582;
nmi_poll("b6_entry_B575");
nmi_poll("b6_entry_B575");
cycles += 6;
stk[S] = 0xB5; S = (uint8_t)(S - 1);
stk[S] = 0x84; S = (uint8_t)(S - 1);
b6_entry_AD3E();
S = (uint8_t)(S + 2);
nmi_pc = 0xB585;
nmi_poll("b6_entry_B575");
nmi_pc = 0xB585;
nmi_poll("b6_entry_B575");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0xB588;
nmi_poll("b6_entry_B575");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB5A1(); return; }
nmi_pc = 0xB58A;
nmi_poll("b6_entry_B575");
b6_LB58A();
return;
}
static void __attribute__((used)) b6_LB58A(void) {
nmi_pc = 0xB58A;
nmi_poll("b6_LB58A");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0xB58C;
nmi_poll("b6_LB58A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LB5A0(); return; }
nmi_pc = 0xB58E;
nmi_poll("b6_LB58A");
X = 0x07; setZN(X);
cycles += 2;
nmi_pc = 0xB590;
nmi_poll("b6_LB58A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB591;
nmi_poll("b6_LB58A");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LB598(); return; }
nmi_pc = 0xB593;
nmi_poll("b6_LB58A");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB594;
nmi_poll("b6_LB58A");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LB598(); return; }
nmi_pc = 0xB596;
nmi_poll("b6_LB58A");
X = 0x20; setZN(X);
cycles += 2;
nmi_pc = 0xB598;
nmi_poll("b6_LB58A");
b6_LB598();
return;
}
static void __attribute__((used)) b6_LB598(void) {
nmi_pc = 0xB598;
nmi_poll("b6_LB598");
WR(0x018F, X);
cycles += 4;
nmi_pc = 0xB59B;
nmi_poll("b6_LB598");
WR(0x019F, X);
cycles += 4;
nmi_pc = 0xB59E;
nmi_poll("b6_LB598");
WR(0xF0, X);
cycles += 3;
nmi_pc = 0xB5A0;
nmi_poll("b6_LB598");
b6_LB5A0();
return;
}
static void __attribute__((used)) b6_LB5A0(void) {
nmi_pc = 0xB5A0;
nmi_poll("b6_LB5A0");
cycles += 6;
return;
nmi_pc = 0xB5A1;
nmi_poll("b6_LB5A0");
}
static void __attribute__((used)) b6_LB5A1(void) {
nmi_pc = 0xB5A1;
nmi_poll("b6_LB5A1");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xB5A3;
nmi_poll("b6_LB5A1");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xB5A5;
nmi_poll("b6_LB5A1");
WR(0xBF, A);
cycles += 3;
nmi_pc = 0xB5A7;
nmi_poll("b6_LB5A1");
A = 0x22; setZN(A);
cycles += 2;
nmi_pc = 0xB5A9;
nmi_poll("b6_LB5A1");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xB5AB;
nmi_poll("b6_LB5A1");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xB5AD;
nmi_poll("b6_LB5A1");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xB5AF;
nmi_poll("b6_LB5A1");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xB5B1;
nmi_poll("b6_LB5A1");
Y = 0x19; setZN(Y);
cycles += 2;
nmi_pc = 0xB5B3;
nmi_poll("b6_LB5A1");
nmi_poll("b6_LB5A1");
cycles += 3;
b6_entry_B2D1(); return;
nmi_pc = 0xB5B6;
nmi_poll("b6_LB5A1");
}
static void __attribute__((used)) b6_entry_B615(void) {
nmi_pc = 0xB615;
nmi_poll("b6_entry_B615");
nmi_poll("b6_entry_B615");
cycles += 6;
stk[S] = 0xB6; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0xB618;
nmi_poll("b6_entry_B615");
nmi_pc = 0xB618;
nmi_poll("b6_entry_B615");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xB61A;
nmi_poll("b6_entry_B615");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LB621(); return; }
nmi_pc = 0xB61C;
nmi_poll("b6_entry_B615");
A = 0xBA; setZN(A);
cycles += 2;
nmi_pc = 0xB61E;
nmi_poll("b6_entry_B615");
nmi_poll("b6_entry_B615");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0xB621;
nmi_poll("b6_entry_B615");
}
static void __attribute__((used)) b6_LB621(void) {
nmi_pc = 0xB621;
nmi_poll("b6_LB621");
cycles += 6;
return;
nmi_pc = 0xB622;
nmi_poll("b6_LB621");
}
static void __attribute__((used)) b6_entry_B625(void) {
nmi_pc = 0xB625;
nmi_poll("b6_entry_B625");
A = RD(0x0429); setZN(A);
cycles += 4;
nmi_pc = 0xB628;
nmi_poll("b6_entry_B625");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB652(); return; }
nmi_pc = 0xB62A;
nmi_poll("b6_entry_B625");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xB62C;
nmi_poll("b6_entry_B625");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xB62E;
nmi_poll("b6_entry_B625");
b6_LB62E();
return;
}
static void __attribute__((used)) b6_LB62E(void) {
b6_LB62E_top:;
nmi_pc = 0xB62E;
nmi_poll("b6_LB62E");
A = RD((uint16_t)(0xB653 + Y)); setZN(A);
cycles += 4 + ((((0xB653 + Y) & 0xFF00) != 0xB600) ? 1 : 0);
nmi_pc = 0xB631;
nmi_poll("b6_LB62E");
WR((uint16_t)(0x0420 + X), A);
cycles += 5;
nmi_pc = 0xB634;
nmi_poll("b6_LB62E");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xB635;
nmi_poll("b6_LB62E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xB636;
nmi_poll("b6_LB62E");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB638;
nmi_poll("b6_LB62E");
cycles += 2;
nmi_pc = 0xB62E;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b6_LB62E"); goto b6_LB62E_top; }
nmi_pc = 0xB63A;
nmi_poll("b6_LB62E");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xB63C;
nmi_poll("b6_LB62E");
WR(0x0189, A);
cycles += 4;
nmi_pc = 0xB63F;
nmi_poll("b6_LB62E");
WR(0x018A, A);
cycles += 4;
nmi_pc = 0xB642;
nmi_poll("b6_LB62E");
WR(0x018B, A);
cycles += 4;
nmi_pc = 0xB645;
nmi_poll("b6_LB62E");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xB647;
nmi_poll("b6_LB62E");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xB649;
nmi_poll("b6_LB62E");
WR(0xBE, A);
cycles += 3;
nmi_pc = 0xB64B;
nmi_poll("b6_LB62E");
A = 0x11; setZN(A);
cycles += 2;
nmi_pc = 0xB64D;
nmi_poll("b6_LB62E");
WR(0xAF, A);
cycles += 3;
nmi_pc = 0xB64F;
nmi_poll("b6_LB62E");
nmi_poll("b6_LB62E");
cycles += 3;
b6_LC475(); return;
nmi_pc = 0xB652;
nmi_poll("b6_LB62E");
}
static void __attribute__((used)) b6_LB652(void) {
nmi_pc = 0xB652;
nmi_poll("b6_LB652");
cycles += 6;
return;
nmi_pc = 0xB653;
nmi_poll("b6_LB652");
}
static void __attribute__((used)) b6_entry_B7ED(void) {
nmi_pc = 0xB7ED;
nmi_poll("b6_entry_B7ED");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xB7EF;
nmi_poll("b6_entry_B7ED");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB7F0;
nmi_poll("b6_entry_B7ED");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB7F1;
nmi_poll("b6_entry_B7ED");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB7F2;
nmi_poll("b6_entry_B7ED");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xB7F3;
nmi_poll("b6_entry_B7ED");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xB7F5;
nmi_poll("b6_entry_B7ED");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xB7F8;
nmi_poll("b6_entry_B7ED");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB7FA;
nmi_poll("b6_entry_B7ED");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b6_LB804(); return; }
nmi_pc = 0xB7FC;
nmi_poll("b6_entry_B7ED");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xB7FE;
nmi_poll("b6_entry_B7ED");
nmi_poll("b6_entry_B7ED");
cycles += 6;
stk[S] = 0xB8; S = (uint8_t)(S - 1);
stk[S] = 0x00; S = (uint8_t)(S - 1);
b6_LB285();
S = (uint8_t)(S + 2);
nmi_pc = 0xB801;
nmi_poll("b6_entry_B7ED");
nmi_pc = 0xB801;
nmi_poll("b6_entry_B7ED");
nmi_poll("b6_entry_B7ED");
cycles += 3;
b6_entry_B809(); return;
nmi_pc = 0xB804;
nmi_poll("b6_entry_B7ED");
}
static void __attribute__((used)) b6_LB804(void) {
nmi_pc = 0xB804;
nmi_poll("b6_LB804");
A = 0x07; setZN(A);
cycles += 2;
nmi_pc = 0xB806;
nmi_poll("b6_LB804");
nmi_poll("b6_LB804");
cycles += 6;
stk[S] = 0xB8; S = (uint8_t)(S - 1);
stk[S] = 0x08; S = (uint8_t)(S - 1);
b6_LB285();
S = (uint8_t)(S + 2);
nmi_pc = 0xB809;
nmi_poll("b6_LB804");
nmi_pc = 0xB809;
nmi_poll("b6_LB804");
b6_entry_B809();
return;
}
static void __attribute__((used)) b6_entry_B809(void) {
nmi_pc = 0xB809;
nmi_poll("b6_entry_B809");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xB80B;
nmi_poll("b6_entry_B809");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB80D;
nmi_poll("b6_entry_B809");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB81F(); return; }
nmi_pc = 0xB80F;
nmi_poll("b6_entry_B809");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB811;
nmi_poll("b6_entry_B809");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xB813;
nmi_poll("b6_entry_B809");
{ uint8_t _v = (uint8_t)(RD(0x1A) + 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB815;
nmi_poll("b6_entry_B809");
A = 0x22; setZN(A);
cycles += 2;
nmi_pc = 0xB817;
nmi_poll("b6_entry_B809");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xB819;
nmi_poll("b6_entry_B809");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xB81B;
nmi_poll("b6_entry_B809");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xB81D;
nmi_poll("b6_entry_B809");
{ uint8_t _v = (uint8_t)(RD(0xBF) - 1); WR(0xBF, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB81F;
nmi_poll("b6_entry_B809");
b6_LB81F();
return;
}
static void __attribute__((used)) b6_LB81F(void) {
nmi_pc = 0xB81F;
nmi_poll("b6_LB81F");
{ uint8_t _v = (uint8_t)(RD(0x04FF) - 1); WR(0x04FF, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB822;
nmi_poll("b6_LB81F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB83E(); return; }
nmi_pc = 0xB824;
nmi_poll("b6_LB81F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xB826;
nmi_poll("b6_LB81F");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xB828;
nmi_poll("b6_LB81F");
A = RD(0x04FE); setZN(A);
cycles += 4;
nmi_pc = 0xB82B;
nmi_poll("b6_LB81F");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB82D;
nmi_poll("b6_LB81F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xB82E;
nmi_poll("b6_LB81F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB82F;
nmi_poll("b6_LB81F");
A = RD((uint16_t)(0xB873 + Y)); setZN(A);
cycles += 4 + ((((0xB873 + Y) & 0xFF00) != 0xB800) ? 1 : 0);
nmi_pc = 0xB832;
nmi_poll("b6_LB81F");
WR(0x04FF, A);
cycles += 4;
nmi_pc = 0xB835;
nmi_poll("b6_LB81F");
A = RD((uint16_t)(0xB874 + Y)); setZN(A);
cycles += 4 + ((((0xB874 + Y) & 0xFF00) != 0xB800) ? 1 : 0);
nmi_pc = 0xB838;
nmi_poll("b6_LB81F");
WR(0x04FD, A);
cycles += 4;
nmi_pc = 0xB83B;
nmi_poll("b6_LB81F");
{ uint8_t _v = (uint8_t)(RD(0x04FE) + 1); WR(0x04FE, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xB83E;
nmi_poll("b6_LB81F");
b6_LB83E();
return;
}
static void __attribute__((used)) b6_LB83E(void) {
nmi_pc = 0xB83E;
nmi_poll("b6_LB83E");
A = RD(0x04FD); setZN(A);
cycles += 4;
nmi_pc = 0xB841;
nmi_poll("b6_LB83E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_entry_B854(); return; }
nmi_pc = 0xB843;
nmi_poll("b6_LB83E");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB845;
nmi_poll("b6_LB83E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LB860(); return; }
nmi_pc = 0xB847;
nmi_poll("b6_LB83E");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB849;
nmi_poll("b6_LB83E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_entry_B854(); return; }
nmi_pc = 0xB84B;
nmi_poll("b6_LB83E");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xB84D;
nmi_poll("b6_LB83E");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB84F;
nmi_poll("b6_LB83E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB850;
nmi_poll("b6_LB83E");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB852;
nmi_poll("b6_LB83E");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xB854;
nmi_poll("b6_LB83E");
b6_entry_B854();
return;
}
static void __attribute__((used)) b6_entry_B854(void) {
nmi_pc = 0xB854;
nmi_poll("b6_entry_B854");
nmi_poll("b6_entry_B854");
cycles += 6;
stk[S] = 0xB8; S = (uint8_t)(S - 1);
stk[S] = 0x56; S = (uint8_t)(S - 1);
b6_LE1BC();
S = (uint8_t)(S + 2);
nmi_pc = 0xB857;
nmi_poll("b6_entry_B854");
nmi_pc = 0xB857;
nmi_poll("b6_entry_B854");
b6_LB857();
return;
}
static void __attribute__((used)) b6_LB857(void) {
nmi_pc = 0xB857;
nmi_poll("b6_LB857");
nmi_poll("b6_LB857");
cycles += 6;
stk[S] = 0xB8; S = (uint8_t)(S - 1);
stk[S] = 0x59; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0xB85A;
nmi_poll("b6_LB857");
nmi_pc = 0xB85A;
nmi_poll("b6_LB857");
nmi_poll("b6_LB857");
cycles += 6;
stk[S] = 0xB8; S = (uint8_t)(S - 1);
stk[S] = 0x5C; S = (uint8_t)(S - 1);
b6_LC484();
S = (uint8_t)(S + 2);
nmi_pc = 0xB85D;
nmi_poll("b6_LB857");
nmi_pc = 0xB85D;
nmi_poll("b6_LB857");
nmi_poll("b6_LB857");
cycles += 3;
b6_entry_B088(); return;
nmi_pc = 0xB860;
nmi_poll("b6_LB857");
}
static void __attribute__((used)) b6_LB860(void) {
nmi_pc = 0xB860;
nmi_poll("b6_LB860");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xB863;
nmi_poll("b6_LB860");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB865;
nmi_poll("b6_LB860");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB857(); return; }
nmi_pc = 0xB867;
nmi_poll("b6_LB860");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xB869;
nmi_poll("b6_LB860");
nmi_poll("b6_LB860");
cycles += 6;
stk[S] = 0xB8; S = (uint8_t)(S - 1);
stk[S] = 0x6B; S = (uint8_t)(S - 1);
b6_LA460();
S = (uint8_t)(S + 2);
nmi_pc = 0xB86C;
nmi_poll("b6_LB860");
nmi_pc = 0xB86C;
nmi_poll("b6_LB860");
A = RD(0x00); setZN(A);
cycles += 3;
nmi_pc = 0xB86E;
nmi_poll("b6_LB860");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xB870;
nmi_poll("b6_LB860");
nmi_poll("b6_LB860");
cycles += 3;
b6_entry_B854(); return;
nmi_pc = 0xB873;
nmi_poll("b6_LB860");
}
static void __attribute__((used)) b6_entry_B90B(void) {
nmi_pc = 0xB90B;
nmi_poll("b6_entry_B90B");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0xB90D;
nmi_poll("b6_entry_B90B");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB90F;
nmi_poll("b6_entry_B90B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_entry_B929(); return; }
nmi_pc = 0xB911;
nmi_poll("b6_entry_B90B");
{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB913;
nmi_poll("b6_entry_B90B");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xB915;
nmi_poll("b6_entry_B90B");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB917;
nmi_poll("b6_entry_B90B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_entry_B929(); return; }
nmi_pc = 0xB919;
nmi_poll("b6_entry_B90B");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xB91B;
nmi_poll("b6_entry_B90B");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB91D;
nmi_poll("b6_entry_B90B");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB91E;
nmi_poll("b6_entry_B90B");
A = RD((uint16_t)(0xB969 + Y)); setZN(A);
cycles += 4 + ((((0xB969 + Y) & 0xFF00) != 0xB900) ? 1 : 0);
nmi_pc = 0xB921;
nmi_poll("b6_entry_B90B");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xB923;
nmi_poll("b6_entry_B90B");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xB925;
nmi_poll("b6_entry_B90B");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xB927;
nmi_poll("b6_entry_B90B");
{ uint8_t _v = (uint8_t)(RD(0x1D) + 1); WR(0x1D, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB929;
nmi_poll("b6_entry_B90B");
b6_entry_B929();
return;
}
static void __attribute__((used)) b6_entry_B929(void) {
nmi_pc = 0xB929;
nmi_poll("b6_entry_B929");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xB92C;
nmi_poll("b6_entry_B929");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB92E;
nmi_poll("b6_entry_B929");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LB93E(); return; }
nmi_pc = 0xB930;
nmi_poll("b6_entry_B929");
A = 0xDB; setZN(A);
cycles += 2;
nmi_pc = 0xB932;
nmi_poll("b6_entry_B929");
nmi_poll("b6_entry_B929");
cycles += 6;
stk[S] = 0xB9; S = (uint8_t)(S - 1);
stk[S] = 0x34; S = (uint8_t)(S - 1);
b6_LE46C();
S = (uint8_t)(S + 2);
nmi_pc = 0xB935;
nmi_poll("b6_entry_B929");
nmi_pc = 0xB935;
nmi_poll("b6_entry_B929");
Y = RD(0x04FC); setZN(Y);
cycles += 4;
nmi_pc = 0xB938;
nmi_poll("b6_entry_B929");
A = RD((uint16_t)(0xB959 + Y)); setZN(A);
cycles += 4 + ((((0xB959 + Y) & 0xFF00) != 0xB900) ? 1 : 0);
nmi_pc = 0xB93B;
nmi_poll("b6_entry_B929");
nmi_poll("b6_entry_B929");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0xB93E;
nmi_poll("b6_entry_B929");
}
static void __attribute__((used)) b6_LB93E(void) {
nmi_pc = 0xB93E;
nmi_poll("b6_LB93E");
Y = RD(0x04FC); setZN(Y);
cycles += 4;
nmi_pc = 0xB941;
nmi_poll("b6_LB93E");
A = RD((uint16_t)(0xB959 + Y)); setZN(A);
cycles += 4 + ((((0xB959 + Y) & 0xFF00) != 0xB900) ? 1 : 0);
nmi_pc = 0xB944;
nmi_poll("b6_LB93E");
nmi_poll("b6_LB93E");
cycles += 6;
stk[S] = 0xB9; S = (uint8_t)(S - 1);
stk[S] = 0x46; S = (uint8_t)(S - 1);
b6_LE46C();
S = (uint8_t)(S + 2);
nmi_pc = 0xB947;
nmi_poll("b6_LB93E");
nmi_pc = 0xB947;
nmi_poll("b6_LB93E");
A = 0xDB; setZN(A);
cycles += 2;
nmi_pc = 0xB949;
nmi_poll("b6_LB93E");
nmi_poll("b6_LB93E");
cycles += 3;
b6_LE46C(); return;
nmi_pc = 0xB94C;
nmi_poll("b6_LB93E");
}
static void __attribute__((used)) b6_entry_B9D1(void) {
nmi_pc = 0xB9D1;
nmi_poll("b6_entry_B9D1");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xB9D3;
nmi_poll("b6_entry_B9D1");
{ uint8_t _v = (uint8_t)(RD(0x1C) + 1); WR(0x1C, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xB9D5;
nmi_poll("b6_entry_B9D1");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB9D7;
nmi_poll("b6_entry_B9D1");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB9D8;
nmi_poll("b6_entry_B9D1");
A = RD(0x0168); setZN(A);
cycles += 4;
nmi_pc = 0xB9DB;
nmi_poll("b6_entry_B9D1");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xB9DD;
nmi_poll("b6_entry_B9D1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LB9E4(); return; }
nmi_pc = 0xB9DF;
nmi_poll("b6_entry_B9D1");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xB9E0;
nmi_poll("b6_entry_B9D1");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xB9E1;
nmi_poll("b6_entry_B9D1");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xB9E3;
nmi_poll("b6_entry_B9D1");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xB9E4;
nmi_poll("b6_entry_B9D1");
b6_LB9E4();
return;
}
static void __attribute__((used)) b6_LB9E4(void) {
nmi_pc = 0xB9E4;
nmi_poll("b6_LB9E4");
A = RD((uint16_t)(0xB9F3 + Y)); setZN(A);
cycles += 4 + ((((0xB9F3 + Y) & 0xFF00) != 0xB900) ? 1 : 0);
nmi_pc = 0xB9E7;
nmi_poll("b6_LB9E4");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b6_LB9EC(); return; }
nmi_pc = 0xB9E9;
nmi_poll("b6_LB9E4");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xB9EB;
nmi_poll("b6_LB9E4");
cycles += 6;
return;
nmi_pc = 0xB9EC;
nmi_poll("b6_LB9E4");
}
static void __attribute__((used)) b6_LB9EC(void) {
nmi_pc = 0xB9EC;
nmi_poll("b6_LB9EC");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xB9EE;
nmi_poll("b6_LB9EC");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xB9F0;
nmi_poll("b6_LB9EC");
nmi_poll("b6_LB9EC");
cycles += 3;
b6_entry_B9D1(); return;
nmi_pc = 0xB9F3;
nmi_poll("b6_LB9EC");
}
static void __attribute__((used)) b6_entry_BA33(void) {
nmi_pc = 0xBA33;
nmi_poll("b6_entry_BA33");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xBA35;
nmi_poll("b6_entry_BA33");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xBA37;
nmi_poll("b6_entry_BA33");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xBA39;
nmi_poll("b6_entry_BA33");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xBA3B;
nmi_poll("b6_entry_BA33");
nmi_poll("b6_entry_BA33");
cycles += 6;
stk[S] = 0xBA; S = (uint8_t)(S - 1);
stk[S] = 0x3D; S = (uint8_t)(S - 1);
b6_entry_AD3E();
S = (uint8_t)(S + 2);
nmi_pc = 0xBA3E;
nmi_poll("b6_entry_BA33");
nmi_pc = 0xBA3E;
nmi_poll("b6_entry_BA33");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0xBA41;
nmi_poll("b6_entry_BA33");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LBA6B(); return; }
nmi_pc = 0xBA43;
nmi_poll("b6_entry_BA33");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0xBA45;
nmi_poll("b6_entry_BA33");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b6_LBA5E(); return; }
nmi_pc = 0xBA47;
nmi_poll("b6_entry_BA33");
X = 0x10; setZN(X);
cycles += 2;
nmi_pc = 0xBA49;
nmi_poll("b6_entry_BA33");
Y = 0x36; setZN(Y);
cycles += 2;
nmi_pc = 0xBA4B;
nmi_poll("b6_entry_BA33");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xBA4C;
nmi_poll("b6_entry_BA33");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LBA55(); return; }
nmi_pc = 0xBA4E;
nmi_poll("b6_entry_BA33");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xBA4F;
nmi_poll("b6_entry_BA33");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LBA55(); return; }
nmi_pc = 0xBA51;
nmi_poll("b6_entry_BA33");
X = 0x20; setZN(X);
cycles += 2;
nmi_pc = 0xBA53;
nmi_poll("b6_entry_BA33");
Y = 0x20; setZN(Y);
cycles += 2;
nmi_pc = 0xBA55;
nmi_poll("b6_entry_BA33");
b6_LBA55();
return;
}
static void __attribute__((used)) b6_LBA55(void) {
nmi_pc = 0xBA55;
nmi_poll("b6_LBA55");
WR(0x0182, X);
cycles += 4;
nmi_pc = 0xBA58;
nmi_poll("b6_LBA55");
WR(0x0189, Y);
cycles += 4;
nmi_pc = 0xBA5B;
nmi_poll("b6_LBA55");
WR(0xF0, X);
cycles += 3;
nmi_pc = 0xBA5D;
nmi_poll("b6_LBA55");
cycles += 6;
return;
nmi_pc = 0xBA5E;
nmi_poll("b6_LBA55");
}
static void __attribute__((used)) b6_LBA5E(void) {
nmi_pc = 0xBA5E;
nmi_poll("b6_LBA5E");
X = 0x10; setZN(X);
cycles += 2;
nmi_pc = 0xBA60;
nmi_poll("b6_LBA5E");
Y = 0x36; setZN(Y);
cycles += 2;
nmi_pc = 0xBA62;
nmi_poll("b6_LBA5E");
WR(0x0182, X);
cycles += 4;
nmi_pc = 0xBA65;
nmi_poll("b6_LBA5E");
WR(0x0189, Y);
cycles += 4;
nmi_pc = 0xBA68;
nmi_poll("b6_LBA5E");
WR(0xF0, X);
cycles += 3;
nmi_pc = 0xBA6A;
nmi_poll("b6_LBA5E");
cycles += 6;
return;
nmi_pc = 0xBA6B;
nmi_poll("b6_LBA5E");
}
static void __attribute__((used)) b6_LBA6B(void) {
nmi_pc = 0xBA6B;
nmi_poll("b6_LBA6B");
{ uint8_t _v = (uint8_t)(RD(0x1A) + 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xBA6D;
nmi_poll("b6_LBA6B");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xBA6F;
nmi_poll("b6_LBA6B");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xBA71;
nmi_poll("b6_LBA6B");
nmi_poll("b6_LBA6B");
cycles += 3;
b6_entry_B2D1(); return;
nmi_pc = 0xBA74;
nmi_poll("b6_LBA6B");
}
static void __attribute__((used)) b6_entry_BB81(void) {
nmi_pc = 0xBB81;
nmi_poll("b6_entry_BB81");
nmi_poll("b6_entry_BB81");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0x83; S = (uint8_t)(S - 1);
b6_LBBFD();
S = (uint8_t)(S + 2);
nmi_pc = 0xBB84;
nmi_poll("b6_entry_BB81");
nmi_pc = 0xBB84;
nmi_poll("b6_entry_BB81");
{ uint8_t _v = (uint8_t)(RD(0x1B) - 1); WR(0x1B, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xBB86;
nmi_poll("b6_entry_BB81");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LBB91(); return; }
nmi_pc = 0xBB88;
nmi_poll("b6_entry_BB81");
nmi_poll("b6_entry_BB81");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0x8A; S = (uint8_t)(S - 1);
b6_entry_A3E4();
S = (uint8_t)(S + 2);
nmi_pc = 0xBB8B;
nmi_poll("b6_entry_BB81");
nmi_pc = 0xBB8B;
nmi_poll("b6_entry_BB81");
{ uint8_t _v = (uint8_t)(RD(0x1A) - 1); WR(0x1A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xBB8D;
nmi_poll("b6_entry_BB81");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xBB8F;
nmi_poll("b6_entry_BB81");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xBB91;
nmi_poll("b6_entry_BB81");
b6_LBB91();
return;
}
static void __attribute__((used)) b6_LBB91(void) {
nmi_pc = 0xBB91;
nmi_poll("b6_LBB91");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xBB93;
nmi_poll("b6_LBB91");
{ uint8_t _m = 0x18; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xBB95;
nmi_poll("b6_LBB91");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LBB9F(); return; }
nmi_pc = 0xBB97;
nmi_poll("b6_LBB91");
nmi_poll("b6_LBB91");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0x99; S = (uint8_t)(S - 1);
b6_entry_87B3();
S = (uint8_t)(S + 2);
nmi_pc = 0xBB9A;
nmi_poll("b6_LBB91");
nmi_pc = 0xBB9A;
nmi_poll("b6_LBB91");
Y = 0x20; setZN(Y);
cycles += 2;
nmi_pc = 0xBB9C;
nmi_poll("b6_LBB91");
nmi_poll("b6_LBB91");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0x9E; S = (uint8_t)(S - 1);
b6_LA485();
S = (uint8_t)(S + 2);
nmi_pc = 0xBB9F;
nmi_poll("b6_LBB91");
nmi_pc = 0xBB9F;
nmi_poll("b6_LBB91");
b6_LBB9F();
return;
}
static void __attribute__((used)) b6_LBB9F(void) {
nmi_pc = 0xBB9F;
nmi_poll("b6_LBB9F");
X = 0x04; setZN(X);
cycles += 2;
nmi_pc = 0xBBA1;
nmi_poll("b6_LBB9F");
nmi_poll("b6_LBB9F");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0xA3; S = (uint8_t)(S - 1);
b6_LE1AA();
S = (uint8_t)(S + 2);
nmi_pc = 0xBBA4;
nmi_poll("b6_LBB9F");
nmi_pc = 0xBBA4;
nmi_poll("b6_LBB9F");
nmi_poll("b6_LBB9F");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0xA6; S = (uint8_t)(S - 1);
b6_LCD88();
S = (uint8_t)(S + 2);
nmi_pc = 0xBBA7;
nmi_poll("b6_LBB9F");
nmi_pc = 0xBBA7;
nmi_poll("b6_LBB9F");
nmi_poll("b6_LBB9F");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0xA9; S = (uint8_t)(S - 1);
b6_LCE18();
S = (uint8_t)(S + 2);
nmi_pc = 0xBBAA;
nmi_poll("b6_LBB9F");
nmi_pc = 0xBBAA;
nmi_poll("b6_LBB9F");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xBBAC;
nmi_poll("b6_LBB9F");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xBBAE;
nmi_poll("b6_LBB9F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b6_LBBB8(); return; }
nmi_pc = 0xBBB0;
nmi_poll("b6_LBB9F");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xBBB2;
nmi_poll("b6_LBB9F");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b6_LBBB8(); return; }
nmi_pc = 0xBBB4;
nmi_poll("b6_LBB9F");
A = 0xCD; setZN(A);
cycles += 2;
nmi_pc = 0xBBB6;
nmi_poll("b6_LBB9F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LBBBA(); return; }
nmi_pc = 0xBBB8;
nmi_poll("b6_LBB9F");
b6_LBBB8();
return;
}
static void __attribute__((used)) b6_LBBB8(void) {
nmi_pc = 0xBBB8;
nmi_poll("b6_LBBB8");
A = 0xCC; setZN(A);
cycles += 2;
nmi_pc = 0xBBBA;
nmi_poll("b6_LBBB8");
b6_LBBBA();
return;
}
static void __attribute__((used)) b6_LBBBA(void) {
nmi_pc = 0xBBBA;
nmi_poll("b6_LBBBA");
nmi_poll("b6_LBBBA");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0xBC; S = (uint8_t)(S - 1);
b6_LE461();
S = (uint8_t)(S + 2);
nmi_pc = 0xBBBD;
nmi_poll("b6_LBBBA");
nmi_pc = 0xBBBD;
nmi_poll("b6_LBBBA");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xBBBF;
nmi_poll("b6_LBBBA");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xBBC1;
nmi_poll("b6_LBBBA");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xBBC3;
nmi_poll("b6_LBBBA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xBBC5;
nmi_poll("b6_LBBBA");
nmi_poll("b6_LBBBA");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0xC7; S = (uint8_t)(S - 1);
b6_entry_AD3E();
S = (uint8_t)(S + 2);
nmi_pc = 0xBBC8;
nmi_poll("b6_LBBBA");
nmi_pc = 0xBBC8;
nmi_poll("b6_LBBBA");
A = RD(0x017D); setZN(A);
cycles += 4;
nmi_pc = 0xBBCB;
nmi_poll("b6_LBBBA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LBBEA(); return; }
nmi_pc = 0xBBCD;
nmi_poll("b6_LBBBA");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xBBCF;
nmi_poll("b6_LBBBA");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xBBD0;
nmi_poll("b6_LBBBA");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xBBD2;
nmi_poll("b6_LBBBA");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xBBD4;
nmi_poll("b6_LBBBA");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xBBD6;
nmi_poll("b6_LBBBA");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xBBD8;
nmi_poll("b6_LBBBA");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xBBDA;
nmi_poll("b6_LBBBA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xBBDC;
nmi_poll("b6_LBBBA");
nmi_poll("b6_LBBBA");
cycles += 6;
stk[S] = 0xBB; S = (uint8_t)(S - 1);
stk[S] = 0xDE; S = (uint8_t)(S - 1);
b6_LE79F();
S = (uint8_t)(S + 2);
nmi_pc = 0xBBDF;
nmi_poll("b6_LBBBA");
nmi_pc = 0xBBDF;
nmi_poll("b6_LBBBA");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xBBE1;
nmi_poll("b6_LBBBA");
WR(0x00, A);
cycles += 3;
nmi_pc = 0xBBE3;
nmi_poll("b6_LBBBA");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xBBE5;
nmi_poll("b6_LBBBA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xBBE7;
nmi_poll("b6_LBBBA");
nmi_poll("b6_LBBBA");
cycles += 3;
b6_LE7D2(); return;
nmi_pc = 0xBBEA;
nmi_poll("b6_LBBBA");
}
static void __attribute__((used)) b6_LBBEA(void) {
nmi_pc = 0xBBEA;
nmi_poll("b6_LBBEA");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xBBEC;
nmi_poll("b6_LBBEA");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xBBEE;
nmi_poll("b6_LBBEA");
A = 0x22; setZN(A);
cycles += 2;
nmi_pc = 0xBBF0;
nmi_poll("b6_LBBEA");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xBBF2;
nmi_poll("b6_LBBEA");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xBBF4;
nmi_poll("b6_LBBEA");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xBBF6;
nmi_poll("b6_LBBEA");
X = 0x05; setZN(X);
cycles += 2;
nmi_pc = 0xBBF8;
nmi_poll("b6_LBBEA");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xBBFA;
nmi_poll("b6_LBBEA");
nmi_poll("b6_LBBEA");
cycles += 3;
b6_entry_B2D1(); return;
nmi_pc = 0xBBFD;
nmi_poll("b6_LBBEA");
}
static void __attribute__((used)) b6_LBBFD(void) {
nmi_pc = 0xBBFD;
nmi_poll("b6_LBBFD");
{ uint8_t _v = (uint8_t)(RD(0x1D) + 1); WR(0x1D, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xBBFF;
nmi_poll("b6_LBBFD");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xBC01;
nmi_poll("b6_LBBFD");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xBC03;
nmi_poll("b6_LBBFD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b6_LBC14(); return; }
nmi_pc = 0xBC05;
nmi_poll("b6_LBBFD");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xBC07;
nmi_poll("b6_LBBFD");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xBC08;
nmi_poll("b6_LBBFD");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xBC09;
nmi_poll("b6_LBBFD");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xBC0B;
nmi_poll("b6_LBBFD");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xBC0C;
nmi_poll("b6_LBBFD");
A = RD((uint16_t)(0xBC15 + Y)); setZN(A);
cycles += 4 + ((((0xBC15 + Y) & 0xFF00) != 0xBC00) ? 1 : 0);
nmi_pc = 0xBC0F;
nmi_poll("b6_LBBFD");
WR(0x019D, A);
cycles += 4;
nmi_pc = 0xBC12;
nmi_poll("b6_LBBFD");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xBC14;
nmi_poll("b6_LBBFD");
b6_LBC14();
return;
}
static void __attribute__((used)) b6_LBC14(void) {
nmi_pc = 0xBC14;
nmi_poll("b6_LBC14");
cycles += 6;
return;
nmi_pc = 0xBC15;
nmi_poll("b6_LBC14");
}
static void b6_LC475(void) { __builtin_trap(); }
static void b6_LC484(void) { __builtin_trap(); }
static void b6_LC86E(void) { __builtin_trap(); }
static void b6_LCB4E(void) { __builtin_trap(); }
static void b6_LCD36(void)
{ b7_entry_CD36(); }
static void b6_LCD88(void) { __builtin_trap(); }
static void b6_LCE18(void) { __builtin_trap(); }
static void b6_LCE4D(void) { __builtin_trap(); }
static void b6_LE1A4(void) { __builtin_trap(); }
static void b6_LE1AA(void) { __builtin_trap(); }
static void b6_LE1BC(void) { __builtin_trap(); }
static void b6_LE1C5(void) { __builtin_trap(); }
static void b6_LE25D(void) { __builtin_trap(); }
static void b6_LE2AE(void) { __builtin_trap(); }
static void b6_LE461(void) { __builtin_trap(); }
static void b6_LE46C(void) { __builtin_trap(); }
static void b6_LE65F(void) { __builtin_trap(); }
static void b6_LE72A(void) { __builtin_trap(); }
static void b6_LE747(void) { __builtin_trap(); }
static void b6_LE79F(void) { __builtin_trap(); }
static void b6_LE7D2(void) { __builtin_trap(); }
static void b6_LE85D(void) { __builtin_trap(); }
static void b6_LE8CE(void) { __builtin_trap(); }
static void b6_LEA06(void) { __builtin_trap(); }
static void b6_LEA67(void) { __builtin_trap(); }
