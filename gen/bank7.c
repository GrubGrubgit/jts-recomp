#include "runtime.h"
static void b7_LC00E(void);
static void b7_LC013(void);
static void b7_LC081(void);
static void b7_LC0C9(void);
static void b7_LC0D8(void);
static void b7_LC0F6(void);
static void b7_LC0F8(void);
static void b7_LC10D(void);
static void b7_LC117(void);
static void b7_LC140(void);
static void b7_LC141(void);
static void b7_LC1D2(void);
static void b7_LC1E9(void);
static void b7_LC1EA(void);
static void b7_LC1F7(void);
static void b7_LC224(void);
static void b7_LC23E(void);
static void b7_LC24D(void);
static void b7_LC258(void);
static void b7_LC291(void);
static void b7_LC298(void);
static void b7_LC2A1(void);
static void b7_LC2B1(void);
static void b7_LC301(void);
static void b7_LC320(void);
static void b7_LC324(void);
static void b7_LC325(void);
static void b7_LC332(void);
static void b7_LC389(void);
static void b7_LC38B(void);
static void b7_LC3B6(void);
static void b7_LC3B7(void);
static void b7_LC3CA(void);
static void b7_LC3D3(void);
static void b7_LC3DB(void);
static void b7_LC417(void);
static void b7_LC419(void);
static void b7_LC444(void);
static void b7_LC445(void);
static void b7_LC455(void);
static void b7_LC4A2(void);
static void b7_LC4B7(void);
static void b7_LC4D2(void);
static void b7_LC4F8(void);
static void b7_LC6ED(void);
static void b7_LC70D(void);
static void b7_LC753(void);
static void b7_LC75F(void);
static void b7_LC776(void);
static void b7_LC789(void);
static void b7_LC79C(void);
static void b7_LC7A0(void);
static void b7_LC7CE(void);
static void b7_LC7D2(void);
static void b7_LC7FE(void);
static void b7_LC84B(void);
static void b7_LC892(void);
static void b7_LC8B1(void);
static void b7_LC8B6(void);
static void b7_LC8C3(void);
static void b7_LC8DA(void);
static void b7_LC8E1(void);
static void b7_LC8FC(void);
static void b7_LC913(void);
static void b7_LC92E(void);
static void b7_LC93A(void);
static void b7_LC93E(void);
static void b7_LC948(void);
static void b7_LC950(void);
static void b7_LC96F(void);
static void b7_LC97B(void);
static void b7_LC97F(void);
static void b7_LC98C(void);
static void b7_LC997(void);
static void b7_LC9A4(void);
static void b7_LC9B0(void);
static void b7_LC9B4(void);
static void b7_LC9C2(void);
static void b7_LC9C7(void);
static void b7_LCA18(void);
static void b7_LCB14(void);
static void b7_LCB27(void);
static void b7_LCB3D(void);
static void b7_LCB42(void);
static void b7_LCB5A(void);
static void b7_LCB62(void);
static void b7_LCB6B(void);
static void b7_LCB7A(void);
static void b7_LCB82(void);
static void b7_LCB96(void);
static void b7_LCBD4(void);
static void b7_LCC0A(void);
static void b7_LCC1A(void);
static void b7_LCC22(void);
static void b7_LCC26(void);
static void b7_LCC46(void);
static void b7_LCC4C(void);
static void b7_LCC58(void);
static void b7_LCC63(void);
static void b7_LCC75(void);
static void b7_LCC79(void);
static void b7_LCC87(void);
static void b7_LCC97(void);
static void b7_LCC9F(void);
static void b7_LCCA3(void);
static void b7_LCCAD(void);
static void b7_LCDBE(void);
static void b7_LCDC4(void);
static void b7_LCDCF(void);
static void b7_LCDFA(void);
static void b7_LCE00(void);
static void b7_LCE0B(void);
static void b7_LCE0C(void);
static void b7_LCE23(void);
static void b7_LCE25(void);
static void b7_LCE34(void);
static void b7_LCE40(void);
static void b7_LCE7B(void);
static void b7_LCE81(void);
static void b7_LCE93(void);
static void b7_LCE9A(void);
static void b7_LCE9C(void);
static void b7_LCEA9(void);
static void b7_LCEB3(void);
static void b7_LCEB5(void);
static void b7_LCEC6(void);
static void b7_LCED9(void);
static void b7_LCEF7(void);
static void b7_LCF01(void);
static void b7_LCF02(void);
static void b7_LCF21(void);
static void b7_LCF3C(void);
static void b7_LCF4E(void);
static void b7_LCF6A(void);
static void b7_LCF76(void);
static void b7_LCF86(void);
static void b7_LCFA0(void);
static void b7_LCFA3(void);
static void b7_LCFB0(void);
static void b7_LCFB8(void);
static void b7_LCFD3(void);
static void b7_LCFD8(void);
static void b7_LCFDB(void);
static void b7_LCFDE(void);
static void b7_LCFF0(void);
static void b7_LD1F5(void);
static void b7_LD20E(void);
static void b7_LD25F(void);
static void b7_LD267(void);
static void b7_LD30E(void);
static void b7_LD328(void);
static void b7_LD341(void);
static void b7_LD362(void);
static void b7_LD3E5(void);
static void b7_LD3EC(void);
static void b7_LD408(void);
static void b7_LD412(void);
static void b7_LD41B(void);
static void b7_LD41E(void);
static void b7_LD47A(void);
static void b7_LD47F(void);
static void b7_LD4C2(void);
static void b7_LD4C4(void);
static void b7_LD4E3(void);
static void b7_LD4ED(void);
static void b7_LD4F0(void);
static void b7_LD4F2(void);
static void b7_LD51A(void);
static void b7_LD595(void);
static void b7_LD59B(void);
static void b7_LD5A7(void);
static void b7_LD5B5(void);
static void b7_LD5CB(void);
static void b7_LD5EB(void);
static void b7_LD5FF(void);
static void b7_LD603(void);
static void b7_LD605(void);
static void b7_LD621(void);
static void b7_LD627(void);
static void b7_LD629(void);
static void b7_LD64E(void);
static void b7_LD655(void);
static void b7_LD662(void);
static void b7_LD664(void);
static void b7_LD677(void);
static void b7_LD6A5(void);
static void b7_LD6A7(void);
static void b7_LD6BC(void);
static void b7_LD6D6(void);
static void b7_LD6F1(void);
static void b7_LD6F4(void);
static void b7_LD703(void);
static void b7_LD708(void);
static void b7_LD71F(void);
static void b7_LD728(void);
static void b7_LD74F(void);
static void b7_LD770(void);
static void b7_LD776(void);
static void b7_LD7A3(void);
static void b7_LD7C2(void);
static void b7_LD7D7(void);
static void b7_LD845(void);
static void b7_LD851(void);
static void b7_LD85E(void);
static void b7_LD87E(void);
static void b7_LDA5B(void);
static void b7_LDA9E(void);
static void b7_LDAB1(void);
static void b7_LDAD8(void);
static void b7_LDADC(void);
static void b7_LDAE6(void);
static void b7_LDB00(void);
static void b7_LDB23(void);
static void b7_LDB4A(void);
static void b7_LDB5E(void);
static void b7_LDBB0(void);
static void b7_LDBBB(void);
static void b7_LDBE2(void);
static void b7_LDBF5(void);
static void b7_LDC02(void);
static void b7_LDC0E(void);
static void b7_LDC12(void);
static void b7_LDC19(void);
static void b7_LDC60(void);
static void b7_LDCAC(void);
static void b7_LDCC2(void);
static void b7_LDCC3(void);
static void b7_LDCE9(void);
static void b7_LDCFA(void);
static void b7_LDD0A(void);
static void b7_LDE7A(void);
static void b7_LDE86(void);
static void b7_LDE8F(void);
static void b7_LDEBC(void);
static void b7_LDEC4(void);
static void b7_LDEF0(void);
static void b7_LDEF2(void);
static void b7_LDF06(void);
static void b7_LDF17(void);
static void b7_LDF41(void);
static void b7_LDF45(void);
static void b7_LDF47(void);
static void b7_LDF59(void);
static void b7_LDF5B(void);
static void b7_LDF77(void);
static void b7_LDF7A(void);
static void b7_LDF8E(void);
static void b7_LDF8F(void);
static void b7_LDFA4(void);
static void b7_LDFDE(void);
static void b7_LDFEA(void);
static void b7_LDFEB(void);
static void b7_LE01A(void);
static void b7_LE035(void);
static void b7_LE03C(void);
static void b7_LE057(void);
static void b7_LE0D5(void);
static void b7_LE13E(void);
static void b7_LE14B(void);
static void b7_LE1EF(void);
static void b7_LE1F1(void);
static void b7_LE214(void);
static void b7_LE217(void);
static void b7_LE228(void);
static void b7_LE22A(void);
static void b7_LE23E(void);
static void b7_LE240(void);
static void b7_LE256(void);
static void b7_LE258(void);
static void b7_LE2FF(void);
static void b7_LE356(void);
static void b7_LE46B(void);
static void b7_LE495(void);
static void b7_LE49D(void);
static void b7_LE4D7(void);
static void b7_LE4F6(void);
static void b7_LE4FA(void);
static void b7_LE4FC(void);
static void b7_LE50D(void);
static void b7_LE50F(void);
static void b7_LE515(void);
static void b7_LE519(void);
static void b7_LE51B(void);
static void b7_LE51F(void);
static void b7_LE538(void);
static void b7_LE543(void);
static void b7_LE545(void);
static void b7_LE554(void);
static void b7_LE556(void);
static void b7_LE560(void);
static void b7_LE568(void);
static void b7_LE56F(void);
static void b7_LE573(void);
static void b7_LE577(void);
static void b7_LE5A4(void);
static void b7_LE5A9(void);
static void b7_LE5B9(void);
static void b7_LE5C9(void);
static void b7_LE5CB(void);
static void b7_LE5DC(void);
static void b7_LE5DE(void);
static void b7_LE5E7(void);
static void b7_LE5EB(void);
static void b7_LE5FA(void);
static void b7_LE5FE(void);
static void b7_LE607(void);
static void b7_LE60B(void);
static void b7_LE60D(void);
static void b7_LE61E(void);
static void b7_LE61F(void);
static void b7_LE633(void);
static void b7_LE637(void);
static void b7_LE640(void);
static void b7_LE644(void);
static void b7_LE653(void);
static void b7_LE657(void);
static void b7_LE65D(void);
static void b7_LE673(void);
static void b7_LE677(void);
static void b7_LE678(void);
static void b7_LE68F(void);
static void b7_LE69F(void);
static void b7_LE6BA(void);
static void b7_LE734(void);
static void b7_LE744(void);
static void b7_LE746(void);
static void b7_LE751(void);
static void b7_LE780(void);
static void b7_LE785(void);
static void b7_LE795(void);
static void b7_LE797(void);
static void b7_LE7A9(void);
static void b7_LE7CA(void);
static void b7_LE7F5(void);
static void b7_LE803(void);
static void b7_LE82A(void);
static void b7_LE82C(void);
static void b7_LE841(void);
static void b7_LE846(void);
static void b7_LE85A(void);
static void b7_LE870(void);
static void b7_LE879(void);
static void b7_LE889(void);
static void b7_LE895(void);
static void b7_LE8B7(void);
static void b7_LE8C0(void);
static void b7_LE8CD(void);
static void b7_LE8DE(void);
static void b7_LE8F4(void);
static void b7_LE905(void);
static void b7_LE90B(void);
static void b7_LE91B(void);
static void b7_LE91D(void);
static void b7_LE94B(void);
static void b7_LE94D(void);
static void b7_LEA31(void);
static void b7_LEA33(void);
static void b7_LEA36(void);
static void b7_LEA42(void);
static void b7_LEA43(void);
static void b7_LEA61(void);
static void b7_LEA63(void);
static void b7_entry_C000(void);
static void b7_entry_C070(void);
static void b7_entry_C089(void);
static void b7_entry_C09A(void);
static void b7_entry_C0A9(void);
static void b7_entry_C0AF(void);
static void b7_entry_C0B2(void);
static void b7_entry_C0B9(void);
static void b7_entry_C0DD(void);
static void b7_entry_C0FB(void);
static void b7_entry_C11D(void);
static void b7_entry_C137(void);
static void b7_entry_C151(void);
static void b7_entry_C152(void);
static void b7_entry_C155(void);
static void b7_entry_C15A(void);
static void b7_entry_C15C(void);
static void b7_entry_C15E(void);
static void b7_entry_C160(void);
static void b7_entry_C162(void);
static void b7_entry_C164(void);
static void b7_entry_C166(void);
static void b7_entry_C169(void);
static void b7_entry_C16B(void);
static void b7_entry_C16E(void);
static void b7_entry_C171(void);
static void b7_entry_C174(void);
static void b7_entry_C177(void);
static void b7_entry_C179(void);
static void b7_entry_C17C(void);
static void b7_entry_C17E(void);
static void b7_entry_C181(void);
static void b7_entry_C184(void);
static void b7_entry_C186(void);
static void b7_entry_C189(void);
static void b7_entry_C18B(void);
static void b7_entry_C18E(void);
static void b7_entry_C190(void);
static void b7_entry_C193(void);
static void b7_entry_C195(void);
static void b7_entry_C198(void);
static void b7_entry_C19B(void);
static void b7_entry_C19D(void);
static void b7_entry_C19F(void);
static void b7_entry_C1A1(void);
static void b7_entry_C1A3(void);
static void b7_entry_C1A5(void);
static void b7_entry_C1A8(void);
static void b7_entry_C1AA(void);
static void b7_entry_C1AC(void);
static void b7_entry_C1BA(void);
static void b7_entry_C1BC(void);
static void b7_entry_C1BE(void);
static void b7_entry_C1C1(void);
static void b7_entry_C1C3(void);
static void b7_entry_C1C5(void);
static void b7_entry_C1C7(void);
static void b7_entry_C1CA(void);
static void b7_entry_C1CD(void);
static void b7_entry_C1DC(void);
static void b7_entry_C1FC(void);
static void b7_entry_C21F(void);
static void b7_entry_C283(void);
static void b7_entry_C2A2(void);
static void b7_entry_C302(void);
static void b7_entry_C339(void);
static void b7_entry_C37D(void);
static void b7_entry_C3FD(void);
static void b7_entry_C40B(void);
static void b7_entry_C475(void);
static void b7_entry_C484(void);
static void b7_entry_C49E(void);
static void b7_entry_C4D5(void);
static void b7_entry_C4DE(void);
static void b7_entry_C5C4(void);
static void b7_entry_C6D7(void);
static void b7_entry_C723(void);
static void b7_entry_C739(void);
static void b7_entry_C77D(void);
static void b7_entry_C7C0(void);
static void b7_entry_C7F2(void);
static void b7_entry_C802(void);
static void b7_entry_C805(void);
static void b7_entry_C806(void);
static void b7_entry_C809(void);
static void b7_entry_C80C(void);
static void b7_entry_C80D(void);
static void b7_entry_C810(void);
static void b7_entry_C811(void);
static void b7_entry_C814(void);
static void b7_entry_C815(void);
static void b7_entry_C817(void);
static void b7_entry_C818(void);
static void b7_entry_C82B(void);
static void b7_entry_C86E(void);
static void b7_entry_C878(void);
static void b7_entry_C882(void);
static void b7_entry_C8B2(void);
static void b7_entry_C8BB(void);
static void b7_entry_C8CB(void);
static void b7_entry_C8E2(void);
static void b7_entry_C8ED(void);
static void b7_entry_C8F8(void);
static void b7_entry_C906(void);
static void b7_entry_C923(void);
static void b7_entry_C959(void);
static void b7_entry_C9FF(void);
static void b7_entry_CB12(void);
static void b7_entry_CB70(void);
static void b7_entry_CBEE(void);
static void b7_entry_CC15(void);
static void b7_entry_CC3C(void);
static void b7_entry_CD88(void);
static void b7_entry_CE18(void);
static void b7_entry_CE32(void);
static void b7_entry_CE4D(void);
static void b7_entry_CE63(void);
static void b7_entry_CF07(void);
static void b7_entry_CF3E(void);
static void b7_entry_D002(void);
static void b7_entry_D1E8(void);
static void b7_entry_D2F4(void);
static void b7_entry_D350(void);
static void b7_entry_D363(void);
static void b7_entry_D376(void);
static void b7_entry_D38F(void);
static void b7_entry_D3AD(void);
static void b7_entry_D461(void);
static void b7_entry_D4AB(void);
static void b7_entry_D566(void);
static void b7_entry_D58D(void);
static void b7_entry_D5BA(void);
static void b7_entry_D5D3(void);
static void b7_entry_D5DC(void);
static void b7_entry_D636(void);
static void b7_entry_D78B(void);
static void b7_entry_D80A(void);
static void b7_entry_D869(void);
static void b7_entry_DA4B(void);
static void b7_entry_DAEC(void);
static void b7_entry_DB18(void);
static void b7_entry_DB37(void);
static void b7_entry_DB93(void);
static void b7_entry_DC28(void);
static void b7_entry_DC61(void);
static void b7_entry_DCD6(void);
static void b7_entry_DDF3(void);
static void b7_entry_DE14(void);
static void b7_entry_DE64(void);
static void b7_entry_DECD(void);
static void b7_entry_DEDD(void);
static void b7_entry_DF08(void);
static void b7_entry_DF48(void);
static void b7_entry_DFB5(void);
static void b7_entry_E06D(void);
static void b7_entry_E0D6(void);
static void b7_entry_E13F(void);
static void b7_entry_E150(void);
static void b7_entry_E153(void);
static void b7_entry_E1A4(void);
static void b7_entry_E1AA(void);
static void b7_entry_E1BC(void);
static void b7_entry_E1C5(void);
static void b7_entry_E1CF(void);
static void b7_entry_E1E0(void);
static void b7_entry_E1FA(void);
static void b7_entry_E206(void);
static void b7_entry_E20E(void);
static void b7_entry_E22F(void);
static void b7_entry_E247(void);
static void b7_entry_E25D(void);
static void b7_entry_E2AE(void);
static void b7_entry_E3AD(void);
static void b7_entry_E407(void);
static void b7_entry_E461(void);
static void b7_entry_E46C(void);
static void b7_entry_E47F(void);
static void b7_entry_E4A9(void);
static void b7_entry_E65F(void);
static void b7_entry_E72A(void);
static void b7_entry_E747(void);
static void b7_entry_E79F(void);
static void b7_entry_E7D2(void);
static void b7_entry_E85D(void);
static void b7_entry_E8CE(void);
static void b7_entry_E9BE(void);
static void b7_entry_EA06(void);
static void b7_entry_EA67(void);
static void b7_entry_EFFD(void);
static void b7_entry_FFF3(void);
static void b7_entry_FFF4(void);
static void b7_entry_FFF7(void);
static void b7_L8000(void);
static void b7_L8009(void);
static void b7_L801D(void);
static void b7_L80A5(void);
static void b7_L816D(void);
static void b7_L8523(void);
static void b7_L8577(void);
static void b7_L87FA(void);
static void b7_L9000(void);
static void b7_L9600(void);
static void b7_LA65F(void);
static void b7_LA66D(void);
static void b7_LB300(void);
static void b7_LC5DD(void);
static void b7_entry_CD36(void);
static void b7_entry_808B(void);
static void b7_entry_8865(void);
static void b7_L887F(void);
static void b7_vec_0000(void);
static void b7_L8070(void);
static void b7_L807C(void);
static void b7_L8086(void);
static void b7_L8090(void);
static void b7_L8095(void);
static void b7_L80A1(void);
static void b7_L80A9(void);
static void b7_L80B3(void);
static void b7_L80B8(void);
static void b7_L80D1(void);
static void b7_L80DF(void);
static void b7_L80ED(void);
static void b7_L8102(void);
static void b7_L8107(void);
static void b7_L8114(void);
static void b7_L8119(void);
static void b7_L811E(void);
static void b7_L8128(void);
static void b7_L8138(void);
static void b7_L8147(void);
static void b7_L8156(void);
static void b7_L815F(void);
static void b7_L8169(void);
static void b7_L816E(void);
static void b7_L8177(void);
static void b7_L8193(void);
static void b7_L8194(void);
static void b7_L81A8(void);
static void b7_L81BC(void);
static void b7_L81D0(void);
static void b7_L81EC(void);
static void b7_L8200(void);
static void b7_L821C(void);
static void b7_L8230(void);
static void b7_L8241(void);
static void b7_L8255(void);
static void b7_L8264(void);
static void b7_L8273(void);
static void b7_L827C(void);
static void b7_L8285(void);
static void b7_L8294(void);
static void b7_L82A7(void);
static void b7_L82BA(void);
static void b7_L82CD(void);
static void b7_L82DB(void);
static void b7_L82E9(void);
static void b7_L82F3(void);
static void b7_L82FF(void);
static void b7_L8313(void);
static void b7_L8322(void);
static void b7_L8331(void);
static void b7_L8343(void);
static void b7_L8357(void);
static void b7_L836F(void);
static void b7_L8374(void);
static void b7_L837D(void);
static void b7_L849E(void);
static void b7_L84DA(void);
static void b7_L8500(void);
static void b7_L8503(void);
static void b7_L8509(void);
static void b7_L850C(void);
static void b7_L850E(void);
static void b7_L851A(void);
static void b7_L8584(void);
static void b7_L858D(void);
static void b7_L85FF(void);
static void b7_L878D(void);
static void b7_L885D(void);
static void b7_L8884(void);
static void b7_L88EE(void);
static void b7_L8A38(void);
static void b7_L8A9B(void);
static void b7_L8ACE(void);
static void b7_L8B1A(void);
static void b7_L8B39(void);
static void b7_L8B58(void);
static void b7_L8B93(void);
static void b7_L8BB2(void);
static void b7_L8BCF(void);
static void b7_L8C0D(void);
static void b7_L8C38(void);
static void b7_L8C4F(void);
static void b7_L8C79(void);
static void b7_L8D2D(void);
static void b7_L8D85(void);
static void b7_L8EA7(void);
static void b7_L8F25(void);
static void b7_L8F9A(void);
static void b7_L8FEA(void);
static void b7_L90BA(void);
static void b7_L90EF(void);
static void b7_L910E(void);
static void b7_L91CE(void);
static void b7_L9228(void);
static void b7_L9253(void);
static void b7_L930C(void);
static void b7_L9386(void);
static void b7_L9407(void);
static void b7_L9452(void);
static void b7_L9499(void);
static void b7_L94C6(void);
static void b7_L9532(void);
static void b7_L95B3(void);
static void b7_L9632(void);
static void b7_L96F9(void);
static void b7_L972F(void);
static void b7_L9788(void);
static void b7_L980F(void);
static void b7_L9826(void);
static void b7_L9835(void);
static void b7_L990D(void);
static void b7_L994F(void);
static void b7_L9991(void);
static void b7_L99D1(void);
static void b7_L99FF(void);
static void b7_L9A53(void);
static void b7_L9ABF(void);
static void b7_L9B35(void);
static void b7_L9B8B(void);
static void b7_L9BE1(void);
static void b7_L9C52(void);
static void b7_L9CA0(void);
static void b7_L9D6C(void);
static void b7_L9E1F(void);
static void b7_L9E20(void);
static void b7_L9E7C(void);
static void b7_L9EF9(void);
static void b7_L9F5B(void);
static void b7_L9FA6(void);
static void b7_LA012(void);
static void b7_LA057(void);
static void b7_LA0A4(void);
static void b7_LA104(void);
static void b7_LA21A(void);
static void b7_LA2CD(void);
static void b7_LA583(void);
static void b7_LA6B5(void);
static void b7_LA901(void);
static void b7_LA91C(void);
static void b7_LA93A(void);
static void b7_LA983(void);
static void b7_LA984(void);
static void b7_LA9A0(void);
static void b7_LA9D3(void);
static void b7_LAB4B(void);
static void b7_LAD10(void);
static void b7_LAE71(void);
static void b7_LAF57(void);
static void b7_LAF6B(void);
static void b7_LB04F(void);
static void b7_LB32A(void);
static void b7_LB339(void);
static void b7_LB3F8(void);
static void b7_LB441(void);
static void b7_LB47E(void);
static void b7_LB523(void);
static void b7_LB5C3(void);
static void b7_LB663(void);
static void b7_LB7B3(void);
static void b7_LB893(void);
static void b7_LB8C2(void);
static void b7_LB979(void);
static void b7_LBA85(void);
static void b7_LBA8C(void);
static void b7_LBAAA(void);
static void b7_LBD01(void);
static void b7_LBDAA(void);
static void b7_LC5F8(void);
static void b7_LC600(void);
static void b7_LC682(void);
static void b7_LD001(void);
static void b7_LD385(void);
static void b7_LDA4C(void);
static void b7_LDA5B(void);
static void b7_LDAB1(void);
static void b7_LDDC6(void);
static void b7_LDDCD(void);
static void b7_LDEC5(void);
static void b7_LF069(void);
static void b7_LF120(void);
static void b7_LFF69(void);
static void __attribute__((used)) b7_entry_C000(void) {
nmi_pc = 0xC000;
nmi_poll("b7_entry_C000");
P = (uint8_t)(P | 0x04);
cycles += 2;
nmi_pc = 0xC001;
nmi_poll("b7_entry_C000");
X = 0xFF; setZN(X);
cycles += 2;
nmi_pc = 0xC003;
nmi_poll("b7_entry_C000");
S = X;
cycles += 2;
nmi_pc = 0xC004;
nmi_poll("b7_entry_C000");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC006;
nmi_poll("b7_entry_C000");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC009;
nmi_poll("b7_entry_C000");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC00C;
nmi_poll("b7_entry_C000");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0xC00E;
nmi_poll("b7_entry_C000");
b7_LC00E();
return;
}
static void __attribute__((used)) b7_LC00E(void) {
b7_LC00E_top:;
nmi_pc = 0xC00E;
nmi_poll("b7_LC00E");
{ uint8_t _m = RD(0x2002); P = (uint8_t)((P & 0x3D) | (_m & 0xC0) | (((A & _m) == 0) ? 0x02 : 0)); }
cycles += 4;
nmi_pc = 0xC011;
nmi_poll("b7_LC00E");
cycles += 2;
nmi_pc = 0xC00E;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LC00E"); goto b7_LC00E_top; }
nmi_pc = 0xC013;
nmi_poll("b7_LC00E");
b7_LC013();
return;
}
static void __attribute__((used)) b7_LC013(void) {
b7_LC013_top:;
nmi_pc = 0xC013;
nmi_poll("b7_LC013");
{ uint8_t _m = RD(0x2002); P = (uint8_t)((P & 0x3D) | (_m & 0xC0) | (((A & _m) == 0) ? 0x02 : 0)); }
cycles += 4;
nmi_pc = 0xC016;
nmi_poll("b7_LC013");
cycles += 2;
nmi_pc = 0xC013;
if (((P & 0x80))) { cycles += 1; nmi_poll("b7_LC013"); goto b7_LC013_top; }
nmi_pc = 0xC018;
nmi_poll("b7_LC013");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC019;
nmi_poll("b7_LC013");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC00E(); return; }
nmi_pc = 0xC01B;
nmi_poll("b7_LC013");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC01D;
nmi_poll("b7_LC013");
WR(0x4010, A);
cycles += 4;
nmi_pc = 0xC020;
nmi_poll("b7_LC013");
A = 0x1F; setZN(A);
cycles += 2;
nmi_pc = 0xC022;
nmi_poll("b7_LC013");
WR(0x4015, A);
cycles += 4;
nmi_pc = 0xC025;
nmi_poll("b7_LC013");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0xC027;
nmi_poll("b7_LC013");
WR(0x4017, A);
cycles += 4;
nmi_pc = 0xC02A;
nmi_poll("b7_LC013");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC02C;
nmi_poll("b7_LC013");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xC02E;
nmi_poll("b7_LC013");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC030;
nmi_poll("b7_LC013");
WR(0xFE, A);
cycles += 3;
nmi_pc = 0xC032;
nmi_poll("b7_LC013");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC035;
nmi_poll("b7_LC013");
nmi_poll("b7_LC013");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x37; S = (uint8_t)(S - 1);
b7_entry_C6D7();
S = (uint8_t)(S + 2);
nmi_pc = 0xC038;
nmi_poll("b7_LC013");
nmi_pc = 0xC038;
nmi_poll("b7_LC013");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC03A;
nmi_poll("b7_LC013");
WR(0xF1, A);
cycles += 3;
nmi_pc = 0xC03C;
nmi_poll("b7_LC013");
WR(0xF6, A);
cycles += 3;
nmi_pc = 0xC03E;
nmi_poll("b7_LC013");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xC040;
nmi_poll("b7_LC013");
WR(0xD3, A);
cycles += 3;
nmi_pc = 0xC042;
nmi_poll("b7_LC013");
WR(0xD6, A);
cycles += 3;
nmi_pc = 0xC044;
nmi_poll("b7_LC013");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xC046;
nmi_poll("b7_LC013");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC048;
nmi_poll("b7_LC013");
WR(0x0101, A);
cycles += 4;
nmi_pc = 0xC04B;
nmi_poll("b7_LC013");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xC04D;
nmi_poll("b7_LC013");
nmi_poll("b7_LC013");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x4F; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC050;
nmi_poll("b7_LC013");
nmi_pc = 0xC050;
nmi_poll("b7_LC013");
nmi_poll("b7_LC013");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x52; S = (uint8_t)(S - 1);
b7_L8009();
S = (uint8_t)(S + 2);
nmi_pc = 0xC053;
nmi_poll("b7_LC013");
nmi_pc = 0xC053;
nmi_poll("b7_LC013");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC055;
nmi_poll("b7_LC013");
WR(0x016F, A);
cycles += 4;
nmi_pc = 0xC058;
nmi_poll("b7_LC013");
A = 0xB0; setZN(A);
cycles += 2;
nmi_pc = 0xC05A;
nmi_poll("b7_LC013");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xC05C;
nmi_poll("b7_LC013");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC05F;
nmi_poll("b7_LC013");
nmi_poll("b7_LC013");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x61; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC062;
nmi_poll("b7_LC013");
nmi_pc = 0xC062;
nmi_poll("b7_LC013");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC064;
nmi_poll("b7_LC013");
nmi_poll("b7_LC013");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x66; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xC067;
nmi_poll("b7_LC013");
nmi_pc = 0xC067;
nmi_poll("b7_LC013");
nmi_poll("b7_LC013");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x69; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC06A;
nmi_poll("b7_LC013");
nmi_pc = 0xC06A;
nmi_poll("b7_LC013");
nmi_poll("b7_LC013");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x6C; S = (uint8_t)(S - 1);
b7_entry_CB70();
S = (uint8_t)(S + 2);
nmi_pc = 0xC06D;
nmi_poll("b7_LC013");
nmi_pc = 0xC06D;
nmi_poll("b7_LC013");
nmi_poll("b7_LC013");
cycles += 3;
b7_entry_C09A(); return;
nmi_pc = 0xC070;
nmi_poll("b7_LC013");
}
static void __attribute__((used)) b7_entry_C070(void) {
nmi_pc = 0xC070;
nmi_poll("b7_entry_C070");
X = 0x80; setZN(X);
cycles += 2;
nmi_pc = 0xC072;
nmi_poll("b7_entry_C070");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xC074;
nmi_poll("b7_entry_C070");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC081(); return; }
nmi_pc = 0xC076;
nmi_poll("b7_entry_C070");
nmi_poll("b7_entry_C070");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x78; S = (uint8_t)(S - 1);
b7_entry_C8BB();
S = (uint8_t)(S + 2);
nmi_pc = 0xC079;
nmi_poll("b7_entry_C070");
nmi_pc = 0xC079;
nmi_poll("b7_entry_C070");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC07B;
nmi_poll("b7_entry_C070");
nmi_poll("b7_entry_C070");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x7D; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xC07E;
nmi_poll("b7_entry_C070");
nmi_pc = 0xC07E;
nmi_poll("b7_entry_C070");
nmi_poll("b7_entry_C070");
cycles += 3;
b7_entry_C089(); return;
nmi_pc = 0xC081;
nmi_poll("b7_entry_C070");
}
static void __attribute__((used)) b7_LC081(void) {
nmi_pc = 0xC081;
nmi_poll("b7_LC081");
nmi_poll("b7_LC081");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x83; S = (uint8_t)(S - 1);
b7_entry_CC3C();
S = (uint8_t)(S + 2);
nmi_pc = 0xC084;
nmi_poll("b7_LC081");
nmi_pc = 0xC084;
nmi_poll("b7_LC081");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC086;
nmi_poll("b7_LC081");
nmi_poll("b7_LC081");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x88; S = (uint8_t)(S - 1);
b7_LCC97();
S = (uint8_t)(S + 2);
nmi_pc = 0xC089;
nmi_poll("b7_LC081");
nmi_pc = 0xC089;
nmi_poll("b7_LC081");
b7_entry_C089();
return;
}
static void __attribute__((used)) b7_entry_C089(void) {
nmi_pc = 0xC089;
nmi_poll("b7_entry_C089");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC08B;
nmi_poll("b7_entry_C089");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xC08D;
nmi_poll("b7_entry_C089");
nmi_poll("b7_entry_C089");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x8F; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC090;
nmi_poll("b7_entry_C089");
nmi_pc = 0xC090;
nmi_poll("b7_entry_C089");
nmi_poll("b7_entry_C089");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0x92; S = (uint8_t)(S - 1);
b7_entry_C8F8();
S = (uint8_t)(S + 2);
nmi_pc = 0xC093;
nmi_poll("b7_entry_C089");
nmi_pc = 0xC093;
nmi_poll("b7_entry_C089");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xC095;
nmi_poll("b7_entry_C089");
WR(0xB0, A);
cycles += 3;
nmi_pc = 0xC097;
nmi_poll("b7_entry_C089");
nmi_poll("b7_entry_C089");
cycles += 3;
b7_entry_C0B2(); return;
nmi_pc = 0xC09A;
nmi_poll("b7_entry_C089");
}
static void __attribute__((used)) b7_entry_C09A(void) {
nmi_pc = 0xC09A;
nmi_poll("b7_entry_C09A");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC09C;
nmi_poll("b7_entry_C09A");
WR(0xBD, A);
cycles += 3;
nmi_pc = 0xC09E;
nmi_poll("b7_entry_C09A");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC0A0;
nmi_poll("b7_entry_C09A");
nmi_poll("b7_entry_C09A");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xA2; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0A3;
nmi_poll("b7_entry_C09A");
nmi_pc = 0xC0A3;
nmi_poll("b7_entry_C09A");
nmi_poll("b7_entry_C09A");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xA5; S = (uint8_t)(S - 1);
b7_LB300();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0A6;
nmi_poll("b7_entry_C09A");
nmi_pc = 0xC0A6;
nmi_poll("b7_entry_C09A");
;
cycles += 2;
nmi_pc = 0xC0A7;
nmi_poll("b7_entry_C09A");
;
cycles += 2;
nmi_pc = 0xC0A8;
nmi_poll("b7_entry_C09A");
;
cycles += 2;
nmi_pc = 0xC0A9;
nmi_poll("b7_entry_C09A");
b7_entry_C0A9();
return;
}
static void __attribute__((used)) b7_entry_C0A9(void) {
nmi_pc = 0xC0A9;
nmi_poll("b7_entry_C0A9");
nmi_poll("b7_entry_C0A9");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xAB; S = (uint8_t)(S - 1);
b7_entry_C8F8();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0AC;
nmi_poll("b7_entry_C0A9");
nmi_pc = 0xC0AC;
nmi_poll("b7_entry_C0A9");
nmi_poll("b7_entry_C0A9");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xAE; S = (uint8_t)(S - 1);
b7_entry_DE14();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0AF;
nmi_poll("b7_entry_C0A9");
nmi_pc = 0xC0AF;
nmi_poll("b7_entry_C0A9");
b7_entry_C0AF();
return;
}
static void __attribute__((used)) b7_entry_C0AF(void) {
nmi_pc = 0xC0AF;
nmi_poll("b7_entry_C0AF");
nmi_poll("b7_entry_C0AF");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xB1; S = (uint8_t)(S - 1);
b7_entry_DDF3();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0B2;
nmi_poll("b7_entry_C0AF");
nmi_pc = 0xC0B2;
nmi_poll("b7_entry_C0AF");
b7_entry_C0B2();
return;
}
static void __attribute__((used)) b7_entry_C0B2(void) {
nmi_pc = 0xC0B2;
nmi_poll("b7_entry_C0B2");
nmi_poll("b7_entry_C0B2");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xB4; S = (uint8_t)(S - 1);
b7_entry_DA4B();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0B5;
nmi_poll("b7_entry_C0B2");
nmi_pc = 0xC0B5;
nmi_poll("b7_entry_C0B2");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC0B7;
nmi_poll("b7_entry_C0B2");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xC0B9;
nmi_poll("b7_entry_C0B2");
b7_entry_C0B9();
return;
}
static void __attribute__((used)) b7_entry_C0B9(void) {
nmi_pc = 0xC0B9;
nmi_poll("b7_entry_C0B9");
nmi_poll("b7_entry_C0B9");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xBB; S = (uint8_t)(S - 1);
b7_entry_D78B();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0BC;
nmi_poll("b7_entry_C0B9");
nmi_pc = 0xC0BC;
nmi_poll("b7_entry_C0B9");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xC0BF;
nmi_poll("b7_entry_C0B9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC0C9(); return; }
nmi_pc = 0xC0C1;
nmi_poll("b7_entry_C0B9");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC0C3;
nmi_poll("b7_entry_C0B9");
nmi_poll("b7_entry_C0B9");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xC5; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0C6;
nmi_poll("b7_entry_C0B9");
nmi_pc = 0xC0C6;
nmi_poll("b7_entry_C0B9");
nmi_poll("b7_entry_C0B9");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xC8; S = (uint8_t)(S - 1);
b7_LA65F();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0C9;
nmi_poll("b7_entry_C0B9");
nmi_pc = 0xC0C9;
nmi_poll("b7_entry_C0B9");
b7_LC0C9();
return;
}
static void __attribute__((used)) b7_LC0C9(void) {
nmi_pc = 0xC0C9;
nmi_poll("b7_LC0C9");
nmi_poll("b7_LC0C9");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xCB; S = (uint8_t)(S - 1);
b7_entry_C8E2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0CC;
nmi_poll("b7_LC0C9");
nmi_pc = 0xC0CC;
nmi_poll("b7_LC0C9");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xC0CE;
nmi_poll("b7_LC0C9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC0D8(); return; }
nmi_pc = 0xC0D0;
nmi_poll("b7_LC0C9");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC0D2;
nmi_poll("b7_LC0C9");
nmi_poll("b7_LC0C9");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xD4; S = (uint8_t)(S - 1);
b7_entry_C959();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0D5;
nmi_poll("b7_LC0C9");
nmi_pc = 0xC0D5;
nmi_poll("b7_LC0C9");
nmi_poll("b7_LC0C9");
cycles += 3;
b7_entry_C0DD(); return;
nmi_pc = 0xC0D8;
nmi_poll("b7_LC0C9");
}
static void __attribute__((used)) b7_LC0D8(void) {
nmi_pc = 0xC0D8;
nmi_poll("b7_LC0D8");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC0DA;
nmi_poll("b7_LC0D8");
nmi_poll("b7_LC0D8");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xDC; S = (uint8_t)(S - 1);
b7_LCC58();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0DD;
nmi_poll("b7_LC0D8");
nmi_pc = 0xC0DD;
nmi_poll("b7_LC0D8");
b7_entry_C0DD();
return;
}
static void __attribute__((used)) b7_entry_C0DD(void) {
nmi_pc = 0xC0DD;
nmi_poll("b7_entry_C0DD");
nmi_poll("b7_entry_C0DD");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xDF; S = (uint8_t)(S - 1);
b7_entry_CBEE();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0E0;
nmi_poll("b7_entry_C0DD");
nmi_pc = 0xC0E0;
nmi_poll("b7_entry_C0DD");
nmi_poll("b7_entry_C0DD");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xE2; S = (uint8_t)(S - 1);
b7_entry_C137();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0E3;
nmi_poll("b7_entry_C0DD");
nmi_pc = 0xC0E3;
nmi_poll("b7_entry_C0DD");
nmi_poll("b7_entry_C0DD");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xE5; S = (uint8_t)(S - 1);
b7_entry_C302();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0E6;
nmi_poll("b7_entry_C0DD");
nmi_pc = 0xC0E6;
nmi_poll("b7_entry_C0DD");
A = RD(0xF8); setZN(A);
cycles += 3;
nmi_pc = 0xC0E8;
nmi_poll("b7_entry_C0DD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC0F6(); return; }
nmi_pc = 0xC0EA;
nmi_poll("b7_entry_C0DD");
nmi_poll("b7_entry_C0DD");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xEC; S = (uint8_t)(S - 1);
b7_entry_C11D();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0ED;
nmi_poll("b7_entry_C0DD");
nmi_pc = 0xC0ED;
nmi_poll("b7_entry_C0DD");
nmi_poll("b7_entry_C0DD");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xEF; S = (uint8_t)(S - 1);
b7_entry_C21F();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0F0;
nmi_poll("b7_entry_C0DD");
nmi_pc = 0xC0F0;
nmi_poll("b7_entry_C0DD");
nmi_poll("b7_entry_C0DD");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xF2; S = (uint8_t)(S - 1);
b7_entry_C1DC();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0F3;
nmi_poll("b7_entry_C0DD");
nmi_pc = 0xC0F3;
nmi_poll("b7_entry_C0DD");
nmi_poll("b7_entry_C0DD");
cycles += 3;
b7_entry_C0FB(); return;
nmi_pc = 0xC0F6;
nmi_poll("b7_entry_C0DD");
}
static void __attribute__((used)) b7_LC0F6(void) {
nmi_pc = 0xC0F6;
nmi_poll("b7_LC0F6");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC0F8;
nmi_poll("b7_LC0F6");
b7_LC0F8();
return;
}
static void __attribute__((used)) b7_LC0F8(void) {
b7_LC0F8_top:;
nmi_pc = 0xC0F8;
nmi_poll("b7_LC0F8");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC0F9;
nmi_poll("b7_LC0F8");
cycles += 2;
nmi_pc = 0xC0F8;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC0F8"); goto b7_LC0F8_top; }
nmi_pc = 0xC0FB;
nmi_poll("b7_LC0F8");
b7_entry_C0FB();
return;
}
static void __attribute__((used)) b7_entry_C0FB(void) {
nmi_pc = 0xC0FB;
nmi_poll("b7_entry_C0FB");
nmi_poll("b7_entry_C0FB");
cycles += 6;
stk[S] = 0xC0; S = (uint8_t)(S - 1);
stk[S] = 0xFD; S = (uint8_t)(S - 1);
b7_entry_C5C4();
S = (uint8_t)(S + 2);
nmi_pc = 0xC0FE;
nmi_poll("b7_entry_C0FB");
nmi_pc = 0xC0FE;
nmi_poll("b7_entry_C0FB");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC100;
nmi_poll("b7_entry_C0FB");
nmi_poll("b7_entry_C0FB");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x02; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC103;
nmi_poll("b7_entry_C0FB");
nmi_pc = 0xC103;
nmi_poll("b7_entry_C0FB");
nmi_poll("b7_entry_C0FB");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x05; S = (uint8_t)(S - 1);
b7_L9000();
S = (uint8_t)(S + 2);
nmi_pc = 0xC106;
nmi_poll("b7_entry_C0FB");
nmi_pc = 0xC106;
nmi_poll("b7_entry_C0FB");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xC108;
nmi_poll("b7_entry_C0FB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC10D(); return; }
nmi_pc = 0xC10A;
nmi_poll("b7_entry_C0FB");
nmi_poll("b7_entry_C0FB");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b7_entry_CC15();
S = (uint8_t)(S + 2);
nmi_pc = 0xC10D;
nmi_poll("b7_entry_C0FB");
nmi_pc = 0xC10D;
nmi_poll("b7_entry_C0FB");
b7_LC10D();
return;
}
static void __attribute__((used)) b7_LC10D(void) {
nmi_pc = 0xC10D;
nmi_poll("b7_LC10D");
nmi_poll("b7_LC10D");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x0F; S = (uint8_t)(S - 1);
b7_entry_C283();
S = (uint8_t)(S + 2);
nmi_pc = 0xC110;
nmi_poll("b7_LC10D");
nmi_pc = 0xC110;
nmi_poll("b7_LC10D");
A = RD(0xB9); setZN(A);
cycles += 3;
nmi_pc = 0xC112;
nmi_poll("b7_LC10D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC117(); return; }
nmi_pc = 0xC114;
nmi_poll("b7_LC10D");
nmi_poll("b7_LC10D");
cycles += 3;
b7_entry_C070(); return;
nmi_pc = 0xC117;
nmi_poll("b7_LC10D");
}
static void __attribute__((used)) b7_LC117(void) {
nmi_pc = 0xC117;
nmi_poll("b7_LC117");
nmi_poll("b7_LC117");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x19; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC11A;
nmi_poll("b7_LC117");
nmi_pc = 0xC11A;
nmi_poll("b7_LC117");
nmi_poll("b7_LC117");
cycles += 3;
b7_entry_C0DD(); return;
nmi_pc = 0xC11D;
nmi_poll("b7_LC117");
}
static void __attribute__((used)) b7_entry_C11D(void) {
nmi_pc = 0xC11D;
nmi_poll("b7_entry_C11D");
nmi_poll("b7_entry_C11D");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x1F; S = (uint8_t)(S - 1);
b7_entry_DECD();
S = (uint8_t)(S + 2);
nmi_pc = 0xC120;
nmi_poll("b7_entry_C11D");
nmi_pc = 0xC120;
nmi_poll("b7_entry_C11D");
A = RD(0xD8); setZN(A);
cycles += 3;
nmi_pc = 0xC122;
nmi_poll("b7_entry_C11D");
nmi_poll("b7_entry_C11D");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x24; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC125;
nmi_poll("b7_entry_C11D");
nmi_pc = 0xC125;
nmi_poll("b7_entry_C11D");
nmi_poll("b7_entry_C11D");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x27; S = (uint8_t)(S - 1);
b7_entry_D2F4();
S = (uint8_t)(S + 2);
nmi_pc = 0xC128;
nmi_poll("b7_entry_C11D");
nmi_pc = 0xC128;
nmi_poll("b7_entry_C11D");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC12A;
nmi_poll("b7_entry_C11D");
nmi_poll("b7_entry_C11D");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x2C; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC12D;
nmi_poll("b7_entry_C11D");
nmi_pc = 0xC12D;
nmi_poll("b7_entry_C11D");
nmi_poll("b7_entry_C11D");
cycles += 6;
b4_rewind_saved_S[b4_rewind_depth] = S; if (!b4_rewind_enter(0xC1, 0x2F)) { stk[S] = 0xC1; S = (uint8_t)(S - 1); stk[S] = 0x2F; S = (uint8_t)(S - 1); b7_L8000(); S = (uint8_t)(S + 2); b4_rewind_leave(); } S = b4_rewind_saved_S[b4_rewind_depth];
nmi_pc = 0xC130;
nmi_poll("b7_entry_C11D");
nmi_pc = 0xC130;
nmi_poll("b7_entry_C11D");
nmi_poll("b7_entry_C11D");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x32; S = (uint8_t)(S - 1);
b7_entry_C49E();
S = (uint8_t)(S + 2);
nmi_pc = 0xC133;
nmi_poll("b7_entry_C11D");
nmi_pc = 0xC133;
nmi_poll("b7_entry_C11D");
nmi_poll("b7_entry_C11D");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x35; S = (uint8_t)(S - 1);
b7_entry_C339();
S = (uint8_t)(S + 2);
nmi_pc = 0xC136;
nmi_poll("b7_entry_C11D");
nmi_pc = 0xC136;
nmi_poll("b7_entry_C11D");
cycles += 6;
return;
nmi_pc = 0xC137;
nmi_poll("b7_entry_C11D");
}
static void __attribute__((used)) b7_entry_C137(void) {
nmi_pc = 0xC137;
nmi_poll("b7_entry_C137");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xC13A;
nmi_poll("b7_entry_C137");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC140(); return; }
nmi_pc = 0xC13C;
nmi_poll("b7_entry_C137");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC13E;
nmi_poll("b7_entry_C137");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC141(); return; }
nmi_pc = 0xC140;
nmi_poll("b7_entry_C137");
b7_LC140();
return;
}
static void __attribute__((used)) b7_LC140(void) {
nmi_pc = 0xC140;
nmi_poll("b7_LC140");
cycles += 6;
return;
nmi_pc = 0xC141;
nmi_poll("b7_LC140");
}
static void __attribute__((used)) b7_LC141(void) {
nmi_pc = 0xC141;
nmi_poll("b7_LC141");
{ uint8_t _v = (uint8_t)(RD(0x0153) - 1); WR(0x0153, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC144;
nmi_poll("b7_LC141");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xC147;
nmi_poll("b7_LC141");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC149;
nmi_poll("b7_LC141");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC140(); return; }
nmi_pc = 0xC14B;
nmi_poll("b7_LC141");
nmi_poll("b7_LC141");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x4D; S = (uint8_t)(S - 1);
b7_entry_DCD6();
S = (uint8_t)(S + 2);
nmi_pc = 0xC14E;
nmi_poll("b7_LC141");
nmi_pc = 0xC14E;
nmi_poll("b7_LC141");
nmi_poll("b7_LC141");
cycles += 3;
b7_entry_E13F(); return;
nmi_pc = 0xC151;
nmi_poll("b7_LC141");
}
static void __attribute__((used)) b7_entry_C151(void) {
nmi_pc = 0xC151;
nmi_poll("b7_entry_C151");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC152;
nmi_poll("b7_entry_C151");
b7_entry_C152();
return;
}
static void __attribute__((used)) b7_entry_C152(void) {
nmi_pc = 0xC152;
nmi_poll("b7_entry_C152");
A = RD(0x016F); setZN(A);
cycles += 4;
nmi_pc = 0xC155;
nmi_poll("b7_entry_C152");
b7_entry_C155();
return;
}
static void __attribute__((used)) b7_entry_C155(void) {
nmi_pc = 0xC155;
nmi_poll("b7_entry_C155");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_C15A(); return; }
nmi_pc = 0xC157;
nmi_poll("b7_entry_C155");
nmi_poll("b7_entry_C155");
cycles += 3;
b7_LCC22(); return;
nmi_pc = 0xC15A;
nmi_poll("b7_entry_C155");
}
static void __attribute__((used)) b7_entry_C15A(void) {
nmi_pc = 0xC15A;
nmi_poll("b7_entry_C15A");
WR(0xFB, X);
cycles += 3;
nmi_pc = 0xC15C;
nmi_poll("b7_entry_C15A");
b7_entry_C15C();
return;
}
static void __attribute__((used)) b7_entry_C15C(void) {
nmi_pc = 0xC15C;
nmi_poll("b7_entry_C15C");
WR(0xFA, Y);
cycles += 3;
nmi_pc = 0xC15E;
nmi_poll("b7_entry_C15C");
b7_entry_C15E();
return;
}
static void __attribute__((used)) b7_entry_C15E(void) {
nmi_pc = 0xC15E;
nmi_poll("b7_entry_C15E");
A = RD(0xF9); setZN(A);
cycles += 3;
nmi_pc = 0xC160;
nmi_poll("b7_entry_C15E");
b7_entry_C160();
return;
}
static void __attribute__((used)) b7_entry_C160(void) {
nmi_pc = 0xC160;
nmi_poll("b7_entry_C160");
{ uint8_t _m = 0x55; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC162;
nmi_poll("b7_entry_C160");
b7_entry_C162();
return;
}
static void __attribute__((used)) b7_entry_C162(void) {
nmi_pc = 0xC162;
nmi_poll("b7_entry_C162");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C19B(); return; }
nmi_pc = 0xC164;
nmi_poll("b7_entry_C162");
b7_entry_C164();
return;
}
static void __attribute__((used)) b7_entry_C164(void) {
nmi_pc = 0xC164;
nmi_poll("b7_entry_C164");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC166;
nmi_poll("b7_entry_C164");
b7_entry_C166();
return;
}
static void __attribute__((used)) b7_entry_C166(void) {
nmi_pc = 0xC166;
nmi_poll("b7_entry_C166");
WR(0x2003, A);
cycles += 4;
nmi_pc = 0xC169;
nmi_poll("b7_entry_C166");
b7_entry_C169();
return;
}
static void __attribute__((used)) b7_entry_C169(void) {
nmi_pc = 0xC169;
nmi_poll("b7_entry_C169");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC16B;
nmi_poll("b7_entry_C169");
b7_entry_C16B();
return;
}
static void __attribute__((used)) b7_entry_C16B(void) {
nmi_pc = 0xC16B;
nmi_poll("b7_entry_C16B");
WR(0x4014, A);
cycles += 4;
nmi_pc = 0xC16E;
nmi_poll("b7_entry_C16B");
b7_entry_C16E();
return;
}
static void __attribute__((used)) b7_entry_C16E(void) {
nmi_pc = 0xC16E;
nmi_poll("b7_entry_C16E");
nmi_poll("b7_entry_C16E");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x70; S = (uint8_t)(S - 1);
b7_entry_CB12();
S = (uint8_t)(S + 2);
nmi_pc = 0xC171;
nmi_poll("b7_entry_C16E");
nmi_pc = 0xC171;
nmi_poll("b7_entry_C16E");
b7_entry_C171();
return;
}
static void __attribute__((used)) b7_entry_C171(void) {
nmi_pc = 0xC171;
nmi_poll("b7_entry_C171");
nmi_poll("b7_entry_C171");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x73; S = (uint8_t)(S - 1);
b7_entry_C882();
S = (uint8_t)(S + 2);
nmi_pc = 0xC174;
nmi_poll("b7_entry_C171");
nmi_pc = 0xC174;
nmi_poll("b7_entry_C171");
b7_entry_C174();
return;
}
static void __attribute__((used)) b7_entry_C174(void) {
nmi_pc = 0xC174;
nmi_poll("b7_entry_C174");
{ uint8_t _v = (uint8_t)(RD(0x0167) - 1); WR(0x0167, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC177;
nmi_poll("b7_entry_C174");
b7_entry_C177();
return;
}
static void __attribute__((used)) b7_entry_C177(void) {
nmi_pc = 0xC177;
nmi_poll("b7_entry_C177");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xC179;
nmi_poll("b7_entry_C177");
b7_entry_C179();
return;
}
static void __attribute__((used)) b7_entry_C179(void) {
nmi_pc = 0xC179;
nmi_poll("b7_entry_C179");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xC17C;
nmi_poll("b7_entry_C179");
b7_entry_C17C();
return;
}
static void __attribute__((used)) b7_entry_C17C(void) {
nmi_pc = 0xC17C;
nmi_poll("b7_entry_C17C");
A = RD(0xFE); setZN(A);
cycles += 3;
nmi_pc = 0xC17E;
nmi_poll("b7_entry_C17C");
b7_entry_C17E();
return;
}
static void __attribute__((used)) b7_entry_C17E(void) {
nmi_pc = 0xC17E;
nmi_poll("b7_entry_C17E");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC181;
nmi_poll("b7_entry_C17E");
b7_entry_C181();
return;
}
static void __attribute__((used)) b7_entry_C181(void) {
nmi_pc = 0xC181;
nmi_poll("b7_entry_C181");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xC184;
nmi_poll("b7_entry_C181");
b7_entry_C184();
return;
}
static void __attribute__((used)) b7_entry_C184(void) {
nmi_pc = 0xC184;
nmi_poll("b7_entry_C184");
A = RD(0xFD); setZN(A);
cycles += 3;
nmi_pc = 0xC186;
nmi_poll("b7_entry_C184");
b7_entry_C186();
return;
}
static void __attribute__((used)) b7_entry_C186(void) {
nmi_pc = 0xC186;
nmi_poll("b7_entry_C186");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC189;
nmi_poll("b7_entry_C186");
b7_entry_C189();
return;
}
static void __attribute__((used)) b7_entry_C189(void) {
nmi_pc = 0xC189;
nmi_poll("b7_entry_C189");
A = RD(0xFC); setZN(A);
cycles += 3;
nmi_pc = 0xC18B;
nmi_poll("b7_entry_C189");
b7_entry_C18B();
return;
}
static void __attribute__((used)) b7_entry_C18B(void) {
nmi_pc = 0xC18B;
nmi_poll("b7_entry_C18B");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xC18E;
nmi_poll("b7_entry_C18B");
b7_entry_C18E();
return;
}
static void __attribute__((used)) b7_entry_C18E(void) {
nmi_pc = 0xC18E;
nmi_poll("b7_entry_C18E");
A = RD(0xD2); setZN(A);
cycles += 3;
nmi_pc = 0xC190;
nmi_poll("b7_entry_C18E");
b7_entry_C190();
return;
}
static void __attribute__((used)) b7_entry_C190(void) {
nmi_pc = 0xC190;
nmi_poll("b7_entry_C190");
nmi_poll("b7_entry_C190");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x92; S = (uint8_t)(S - 1);
b7_entry_C723();
S = (uint8_t)(S + 2);
nmi_pc = 0xC193;
nmi_poll("b7_entry_C190");
nmi_pc = 0xC193;
nmi_poll("b7_entry_C190");
b7_entry_C193();
return;
}
static void __attribute__((used)) b7_entry_C193(void) {
nmi_pc = 0xC193;
nmi_poll("b7_entry_C193");
A = RD(0xD3); setZN(A);
cycles += 3;
nmi_pc = 0xC195;
nmi_poll("b7_entry_C193");
b7_entry_C195();
return;
}
static void __attribute__((used)) b7_entry_C195(void) {
nmi_pc = 0xC195;
nmi_poll("b7_entry_C195");
nmi_poll("b7_entry_C195");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x97; S = (uint8_t)(S - 1);
b7_LC70D();
S = (uint8_t)(S + 2);
nmi_pc = 0xC198;
nmi_poll("b7_entry_C195");
nmi_pc = 0xC198;
nmi_poll("b7_entry_C195");
b7_entry_C198();
return;
}
static void __attribute__((used)) b7_entry_C198(void) {
nmi_pc = 0xC198;
nmi_poll("b7_entry_C198");
nmi_poll("b7_entry_C198");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0x9A; S = (uint8_t)(S - 1);
b7_entry_C82B();
S = (uint8_t)(S + 2);
nmi_pc = 0xC19B;
nmi_poll("b7_entry_C198");
nmi_pc = 0xC19B;
nmi_poll("b7_entry_C198");
b7_entry_C19B();
return;
}
static void __attribute__((used)) b7_entry_C19B(void) {
nmi_pc = 0xC19B;
nmi_poll("b7_entry_C19B");
A = RD(0xB6); setZN(A);
cycles += 3;
nmi_pc = 0xC19D;
nmi_poll("b7_entry_C19B");
b7_entry_C19D();
return;
}
static void __attribute__((used)) b7_entry_C19D(void) {
nmi_pc = 0xC19D;
nmi_poll("b7_entry_C19D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC1D2(); return; }
nmi_pc = 0xC19F;
nmi_poll("b7_entry_C19D");
b7_entry_C19F();
return;
}
static void __attribute__((used)) b7_entry_C19F(void) {
nmi_pc = 0xC19F;
nmi_poll("b7_entry_C19F");
A = RD(0xF1); setZN(A);
cycles += 3;
nmi_pc = 0xC1A1;
nmi_poll("b7_entry_C19F");
b7_entry_C1A1();
return;
}
static void __attribute__((used)) b7_entry_C1A1(void) {
nmi_pc = 0xC1A1;
nmi_poll("b7_entry_C1A1");
WR(0xF6, A);
cycles += 3;
nmi_pc = 0xC1A3;
nmi_poll("b7_entry_C1A1");
b7_entry_C1A3();
return;
}
static void __attribute__((used)) b7_entry_C1A3(void) {
nmi_pc = 0xC1A3;
nmi_poll("b7_entry_C1A3");
A = 0x05; setZN(A);
cycles += 2;
nmi_pc = 0xC1A5;
nmi_poll("b7_entry_C1A3");
b7_entry_C1A5();
return;
}
static void __attribute__((used)) b7_entry_C1A5(void) {
nmi_pc = 0xC1A5;
nmi_poll("b7_entry_C1A5");
nmi_poll("b7_entry_C1A5");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xA7; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1A8;
nmi_poll("b7_entry_C1A5");
nmi_pc = 0xC1A8;
nmi_poll("b7_entry_C1A5");
b7_entry_C1A8();
return;
}
static void __attribute__((used)) b7_entry_C1A8(void) {
nmi_pc = 0xC1A8;
nmi_poll("b7_entry_C1A8");
A = RD(0xD0); setZN(A);
cycles += 3;
nmi_pc = 0xC1AA;
nmi_poll("b7_entry_C1A8");
b7_entry_C1AA();
return;
}
static void __attribute__((used)) b7_entry_C1AA(void) {
nmi_pc = 0xC1AA;
nmi_poll("b7_entry_C1AA");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC1AC;
nmi_poll("b7_entry_C1AA");
b7_entry_C1AC();
return;
}
static void __attribute__((used)) b7_entry_C1AC(void) {
nmi_pc = 0xC1AC;
nmi_poll("b7_entry_C1AC");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_entry_C1BA(); return; }
nmi_pc = 0xC1AE;
nmi_poll("b7_entry_C1AC");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xC1B1;
nmi_poll("b7_entry_C1AC");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC1B3;
nmi_poll("b7_entry_C1AC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C1CD(); return; }
nmi_pc = 0xC1B5;
nmi_poll("b7_entry_C1AC");
{ uint8_t _v = (uint8_t)(RD(0xD0) - 1); WR(0xD0, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC1B7;
nmi_poll("b7_entry_C1AC");
nmi_poll("b7_entry_C1AC");
cycles += 3;
b7_entry_C1CD(); return;
nmi_pc = 0xC1BA;
nmi_poll("b7_entry_C1AC");
}
static void __attribute__((used)) b7_entry_C1BA(void) {
nmi_pc = 0xC1BA;
nmi_poll("b7_entry_C1BA");
{ uint8_t _v = RD(0xD0); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0xD0, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC1BC;
nmi_poll("b7_entry_C1BA");
b7_entry_C1BC();
return;
}
static void __attribute__((used)) b7_entry_C1BC(void) {
nmi_pc = 0xC1BC;
nmi_poll("b7_entry_C1BC");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_entry_C1C1(); return; }
nmi_pc = 0xC1BE;
nmi_poll("b7_entry_C1BC");
b7_entry_C1BE();
return;
}
static void __attribute__((used)) b7_entry_C1BE(void) {
nmi_pc = 0xC1BE;
nmi_poll("b7_entry_C1BE");
nmi_poll("b7_entry_C1BE");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xC0; S = (uint8_t)(S - 1);
b7_L801D();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1C1;
nmi_poll("b7_entry_C1BE");
nmi_pc = 0xC1C1;
nmi_poll("b7_entry_C1BE");
b7_entry_C1C1();
return;
}
static void __attribute__((used)) b7_entry_C1C1(void) {
nmi_pc = 0xC1C1;
nmi_poll("b7_entry_C1C1");
{ uint8_t _v = RD(0xD0); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0xD0, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC1C3;
nmi_poll("b7_entry_C1C1");
b7_entry_C1C3();
return;
}
static void __attribute__((used)) b7_entry_C1C3(void) {
nmi_pc = 0xC1C3;
nmi_poll("b7_entry_C1C3");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_entry_C1CA(); return; }
nmi_pc = 0xC1C5;
nmi_poll("b7_entry_C1C3");
b7_entry_C1C5();
return;
}
static void __attribute__((used)) b7_entry_C1C5(void) {
nmi_pc = 0xC1C5;
nmi_poll("b7_entry_C1C5");
A = RD(0xD1); setZN(A);
cycles += 3;
nmi_pc = 0xC1C7;
nmi_poll("b7_entry_C1C5");
b7_entry_C1C7();
return;
}
static void __attribute__((used)) b7_entry_C1C7(void) {
nmi_pc = 0xC1C7;
nmi_poll("b7_entry_C1C7");
nmi_poll("b7_entry_C1C7");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xC9; S = (uint8_t)(S - 1);
b7_L80A5();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1CA;
nmi_poll("b7_entry_C1C7");
nmi_pc = 0xC1CA;
nmi_poll("b7_entry_C1C7");
b7_entry_C1CA();
return;
}
static void __attribute__((used)) b7_entry_C1CA(void) {
nmi_pc = 0xC1CA;
nmi_poll("b7_entry_C1CA");
nmi_poll("b7_entry_C1CA");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xCC; S = (uint8_t)(S - 1);
b7_L816D();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1CD;
nmi_poll("b7_entry_C1CA");
nmi_pc = 0xC1CD;
nmi_poll("b7_entry_C1CA");
b7_entry_C1CD();
return;
}
static void __attribute__((used)) b7_entry_C1CD(void) {
nmi_pc = 0xC1CD;
nmi_poll("b7_entry_C1CD");
A = RD(0xF6); setZN(A);
cycles += 3;
nmi_pc = 0xC1CF;
nmi_poll("b7_entry_C1CD");
nmi_poll("b7_entry_C1CD");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xD1; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1D2;
nmi_poll("b7_entry_C1CD");
nmi_pc = 0xC1D2;
nmi_poll("b7_entry_C1CD");
b7_LC1D2();
return;
}
static void __attribute__((used)) b7_LC1D2(void) {
nmi_pc = 0xC1D2;
nmi_poll("b7_LC1D2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC1D4;
nmi_poll("b7_LC1D2");
WR(0xF9, A);
cycles += 3;
nmi_pc = 0xC1D6;
nmi_poll("b7_LC1D2");
Y = RD(0xFA); setZN(Y);
cycles += 3;
nmi_pc = 0xC1D8;
nmi_poll("b7_LC1D2");
X = RD(0xFB); setZN(X);
cycles += 3;
nmi_pc = 0xC1DA;
nmi_poll("b7_LC1D2");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC1DB;
nmi_poll("b7_LC1D2");
cycles += 6;
S = (uint8_t)(S + 3);
return;
nmi_pc = 0xC1DC;
nmi_poll("b7_LC1D2");
}
static void __attribute__((used)) b7_entry_C1DC(void) {
nmi_pc = 0xC1DC;
nmi_poll("b7_entry_C1DC");
A = RD(0xBF); setZN(A);
cycles += 3;
nmi_pc = 0xC1DE;
nmi_poll("b7_entry_C1DC");
{ uint8_t _m = RD(0xBB); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xC1E0;
nmi_poll("b7_entry_C1DC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC1E9(); return; }
nmi_pc = 0xC1E2;
nmi_poll("b7_entry_C1DC");
nmi_poll("b7_entry_C1DC");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xE4; S = (uint8_t)(S - 1);
b7_entry_C86E();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1E5;
nmi_poll("b7_entry_C1DC");
nmi_pc = 0xC1E5;
nmi_poll("b7_entry_C1DC");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC1E7;
nmi_poll("b7_entry_C1DC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC1EA(); return; }
nmi_pc = 0xC1E9;
nmi_poll("b7_entry_C1DC");
b7_LC1E9();
return;
}
static void __attribute__((used)) b7_LC1E9(void) {
nmi_pc = 0xC1E9;
nmi_poll("b7_LC1E9");
cycles += 6;
return;
nmi_pc = 0xC1EA;
nmi_poll("b7_LC1E9");
}
static void __attribute__((used)) b7_LC1EA(void) {
nmi_pc = 0xC1EA;
nmi_poll("b7_LC1EA");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xC1EC;
nmi_poll("b7_LC1EA");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC1ED;
nmi_poll("b7_LC1EA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC1F7(); return; }
nmi_pc = 0xC1EF;
nmi_poll("b7_LC1EA");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC1F1;
nmi_poll("b7_LC1EA");
nmi_poll("b7_LC1EA");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xF3; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1F4;
nmi_poll("b7_LC1EA");
nmi_pc = 0xC1F4;
nmi_poll("b7_LC1EA");
nmi_poll("b7_LC1EA");
cycles += 3;
b7_entry_C1FC(); return;
nmi_pc = 0xC1F7;
nmi_poll("b7_LC1EA");
}
static void __attribute__((used)) b7_LC1F7(void) {
nmi_pc = 0xC1F7;
nmi_poll("b7_LC1F7");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC1F9;
nmi_poll("b7_LC1F7");
nmi_poll("b7_LC1F7");
cycles += 6;
stk[S] = 0xC1; S = (uint8_t)(S - 1);
stk[S] = 0xFB; S = (uint8_t)(S - 1);
b7_LCC97();
S = (uint8_t)(S + 2);
nmi_pc = 0xC1FC;
nmi_poll("b7_LC1F7");
nmi_pc = 0xC1FC;
nmi_poll("b7_LC1F7");
b7_entry_C1FC();
return;
}
static void __attribute__((used)) b7_entry_C1FC(void) {
nmi_pc = 0xC1FC;
nmi_poll("b7_entry_C1FC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC1FE;
nmi_poll("b7_entry_C1FC");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xC200;
nmi_poll("b7_entry_C1FC");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xC202;
nmi_poll("b7_entry_C1FC");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xC204;
nmi_poll("b7_entry_C1FC");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC205;
nmi_poll("b7_entry_C1FC");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC207;
nmi_poll("b7_entry_C1FC");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xC209;
nmi_poll("b7_entry_C1FC");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC20B;
nmi_poll("b7_entry_C1FC");
nmi_poll("b7_entry_C1FC");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x0D; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC20E;
nmi_poll("b7_entry_C1FC");
nmi_pc = 0xC20E;
nmi_poll("b7_entry_C1FC");
nmi_poll("b7_entry_C1FC");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x10; S = (uint8_t)(S - 1);
b7_L9600();
S = (uint8_t)(S + 2);
nmi_pc = 0xC211;
nmi_poll("b7_entry_C1FC");
nmi_pc = 0xC211;
nmi_poll("b7_entry_C1FC");
nmi_poll("b7_entry_C1FC");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x13; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC214;
nmi_poll("b7_entry_C1FC");
nmi_pc = 0xC214;
nmi_poll("b7_entry_C1FC");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC215;
nmi_poll("b7_entry_C1FC");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xC217;
nmi_poll("b7_entry_C1FC");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC218;
nmi_poll("b7_entry_C1FC");
WR(0xD7, A);
cycles += 3;
nmi_pc = 0xC21A;
nmi_poll("b7_entry_C1FC");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC21B;
nmi_poll("b7_entry_C1FC");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC21C;
nmi_poll("b7_entry_C1FC");
nmi_poll("b7_entry_C1FC");
cycles += 3;
b7_entry_C0B9(); return;
nmi_pc = 0xC21F;
nmi_poll("b7_entry_C1FC");
}
static void __attribute__((used)) b7_entry_C21F(void) {
nmi_pc = 0xC21F;
nmi_poll("b7_entry_C21F");
A = RD(0xDB); setZN(A);
cycles += 3;
nmi_pc = 0xC221;
nmi_poll("b7_entry_C21F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC224(); return; }
nmi_pc = 0xC223;
nmi_poll("b7_entry_C21F");
cycles += 6;
return;
nmi_pc = 0xC224;
nmi_poll("b7_entry_C21F");
}
static void __attribute__((used)) b7_LC224(void) {
nmi_pc = 0xC224;
nmi_poll("b7_LC224");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC226;
nmi_poll("b7_LC224");
WR(0x0153, A);
cycles += 4;
nmi_pc = 0xC229;
nmi_poll("b7_LC224");
WR(0xDB, A);
cycles += 3;
nmi_pc = 0xC22B;
nmi_poll("b7_LC224");
{ uint8_t _v = (uint8_t)(RD(0x0170) + 1); WR(0x0170, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC22E;
nmi_poll("b7_LC224");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xC231;
nmi_poll("b7_LC224");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC233;
nmi_poll("b7_LC224");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC258(); return; }
nmi_pc = 0xC235;
nmi_poll("b7_LC224");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC237;
nmi_poll("b7_LC224");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC23E(); return; }
nmi_pc = 0xC239;
nmi_poll("b7_LC224");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xC23B;
nmi_poll("b7_LC224");
WR(0x0153, A);
cycles += 4;
nmi_pc = 0xC23E;
nmi_poll("b7_LC224");
b7_LC23E();
return;
}
static void __attribute__((used)) b7_LC23E(void) {
nmi_pc = 0xC23E;
nmi_poll("b7_LC23E");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xC240;
nmi_poll("b7_LC23E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC24D(); return; }
nmi_pc = 0xC242;
nmi_poll("b7_LC23E");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC244;
nmi_poll("b7_LC23E");
nmi_poll("b7_LC23E");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x46; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xC247;
nmi_poll("b7_LC23E");
nmi_pc = 0xC247;
nmi_poll("b7_LC23E");
nmi_poll("b7_LC23E");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x49; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC24A;
nmi_poll("b7_LC23E");
nmi_pc = 0xC24A;
nmi_poll("b7_LC23E");
nmi_poll("b7_LC23E");
cycles += 3;
b7_entry_C0AF(); return;
nmi_pc = 0xC24D;
nmi_poll("b7_LC23E");
}
static void __attribute__((used)) b7_LC24D(void) {
nmi_pc = 0xC24D;
nmi_poll("b7_LC24D");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC24F;
nmi_poll("b7_LC24D");
nmi_poll("b7_LC24D");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b7_LCC97();
S = (uint8_t)(S + 2);
nmi_pc = 0xC252;
nmi_poll("b7_LC24D");
nmi_pc = 0xC252;
nmi_poll("b7_LC24D");
nmi_poll("b7_LC24D");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x54; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC255;
nmi_poll("b7_LC24D");
nmi_pc = 0xC255;
nmi_poll("b7_LC24D");
nmi_poll("b7_LC24D");
cycles += 3;
b7_entry_C0AF(); return;
nmi_pc = 0xC258;
nmi_poll("b7_LC24D");
}
static void __attribute__((used)) b7_LC258(void) {
nmi_pc = 0xC258;
nmi_poll("b7_LC258");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC25A;
nmi_poll("b7_LC258");
WR(0x0170, A);
cycles += 4;
nmi_pc = 0xC25D;
nmi_poll("b7_LC258");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC25F;
nmi_poll("b7_LC258");
nmi_poll("b7_LC258");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x61; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xC262;
nmi_poll("b7_LC258");
nmi_pc = 0xC262;
nmi_poll("b7_LC258");
nmi_poll("b7_LC258");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x64; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC265;
nmi_poll("b7_LC258");
nmi_pc = 0xC265;
nmi_poll("b7_LC258");
A = RD(0xF1); setZN(A);
cycles += 3;
nmi_pc = 0xC267;
nmi_poll("b7_LC258");
WR(0xD4, A);
cycles += 3;
nmi_pc = 0xC269;
nmi_poll("b7_LC258");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC26B;
nmi_poll("b7_LC258");
nmi_poll("b7_LC258");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x6D; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC26E;
nmi_poll("b7_LC258");
nmi_pc = 0xC26E;
nmi_poll("b7_LC258");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xC270;
nmi_poll("b7_LC258");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xC272;
nmi_poll("b7_LC258");
A = 0x83; setZN(A);
cycles += 2;
nmi_pc = 0xC274;
nmi_poll("b7_LC258");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xC276;
nmi_poll("b7_LC258");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC278;
nmi_poll("b7_LC258");
nmi_poll("b7_LC258");
cycles += 6;
b4_rewind_saved_S[b4_rewind_depth] = S; if (!b4_rewind_enter(0xC2, 0x7A)) { stk[S] = 0xC2; S = (uint8_t)(S - 1); stk[S] = 0x7A; S = (uint8_t)(S - 1); b7_L8000(); S = (uint8_t)(S + 2); b4_rewind_leave(); } S = b4_rewind_saved_S[b4_rewind_depth];
nmi_pc = 0xC27B;
nmi_poll("b7_LC258");
nmi_pc = 0xC27B;
nmi_poll("b7_LC258");
A = RD(0xD4); setZN(A);
cycles += 3;
nmi_pc = 0xC27D;
nmi_poll("b7_LC258");
nmi_poll("b7_LC258");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x7F; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC280;
nmi_poll("b7_LC258");
nmi_pc = 0xC280;
nmi_poll("b7_LC258");
nmi_poll("b7_LC258");
cycles += 3;
b7_entry_C0AF(); return;
nmi_pc = 0xC283;
nmi_poll("b7_LC258");
}
static void __attribute__((used)) b7_entry_C283(void) {
nmi_pc = 0xC283;
nmi_poll("b7_entry_C283");
A = RD(0xF8); setZN(A);
cycles += 3;
nmi_pc = 0xC285;
nmi_poll("b7_entry_C283");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C2A2(); return; }
nmi_pc = 0xC287;
nmi_poll("b7_entry_C283");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xC28A;
nmi_poll("b7_entry_C283");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC28C;
nmi_poll("b7_entry_C283");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC291(); return; }
nmi_pc = 0xC28E;
nmi_poll("b7_entry_C283");
nmi_poll("b7_entry_C283");
cycles += 6;
stk[S] = 0xC2; S = (uint8_t)(S - 1);
stk[S] = 0x90; S = (uint8_t)(S - 1);
b7_entry_C2A2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC291;
nmi_poll("b7_entry_C283");
nmi_pc = 0xC291;
nmi_poll("b7_entry_C283");
b7_LC291();
return;
}
static void __attribute__((used)) b7_LC291(void) {
nmi_pc = 0xC291;
nmi_poll("b7_LC291");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xC293;
nmi_poll("b7_LC291");
Y = RD(0x0166); setZN(Y);
cycles += 4;
nmi_pc = 0xC296;
nmi_poll("b7_LC291");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC2A1(); return; }
nmi_pc = 0xC298;
nmi_poll("b7_LC291");
b7_LC298();
return;
}
static void __attribute__((used)) b7_LC298(void) {
b7_LC298_top:;
nmi_pc = 0xC298;
nmi_poll("b7_LC298");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xC29B;
nmi_poll("b7_LC298");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC29C;
nmi_poll("b7_LC298");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC29D;
nmi_poll("b7_LC298");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC29E;
nmi_poll("b7_LC298");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC29F;
nmi_poll("b7_LC298");
cycles += 2;
nmi_pc = 0xC298;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC298"); goto b7_LC298_top; }
nmi_pc = 0xC2A1;
nmi_poll("b7_LC298");
b7_LC2A1();
return;
}
static void __attribute__((used)) b7_LC2A1(void) {
nmi_pc = 0xC2A1;
nmi_poll("b7_LC2A1");
cycles += 6;
return;
nmi_pc = 0xC2A2;
nmi_poll("b7_LC2A1");
}
static void __attribute__((used)) b7_entry_C2A2(void) {
nmi_pc = 0xC2A2;
nmi_poll("b7_entry_C2A2");
Y = RD(0x016B); setZN(Y);
cycles += 4;
nmi_pc = 0xC2A5;
nmi_poll("b7_entry_C2A2");
{ uint8_t _m = RD(0x0166); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xC2A8;
nmi_poll("b7_entry_C2A2");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LC301(); return; }
nmi_pc = 0xC2AA;
nmi_poll("b7_entry_C2A2");
A = RD(0x0166); setZN(A);
cycles += 4;
nmi_pc = 0xC2AD;
nmi_poll("b7_entry_C2A2");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xC2AE;
nmi_poll("b7_entry_C2A2");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC2B0;
nmi_poll("b7_entry_C2A2");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC2B1;
nmi_poll("b7_entry_C2A2");
b7_LC2B1();
return;
}
static void __attribute__((used)) b7_LC2B1(void) {
b7_LC2B1_top:;
nmi_pc = 0xC2B1;
nmi_poll("b7_LC2B1");
A = RD((uint16_t)(0x0200 + X)); setZN(A);
cycles += 4 + ((((0x200 + X) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xC2B4;
nmi_poll("b7_LC2B1");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC2B6;
nmi_poll("b7_LC2B1");
A = RD((uint16_t)(0x0201 + X)); setZN(A);
cycles += 4 + ((((0x201 + X) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xC2B9;
nmi_poll("b7_LC2B1");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC2BB;
nmi_poll("b7_LC2B1");
A = RD((uint16_t)(0x0202 + X)); setZN(A);
cycles += 4 + ((((0x202 + X) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xC2BE;
nmi_poll("b7_LC2B1");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC2C0;
nmi_poll("b7_LC2B1");
A = RD((uint16_t)(0x0203 + X)); setZN(A);
cycles += 4 + ((((0x203 + X) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xC2C3;
nmi_poll("b7_LC2B1");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xC2C5;
nmi_poll("b7_LC2B1");
A = RD((uint16_t)(0x0200 + Y)); setZN(A);
cycles += 4 + ((((0x200 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xC2C8;
nmi_poll("b7_LC2B1");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xC2CB;
nmi_poll("b7_LC2B1");
A = RD((uint16_t)(0x0201 + Y)); setZN(A);
cycles += 4 + ((((0x201 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xC2CE;
nmi_poll("b7_LC2B1");
WR((uint16_t)(0x0201 + X), A);
cycles += 5;
nmi_pc = 0xC2D1;
nmi_poll("b7_LC2B1");
A = RD((uint16_t)(0x0202 + Y)); setZN(A);
cycles += 4 + ((((0x202 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xC2D4;
nmi_poll("b7_LC2B1");
WR((uint16_t)(0x0202 + X), A);
cycles += 5;
nmi_pc = 0xC2D7;
nmi_poll("b7_LC2B1");
A = RD((uint16_t)(0x0203 + Y)); setZN(A);
cycles += 4 + ((((0x203 + Y) & 0xFF00) != 0x200) ? 1 : 0);
nmi_pc = 0xC2DA;
nmi_poll("b7_LC2B1");
WR((uint16_t)(0x0203 + X), A);
cycles += 5;
nmi_pc = 0xC2DD;
nmi_poll("b7_LC2B1");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC2DF;
nmi_poll("b7_LC2B1");
WR((uint16_t)(0x0200 + Y), A);
cycles += 5;
nmi_pc = 0xC2E2;
nmi_poll("b7_LC2B1");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xC2E4;
nmi_poll("b7_LC2B1");
WR((uint16_t)(0x0201 + Y), A);
cycles += 5;
nmi_pc = 0xC2E7;
nmi_poll("b7_LC2B1");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xC2E9;
nmi_poll("b7_LC2B1");
WR((uint16_t)(0x0202 + Y), A);
cycles += 5;
nmi_pc = 0xC2EC;
nmi_poll("b7_LC2B1");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xC2EE;
nmi_poll("b7_LC2B1");
WR((uint16_t)(0x0203 + Y), A);
cycles += 5;
nmi_pc = 0xC2F1;
nmi_poll("b7_LC2B1");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC2F2;
nmi_poll("b7_LC2B1");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xC2F3;
nmi_poll("b7_LC2B1");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC2F5;
nmi_poll("b7_LC2B1");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC2F6;
nmi_poll("b7_LC2B1");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC2F7;
nmi_poll("b7_LC2B1");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC2F8;
nmi_poll("b7_LC2B1");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC2FA;
nmi_poll("b7_LC2B1");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC2FB;
nmi_poll("b7_LC2B1");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC2FD;
nmi_poll("b7_LC2B1");
{ uint8_t _m = RD(0x0000); uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC2FF;
nmi_poll("b7_LC2B1");
cycles += 2;
nmi_pc = 0xC2B1;
if (((P & 0x01))) { cycles += 2; nmi_poll("b7_LC2B1"); goto b7_LC2B1_top; }
nmi_pc = 0xC301;
nmi_poll("b7_LC2B1");
b7_LC301();
return;
}
static void __attribute__((used)) b7_LC301(void) {
nmi_pc = 0xC301;
nmi_poll("b7_LC301");
cycles += 6;
return;
nmi_pc = 0xC302;
nmi_poll("b7_LC301");
}
static void __attribute__((used)) b7_entry_C302(void) {
nmi_pc = 0xC302;
nmi_poll("b7_entry_C302");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC304;
nmi_poll("b7_entry_C302");
WR(0x0166, A);
cycles += 4;
nmi_pc = 0xC307;
nmi_poll("b7_entry_C302");
WR(0x016B, A);
cycles += 4;
nmi_pc = 0xC30A;
nmi_poll("b7_entry_C302");
A = RD(0xBB); setZN(A);
cycles += 3;
nmi_pc = 0xC30C;
nmi_poll("b7_entry_C302");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC320(); return; }
nmi_pc = 0xC30E;
nmi_poll("b7_entry_C302");
nmi_poll("b7_entry_C302");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x10; S = (uint8_t)(S - 1);
b7_entry_C86E();
S = (uint8_t)(S + 2);
nmi_pc = 0xC311;
nmi_poll("b7_entry_C302");
nmi_pc = 0xC311;
nmi_poll("b7_entry_C302");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC313;
nmi_poll("b7_entry_C302");
nmi_poll("b7_entry_C302");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x15; S = (uint8_t)(S - 1);
b7_entry_C878();
S = (uint8_t)(S + 2);
nmi_pc = 0xC316;
nmi_poll("b7_entry_C302");
nmi_pc = 0xC316;
nmi_poll("b7_entry_C302");
{ uint8_t _m = RD(0x0000); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xC318;
nmi_poll("b7_entry_C302");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC31A;
nmi_poll("b7_entry_C302");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC324(); return; }
nmi_pc = 0xC31C;
nmi_poll("b7_entry_C302");
A = RD(0xF8); setZN(A);
cycles += 3;
nmi_pc = 0xC31E;
nmi_poll("b7_entry_C302");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC325(); return; }
nmi_pc = 0xC320;
nmi_poll("b7_entry_C302");
b7_LC320();
return;
}
static void __attribute__((used)) b7_LC320(void) {
nmi_pc = 0xC320;
nmi_poll("b7_LC320");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC322;
nmi_poll("b7_LC320");
WR(0xF8, A);
cycles += 3;
nmi_pc = 0xC324;
nmi_poll("b7_LC320");
b7_LC324();
return;
}
static void __attribute__((used)) b7_LC324(void) {
nmi_pc = 0xC324;
nmi_poll("b7_LC324");
cycles += 6;
return;
nmi_pc = 0xC325;
nmi_poll("b7_LC324");
}
static void __attribute__((used)) b7_LC325(void) {
nmi_pc = 0xC325;
nmi_poll("b7_LC325");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC327;
nmi_poll("b7_LC325");
WR(0xF8, A);
cycles += 3;
nmi_pc = 0xC329;
nmi_poll("b7_LC325");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xC32B;
nmi_poll("b7_LC325");
WR(0x016B, A);
cycles += 4;
nmi_pc = 0xC32E;
nmi_poll("b7_LC325");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xC330;
nmi_poll("b7_LC325");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC332;
nmi_poll("b7_LC325");
b7_LC332();
return;
}
static void __attribute__((used)) b7_LC332(void) {
b7_LC332_top:;
nmi_pc = 0xC332;
nmi_poll("b7_LC332");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC333;
nmi_poll("b7_LC332");
cycles += 2;
nmi_pc = 0xC332;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC332"); goto b7_LC332_top; }
nmi_pc = 0xC335;
nmi_poll("b7_LC332");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC336;
nmi_poll("b7_LC332");
cycles += 2;
nmi_pc = 0xC332;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC332"); goto b7_LC332_top; }
nmi_pc = 0xC338;
nmi_poll("b7_LC332");
cycles += 6;
return;
nmi_pc = 0xC339;
nmi_poll("b7_LC332");
}
static void __attribute__((used)) b7_entry_C339(void) {
nmi_pc = 0xC339;
nmi_poll("b7_entry_C339");
X = RD(0x0166); setZN(X);
cycles += 4;
nmi_pc = 0xC33C;
nmi_poll("b7_entry_C339");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xC33E;
nmi_poll("b7_entry_C339");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xC341;
nmi_poll("b7_entry_C339");
A = 0x28; setZN(A);
cycles += 2;
nmi_pc = 0xC343;
nmi_poll("b7_entry_C339");
WR((uint16_t)(0x0204 + X), A);
cycles += 5;
nmi_pc = 0xC346;
nmi_poll("b7_entry_C339");
A = 0x92; setZN(A);
cycles += 2;
nmi_pc = 0xC348;
nmi_poll("b7_entry_C339");
WR((uint16_t)(0x0201 + X), A);
cycles += 5;
nmi_pc = 0xC34B;
nmi_poll("b7_entry_C339");
A = 0x94; setZN(A);
cycles += 2;
nmi_pc = 0xC34D;
nmi_poll("b7_entry_C339");
WR((uint16_t)(0x0205 + X), A);
cycles += 5;
nmi_pc = 0xC350;
nmi_poll("b7_entry_C339");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC352;
nmi_poll("b7_entry_C339");
WR((uint16_t)(0x0202 + X), A);
cycles += 5;
nmi_pc = 0xC355;
nmi_poll("b7_entry_C339");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC357;
nmi_poll("b7_entry_C339");
WR((uint16_t)(0x0206 + X), A);
cycles += 5;
nmi_pc = 0xC35A;
nmi_poll("b7_entry_C339");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xC35C;
nmi_poll("b7_entry_C339");
WR((uint16_t)(0x0203 + X), A);
cycles += 5;
nmi_pc = 0xC35F;
nmi_poll("b7_entry_C339");
WR((uint16_t)(0x0207 + X), A);
cycles += 5;
nmi_pc = 0xC362;
nmi_poll("b7_entry_C339");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC363;
nmi_poll("b7_entry_C339");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC364;
nmi_poll("b7_entry_C339");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC366;
nmi_poll("b7_entry_C339");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC367;
nmi_poll("b7_entry_C339");
nmi_poll("b7_entry_C339");
cycles += 6;
stk[S] = 0xC3; S = (uint8_t)(S - 1);
stk[S] = 0x69; S = (uint8_t)(S - 1);
b7_entry_C3FD();
S = (uint8_t)(S + 2);
nmi_pc = 0xC36A;
nmi_poll("b7_entry_C339");
nmi_pc = 0xC36A;
nmi_poll("b7_entry_C339");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xC36D;
nmi_poll("b7_entry_C339");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LC3B6(); return; }
nmi_pc = 0xC36F;
nmi_poll("b7_entry_C339");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xC371;
nmi_poll("b7_entry_C339");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC373;
nmi_poll("b7_entry_C339");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC375;
nmi_poll("b7_entry_C339");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC377;
nmi_poll("b7_entry_C339");
A = RD(0xB0); setZN(A);
cycles += 3;
nmi_pc = 0xC379;
nmi_poll("b7_entry_C339");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LC3D3(); return; }
nmi_pc = 0xC37B;
nmi_poll("b7_entry_C339");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3D3(); return; }
nmi_pc = 0xC37D;
nmi_poll("b7_entry_C339");
b7_entry_C37D();
return;
}
static void __attribute__((used)) b7_entry_C37D(void) {
b7_entry_C37D_top:;
nmi_pc = 0xC37D;
nmi_poll("b7_entry_C37D");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC37F;
nmi_poll("b7_entry_C37D");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC389(); return; }
nmi_pc = 0xC381;
nmi_poll("b7_entry_C37D");
{ uint8_t _v = (uint8_t)(RD(0x0000) + 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC383;
nmi_poll("b7_entry_C37D");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xC384;
nmi_poll("b7_entry_C37D");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC386;
nmi_poll("b7_entry_C37D");
nmi_poll("b7_entry_C37D");
cycles += 3;
goto b7_entry_C37D_top;
nmi_pc = 0xC389;
nmi_poll("b7_entry_C37D");
}
static void __attribute__((used)) b7_LC389(void) {
nmi_pc = 0xC389;
nmi_poll("b7_LC389");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC38B;
nmi_poll("b7_LC389");
b7_LC38B();
return;
}
static void __attribute__((used)) b7_LC38B(void) {
b7_LC38B_top:;
nmi_pc = 0xC38B;
nmi_poll("b7_LC38B");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xC38D;
nmi_poll("b7_LC38B");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xC390;
nmi_poll("b7_LC38B");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xC392;
nmi_poll("b7_LC38B");
WR((uint16_t)(0x0202 + X), A);
cycles += 5;
nmi_pc = 0xC395;
nmi_poll("b7_LC38B");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xC397;
nmi_poll("b7_LC38B");
WR((uint16_t)(0x0203 + X), A);
cycles += 5;
nmi_pc = 0xC39A;
nmi_poll("b7_LC38B");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC39C;
nmi_poll("b7_LC38B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3B7(); return; }
nmi_pc = 0xC39E;
nmi_poll("b7_LC38B");
A = 0x90; setZN(A);
cycles += 2;
nmi_pc = 0xC3A0;
nmi_poll("b7_LC38B");
WR((uint16_t)(0x0201 + X), A);
cycles += 5;
nmi_pc = 0xC3A3;
nmi_poll("b7_LC38B");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xC3A5;
nmi_poll("b7_LC38B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC3A6;
nmi_poll("b7_LC38B");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC3A8;
nmi_poll("b7_LC38B");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC3AA;
nmi_poll("b7_LC38B");
{ uint8_t _v = (uint8_t)(RD(0x0000) - 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC3AC;
nmi_poll("b7_LC38B");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC3AD;
nmi_poll("b7_LC38B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC3AE;
nmi_poll("b7_LC38B");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC3B0;
nmi_poll("b7_LC38B");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC3B1;
nmi_poll("b7_LC38B");
cycles += 2;
nmi_pc = 0xC38B;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC38B"); goto b7_LC38B_top; }
nmi_pc = 0xC3B3;
nmi_poll("b7_LC38B");
WR(0x0166, X);
cycles += 4;
nmi_pc = 0xC3B6;
nmi_poll("b7_LC38B");
b7_LC3B6();
return;
}
static void __attribute__((used)) b7_LC3B6(void) {
nmi_pc = 0xC3B6;
nmi_poll("b7_LC3B6");
cycles += 6;
return;
nmi_pc = 0xC3B7;
nmi_poll("b7_LC3B6");
}
static void __attribute__((used)) b7_LC3B7(void) {
nmi_pc = 0xC3B7;
nmi_poll("b7_LC3B7");
Y = RD(0x01); setZN(Y);
cycles += 3;
nmi_pc = 0xC3B9;
nmi_poll("b7_LC3B7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3CA(); return; }
nmi_pc = 0xC3BB;
nmi_poll("b7_LC3B7");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC3BC;
nmi_poll("b7_LC3B7");
A = RD((uint16_t)(0xC3FA + Y)); setZN(A);
cycles += 4 + ((((0xC3FA + Y) & 0xFF00) != 0xC300) ? 1 : 0);
nmi_pc = 0xC3BF;
nmi_poll("b7_LC3B7");
WR((uint16_t)(0x0201 + X), A);
cycles += 5;
nmi_pc = 0xC3C2;
nmi_poll("b7_LC3B7");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC3C3;
nmi_poll("b7_LC3B7");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC3C4;
nmi_poll("b7_LC3B7");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC3C6;
nmi_poll("b7_LC3B7");
WR(0x0166, A);
cycles += 4;
nmi_pc = 0xC3C9;
nmi_poll("b7_LC3B7");
cycles += 6;
return;
nmi_pc = 0xC3CA;
nmi_poll("b7_LC3B7");
}
static void __attribute__((used)) b7_LC3CA(void) {
nmi_pc = 0xC3CA;
nmi_poll("b7_LC3CA");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xC3CC;
nmi_poll("b7_LC3CA");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xC3CF;
nmi_poll("b7_LC3CA");
WR(0x0166, X);
cycles += 4;
nmi_pc = 0xC3D2;
nmi_poll("b7_LC3CA");
cycles += 6;
return;
nmi_pc = 0xC3D3;
nmi_poll("b7_LC3CA");
}
static void __attribute__((used)) b7_LC3D3(void) {
nmi_pc = 0xC3D3;
nmi_poll("b7_LC3D3");
A = RD(0xBA); setZN(A);
cycles += 3;
nmi_pc = 0xC3D5;
nmi_poll("b7_LC3D3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC3DB(); return; }
nmi_pc = 0xC3D7;
nmi_poll("b7_LC3D3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC3D9;
nmi_poll("b7_LC3D3");
WR(0x34, A);
cycles += 3;
nmi_pc = 0xC3DB;
nmi_poll("b7_LC3D3");
b7_LC3DB();
return;
}
static void __attribute__((used)) b7_LC3DB(void) {
nmi_pc = 0xC3DB;
nmi_poll("b7_LC3DB");
A = 0x24; setZN(A);
cycles += 2;
nmi_pc = 0xC3DD;
nmi_poll("b7_LC3DB");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xC3DF;
nmi_poll("b7_LC3DB");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC3E1;
nmi_poll("b7_LC3DB");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xC3E3;
nmi_poll("b7_LC3DB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC3E5;
nmi_poll("b7_LC3DB");
WR(0x0504, A);
cycles += 4;
nmi_pc = 0xC3E8;
nmi_poll("b7_LC3DB");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xC3EA;
nmi_poll("b7_LC3DB");
WR(0x050F, A);
cycles += 4;
nmi_pc = 0xC3ED;
nmi_poll("b7_LC3DB");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xC3F0;
nmi_poll("b7_LC3DB");
{ uint8_t _m = 0xEF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC3F2;
nmi_poll("b7_LC3DB");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC3F4;
nmi_poll("b7_LC3DB");
WR(0x0509, A);
cycles += 4;
nmi_pc = 0xC3F7;
nmi_poll("b7_LC3DB");
{ uint8_t _v = (uint8_t)(RD(0x53) - 1); WR(0x53, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC3F9;
nmi_poll("b7_LC3DB");
cycles += 6;
return;
nmi_pc = 0xC3FA;
nmi_poll("b7_LC3DB");
}
static void __attribute__((used)) b7_entry_C3FD(void) {
nmi_pc = 0xC3FD;
nmi_poll("b7_entry_C3FD");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xC3FF;
nmi_poll("b7_entry_C3FD");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC401;
nmi_poll("b7_entry_C3FD");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC403;
nmi_poll("b7_entry_C3FD");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC405;
nmi_poll("b7_entry_C3FD");
A = RD(0xB1); setZN(A);
cycles += 3;
nmi_pc = 0xC407;
nmi_poll("b7_entry_C3FD");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LC444(); return; }
nmi_pc = 0xC409;
nmi_poll("b7_entry_C3FD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC444(); return; }
nmi_pc = 0xC40B;
nmi_poll("b7_entry_C3FD");
b7_entry_C40B();
return;
}
static void __attribute__((used)) b7_entry_C40B(void) {
b7_entry_C40B_top:;
nmi_pc = 0xC40B;
nmi_poll("b7_entry_C40B");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC40D;
nmi_poll("b7_entry_C40B");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC417(); return; }
nmi_pc = 0xC40F;
nmi_poll("b7_entry_C40B");
{ uint8_t _v = (uint8_t)(RD(0x0000) + 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC411;
nmi_poll("b7_entry_C40B");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xC412;
nmi_poll("b7_entry_C40B");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC414;
nmi_poll("b7_entry_C40B");
nmi_poll("b7_entry_C40B");
cycles += 3;
goto b7_entry_C40B_top;
nmi_pc = 0xC417;
nmi_poll("b7_entry_C40B");
}
static void __attribute__((used)) b7_LC417(void) {
nmi_pc = 0xC417;
nmi_poll("b7_LC417");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC419;
nmi_poll("b7_LC417");
b7_LC419();
return;
}
static void __attribute__((used)) b7_LC419(void) {
b7_LC419_top:;
nmi_pc = 0xC419;
nmi_poll("b7_LC419");
A = 0x28; setZN(A);
cycles += 2;
nmi_pc = 0xC41B;
nmi_poll("b7_LC419");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xC41E;
nmi_poll("b7_LC419");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC420;
nmi_poll("b7_LC419");
WR((uint16_t)(0x0202 + X), A);
cycles += 5;
nmi_pc = 0xC423;
nmi_poll("b7_LC419");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xC425;
nmi_poll("b7_LC419");
WR((uint16_t)(0x0203 + X), A);
cycles += 5;
nmi_pc = 0xC428;
nmi_poll("b7_LC419");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC42A;
nmi_poll("b7_LC419");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC445(); return; }
nmi_pc = 0xC42C;
nmi_poll("b7_LC419");
A = 0x90; setZN(A);
cycles += 2;
nmi_pc = 0xC42E;
nmi_poll("b7_LC419");
WR((uint16_t)(0x0201 + X), A);
cycles += 5;
nmi_pc = 0xC431;
nmi_poll("b7_LC419");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xC433;
nmi_poll("b7_LC419");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC434;
nmi_poll("b7_LC419");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC436;
nmi_poll("b7_LC419");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC438;
nmi_poll("b7_LC419");
{ uint8_t _v = (uint8_t)(RD(0x0000) - 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC43A;
nmi_poll("b7_LC419");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC43B;
nmi_poll("b7_LC419");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC43C;
nmi_poll("b7_LC419");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC43E;
nmi_poll("b7_LC419");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC43F;
nmi_poll("b7_LC419");
cycles += 2;
nmi_pc = 0xC419;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC419"); goto b7_LC419_top; }
nmi_pc = 0xC441;
nmi_poll("b7_LC419");
WR(0x0166, X);
cycles += 4;
nmi_pc = 0xC444;
nmi_poll("b7_LC419");
b7_LC444();
return;
}
static void __attribute__((used)) b7_LC444(void) {
nmi_pc = 0xC444;
nmi_poll("b7_LC444");
cycles += 6;
return;
nmi_pc = 0xC445;
nmi_poll("b7_LC444");
}
static void __attribute__((used)) b7_LC445(void) {
nmi_pc = 0xC445;
nmi_poll("b7_LC445");
Y = RD(0x01); setZN(Y);
cycles += 3;
nmi_pc = 0xC447;
nmi_poll("b7_LC445");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC455(); return; }
nmi_pc = 0xC449;
nmi_poll("b7_LC445");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC44A;
nmi_poll("b7_LC445");
A = RD((uint16_t)(0xC459 + Y)); setZN(A);
cycles += 4 + ((((0xC459 + Y) & 0xFF00) != 0xC400) ? 1 : 0);
nmi_pc = 0xC44D;
nmi_poll("b7_LC445");
WR((uint16_t)(0x0201 + X), A);
cycles += 5;
nmi_pc = 0xC450;
nmi_poll("b7_LC445");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC451;
nmi_poll("b7_LC445");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC452;
nmi_poll("b7_LC445");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC454;
nmi_poll("b7_LC445");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC455;
nmi_poll("b7_LC445");
b7_LC455();
return;
}
static void __attribute__((used)) b7_LC455(void) {
nmi_pc = 0xC455;
nmi_poll("b7_LC455");
WR(0x0166, X);
cycles += 4;
nmi_pc = 0xC458;
nmi_poll("b7_LC455");
cycles += 6;
return;
nmi_pc = 0xC459;
nmi_poll("b7_LC455");
}
static void __attribute__((used)) b7_entry_C475(void) {
nmi_pc = 0xC475;
nmi_poll("b7_entry_C475");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC476;
nmi_poll("b7_entry_C475");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC478;
nmi_poll("b7_entry_C475");
nmi_poll("b7_entry_C475");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0x7A; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC47B;
nmi_poll("b7_entry_C475");
nmi_pc = 0xC47B;
nmi_poll("b7_entry_C475");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC47C;
nmi_poll("b7_entry_C475");
nmi_poll("b7_entry_C475");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0x7E; S = (uint8_t)(S - 1);
b7_L8577();
S = (uint8_t)(S + 2);
nmi_pc = 0xC47F;
nmi_poll("b7_entry_C475");
nmi_pc = 0xC47F;
nmi_poll("b7_entry_C475");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC481;
nmi_poll("b7_entry_C475");
nmi_poll("b7_entry_C475");
cycles += 3;
b7_LC6ED(); return;
nmi_pc = 0xC484;
nmi_poll("b7_entry_C475");
}
static void __attribute__((used)) b7_entry_C484(void) {
nmi_pc = 0xC484;
nmi_poll("b7_entry_C484");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC486;
nmi_poll("b7_entry_C484");
nmi_poll("b7_entry_C484");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0x88; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC489;
nmi_poll("b7_entry_C484");
nmi_pc = 0xC489;
nmi_poll("b7_entry_C484");
nmi_poll("b7_entry_C484");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0x8B; S = (uint8_t)(S - 1);
b7_L8523();
S = (uint8_t)(S + 2);
nmi_pc = 0xC48C;
nmi_poll("b7_entry_C484");
nmi_pc = 0xC48C;
nmi_poll("b7_entry_C484");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC48E;
nmi_poll("b7_entry_C484");
nmi_poll("b7_entry_C484");
cycles += 3;
b7_LC6ED(); return;
nmi_pc = 0xC491;
nmi_poll("b7_entry_C484");
}
static void __attribute__((used)) b7_entry_C49E(void) {
nmi_pc = 0xC49E;
nmi_poll("b7_entry_C49E");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC4A0;
nmi_poll("b7_entry_C49E");
Y = 0x1F; setZN(Y);
cycles += 2;
nmi_pc = 0xC4A2;
nmi_poll("b7_entry_C49E");
b7_LC4A2();
return;
}
static void __attribute__((used)) b7_LC4A2(void) {
nmi_pc = 0xC4A2;
nmi_poll("b7_LC4A2");
{ uint8_t _m = 0x10; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC4A4;
nmi_poll("b7_LC4A2");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LC4B7(); return; }
nmi_pc = 0xC4A6;
nmi_poll("b7_LC4A2");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xC4A9;
nmi_poll("b7_LC4A2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_C4D5(); return; }
nmi_pc = 0xC4AB;
nmi_poll("b7_LC4A2");
nmi_poll("b7_LC4A2");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xAD; S = (uint8_t)(S - 1);
b7_LE2FF();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4AE;
nmi_poll("b7_LC4A2");
nmi_pc = 0xC4AE;
nmi_poll("b7_LC4A2");
nmi_poll("b7_LC4A2");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xB0; S = (uint8_t)(S - 1);
b7_entry_C4DE();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4B1;
nmi_poll("b7_LC4A2");
nmi_pc = 0xC4B1;
nmi_poll("b7_LC4A2");
nmi_poll("b7_LC4A2");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xB3; S = (uint8_t)(S - 1);
b7_entry_E3AD();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4B4;
nmi_poll("b7_LC4A2");
nmi_pc = 0xC4B4;
nmi_poll("b7_LC4A2");
nmi_poll("b7_LC4A2");
cycles += 3;
b7_entry_C4D5(); return;
nmi_pc = 0xC4B7;
nmi_poll("b7_LC4A2");
}
static void __attribute__((used)) b7_LC4B7(void) {
nmi_pc = 0xC4B7;
nmi_poll("b7_LC4B7");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xC4BA;
nmi_poll("b7_LC4B7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_C4D5(); return; }
nmi_pc = 0xC4BC;
nmi_poll("b7_LC4B7");
nmi_poll("b7_LC4B7");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xBE; S = (uint8_t)(S - 1);
b7_LE356();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4BF;
nmi_poll("b7_LC4B7");
nmi_pc = 0xC4BF;
nmi_poll("b7_LC4B7");
nmi_poll("b7_LC4B7");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xC1; S = (uint8_t)(S - 1);
b7_entry_C4DE();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4C2;
nmi_poll("b7_LC4B7");
nmi_pc = 0xC4C2;
nmi_poll("b7_LC4B7");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xC4C4;
nmi_poll("b7_LC4B7");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC4C6;
nmi_poll("b7_LC4B7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC4D2(); return; }
nmi_pc = 0xC4C8;
nmi_poll("b7_LC4B7");
{ uint8_t _v = (uint8_t)(RD(0x1E) - 1); WR(0x1E, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC4CA;
nmi_poll("b7_LC4B7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC4D2(); return; }
nmi_pc = 0xC4CC;
nmi_poll("b7_LC4B7");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xC4CE;
nmi_poll("b7_LC4B7");
{ uint8_t _m = 0xEF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC4D0;
nmi_poll("b7_LC4B7");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xC4D2;
nmi_poll("b7_LC4B7");
b7_LC4D2();
return;
}
static void __attribute__((used)) b7_LC4D2(void) {
nmi_pc = 0xC4D2;
nmi_poll("b7_LC4D2");
nmi_poll("b7_LC4D2");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xD4; S = (uint8_t)(S - 1);
b7_entry_E407();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4D5;
nmi_poll("b7_LC4D2");
nmi_pc = 0xC4D5;
nmi_poll("b7_LC4D2");
b7_entry_C4D5();
return;
}
static void __attribute__((used)) b7_entry_C4D5(void) {
nmi_pc = 0xC4D5;
nmi_poll("b7_entry_C4D5");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC4D6;
nmi_poll("b7_entry_C4D5");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC4D7;
nmi_poll("b7_entry_C4D5");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC4D9;
nmi_poll("b7_entry_C4D5");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC4DA;
nmi_poll("b7_entry_C4D5");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC4DB;
nmi_poll("b7_entry_C4D5");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LC4A2(); return; }
nmi_pc = 0xC4DD;
nmi_poll("b7_entry_C4D5");
cycles += 6;
return;
nmi_pc = 0xC4DE;
nmi_poll("b7_entry_C4D5");
}
static void __attribute__((used)) b7_entry_C4DE(void) {
nmi_pc = 0xC4DE;
nmi_poll("b7_entry_C4DE");
A = RD(0x18); setZN(A);
cycles += 3;
nmi_pc = 0xC4E0;
nmi_poll("b7_entry_C4DE");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xC4E1;
nmi_poll("b7_entry_C4DE");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC4E2;
nmi_poll("b7_entry_C4DE");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xC4E4;
nmi_poll("b7_entry_C4DE");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LC4F8(); return; }
nmi_pc = 0xC4E6;
nmi_poll("b7_entry_C4DE");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xC4E8;
nmi_poll("b7_entry_C4DE");
nmi_poll("b7_entry_C4DE");
cycles += 6;
stk[S] = 0xC4; S = (uint8_t)(S - 1);
stk[S] = 0xEA; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC4EB;
nmi_poll("b7_entry_C4DE");
nmi_pc = 0xC4EB;
nmi_poll("b7_entry_C4DE");
A = RD((uint16_t)(0xC50E + Y)); setZN(A);
cycles += 4 + ((((0xC50E + Y) & 0xFF00) != 0xC500) ? 1 : 0);
nmi_pc = 0xC4EE;
nmi_poll("b7_entry_C4DE");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC4F0;
nmi_poll("b7_entry_C4DE");
A = RD((uint16_t)(0xC50F + Y)); setZN(A);
cycles += 4 + ((((0xC50F + Y) & 0xFF00) != 0xC500) ? 1 : 0);
nmi_pc = 0xC4F3;
nmi_poll("b7_entry_C4DE");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC4F5;
nmi_poll("b7_entry_C4DE");
nmi_poll("b7_entry_C4DE");
cycles += 5;
b7_vec_0000(); return;
nmi_pc = 0xC4F8;
nmi_poll("b7_entry_C4DE");
}
static void __attribute__((used)) b7_LC4F8(void) {
nmi_pc = 0xC4F8;
nmi_poll("b7_LC4F8");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC4FA;
nmi_poll("b7_LC4F8");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xC4FC;
nmi_poll("b7_LC4F8");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xC4FE;
nmi_poll("b7_LC4F8");
nmi_poll("b7_LC4F8");
cycles += 6;
stk[S] = 0xC5; S = (uint8_t)(S - 1);
stk[S] = 0x00; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xC501;
nmi_poll("b7_LC4F8");
nmi_pc = 0xC501;
nmi_poll("b7_LC4F8");
A = RD((uint16_t)(0x8000 + Y)); setZN(A);
cycles += 4 + ((((0x8000 + Y) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xC504;
nmi_poll("b7_LC4F8");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC506;
nmi_poll("b7_LC4F8");
A = RD((uint16_t)(0x8001 + Y)); setZN(A);
cycles += 4 + ((((0x8001 + Y) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xC509;
nmi_poll("b7_LC4F8");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC50B;
nmi_poll("b7_LC4F8");
nmi_poll("b7_LC4F8");
cycles += 5;
b7_vec_0000(); return;
nmi_pc = 0xC50E;
nmi_poll("b7_LC4F8");
}
static void __attribute__((used)) b7_entry_C5C4(void) {
nmi_pc = 0xC5C4;
nmi_poll("b7_entry_C5C4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC5C6;
nmi_poll("b7_entry_C5C4");
WR(0xBA, A);
cycles += 3;
nmi_pc = 0xC5C8;
nmi_poll("b7_entry_C5C4");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xC5CB;
nmi_poll("b7_entry_C5C4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC5DD(); return; }
nmi_pc = 0xC5CD;
nmi_poll("b7_entry_C5C4");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xC5D0;
nmi_poll("b7_entry_C5C4");
nmi_poll("b7_entry_C5C4");
cycles += 6;
stk[S] = 0xC5; S = (uint8_t)(S - 1);
stk[S] = 0xD2; S = (uint8_t)(S - 1);
b7_entry_CD36(); return;
nmi_pc = 0xC5D3;
nmi_poll("b7_entry_C5C4");
nmi_pc = 0xC5D3;
nmi_poll("b7_entry_C5C4");
{ uint8_t _m = RD((uint16_t)(0xDEC5 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0xDEC5 + X) & 0xFF00) != 0xDE00) ? 1 : 0);
nmi_pc = 0xC5D6;
nmi_poll("b7_entry_C5C4");
{ uint8_t _m = RD(0x08); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC5D8;
nmi_poll("b7_entry_C5C4");
{ uint8_t _v = (uint8_t)(RD(0xDD) - 1); WR(0xDD, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC5DA;
nmi_poll("b7_entry_C5C4");
{ uint8_t _m = RD(0x33); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xC5DC;
nmi_poll("b7_entry_C5C4");
{ uint8_t _v = (uint8_t)(RD(0x60) - 1); WR(0x60, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC5DE;
nmi_poll("b7_entry_C5C4");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xC5E1;
nmi_poll("b7_entry_C5C4");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC5E2;
nmi_poll("b7_entry_C5C4");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC5E3;
nmi_poll("b7_entry_C5C4");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC5E4;
nmi_poll("b7_entry_C5C4");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC5E6;
nmi_poll("b7_entry_C5C4");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC5E7;
nmi_poll("b7_entry_C5C4");
A = RD((uint16_t)(0xC5F8 + X)); setZN(A);
cycles += 4 + ((((0xC5F8 + X) & 0xFF00) != 0xC500) ? 1 : 0);
nmi_pc = 0xC5EA;
nmi_poll("b7_entry_C5C4");
WR(0x0185, A);
cycles += 4;
nmi_pc = 0xC5ED;
nmi_poll("b7_entry_C5C4");
A = RD((uint16_t)(0xC600 + X)); setZN(A);
cycles += 4 + ((((0xC600 + X) & 0xFF00) != 0xC600) ? 1 : 0);
nmi_pc = 0xC5F0;
nmi_poll("b7_entry_C5C4");
WR(0x0187, A);
cycles += 4;
nmi_pc = 0xC5F3;
nmi_poll("b7_entry_C5C4");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC5F5;
nmi_poll("b7_entry_C5C4");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xC5F7;
nmi_poll("b7_entry_C5C4");
cycles += 6;
return;
nmi_pc = 0xC5F8;
nmi_poll("b7_entry_C5C4");
}
static void __attribute__((used)) b7_entry_C6D7(void) {
nmi_pc = 0xC6D7;
nmi_poll("b7_entry_C6D7");
A = 0x1E; setZN(A);
cycles += 2;
nmi_pc = 0xC6D9;
nmi_poll("b7_entry_C6D7");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC6DC;
nmi_poll("b7_entry_C6D7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6DD;
nmi_poll("b7_entry_C6D7");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC6E0;
nmi_poll("b7_entry_C6D7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6E1;
nmi_poll("b7_entry_C6D7");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC6E4;
nmi_poll("b7_entry_C6D7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6E5;
nmi_poll("b7_entry_C6D7");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC6E8;
nmi_poll("b7_entry_C6D7");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6E9;
nmi_poll("b7_entry_C6D7");
WR(0x9FFF, A);
cycles += 4;
nmi_pc = 0xC6EC;
nmi_poll("b7_entry_C6D7");
cycles += 6;
return;
nmi_pc = 0xC6ED;
nmi_poll("b7_entry_C6D7");
}
static void __attribute__((used)) b7_LC6ED(void) {
nmi_pc = 0xC6ED;
nmi_poll("b7_LC6ED");
WR(0xF1, A);
cycles += 3;
nmi_pc = 0xC6EF;
nmi_poll("b7_LC6ED");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC6F1;
nmi_poll("b7_LC6ED");
WR(0xB6, A);
cycles += 3;
nmi_pc = 0xC6F3;
nmi_poll("b7_LC6ED");
A = RD(0xF1); setZN(A);
cycles += 3;
nmi_pc = 0xC6F5;
nmi_poll("b7_LC6ED");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC6F8;
nmi_poll("b7_LC6ED");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6F9;
nmi_poll("b7_LC6ED");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC6FC;
nmi_poll("b7_LC6ED");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC6FD;
nmi_poll("b7_LC6ED");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC700;
nmi_poll("b7_LC6ED");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC701;
nmi_poll("b7_LC6ED");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC704;
nmi_poll("b7_LC6ED");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC705;
nmi_poll("b7_LC6ED");
WR((0xFFFA + 5), A);
cycles += 4;
nmi_pc = 0xC708;
nmi_poll("b7_LC6ED");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC70A;
nmi_poll("b7_LC6ED");
WR(0xB6, A);
cycles += 3;
nmi_pc = 0xC70C;
nmi_poll("b7_LC6ED");
cycles += 6;
return;
nmi_pc = 0xC70D;
nmi_poll("b7_LC6ED");
}
static void __attribute__((used)) b7_LC70D(void) {
nmi_pc = 0xC70D;
nmi_poll("b7_LC70D");
WR(0xF3, A);
cycles += 3;
nmi_pc = 0xC70F;
nmi_poll("b7_LC70D");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC712;
nmi_poll("b7_LC70D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC713;
nmi_poll("b7_LC70D");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC716;
nmi_poll("b7_LC70D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC717;
nmi_poll("b7_LC70D");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC71A;
nmi_poll("b7_LC70D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC71B;
nmi_poll("b7_LC70D");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC71E;
nmi_poll("b7_LC70D");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC71F;
nmi_poll("b7_LC70D");
WR(0xBFFF, A);
cycles += 4;
nmi_pc = 0xC722;
nmi_poll("b7_LC70D");
cycles += 6;
return;
nmi_pc = 0xC723;
nmi_poll("b7_LC70D");
}
static void __attribute__((used)) b7_entry_C723(void) {
nmi_pc = 0xC723;
nmi_poll("b7_entry_C723");
WR(0xF2, A);
cycles += 3;
nmi_pc = 0xC725;
nmi_poll("b7_entry_C723");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC728;
nmi_poll("b7_entry_C723");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC729;
nmi_poll("b7_entry_C723");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC72C;
nmi_poll("b7_entry_C723");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC72D;
nmi_poll("b7_entry_C723");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC730;
nmi_poll("b7_entry_C723");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC731;
nmi_poll("b7_entry_C723");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC734;
nmi_poll("b7_entry_C723");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC735;
nmi_poll("b7_entry_C723");
WR(0xDFFF, A);
cycles += 4;
nmi_pc = 0xC738;
nmi_poll("b7_entry_C723");
cycles += 6;
return;
nmi_pc = 0xC739;
nmi_poll("b7_entry_C723");
}
static void __attribute__((used)) b7_entry_C739(void) {
nmi_pc = 0xC739;
nmi_poll("b7_entry_C739");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC73A;
nmi_poll("b7_entry_C739");
X = 0x20; setZN(X);
cycles += 2;
nmi_pc = 0xC73C;
nmi_poll("b7_entry_C739");
Y = 0x23; setZN(Y);
cycles += 2;
nmi_pc = 0xC73E;
nmi_poll("b7_entry_C739");
nmi_poll("b7_entry_C739");
cycles += 6;
stk[S] = 0xC7; S = (uint8_t)(S - 1);
stk[S] = 0x40; S = (uint8_t)(S - 1);
b7_LC753();
S = (uint8_t)(S + 2);
nmi_pc = 0xC741;
nmi_poll("b7_entry_C739");
nmi_pc = 0xC741;
nmi_poll("b7_entry_C739");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC742;
nmi_poll("b7_entry_C739");
X = 0x24; setZN(X);
cycles += 2;
nmi_pc = 0xC744;
nmi_poll("b7_entry_C739");
Y = 0x27; setZN(Y);
cycles += 2;
nmi_pc = 0xC746;
nmi_poll("b7_entry_C739");
nmi_poll("b7_entry_C739");
cycles += 3;
b7_LC753(); return;
nmi_pc = 0xC749;
nmi_poll("b7_entry_C739");
}
static void __attribute__((used)) b7_LC753(void) {
nmi_pc = 0xC753;
nmi_poll("b7_LC753");
WR(0x0000, Y);
cycles += 3;
nmi_pc = 0xC755;
nmi_poll("b7_LC753");
WR(0x2006, X);
cycles += 4;
nmi_pc = 0xC758;
nmi_poll("b7_LC753");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC75A;
nmi_poll("b7_LC753");
WR(0x2006, X);
cycles += 4;
nmi_pc = 0xC75D;
nmi_poll("b7_LC753");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xC75F;
nmi_poll("b7_LC753");
b7_LC75F();
return;
}
static void __attribute__((used)) b7_LC75F(void) {
b7_LC75F_top:;
nmi_pc = 0xC75F;
nmi_poll("b7_LC75F");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xC762;
nmi_poll("b7_LC75F");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC763;
nmi_poll("b7_LC75F");
cycles += 2;
nmi_pc = 0xC75F;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC75F"); goto b7_LC75F_top; }
nmi_pc = 0xC765;
nmi_poll("b7_LC75F");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC766;
nmi_poll("b7_LC75F");
cycles += 2;
nmi_pc = 0xC75F;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC75F"); goto b7_LC75F_top; }
nmi_pc = 0xC768;
nmi_poll("b7_LC75F");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC76A;
nmi_poll("b7_LC75F");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC76D;
nmi_poll("b7_LC75F");
A = 0xC0; setZN(A);
cycles += 2;
nmi_pc = 0xC76F;
nmi_poll("b7_LC75F");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC772;
nmi_poll("b7_LC75F");
X = 0x40; setZN(X);
cycles += 2;
nmi_pc = 0xC774;
nmi_poll("b7_LC75F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC776;
nmi_poll("b7_LC75F");
b7_LC776();
return;
}
static void __attribute__((used)) b7_LC776(void) {
b7_LC776_top:;
nmi_pc = 0xC776;
nmi_poll("b7_LC776");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xC779;
nmi_poll("b7_LC776");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC77A;
nmi_poll("b7_LC776");
cycles += 2;
nmi_pc = 0xC776;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC776"); goto b7_LC776_top; }
nmi_pc = 0xC77C;
nmi_poll("b7_LC776");
cycles += 6;
return;
nmi_pc = 0xC77D;
nmi_poll("b7_LC776");
}
static void __attribute__((used)) b7_entry_C77D(void) {
nmi_pc = 0xC77D;
nmi_poll("b7_entry_C77D");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC77E;
nmi_poll("b7_entry_C77D");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC780;
nmi_poll("b7_entry_C77D");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC781;
nmi_poll("b7_entry_C77D");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC783;
nmi_poll("b7_entry_C77D");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xC785;
nmi_poll("b7_entry_C77D");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC787;
nmi_poll("b7_entry_C77D");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC789;
nmi_poll("b7_entry_C77D");
b7_LC789();
return;
}
static void __attribute__((used)) b7_LC789(void) {
b7_LC789_top:;
nmi_pc = 0xC789;
nmi_poll("b7_LC789");
WR((uint16_t)(0x01A0 + X), A);
cycles += 5;
nmi_pc = 0xC78C;
nmi_poll("b7_LC789");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC78D;
nmi_poll("b7_LC789");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC78E;
nmi_poll("b7_LC789");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC78F;
nmi_poll("b7_LC789");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC790;
nmi_poll("b7_LC789");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC792;
nmi_poll("b7_LC789");
cycles += 2;
nmi_pc = 0xC789;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC789"); goto b7_LC789_top; }
nmi_pc = 0xC794;
nmi_poll("b7_LC789");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xC796;
nmi_poll("b7_LC789");
X = 0x01; setZN(X);
cycles += 2;
nmi_pc = 0xC798;
nmi_poll("b7_LC789");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC79A;
nmi_poll("b7_LC789");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC79C;
nmi_poll("b7_LC789");
b7_LC79C();
return;
}
static void __attribute__((used)) b7_LC79C(void) {
nmi_pc = 0xC79C;
nmi_poll("b7_LC79C");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC79E;
nmi_poll("b7_LC79C");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xC7A0;
nmi_poll("b7_LC79C");
b7_LC7A0();
return;
}
static void __attribute__((used)) b7_LC7A0(void) {
b7_LC7A0_top:;
nmi_pc = 0xC7A0;
nmi_poll("b7_LC7A0");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC7A2;
nmi_poll("b7_LC7A0");
WR((uint16_t)(0x01A0 + X), A);
cycles += 5;
nmi_pc = 0xC7A5;
nmi_poll("b7_LC7A0");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7A6;
nmi_poll("b7_LC7A0");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC7A7;
nmi_poll("b7_LC7A0");
{ uint8_t _v = (uint8_t)(RD(0x03) - 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC7A9;
nmi_poll("b7_LC7A0");
cycles += 2;
nmi_pc = 0xC7A0;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC7A0"); goto b7_LC7A0_top; }
nmi_pc = 0xC7AB;
nmi_poll("b7_LC7A0");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC7AC;
nmi_poll("b7_LC7A0");
{ uint8_t _v = (uint8_t)(RD(0x02) - 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC7AE;
nmi_poll("b7_LC7A0");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC79C(); return; }
nmi_pc = 0xC7B0;
nmi_poll("b7_LC7A0");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC7B2;
nmi_poll("b7_LC7A0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC7B3;
nmi_poll("b7_LC7A0");
{ uint8_t _m = 0x0E; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC7B5;
nmi_poll("b7_LC7A0");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC7B7;
nmi_poll("b7_LC7A0");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xC7B9;
nmi_poll("b7_LC7A0");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC7BB;
nmi_poll("b7_LC7A0");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC7BD;
nmi_poll("b7_LC7A0");
nmi_poll("b7_LC7A0");
cycles += 5;
b7_vec_0000(); return;
nmi_pc = 0xC7C0;
nmi_poll("b7_LC7A0");
}
static void __attribute__((used)) b7_entry_C7C0(void) {
nmi_pc = 0xC7C0;
nmi_poll("b7_entry_C7C0");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC7C1;
nmi_poll("b7_entry_C7C0");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC7C3;
nmi_poll("b7_entry_C7C0");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC7C4;
nmi_poll("b7_entry_C7C0");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC7C6;
nmi_poll("b7_entry_C7C0");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xC7C8;
nmi_poll("b7_entry_C7C0");
X = 0x11; setZN(X);
cycles += 2;
nmi_pc = 0xC7CA;
nmi_poll("b7_entry_C7C0");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC7CC;
nmi_poll("b7_entry_C7C0");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC7CE;
nmi_poll("b7_entry_C7C0");
b7_LC7CE();
return;
}
static void __attribute__((used)) b7_LC7CE(void) {
nmi_pc = 0xC7CE;
nmi_poll("b7_LC7CE");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xC7D0;
nmi_poll("b7_LC7CE");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xC7D2;
nmi_poll("b7_LC7CE");
b7_LC7D2();
return;
}
static void __attribute__((used)) b7_LC7D2(void) {
b7_LC7D2_top:;
nmi_pc = 0xC7D2;
nmi_poll("b7_LC7D2");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xC7D4;
nmi_poll("b7_LC7D2");
WR((uint16_t)(0x01A0 + X), A);
cycles += 5;
nmi_pc = 0xC7D7;
nmi_poll("b7_LC7D2");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC7D8;
nmi_poll("b7_LC7D2");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC7D9;
nmi_poll("b7_LC7D2");
{ uint8_t _v = (uint8_t)(RD(0x03) - 1); WR(0x03, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC7DB;
nmi_poll("b7_LC7D2");
cycles += 2;
nmi_pc = 0xC7D2;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC7D2"); goto b7_LC7D2_top; }
nmi_pc = 0xC7DD;
nmi_poll("b7_LC7D2");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC7DE;
nmi_poll("b7_LC7D2");
{ uint8_t _v = (uint8_t)(RD(0x02) - 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC7E0;
nmi_poll("b7_LC7D2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC7CE(); return; }
nmi_pc = 0xC7E2;
nmi_poll("b7_LC7D2");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xC7E4;
nmi_poll("b7_LC7D2");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC7E5;
nmi_poll("b7_LC7D2");
{ uint8_t _m = 0x0D; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC7E7;
nmi_poll("b7_LC7D2");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC7E9;
nmi_poll("b7_LC7D2");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xC7EB;
nmi_poll("b7_LC7D2");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC7ED;
nmi_poll("b7_LC7D2");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC7EF;
nmi_poll("b7_LC7D2");
nmi_poll("b7_LC7D2");
cycles += 5;
b7_vec_0000(); return;
nmi_pc = 0xC7F2;
nmi_poll("b7_LC7D2");
}
static void __attribute__((used)) b7_entry_C7F2(void) {
nmi_pc = 0xC7F2;
nmi_poll("b7_entry_C7F2");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC7F4;
nmi_poll("b7_entry_C7F2");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC7F5;
nmi_poll("b7_entry_C7F2");
WR(0x4016, X);
cycles += 4;
nmi_pc = 0xC7F8;
nmi_poll("b7_entry_C7F2");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC7F9;
nmi_poll("b7_entry_C7F2");
WR(0x4016, X);
cycles += 4;
nmi_pc = 0xC7FC;
nmi_poll("b7_entry_C7F2");
X = 0x08; setZN(X);
cycles += 2;
nmi_pc = 0xC7FE;
nmi_poll("b7_entry_C7F2");
b7_LC7FE();
return;
}
static void __attribute__((used)) b7_LC7FE(void) {
nmi_pc = 0xC7FE;
nmi_poll("b7_LC7FE");
A = RD(0x4016); setZN(A);
cycles += 4;
nmi_pc = 0xC801;
nmi_poll("b7_LC7FE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC802;
nmi_poll("b7_LC7FE");
b7_entry_C802();
return;
}
static void __attribute__((used)) b7_entry_C802(void) {
nmi_pc = 0xC802;
nmi_poll("b7_entry_C802");
{ uint8_t _v = RD(0x0162); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x0162, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC805;
nmi_poll("b7_entry_C802");
b7_entry_C805();
return;
}
static void __attribute__((used)) b7_entry_C805(void) {
nmi_pc = 0xC805;
nmi_poll("b7_entry_C805");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC806;
nmi_poll("b7_entry_C805");
b7_entry_C806();
return;
}
static void __attribute__((used)) b7_entry_C806(void) {
nmi_pc = 0xC806;
nmi_poll("b7_entry_C806");
{ uint8_t _v = RD(0x0151); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x0151, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC809;
nmi_poll("b7_entry_C806");
b7_entry_C809();
return;
}
static void __attribute__((used)) b7_entry_C809(void) {
nmi_pc = 0xC809;
nmi_poll("b7_entry_C809");
A = RD(0x4017); setZN(A);
cycles += 4;
nmi_pc = 0xC80C;
nmi_poll("b7_entry_C809");
b7_entry_C80C();
return;
}
static void __attribute__((used)) b7_entry_C80C(void) {
nmi_pc = 0xC80C;
nmi_poll("b7_entry_C80C");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC80D;
nmi_poll("b7_entry_C80C");
b7_entry_C80D();
return;
}
static void __attribute__((used)) b7_entry_C80D(void) {
nmi_pc = 0xC80D;
nmi_poll("b7_entry_C80D");
{ uint8_t _v = RD(0x0164); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x0164, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC810;
nmi_poll("b7_entry_C80D");
b7_entry_C810();
return;
}
static void __attribute__((used)) b7_entry_C810(void) {
nmi_pc = 0xC810;
nmi_poll("b7_entry_C810");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xC811;
nmi_poll("b7_entry_C810");
b7_entry_C811();
return;
}
static void __attribute__((used)) b7_entry_C811(void) {
nmi_pc = 0xC811;
nmi_poll("b7_entry_C811");
{ uint8_t _v = RD(0x0152); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x0152, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xC814;
nmi_poll("b7_entry_C811");
b7_entry_C814();
return;
}
static void __attribute__((used)) b7_entry_C814(void) {
nmi_pc = 0xC814;
nmi_poll("b7_entry_C814");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC815;
nmi_poll("b7_entry_C814");
b7_entry_C815();
return;
}
static void __attribute__((used)) b7_entry_C815(void) {
nmi_pc = 0xC815;
nmi_poll("b7_entry_C815");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LC7FE(); return; }
nmi_pc = 0xC817;
nmi_poll("b7_entry_C815");
b7_entry_C817();
return;
}
static void __attribute__((used)) b7_entry_C817(void) {
nmi_pc = 0xC817;
nmi_poll("b7_entry_C817");
cycles += 6;
return;
nmi_pc = 0xC818;
nmi_poll("b7_entry_C817");
}
static void __attribute__((used)) b7_entry_C818(void) {
nmi_pc = 0xC818;
nmi_poll("b7_entry_C818");
A = RD(0x0151); setZN(A);
cycles += 4;
nmi_pc = 0xC81B;
nmi_poll("b7_entry_C818");
{ uint8_t _m = RD(0x0162); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC81E;
nmi_poll("b7_entry_C818");
WR(0x0162, A);
cycles += 4;
nmi_pc = 0xC821;
nmi_poll("b7_entry_C818");
A = RD(0x0152); setZN(A);
cycles += 4;
nmi_pc = 0xC824;
nmi_poll("b7_entry_C818");
{ uint8_t _m = RD(0x0164); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC827;
nmi_poll("b7_entry_C818");
WR(0x0164, A);
cycles += 4;
nmi_pc = 0xC82A;
nmi_poll("b7_entry_C818");
cycles += 6;
return;
nmi_pc = 0xC82B;
nmi_poll("b7_entry_C818");
}
static void __attribute__((used)) b7_entry_C82B(void) {
nmi_pc = 0xC82B;
nmi_poll("b7_entry_C82B");
A = RD(0x0160); setZN(A);
cycles += 4;
nmi_pc = 0xC82E;
nmi_poll("b7_entry_C82B");
WR(0x0161, A);
cycles += 4;
nmi_pc = 0xC831;
nmi_poll("b7_entry_C82B");
A = RD(0x0162); setZN(A);
cycles += 4;
nmi_pc = 0xC834;
nmi_poll("b7_entry_C82B");
WR(0x0163, A);
cycles += 4;
nmi_pc = 0xC837;
nmi_poll("b7_entry_C82B");
A = RD(0x0164); setZN(A);
cycles += 4;
nmi_pc = 0xC83A;
nmi_poll("b7_entry_C82B");
WR(0x0165, A);
cycles += 4;
nmi_pc = 0xC83D;
nmi_poll("b7_entry_C82B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC83F;
nmi_poll("b7_entry_C82B");
WR(0x0162, A);
cycles += 4;
nmi_pc = 0xC842;
nmi_poll("b7_entry_C82B");
WR(0x0164, A);
cycles += 4;
nmi_pc = 0xC845;
nmi_poll("b7_entry_C82B");
nmi_poll("b7_entry_C82B");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0x47; S = (uint8_t)(S - 1);
b7_entry_C7F2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC848;
nmi_poll("b7_entry_C82B");
nmi_pc = 0xC848;
nmi_poll("b7_entry_C82B");
nmi_poll("b7_entry_C82B");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0x4A; S = (uint8_t)(S - 1);
b7_entry_C818();
S = (uint8_t)(S + 2);
nmi_pc = 0xC84B;
nmi_poll("b7_entry_C82B");
nmi_pc = 0xC84B;
nmi_poll("b7_entry_C82B");
b7_LC84B();
return;
}
static void __attribute__((used)) b7_LC84B(void) {
b7_LC84B_top:;
nmi_pc = 0xC84B;
nmi_poll("b7_LC84B");
Y = RD(0x0162); setZN(Y);
cycles += 4;
nmi_pc = 0xC84E;
nmi_poll("b7_LC84B");
A = RD(0x0164); setZN(A);
cycles += 4;
nmi_pc = 0xC851;
nmi_poll("b7_LC84B");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC852;
nmi_poll("b7_LC84B");
nmi_poll("b7_LC84B");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0x54; S = (uint8_t)(S - 1);
b7_entry_C7F2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC855;
nmi_poll("b7_LC84B");
nmi_pc = 0xC855;
nmi_poll("b7_LC84B");
nmi_poll("b7_LC84B");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0x57; S = (uint8_t)(S - 1);
b7_entry_C818();
S = (uint8_t)(S + 2);
nmi_pc = 0xC858;
nmi_poll("b7_LC84B");
nmi_pc = 0xC858;
nmi_poll("b7_LC84B");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC859;
nmi_poll("b7_LC84B");
{ uint8_t _m = RD(0x0164); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xC85C;
nmi_poll("b7_LC84B");
cycles += 2;
nmi_pc = 0xC84B;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC84B"); goto b7_LC84B_top; }
nmi_pc = 0xC85E;
nmi_poll("b7_LC84B");
{ uint8_t _m = RD(0x0162); uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xC861;
nmi_poll("b7_LC84B");
cycles += 2;
nmi_pc = 0xC84B;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC84B"); goto b7_LC84B_top; }
nmi_pc = 0xC863;
nmi_poll("b7_LC84B");
cycles += 6;
return;
nmi_pc = 0xC864;
nmi_poll("b7_LC84B");
}
static void __attribute__((used)) b7_entry_C86E(void) {
nmi_pc = 0xC86E;
nmi_poll("b7_entry_C86E");
A = RD(0x0162); setZN(A);
cycles += 4;
nmi_pc = 0xC871;
nmi_poll("b7_entry_C86E");
{ uint8_t _m = RD(0x0163); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC874;
nmi_poll("b7_entry_C86E");
{ uint8_t _m = RD(0x0162); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC877;
nmi_poll("b7_entry_C86E");
cycles += 6;
return;
nmi_pc = 0xC878;
nmi_poll("b7_entry_C86E");
}
static void __attribute__((used)) b7_entry_C878(void) {
nmi_pc = 0xC878;
nmi_poll("b7_entry_C878");
A = RD(0x0164); setZN(A);
cycles += 4;
nmi_pc = 0xC87B;
nmi_poll("b7_entry_C878");
{ uint8_t _m = RD(0x0165); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC87E;
nmi_poll("b7_entry_C878");
{ uint8_t _m = RD(0x0164); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4;
nmi_pc = 0xC881;
nmi_poll("b7_entry_C878");
cycles += 6;
return;
nmi_pc = 0xC882;
nmi_poll("b7_entry_C878");
}
static void __attribute__((used)) b7_entry_C882(void) {
nmi_pc = 0xC882;
nmi_poll("b7_entry_C882");
A = RD(0xF0); setZN(A);
cycles += 3;
nmi_pc = 0xC884;
nmi_poll("b7_entry_C882");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC8B1(); return; }
nmi_pc = 0xC886;
nmi_poll("b7_entry_C882");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xC888;
nmi_poll("b7_entry_C882");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC88A;
nmi_poll("b7_entry_C882");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC88D;
nmi_poll("b7_entry_C882");
WR(0x2006, X);
cycles += 4;
nmi_pc = 0xC890;
nmi_poll("b7_entry_C882");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC892;
nmi_poll("b7_entry_C882");
b7_LC892();
return;
}
static void __attribute__((used)) b7_LC892(void) {
b7_LC892_top:;
nmi_pc = 0xC892;
nmi_poll("b7_LC892");
A = RD((uint16_t)(0x0180 + X)); setZN(A);
cycles += 4 + ((((0x180 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xC895;
nmi_poll("b7_LC892");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xC898;
nmi_poll("b7_LC892");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC899;
nmi_poll("b7_LC892");
{ uint8_t _m = 0x20; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xC89B;
nmi_poll("b7_LC892");
cycles += 2;
nmi_pc = 0xC892;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC892"); goto b7_LC892_top; }
nmi_pc = 0xC89D;
nmi_poll("b7_LC892");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xC89F;
nmi_poll("b7_LC892");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC8A2;
nmi_poll("b7_LC892");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC8A4;
nmi_poll("b7_LC892");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC8A7;
nmi_poll("b7_LC892");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC8AA;
nmi_poll("b7_LC892");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xC8AD;
nmi_poll("b7_LC892");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC8AF;
nmi_poll("b7_LC892");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xC8B1;
nmi_poll("b7_LC892");
b7_LC8B1();
return;
}
static void __attribute__((used)) b7_LC8B1(void) {
nmi_pc = 0xC8B1;
nmi_poll("b7_LC8B1");
cycles += 6;
return;
nmi_pc = 0xC8B2;
nmi_poll("b7_LC8B1");
}
static void __attribute__((used)) b7_entry_C8B2(void) {
nmi_pc = 0xC8B2;
nmi_poll("b7_entry_C8B2");
A = 0x55; setZN(A);
cycles += 2;
nmi_pc = 0xC8B4;
nmi_poll("b7_entry_C8B2");
WR(0xF9, A);
cycles += 3;
nmi_pc = 0xC8B6;
nmi_poll("b7_entry_C8B2");
b7_LC8B6();
return;
}
static void __attribute__((used)) b7_LC8B6(void) {
b7_LC8B6_top:;
nmi_pc = 0xC8B6;
nmi_poll("b7_LC8B6");
A = RD(0xF9); setZN(A);
cycles += 3;
nmi_pc = 0xC8B8;
nmi_poll("b7_LC8B6");
cycles += 2;
nmi_pc = 0xC8B6;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC8B6"); goto b7_LC8B6_top; }
nmi_pc = 0xC8BA;
nmi_poll("b7_LC8B6");
cycles += 6;
return;
nmi_pc = 0xC8BB;
nmi_poll("b7_LC8B6");
}
static void __attribute__((used)) b7_entry_C8BB(void) {
nmi_pc = 0xC8BB;
nmi_poll("b7_entry_C8BB");
A = 0x55; setZN(A);
cycles += 2;
nmi_pc = 0xC8BD;
nmi_poll("b7_entry_C8BB");
WR(0xF9, A);
cycles += 3;
nmi_pc = 0xC8BF;
nmi_poll("b7_entry_C8BB");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC8C1;
nmi_poll("b7_entry_C8BB");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xC8C3;
nmi_poll("b7_entry_C8BB");
b7_LC8C3();
return;
}
static void __attribute__((used)) b7_LC8C3(void) {
b7_LC8C3_top:;
nmi_pc = 0xC8C3;
nmi_poll("b7_LC8C3");
A = RD(0xF9); setZN(A);
cycles += 3;
nmi_pc = 0xC8C5;
nmi_poll("b7_LC8C3");
cycles += 2;
nmi_pc = 0xC8C3;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC8C3"); goto b7_LC8C3_top; }
nmi_pc = 0xC8C7;
nmi_poll("b7_LC8C3");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC8C8;
nmi_poll("b7_LC8C3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C8BB(); return; }
nmi_pc = 0xC8CA;
nmi_poll("b7_LC8C3");
cycles += 6;
return;
nmi_pc = 0xC8CB;
nmi_poll("b7_LC8C3");
}
static void __attribute__((used)) b7_entry_C8CB(void) {
nmi_pc = 0xC8CB;
nmi_poll("b7_entry_C8CB");
nmi_poll("b7_entry_C8CB");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0xCD; S = (uint8_t)(S - 1);
b7_entry_C86E();
S = (uint8_t)(S + 2);
nmi_pc = 0xC8CE;
nmi_poll("b7_entry_C8CB");
nmi_pc = 0xC8CE;
nmi_poll("b7_entry_C8CB");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC8D0;
nmi_poll("b7_entry_C8CB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC8E1(); return; }
nmi_pc = 0xC8D2;
nmi_poll("b7_entry_C8CB");
A = 0x55; setZN(A);
cycles += 2;
nmi_pc = 0xC8D4;
nmi_poll("b7_entry_C8CB");
WR(0xF9, A);
cycles += 3;
nmi_pc = 0xC8D6;
nmi_poll("b7_entry_C8CB");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC8D8;
nmi_poll("b7_entry_C8CB");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xC8DA;
nmi_poll("b7_entry_C8CB");
b7_LC8DA();
return;
}
static void __attribute__((used)) b7_LC8DA(void) {
b7_LC8DA_top:;
nmi_pc = 0xC8DA;
nmi_poll("b7_LC8DA");
A = RD(0xF9); setZN(A);
cycles += 3;
nmi_pc = 0xC8DC;
nmi_poll("b7_LC8DA");
cycles += 2;
nmi_pc = 0xC8DA;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC8DA"); goto b7_LC8DA_top; }
nmi_pc = 0xC8DE;
nmi_poll("b7_LC8DA");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xC8DF;
nmi_poll("b7_LC8DA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_C8CB(); return; }
nmi_pc = 0xC8E1;
nmi_poll("b7_LC8DA");
b7_LC8E1();
return;
}
static void __attribute__((used)) b7_LC8E1(void) {
nmi_pc = 0xC8E1;
nmi_poll("b7_LC8E1");
cycles += 6;
return;
nmi_pc = 0xC8E2;
nmi_poll("b7_LC8E1");
}
static void __attribute__((used)) b7_entry_C8E2(void) {
nmi_pc = 0xC8E2;
nmi_poll("b7_entry_C8E2");
nmi_poll("b7_entry_C8E2");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0xE4; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC8E5;
nmi_poll("b7_entry_C8E2");
nmi_pc = 0xC8E5;
nmi_poll("b7_entry_C8E2");
A = 0x1E; setZN(A);
cycles += 2;
nmi_pc = 0xC8E7;
nmi_poll("b7_entry_C8E2");
WR(0xFE, A);
cycles += 3;
nmi_pc = 0xC8E9;
nmi_poll("b7_entry_C8E2");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC8EC;
nmi_poll("b7_entry_C8E2");
cycles += 6;
return;
nmi_pc = 0xC8ED;
nmi_poll("b7_entry_C8E2");
}
static void __attribute__((used)) b7_entry_C8ED(void) {
nmi_pc = 0xC8ED;
nmi_poll("b7_entry_C8ED");
nmi_poll("b7_entry_C8ED");
cycles += 6;
stk[S] = 0xC8; S = (uint8_t)(S - 1);
stk[S] = 0xEF; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xC8F0;
nmi_poll("b7_entry_C8ED");
nmi_pc = 0xC8F0;
nmi_poll("b7_entry_C8ED");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xC8F2;
nmi_poll("b7_entry_C8ED");
WR(0xFE, A);
cycles += 3;
nmi_pc = 0xC8F4;
nmi_poll("b7_entry_C8ED");
WR(0x2001, A);
cycles += 4;
nmi_pc = 0xC8F7;
nmi_poll("b7_entry_C8ED");
cycles += 6;
return;
nmi_pc = 0xC8F8;
nmi_poll("b7_entry_C8ED");
}
static void __attribute__((used)) b7_entry_C8F8(void) {
nmi_pc = 0xC8F8;
nmi_poll("b7_entry_C8F8");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC8FA;
nmi_poll("b7_entry_C8F8");
A = 0xF0; setZN(A);
cycles += 2;
nmi_pc = 0xC8FC;
nmi_poll("b7_entry_C8F8");
b7_LC8FC();
return;
}
static void __attribute__((used)) b7_LC8FC(void) {
b7_LC8FC_top:;
nmi_pc = 0xC8FC;
nmi_poll("b7_LC8FC");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xC8FF;
nmi_poll("b7_LC8FC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC900;
nmi_poll("b7_LC8FC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC901;
nmi_poll("b7_LC8FC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC902;
nmi_poll("b7_LC8FC");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC903;
nmi_poll("b7_LC8FC");
cycles += 2;
nmi_pc = 0xC8FC;
if ((!(P & 0x02))) { cycles += 2; nmi_poll("b7_LC8FC"); goto b7_LC8FC_top; }
nmi_pc = 0xC905;
nmi_poll("b7_LC8FC");
cycles += 6;
return;
nmi_pc = 0xC906;
nmi_poll("b7_LC8FC");
}
static void __attribute__((used)) b7_entry_C906(void) {
nmi_pc = 0xC906;
nmi_poll("b7_entry_C906");
X = 0xFF; setZN(X);
cycles += 2;
nmi_pc = 0xC908;
nmi_poll("b7_entry_C906");
WR(0x0154, X);
cycles += 4;
nmi_pc = 0xC90B;
nmi_poll("b7_entry_C906");
WR(0xF7, A);
cycles += 3;
nmi_pc = 0xC90D;
nmi_poll("b7_entry_C906");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC90E;
nmi_poll("b7_entry_C906");
nmi_poll("b7_entry_C906");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0x10; S = (uint8_t)(S - 1);
b7_entry_C8BB();
S = (uint8_t)(S + 2);
nmi_pc = 0xC911;
nmi_poll("b7_entry_C906");
nmi_pc = 0xC911;
nmi_poll("b7_entry_C906");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xC913;
nmi_poll("b7_entry_C906");
b7_LC913();
return;
}
static void __attribute__((used)) b7_LC913(void) {
b7_LC913_top:;
nmi_pc = 0xC913;
nmi_poll("b7_LC913");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC914;
nmi_poll("b7_LC913");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC915;
nmi_poll("b7_LC913");
nmi_poll("b7_LC913");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0x17; S = (uint8_t)(S - 1);
b7_entry_C923();
S = (uint8_t)(S + 2);
nmi_pc = 0xC918;
nmi_poll("b7_LC913");
nmi_pc = 0xC918;
nmi_poll("b7_LC913");
X = RD(0xF7); setZN(X);
cycles += 3;
nmi_pc = 0xC91A;
nmi_poll("b7_LC913");
nmi_poll("b7_LC913");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0x1C; S = (uint8_t)(S - 1);
b7_entry_C8BB();
S = (uint8_t)(S + 2);
nmi_pc = 0xC91D;
nmi_poll("b7_LC913");
nmi_pc = 0xC91D;
nmi_poll("b7_LC913");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC91E;
nmi_poll("b7_LC913");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC91F;
nmi_poll("b7_LC913");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC920;
nmi_poll("b7_LC913");
cycles += 2;
nmi_pc = 0xC913;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC913"); goto b7_LC913_top; }
nmi_pc = 0xC922;
nmi_poll("b7_LC913");
cycles += 6;
return;
nmi_pc = 0xC923;
nmi_poll("b7_LC913");
}
static void __attribute__((used)) b7_entry_C923(void) {
nmi_pc = 0xC923;
nmi_poll("b7_entry_C923");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC925;
nmi_poll("b7_entry_C923");
A = RD(0x0154); setZN(A);
cycles += 4;
nmi_pc = 0xC928;
nmi_poll("b7_entry_C923");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC92A;
nmi_poll("b7_entry_C923");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xC92C;
nmi_poll("b7_entry_C923");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC92E;
nmi_poll("b7_entry_C923");
b7_LC92E();
return;
}
static void __attribute__((used)) b7_LC92E(void) {
nmi_pc = 0xC92E;
nmi_poll("b7_LC92E");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC930;
nmi_poll("b7_LC92E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC93A(); return; }
nmi_pc = 0xC932;
nmi_poll("b7_LC92E");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC933;
nmi_poll("b7_LC92E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC934;
nmi_poll("b7_LC92E");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC936;
nmi_poll("b7_LC92E");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC937;
nmi_poll("b7_LC92E");
nmi_poll("b7_LC92E");
cycles += 3;
b7_LC950(); return;
nmi_pc = 0xC93A;
nmi_poll("b7_LC92E");
}
static void __attribute__((used)) b7_LC93A(void) {
nmi_pc = 0xC93A;
nmi_poll("b7_LC93A");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC93C;
nmi_poll("b7_LC93A");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC93E;
nmi_poll("b7_LC93A");
b7_LC93E();
return;
}
static void __attribute__((used)) b7_LC93E(void) {
nmi_pc = 0xC93E;
nmi_poll("b7_LC93E");
A = RD((uint16_t)(0x0180 + X)); setZN(A);
cycles += 4 + ((((0x180 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xC941;
nmi_poll("b7_LC93E");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xC942;
nmi_poll("b7_LC93E");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC944;
nmi_poll("b7_LC93E");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC948(); return; }
nmi_pc = 0xC946;
nmi_poll("b7_LC93E");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xC948;
nmi_poll("b7_LC93E");
b7_LC948();
return;
}
static void __attribute__((used)) b7_LC948(void) {
nmi_pc = 0xC948;
nmi_poll("b7_LC948");
WR((uint16_t)(0x0180 + X), A);
cycles += 5;
nmi_pc = 0xC94B;
nmi_poll("b7_LC948");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC94C;
nmi_poll("b7_LC948");
{ uint8_t _v = (uint8_t)(RD(0x01) - 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC94E;
nmi_poll("b7_LC948");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC93E(); return; }
nmi_pc = 0xC950;
nmi_poll("b7_LC948");
b7_LC950();
return;
}
static void __attribute__((used)) b7_LC950(void) {
nmi_pc = 0xC950;
nmi_poll("b7_LC950");
{ uint8_t _v = (uint8_t)(RD(0x0000) - 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC952;
nmi_poll("b7_LC950");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC92E(); return; }
nmi_pc = 0xC954;
nmi_poll("b7_LC950");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xC956;
nmi_poll("b7_LC950");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xC958;
nmi_poll("b7_LC950");
cycles += 6;
return;
nmi_pc = 0xC959;
nmi_poll("b7_LC950");
}
static void __attribute__((used)) b7_entry_C959(void) {
nmi_pc = 0xC959;
nmi_poll("b7_entry_C959");
X = 0xFF; setZN(X);
cycles += 2;
nmi_pc = 0xC95B;
nmi_poll("b7_entry_C959");
WR(0x0154, X);
cycles += 4;
nmi_pc = 0xC95E;
nmi_poll("b7_entry_C959");
WR(0xF7, A);
cycles += 3;
nmi_pc = 0xC960;
nmi_poll("b7_entry_C959");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC961;
nmi_poll("b7_entry_C959");
nmi_poll("b7_entry_C959");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0x63; S = (uint8_t)(S - 1);
b7_entry_C8BB();
S = (uint8_t)(S + 2);
nmi_pc = 0xC964;
nmi_poll("b7_entry_C959");
nmi_pc = 0xC964;
nmi_poll("b7_entry_C959");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC966;
nmi_poll("b7_entry_C959");
A = RD(0x0154); setZN(A);
cycles += 4;
nmi_pc = 0xC969;
nmi_poll("b7_entry_C959");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC96B;
nmi_poll("b7_entry_C959");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xC96D;
nmi_poll("b7_entry_C959");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC96F;
nmi_poll("b7_entry_C959");
b7_LC96F();
return;
}
static void __attribute__((used)) b7_LC96F(void) {
nmi_pc = 0xC96F;
nmi_poll("b7_LC96F");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC971;
nmi_poll("b7_LC96F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC97B(); return; }
nmi_pc = 0xC973;
nmi_poll("b7_LC96F");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC974;
nmi_poll("b7_LC96F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC975;
nmi_poll("b7_LC96F");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC977;
nmi_poll("b7_LC96F");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC978;
nmi_poll("b7_LC96F");
nmi_poll("b7_LC96F");
cycles += 3;
b7_LC98C(); return;
nmi_pc = 0xC97B;
nmi_poll("b7_LC96F");
}
static void __attribute__((used)) b7_LC97B(void) {
nmi_pc = 0xC97B;
nmi_poll("b7_LC97B");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC97D;
nmi_poll("b7_LC97B");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC97F;
nmi_poll("b7_LC97B");
b7_LC97F();
return;
}
static void __attribute__((used)) b7_LC97F(void) {
b7_LC97F_top:;
nmi_pc = 0xC97F;
nmi_poll("b7_LC97F");
A = RD((uint16_t)(0x01A0 + X)); setZN(A);
cycles += 4 + ((((0x1A0 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xC982;
nmi_poll("b7_LC97F");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xC984;
nmi_poll("b7_LC97F");
WR((uint16_t)(0x0180 + X), A);
cycles += 5;
nmi_pc = 0xC987;
nmi_poll("b7_LC97F");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC988;
nmi_poll("b7_LC97F");
{ uint8_t _v = (uint8_t)(RD(0x01) - 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC98A;
nmi_poll("b7_LC97F");
cycles += 2;
nmi_pc = 0xC97F;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LC97F"); goto b7_LC97F_top; }
nmi_pc = 0xC98C;
nmi_poll("b7_LC97F");
b7_LC98C();
return;
}
static void __attribute__((used)) b7_LC98C(void) {
nmi_pc = 0xC98C;
nmi_poll("b7_LC98C");
{ uint8_t _v = (uint8_t)(RD(0x0000) - 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC98E;
nmi_poll("b7_LC98C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC96F(); return; }
nmi_pc = 0xC990;
nmi_poll("b7_LC98C");
X = RD(0xF7); setZN(X);
cycles += 3;
nmi_pc = 0xC992;
nmi_poll("b7_LC98C");
nmi_poll("b7_LC98C");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0x94; S = (uint8_t)(S - 1);
b7_entry_C8BB();
S = (uint8_t)(S + 2);
nmi_pc = 0xC995;
nmi_poll("b7_LC98C");
nmi_pc = 0xC995;
nmi_poll("b7_LC98C");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0xC997;
nmi_poll("b7_LC98C");
b7_LC997();
return;
}
static void __attribute__((used)) b7_LC997(void) {
nmi_pc = 0xC997;
nmi_poll("b7_LC997");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xC998;
nmi_poll("b7_LC997");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xC999;
nmi_poll("b7_LC997");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xC99B;
nmi_poll("b7_LC997");
A = RD(0x0154); setZN(A);
cycles += 4;
nmi_pc = 0xC99E;
nmi_poll("b7_LC997");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xC9A0;
nmi_poll("b7_LC997");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xC9A2;
nmi_poll("b7_LC997");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xC9A4;
nmi_poll("b7_LC997");
b7_LC9A4();
return;
}
static void __attribute__((used)) b7_LC9A4(void) {
nmi_pc = 0xC9A4;
nmi_poll("b7_LC9A4");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC9A6;
nmi_poll("b7_LC9A4");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LC9B0(); return; }
nmi_pc = 0xC9A8;
nmi_poll("b7_LC9A4");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xC9A9;
nmi_poll("b7_LC9A4");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC9AA;
nmi_poll("b7_LC9A4");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC9AC;
nmi_poll("b7_LC9A4");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xC9AD;
nmi_poll("b7_LC9A4");
nmi_poll("b7_LC9A4");
cycles += 3;
b7_LC9C7(); return;
nmi_pc = 0xC9B0;
nmi_poll("b7_LC9A4");
}
static void __attribute__((used)) b7_LC9B0(void) {
nmi_pc = 0xC9B0;
nmi_poll("b7_LC9B0");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xC9B2;
nmi_poll("b7_LC9B0");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xC9B4;
nmi_poll("b7_LC9B0");
b7_LC9B4();
return;
}
static void __attribute__((used)) b7_LC9B4(void) {
nmi_pc = 0xC9B4;
nmi_poll("b7_LC9B4");
A = RD((uint16_t)(0x0180 + X)); setZN(A);
cycles += 4 + ((((0x180 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xC9B7;
nmi_poll("b7_LC9B4");
{ uint8_t _m = RD((uint16_t)(0x01A0 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0x1A0 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xC9BA;
nmi_poll("b7_LC9B4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LC9C2(); return; }
nmi_pc = 0xC9BC;
nmi_poll("b7_LC9B4");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xC9BD;
nmi_poll("b7_LC9B4");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xC9BF;
nmi_poll("b7_LC9B4");
WR((uint16_t)(0x0180 + X), A);
cycles += 5;
nmi_pc = 0xC9C2;
nmi_poll("b7_LC9B4");
b7_LC9C2();
return;
}
static void __attribute__((used)) b7_LC9C2(void) {
nmi_pc = 0xC9C2;
nmi_poll("b7_LC9C2");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xC9C3;
nmi_poll("b7_LC9C2");
{ uint8_t _v = (uint8_t)(RD(0x01) - 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC9C5;
nmi_poll("b7_LC9C2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC9B4(); return; }
nmi_pc = 0xC9C7;
nmi_poll("b7_LC9C2");
b7_LC9C7();
return;
}
static void __attribute__((used)) b7_LC9C7(void) {
nmi_pc = 0xC9C7;
nmi_poll("b7_LC9C7");
{ uint8_t _v = (uint8_t)(RD(0x0000) - 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xC9C9;
nmi_poll("b7_LC9C7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC9A4(); return; }
nmi_pc = 0xC9CB;
nmi_poll("b7_LC9C7");
X = RD(0xF7); setZN(X);
cycles += 3;
nmi_pc = 0xC9CD;
nmi_poll("b7_LC9C7");
nmi_poll("b7_LC9C7");
cycles += 6;
stk[S] = 0xC9; S = (uint8_t)(S - 1);
stk[S] = 0xCF; S = (uint8_t)(S - 1);
b7_entry_C8BB();
S = (uint8_t)(S + 2);
nmi_pc = 0xC9D0;
nmi_poll("b7_LC9C7");
nmi_pc = 0xC9D0;
nmi_poll("b7_LC9C7");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xC9D1;
nmi_poll("b7_LC9C7");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xC9D2;
nmi_poll("b7_LC9C7");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xC9D3;
nmi_poll("b7_LC9C7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LC997(); return; }
nmi_pc = 0xC9D5;
nmi_poll("b7_LC9C7");
cycles += 6;
return;
nmi_pc = 0xC9D6;
nmi_poll("b7_LC9C7");
}
static void __attribute__((used)) b7_entry_C9FF(void) {
nmi_pc = 0xC9FF;
nmi_poll("b7_entry_C9FF");
X = RD(0x0100); setZN(X);
cycles += 4;
nmi_pc = 0xCA02;
nmi_poll("b7_entry_C9FF");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xCA05;
nmi_poll("b7_entry_C9FF");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA06;
nmi_poll("b7_entry_C9FF");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xCA08;
nmi_poll("b7_entry_C9FF");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xCA0B;
nmi_poll("b7_entry_C9FF");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA0C;
nmi_poll("b7_entry_C9FF");
A = RD((uint16_t)(0xCA28 + Y)); setZN(A);
cycles += 4 + ((((0xCA28 + Y) & 0xFF00) != 0xCA00) ? 1 : 0);
nmi_pc = 0xCA0F;
nmi_poll("b7_entry_C9FF");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xCA11;
nmi_poll("b7_entry_C9FF");
A = RD((uint16_t)(0xCA29 + Y)); setZN(A);
cycles += 4 + ((((0xCA29 + Y) & 0xFF00) != 0xCA00) ? 1 : 0);
nmi_pc = 0xCA14;
nmi_poll("b7_entry_C9FF");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xCA16;
nmi_poll("b7_entry_C9FF");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCA18;
nmi_poll("b7_entry_C9FF");
b7_LCA18();
return;
}
static void __attribute__((used)) b7_LCA18(void) {
b7_LCA18_top:;
nmi_pc = 0xCA18;
nmi_poll("b7_LCA18");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCA1A;
nmi_poll("b7_LCA18");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xCA1D;
nmi_poll("b7_LCA18");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA1E;
nmi_poll("b7_LCA18");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCA1F;
nmi_poll("b7_LCA18");
{ uint8_t _m = 0xFF; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCA21;
nmi_poll("b7_LCA18");
cycles += 2;
nmi_pc = 0xCA18;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCA18"); goto b7_LCA18_top; }
nmi_pc = 0xCA23;
nmi_poll("b7_LCA18");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCA24;
nmi_poll("b7_LCA18");
WR(0x0100, X);
cycles += 4;
nmi_pc = 0xCA27;
nmi_poll("b7_LCA18");
cycles += 6;
return;
nmi_pc = 0xCA28;
nmi_poll("b7_LCA18");
}
static void __attribute__((used)) b7_entry_CB12(void) {
nmi_pc = 0xCB12;
nmi_poll("b7_entry_CB12");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCB14;
nmi_poll("b7_entry_CB12");
b7_LCB14();
return;
}
static void __attribute__((used)) b7_LCB14(void) {
nmi_pc = 0xCB14;
nmi_poll("b7_LCB14");
A = RD((uint16_t)(0x0101 + X)); setZN(A);
cycles += 4 + ((((0x101 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xCB17;
nmi_poll("b7_LCB14");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LCB27(); return; }
nmi_pc = 0xCB19;
nmi_poll("b7_LCB14");
WR(0x0101, A);
cycles += 4;
nmi_pc = 0xCB1C;
nmi_poll("b7_LCB14");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCB1E;
nmi_poll("b7_LCB14");
WR(0x0100, X);
cycles += 4;
nmi_pc = 0xCB21;
nmi_poll("b7_LCB14");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xCB23;
nmi_poll("b7_LCB14");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xCB26;
nmi_poll("b7_LCB14");
cycles += 6;
return;
nmi_pc = 0xCB27;
nmi_poll("b7_LCB14");
}
static void __attribute__((used)) b7_LCB27(void) {
nmi_pc = 0xCB27;
nmi_poll("b7_LCB27");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCB2A;
nmi_poll("b7_LCB27");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB2B;
nmi_poll("b7_LCB27");
A = RD((uint16_t)(0x0101 + X)); setZN(A);
cycles += 4 + ((((0x101 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xCB2E;
nmi_poll("b7_LCB27");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCB31;
nmi_poll("b7_LCB27");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB32;
nmi_poll("b7_LCB27");
Y = 0xB0; setZN(Y);
cycles += 2;
nmi_pc = 0xCB34;
nmi_poll("b7_LCB27");
A = RD((uint16_t)(0x0101 + X)); setZN(A);
cycles += 4 + ((((0x101 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xCB37;
nmi_poll("b7_LCB27");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LCB3D(); return; }
nmi_pc = 0xCB39;
nmi_poll("b7_LCB27");
Y = 0xB4; setZN(Y);
cycles += 2;
nmi_pc = 0xCB3B;
nmi_poll("b7_LCB27");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB3D;
nmi_poll("b7_LCB27");
b7_LCB3D();
return;
}
static void __attribute__((used)) b7_LCB3D(void) {
nmi_pc = 0xCB3D;
nmi_poll("b7_LCB3D");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB3E;
nmi_poll("b7_LCB3D");
WR(0x2000, Y);
cycles += 4;
nmi_pc = 0xCB41;
nmi_poll("b7_LCB3D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCB42;
nmi_poll("b7_LCB3D");
b7_LCB42();
return;
}
static void __attribute__((used)) b7_LCB42(void) {
b7_LCB42_top:;
nmi_pc = 0xCB42;
nmi_poll("b7_LCB42");
A = RD((uint16_t)(0x0101 + X)); setZN(A);
cycles += 4 + ((((0x101 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xCB45;
nmi_poll("b7_LCB42");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xCB48;
nmi_poll("b7_LCB42");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB49;
nmi_poll("b7_LCB42");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCB4A;
nmi_poll("b7_LCB42");
cycles += 2;
nmi_pc = 0xCB42;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCB42"); goto b7_LCB42_top; }
nmi_pc = 0xCB4C;
nmi_poll("b7_LCB42");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCB14(); return; }
nmi_pc = 0xCB4E;
nmi_poll("b7_LCB42");
b7_LCB5A();
return;
}
static void __attribute__((used)) b7_LCB5A(void) {
nmi_pc = 0xCB5A;
nmi_poll("b7_LCB5A");
A = RD(0x016A); setZN(A);
cycles += 4;
nmi_pc = 0xCB5D;
nmi_poll("b7_LCB5A");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LCB6B(); return; }
nmi_pc = 0xCB5F;
nmi_poll("b7_LCB5A");
{ uint8_t _m = RD(0x0167); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 4;
nmi_pc = 0xCB62;
nmi_poll("b7_LCB5A");
b7_LCB62();
return;
}
static void __attribute__((used)) b7_LCB62(void) {
nmi_pc = 0xCB62;
nmi_poll("b7_LCB62");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCB63;
nmi_poll("b7_LCB62");
{ uint8_t _m = RD(0x16); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCB65;
nmi_poll("b7_LCB62");
{ uint8_t _m = RD(0x31); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCB67;
nmi_poll("b7_LCB62");
WR(0x016A, A);
cycles += 4;
nmi_pc = 0xCB6A;
nmi_poll("b7_LCB62");
cycles += 6;
return;
nmi_pc = 0xCB6B;
nmi_poll("b7_LCB62");
}
static void __attribute__((used)) b7_LCB6B(void) {
nmi_pc = 0xCB6B;
nmi_poll("b7_LCB6B");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCB6D;
nmi_poll("b7_LCB6B");
nmi_poll("b7_LCB6B");
cycles += 3;
b7_LCB62(); return;
nmi_pc = 0xCB70;
nmi_poll("b7_LCB6B");
}
static void __attribute__((used)) b7_entry_CB70(void) {
nmi_pc = 0xCB70;
nmi_poll("b7_entry_CB70");
A = RD(0x0519); setZN(A);
cycles += 4;
nmi_pc = 0xCB73;
nmi_poll("b7_entry_CB70");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xCB74;
nmi_poll("b7_entry_CB70");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCB76;
nmi_poll("b7_entry_CB70");
WR(0x06BF, A);
cycles += 4;
nmi_pc = 0xCB79;
nmi_poll("b7_entry_CB70");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCB7A;
nmi_poll("b7_entry_CB70");
b7_LCB7A();
return;
}
static void __attribute__((used)) b7_LCB7A(void) {
b7_LCB7A_top:;
nmi_pc = 0xCB7A;
nmi_poll("b7_LCB7A");
WR((uint16_t)(0x0000 + X), A);
cycles += 4;
nmi_pc = 0xCB7C;
nmi_poll("b7_LCB7A");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB7D;
nmi_poll("b7_LCB7A");
{ uint8_t _m = 0xF0; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCB7F;
nmi_poll("b7_LCB7A");
cycles += 2;
nmi_pc = 0xCB7A;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCB7A"); goto b7_LCB7A_top; }
nmi_pc = 0xCB81;
nmi_poll("b7_LCB7A");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCB82;
nmi_poll("b7_LCB7A");
b7_LCB82();
return;
}
static void __attribute__((used)) b7_LCB82(void) {
b7_LCB82_top:;
nmi_pc = 0xCB82;
nmi_poll("b7_LCB82");
WR((uint16_t)(0x0100 + X), A);
cycles += 5;
nmi_pc = 0xCB85;
nmi_poll("b7_LCB82");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB86;
nmi_poll("b7_LCB82");
{ uint8_t _m = 0xF0; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCB88;
nmi_poll("b7_LCB82");
cycles += 2;
nmi_pc = 0xCB82;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCB82"); goto b7_LCB82_top; }
nmi_pc = 0xCB8A;
nmi_poll("b7_LCB82");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xCB8C;
nmi_poll("b7_LCB82");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xCB8E;
nmi_poll("b7_LCB82");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCB90;
nmi_poll("b7_LCB82");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xCB92;
nmi_poll("b7_LCB82");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCB94;
nmi_poll("b7_LCB82");
X = 0x06; setZN(X);
cycles += 2;
nmi_pc = 0xCB96;
nmi_poll("b7_LCB82");
b7_LCB96();
return;
}
static void __attribute__((used)) b7_LCB96(void) {
b7_LCB96_top:;
nmi_pc = 0xCB96;
nmi_poll("b7_LCB96");
WR((uint16_t)(RD(0x0000) | ((uint16_t)RD((uint16_t)((0x0000 + 1) & 0xFF)) << 8)) + Y, A);
cycles += 6;
nmi_pc = 0xCB98;
nmi_poll("b7_LCB96");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCB99;
nmi_poll("b7_LCB96");
cycles += 2;
nmi_pc = 0xCB96;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCB96"); goto b7_LCB96_top; }
nmi_pc = 0xCB9B;
nmi_poll("b7_LCB96");
{ uint8_t _v = (uint8_t)(RD(0x01) + 1); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCB9D;
nmi_poll("b7_LCB96");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCB9E;
nmi_poll("b7_LCB96");
cycles += 2;
nmi_pc = 0xCB96;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCB96"); goto b7_LCB96_top; }
nmi_pc = 0xCBA0;
nmi_poll("b7_LCB96");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCBA1;
nmi_poll("b7_LCB96");
WR(0x0519, A);
cycles += 4;
nmi_pc = 0xCBA4;
nmi_poll("b7_LCB96");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xCBA6;
nmi_poll("b7_LCB96");
WR(0x0101, A);
cycles += 4;
nmi_pc = 0xCBA9;
nmi_poll("b7_LCB96");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCBAB;
nmi_poll("b7_LCB96");
WR(0xF1, A);
cycles += 3;
nmi_pc = 0xCBAD;
nmi_poll("b7_LCB96");
WR(0xF6, A);
cycles += 3;
nmi_pc = 0xCBAF;
nmi_poll("b7_LCB96");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xCBB1;
nmi_poll("b7_LCB96");
WR(0xD3, A);
cycles += 3;
nmi_pc = 0xCBB3;
nmi_poll("b7_LCB96");
WR(0xD6, A);
cycles += 3;
nmi_pc = 0xCBB5;
nmi_poll("b7_LCB96");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xCBB7;
nmi_poll("b7_LCB96");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xCBB9;
nmi_poll("b7_LCB96");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xCBBB;
nmi_poll("b7_LCB96");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCBBD;
nmi_poll("b7_LCB96");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xCBBF;
nmi_poll("b7_LCB96");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xCBC1;
nmi_poll("b7_LCB96");
WR(0xF8, A);
cycles += 3;
nmi_pc = 0xCBC3;
nmi_poll("b7_LCB96");
nmi_poll("b7_LCB96");
cycles += 6;
stk[S] = 0xCB; S = (uint8_t)(S - 1);
stk[S] = 0xC5; S = (uint8_t)(S - 1);
b7_entry_C739();
S = (uint8_t)(S + 2);
nmi_pc = 0xCBC6;
nmi_poll("b7_LCB96");
nmi_pc = 0xCBC6;
nmi_poll("b7_LCB96");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xCBC8;
nmi_poll("b7_LCB96");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCBCB;
nmi_poll("b7_LCB96");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCBCD;
nmi_poll("b7_LCB96");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCBD0;
nmi_poll("b7_LCB96");
X = 0x1F; setZN(X);
cycles += 2;
nmi_pc = 0xCBD2;
nmi_poll("b7_LCB96");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xCBD4;
nmi_poll("b7_LCB96");
b7_LCBD4();
return;
}
static void __attribute__((used)) b7_LCBD4(void) {
b7_LCBD4_top:;
nmi_pc = 0xCBD4;
nmi_poll("b7_LCBD4");
WR(0x2007, A);
cycles += 4;
nmi_pc = 0xCBD7;
nmi_poll("b7_LCBD4");
WR((uint16_t)(0x0180 + X), A);
cycles += 5;
nmi_pc = 0xCBDA;
nmi_poll("b7_LCBD4");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCBDB;
nmi_poll("b7_LCBD4");
cycles += 2;
nmi_pc = 0xCBD4;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCBD4"); goto b7_LCBD4_top; }
nmi_pc = 0xCBDD;
nmi_poll("b7_LCBD4");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xCBDF;
nmi_poll("b7_LCBD4");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCBE2;
nmi_poll("b7_LCBD4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCBE4;
nmi_poll("b7_LCBD4");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCBE7;
nmi_poll("b7_LCBD4");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCBEA;
nmi_poll("b7_LCBD4");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCBED;
nmi_poll("b7_LCBD4");
cycles += 6;
return;
nmi_pc = 0xCBEE;
nmi_poll("b7_LCBD4");
}
static void __attribute__((used)) b7_entry_CBEE(void) {
nmi_pc = 0xCBEE;
nmi_poll("b7_entry_CBEE");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xCBF0;
nmi_poll("b7_entry_CBEE");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LCC0A(); return; }
nmi_pc = 0xCBF2;
nmi_poll("b7_entry_CBEE");
Y = RD(0x0170); setZN(Y);
cycles += 4;
nmi_pc = 0xCBF5;
nmi_poll("b7_entry_CBEE");
A = RD((uint16_t)(0xCC10 + Y)); setZN(A);
cycles += 4 + ((((0xCC10 + Y) & 0xFF00) != 0xCC00) ? 1 : 0);
nmi_pc = 0xCBF8;
nmi_poll("b7_entry_CBEE");
WR(0x0201, A);
cycles += 4;
nmi_pc = 0xCBFB;
nmi_poll("b7_entry_CBEE");
A = 0xBE; setZN(A);
cycles += 2;
nmi_pc = 0xCBFD;
nmi_poll("b7_entry_CBEE");
WR(0x0200, A);
cycles += 4;
nmi_pc = 0xCC00;
nmi_poll("b7_entry_CBEE");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xCC02;
nmi_poll("b7_entry_CBEE");
WR(0x0202, A);
cycles += 4;
nmi_pc = 0xCC05;
nmi_poll("b7_entry_CBEE");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCC07;
nmi_poll("b7_entry_CBEE");
WR(0x0203, A);
cycles += 4;
nmi_pc = 0xCC0A;
nmi_poll("b7_entry_CBEE");
b7_LCC0A();
return;
}
static void __attribute__((used)) b7_LCC0A(void) {
nmi_pc = 0xCC0A;
nmi_poll("b7_LCC0A");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xCC0C;
nmi_poll("b7_LCC0A");
WR(0x0166, A);
cycles += 4;
nmi_pc = 0xCC0F;
nmi_poll("b7_LCC0A");
cycles += 6;
return;
nmi_pc = 0xCC10;
nmi_poll("b7_LCC0A");
}
static void __attribute__((used)) b7_entry_CC15(void) {
nmi_pc = 0xCC15;
nmi_poll("b7_entry_CC15");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xCC17;
nmi_poll("b7_entry_CC15");
WR(0x016F, A);
cycles += 4;
nmi_pc = 0xCC1A;
nmi_poll("b7_entry_CC15");
b7_LCC1A();
return;
}
static void __attribute__((used)) b7_LCC1A(void) {
b7_LCC1A_top:;
nmi_pc = 0xCC1A;
nmi_poll("b7_LCC1A");
A = RD(0x2002); setZN(A);
cycles += 4;
nmi_pc = 0xCC1D;
nmi_poll("b7_LCC1A");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCC1E;
nmi_poll("b7_LCC1A");
cycles += 2;
nmi_pc = 0xCC1A;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCC1A"); goto b7_LCC1A_top; }
nmi_pc = 0xCC20;
nmi_poll("b7_LCC1A");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LCC26(); return; }
nmi_pc = 0xCC22;
nmi_poll("b7_LCC1A");
b7_LCC22();
return;
}
static void __attribute__((used)) b7_LCC22(void) {
nmi_pc = 0xCC22;
nmi_poll("b7_LCC22");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCC23;
nmi_poll("b7_LCC22");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCC24;
nmi_poll("b7_LCC22");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCC25;
nmi_poll("b7_LCC22");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCC26;
nmi_poll("b7_LCC22");
b7_LCC26();
return;
}
static void __attribute__((used)) b7_LCC26(void) {
nmi_pc = 0xCC26;
nmi_poll("b7_LCC26");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCC28;
nmi_poll("b7_LCC26");
WR(0x016F, A);
cycles += 4;
nmi_pc = 0xCC2B;
nmi_poll("b7_LCC26");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xCC2D;
nmi_poll("b7_LCC26");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCC30;
nmi_poll("b7_LCC26");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCC32;
nmi_poll("b7_LCC26");
WR(0x2006, A);
cycles += 4;
nmi_pc = 0xCC35;
nmi_poll("b7_LCC26");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xCC38;
nmi_poll("b7_LCC26");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xCC3B;
nmi_poll("b7_LCC26");
cycles += 6;
return;
nmi_pc = 0xCC3C;
nmi_poll("b7_LCC26");
}
static void __attribute__((used)) b7_entry_CC3C(void) {
nmi_pc = 0xCC3C;
nmi_poll("b7_entry_CC3C");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xCC3D;
nmi_poll("b7_entry_CC3C");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xCC3E;
nmi_poll("b7_entry_CC3C");
A = 0x55; setZN(A);
cycles += 2;
nmi_pc = 0xCC40;
nmi_poll("b7_entry_CC3C");
WR(0xF9, A);
cycles += 3;
nmi_pc = 0xCC42;
nmi_poll("b7_entry_CC3C");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xCC44;
nmi_poll("b7_entry_CC3C");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xCC46;
nmi_poll("b7_entry_CC3C");
b7_LCC46();
return;
}
static void __attribute__((used)) b7_LCC46(void) {
b7_LCC46_top:;
nmi_pc = 0xCC46;
nmi_poll("b7_LCC46");
A = RD(0xF9); setZN(A);
cycles += 3;
nmi_pc = 0xCC48;
nmi_poll("b7_LCC46");
cycles += 2;
nmi_pc = 0xCC46;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCC46"); goto b7_LCC46_top; }
nmi_pc = 0xCC4A;
nmi_poll("b7_LCC46");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCC4C;
nmi_poll("b7_LCC46");
b7_LCC4C();
return;
}
static void __attribute__((used)) b7_LCC4C(void) {
b7_LCC4C_top:;
nmi_pc = 0xCC4C;
nmi_poll("b7_LCC4C");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCC4D;
nmi_poll("b7_LCC4C");
cycles += 2;
nmi_pc = 0xCC4C;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCC4C"); goto b7_LCC4C_top; }
nmi_pc = 0xCC4F;
nmi_poll("b7_LCC4C");
nmi_poll("b7_LCC4C");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x51; S = (uint8_t)(S - 1);
b7_entry_CC15();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC52;
nmi_poll("b7_LCC4C");
nmi_pc = 0xCC52;
nmi_poll("b7_LCC4C");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCC53;
nmi_poll("b7_LCC4C");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCC54;
nmi_poll("b7_LCC4C");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCC55;
nmi_poll("b7_LCC4C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_CC3C(); return; }
nmi_pc = 0xCC57;
nmi_poll("b7_LCC4C");
cycles += 6;
return;
nmi_pc = 0xCC58;
nmi_poll("b7_LCC4C");
}
static void __attribute__((used)) b7_LCC58(void) {
nmi_pc = 0xCC58;
nmi_poll("b7_LCC58");
WR(0xF7, A);
cycles += 3;
nmi_pc = 0xCC5A;
nmi_poll("b7_LCC58");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCC5B;
nmi_poll("b7_LCC58");
nmi_poll("b7_LCC58");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x5D; S = (uint8_t)(S - 1);
b7_entry_CBEE();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC5E;
nmi_poll("b7_LCC58");
nmi_pc = 0xCC5E;
nmi_poll("b7_LCC58");
nmi_poll("b7_LCC58");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x60; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC61;
nmi_poll("b7_LCC58");
nmi_pc = 0xCC61;
nmi_poll("b7_LCC58");
X = 0x1F; setZN(X);
cycles += 2;
nmi_pc = 0xCC63;
nmi_poll("b7_LCC58");
b7_LCC63();
return;
}
static void __attribute__((used)) b7_LCC63(void) {
b7_LCC63_top:;
nmi_pc = 0xCC63;
nmi_poll("b7_LCC63");
A = RD((uint16_t)(0x01A0 + X)); setZN(A);
cycles += 4 + ((((0x1A0 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xCC66;
nmi_poll("b7_LCC63");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCC68;
nmi_poll("b7_LCC63");
WR((uint16_t)(0x0180 + X), A);
cycles += 5;
nmi_pc = 0xCC6B;
nmi_poll("b7_LCC63");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCC6C;
nmi_poll("b7_LCC63");
cycles += 2;
nmi_pc = 0xCC63;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LCC63"); goto b7_LCC63_top; }
nmi_pc = 0xCC6E;
nmi_poll("b7_LCC63");
X = RD(0xF7); setZN(X);
cycles += 3;
nmi_pc = 0xCC70;
nmi_poll("b7_LCC63");
nmi_poll("b7_LCC63");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x72; S = (uint8_t)(S - 1);
b7_entry_CC3C();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC73;
nmi_poll("b7_LCC63");
nmi_pc = 0xCC73;
nmi_poll("b7_LCC63");
Y = 0x03; setZN(Y);
cycles += 2;
nmi_pc = 0xCC75;
nmi_poll("b7_LCC63");
b7_LCC75();
return;
}
static void __attribute__((used)) b7_LCC75(void) {
nmi_pc = 0xCC75;
nmi_poll("b7_LCC75");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xCC76;
nmi_poll("b7_LCC75");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xCC77;
nmi_poll("b7_LCC75");
X = 0x1F; setZN(X);
cycles += 2;
nmi_pc = 0xCC79;
nmi_poll("b7_LCC75");
b7_LCC79();
return;
}
static void __attribute__((used)) b7_LCC79(void) {
nmi_pc = 0xCC79;
nmi_poll("b7_LCC79");
A = RD((uint16_t)(0x0180 + X)); setZN(A);
cycles += 4 + ((((0x180 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xCC7C;
nmi_poll("b7_LCC79");
{ uint8_t _m = RD((uint16_t)(0x01A0 + X)); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4 + ((((0x1A0 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xCC7F;
nmi_poll("b7_LCC79");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCC87(); return; }
nmi_pc = 0xCC81;
nmi_poll("b7_LCC79");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCC82;
nmi_poll("b7_LCC79");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCC84;
nmi_poll("b7_LCC79");
WR((uint16_t)(0x0180 + X), A);
cycles += 5;
nmi_pc = 0xCC87;
nmi_poll("b7_LCC79");
b7_LCC87();
return;
}
static void __attribute__((used)) b7_LCC87(void) {
nmi_pc = 0xCC87;
nmi_poll("b7_LCC87");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCC88;
nmi_poll("b7_LCC87");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LCC79(); return; }
nmi_pc = 0xCC8A;
nmi_poll("b7_LCC87");
X = RD(0xF7); setZN(X);
cycles += 3;
nmi_pc = 0xCC8C;
nmi_poll("b7_LCC87");
nmi_poll("b7_LCC87");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x8E; S = (uint8_t)(S - 1);
b7_entry_CC3C();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC8F;
nmi_poll("b7_LCC87");
nmi_pc = 0xCC8F;
nmi_poll("b7_LCC87");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCC90;
nmi_poll("b7_LCC87");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCC91;
nmi_poll("b7_LCC87");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCC92;
nmi_poll("b7_LCC87");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCC75(); return; }
nmi_pc = 0xCC94;
nmi_poll("b7_LCC87");
nmi_poll("b7_LCC87");
cycles += 3;
b7_entry_C8B2(); return;
nmi_pc = 0xCC97;
nmi_poll("b7_LCC87");
}
static void __attribute__((used)) b7_LCC97(void) {
nmi_pc = 0xCC97;
nmi_poll("b7_LCC97");
WR(0xF7, A);
cycles += 3;
nmi_pc = 0xCC99;
nmi_poll("b7_LCC97");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCC9A;
nmi_poll("b7_LCC97");
nmi_poll("b7_LCC97");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0x9C; S = (uint8_t)(S - 1);
b7_entry_CC15();
S = (uint8_t)(S + 2);
nmi_pc = 0xCC9D;
nmi_poll("b7_LCC97");
nmi_pc = 0xCC9D;
nmi_poll("b7_LCC97");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xCC9F;
nmi_poll("b7_LCC97");
b7_LCC9F();
return;
}
static void __attribute__((used)) b7_LCC9F(void) {
nmi_pc = 0xCC9F;
nmi_poll("b7_LCC9F");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xCCA0;
nmi_poll("b7_LCC9F");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xCCA1;
nmi_poll("b7_LCC9F");
X = 0x1F; setZN(X);
cycles += 2;
nmi_pc = 0xCCA3;
nmi_poll("b7_LCC9F");
b7_LCCA3();
return;
}
static void __attribute__((used)) b7_LCCA3(void) {
nmi_pc = 0xCCA3;
nmi_poll("b7_LCCA3");
A = RD((uint16_t)(0x0180 + X)); setZN(A);
cycles += 4 + ((((0x180 + X) & 0xFF00) != 0x100) ? 1 : 0);
nmi_pc = 0xCCA6;
nmi_poll("b7_LCCA3");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCCA7;
nmi_poll("b7_LCCA3");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCCA9;
nmi_poll("b7_LCCA3");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCCAD(); return; }
nmi_pc = 0xCCAB;
nmi_poll("b7_LCCA3");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xCCAD;
nmi_poll("b7_LCCA3");
b7_LCCAD();
return;
}
static void __attribute__((used)) b7_LCCAD(void) {
nmi_pc = 0xCCAD;
nmi_poll("b7_LCCAD");
WR((uint16_t)(0x0180 + X), A);
cycles += 5;
nmi_pc = 0xCCB0;
nmi_poll("b7_LCCAD");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xCCB1;
nmi_poll("b7_LCCAD");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LCCA3(); return; }
nmi_pc = 0xCCB3;
nmi_poll("b7_LCCAD");
X = RD(0xF7); setZN(X);
cycles += 3;
nmi_pc = 0xCCB5;
nmi_poll("b7_LCCAD");
nmi_poll("b7_LCCAD");
cycles += 6;
stk[S] = 0xCC; S = (uint8_t)(S - 1);
stk[S] = 0xB7; S = (uint8_t)(S - 1);
b7_entry_CC3C();
S = (uint8_t)(S + 2);
nmi_pc = 0xCCB8;
nmi_poll("b7_LCCAD");
nmi_pc = 0xCCB8;
nmi_poll("b7_LCCAD");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCCB9;
nmi_poll("b7_LCCAD");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCCBA;
nmi_poll("b7_LCCAD");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCCBB;
nmi_poll("b7_LCCAD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCC9F(); return; }
nmi_pc = 0xCCBD;
nmi_poll("b7_LCCAD");
cycles += 6;
return;
nmi_pc = 0xCCBE;
nmi_poll("b7_LCCAD");
}
static void __attribute__((used)) b7_entry_CD88(void) {
nmi_pc = 0xCD88;
nmi_poll("b7_entry_CD88");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCD8A;
nmi_poll("b7_entry_CD88");
WR(0x0171, A);
cycles += 4;
nmi_pc = 0xCD8D;
nmi_poll("b7_entry_CD88");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCD8F;
nmi_poll("b7_entry_CD88");
{ uint8_t _m = 0xDF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCD91;
nmi_poll("b7_entry_CD88");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xCD93;
nmi_poll("b7_entry_CD88");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0xCD95;
nmi_poll("b7_entry_CD88");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCD96;
nmi_poll("b7_entry_CD88");
{ uint8_t _m = RD(0x31); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCD98;
nmi_poll("b7_entry_CD88");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xCD9A;
nmi_poll("b7_entry_CD88");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xCD9C;
nmi_poll("b7_entry_CD88");
{ uint8_t _m = RD(0x30); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCD9E;
nmi_poll("b7_entry_CD88");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD9F;
nmi_poll("b7_entry_CD88");
{ uint8_t _v = RD(0x16); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x16, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDA1;
nmi_poll("b7_entry_CD88");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCDA2;
nmi_poll("b7_entry_CD88");
{ uint8_t _v = RD(0x16); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x16, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDA4;
nmi_poll("b7_entry_CD88");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCDA5;
nmi_poll("b7_entry_CD88");
{ uint8_t _v = RD(0x16); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x16, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDA7;
nmi_poll("b7_entry_CD88");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCDA8;
nmi_poll("b7_entry_CD88");
{ uint8_t _v = RD(0x16); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x16, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDAA;
nmi_poll("b7_entry_CD88");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDAC;
nmi_poll("b7_entry_CD88");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCDCF(); return; }
nmi_pc = 0xCDAE;
nmi_poll("b7_entry_CD88");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDB0;
nmi_poll("b7_entry_CD88");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCDBE(); return; }
nmi_pc = 0xCDB2;
nmi_poll("b7_entry_CD88");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDB4;
nmi_poll("b7_entry_CD88");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LCE0C(); return; }
nmi_pc = 0xCDB6;
nmi_poll("b7_entry_CD88");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xCDB8;
nmi_poll("b7_entry_CD88");
{ uint8_t _m = 0xA0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDBA;
nmi_poll("b7_entry_CD88");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LCE0C(); return; }
nmi_pc = 0xCDBC;
nmi_poll("b7_entry_CD88");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCDC4(); return; }
nmi_pc = 0xCDBE;
nmi_poll("b7_entry_CD88");
b7_LCDBE();
return;
}
static void __attribute__((used)) b7_LCDBE(void) {
nmi_pc = 0xCDBE;
nmi_poll("b7_LCDBE");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xCDC0;
nmi_poll("b7_LCDBE");
{ uint8_t _m = 0x5F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDC2;
nmi_poll("b7_LCDBE");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LCE0C(); return; }
nmi_pc = 0xCDC4;
nmi_poll("b7_LCDBE");
b7_LCDC4();
return;
}
static void __attribute__((used)) b7_LCDC4(void) {
nmi_pc = 0xCDC4;
nmi_poll("b7_LCDC4");
A = 0x7F; setZN(A);
cycles += 2;
nmi_pc = 0xCDC6;
nmi_poll("b7_LCDC4");
WR(0x0171, A);
cycles += 4;
nmi_pc = 0xCDC9;
nmi_poll("b7_LCDC4");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCDCB;
nmi_poll("b7_LCDC4");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCDCD;
nmi_poll("b7_LCDC4");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xCDCF;
nmi_poll("b7_LCDC4");
b7_LCDCF();
return;
}
static void __attribute__((used)) b7_LCDCF(void) {
nmi_pc = 0xCDCF;
nmi_poll("b7_LCDCF");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0xCDD1;
nmi_poll("b7_LCDCF");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xCDD2;
nmi_poll("b7_LCDCF");
{ uint8_t _m = RD(0x33); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCDD4;
nmi_poll("b7_LCDCF");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xCDD6;
nmi_poll("b7_LCDCF");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xCDD8;
nmi_poll("b7_LCDCF");
{ uint8_t _m = RD(0x32); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCDDA;
nmi_poll("b7_LCDCF");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCDDB;
nmi_poll("b7_LCDCF");
{ uint8_t _v = RD(0x17); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x17, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDDD;
nmi_poll("b7_LCDCF");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCDDE;
nmi_poll("b7_LCDCF");
{ uint8_t _v = RD(0x17); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x17, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDE0;
nmi_poll("b7_LCDCF");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCDE1;
nmi_poll("b7_LCDCF");
{ uint8_t _v = RD(0x17); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x17, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDE3;
nmi_poll("b7_LCDCF");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xCDE4;
nmi_poll("b7_LCDCF");
{ uint8_t _v = RD(0x17); uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_c | (_v >> 1)); WR(0x17, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCDE6;
nmi_poll("b7_LCDCF");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDE8;
nmi_poll("b7_LCDCF");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LCE0B(); return; }
nmi_pc = 0xCDEA;
nmi_poll("b7_LCDCF");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDEC;
nmi_poll("b7_LCDCF");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCDFA(); return; }
nmi_pc = 0xCDEE;
nmi_poll("b7_LCDCF");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDF0;
nmi_poll("b7_LCDCF");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LCE0C(); return; }
nmi_pc = 0xCDF2;
nmi_poll("b7_LCDCF");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xCDF4;
nmi_poll("b7_LCDCF");
{ uint8_t _m = 0xC0; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDF6;
nmi_poll("b7_LCDCF");
cycles += 2;
if ((!(P & 0x01))) { cycles += 2; b7_LCE0C(); return; }
nmi_pc = 0xCDF8;
nmi_poll("b7_LCDCF");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LCE00(); return; }
nmi_pc = 0xCDFA;
nmi_poll("b7_LCDCF");
b7_LCDFA();
return;
}
static void __attribute__((used)) b7_LCDFA(void) {
nmi_pc = 0xCDFA;
nmi_poll("b7_LCDFA");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xCDFC;
nmi_poll("b7_LCDFA");
{ uint8_t _m = 0x3F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCDFE;
nmi_poll("b7_LCDFA");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LCE0C(); return; }
nmi_pc = 0xCE00;
nmi_poll("b7_LCDFA");
b7_LCE00();
return;
}
static void __attribute__((used)) b7_LCE00(void) {
nmi_pc = 0xCE00;
nmi_poll("b7_LCE00");
A = 0x7F; setZN(A);
cycles += 2;
nmi_pc = 0xCE02;
nmi_poll("b7_LCE00");
WR(0x0171, A);
cycles += 4;
nmi_pc = 0xCE05;
nmi_poll("b7_LCE00");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCE07;
nmi_poll("b7_LCE00");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCE09;
nmi_poll("b7_LCE00");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xCE0B;
nmi_poll("b7_LCE00");
b7_LCE0B();
return;
}
static void __attribute__((used)) b7_LCE0B(void) {
nmi_pc = 0xCE0B;
nmi_poll("b7_LCE0B");
cycles += 6;
return;
nmi_pc = 0xCE0C;
nmi_poll("b7_LCE0B");
}
static void __attribute__((used)) b7_LCE0C(void) {
nmi_pc = 0xCE0C;
nmi_poll("b7_LCE0C");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xCE0E;
nmi_poll("b7_LCE0C");
WR(0x0171, A);
cycles += 4;
nmi_pc = 0xCE11;
nmi_poll("b7_LCE0C");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCE13;
nmi_poll("b7_LCE0C");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCE15;
nmi_poll("b7_LCE0C");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xCE17;
nmi_poll("b7_LCE0C");
cycles += 6;
return;
nmi_pc = 0xCE18;
nmi_poll("b7_LCE0C");
}
static void __attribute__((used)) b7_entry_CE18(void) {
nmi_pc = 0xCE18;
nmi_poll("b7_entry_CE18");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0xCE1B;
nmi_poll("b7_entry_CE18");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCE25(); return; }
nmi_pc = 0xCE1D;
nmi_poll("b7_entry_CE18");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LCE23(); return; }
nmi_pc = 0xCE1F;
nmi_poll("b7_entry_CE18");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE21;
nmi_poll("b7_entry_CE18");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xCE23;
nmi_poll("b7_entry_CE18");
b7_LCE23();
return;
}
static void __attribute__((used)) b7_LCE23(void) {
nmi_pc = 0xCE23;
nmi_poll("b7_LCE23");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCE24;
nmi_poll("b7_LCE23");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCE25;
nmi_poll("b7_LCE23");
b7_LCE25();
return;
}
static void __attribute__((used)) b7_LCE25(void) {
nmi_pc = 0xCE25;
nmi_poll("b7_LCE25");
cycles += 6;
return;
nmi_pc = 0xCE26;
nmi_poll("b7_LCE25");
}
static void __attribute__((used)) b7_entry_CE32(void) {
nmi_pc = 0xCE32;
nmi_poll("b7_entry_CE32");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xCE34;
nmi_poll("b7_entry_CE32");
b7_LCE34();
return;
}
static void __attribute__((used)) b7_LCE34(void) {
b7_LCE34_top:;
nmi_pc = 0xCE34;
nmi_poll("b7_LCE34");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE36;
nmi_poll("b7_LCE34");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0xCE39;
nmi_poll("b7_LCE34");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xCE3A;
nmi_poll("b7_LCE34");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCE3B;
nmi_poll("b7_LCE34");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCE3D;
nmi_poll("b7_LCE34");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCE3E;
nmi_poll("b7_LCE34");
cycles += 2;
nmi_pc = 0xCE34;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCE34"); goto b7_LCE34_top; }
nmi_pc = 0xCE40;
nmi_poll("b7_LCE34");
b7_LCE40();
return;
}
static void __attribute__((used)) b7_LCE40(void) {
b7_LCE40_top:;
nmi_pc = 0xCE40;
nmi_poll("b7_LCE40");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE42;
nmi_poll("b7_LCE40");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0xCE45;
nmi_poll("b7_LCE40");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xCE46;
nmi_poll("b7_LCE40");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCE47;
nmi_poll("b7_LCE40");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCE49;
nmi_poll("b7_LCE40");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCE4A;
nmi_poll("b7_LCE40");
cycles += 2;
nmi_pc = 0xCE40;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LCE40"); goto b7_LCE40_top; }
nmi_pc = 0xCE4C;
nmi_poll("b7_LCE40");
cycles += 6;
return;
nmi_pc = 0xCE4D;
nmi_poll("b7_LCE40");
}
static void __attribute__((used)) b7_entry_CE4D(void) {
nmi_pc = 0xCE4D;
nmi_poll("b7_entry_CE4D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE4F;
nmi_poll("b7_entry_CE4D");
WR(0x0150, A);
cycles += 4;
nmi_pc = 0xCE52;
nmi_poll("b7_entry_CE4D");
A = RD(0xF1); setZN(A);
cycles += 3;
nmi_pc = 0xCE54;
nmi_poll("b7_entry_CE4D");
WR(0xD4, A);
cycles += 3;
nmi_pc = 0xCE56;
nmi_poll("b7_entry_CE4D");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xCE58;
nmi_poll("b7_entry_CE4D");
nmi_poll("b7_entry_CE4D");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0x5A; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xCE5B;
nmi_poll("b7_entry_CE4D");
nmi_pc = 0xCE5B;
nmi_poll("b7_entry_CE4D");
nmi_poll("b7_entry_CE4D");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0x5D; S = (uint8_t)(S - 1);
b7_entry_CE63();
S = (uint8_t)(S + 2);
nmi_pc = 0xCE5E;
nmi_poll("b7_entry_CE4D");
nmi_pc = 0xCE5E;
nmi_poll("b7_entry_CE4D");
A = RD(0xD4); setZN(A);
cycles += 3;
nmi_pc = 0xCE60;
nmi_poll("b7_entry_CE4D");
nmi_poll("b7_entry_CE4D");
cycles += 3;
b7_LC6ED(); return;
nmi_pc = 0xCE63;
nmi_poll("b7_entry_CE4D");
}
static void __attribute__((used)) b7_entry_CE63(void) {
nmi_pc = 0xCE63;
nmi_poll("b7_entry_CE63");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE65;
nmi_poll("b7_entry_CE63");
WR(0x0176, A);
cycles += 4;
nmi_pc = 0xCE68;
nmi_poll("b7_entry_CE63");
WR(0x017F, A);
cycles += 4;
nmi_pc = 0xCE6B;
nmi_poll("b7_entry_CE63");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xCE6D;
nmi_poll("b7_entry_CE63");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xCE6F;
nmi_poll("b7_entry_CE63");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE7B(); return; }
nmi_pc = 0xCE71;
nmi_poll("b7_entry_CE63");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCE73;
nmi_poll("b7_entry_CE63");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCE75;
nmi_poll("b7_entry_CE63");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCEA9(); return; }
nmi_pc = 0xCE77;
nmi_poll("b7_entry_CE63");
Y = 0x08; setZN(Y);
cycles += 2;
nmi_pc = 0xCE79;
nmi_poll("b7_entry_CE63");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE9C(); return; }
nmi_pc = 0xCE7B;
nmi_poll("b7_entry_CE63");
b7_LCE7B();
return;
}
static void __attribute__((used)) b7_LCE7B(void) {
nmi_pc = 0xCE7B;
nmi_poll("b7_LCE7B");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LCE9A(); return; }
nmi_pc = 0xCE7D;
nmi_poll("b7_LCE7B");
Y = 0x06; setZN(Y);
cycles += 2;
nmi_pc = 0xCE7F;
nmi_poll("b7_LCE7B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE9C(); return; }
nmi_pc = 0xCE81;
nmi_poll("b7_LCE7B");
b7_LCE81();
return;
}
static void __attribute__((used)) b7_LCE81(void) {
nmi_pc = 0xCE81;
nmi_poll("b7_LCE81");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE83;
nmi_poll("b7_LCE81");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xCE85;
nmi_poll("b7_LCE81");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCE87;
nmi_poll("b7_LCE81");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCE89;
nmi_poll("b7_LCE81");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE93(); return; }
nmi_pc = 0xCE8B;
nmi_poll("b7_LCE81");
A = RD(0xBA); setZN(A);
cycles += 3;
nmi_pc = 0xCE8D;
nmi_poll("b7_LCE81");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE93(); return; }
nmi_pc = 0xCE8F;
nmi_poll("b7_LCE81");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCE91;
nmi_poll("b7_LCE81");
WR(0x34, A);
cycles += 3;
nmi_pc = 0xCE93;
nmi_poll("b7_LCE81");
b7_LCE93();
return;
}
static void __attribute__((used)) b7_LCE93(void) {
nmi_pc = 0xCE93;
nmi_poll("b7_LCE93");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xCE95;
nmi_poll("b7_LCE93");
WR(0x0176, A);
cycles += 4;
nmi_pc = 0xCE98;
nmi_poll("b7_LCE93");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCEA9(); return; }
nmi_pc = 0xCE9A;
nmi_poll("b7_LCE93");
b7_LCE9A();
return;
}
static void __attribute__((used)) b7_LCE9A(void) {
nmi_pc = 0xCE9A;
nmi_poll("b7_LCE9A");
Y = 0x04; setZN(Y);
cycles += 2;
nmi_pc = 0xCE9C;
nmi_poll("b7_LCE9A");
b7_LCE9C();
return;
}
static void __attribute__((used)) b7_LCE9C(void) {
nmi_pc = 0xCE9C;
nmi_poll("b7_LCE9C");
nmi_poll("b7_LCE9C");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0x9E; S = (uint8_t)(S - 1);
b7_entry_CF07();
S = (uint8_t)(S + 2);
nmi_pc = 0xCE9F;
nmi_poll("b7_LCE9C");
nmi_pc = 0xCE9F;
nmi_poll("b7_LCE9C");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCE81(); return; }
nmi_pc = 0xCEA1;
nmi_poll("b7_LCE9C");
A = RD(0x0C); setZN(A);
cycles += 3;
nmi_pc = 0xCEA3;
nmi_poll("b7_LCE9C");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCEA5;
nmi_poll("b7_LCE9C");
A = RD(0x0D); setZN(A);
cycles += 3;
nmi_pc = 0xCEA7;
nmi_poll("b7_LCE9C");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCEA9;
nmi_poll("b7_LCE9C");
b7_LCEA9();
return;
}
static void __attribute__((used)) b7_LCEA9(void) {
nmi_pc = 0xCEA9;
nmi_poll("b7_LCEA9");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xCEAB;
nmi_poll("b7_LCEA9");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LCF01(); return; }
nmi_pc = 0xCEAD;
nmi_poll("b7_LCEA9");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LCEB3(); return; }
nmi_pc = 0xCEAF;
nmi_poll("b7_LCEA9");
Y = 0x02; setZN(Y);
cycles += 2;
nmi_pc = 0xCEB1;
nmi_poll("b7_LCEA9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCEB5(); return; }
nmi_pc = 0xCEB3;
nmi_poll("b7_LCEA9");
b7_LCEB3();
return;
}
static void __attribute__((used)) b7_LCEB3(void) {
nmi_pc = 0xCEB3;
nmi_poll("b7_LCEB3");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCEB5;
nmi_poll("b7_LCEB3");
b7_LCEB5();
return;
}
static void __attribute__((used)) b7_LCEB5(void) {
nmi_pc = 0xCEB5;
nmi_poll("b7_LCEB5");
nmi_poll("b7_LCEB5");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0xB7; S = (uint8_t)(S - 1);
b7_entry_CF07();
S = (uint8_t)(S + 2);
nmi_pc = 0xCEB8;
nmi_poll("b7_LCEB5");
nmi_pc = 0xCEB8;
nmi_poll("b7_LCEB5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCED9(); return; }
nmi_pc = 0xCEBA;
nmi_poll("b7_LCEB5");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCEBC;
nmi_poll("b7_LCEB5");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCEBE;
nmi_poll("b7_LCEB5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCEC6(); return; }
nmi_pc = 0xCEC0;
nmi_poll("b7_LCEB5");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xCEC2;
nmi_poll("b7_LCEB5");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCEC4;
nmi_poll("b7_LCEB5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCED9(); return; }
nmi_pc = 0xCEC6;
nmi_poll("b7_LCEB5");
b7_LCEC6();
return;
}
static void __attribute__((used)) b7_LCEC6(void) {
nmi_pc = 0xCEC6;
nmi_poll("b7_LCEC6");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCEC8;
nmi_poll("b7_LCEC6");
{ uint8_t _m = 0x04; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCECA;
nmi_poll("b7_LCEC6");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xCECC;
nmi_poll("b7_LCEC6");
A = RD(0x0E); setZN(A);
cycles += 3;
nmi_pc = 0xCECE;
nmi_poll("b7_LCEC6");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xCED0;
nmi_poll("b7_LCEC6");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xCED2;
nmi_poll("b7_LCEC6");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xCED4;
nmi_poll("b7_LCEC6");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xCED6;
nmi_poll("b7_LCEC6");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xCED8;
nmi_poll("b7_LCEC6");
cycles += 6;
return;
nmi_pc = 0xCED9;
nmi_poll("b7_LCEC6");
}
static void __attribute__((used)) b7_LCED9(void) {
nmi_pc = 0xCED9;
nmi_poll("b7_LCED9");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xCEDB;
nmi_poll("b7_LCED9");
WR(0x017F, A);
cycles += 4;
nmi_pc = 0xCEDE;
nmi_poll("b7_LCED9");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCEE0;
nmi_poll("b7_LCED9");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCEE2;
nmi_poll("b7_LCED9");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LCF01(); return; }
nmi_pc = 0xCEE4;
nmi_poll("b7_LCED9");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xCEE6;
nmi_poll("b7_LCED9");
cycles += 2;
if (((P & 0x80))) { cycles += 2; b7_LCF02(); return; }
nmi_pc = 0xCEE8;
nmi_poll("b7_LCED9");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCEEA;
nmi_poll("b7_LCED9");
{ uint8_t _m = 0xFB; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCEEC;
nmi_poll("b7_LCED9");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xCEEE;
nmi_poll("b7_LCED9");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCEF0;
nmi_poll("b7_LCED9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCEF7(); return; }
nmi_pc = 0xCEF2;
nmi_poll("b7_LCED9");
A = 0x15; setZN(A);
cycles += 2;
nmi_pc = 0xCEF4;
nmi_poll("b7_LCED9");
nmi_poll("b7_LCED9");
cycles += 6;
stk[S] = 0xCE; S = (uint8_t)(S - 1);
stk[S] = 0xF6; S = (uint8_t)(S - 1);
b7_entry_EA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xCEF7;
nmi_poll("b7_LCED9");
nmi_pc = 0xCEF7;
nmi_poll("b7_LCED9");
b7_LCEF7();
return;
}
static void __attribute__((used)) b7_LCEF7(void) {
nmi_pc = 0xCEF7;
nmi_poll("b7_LCEF7");
A = RD(0x0E); setZN(A);
cycles += 3;
nmi_pc = 0xCEF9;
nmi_poll("b7_LCEF7");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xCEFB;
nmi_poll("b7_LCEF7");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xCEFD;
nmi_poll("b7_LCEF7");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCEFF;
nmi_poll("b7_LCEF7");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xCF01;
nmi_poll("b7_LCEF7");
b7_LCF01();
return;
}
static void __attribute__((used)) b7_LCF01(void) {
nmi_pc = 0xCF01;
nmi_poll("b7_LCF01");
cycles += 6;
return;
nmi_pc = 0xCF02;
nmi_poll("b7_LCF01");
}
static void __attribute__((used)) b7_LCF02(void) {
nmi_pc = 0xCF02;
nmi_poll("b7_LCF02");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCF04;
nmi_poll("b7_LCF02");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xCF06;
nmi_poll("b7_LCF02");
cycles += 6;
return;
nmi_pc = 0xCF07;
nmi_poll("b7_LCF02");
}
static void __attribute__((used)) b7_entry_CF07(void) {
nmi_pc = 0xCF07;
nmi_poll("b7_entry_CF07");
A = RD((uint16_t)(0xD040 + X)); setZN(A);
cycles += 4 + ((((0xD040 + X) & 0xFF00) != 0xD000) ? 1 : 0);
nmi_pc = 0xCF0A;
nmi_poll("b7_entry_CF07");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xCF0C;
nmi_poll("b7_entry_CF07");
A = RD((uint16_t)(0xD041 + X)); setZN(A);
cycles += 4 + ((((0xD041 + X) & 0xFF00) != 0xD000) ? 1 : 0);
nmi_pc = 0xCF0F;
nmi_poll("b7_entry_CF07");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xCF11;
nmi_poll("b7_entry_CF07");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCF13;
nmi_poll("b7_entry_CF07");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xCF15;
nmi_poll("b7_entry_CF07");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCF16;
nmi_poll("b7_entry_CF07");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCF18;
nmi_poll("b7_entry_CF07");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xCF1A;
nmi_poll("b7_entry_CF07");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xCF1C;
nmi_poll("b7_entry_CF07");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCF1E;
nmi_poll("b7_entry_CF07");
WR(0x0A, A);
cycles += 3;
nmi_pc = 0xCF20;
nmi_poll("b7_entry_CF07");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCF21;
nmi_poll("b7_entry_CF07");
b7_LCF21();
return;
}
static void __attribute__((used)) b7_LCF21(void) {
nmi_pc = 0xCF21;
nmi_poll("b7_LCF21");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCF23;
nmi_poll("b7_LCF21");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCF24;
nmi_poll("b7_LCF21");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCF25;
nmi_poll("b7_LCF21");
{ uint8_t _m = RD(0x0F); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCF27;
nmi_poll("b7_LCF21");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCF29;
nmi_poll("b7_LCF21");
{ uint8_t _m = RD(0x0E); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCF2B;
nmi_poll("b7_LCF21");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xCF2D;
nmi_poll("b7_LCF21");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCF2F;
nmi_poll("b7_LCF21");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF31;
nmi_poll("b7_LCF21");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_CF3E(); return; }
nmi_pc = 0xCF33;
nmi_poll("b7_LCF21");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xCF35;
nmi_poll("b7_LCF21");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LCF3C(); return; }
nmi_pc = 0xCF37;
nmi_poll("b7_LCF21");
{ uint8_t _v = (uint8_t)(RD(0x02) - 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCF39;
nmi_poll("b7_LCF21");
nmi_poll("b7_LCF21");
cycles += 3;
b7_entry_CF3E(); return;
nmi_pc = 0xCF3C;
nmi_poll("b7_LCF21");
}
static void __attribute__((used)) b7_LCF3C(void) {
nmi_pc = 0xCF3C;
nmi_poll("b7_LCF3C");
{ uint8_t _v = (uint8_t)(RD(0x02) + 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCF3E;
nmi_poll("b7_LCF3C");
b7_entry_CF3E();
return;
}
static void __attribute__((used)) b7_entry_CF3E(void) {
nmi_pc = 0xCF3E;
nmi_poll("b7_entry_CF3E");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xCF40;
nmi_poll("b7_entry_CF3E");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCF42;
nmi_poll("b7_entry_CF3E");
WR(0x09, A);
cycles += 3;
nmi_pc = 0xCF44;
nmi_poll("b7_entry_CF3E");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xCF46;
nmi_poll("b7_entry_CF3E");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCF48;
nmi_poll("b7_entry_CF3E");
{ uint8_t _m = RD(0x09); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xCF4A;
nmi_poll("b7_entry_CF3E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCF4E(); return; }
nmi_pc = 0xCF4C;
nmi_poll("b7_entry_CF3E");
{ uint8_t _v = (uint8_t)(RD(0x02) + 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCF4E;
nmi_poll("b7_entry_CF3E");
b7_LCF4E();
return;
}
static void __attribute__((used)) b7_LCF4E(void) {
nmi_pc = 0xCF4E;
nmi_poll("b7_LCF4E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCF4F;
nmi_poll("b7_LCF4E");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCF51;
nmi_poll("b7_LCF4E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCF52;
nmi_poll("b7_LCF4E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCF53;
nmi_poll("b7_LCF4E");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCF55;
nmi_poll("b7_LCF4E");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCF57;
nmi_poll("b7_LCF4E");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCF59;
nmi_poll("b7_LCF4E");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xCF5B;
nmi_poll("b7_LCF4E");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCF5C;
nmi_poll("b7_LCF4E");
WR(0x08, Y);
cycles += 3;
nmi_pc = 0xCF5E;
nmi_poll("b7_LCF4E");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCF60;
nmi_poll("b7_LCF4E");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCF62;
nmi_poll("b7_LCF4E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCF6A(); return; }
nmi_pc = 0xCF64;
nmi_poll("b7_LCF4E");
A = RD(0xB0); setZN(A);
cycles += 3;
nmi_pc = 0xCF66;
nmi_poll("b7_LCF4E");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF68;
nmi_poll("b7_LCF4E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFB0(); return; }
nmi_pc = 0xCF6A;
nmi_poll("b7_LCF4E");
b7_LCF6A();
return;
}
static void __attribute__((used)) b7_LCF6A(void) {
nmi_pc = 0xCF6A;
nmi_poll("b7_LCF6A");
nmi_poll("b7_LCF6A");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0x6C; S = (uint8_t)(S - 1);
b7_entry_D002();
S = (uint8_t)(S + 2);
nmi_pc = 0xCF6D;
nmi_poll("b7_LCF6A");
nmi_pc = 0xCF6D;
nmi_poll("b7_LCF6A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCF76(); return; }
nmi_pc = 0xCF6F;
nmi_poll("b7_LCF6A");
Y = RD(0x08); setZN(Y);
cycles += 3;
nmi_pc = 0xCF71;
nmi_poll("b7_LCF6A");
{ uint8_t _v = (uint8_t)(RD(0x0A) - 1); WR(0x0A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCF73;
nmi_poll("b7_LCF6A");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCF21(); return; }
nmi_pc = 0xCF75;
nmi_poll("b7_LCF6A");
cycles += 6;
return;
nmi_pc = 0xCF76;
nmi_poll("b7_LCF6A");
}
static void __attribute__((used)) b7_LCF76(void) {
nmi_pc = 0xCF76;
nmi_poll("b7_LCF76");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xCF78;
nmi_poll("b7_LCF76");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xCF7A;
nmi_poll("b7_LCF76");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCF7C;
nmi_poll("b7_LCF76");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCF86(); return; }
nmi_pc = 0xCF7E;
nmi_poll("b7_LCF76");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCF80;
nmi_poll("b7_LCF76");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCF82;
nmi_poll("b7_LCF76");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCF84;
nmi_poll("b7_LCF76");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xCF86;
nmi_poll("b7_LCF76");
b7_LCF86();
return;
}
static void __attribute__((used)) b7_LCF86(void) {
nmi_pc = 0xCF86;
nmi_poll("b7_LCF86");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCF88;
nmi_poll("b7_LCF86");
WR(0xDF, A);
cycles += 3;
nmi_pc = 0xCF8A;
nmi_poll("b7_LCF86");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xCF8C;
nmi_poll("b7_LCF86");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF8E;
nmi_poll("b7_LCF86");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFA0(); return; }
nmi_pc = 0xCF90;
nmi_poll("b7_LCF86");
{ uint8_t _m = 0x02; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF92;
nmi_poll("b7_LCF86");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFA3(); return; }
nmi_pc = 0xCF94;
nmi_poll("b7_LCF86");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF96;
nmi_poll("b7_LCF86");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFB8(); return; }
nmi_pc = 0xCF98;
nmi_poll("b7_LCF86");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF9A;
nmi_poll("b7_LCF86");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFDE(); return; }
nmi_pc = 0xCF9C;
nmi_poll("b7_LCF86");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCF9E;
nmi_poll("b7_LCF86");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LCFF0(); return; }
nmi_pc = 0xCFA0;
nmi_poll("b7_LCF86");
b7_LCFA0();
return;
}
static void __attribute__((used)) b7_LCFA0(void) {
nmi_pc = 0xCFA0;
nmi_poll("b7_LCFA0");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xCFA2;
nmi_poll("b7_LCFA0");
cycles += 6;
return;
nmi_pc = 0xCFA3;
nmi_poll("b7_LCFA0");
}
static void __attribute__((used)) b7_LCFA3(void) {
nmi_pc = 0xCFA3;
nmi_poll("b7_LCFA3");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCFA5;
nmi_poll("b7_LCFA3");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCFA7;
nmi_poll("b7_LCFA3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFB0(); return; }
nmi_pc = 0xCFA9;
nmi_poll("b7_LCFA3");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xCFAB;
nmi_poll("b7_LCFA3");
WR(0xB0, A);
cycles += 3;
nmi_pc = 0xCFAD;
nmi_poll("b7_LCFA3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCFAF;
nmi_poll("b7_LCFA3");
cycles += 6;
return;
nmi_pc = 0xCFB0;
nmi_poll("b7_LCFA3");
}
static void __attribute__((used)) b7_LCFB0(void) {
nmi_pc = 0xCFB0;
nmi_poll("b7_LCFB0");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xCFB2;
nmi_poll("b7_LCFB0");
WR(0x0150, A);
cycles += 4;
nmi_pc = 0xCFB5;
nmi_poll("b7_LCFB0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCFB7;
nmi_poll("b7_LCFB0");
cycles += 6;
return;
nmi_pc = 0xCFB8;
nmi_poll("b7_LCFB0");
}
static void __attribute__((used)) b7_LCFB8(void) {
nmi_pc = 0xCFB8;
nmi_poll("b7_LCFB8");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCFBA;
nmi_poll("b7_LCFB8");
{ uint8_t _m = 0x90; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCFBC;
nmi_poll("b7_LCFB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFD8(); return; }
nmi_pc = 0xCFBE;
nmi_poll("b7_LCFB8");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xCFC0;
nmi_poll("b7_LCFB8");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xCFC2;
nmi_poll("b7_LCFB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFDB(); return; }
nmi_pc = 0xCFC4;
nmi_poll("b7_LCFB8");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xCFC7;
nmi_poll("b7_LCFB8");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xCFC9;
nmi_poll("b7_LCFB8");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LCFD3(); return; }
nmi_pc = 0xCFCB;
nmi_poll("b7_LCFB8");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xCFCD;
nmi_poll("b7_LCFB8");
nmi_poll("b7_LCFB8");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0xCF; S = (uint8_t)(S - 1);
b7_entry_EA06();
S = (uint8_t)(S + 2);
nmi_pc = 0xCFD0;
nmi_poll("b7_LCFB8");
nmi_pc = 0xCFD0;
nmi_poll("b7_LCFB8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCFD2;
nmi_poll("b7_LCFB8");
cycles += 6;
return;
nmi_pc = 0xCFD3;
nmi_poll("b7_LCFB8");
}
static void __attribute__((used)) b7_LCFD3(void) {
nmi_pc = 0xCFD3;
nmi_poll("b7_LCFD3");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xCFD5;
nmi_poll("b7_LCFD3");
nmi_poll("b7_LCFD3");
cycles += 6;
stk[S] = 0xCF; S = (uint8_t)(S - 1);
stk[S] = 0xD7; S = (uint8_t)(S - 1);
b7_entry_EA06();
S = (uint8_t)(S + 2);
nmi_pc = 0xCFD8;
nmi_poll("b7_LCFD3");
nmi_pc = 0xCFD8;
nmi_poll("b7_LCFD3");
b7_LCFD8();
return;
}
static void __attribute__((used)) b7_LCFD8(void) {
nmi_pc = 0xCFD8;
nmi_poll("b7_LCFD8");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCFDA;
nmi_poll("b7_LCFD8");
cycles += 6;
return;
nmi_pc = 0xCFDB;
nmi_poll("b7_LCFD8");
}
static void __attribute__((used)) b7_LCFDB(void) {
nmi_pc = 0xCFDB;
nmi_poll("b7_LCFDB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xCFDD;
nmi_poll("b7_LCFDB");
cycles += 6;
return;
nmi_pc = 0xCFDE;
nmi_poll("b7_LCFDB");
}
static void __attribute__((used)) b7_LCFDE(void) {
nmi_pc = 0xCFDE;
nmi_poll("b7_LCFDE");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xCFE0;
nmi_poll("b7_LCFDE");
WR(0xDF, A);
cycles += 3;
nmi_pc = 0xCFE2;
nmi_poll("b7_LCFDE");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCFE3;
nmi_poll("b7_LCFDE");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCFE5;
nmi_poll("b7_LCFDE");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCFE7;
nmi_poll("b7_LCFDE");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xCFE9;
nmi_poll("b7_LCFDE");
{ uint8_t _m = 0x00; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCFEB;
nmi_poll("b7_LCFDE");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCFED;
nmi_poll("b7_LCFDE");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xCFEF;
nmi_poll("b7_LCFDE");
cycles += 6;
return;
nmi_pc = 0xCFF0;
nmi_poll("b7_LCFDE");
}
static void __attribute__((used)) b7_LCFF0(void) {
nmi_pc = 0xCFF0;
nmi_poll("b7_LCFF0");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xCFF2;
nmi_poll("b7_LCFF0");
WR(0xDF, A);
cycles += 3;
nmi_pc = 0xCFF4;
nmi_poll("b7_LCFF0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xCFF5;
nmi_poll("b7_LCFF0");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xCFF7;
nmi_poll("b7_LCFF0");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xCFF9;
nmi_poll("b7_LCFF0");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xCFFB;
nmi_poll("b7_LCFF0");
{ uint8_t _m = 0xFF; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xCFFD;
nmi_poll("b7_LCFF0");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xCFFF;
nmi_poll("b7_LCFF0");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xD001;
nmi_poll("b7_LCFF0");
cycles += 6;
return;
nmi_pc = 0xD002;
nmi_poll("b7_LCFF0");
}
static void __attribute__((used)) b7_entry_D002(void) {
nmi_pc = 0xD002;
nmi_poll("b7_entry_D002");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xD004;
nmi_poll("b7_entry_D002");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD005;
nmi_poll("b7_entry_D002");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD006;
nmi_poll("b7_entry_D002");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD007;
nmi_poll("b7_entry_D002");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD008;
nmi_poll("b7_entry_D002");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xD00A;
nmi_poll("b7_entry_D002");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xD00C;
nmi_poll("b7_entry_D002");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD00E;
nmi_poll("b7_entry_D002");
{ uint8_t _m = RD(0x05); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD010;
nmi_poll("b7_entry_D002");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD011;
nmi_poll("b7_entry_D002");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD012;
nmi_poll("b7_entry_D002");
{ _cycpp = (uint16_t)(RD(0x44) | ((uint16_t)RD((uint16_t)(((0x44) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD014;
nmi_poll("b7_entry_D002");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xD016;
nmi_poll("b7_entry_D002");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD017;
nmi_poll("b7_entry_D002");
{ _cycpp = (uint16_t)(RD(0x44) | ((uint16_t)RD((uint16_t)(((0x44) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD019;
nmi_poll("b7_entry_D002");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xD01B;
nmi_poll("b7_entry_D002");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xD01D;
nmi_poll("b7_entry_D002");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD01F;
nmi_poll("b7_entry_D002");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD020;
nmi_poll("b7_entry_D002");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD021;
nmi_poll("b7_entry_D002");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD022;
nmi_poll("b7_entry_D002");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xD024;
nmi_poll("b7_entry_D002");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xD026;
nmi_poll("b7_entry_D002");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD027;
nmi_poll("b7_entry_D002");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD029;
nmi_poll("b7_entry_D002");
{ uint8_t _m = RD(0x04); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD02B;
nmi_poll("b7_entry_D002");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xD02D;
nmi_poll("b7_entry_D002");
WR(0x07, X);
cycles += 3;
nmi_pc = 0xD02F;
nmi_poll("b7_entry_D002");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xD031;
nmi_poll("b7_entry_D002");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD033;
nmi_poll("b7_entry_D002");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD034;
nmi_poll("b7_entry_D002");
A = RD((uint16_t)(0xD03E + X)); setZN(A);
cycles += 4 + ((((0xD03E + X) & 0xFF00) != 0xD000) ? 1 : 0);
nmi_pc = 0xD037;
nmi_poll("b7_entry_D002");
X = RD(0x07); setZN(X);
cycles += 3;
nmi_pc = 0xD039;
nmi_poll("b7_entry_D002");
Y = RD(0x04); setZN(Y);
cycles += 3;
nmi_pc = 0xD03B;
nmi_poll("b7_entry_D002");
{ _cycpp = (uint16_t)(RD(0x5) | ((uint16_t)RD((uint16_t)(((0x5) + 1) & 0xFF)) << 8)); }
{ uint8_t _m = RD((uint16_t)(_cycpp + Y)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD03D;
nmi_poll("b7_entry_D002");
cycles += 6;
return;
nmi_pc = 0xD03E;
nmi_poll("b7_entry_D002");
}
static void __attribute__((used)) b7_entry_D1E8(void) {
nmi_pc = 0xD1E8;
nmi_poll("b7_entry_D1E8");
Y = RD(0x0170); setZN(Y);
cycles += 4;
nmi_pc = 0xD1EB;
nmi_poll("b7_entry_D1E8");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xD1EE;
nmi_poll("b7_entry_D1E8");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD1F5(); return; }
nmi_pc = 0xD1F0;
nmi_poll("b7_entry_D1E8");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD1F1;
nmi_poll("b7_entry_D1E8");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD1F2;
nmi_poll("b7_entry_D1E8");
{ uint8_t _m = 0x05; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD1F4;
nmi_poll("b7_entry_D1E8");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD1F5;
nmi_poll("b7_entry_D1E8");
b7_LD1F5();
return;
}
static void __attribute__((used)) b7_LD1F5(void) {
nmi_pc = 0xD1F5;
nmi_poll("b7_LD1F5");
A = RD((uint16_t)(0xD2E9 + Y)); setZN(A);
cycles += 4 + ((((0xD2E9 + Y) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD1F8;
nmi_poll("b7_LD1F5");
WR(0xD8, A);
cycles += 3;
nmi_pc = 0xD1FA;
nmi_poll("b7_LD1F5");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xD1FC;
nmi_poll("b7_LD1F5");
nmi_poll("b7_LD1F5");
cycles += 6;
stk[S] = 0xD1; S = (uint8_t)(S - 1);
stk[S] = 0xFE; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD1FF;
nmi_poll("b7_LD1F5");
nmi_pc = 0xD1FF;
nmi_poll("b7_LD1F5");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xD202;
nmi_poll("b7_LD1F5");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD203;
nmi_poll("b7_LD1F5");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD204;
nmi_poll("b7_LD1F5");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xD207;
nmi_poll("b7_LD1F5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD20E(); return; }
nmi_pc = 0xD209;
nmi_poll("b7_LD1F5");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD20A;
nmi_poll("b7_LD1F5");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD20B;
nmi_poll("b7_LD1F5");
{ uint8_t _m = 0x0A; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD20D;
nmi_poll("b7_LD1F5");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD20E;
nmi_poll("b7_LD1F5");
b7_LD20E();
return;
}
static void __attribute__((used)) b7_LD20E(void) {
nmi_pc = 0xD20E;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD27B + X)); setZN(A);
cycles += 4 + ((((0xD27B + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD211;
nmi_poll("b7_LD20E");
WR(0xD9, A);
cycles += 3;
nmi_pc = 0xD213;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD27C + X)); setZN(A);
cycles += 4 + ((((0xD27C + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD216;
nmi_poll("b7_LD20E");
WR(0xDA, A);
cycles += 3;
nmi_pc = 0xD218;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD291 + X)); setZN(A);
cycles += 4 + ((((0xD291 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD21B;
nmi_poll("b7_LD20E");
WR(0x3A, A);
cycles += 3;
nmi_pc = 0xD21D;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD292 + X)); setZN(A);
cycles += 4 + ((((0xD292 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD220;
nmi_poll("b7_LD20E");
WR(0x3B, A);
cycles += 3;
nmi_pc = 0xD222;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD2A7 + X)); setZN(A);
cycles += 4 + ((((0xD2A7 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD225;
nmi_poll("b7_LD20E");
WR(0x3E, A);
cycles += 3;
nmi_pc = 0xD227;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD2A8 + X)); setZN(A);
cycles += 4 + ((((0xD2A8 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD22A;
nmi_poll("b7_LD20E");
WR(0x3F, A);
cycles += 3;
nmi_pc = 0xD22C;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD2BD + X)); setZN(A);
cycles += 4 + ((((0xD2BD + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD22F;
nmi_poll("b7_LD20E");
WR(0x40, A);
cycles += 3;
nmi_pc = 0xD231;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD2BE + X)); setZN(A);
cycles += 4 + ((((0xD2BE + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD234;
nmi_poll("b7_LD20E");
WR(0x41, A);
cycles += 3;
nmi_pc = 0xD236;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD2D3 + X)); setZN(A);
cycles += 4 + ((((0xD2D3 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD239;
nmi_poll("b7_LD20E");
WR(0x42, A);
cycles += 3;
nmi_pc = 0xD23B;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0xD2D4 + X)); setZN(A);
cycles += 4 + ((((0xD2D4 + X) & 0xFF00) != 0xD200) ? 1 : 0);
nmi_pc = 0xD23E;
nmi_poll("b7_LD20E");
WR(0x43, A);
cycles += 3;
nmi_pc = 0xD240;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0x8000 + X)); setZN(A);
cycles += 4 + ((((0x8000 + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xD243;
nmi_poll("b7_LD20E");
WR(0x54, A);
cycles += 3;
nmi_pc = 0xD245;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0x8001 + X)); setZN(A);
cycles += 4 + ((((0x8001 + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xD248;
nmi_poll("b7_LD20E");
WR(0x55, A);
cycles += 3;
nmi_pc = 0xD24A;
nmi_poll("b7_LD20E");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xD24C;
nmi_poll("b7_LD20E");
nmi_poll("b7_LD20E");
cycles += 6;
stk[S] = 0xD2; S = (uint8_t)(S - 1);
stk[S] = 0x4E; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD24F;
nmi_poll("b7_LD20E");
nmi_pc = 0xD24F;
nmi_poll("b7_LD20E");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xD252;
nmi_poll("b7_LD20E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD25F(); return; }
nmi_pc = 0xD254;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0x8000 + X)); setZN(A);
cycles += 4 + ((((0x8000 + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xD257;
nmi_poll("b7_LD20E");
WR(0x44, A);
cycles += 3;
nmi_pc = 0xD259;
nmi_poll("b7_LD20E");
A = RD((uint16_t)(0x8001 + X)); setZN(A);
cycles += 4 + ((((0x8001 + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xD25C;
nmi_poll("b7_LD20E");
nmi_poll("b7_LD20E");
cycles += 3;
b7_LD267(); return;
nmi_pc = 0xD25F;
nmi_poll("b7_LD20E");
}
static void __attribute__((used)) b7_LD25F(void) {
nmi_pc = 0xD25F;
nmi_poll("b7_LD25F");
A = RD((uint16_t)(0x8000 + X)); setZN(A);
cycles += 4 + ((((0x8000 + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xD262;
nmi_poll("b7_LD25F");
WR(0x44, A);
cycles += 3;
nmi_pc = 0xD264;
nmi_poll("b7_LD25F");
A = RD((uint16_t)(0x8001 + X)); setZN(A);
cycles += 4 + ((((0x8001 + X) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xD267;
nmi_poll("b7_LD25F");
b7_LD267();
return;
}
static void __attribute__((used)) b7_LD267(void) {
nmi_pc = 0xD267;
nmi_poll("b7_LD267");
WR(0x45, A);
cycles += 3;
nmi_pc = 0xD269;
nmi_poll("b7_LD267");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xD26B;
nmi_poll("b7_LD267");
nmi_poll("b7_LD267");
cycles += 6;
stk[S] = 0xD2; S = (uint8_t)(S - 1);
stk[S] = 0x6D; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD26E;
nmi_poll("b7_LD267");
nmi_pc = 0xD26E;
nmi_poll("b7_LD267");
A = RD((uint16_t)(0x90FE + X)); setZN(A);
cycles += 4 + ((((0x90FE + X) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0xD271;
nmi_poll("b7_LD267");
WR(0x46, A);
cycles += 3;
nmi_pc = 0xD273;
nmi_poll("b7_LD267");
A = RD((uint16_t)(0x90FF + X)); setZN(A);
cycles += 4 + ((((0x90FF + X) & 0xFF00) != 0x9000) ? 1 : 0);
nmi_pc = 0xD276;
nmi_poll("b7_LD267");
WR(0x47, A);
cycles += 3;
nmi_pc = 0xD278;
nmi_poll("b7_LD267");
nmi_poll("b7_LD267");
cycles += 3;
b7_entry_D566(); return;
nmi_pc = 0xD27B;
nmi_poll("b7_LD267");
}
static void __attribute__((used)) b7_entry_D2F4(void) {
nmi_pc = 0xD2F4;
nmi_poll("b7_entry_D2F4");
A = RD(0x31); setZN(A);
cycles += 3;
nmi_pc = 0xD2F6;
nmi_poll("b7_entry_D2F4");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD2F8;
nmi_poll("b7_entry_D2F4");
{ uint8_t _m = RD(0x37); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD2FA;
nmi_poll("b7_entry_D2F4");
cycles += 2;
if ((!(P & 0x80))) { cycles += 2; b7_LD30E(); return; }
nmi_pc = 0xD2FC;
nmi_poll("b7_entry_D2F4");
A = RD(0x31); setZN(A);
cycles += 3;
nmi_pc = 0xD2FE;
nmi_poll("b7_entry_D2F4");
WR(0x37, A);
cycles += 3;
nmi_pc = 0xD300;
nmi_poll("b7_entry_D2F4");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xD302;
nmi_poll("b7_entry_D2F4");
WR(0x36, A);
cycles += 3;
nmi_pc = 0xD304;
nmi_poll("b7_entry_D2F4");
A = RD(0x34); setZN(A);
cycles += 3;
nmi_pc = 0xD306;
nmi_poll("b7_entry_D2F4");
WR(0x4E, A);
cycles += 3;
nmi_pc = 0xD308;
nmi_poll("b7_entry_D2F4");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xD30A;
nmi_poll("b7_entry_D2F4");
{ uint8_t _m = RD(0x50); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD30C;
nmi_poll("b7_entry_D2F4");
WR(0x50, A);
cycles += 3;
nmi_pc = 0xD30E;
nmi_poll("b7_entry_D2F4");
b7_LD30E();
return;
}
static void __attribute__((used)) b7_LD30E(void) {
nmi_pc = 0xD30E;
nmi_poll("b7_LD30E");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0xD310;
nmi_poll("b7_LD30E");
{ uint8_t _m = 0x80; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD312;
nmi_poll("b7_LD30E");
{ uint8_t _m = RD(0x39); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD314;
nmi_poll("b7_LD30E");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD328(); return; }
nmi_pc = 0xD316;
nmi_poll("b7_LD30E");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0xD318;
nmi_poll("b7_LD30E");
WR(0x39, A);
cycles += 3;
nmi_pc = 0xD31A;
nmi_poll("b7_LD30E");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xD31C;
nmi_poll("b7_LD30E");
WR(0x38, A);
cycles += 3;
nmi_pc = 0xD31E;
nmi_poll("b7_LD30E");
A = RD(0x35); setZN(A);
cycles += 3;
nmi_pc = 0xD320;
nmi_poll("b7_LD30E");
WR(0x4F, A);
cycles += 3;
nmi_pc = 0xD322;
nmi_poll("b7_LD30E");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xD324;
nmi_poll("b7_LD30E");
{ uint8_t _m = RD(0x50); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD326;
nmi_poll("b7_LD30E");
WR(0x50, A);
cycles += 3;
nmi_pc = 0xD328;
nmi_poll("b7_LD30E");
b7_LD328();
return;
}
static void __attribute__((used)) b7_LD328(void) {
nmi_pc = 0xD328;
nmi_poll("b7_LD328");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xD32B;
nmi_poll("b7_LD328");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD32D;
nmi_poll("b7_LD328");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD341(); return; }
nmi_pc = 0xD32F;
nmi_poll("b7_LD328");
A = RD(0x50); setZN(A);
cycles += 3;
nmi_pc = 0xD331;
nmi_poll("b7_LD328");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD333;
nmi_poll("b7_LD328");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD362(); return; }
nmi_pc = 0xD335;
nmi_poll("b7_LD328");
A = RD(0x50); setZN(A);
cycles += 3;
nmi_pc = 0xD337;
nmi_poll("b7_LD328");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD339;
nmi_poll("b7_LD328");
WR(0x50, A);
cycles += 3;
nmi_pc = 0xD33B;
nmi_poll("b7_LD328");
nmi_poll("b7_LD328");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0x3D; S = (uint8_t)(S - 1);
b7_entry_D5BA();
S = (uint8_t)(S + 2);
nmi_pc = 0xD33E;
nmi_poll("b7_LD328");
nmi_pc = 0xD33E;
nmi_poll("b7_LD328");
nmi_poll("b7_LD328");
cycles += 3;
b7_entry_D350(); return;
nmi_pc = 0xD341;
nmi_poll("b7_LD328");
}
static void __attribute__((used)) b7_LD341(void) {
nmi_pc = 0xD341;
nmi_poll("b7_LD341");
A = RD(0x50); setZN(A);
cycles += 3;
nmi_pc = 0xD343;
nmi_poll("b7_LD341");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD345;
nmi_poll("b7_LD341");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD362(); return; }
nmi_pc = 0xD347;
nmi_poll("b7_LD341");
A = RD(0x50); setZN(A);
cycles += 3;
nmi_pc = 0xD349;
nmi_poll("b7_LD341");
{ uint8_t _m = 0xFD; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD34B;
nmi_poll("b7_LD341");
WR(0x50, A);
cycles += 3;
nmi_pc = 0xD34D;
nmi_poll("b7_LD341");
nmi_poll("b7_LD341");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0x4F; S = (uint8_t)(S - 1);
b7_entry_D5DC();
S = (uint8_t)(S + 2);
nmi_pc = 0xD350;
nmi_poll("b7_LD341");
nmi_pc = 0xD350;
nmi_poll("b7_LD341");
b7_entry_D350();
return;
}
static void __attribute__((used)) b7_entry_D350(void) {
nmi_pc = 0xD350;
nmi_poll("b7_entry_D350");
nmi_poll("b7_entry_D350");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0x52; S = (uint8_t)(S - 1);
b7_entry_D566();
S = (uint8_t)(S + 2);
nmi_pc = 0xD353;
nmi_poll("b7_entry_D350");
nmi_pc = 0xD353;
nmi_poll("b7_entry_D350");
nmi_poll("b7_entry_D350");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0x55; S = (uint8_t)(S - 1);
b7_entry_D4AB();
S = (uint8_t)(S + 2);
nmi_pc = 0xD356;
nmi_poll("b7_entry_D350");
nmi_pc = 0xD356;
nmi_poll("b7_entry_D350");
nmi_poll("b7_entry_D350");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0x58; S = (uint8_t)(S - 1);
b7_entry_D58D();
S = (uint8_t)(S + 2);
nmi_pc = 0xD359;
nmi_poll("b7_entry_D350");
nmi_pc = 0xD359;
nmi_poll("b7_entry_D350");
X = 0x03; setZN(X);
cycles += 2;
nmi_pc = 0xD35B;
nmi_poll("b7_entry_D350");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD35D;
nmi_poll("b7_entry_D350");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0xD35F;
nmi_poll("b7_entry_D350");
nmi_poll("b7_entry_D350");
cycles += 3;
b7_entry_D363(); return;
nmi_pc = 0xD362;
nmi_poll("b7_entry_D350");
}
static void __attribute__((used)) b7_LD362(void) {
nmi_pc = 0xD362;
nmi_poll("b7_LD362");
cycles += 6;
return;
nmi_pc = 0xD363;
nmi_poll("b7_LD362");
}
static void __attribute__((used)) b7_entry_D363(void) {
nmi_pc = 0xD363;
nmi_poll("b7_entry_D363");
A = RD(0x4A); setZN(A);
cycles += 3;
nmi_pc = 0xD365;
nmi_poll("b7_entry_D363");
WR(0x08, A);
cycles += 3;
nmi_pc = 0xD367;
nmi_poll("b7_entry_D363");
{ uint8_t _m = 0x0E; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD369;
nmi_poll("b7_entry_D363");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD36A;
nmi_poll("b7_entry_D363");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xD36C;
nmi_poll("b7_entry_D363");
A = RD(0x4C); setZN(A);
cycles += 3;
nmi_pc = 0xD36E;
nmi_poll("b7_entry_D363");
{ uint8_t _m = 0x0E; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD370;
nmi_poll("b7_entry_D363");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD371;
nmi_poll("b7_entry_D363");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD372;
nmi_poll("b7_entry_D363");
{ uint8_t _m = RD(0x0F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD374;
nmi_poll("b7_entry_D363");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xD376;
nmi_poll("b7_entry_D363");
b7_entry_D376();
return;
}
static void __attribute__((used)) b7_entry_D376(void) {
nmi_pc = 0xD376;
nmi_poll("b7_entry_D376");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD378;
nmi_poll("b7_entry_D376");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xD37A;
nmi_poll("b7_entry_D376");
Y = RD(0x0F); setZN(Y);
cycles += 3;
nmi_pc = 0xD37C;
nmi_poll("b7_entry_D376");
{ _cycpp = (uint16_t)(RD(0x3C) | ((uint16_t)RD((uint16_t)(((0x3C) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD37E;
nmi_poll("b7_entry_D376");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD37F;
nmi_poll("b7_entry_D376");
{ uint8_t _v = RD(0x02); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD381;
nmi_poll("b7_entry_D376");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD382;
nmi_poll("b7_entry_D376");
{ uint8_t _v = RD(0x02); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD384;
nmi_poll("b7_entry_D376");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD385;
nmi_poll("b7_entry_D376");
{ uint8_t _m = RD(0x3E); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD387;
nmi_poll("b7_entry_D376");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD389;
nmi_poll("b7_entry_D376");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xD38B;
nmi_poll("b7_entry_D376");
{ uint8_t _m = RD(0x3F); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD38D;
nmi_poll("b7_entry_D376");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xD38F;
nmi_poll("b7_entry_D376");
b7_entry_D38F();
return;
}
static void __attribute__((used)) b7_entry_D38F(void) {
nmi_pc = 0xD38F;
nmi_poll("b7_entry_D38F");
nmi_poll("b7_entry_D38F");
cycles += 6;
stk[S] = 0xD3; S = (uint8_t)(S - 1);
stk[S] = 0x91; S = (uint8_t)(S - 1);
b7_entry_D636();
S = (uint8_t)(S + 2);
nmi_pc = 0xD392;
nmi_poll("b7_entry_D38F");
nmi_pc = 0xD392;
nmi_poll("b7_entry_D38F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD394;
nmi_poll("b7_entry_D38F");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xD396;
nmi_poll("b7_entry_D38F");
Y = RD(0x49); setZN(Y);
cycles += 3;
nmi_pc = 0xD398;
nmi_poll("b7_entry_D38F");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD39A;
nmi_poll("b7_entry_D38F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD39B;
nmi_poll("b7_entry_D38F");
{ uint8_t _v = RD(0x04); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x04, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD39D;
nmi_poll("b7_entry_D38F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD39E;
nmi_poll("b7_entry_D38F");
{ uint8_t _v = RD(0x04); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x04, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD3A0;
nmi_poll("b7_entry_D38F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD3A1;
nmi_poll("b7_entry_D38F");
{ uint8_t _m = RD(0x40); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD3A3;
nmi_poll("b7_entry_D38F");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xD3A5;
nmi_poll("b7_entry_D38F");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xD3A7;
nmi_poll("b7_entry_D38F");
{ uint8_t _m = RD(0x41); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD3A9;
nmi_poll("b7_entry_D38F");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xD3AB;
nmi_poll("b7_entry_D38F");
Y = RD(0x48); setZN(Y);
cycles += 3;
nmi_pc = 0xD3AD;
nmi_poll("b7_entry_D38F");
b7_entry_D3AD();
return;
}
static void __attribute__((used)) b7_entry_D3AD(void) {
b7_entry_D3AD_top:;
nmi_pc = 0xD3AD;
nmi_poll("b7_entry_D3AD");
{ _cycpp = (uint16_t)(RD(0x2) | ((uint16_t)RD((uint16_t)(((0x2) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD3AF;
nmi_poll("b7_entry_D3AD");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xD3B2;
nmi_poll("b7_entry_D3AD");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD3B3;
nmi_poll("b7_entry_D3AD");
{ uint8_t _v = (uint8_t)(RD(0x0E) - 1); WR(0x0E, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD3B5;
nmi_poll("b7_entry_D3AD");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LD41B(); return; }
nmi_pc = 0xD3B7;
nmi_poll("b7_entry_D3AD");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xD3BA;
nmi_poll("b7_entry_D3AD");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD3BC;
nmi_poll("b7_entry_D3AD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD3E5(); return; }
nmi_pc = 0xD3BE;
nmi_poll("b7_entry_D3AD");
{ uint8_t _v = (uint8_t)(RD(0x0D) - 1); WR(0x0D, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD3C0;
nmi_poll("b7_entry_D3AD");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LD41E(); return; }
nmi_pc = 0xD3C2;
nmi_poll("b7_entry_D3AD");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD3C3;
nmi_poll("b7_entry_D3AD");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD3C4;
nmi_poll("b7_entry_D3AD");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD3C5;
nmi_poll("b7_entry_D3AD");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD3C7;
nmi_poll("b7_entry_D3AD");
WR(0x48, A);
cycles += 3;
nmi_pc = 0xD3C9;
nmi_poll("b7_entry_D3AD");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD3CA;
nmi_poll("b7_entry_D3AD");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD3CC;
nmi_poll("b7_entry_D3AD");
cycles += 2;
nmi_pc = 0xD3AD;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_entry_D3AD"); goto b7_entry_D3AD_top; }
nmi_pc = 0xD3CE;
nmi_poll("b7_entry_D3AD");
A = RD(0x49); setZN(A);
cycles += 3;
nmi_pc = 0xD3D0;
nmi_poll("b7_entry_D3AD");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD3D1;
nmi_poll("b7_entry_D3AD");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD3D3;
nmi_poll("b7_entry_D3AD");
{ uint8_t _m = 0x03; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD3D5;
nmi_poll("b7_entry_D3AD");
WR(0x49, A);
cycles += 3;
nmi_pc = 0xD3D7;
nmi_poll("b7_entry_D3AD");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD3D9;
nmi_poll("b7_entry_D3AD");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_D38F(); return; }
nmi_pc = 0xD3DB;
nmi_poll("b7_entry_D3AD");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xD3DD;
nmi_poll("b7_entry_D3AD");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD3DE;
nmi_poll("b7_entry_D3AD");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD3E0;
nmi_poll("b7_entry_D3AD");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xD3E2;
nmi_poll("b7_entry_D3AD");
nmi_poll("b7_entry_D3AD");
cycles += 3;
b7_entry_D376(); return;
nmi_pc = 0xD3E5;
nmi_poll("b7_entry_D3AD");
}
static void __attribute__((used)) b7_LD3E5(void) {
nmi_pc = 0xD3E5;
nmi_poll("b7_LD3E5");
{ uint8_t _v = (uint8_t)(RD(0x0D) - 1); WR(0x0D, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD3E7;
nmi_poll("b7_LD3E5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD3EC(); return; }
nmi_pc = 0xD3E9;
nmi_poll("b7_LD3E5");
nmi_poll("b7_LD3E5");
cycles += 3;
b7_entry_D461(); return;
nmi_pc = 0xD3EC;
nmi_poll("b7_LD3E5");
}
static void __attribute__((used)) b7_LD3EC(void) {
nmi_pc = 0xD3EC;
nmi_poll("b7_LD3EC");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD3ED;
nmi_poll("b7_LD3EC");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD3EF;
nmi_poll("b7_LD3EC");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LD408(); return; }
nmi_pc = 0xD3F1;
nmi_poll("b7_LD3EC");
A = RD(0x48); setZN(A);
cycles += 3;
nmi_pc = 0xD3F3;
nmi_poll("b7_LD3EC");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD3F5;
nmi_poll("b7_LD3EC");
WR(0x48, A);
cycles += 3;
nmi_pc = 0xD3F7;
nmi_poll("b7_LD3EC");
A = RD(0x49); setZN(A);
cycles += 3;
nmi_pc = 0xD3F9;
nmi_poll("b7_LD3EC");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD3FB;
nmi_poll("b7_LD3EC");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LD412(); return; }
nmi_pc = 0xD3FD;
nmi_poll("b7_LD3EC");
A = RD(0x49); setZN(A);
cycles += 3;
nmi_pc = 0xD3FF;
nmi_poll("b7_LD3EC");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD401;
nmi_poll("b7_LD3EC");
WR(0x49, A);
cycles += 3;
nmi_pc = 0xD403;
nmi_poll("b7_LD3EC");
{ uint8_t _v = (uint8_t)(RD(0x0F) + 1); WR(0x0F, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD405;
nmi_poll("b7_LD3EC");
nmi_poll("b7_LD3EC");
cycles += 3;
b7_entry_D376(); return;
nmi_pc = 0xD408;
nmi_poll("b7_LD3EC");
}
static void __attribute__((used)) b7_LD408(void) {
nmi_pc = 0xD408;
nmi_poll("b7_LD408");
A = RD(0x48); setZN(A);
cycles += 3;
nmi_pc = 0xD40A;
nmi_poll("b7_LD408");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD40C;
nmi_poll("b7_LD408");
WR(0x48, A);
cycles += 3;
nmi_pc = 0xD40E;
nmi_poll("b7_LD408");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD40F;
nmi_poll("b7_LD408");
nmi_poll("b7_LD408");
cycles += 3;
b7_entry_D3AD(); return;
nmi_pc = 0xD412;
nmi_poll("b7_LD408");
}
static void __attribute__((used)) b7_LD412(void) {
nmi_pc = 0xD412;
nmi_poll("b7_LD412");
A = RD(0x49); setZN(A);
cycles += 3;
nmi_pc = 0xD414;
nmi_poll("b7_LD412");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD416;
nmi_poll("b7_LD412");
WR(0x49, A);
cycles += 3;
nmi_pc = 0xD418;
nmi_poll("b7_LD412");
nmi_poll("b7_LD412");
cycles += 3;
b7_entry_D38F(); return;
nmi_pc = 0xD41B;
nmi_poll("b7_LD412");
}
static void __attribute__((used)) b7_LD41B(void) {
nmi_pc = 0xD41B;
nmi_poll("b7_LD41B");
nmi_poll("b7_LD41B");
cycles += 3;
b7_LD677(); return;
nmi_pc = 0xD41E;
nmi_poll("b7_LD41B");
}
static void __attribute__((used)) b7_LD41E(void) {
nmi_pc = 0xD41E;
nmi_poll("b7_LD41E");
A = 0x1E; setZN(A);
cycles += 2;
nmi_pc = 0xD420;
nmi_poll("b7_LD41E");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD421;
nmi_poll("b7_LD41E");
{ uint8_t _m = RD(0x0103); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xD424;
nmi_poll("b7_LD41E");
WR((uint16_t)(0x0103 + X), A);
cycles += 5;
nmi_pc = 0xD427;
nmi_poll("b7_LD41E");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD429;
nmi_poll("b7_LD41E");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0xD42B;
nmi_poll("b7_LD41E");
A = RD(0x0101); setZN(A);
cycles += 4;
nmi_pc = 0xD42E;
nmi_poll("b7_LD41E");
{ uint8_t _m = 0xFC; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD430;
nmi_poll("b7_LD41E");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xD433;
nmi_poll("b7_LD41E");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD434;
nmi_poll("b7_LD41E");
A = RD(0x0102); setZN(A);
cycles += 4;
nmi_pc = 0xD437;
nmi_poll("b7_LD41E");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD439;
nmi_poll("b7_LD41E");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xD43C;
nmi_poll("b7_LD41E");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD43D;
nmi_poll("b7_LD41E");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD43E;
nmi_poll("b7_LD41E");
A = RD(0x0103); setZN(A);
cycles += 4;
nmi_pc = 0xD441;
nmi_poll("b7_LD41E");
{ uint8_t _m = 0x7F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD443;
nmi_poll("b7_LD41E");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD445;
nmi_poll("b7_LD41E");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD447;
nmi_poll("b7_LD41E");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD449;
nmi_poll("b7_LD41E");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD44A;
nmi_poll("b7_LD41E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD44B;
nmi_poll("b7_LD41E");
{ uint8_t _m = RD(0x4D); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD44D;
nmi_poll("b7_LD41E");
WR(0x4D, A);
cycles += 3;
nmi_pc = 0xD44F;
nmi_poll("b7_LD41E");
A = RD(0x4C); setZN(A);
cycles += 3;
nmi_pc = 0xD451;
nmi_poll("b7_LD41E");
{ uint8_t _m = RD(0x0000); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD453;
nmi_poll("b7_LD41E");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD454;
nmi_poll("b7_LD41E");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD456;
nmi_poll("b7_LD41E");
WR(0x4C, A);
cycles += 3;
nmi_pc = 0xD458;
nmi_poll("b7_LD41E");
nmi_poll("b7_LD41E");
cycles += 6;
stk[S] = 0xD4; S = (uint8_t)(S - 1);
stk[S] = 0x5A; S = (uint8_t)(S - 1);
b7_entry_D566();
S = (uint8_t)(S + 2);
nmi_pc = 0xD45B;
nmi_poll("b7_LD41E");
nmi_pc = 0xD45B;
nmi_poll("b7_LD41E");
nmi_poll("b7_LD41E");
cycles += 6;
stk[S] = 0xD4; S = (uint8_t)(S - 1);
stk[S] = 0x5D; S = (uint8_t)(S - 1);
b7_entry_D58D();
S = (uint8_t)(S + 2);
nmi_pc = 0xD45E;
nmi_poll("b7_LD41E");
nmi_pc = 0xD45E;
nmi_poll("b7_LD41E");
nmi_poll("b7_LD41E");
cycles += 3;
b7_entry_D363(); return;
nmi_pc = 0xD461;
nmi_poll("b7_LD41E");
}
static void __attribute__((used)) b7_entry_D461(void) {
nmi_pc = 0xD461;
nmi_poll("b7_entry_D461");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xD463;
nmi_poll("b7_entry_D461");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD464;
nmi_poll("b7_entry_D461");
{ uint8_t _m = RD(0x0103); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xD467;
nmi_poll("b7_entry_D461");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0xD469;
nmi_poll("b7_entry_D461");
WR((uint16_t)(0x0103 + X), A);
cycles += 5;
nmi_pc = 0xD46C;
nmi_poll("b7_entry_D461");
A = RD(0x0101); setZN(A);
cycles += 4;
nmi_pc = 0xD46F;
nmi_poll("b7_entry_D461");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD471;
nmi_poll("b7_entry_D461");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD47A(); return; }
nmi_pc = 0xD473;
nmi_poll("b7_entry_D461");
A = RD(0x0101); setZN(A);
cycles += 4;
nmi_pc = 0xD476;
nmi_poll("b7_entry_D461");
{ uint8_t _m = 0x04; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD478;
nmi_poll("b7_entry_D461");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD47F(); return; }
nmi_pc = 0xD47A;
nmi_poll("b7_entry_D461");
b7_LD47A();
return;
}
static void __attribute__((used)) b7_LD47A(void) {
nmi_pc = 0xD47A;
nmi_poll("b7_LD47A");
A = RD(0x0101); setZN(A);
cycles += 4;
nmi_pc = 0xD47D;
nmi_poll("b7_LD47A");
{ uint8_t _m = 0xFB; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD47F;
nmi_poll("b7_LD47A");
b7_LD47F();
return;
}
static void __attribute__((used)) b7_LD47F(void) {
nmi_pc = 0xD47F;
nmi_poll("b7_LD47F");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xD482;
nmi_poll("b7_LD47F");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD483;
nmi_poll("b7_LD47F");
A = RD(0x0102); setZN(A);
cycles += 4;
nmi_pc = 0xD486;
nmi_poll("b7_LD47F");
{ uint8_t _m = 0xE0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD488;
nmi_poll("b7_LD47F");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xD48B;
nmi_poll("b7_LD47F");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD48C;
nmi_poll("b7_LD47F");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD48D;
nmi_poll("b7_LD47F");
A = RD(0x0103); setZN(A);
cycles += 4;
nmi_pc = 0xD490;
nmi_poll("b7_LD47F");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD492;
nmi_poll("b7_LD47F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD494;
nmi_poll("b7_LD47F");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD496;
nmi_poll("b7_LD47F");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD497;
nmi_poll("b7_LD47F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD498;
nmi_poll("b7_LD47F");
{ uint8_t _m = RD(0x4B); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD49A;
nmi_poll("b7_LD47F");
WR(0x4B, A);
cycles += 3;
nmi_pc = 0xD49C;
nmi_poll("b7_LD47F");
A = RD(0x4A); setZN(A);
cycles += 3;
nmi_pc = 0xD49E;
nmi_poll("b7_LD47F");
{ uint8_t _m = RD(0x0000); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD4A0;
nmi_poll("b7_LD47F");
WR(0x4A, A);
cycles += 3;
nmi_pc = 0xD4A2;
nmi_poll("b7_LD47F");
nmi_poll("b7_LD47F");
cycles += 6;
stk[S] = 0xD4; S = (uint8_t)(S - 1);
stk[S] = 0xA4; S = (uint8_t)(S - 1);
b7_entry_D566();
S = (uint8_t)(S + 2);
nmi_pc = 0xD4A5;
nmi_poll("b7_LD47F");
nmi_pc = 0xD4A5;
nmi_poll("b7_LD47F");
nmi_poll("b7_LD47F");
cycles += 6;
stk[S] = 0xD4; S = (uint8_t)(S - 1);
stk[S] = 0xA7; S = (uint8_t)(S - 1);
b7_entry_D58D();
S = (uint8_t)(S + 2);
nmi_pc = 0xD4A8;
nmi_poll("b7_LD47F");
nmi_pc = 0xD4A8;
nmi_poll("b7_LD47F");
nmi_poll("b7_LD47F");
cycles += 3;
b7_entry_D363(); return;
nmi_pc = 0xD4AB;
nmi_poll("b7_LD47F");
}
static void __attribute__((used)) b7_entry_D4AB(void) {
nmi_pc = 0xD4AB;
nmi_poll("b7_entry_D4AB");
A = RD(0x4B); setZN(A);
cycles += 3;
nmi_pc = 0xD4AD;
nmi_poll("b7_entry_D4AB");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xD4AF;
nmi_poll("b7_entry_D4AB");
A = RD(0x4A); setZN(A);
cycles += 3;
nmi_pc = 0xD4B1;
nmi_poll("b7_entry_D4AB");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD4B3;
nmi_poll("b7_entry_D4AB");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD4B4;
nmi_poll("b7_entry_D4AB");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD4B6;
nmi_poll("b7_entry_D4AB");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xD4B8;
nmi_poll("b7_entry_D4AB");
A = RD(0x4A); setZN(A);
cycles += 3;
nmi_pc = 0xD4BA;
nmi_poll("b7_entry_D4AB");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD4BC;
nmi_poll("b7_entry_D4AB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD4C2(); return; }
nmi_pc = 0xD4BE;
nmi_poll("b7_entry_D4AB");
A = 0x24; setZN(A);
cycles += 2;
nmi_pc = 0xD4C0;
nmi_poll("b7_entry_D4AB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD4C4(); return; }
nmi_pc = 0xD4C2;
nmi_poll("b7_entry_D4AB");
b7_LD4C2();
return;
}
static void __attribute__((used)) b7_LD4C2(void) {
nmi_pc = 0xD4C2;
nmi_poll("b7_LD4C2");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xD4C4;
nmi_poll("b7_LD4C2");
b7_LD4C4();
return;
}
static void __attribute__((used)) b7_LD4C4(void) {
nmi_pc = 0xD4C4;
nmi_poll("b7_LD4C4");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xD4C6;
nmi_poll("b7_LD4C4");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD4C8;
nmi_poll("b7_LD4C4");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xD4CA;
nmi_poll("b7_LD4C4");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0xD4CC;
nmi_poll("b7_LD4C4");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD4CE;
nmi_poll("b7_LD4C4");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xD4D0;
nmi_poll("b7_LD4C4");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD4D2;
nmi_poll("b7_LD4C4");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD4D3;
nmi_poll("b7_LD4C4");
{ uint8_t _m = 0x1F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD4D5;
nmi_poll("b7_LD4C4");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD4D6;
nmi_poll("b7_LD4C4");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xD4D9;
nmi_poll("b7_LD4C4");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD4DB;
nmi_poll("b7_LD4C4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD4E3(); return; }
nmi_pc = 0xD4DD;
nmi_poll("b7_LD4C4");
A = RD((uint16_t)(0xD528 + Y)); setZN(A);
cycles += 4 + ((((0xD528 + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD4E0;
nmi_poll("b7_LD4C4");
nmi_poll("b7_LD4C4");
cycles += 3;
b7_LD4F2(); return;
nmi_pc = 0xD4E3;
nmi_poll("b7_LD4C4");
}
static void __attribute__((used)) b7_LD4E3(void) {
nmi_pc = 0xD4E3;
nmi_poll("b7_LD4E3");
A = RD(0x4F); setZN(A);
cycles += 3;
nmi_pc = 0xD4E5;
nmi_poll("b7_LD4E3");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LD4ED(); return; }
nmi_pc = 0xD4E7;
nmi_poll("b7_LD4E3");
A = RD((uint16_t)(0xD527 + Y)); setZN(A);
cycles += 4 + ((((0xD527 + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD4EA;
nmi_poll("b7_LD4E3");
nmi_poll("b7_LD4E3");
cycles += 3;
b7_LD4F0(); return;
nmi_pc = 0xD4ED;
nmi_poll("b7_LD4E3");
}
static void __attribute__((used)) b7_LD4ED(void) {
nmi_pc = 0xD4ED;
nmi_poll("b7_LD4ED");
A = RD((uint16_t)(0xD528 + Y)); setZN(A);
cycles += 4 + ((((0xD528 + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD4F0;
nmi_poll("b7_LD4ED");
b7_LD4F0();
return;
}
static void __attribute__((used)) b7_LD4F0(void) {
nmi_pc = 0xD4F0;
nmi_poll("b7_LD4F0");
Y = RD(0x02); setZN(Y);
cycles += 3;
nmi_pc = 0xD4F2;
nmi_poll("b7_LD4F0");
b7_LD4F2();
return;
}
static void __attribute__((used)) b7_LD4F2(void) {
nmi_pc = 0xD4F2;
nmi_poll("b7_LD4F2");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD4F3;
nmi_poll("b7_LD4F2");
{ uint8_t _v = RD(0x01); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD4F5;
nmi_poll("b7_LD4F2");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD4F6;
nmi_poll("b7_LD4F2");
{ uint8_t _v = RD(0x01); uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)((_v << 1) | _c); WR(0x01, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD4F8;
nmi_poll("b7_LD4F2");
{ uint8_t _m = RD(0x02); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD4FA;
nmi_poll("b7_LD4F2");
WR(0x0102, A);
cycles += 4;
nmi_pc = 0xD4FD;
nmi_poll("b7_LD4F2");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xD4FF;
nmi_poll("b7_LD4F2");
{ uint8_t _m = RD(0x03); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD501;
nmi_poll("b7_LD4F2");
WR(0x0101, A);
cycles += 4;
nmi_pc = 0xD504;
nmi_poll("b7_LD4F2");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xD507;
nmi_poll("b7_LD4F2");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD509;
nmi_poll("b7_LD4F2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD51A(); return; }
nmi_pc = 0xD50B;
nmi_poll("b7_LD4F2");
A = RD((uint16_t)(0xD548 + Y)); setZN(A);
cycles += 4 + ((((0xD548 + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD50E;
nmi_poll("b7_LD4F2");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0xD510;
nmi_poll("b7_LD4F2");
{ uint8_t _m = 0x80; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD512;
nmi_poll("b7_LD4F2");
WR(0x0103, A);
cycles += 4;
nmi_pc = 0xD515;
nmi_poll("b7_LD4F2");
A = 0x1E; setZN(A);
cycles += 2;
nmi_pc = 0xD517;
nmi_poll("b7_LD4F2");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0xD519;
nmi_poll("b7_LD4F2");
cycles += 6;
return;
nmi_pc = 0xD51A;
nmi_poll("b7_LD4F2");
}
static void __attribute__((used)) b7_LD51A(void) {
nmi_pc = 0xD51A;
nmi_poll("b7_LD51A");
A = RD((uint16_t)(0xD546 + Y)); setZN(A);
cycles += 4 + ((((0xD546 + Y) & 0xFF00) != 0xD500) ? 1 : 0);
nmi_pc = 0xD51D;
nmi_poll("b7_LD51A");
WR(0x0103, A);
cycles += 4;
nmi_pc = 0xD520;
nmi_poll("b7_LD51A");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0xD522;
nmi_poll("b7_LD51A");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xD524;
nmi_poll("b7_LD51A");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0xD526;
nmi_poll("b7_LD51A");
cycles += 6;
return;
nmi_pc = 0xD527;
nmi_poll("b7_LD51A");
}
static void __attribute__((used)) b7_entry_D566(void) {
nmi_pc = 0xD566;
nmi_poll("b7_entry_D566");
A = RD(0x4C); setZN(A);
cycles += 3;
nmi_pc = 0xD568;
nmi_poll("b7_entry_D566");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD56A;
nmi_poll("b7_entry_D566");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD56C;
nmi_poll("b7_entry_D566");
A = RD(0x4A); setZN(A);
cycles += 3;
nmi_pc = 0xD56E;
nmi_poll("b7_entry_D566");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD56F;
nmi_poll("b7_entry_D566");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD570;
nmi_poll("b7_entry_D566");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD571;
nmi_poll("b7_entry_D566");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xD572;
nmi_poll("b7_entry_D566");
{ uint8_t _m = RD(0x0000); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD574;
nmi_poll("b7_entry_D566");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD575;
nmi_poll("b7_entry_D566");
{ _cycpp = (uint16_t)(RD(0x3A) | ((uint16_t)RD((uint16_t)(((0x3A) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD577;
nmi_poll("b7_entry_D566");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD579;
nmi_poll("b7_entry_D566");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD57B;
nmi_poll("b7_entry_D566");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD57D;
nmi_poll("b7_entry_D566");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD57E;
nmi_poll("b7_entry_D566");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD580;
nmi_poll("b7_entry_D566");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD581;
nmi_poll("b7_entry_D566");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD582;
nmi_poll("b7_entry_D566");
{ uint8_t _m = RD(0xD9); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD584;
nmi_poll("b7_entry_D566");
WR(0x3C, A);
cycles += 3;
nmi_pc = 0xD586;
nmi_poll("b7_entry_D566");
A = RD(0xDA); setZN(A);
cycles += 3;
nmi_pc = 0xD588;
nmi_poll("b7_entry_D566");
{ uint8_t _m = RD(0x0000); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD58A;
nmi_poll("b7_entry_D566");
WR(0x3D, A);
cycles += 3;
nmi_pc = 0xD58C;
nmi_poll("b7_entry_D566");
cycles += 6;
return;
nmi_pc = 0xD58D;
nmi_poll("b7_entry_D566");
}
static void __attribute__((used)) b7_entry_D58D(void) {
nmi_pc = 0xD58D;
nmi_poll("b7_entry_D58D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD58F;
nmi_poll("b7_entry_D58D");
Y = RD(0x4B); setZN(Y);
cycles += 3;
nmi_pc = 0xD591;
nmi_poll("b7_entry_D58D");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD595(); return; }
nmi_pc = 0xD593;
nmi_poll("b7_entry_D58D");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xD595;
nmi_poll("b7_entry_D58D");
b7_LD595();
return;
}
static void __attribute__((used)) b7_LD595(void) {
nmi_pc = 0xD595;
nmi_poll("b7_LD595");
Y = RD(0x4D); setZN(Y);
cycles += 3;
nmi_pc = 0xD597;
nmi_poll("b7_LD595");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD59B(); return; }
nmi_pc = 0xD599;
nmi_poll("b7_LD595");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD59B;
nmi_poll("b7_LD595");
b7_LD59B();
return;
}
static void __attribute__((used)) b7_LD59B(void) {
nmi_pc = 0xD59B;
nmi_poll("b7_LD59B");
WR(0x48, A);
cycles += 3;
nmi_pc = 0xD59D;
nmi_poll("b7_LD59B");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD59F;
nmi_poll("b7_LD59B");
A = RD(0x4A); setZN(A);
cycles += 3;
nmi_pc = 0xD5A1;
nmi_poll("b7_LD59B");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD5A3;
nmi_poll("b7_LD59B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD5A7(); return; }
nmi_pc = 0xD5A5;
nmi_poll("b7_LD59B");
Y = 0x01; setZN(Y);
cycles += 2;
nmi_pc = 0xD5A7;
nmi_poll("b7_LD59B");
b7_LD5A7();
return;
}
static void __attribute__((used)) b7_LD5A7(void) {
nmi_pc = 0xD5A7;
nmi_poll("b7_LD5A7");
WR(0x0000, Y);
cycles += 3;
nmi_pc = 0xD5A9;
nmi_poll("b7_LD5A7");
A = RD(0x4C); setZN(A);
cycles += 3;
nmi_pc = 0xD5AB;
nmi_poll("b7_LD5A7");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD5AD;
nmi_poll("b7_LD5A7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD5B5(); return; }
nmi_pc = 0xD5AF;
nmi_poll("b7_LD5A7");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xD5B1;
nmi_poll("b7_LD5A7");
{ uint8_t _m = RD(0x0000); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD5B3;
nmi_poll("b7_LD5A7");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD5B5;
nmi_poll("b7_LD5A7");
b7_LD5B5();
return;
}
static void __attribute__((used)) b7_LD5B5(void) {
nmi_pc = 0xD5B5;
nmi_poll("b7_LD5B5");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xD5B7;
nmi_poll("b7_LD5B5");
WR(0x49, A);
cycles += 3;
nmi_pc = 0xD5B9;
nmi_poll("b7_LD5B5");
cycles += 6;
return;
nmi_pc = 0xD5BA;
nmi_poll("b7_LD5B5");
}
static void __attribute__((used)) b7_entry_D5BA(void) {
nmi_pc = 0xD5BA;
nmi_poll("b7_entry_D5BA");
A = RD(0x4E); setZN(A);
cycles += 3;
nmi_pc = 0xD5BC;
nmi_poll("b7_entry_D5BA");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LD5CB(); return; }
nmi_pc = 0xD5BE;
nmi_poll("b7_entry_D5BA");
A = RD(0x31); setZN(A);
cycles += 3;
nmi_pc = 0xD5C0;
nmi_poll("b7_entry_D5BA");
WR(0x4B, A);
cycles += 3;
nmi_pc = 0xD5C2;
nmi_poll("b7_entry_D5BA");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xD5C4;
nmi_poll("b7_entry_D5BA");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD5C6;
nmi_poll("b7_entry_D5BA");
WR(0x4A, A);
cycles += 3;
nmi_pc = 0xD5C8;
nmi_poll("b7_entry_D5BA");
nmi_poll("b7_entry_D5BA");
cycles += 3;
b7_entry_D5D3(); return;
nmi_pc = 0xD5CB;
nmi_poll("b7_entry_D5BA");
}
static void __attribute__((used)) b7_LD5CB(void) {
nmi_pc = 0xD5CB;
nmi_poll("b7_LD5CB");
A = RD(0x31); setZN(A);
cycles += 3;
nmi_pc = 0xD5CD;
nmi_poll("b7_LD5CB");
WR(0x4B, A);
cycles += 3;
nmi_pc = 0xD5CF;
nmi_poll("b7_LD5CB");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xD5D1;
nmi_poll("b7_LD5CB");
WR(0x4A, A);
cycles += 3;
nmi_pc = 0xD5D3;
nmi_poll("b7_LD5CB");
b7_entry_D5D3();
return;
}
static void __attribute__((used)) b7_entry_D5D3(void) {
nmi_pc = 0xD5D3;
nmi_poll("b7_entry_D5D3");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0xD5D5;
nmi_poll("b7_entry_D5D3");
WR(0x4D, A);
cycles += 3;
nmi_pc = 0xD5D7;
nmi_poll("b7_entry_D5D3");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xD5D9;
nmi_poll("b7_entry_D5D3");
WR(0x4C, A);
cycles += 3;
nmi_pc = 0xD5DB;
nmi_poll("b7_entry_D5D3");
cycles += 6;
return;
nmi_pc = 0xD5DC;
nmi_poll("b7_entry_D5D3");
}
static void __attribute__((used)) b7_entry_D5DC(void) {
nmi_pc = 0xD5DC;
nmi_poll("b7_entry_D5DC");
A = RD(0x4F); setZN(A);
cycles += 3;
nmi_pc = 0xD5DE;
nmi_poll("b7_entry_D5DC");
cycles += 2;
if ((!(P & 0x80))) { cycles += 1; b7_LD5EB(); return; }
nmi_pc = 0xD5E0;
nmi_poll("b7_entry_D5DC");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0xD5E2;
nmi_poll("b7_entry_D5DC");
WR(0x4D, A);
cycles += 3;
nmi_pc = 0xD5E4;
nmi_poll("b7_entry_D5DC");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xD5E6;
nmi_poll("b7_entry_D5DC");
WR(0x4C, A);
cycles += 3;
nmi_pc = 0xD5E8;
nmi_poll("b7_entry_D5DC");
nmi_poll("b7_entry_D5DC");
cycles += 3;
b7_LD605(); return;
nmi_pc = 0xD5EB;
nmi_poll("b7_entry_D5DC");
}
static void __attribute__((used)) b7_LD5EB(void) {
nmi_pc = 0xD5EB;
nmi_poll("b7_LD5EB");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0xD5ED;
nmi_poll("b7_LD5EB");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD5EE;
nmi_poll("b7_LD5EB");
{ uint8_t _m = 0x80; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD5F0;
nmi_poll("b7_LD5EB");
WR(0x4D, A);
cycles += 3;
nmi_pc = 0xD5F2;
nmi_poll("b7_LD5EB");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xD5F4;
nmi_poll("b7_LD5EB");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD5F6;
nmi_poll("b7_LD5EB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD5FF(); return; }
nmi_pc = 0xD5F8;
nmi_poll("b7_LD5EB");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xD5FA;
nmi_poll("b7_LD5EB");
{ uint8_t _m = 0x0F; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD5FC;
nmi_poll("b7_LD5EB");
nmi_poll("b7_LD5EB");
cycles += 3;
b7_LD603(); return;
nmi_pc = 0xD5FF;
nmi_poll("b7_LD5EB");
}
static void __attribute__((used)) b7_LD5FF(void) {
nmi_pc = 0xD5FF;
nmi_poll("b7_LD5FF");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xD601;
nmi_poll("b7_LD5FF");
{ uint8_t _m = 0x0E; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD603;
nmi_poll("b7_LD5FF");
b7_LD603();
return;
}
static void __attribute__((used)) b7_LD603(void) {
nmi_pc = 0xD603;
nmi_poll("b7_LD603");
WR(0x4C, A);
cycles += 3;
nmi_pc = 0xD605;
nmi_poll("b7_LD603");
b7_LD605();
return;
}
static void __attribute__((used)) b7_LD605(void) {
nmi_pc = 0xD605;
nmi_poll("b7_LD605");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD607;
nmi_poll("b7_LD605");
A = RD(0x4F); setZN(A);
cycles += 3;
nmi_pc = 0xD609;
nmi_poll("b7_LD605");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xD60B;
nmi_poll("b7_LD605");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xD60D;
nmi_poll("b7_LD605");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD60F;
nmi_poll("b7_LD605");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD611;
nmi_poll("b7_LD605");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD629(); return; }
nmi_pc = 0xD613;
nmi_poll("b7_LD605");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xD615;
nmi_poll("b7_LD605");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LD621(); return; }
nmi_pc = 0xD617;
nmi_poll("b7_LD605");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xD619;
nmi_poll("b7_LD605");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD61B;
nmi_poll("b7_LD605");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD61C;
nmi_poll("b7_LD605");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD61E;
nmi_poll("b7_LD605");
nmi_poll("b7_LD605");
cycles += 3;
b7_LD627(); return;
nmi_pc = 0xD621;
nmi_poll("b7_LD605");
}
static void __attribute__((used)) b7_LD621(void) {
nmi_pc = 0xD621;
nmi_poll("b7_LD621");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xD623;
nmi_poll("b7_LD621");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD625;
nmi_poll("b7_LD621");
{ uint8_t _m = 0x0E; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD627;
nmi_poll("b7_LD621");
b7_LD627();
return;
}
static void __attribute__((used)) b7_LD627(void) {
nmi_pc = 0xD627;
nmi_poll("b7_LD627");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD629;
nmi_poll("b7_LD627");
b7_LD629();
return;
}
static void __attribute__((used)) b7_LD629(void) {
nmi_pc = 0xD629;
nmi_poll("b7_LD629");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xD62B;
nmi_poll("b7_LD629");
WR(0x4C, A);
cycles += 3;
nmi_pc = 0xD62D;
nmi_poll("b7_LD629");
A = RD(0x31); setZN(A);
cycles += 3;
nmi_pc = 0xD62F;
nmi_poll("b7_LD629");
WR(0x4B, A);
cycles += 3;
nmi_pc = 0xD631;
nmi_poll("b7_LD629");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xD633;
nmi_poll("b7_LD629");
WR(0x4A, A);
cycles += 3;
nmi_pc = 0xD635;
nmi_poll("b7_LD629");
cycles += 6;
return;
nmi_pc = 0xD636;
nmi_poll("b7_LD629");
}
static void __attribute__((used)) b7_entry_D636(void) {
nmi_pc = 0xD636;
nmi_poll("b7_entry_D636");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD637;
nmi_poll("b7_entry_D636");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD638;
nmi_poll("b7_entry_D636");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD639;
nmi_poll("b7_entry_D636");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD63A;
nmi_poll("b7_entry_D636");
Y = RD(0x49); setZN(Y);
cycles += 3;
nmi_pc = 0xD63C;
nmi_poll("b7_entry_D636");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD63E;
nmi_poll("b7_entry_D636");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD63F;
nmi_poll("b7_entry_D636");
{ _cycpp = (uint16_t)(RD(0x42) | ((uint16_t)RD((uint16_t)(((0x42) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD641;
nmi_poll("b7_entry_D636");
WR(0x0A, A);
cycles += 3;
nmi_pc = 0xD643;
nmi_poll("b7_entry_D636");
Y = RD(0x49); setZN(Y);
cycles += 3;
nmi_pc = 0xD645;
nmi_poll("b7_entry_D636");
A = RD((uint16_t)(0xD673 + Y)); setZN(A);
cycles += 4 + ((((0xD673 + Y) & 0xFF00) != 0xD600) ? 1 : 0);
nmi_pc = 0xD648;
nmi_poll("b7_entry_D636");
WR(0x09, A);
cycles += 3;
nmi_pc = 0xD64A;
nmi_poll("b7_entry_D636");
{ uint8_t _m = 0x00; uint8_t _r = (uint8_t)(Y - _m); P = (uint8_t)((P & 0x7C) | (Y >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD64C;
nmi_poll("b7_entry_D636");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD655(); return; }
nmi_pc = 0xD64E;
nmi_poll("b7_entry_D636");
b7_LD64E();
return;
}
static void __attribute__((used)) b7_LD64E(void) {
b7_LD64E_top:;
nmi_pc = 0xD64E;
nmi_poll("b7_LD64E");
{ uint8_t _v = RD(0x0A); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD650;
nmi_poll("b7_LD64E");
{ uint8_t _v = RD(0x0A); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0A, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD652;
nmi_poll("b7_LD64E");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD653;
nmi_poll("b7_LD64E");
cycles += 2;
nmi_pc = 0xD64E;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD64E"); goto b7_LD64E_top; }
nmi_pc = 0xD655;
nmi_poll("b7_LD64E");
b7_LD655();
return;
}
static void __attribute__((used)) b7_LD655(void) {
nmi_pc = 0xD655;
nmi_poll("b7_LD655");
A = RD(0x08); setZN(A);
cycles += 3;
nmi_pc = 0xD657;
nmi_poll("b7_LD655");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD659;
nmi_poll("b7_LD655");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD662(); return; }
nmi_pc = 0xD65B;
nmi_poll("b7_LD655");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xD65D;
nmi_poll("b7_LD655");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD65F;
nmi_poll("b7_LD655");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD660;
nmi_poll("b7_LD655");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD664(); return; }
nmi_pc = 0xD662;
nmi_poll("b7_LD655");
b7_LD662();
return;
}
static void __attribute__((used)) b7_LD662(void) {
nmi_pc = 0xD662;
nmi_poll("b7_LD662");
Y = RD(0x0F); setZN(Y);
cycles += 3;
nmi_pc = 0xD664;
nmi_poll("b7_LD662");
b7_LD664();
return;
}
static void __attribute__((used)) b7_LD664(void) {
nmi_pc = 0xD664;
nmi_poll("b7_LD664");
A = RD((uint16_t)(0x0520 + Y)); setZN(A);
cycles += 4 + ((((0x520 + Y) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD667;
nmi_poll("b7_LD664");
{ uint8_t _m = RD(0x09); A = (uint8_t)(A & _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD669;
nmi_poll("b7_LD664");
{ uint8_t _m = RD(0x0A); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD66B;
nmi_poll("b7_LD664");
WR((uint16_t)(0x0520 + Y), A);
cycles += 5;
nmi_pc = 0xD66E;
nmi_poll("b7_LD664");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD66F;
nmi_poll("b7_LD664");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD670;
nmi_poll("b7_LD664");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD671;
nmi_poll("b7_LD664");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD672;
nmi_poll("b7_LD664");
cycles += 6;
return;
nmi_pc = 0xD673;
nmi_poll("b7_LD664");
}
static void __attribute__((used)) b7_LD677(void) {
nmi_pc = 0xD677;
nmi_poll("b7_LD677");
WR(0x02, X);
cycles += 3;
nmi_pc = 0xD679;
nmi_poll("b7_LD677");
A = RD(0x0101); setZN(A);
cycles += 4;
nmi_pc = 0xD67C;
nmi_poll("b7_LD677");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD67E;
nmi_poll("b7_LD677");
A = RD(0x0102); setZN(A);
cycles += 4;
nmi_pc = 0xD681;
nmi_poll("b7_LD677");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD683;
nmi_poll("b7_LD677");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD684;
nmi_poll("b7_LD677");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD686;
nmi_poll("b7_LD677");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD687;
nmi_poll("b7_LD677");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xD689;
nmi_poll("b7_LD677");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD68A;
nmi_poll("b7_LD677");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xD68B;
nmi_poll("b7_LD677");
{ uint8_t _m = 0x38; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD68D;
nmi_poll("b7_LD677");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD68F;
nmi_poll("b7_LD677");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xD691;
nmi_poll("b7_LD677");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD693;
nmi_poll("b7_LD677");
{ uint8_t _m = RD(0x0000); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xD695;
nmi_poll("b7_LD677");
{ uint8_t _m = 0xC0; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD697;
nmi_poll("b7_LD677");
WR(0x05A1, A);
cycles += 4;
nmi_pc = 0xD69A;
nmi_poll("b7_LD677");
A = RD(0x0101); setZN(A);
cycles += 4;
nmi_pc = 0xD69D;
nmi_poll("b7_LD677");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD69F;
nmi_poll("b7_LD677");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD6A5(); return; }
nmi_pc = 0xD6A1;
nmi_poll("b7_LD677");
A = 0x27; setZN(A);
cycles += 2;
nmi_pc = 0xD6A3;
nmi_poll("b7_LD677");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD6A7(); return; }
nmi_pc = 0xD6A5;
nmi_poll("b7_LD677");
b7_LD6A5();
return;
}
static void __attribute__((used)) b7_LD6A5(void) {
nmi_pc = 0xD6A5;
nmi_poll("b7_LD6A5");
A = 0x23; setZN(A);
cycles += 2;
nmi_pc = 0xD6A7;
nmi_poll("b7_LD6A5");
b7_LD6A7();
return;
}
static void __attribute__((used)) b7_LD6A7(void) {
nmi_pc = 0xD6A7;
nmi_poll("b7_LD6A7");
WR(0x05A0, A);
cycles += 4;
nmi_pc = 0xD6AA;
nmi_poll("b7_LD6A7");
A = RD(0x05A1); setZN(A);
cycles += 4;
nmi_pc = 0xD6AD;
nmi_poll("b7_LD6A7");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD6AE;
nmi_poll("b7_LD6A7");
{ uint8_t _m = 0xC0; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD6B0;
nmi_poll("b7_LD6A7");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD6B1;
nmi_poll("b7_LD6A7");
A = RD(0x05A0); setZN(A);
cycles += 4;
nmi_pc = 0xD6B4;
nmi_poll("b7_LD6A7");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6B6;
nmi_poll("b7_LD6A7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD6BC(); return; }
nmi_pc = 0xD6B8;
nmi_poll("b7_LD6A7");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD6B9;
nmi_poll("b7_LD6A7");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6BB;
nmi_poll("b7_LD6A7");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD6BC;
nmi_poll("b7_LD6A7");
b7_LD6BC();
return;
}
static void __attribute__((used)) b7_LD6BC(void) {
nmi_pc = 0xD6BC;
nmi_poll("b7_LD6BC");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xD6BF;
nmi_poll("b7_LD6BC");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6C1;
nmi_poll("b7_LD6BC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LD728(); return; }
nmi_pc = 0xD6C3;
nmi_poll("b7_LD6BC");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD6C4;
nmi_poll("b7_LD6BC");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6C6;
nmi_poll("b7_LD6BC");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD6C8;
nmi_poll("b7_LD6BC");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xD6CA;
nmi_poll("b7_LD6BC");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD6CB;
nmi_poll("b7_LD6BC");
{ uint8_t _m = RD(0x0000); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xD6CD;
nmi_poll("b7_LD6BC");
WR(0x05A2, A);
cycles += 4;
nmi_pc = 0xD6D0;
nmi_poll("b7_LD6BC");
A = 0x09; setZN(A);
cycles += 2;
nmi_pc = 0xD6D2;
nmi_poll("b7_LD6BC");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD6D4;
nmi_poll("b7_LD6BC");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xD6D6;
nmi_poll("b7_LD6BC");
b7_LD6D6();
return;
}
static void __attribute__((used)) b7_LD6D6(void) {
nmi_pc = 0xD6D6;
nmi_poll("b7_LD6D6");
A = RD((uint16_t)(0x0520 + Y)); setZN(A);
cycles += 4 + ((((0x520 + Y) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD6D9;
nmi_poll("b7_LD6D6");
WR((uint16_t)(0x05A3 + X), A);
cycles += 5;
nmi_pc = 0xD6DC;
nmi_poll("b7_LD6D6");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD6DD;
nmi_poll("b7_LD6D6");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD6DE;
nmi_poll("b7_LD6D6");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD6DF;
nmi_poll("b7_LD6D6");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6E1;
nmi_poll("b7_LD6D6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LD71F(); return; }
nmi_pc = 0xD6E3;
nmi_poll("b7_LD6D6");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD6E4;
nmi_poll("b7_LD6D6");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD6E5;
nmi_poll("b7_LD6D6");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD6E7;
nmi_poll("b7_LD6D6");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD6E8;
nmi_poll("b7_LD6D6");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6EA;
nmi_poll("b7_LD6D6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD6F1(); return; }
nmi_pc = 0xD6EC;
nmi_poll("b7_LD6D6");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD6ED;
nmi_poll("b7_LD6D6");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6EF;
nmi_poll("b7_LD6D6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD6F4(); return; }
nmi_pc = 0xD6F1;
nmi_poll("b7_LD6D6");
b7_LD6F1();
return;
}
static void __attribute__((used)) b7_LD6F1(void) {
nmi_pc = 0xD6F1;
nmi_poll("b7_LD6F1");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD6F2;
nmi_poll("b7_LD6F1");
{ uint8_t _m = 0x3F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6F4;
nmi_poll("b7_LD6F1");
b7_LD6F4();
return;
}
static void __attribute__((used)) b7_LD6F4(void) {
nmi_pc = 0xD6F4;
nmi_poll("b7_LD6F4");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD6F5;
nmi_poll("b7_LD6F4");
A = RD(0x05A0); setZN(A);
cycles += 4;
nmi_pc = 0xD6F8;
nmi_poll("b7_LD6F4");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD6FA;
nmi_poll("b7_LD6F4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LD703(); return; }
nmi_pc = 0xD6FC;
nmi_poll("b7_LD6F4");
A = RD(0x05A0); setZN(A);
cycles += 4;
nmi_pc = 0xD6FF;
nmi_poll("b7_LD6F4");
{ uint8_t _m = 0x04; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD701;
nmi_poll("b7_LD6F4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD708(); return; }
nmi_pc = 0xD703;
nmi_poll("b7_LD6F4");
b7_LD703();
return;
}
static void __attribute__((used)) b7_LD703(void) {
nmi_pc = 0xD703;
nmi_poll("b7_LD703");
A = RD(0x05A0); setZN(A);
cycles += 4;
nmi_pc = 0xD706;
nmi_poll("b7_LD703");
{ uint8_t _m = 0xFB; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD708;
nmi_poll("b7_LD703");
b7_LD708();
return;
}
static void __attribute__((used)) b7_LD708(void) {
nmi_pc = 0xD708;
nmi_poll("b7_LD708");
WR((uint16_t)(0x05A3 + X), A);
cycles += 5;
nmi_pc = 0xD70B;
nmi_poll("b7_LD708");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD70C;
nmi_poll("b7_LD708");
A = RD(0x05A1); setZN(A);
cycles += 4;
nmi_pc = 0xD70F;
nmi_poll("b7_LD708");
{ uint8_t _m = 0xF8; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD711;
nmi_poll("b7_LD708");
WR((uint16_t)(0x05A3 + X), A);
cycles += 5;
nmi_pc = 0xD714;
nmi_poll("b7_LD708");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD715;
nmi_poll("b7_LD708");
A = 0x09; setZN(A);
cycles += 2;
nmi_pc = 0xD717;
nmi_poll("b7_LD708");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xD718;
nmi_poll("b7_LD708");
{ uint8_t _m = RD(0x05A2); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xD71B;
nmi_poll("b7_LD708");
WR((uint16_t)(0x05A3 + X), A);
cycles += 5;
nmi_pc = 0xD71E;
nmi_poll("b7_LD708");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD71F;
nmi_poll("b7_LD708");
b7_LD71F();
return;
}
static void __attribute__((used)) b7_LD71F(void) {
nmi_pc = 0xD71F;
nmi_poll("b7_LD71F");
{ uint8_t _v = (uint8_t)(RD(0x0000) - 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD721;
nmi_poll("b7_LD71F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LD6D6(); return; }
nmi_pc = 0xD723;
nmi_poll("b7_LD71F");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xD725;
nmi_poll("b7_LD71F");
nmi_poll("b7_LD71F");
cycles += 3;
b7_LD770(); return;
nmi_pc = 0xD728;
nmi_poll("b7_LD71F");
}
static void __attribute__((used)) b7_LD728(void) {
nmi_pc = 0xD728;
nmi_poll("b7_LD728");
A = RD(0x05A0); setZN(A);
cycles += 4;
nmi_pc = 0xD72B;
nmi_poll("b7_LD728");
WR(0x05A5, A);
cycles += 4;
nmi_pc = 0xD72E;
nmi_poll("b7_LD728");
WR(0x05AA, A);
cycles += 4;
nmi_pc = 0xD731;
nmi_poll("b7_LD728");
WR(0x05AF, A);
cycles += 4;
nmi_pc = 0xD734;
nmi_poll("b7_LD728");
A = RD(0x05A1); setZN(A);
cycles += 4;
nmi_pc = 0xD737;
nmi_poll("b7_LD728");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD738;
nmi_poll("b7_LD728");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD73A;
nmi_poll("b7_LD728");
WR(0x05A6, A);
cycles += 4;
nmi_pc = 0xD73D;
nmi_poll("b7_LD728");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD73E;
nmi_poll("b7_LD728");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD740;
nmi_poll("b7_LD728");
WR(0x05AB, A);
cycles += 4;
nmi_pc = 0xD743;
nmi_poll("b7_LD728");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD744;
nmi_poll("b7_LD728");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD746;
nmi_poll("b7_LD728");
WR(0x05B0, A);
cycles += 4;
nmi_pc = 0xD749;
nmi_poll("b7_LD728");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xD74B;
nmi_poll("b7_LD728");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD74D;
nmi_poll("b7_LD728");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0xD74F;
nmi_poll("b7_LD728");
b7_LD74F();
return;
}
static void __attribute__((used)) b7_LD74F(void) {
b7_LD74F_top:;
nmi_pc = 0xD74F;
nmi_poll("b7_LD74F");
A = 0x82; setZN(A);
cycles += 2;
nmi_pc = 0xD751;
nmi_poll("b7_LD74F");
WR((uint16_t)(0x05A0 + X), A);
cycles += 5;
nmi_pc = 0xD754;
nmi_poll("b7_LD74F");
A = RD((uint16_t)(0x0520 + Y)); setZN(A);
cycles += 4 + ((((0x520 + Y) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD757;
nmi_poll("b7_LD74F");
WR((uint16_t)(0x05A1 + X), A);
cycles += 5;
nmi_pc = 0xD75A;
nmi_poll("b7_LD74F");
A = RD((uint16_t)(0x0540 + Y)); setZN(A);
cycles += 4 + ((((0x540 + Y) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD75D;
nmi_poll("b7_LD74F");
WR((uint16_t)(0x05A2 + X), A);
cycles += 5;
nmi_pc = 0xD760;
nmi_poll("b7_LD74F");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD761;
nmi_poll("b7_LD74F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD762;
nmi_poll("b7_LD74F");
{ uint8_t _m = 0x05; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD764;
nmi_poll("b7_LD74F");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD765;
nmi_poll("b7_LD74F");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD766;
nmi_poll("b7_LD74F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD767;
nmi_poll("b7_LD74F");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD769;
nmi_poll("b7_LD74F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD76A;
nmi_poll("b7_LD74F");
{ uint8_t _v = (uint8_t)(RD(0x0000) - 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD76C;
nmi_poll("b7_LD74F");
cycles += 2;
nmi_pc = 0xD74F;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD74F"); goto b7_LD74F_top; }
nmi_pc = 0xD76E;
nmi_poll("b7_LD74F");
A = 0x14; setZN(A);
cycles += 2;
nmi_pc = 0xD770;
nmi_poll("b7_LD74F");
b7_LD770();
return;
}
static void __attribute__((used)) b7_LD770(void) {
nmi_pc = 0xD770;
nmi_poll("b7_LD770");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD772;
nmi_poll("b7_LD770");
X = RD(0x02); setZN(X);
cycles += 3;
nmi_pc = 0xD774;
nmi_poll("b7_LD770");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xD776;
nmi_poll("b7_LD770");
b7_LD776();
return;
}
static void __attribute__((used)) b7_LD776(void) {
b7_LD776_top:;
nmi_pc = 0xD776;
nmi_poll("b7_LD776");
A = RD((uint16_t)(0x05A0 + Y)); setZN(A);
cycles += 4 + ((((0x5A0 + Y) & 0xFF00) != 0x500) ? 1 : 0);
nmi_pc = 0xD779;
nmi_poll("b7_LD776");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xD77C;
nmi_poll("b7_LD776");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xD77D;
nmi_poll("b7_LD776");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD77E;
nmi_poll("b7_LD776");
{ uint8_t _v = (uint8_t)(RD(0x0000) - 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD780;
nmi_poll("b7_LD776");
cycles += 2;
nmi_pc = 0xD776;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD776"); goto b7_LD776_top; }
nmi_pc = 0xD782;
nmi_poll("b7_LD776");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xD784;
nmi_poll("b7_LD776");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xD787;
nmi_poll("b7_LD776");
WR(0x0100, X);
cycles += 4;
nmi_pc = 0xD78A;
nmi_poll("b7_LD776");
cycles += 6;
return;
nmi_pc = 0xD78B;
nmi_poll("b7_LD776");
}
static void __attribute__((used)) b7_entry_D78B(void) {
nmi_pc = 0xD78B;
nmi_poll("b7_entry_D78B");
A = RD(0x34); setZN(A);
cycles += 3;
nmi_pc = 0xD78D;
nmi_poll("b7_entry_D78B");
WR(0xDC, A);
cycles += 3;
nmi_pc = 0xD78F;
nmi_poll("b7_entry_D78B");
A = RD(0x35); setZN(A);
cycles += 3;
nmi_pc = 0xD791;
nmi_poll("b7_entry_D78B");
WR(0xDD, A);
cycles += 3;
nmi_pc = 0xD793;
nmi_poll("b7_entry_D78B");
nmi_poll("b7_entry_D78B");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0x95; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD796;
nmi_poll("b7_entry_D78B");
nmi_pc = 0xD796;
nmi_poll("b7_entry_D78B");
Y = RD(0x0170); setZN(Y);
cycles += 4;
nmi_pc = 0xD799;
nmi_poll("b7_entry_D78B");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xD79C;
nmi_poll("b7_entry_D78B");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD7A3(); return; }
nmi_pc = 0xD79E;
nmi_poll("b7_entry_D78B");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xD79F;
nmi_poll("b7_entry_D78B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD7A0;
nmi_poll("b7_entry_D78B");
{ uint8_t _m = 0x05; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD7A2;
nmi_poll("b7_entry_D78B");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD7A3;
nmi_poll("b7_entry_D78B");
b7_LD7A3();
return;
}
static void __attribute__((used)) b7_LD7A3(void) {
nmi_pc = 0xD7A3;
nmi_poll("b7_LD7A3");
A = RD((uint16_t)(0xDA2A + Y)); setZN(A);
cycles += 4 + ((((0xDA2A + Y) & 0xFF00) != 0xDA00) ? 1 : 0);
nmi_pc = 0xD7A6;
nmi_poll("b7_LD7A3");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xD7A8;
nmi_poll("b7_LD7A3");
A = RD((uint16_t)(0xDA40 + Y)); setZN(A);
cycles += 4 + ((((0xDA40 + Y) & 0xFF00) != 0xDA00) ? 1 : 0);
nmi_pc = 0xD7AB;
nmi_poll("b7_LD7A3");
WR(0xD7, A);
cycles += 3;
nmi_pc = 0xD7AD;
nmi_poll("b7_LD7A3");
A = RD((uint16_t)(0xDA35 + Y)); setZN(A);
cycles += 4 + ((((0xDA35 + Y) & 0xFF00) != 0xDA00) ? 1 : 0);
nmi_pc = 0xD7B0;
nmi_poll("b7_LD7A3");
nmi_poll("b7_LD7A3");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0xB2; S = (uint8_t)(S - 1);
b7_entry_C739();
S = (uint8_t)(S + 2);
nmi_pc = 0xD7B3;
nmi_poll("b7_LD7A3");
nmi_pc = 0xD7B3;
nmi_poll("b7_LD7A3");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xD7B6;
nmi_poll("b7_LD7A3");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD7C2(); return; }
nmi_pc = 0xD7B8;
nmi_poll("b7_LD7A3");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xD7BB;
nmi_poll("b7_LD7A3");
{ uint8_t _m = 0x04; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xD7BD;
nmi_poll("b7_LD7A3");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LD7C2(); return; }
nmi_pc = 0xD7BF;
nmi_poll("b7_LD7A3");
nmi_poll("b7_LD7A3");
cycles += 3;
b7_entry_D869(); return;
nmi_pc = 0xD7C2;
nmi_poll("b7_LD7A3");
}
static void __attribute__((used)) b7_LD7C2(void) {
nmi_pc = 0xD7C2;
nmi_poll("b7_LD7C2");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xD7C4;
nmi_poll("b7_LD7C2");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD7C5;
nmi_poll("b7_LD7C2");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD7C7;
nmi_poll("b7_LD7C2");
WR(0x32, A);
cycles += 3;
nmi_pc = 0xD7C9;
nmi_poll("b7_LD7C2");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xD7CC;
nmi_poll("b7_LD7C2");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD7CE;
nmi_poll("b7_LD7C2");
WR(0x0167, A);
cycles += 4;
nmi_pc = 0xD7D1;
nmi_poll("b7_LD7C2");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xD7D3;
nmi_poll("b7_LD7C2");
WR(0x35, A);
cycles += 3;
nmi_pc = 0xD7D5;
nmi_poll("b7_LD7C2");
X = 0x1E; setZN(X);
cycles += 2;
nmi_pc = 0xD7D7;
nmi_poll("b7_LD7C2");
b7_LD7D7();
return;
}
static void __attribute__((used)) b7_LD7D7(void) {
b7_LD7D7_top:;
nmi_pc = 0xD7D7;
nmi_poll("b7_LD7D7");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD7D8;
nmi_poll("b7_LD7D7");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD7D9;
nmi_poll("b7_LD7D7");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xD7DB;
nmi_poll("b7_LD7D7");
nmi_poll("b7_LD7D7");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0xDD; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD7DE;
nmi_poll("b7_LD7D7");
nmi_pc = 0xD7DE;
nmi_poll("b7_LD7D7");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xD7E0;
nmi_poll("b7_LD7D7");
WR(0x017B, A);
cycles += 4;
nmi_pc = 0xD7E3;
nmi_poll("b7_LD7D7");
nmi_poll("b7_LD7D7");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0xE5; S = (uint8_t)(S - 1);
b7_entry_DF48();
S = (uint8_t)(S + 2);
nmi_pc = 0xD7E6;
nmi_poll("b7_LD7D7");
nmi_pc = 0xD7E6;
nmi_poll("b7_LD7D7");
A = RD(0xD8); setZN(A);
cycles += 3;
nmi_pc = 0xD7E8;
nmi_poll("b7_LD7D7");
nmi_poll("b7_LD7D7");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0xEA; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD7EB;
nmi_poll("b7_LD7D7");
nmi_pc = 0xD7EB;
nmi_poll("b7_LD7D7");
nmi_poll("b7_LD7D7");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0xED; S = (uint8_t)(S - 1);
b7_entry_D2F4();
S = (uint8_t)(S + 2);
nmi_pc = 0xD7EE;
nmi_poll("b7_LD7D7");
nmi_pc = 0xD7EE;
nmi_poll("b7_LD7D7");
nmi_poll("b7_LD7D7");
cycles += 6;
stk[S] = 0xD7; S = (uint8_t)(S - 1);
stk[S] = 0xF0; S = (uint8_t)(S - 1);
b7_entry_CB12();
S = (uint8_t)(S + 2);
nmi_pc = 0xD7F1;
nmi_poll("b7_LD7D7");
nmi_pc = 0xD7F1;
nmi_poll("b7_LD7D7");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD7F2;
nmi_poll("b7_LD7D7");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD7F3;
nmi_poll("b7_LD7D7");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD7F4;
nmi_poll("b7_LD7D7");
cycles += 2;
nmi_pc = 0xD7D7;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD7D7"); goto b7_LD7D7_top; }
nmi_pc = 0xD7F6;
nmi_poll("b7_LD7D7");
A = RD(0x31); setZN(A);
cycles += 3;
nmi_pc = 0xD7F8;
nmi_poll("b7_LD7D7");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD7FA;
nmi_poll("b7_LD7D7");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xD7FC;
nmi_poll("b7_LD7D7");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD7FE;
nmi_poll("b7_LD7D7");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD7FF;
nmi_poll("b7_LD7D7");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD801;
nmi_poll("b7_LD7D7");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD802;
nmi_poll("b7_LD7D7");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD804;
nmi_poll("b7_LD7D7");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD805;
nmi_poll("b7_LD7D7");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD807;
nmi_poll("b7_LD7D7");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD808;
nmi_poll("b7_LD7D7");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xD80A;
nmi_poll("b7_LD7D7");
b7_entry_D80A();
return;
}
static void __attribute__((used)) b7_entry_D80A(void) {
nmi_pc = 0xD80A;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x0C; S = (uint8_t)(S - 1);
b7_entry_C8F8();
S = (uint8_t)(S + 2);
nmi_pc = 0xD80D;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD80D;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x0F; S = (uint8_t)(S - 1);
b7_entry_CBEE();
S = (uint8_t)(S + 2);
nmi_pc = 0xD810;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD810;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b7_entry_C8E2();
S = (uint8_t)(S + 2);
nmi_pc = 0xD813;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD813;
nmi_poll("b7_entry_D80A");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xD815;
nmi_poll("b7_entry_D80A");
WR(0x017B, A);
cycles += 4;
nmi_pc = 0xD818;
nmi_poll("b7_entry_D80A");
A = RD(0xDC); setZN(A);
cycles += 3;
nmi_pc = 0xD81A;
nmi_poll("b7_entry_D80A");
WR(0x34, A);
cycles += 3;
nmi_pc = 0xD81C;
nmi_poll("b7_entry_D80A");
A = RD(0xDD); setZN(A);
cycles += 3;
nmi_pc = 0xD81E;
nmi_poll("b7_entry_D80A");
WR(0x35, A);
cycles += 3;
nmi_pc = 0xD820;
nmi_poll("b7_entry_D80A");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xD822;
nmi_poll("b7_entry_D80A");
WR(0x0166, A);
cycles += 4;
nmi_pc = 0xD825;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x27; S = (uint8_t)(S - 1);
b7_entry_DECD();
S = (uint8_t)(S + 2);
nmi_pc = 0xD828;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD828;
nmi_poll("b7_entry_D80A");
A = RD(0xD8); setZN(A);
cycles += 3;
nmi_pc = 0xD82A;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x2C; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD82D;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD82D;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x2F; S = (uint8_t)(S - 1);
b7_entry_D2F4();
S = (uint8_t)(S + 2);
nmi_pc = 0xD830;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD830;
nmi_poll("b7_entry_D80A");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xD832;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x34; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD835;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD835;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
b4_rewind_saved_S[b4_rewind_depth] = S; if (!b4_rewind_enter(0xD8, 0x37)) { stk[S] = 0xD8; S = (uint8_t)(S - 1); stk[S] = 0x37; S = (uint8_t)(S - 1); b7_L8000(); S = (uint8_t)(S + 2); b4_rewind_leave(); } S = b4_rewind_saved_S[b4_rewind_depth];
nmi_pc = 0xD838;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD838;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x3A; S = (uint8_t)(S - 1);
b7_entry_C49E();
S = (uint8_t)(S + 2);
nmi_pc = 0xD83B;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD83B;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x3D; S = (uint8_t)(S - 1);
b7_entry_C339();
S = (uint8_t)(S + 2);
nmi_pc = 0xD83E;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD83E;
nmi_poll("b7_entry_D80A");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xD840;
nmi_poll("b7_entry_D80A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD845(); return; }
nmi_pc = 0xD842;
nmi_poll("b7_entry_D80A");
nmi_poll("b7_entry_D80A");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x44; S = (uint8_t)(S - 1);
b7_entry_CC15();
S = (uint8_t)(S + 2);
nmi_pc = 0xD845;
nmi_poll("b7_entry_D80A");
nmi_pc = 0xD845;
nmi_poll("b7_entry_D80A");
b7_LD845();
return;
}
static void __attribute__((used)) b7_LD845(void) {
nmi_pc = 0xD845;
nmi_poll("b7_LD845");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xD848;
nmi_poll("b7_LD845");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xD849;
nmi_poll("b7_LD845");
X = RD(0x0153); setZN(X);
cycles += 4;
nmi_pc = 0xD84C;
nmi_poll("b7_LD845");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LD851(); return; }
nmi_pc = 0xD84E;
nmi_poll("b7_LD845");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD84F;
nmi_poll("b7_LD845");
{ uint8_t _m = 0x0A; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD851;
nmi_poll("b7_LD845");
b7_LD851();
return;
}
static void __attribute__((used)) b7_LD851(void) {
nmi_pc = 0xD851;
nmi_poll("b7_LD851");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xD852;
nmi_poll("b7_LD851");
A = RD((uint16_t)(0xD8B4 + Y)); setZN(A);
cycles += 4 + ((((0xD8B4 + Y) & 0xFF00) != 0xD800) ? 1 : 0);
nmi_pc = 0xD855;
nmi_poll("b7_LD851");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD857;
nmi_poll("b7_LD851");
A = RD((uint16_t)(0xD8B5 + Y)); setZN(A);
cycles += 4 + ((((0xD8B5 + Y) & 0xFF00) != 0xD800) ? 1 : 0);
nmi_pc = 0xD85A;
nmi_poll("b7_LD851");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xD85C;
nmi_poll("b7_LD851");
Y = 0x1F; setZN(Y);
cycles += 2;
nmi_pc = 0xD85E;
nmi_poll("b7_LD851");
b7_LD85E();
return;
}
static void __attribute__((used)) b7_LD85E(void) {
b7_LD85E_top:;
nmi_pc = 0xD85E;
nmi_poll("b7_LD85E");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xD860;
nmi_poll("b7_LD85E");
WR((uint16_t)(0x01A0 + Y), A);
cycles += 5;
nmi_pc = 0xD863;
nmi_poll("b7_LD85E");
Y = (uint8_t)(Y - 1); setZN(Y);
cycles += 2;
nmi_pc = 0xD864;
nmi_poll("b7_LD85E");
cycles += 2;
nmi_pc = 0xD85E;
if ((!(P & 0x80))) { cycles += 1; nmi_poll("b7_LD85E"); goto b7_LD85E_top; }
nmi_pc = 0xD866;
nmi_poll("b7_LD85E");
nmi_poll("b7_LD85E");
cycles += 3;
b7_entry_C8ED(); return;
nmi_pc = 0xD869;
nmi_poll("b7_LD85E");
}
static void __attribute__((used)) b7_entry_D869(void) {
nmi_pc = 0xD869;
nmi_poll("b7_entry_D869");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xD86C;
nmi_poll("b7_entry_D869");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xD86E;
nmi_poll("b7_entry_D869");
WR(0x0167, A);
cycles += 4;
nmi_pc = 0xD871;
nmi_poll("b7_entry_D869");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xD873;
nmi_poll("b7_entry_D869");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xD874;
nmi_poll("b7_entry_D869");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xD876;
nmi_poll("b7_entry_D869");
WR(0x30, A);
cycles += 3;
nmi_pc = 0xD878;
nmi_poll("b7_entry_D869");
X = 0x40; setZN(X);
cycles += 2;
nmi_pc = 0xD87A;
nmi_poll("b7_entry_D869");
A = 0x80; setZN(A);
cycles += 2;
nmi_pc = 0xD87C;
nmi_poll("b7_entry_D869");
WR(0x34, A);
cycles += 3;
nmi_pc = 0xD87E;
nmi_poll("b7_entry_D869");
b7_LD87E();
return;
}
static void __attribute__((used)) b7_LD87E(void) {
b7_LD87E_top:;
nmi_pc = 0xD87E;
nmi_poll("b7_LD87E");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xD87F;
nmi_poll("b7_LD87E");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xD880;
nmi_poll("b7_LD87E");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xD882;
nmi_poll("b7_LD87E");
nmi_poll("b7_LD87E");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x84; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD885;
nmi_poll("b7_LD87E");
nmi_pc = 0xD885;
nmi_poll("b7_LD87E");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xD887;
nmi_poll("b7_LD87E");
WR(0x017B, A);
cycles += 4;
nmi_pc = 0xD88A;
nmi_poll("b7_LD87E");
nmi_poll("b7_LD87E");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x8C; S = (uint8_t)(S - 1);
b7_entry_DEDD();
S = (uint8_t)(S + 2);
nmi_pc = 0xD88D;
nmi_poll("b7_LD87E");
nmi_pc = 0xD88D;
nmi_poll("b7_LD87E");
A = RD(0xD8); setZN(A);
cycles += 3;
nmi_pc = 0xD88F;
nmi_poll("b7_LD87E");
nmi_poll("b7_LD87E");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x91; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xD892;
nmi_poll("b7_LD87E");
nmi_pc = 0xD892;
nmi_poll("b7_LD87E");
nmi_poll("b7_LD87E");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x94; S = (uint8_t)(S - 1);
b7_entry_D2F4();
S = (uint8_t)(S + 2);
nmi_pc = 0xD895;
nmi_poll("b7_LD87E");
nmi_pc = 0xD895;
nmi_poll("b7_LD87E");
nmi_poll("b7_LD87E");
cycles += 6;
stk[S] = 0xD8; S = (uint8_t)(S - 1);
stk[S] = 0x97; S = (uint8_t)(S - 1);
b7_entry_CB12();
S = (uint8_t)(S + 2);
nmi_pc = 0xD898;
nmi_poll("b7_LD87E");
nmi_pc = 0xD898;
nmi_poll("b7_LD87E");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xD899;
nmi_poll("b7_LD87E");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xD89A;
nmi_poll("b7_LD87E");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xD89B;
nmi_poll("b7_LD87E");
cycles += 2;
nmi_pc = 0xD87E;
if ((!(P & 0x02))) { cycles += 1; nmi_poll("b7_LD87E"); goto b7_LD87E_top; }
nmi_pc = 0xD89D;
nmi_poll("b7_LD87E");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0xD89F;
nmi_poll("b7_LD87E");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xD8A1;
nmi_poll("b7_LD87E");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xD8A3;
nmi_poll("b7_LD87E");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD8A5;
nmi_poll("b7_LD87E");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD8A6;
nmi_poll("b7_LD87E");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD8A8;
nmi_poll("b7_LD87E");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD8A9;
nmi_poll("b7_LD87E");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD8AB;
nmi_poll("b7_LD87E");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD8AC;
nmi_poll("b7_LD87E");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xD8AE;
nmi_poll("b7_LD87E");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xD8AF;
nmi_poll("b7_LD87E");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xD8B1;
nmi_poll("b7_LD87E");
nmi_poll("b7_LD87E");
cycles += 3;
b7_entry_D80A(); return;
nmi_pc = 0xD8B4;
nmi_poll("b7_LD87E");
}
static void __attribute__((used)) b7_entry_DA4B(void) {
b7_entry_DA4B_top:;
nmi_pc = 0xDA4B;
nmi_poll("b7_entry_DA4B");
nmi_poll("b7_entry_DA4B");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0x4D; S = (uint8_t)(S - 1);
b7_entry_C77D(); return;
nmi_pc = 0xDA4E;
nmi_poll("b7_entry_DA4B");
nmi_pc = 0xDA4E;
nmi_poll("b7_entry_DA4B");
nmi_poll("b7_entry_DA4B");
cycles += 3;
goto b7_entry_DA4B_top;
nmi_pc = 0xDA51;
nmi_poll("b7_entry_DA4B");
}
static void __attribute__((used)) b7_LDA5B(void) {
nmi_pc = 0xDA5B;
nmi_poll("b7_LDA5B");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xDA5D;
nmi_poll("b7_LDA5B");
{ uint8_t _m = 0x20; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDA5F;
nmi_poll("b7_LDA5B");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xDA61;
nmi_poll("b7_LDA5B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDA63;
nmi_poll("b7_LDA5B");
WR(0x0504, A);
cycles += 4;
nmi_pc = 0xDA66;
nmi_poll("b7_LDA5B");
WR(0x0505, A);
cycles += 4;
nmi_pc = 0xDA69;
nmi_poll("b7_LDA5B");
WR(0x050C, A);
cycles += 4;
nmi_pc = 0xDA6C;
nmi_poll("b7_LDA5B");
WR(0x050E, A);
cycles += 4;
nmi_pc = 0xDA6F;
nmi_poll("b7_LDA5B");
WR(0x0509, A);
cycles += 4;
nmi_pc = 0xDA72;
nmi_poll("b7_LDA5B");
WR(0xB9, A);
cycles += 3;
nmi_pc = 0xDA74;
nmi_poll("b7_LDA5B");
WR(0xBB, A);
cycles += 3;
nmi_pc = 0xDA76;
nmi_poll("b7_LDA5B");
WR(0x051C, A);
cycles += 4;
nmi_pc = 0xDA79;
nmi_poll("b7_LDA5B");
nmi_poll("b7_LDA5B");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0x7B; S = (uint8_t)(S - 1);
b7_entry_C8F8();
S = (uint8_t)(S + 2);
nmi_pc = 0xDA7C;
nmi_poll("b7_LDA5B");
nmi_pc = 0xDA7C;
nmi_poll("b7_LDA5B");
nmi_poll("b7_LDA5B");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0x7E; S = (uint8_t)(S - 1);
b7_entry_CE32();
S = (uint8_t)(S + 2);
nmi_pc = 0xDA7F;
nmi_poll("b7_LDA5B");
nmi_pc = 0xDA7F;
nmi_poll("b7_LDA5B");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xDA81;
nmi_poll("b7_LDA5B");
nmi_poll("b7_LDA5B");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0x83; S = (uint8_t)(S - 1);
b7_entry_C739();
S = (uint8_t)(S + 2);
nmi_pc = 0xDA84;
nmi_poll("b7_LDA5B");
nmi_pc = 0xDA84;
nmi_poll("b7_LDA5B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDA86;
nmi_poll("b7_LDA5B");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xDA88;
nmi_poll("b7_LDA5B");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xDA8A;
nmi_poll("b7_LDA5B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDA8C;
nmi_poll("b7_LDA5B");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xDA8E;
nmi_poll("b7_LDA5B");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xDA90;
nmi_poll("b7_LDA5B");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDA92;
nmi_poll("b7_LDA5B");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xDA94;
nmi_poll("b7_LDA5B");
WR(0x2000, A);
cycles += 4;
nmi_pc = 0xDA97;
nmi_poll("b7_LDA5B");
A = RD(0x53); setZN(A);
cycles += 3;
nmi_pc = 0xDA99;
nmi_poll("b7_LDA5B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDA9E(); return; }
nmi_pc = 0xDA9B;
nmi_poll("b7_LDA5B");
nmi_poll("b7_LDA5B");
cycles += 3;
b7_entry_DAEC(); return;
nmi_pc = 0xDA9E;
nmi_poll("b7_LDA5B");
}
static void __attribute__((used)) b7_LDA9E(void) {
nmi_pc = 0xDA9E;
nmi_poll("b7_LDA9E");
nmi_poll("b7_LDA9E");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xA0; S = (uint8_t)(S - 1);
b7_entry_DC28();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAA1;
nmi_poll("b7_LDA9E");
nmi_pc = 0xDAA1;
nmi_poll("b7_LDA9E");
nmi_poll("b7_LDA9E");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xA3; S = (uint8_t)(S - 1);
b7_entry_C77D(); return;
nmi_pc = 0xDAA4;
nmi_poll("b7_LDA9E");
nmi_pc = 0xDAA4;
nmi_poll("b7_LDA9E");
nmi_poll("b7_LDA9E");
cycles += 3;
b7_entry_DA4B(); return;
nmi_pc = 0xDAA7;
nmi_poll("b7_LDA9E");
}
static void __attribute__((used)) b7_LDAB1(void) {
nmi_pc = 0xDAB1;
nmi_poll("b7_LDAB1");
nmi_poll("b7_LDAB1");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xB3; S = (uint8_t)(S - 1);
b7_entry_C8F8();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAB4;
nmi_poll("b7_LDAB1");
nmi_pc = 0xDAB4;
nmi_poll("b7_LDAB1");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDAB6;
nmi_poll("b7_LDAB1");
WR(0xD2, A);
cycles += 3;
nmi_pc = 0xDAB8;
nmi_poll("b7_LDAB1");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xDABA;
nmi_poll("b7_LDAB1");
nmi_poll("b7_LDAB1");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xBC; S = (uint8_t)(S - 1);
b7_entry_C739();
S = (uint8_t)(S + 2);
nmi_pc = 0xDABD;
nmi_poll("b7_LDAB1");
nmi_pc = 0xDABD;
nmi_poll("b7_LDAB1");
nmi_poll("b7_LDAB1");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xBF; S = (uint8_t)(S - 1);
b7_entry_DC61();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAC0;
nmi_poll("b7_LDAB1");
nmi_pc = 0xDAC0;
nmi_poll("b7_LDAB1");
nmi_poll("b7_LDAB1");
cycles += 6;
stk[S] = 0xDA; S = (uint8_t)(S - 1);
stk[S] = 0xC2; S = (uint8_t)(S - 1);
b7_entry_DCD6();
S = (uint8_t)(S + 2);
nmi_pc = 0xDAC3;
nmi_poll("b7_LDAB1");
nmi_pc = 0xDAC3;
nmi_poll("b7_LDAB1");
Y = RD(0x0170); setZN(Y);
cycles += 4;
nmi_pc = 0xDAC6;
nmi_poll("b7_LDAB1");
A = RD((uint16_t)(0xDAE7 + Y)); setZN(A);
cycles += 4 + ((((0xDAE7 + Y) & 0xFF00) != 0xDA00) ? 1 : 0);
nmi_pc = 0xDAC9;
nmi_poll("b7_LDAB1");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xDACB;
nmi_poll("b7_LDAB1");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xDACD;
nmi_poll("b7_LDAB1");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDACF;
nmi_poll("b7_LDAB1");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDAD8(); return; }
nmi_pc = 0xDAD1;
nmi_poll("b7_LDAB1");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xDAD3;
nmi_poll("b7_LDAB1");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDAD5;
nmi_poll("b7_LDAB1");
nmi_poll("b7_LDAB1");
cycles += 3;
b7_LDADC(); return;
nmi_pc = 0xDAD8;
nmi_poll("b7_LDAB1");
}
static void __attribute__((used)) b7_LDAD8(void) {
nmi_pc = 0xDAD8;
nmi_poll("b7_LDAD8");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xDADA;
nmi_poll("b7_LDAD8");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDADC;
nmi_poll("b7_LDAD8");
b7_LDADC();
return;
}
static void __attribute__((used)) b7_LDADC(void) {
nmi_pc = 0xDADC;
nmi_poll("b7_LDADC");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xDADE;
nmi_poll("b7_LDADC");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xDAE1;
nmi_poll("b7_LDADC");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDAE6(); return; }
nmi_pc = 0xDAE3;
nmi_poll("b7_LDADC");
nmi_poll("b7_LDADC");
cycles += 3;
b7_entry_E153(); return;
nmi_pc = 0xDAE6;
nmi_poll("b7_LDADC");
}
static void __attribute__((used)) b7_LDAE6(void) {
nmi_pc = 0xDAE6;
nmi_poll("b7_LDAE6");
cycles += 6;
return;
nmi_pc = 0xDAE7;
nmi_poll("b7_LDAE6");
}
static void __attribute__((used)) b7_entry_DAEC(void) {
nmi_pc = 0xDAEC;
nmi_poll("b7_entry_DAEC");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDAEE;
nmi_poll("b7_entry_DAEC");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xDAF0;
nmi_poll("b7_entry_DAEC");
A = 0x0D; setZN(A);
cycles += 2;
nmi_pc = 0xDAF2;
nmi_poll("b7_entry_DAEC");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xDAF4;
nmi_poll("b7_entry_DAEC");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xDAF7;
nmi_poll("b7_entry_DAEC");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDAF9;
nmi_poll("b7_entry_DAEC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LDB00(); return; }
nmi_pc = 0xDAFB;
nmi_poll("b7_entry_DAEC");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xDAFD;
nmi_poll("b7_entry_DAEC");
WR(0x0170, A);
cycles += 4;
nmi_pc = 0xDB00;
nmi_poll("b7_entry_DAEC");
b7_LDB00();
return;
}
static void __attribute__((used)) b7_LDB00(void) {
nmi_pc = 0xDB00;
nmi_poll("b7_LDB00");
nmi_poll("b7_LDB00");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x02; S = (uint8_t)(S - 1);
b7_entry_C8E2();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB03;
nmi_poll("b7_LDB00");
nmi_pc = 0xDB03;
nmi_poll("b7_LDB00");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDB05;
nmi_poll("b7_LDB00");
nmi_poll("b7_LDB00");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x07; S = (uint8_t)(S - 1);
b7_entry_C959();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB08;
nmi_poll("b7_LDB00");
nmi_pc = 0xDB08;
nmi_poll("b7_LDB00");
A = 0x8B; setZN(A);
cycles += 2;
nmi_pc = 0xDB0A;
nmi_poll("b7_LDB00");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDB0C;
nmi_poll("b7_LDB00");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xDB0E;
nmi_poll("b7_LDB00");
Y = 0x0A; setZN(Y);
cycles += 2;
nmi_pc = 0xDB10;
nmi_poll("b7_LDB00");
nmi_poll("b7_LDB00");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x12; S = (uint8_t)(S - 1);
b7_entry_C9FF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB13;
nmi_poll("b7_LDB00");
nmi_pc = 0xDB13;
nmi_poll("b7_LDB00");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xDB15;
nmi_poll("b7_LDB00");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xDB16;
nmi_poll("b7_LDB00");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xDB18;
nmi_poll("b7_LDB00");
b7_entry_DB18();
return;
}
static void __attribute__((used)) b7_entry_DB18(void) {
nmi_pc = 0xDB18;
nmi_poll("b7_entry_DB18");
nmi_poll("b7_entry_DB18");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x1A; S = (uint8_t)(S - 1);
b7_entry_C86E();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB1B;
nmi_poll("b7_entry_DB18");
nmi_pc = 0xDB1B;
nmi_poll("b7_entry_DB18");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDB1D;
nmi_poll("b7_entry_DB18");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDB23(); return; }
nmi_pc = 0xDB1F;
nmi_poll("b7_entry_DB18");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xDB20;
nmi_poll("b7_entry_DB18");
nmi_poll("b7_entry_DB18");
cycles += 3;
b7_entry_DB37(); return;
nmi_pc = 0xDB23;
nmi_poll("b7_entry_DB18");
}
static void __attribute__((used)) b7_LDB23(void) {
nmi_pc = 0xDB23;
nmi_poll("b7_LDB23");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xDB24;
nmi_poll("b7_LDB23");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xDB25;
nmi_poll("b7_LDB23");
nmi_poll("b7_LDB23");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x27; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB28;
nmi_poll("b7_LDB23");
nmi_pc = 0xDB28;
nmi_poll("b7_LDB23");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xDB29;
nmi_poll("b7_LDB23");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xDB2A;
nmi_poll("b7_LDB23");
X = (uint8_t)(X - 1); setZN(X);
cycles += 2;
nmi_pc = 0xDB2B;
nmi_poll("b7_LDB23");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_DB18(); return; }
nmi_pc = 0xDB2D;
nmi_poll("b7_LDB23");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xDB2E;
nmi_poll("b7_LDB23");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xDB2F;
nmi_poll("b7_LDB23");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDB31;
nmi_poll("b7_LDB23");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_DB37(); return; }
nmi_pc = 0xDB33;
nmi_poll("b7_LDB23");
stk[S] = A; S = (uint8_t)(S - 1);
cycles += 3;
nmi_pc = 0xDB34;
nmi_poll("b7_LDB23");
nmi_poll("b7_LDB23");
cycles += 3;
b7_entry_DB18(); return;
nmi_pc = 0xDB37;
nmi_poll("b7_LDB23");
}
static void __attribute__((used)) b7_entry_DB37(void) {
nmi_pc = 0xDB37;
nmi_poll("b7_entry_DB37");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xDB39;
nmi_poll("b7_entry_DB37");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xDB3B;
nmi_poll("b7_entry_DB37");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDB3D;
nmi_poll("b7_entry_DB37");
nmi_poll("b7_entry_DB37");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x3F; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB40;
nmi_poll("b7_entry_DB37");
nmi_pc = 0xDB40;
nmi_poll("b7_entry_DB37");
nmi_poll("b7_entry_DB37");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x42; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB43;
nmi_poll("b7_entry_DB37");
nmi_pc = 0xDB43;
nmi_poll("b7_entry_DB37");
A = RD(0xBD); setZN(A);
cycles += 3;
nmi_pc = 0xDB45;
nmi_poll("b7_entry_DB37");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDB4A(); return; }
nmi_pc = 0xDB47;
nmi_poll("b7_entry_DB37");
nmi_poll("b7_entry_DB37");
cycles += 3;
b7_entry_C000(); return;
nmi_pc = 0xDB4A;
nmi_poll("b7_entry_DB37");
}
static void __attribute__((used)) b7_LDB4A(void) {
nmi_pc = 0xDB4A;
nmi_poll("b7_LDB4A");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xDB4C;
nmi_poll("b7_LDB4A");
WR(0xB1, A);
cycles += 3;
nmi_pc = 0xDB4E;
nmi_poll("b7_LDB4A");
nmi_poll("b7_LDB4A");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x50; S = (uint8_t)(S - 1);
b7_entry_C77D(); return;
nmi_pc = 0xDB51;
nmi_poll("b7_LDB4A");
nmi_pc = 0xDB51;
nmi_poll("b7_LDB4A");
nmi_poll("b7_LDB4A");
cycles += 3;
b7_entry_DB37(); return;
nmi_pc = 0xDB54;
nmi_poll("b7_LDB4A");
}
static void __attribute__((used)) b7_LDB5E(void) {
nmi_pc = 0xDB5E;
nmi_poll("b7_LDB5E");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xDB60;
nmi_poll("b7_LDB5E");
nmi_poll("b7_LDB5E");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x62; S = (uint8_t)(S - 1);
b7_entry_C739();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB63;
nmi_poll("b7_LDB5E");
nmi_pc = 0xDB63;
nmi_poll("b7_LDB5E");
nmi_poll("b7_LDB5E");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x65; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB66;
nmi_poll("b7_LDB5E");
nmi_pc = 0xDB66;
nmi_poll("b7_LDB5E");
nmi_poll("b7_LDB5E");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x68; S = (uint8_t)(S - 1);
b7_entry_C8E2();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB69;
nmi_poll("b7_LDB5E");
nmi_pc = 0xDB69;
nmi_poll("b7_LDB5E");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDB6B;
nmi_poll("b7_LDB5E");
nmi_poll("b7_LDB5E");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x6D; S = (uint8_t)(S - 1);
b7_entry_C959();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB6E;
nmi_poll("b7_LDB5E");
nmi_pc = 0xDB6E;
nmi_poll("b7_LDB5E");
Y = 0x1C; setZN(Y);
cycles += 2;
nmi_pc = 0xDB70;
nmi_poll("b7_LDB5E");
A = 0x6C; setZN(A);
cycles += 2;
nmi_pc = 0xDB72;
nmi_poll("b7_LDB5E");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDB74;
nmi_poll("b7_LDB5E");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xDB76;
nmi_poll("b7_LDB5E");
nmi_poll("b7_LDB5E");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x78; S = (uint8_t)(S - 1);
b7_entry_C9FF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB79;
nmi_poll("b7_LDB5E");
nmi_pc = 0xDB79;
nmi_poll("b7_LDB5E");
Y = 0x1A; setZN(Y);
cycles += 2;
nmi_pc = 0xDB7B;
nmi_poll("b7_LDB5E");
A = 0xCC; setZN(A);
cycles += 2;
nmi_pc = 0xDB7D;
nmi_poll("b7_LDB5E");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDB7F;
nmi_poll("b7_LDB5E");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xDB81;
nmi_poll("b7_LDB5E");
nmi_poll("b7_LDB5E");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x83; S = (uint8_t)(S - 1);
b7_entry_C9FF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB84;
nmi_poll("b7_LDB5E");
nmi_pc = 0xDB84;
nmi_poll("b7_LDB5E");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xDB86;
nmi_poll("b7_LDB5E");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xDB88;
nmi_poll("b7_LDB5E");
Y = 0x1E; setZN(Y);
cycles += 2;
nmi_pc = 0xDB8A;
nmi_poll("b7_LDB5E");
A = 0xDB; setZN(A);
cycles += 2;
nmi_pc = 0xDB8C;
nmi_poll("b7_LDB5E");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDB8E;
nmi_poll("b7_LDB5E");
A = 0x23; setZN(A);
cycles += 2;
nmi_pc = 0xDB90;
nmi_poll("b7_LDB5E");
nmi_poll("b7_LDB5E");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x92; S = (uint8_t)(S - 1);
b7_entry_C9FF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB93;
nmi_poll("b7_LDB5E");
nmi_pc = 0xDB93;
nmi_poll("b7_LDB5E");
b7_entry_DB93();
return;
}
static void __attribute__((used)) b7_entry_DB93(void) {
nmi_pc = 0xDB93;
nmi_poll("b7_entry_DB93");
nmi_poll("b7_entry_DB93");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0x95; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xDB96;
nmi_poll("b7_entry_DB93");
nmi_pc = 0xDB96;
nmi_poll("b7_entry_DB93");
A = RD(0x0167); setZN(A);
cycles += 4;
nmi_pc = 0xDB99;
nmi_poll("b7_entry_DB93");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDB9A;
nmi_poll("b7_entry_DB93");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDB9B;
nmi_poll("b7_entry_DB93");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDB9C;
nmi_poll("b7_entry_DB93");
{ uint8_t _m = 0x07; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDB9E;
nmi_poll("b7_entry_DB93");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDB9F;
nmi_poll("b7_entry_DB93");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xDBA1;
nmi_poll("b7_entry_DB93");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDBB0(); return; }
nmi_pc = 0xDBA3;
nmi_poll("b7_entry_DB93");
A = RD((uint16_t)(0xDC20 + Y)); setZN(A);
cycles += 4 + ((((0xDC20 + Y) & 0xFF00) != 0xDC00) ? 1 : 0);
nmi_pc = 0xDBA6;
nmi_poll("b7_entry_DB93");
WR(0x0181, A);
cycles += 4;
nmi_pc = 0xDBA9;
nmi_poll("b7_entry_DB93");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xDBAB;
nmi_poll("b7_entry_DB93");
WR(0x0185, A);
cycles += 4;
nmi_pc = 0xDBAE;
nmi_poll("b7_entry_DB93");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDBBB(); return; }
nmi_pc = 0xDBB0;
nmi_poll("b7_entry_DB93");
b7_LDBB0();
return;
}
static void __attribute__((used)) b7_LDBB0(void) {
nmi_pc = 0xDBB0;
nmi_poll("b7_LDBB0");
A = RD((uint16_t)(0xDC20 + Y)); setZN(A);
cycles += 4 + ((((0xDC20 + Y) & 0xFF00) != 0xDC00) ? 1 : 0);
nmi_pc = 0xDBB3;
nmi_poll("b7_LDBB0");
WR(0x0185, A);
cycles += 4;
nmi_pc = 0xDBB6;
nmi_poll("b7_LDBB0");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xDBB8;
nmi_poll("b7_LDBB0");
WR(0x0181, A);
cycles += 4;
nmi_pc = 0xDBBB;
nmi_poll("b7_LDBB0");
b7_LDBBB();
return;
}
static void __attribute__((used)) b7_LDBBB(void) {
nmi_pc = 0xDBBB;
nmi_poll("b7_LDBBB");
WR(0xF0, A);
cycles += 3;
nmi_pc = 0xDBBD;
nmi_poll("b7_LDBBB");
nmi_poll("b7_LDBBB");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0xBF; S = (uint8_t)(S - 1);
b7_entry_C86E();
S = (uint8_t)(S + 2);
nmi_pc = 0xDBC0;
nmi_poll("b7_LDBBB");
nmi_pc = 0xDBC0;
nmi_poll("b7_LDBBB");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDBC2;
nmi_poll("b7_LDBBB");
{ uint8_t _m = 0x3C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDBC4;
nmi_poll("b7_LDBBB");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_entry_DB93(); return; }
nmi_pc = 0xDBC6;
nmi_poll("b7_LDBBB");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDBC8;
nmi_poll("b7_LDBBB");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LDC02(); return; }
nmi_pc = 0xDBCA;
nmi_poll("b7_LDBBB");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDBCC;
nmi_poll("b7_LDBBB");
WR(0x53, A);
cycles += 3;
nmi_pc = 0xDBCE;
nmi_poll("b7_LDBBB");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDBD0;
nmi_poll("b7_LDBBB");
WR(0xB8, A);
cycles += 3;
nmi_pc = 0xDBD2;
nmi_poll("b7_LDBBB");
WR(0x017E, A);
cycles += 4;
nmi_pc = 0xDBD5;
nmi_poll("b7_LDBBB");
WR(0x0153, A);
cycles += 4;
nmi_pc = 0xDBD8;
nmi_poll("b7_LDBBB");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xDBDB;
nmi_poll("b7_LDBBB");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDBDD;
nmi_poll("b7_LDBBB");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDBE2(); return; }
nmi_pc = 0xDBDF;
nmi_poll("b7_LDBBB");
{ uint8_t _v = (uint8_t)(RD(0x0170) - 1); WR(0x0170, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xDBE2;
nmi_poll("b7_LDBBB");
b7_LDBE2();
return;
}
static void __attribute__((used)) b7_LDBE2(void) {
nmi_pc = 0xDBE2;
nmi_poll("b7_LDBE2");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDBE4;
nmi_poll("b7_LDBE2");
WR(0x53, A);
cycles += 3;
nmi_pc = 0xDBE6;
nmi_poll("b7_LDBE2");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xDBE8;
nmi_poll("b7_LDBE2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDBF5(); return; }
nmi_pc = 0xDBEA;
nmi_poll("b7_LDBE2");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xDBEC;
nmi_poll("b7_LDBE2");
nmi_poll("b7_LDBE2");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0xEE; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xDBEF;
nmi_poll("b7_LDBE2");
nmi_pc = 0xDBEF;
nmi_poll("b7_LDBE2");
nmi_poll("b7_LDBE2");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0xF1; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xDBF2;
nmi_poll("b7_LDBE2");
nmi_pc = 0xDBF2;
nmi_poll("b7_LDBE2");
nmi_poll("b7_LDBE2");
cycles += 3;
b7_entry_C000(); return;
nmi_pc = 0xDBF5;
nmi_poll("b7_LDBE2");
}
static void __attribute__((used)) b7_LDBF5(void) {
nmi_pc = 0xDBF5;
nmi_poll("b7_LDBF5");
{ uint8_t _v = (uint8_t)(RD(0xBD) - 1); WR(0xBD, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDBF7;
nmi_poll("b7_LDBF5");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDBF9;
nmi_poll("b7_LDBF5");
nmi_poll("b7_LDBF5");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0xFB; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xDBFC;
nmi_poll("b7_LDBF5");
nmi_pc = 0xDBFC;
nmi_poll("b7_LDBF5");
nmi_poll("b7_LDBF5");
cycles += 6;
stk[S] = 0xDB; S = (uint8_t)(S - 1);
stk[S] = 0xFE; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xDBFF;
nmi_poll("b7_LDBF5");
nmi_pc = 0xDBFF;
nmi_poll("b7_LDBF5");
nmi_poll("b7_LDBF5");
cycles += 3;
b7_entry_C0AF(); return;
nmi_pc = 0xDC02;
nmi_poll("b7_LDBF5");
}
static void __attribute__((used)) b7_LDC02(void) {
nmi_pc = 0xDC02;
nmi_poll("b7_LDC02");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xDC04;
nmi_poll("b7_LDC02");
{ uint8_t _m = 0x0C; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDC06;
nmi_poll("b7_LDC02");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDC0E(); return; }
nmi_pc = 0xDC08;
nmi_poll("b7_LDC02");
{ uint8_t _m = 0x04; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDC0A;
nmi_poll("b7_LDC02");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDC19(); return; }
nmi_pc = 0xDC0C;
nmi_poll("b7_LDC02");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDC12(); return; }
nmi_pc = 0xDC0E;
nmi_poll("b7_LDC02");
b7_LDC0E();
return;
}
static void __attribute__((used)) b7_LDC0E(void) {
nmi_pc = 0xDC0E;
nmi_poll("b7_LDC0E");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xDC10;
nmi_poll("b7_LDC0E");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDC19(); return; }
nmi_pc = 0xDC12;
nmi_poll("b7_LDC0E");
b7_LDC12();
return;
}
static void __attribute__((used)) b7_LDC12(void) {
nmi_pc = 0xDC12;
nmi_poll("b7_LDC12");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xDC14;
nmi_poll("b7_LDC12");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xDC16;
nmi_poll("b7_LDC12");
nmi_poll("b7_LDC12");
cycles += 3;
b7_entry_DB93(); return;
nmi_pc = 0xDC19;
nmi_poll("b7_LDC12");
}
static void __attribute__((used)) b7_LDC19(void) {
nmi_pc = 0xDC19;
nmi_poll("b7_LDC19");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDC1B;
nmi_poll("b7_LDC19");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xDC1D;
nmi_poll("b7_LDC19");
nmi_poll("b7_LDC19");
cycles += 3;
b7_entry_DB93(); return;
nmi_pc = 0xDC20;
nmi_poll("b7_LDC19");
}
static void __attribute__((used)) b7_entry_DC28(void) {
nmi_pc = 0xDC28;
nmi_poll("b7_entry_DC28");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xDC2B;
nmi_poll("b7_entry_DC28");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDC60(); return; }
nmi_pc = 0xDC2D;
nmi_poll("b7_entry_DC28");
A = RD(0x051A); setZN(A);
cycles += 4;
nmi_pc = 0xDC30;
nmi_poll("b7_entry_DC28");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDC60(); return; }
nmi_pc = 0xDC32;
nmi_poll("b7_entry_DC28");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xDC34;
nmi_poll("b7_entry_DC28");
WR(0x051A, A);
cycles += 4;
nmi_pc = 0xDC37;
nmi_poll("b7_entry_DC28");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xDC3A;
nmi_poll("b7_entry_DC28");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDC60(); return; }
nmi_pc = 0xDC3C;
nmi_poll("b7_entry_DC28");
A = RD(0xF1); setZN(A);
cycles += 3;
nmi_pc = 0xDC3E;
nmi_poll("b7_entry_DC28");
WR(0xD4, A);
cycles += 3;
nmi_pc = 0xDC40;
nmi_poll("b7_entry_DC28");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xDC42;
nmi_poll("b7_entry_DC28");
nmi_poll("b7_entry_DC28");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0x44; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xDC45;
nmi_poll("b7_entry_DC28");
nmi_pc = 0xDC45;
nmi_poll("b7_entry_DC28");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xDC47;
nmi_poll("b7_entry_DC28");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xDC49;
nmi_poll("b7_entry_DC28");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDC4B;
nmi_poll("b7_entry_DC28");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xDC4D;
nmi_poll("b7_entry_DC28");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xDC4F;
nmi_poll("b7_entry_DC28");
nmi_poll("b7_entry_DC28");
cycles += 6;
b4_rewind_saved_S[b4_rewind_depth] = S; if (!b4_rewind_enter(0xDC, 0x51)) { stk[S] = 0xDC; S = (uint8_t)(S - 1); stk[S] = 0x51; S = (uint8_t)(S - 1); b7_L8000(); S = (uint8_t)(S + 2); b4_rewind_leave(); } S = b4_rewind_saved_S[b4_rewind_depth];
nmi_pc = 0xDC52;
nmi_poll("b7_entry_DC28");
nmi_pc = 0xDC52;
nmi_poll("b7_entry_DC28");
A = RD(0xD4); setZN(A);
cycles += 3;
nmi_pc = 0xDC54;
nmi_poll("b7_entry_DC28");
nmi_poll("b7_entry_DC28");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0x56; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xDC57;
nmi_poll("b7_entry_DC28");
nmi_pc = 0xDC57;
nmi_poll("b7_entry_DC28");
X = 0x10; setZN(X);
cycles += 2;
nmi_pc = 0xDC59;
nmi_poll("b7_entry_DC28");
nmi_poll("b7_entry_DC28");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0x5B; S = (uint8_t)(S - 1);
b7_entry_C8BB();
S = (uint8_t)(S + 2);
nmi_pc = 0xDC5C;
nmi_poll("b7_entry_DC28");
nmi_pc = 0xDC5C;
nmi_poll("b7_entry_DC28");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xDC5E;
nmi_poll("b7_entry_DC28");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xDC60;
nmi_poll("b7_entry_DC28");
b7_LDC60();
return;
}
static void __attribute__((used)) b7_LDC60(void) {
nmi_pc = 0xDC60;
nmi_poll("b7_LDC60");
cycles += 6;
return;
nmi_pc = 0xDC61;
nmi_poll("b7_LDC60");
}
static void __attribute__((used)) b7_entry_DC61(void) {
nmi_pc = 0xDC61;
nmi_poll("b7_entry_DC61");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xDC64;
nmi_poll("b7_entry_DC61");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDC66;
nmi_poll("b7_entry_DC61");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDCAC(); return; }
nmi_pc = 0xDC68;
nmi_poll("b7_entry_DC61");
{ uint8_t _m = 0x06; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDC6A;
nmi_poll("b7_entry_DC61");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDCC2(); return; }
nmi_pc = 0xDC6C;
nmi_poll("b7_entry_DC61");
nmi_poll("b7_entry_DC61");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0x6E; S = (uint8_t)(S - 1);
b7_entry_C8E2();
S = (uint8_t)(S + 2);
nmi_pc = 0xDC6F;
nmi_poll("b7_entry_DC61");
nmi_pc = 0xDC6F;
nmi_poll("b7_entry_DC61");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDC71;
nmi_poll("b7_entry_DC61");
nmi_poll("b7_entry_DC61");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0x73; S = (uint8_t)(S - 1);
b7_entry_C959();
S = (uint8_t)(S + 2);
nmi_pc = 0xDC74;
nmi_poll("b7_entry_DC61");
nmi_pc = 0xDC74;
nmi_poll("b7_entry_DC61");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xDC77;
nmi_poll("b7_entry_DC61");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDC78;
nmi_poll("b7_entry_DC61");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDC79;
nmi_poll("b7_entry_DC61");
A = 0x6B; setZN(A);
cycles += 2;
nmi_pc = 0xDC7B;
nmi_poll("b7_entry_DC61");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDC7D;
nmi_poll("b7_entry_DC61");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xDC7F;
nmi_poll("b7_entry_DC61");
nmi_poll("b7_entry_DC61");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0x81; S = (uint8_t)(S - 1);
b7_entry_C9FF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDC82;
nmi_poll("b7_entry_DC61");
nmi_pc = 0xDC82;
nmi_poll("b7_entry_DC61");
Y = 0x0C; setZN(Y);
cycles += 2;
nmi_pc = 0xDC84;
nmi_poll("b7_entry_DC61");
A = 0xCD; setZN(A);
cycles += 2;
nmi_pc = 0xDC86;
nmi_poll("b7_entry_DC61");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDC88;
nmi_poll("b7_entry_DC61");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xDC8A;
nmi_poll("b7_entry_DC61");
nmi_poll("b7_entry_DC61");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0x8C; S = (uint8_t)(S - 1);
b7_entry_C9FF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDC8D;
nmi_poll("b7_entry_DC61");
nmi_pc = 0xDC8D;
nmi_poll("b7_entry_DC61");
A = RD(0x53); setZN(A);
cycles += 3;
nmi_pc = 0xDC8F;
nmi_poll("b7_entry_DC61");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xDC92;
nmi_poll("b7_entry_DC61");
X = (uint8_t)(X + 1); setZN(X);
cycles += 2;
nmi_pc = 0xDC93;
nmi_poll("b7_entry_DC61");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xDC95;
nmi_poll("b7_entry_DC61");
WR((uint16_t)(0x0101 + X), A);
cycles += 5;
nmi_pc = 0xDC98;
nmi_poll("b7_entry_DC61");
WR(0x0100, X);
cycles += 4;
nmi_pc = 0xDC9B;
nmi_poll("b7_entry_DC61");
X = 0x80; setZN(X);
cycles += 2;
nmi_pc = 0xDC9D;
nmi_poll("b7_entry_DC61");
nmi_poll("b7_entry_DC61");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0x9F; S = (uint8_t)(S - 1);
b7_entry_C8CB();
S = (uint8_t)(S + 2);
nmi_pc = 0xDCA0;
nmi_poll("b7_entry_DC61");
nmi_pc = 0xDCA0;
nmi_poll("b7_entry_DC61");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDCA2;
nmi_poll("b7_entry_DC61");
WR(0xF8, A);
cycles += 3;
nmi_pc = 0xDCA4;
nmi_poll("b7_entry_DC61");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDCA6;
nmi_poll("b7_entry_DC61");
nmi_poll("b7_entry_DC61");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0xA8; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xDCA9;
nmi_poll("b7_entry_DC61");
nmi_pc = 0xDCA9;
nmi_poll("b7_entry_DC61");
nmi_poll("b7_entry_DC61");
cycles += 6;
stk[S] = 0xDC; S = (uint8_t)(S - 1);
stk[S] = 0xAB; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xDCAC;
nmi_poll("b7_entry_DC61");
nmi_pc = 0xDCAC;
nmi_poll("b7_entry_DC61");
b7_LDCAC();
return;
}
static void __attribute__((used)) b7_LDCAC(void) {
nmi_pc = 0xDCAC;
nmi_poll("b7_LDCAC");
Y = RD(0x0170); setZN(Y);
cycles += 4;
nmi_pc = 0xDCAF;
nmi_poll("b7_LDCAC");
A = RD((uint16_t)(0xDCD0 + Y)); setZN(A);
cycles += 4 + ((((0xDCD0 + Y) & 0xFF00) != 0xDC00) ? 1 : 0);
nmi_pc = 0xDCB2;
nmi_poll("b7_LDCAC");
WR(0xD3, A);
cycles += 3;
nmi_pc = 0xDCB4;
nmi_poll("b7_LDCAC");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xDCB6;
nmi_poll("b7_LDCAC");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xDCB8;
nmi_poll("b7_LDCAC");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xDCBB;
nmi_poll("b7_LDCAC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDCC3(); return; }
nmi_pc = 0xDCBD;
nmi_poll("b7_LDCAC");
A = RD((uint16_t)(0xDCC9 + Y)); setZN(A);
cycles += 4 + ((((0xDCC9 + Y) & 0xFF00) != 0xDC00) ? 1 : 0);
nmi_pc = 0xDCC0;
nmi_poll("b7_LDCAC");
WR(0xB7, A);
cycles += 3;
nmi_pc = 0xDCC2;
nmi_poll("b7_LDCAC");
b7_LDCC2();
return;
}
static void __attribute__((used)) b7_LDCC2(void) {
nmi_pc = 0xDCC2;
nmi_poll("b7_LDCC2");
cycles += 6;
return;
nmi_pc = 0xDCC3;
nmi_poll("b7_LDCC2");
}
static void __attribute__((used)) b7_LDCC3(void) {
nmi_pc = 0xDCC3;
nmi_poll("b7_LDCC3");
A = RD((uint16_t)(0xDCCA + Y)); setZN(A);
cycles += 4 + ((((0xDCCA + Y) & 0xFF00) != 0xDC00) ? 1 : 0);
nmi_pc = 0xDCC6;
nmi_poll("b7_LDCC3");
WR(0xB7, A);
cycles += 3;
nmi_pc = 0xDCC8;
nmi_poll("b7_LDCC3");
cycles += 6;
return;
nmi_pc = 0xDCC9;
nmi_poll("b7_LDCC3");
}
static void __attribute__((used)) b7_entry_DCD6(void) {
nmi_pc = 0xDCD6;
nmi_poll("b7_entry_DCD6");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDCD8;
nmi_poll("b7_entry_DCD6");
WR(0xBF, A);
cycles += 3;
nmi_pc = 0xDCDA;
nmi_poll("b7_entry_DCD6");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xDCDD;
nmi_poll("b7_entry_DCD6");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDCDE;
nmi_poll("b7_entry_DCD6");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDCDF;
nmi_poll("b7_entry_DCD6");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xDCE2;
nmi_poll("b7_entry_DCD6");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDCE9(); return; }
nmi_pc = 0xDCE4;
nmi_poll("b7_entry_DCD6");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xDCE5;
nmi_poll("b7_entry_DCD6");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDCE6;
nmi_poll("b7_entry_DCD6");
{ uint8_t _m = 0x0A; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDCE8;
nmi_poll("b7_entry_DCD6");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDCE9;
nmi_poll("b7_entry_DCD6");
b7_LDCE9();
return;
}
static void __attribute__((used)) b7_LDCE9(void) {
nmi_pc = 0xDCE9;
nmi_poll("b7_LDCE9");
A = RD((uint16_t)(0xDD37 + Y)); setZN(A);
cycles += 4 + ((((0xDD37 + Y) & 0xFF00) != 0xDD00) ? 1 : 0);
nmi_pc = 0xDCEC;
nmi_poll("b7_LDCE9");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDCEE;
nmi_poll("b7_LDCE9");
A = RD((uint16_t)(0xDD38 + Y)); setZN(A);
cycles += 4 + ((((0xDD38 + Y) & 0xFF00) != 0xDD00) ? 1 : 0);
nmi_pc = 0xDCF1;
nmi_poll("b7_LDCE9");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xDCF3;
nmi_poll("b7_LDCE9");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xDCF5;
nmi_poll("b7_LDCE9");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xDCF7;
nmi_poll("b7_LDCE9");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xDCF9;
nmi_poll("b7_LDCE9");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDCFA;
nmi_poll("b7_LDCE9");
b7_LDCFA();
return;
}
static void __attribute__((used)) b7_LDCFA(void) {
b7_LDCFA_top:;
nmi_pc = 0xDCFA;
nmi_poll("b7_LDCFA");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xDCFC;
nmi_poll("b7_LDCFA");
{ uint8_t _m = RD(0x017E); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xDCFF;
nmi_poll("b7_LDCFA");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LDD0A(); return; }
nmi_pc = 0xDD01;
nmi_poll("b7_LDCFA");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDD02;
nmi_poll("b7_LDCFA");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDD03;
nmi_poll("b7_LDCFA");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDD04;
nmi_poll("b7_LDCFA");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDD05;
nmi_poll("b7_LDCFA");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDD06;
nmi_poll("b7_LDCFA");
{ uint8_t _v = (uint8_t)(RD(0x02) - 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDD08;
nmi_poll("b7_LDCFA");
cycles += 2;
nmi_pc = 0xDCFA;
if ((!(P & 0x02))) { cycles += 2; nmi_poll("b7_LDCFA"); goto b7_LDCFA_top; }
nmi_pc = 0xDD0A;
nmi_poll("b7_LDCFA");
b7_LDD0A();
return;
}
static void __attribute__((used)) b7_LDD0A(void) {
nmi_pc = 0xDD0A;
nmi_poll("b7_LDD0A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDD0B;
nmi_poll("b7_LDD0A");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xDD0D;
nmi_poll("b7_LDD0A");
WR(0x017E, A);
cycles += 4;
nmi_pc = 0xDD10;
nmi_poll("b7_LDD0A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDD11;
nmi_poll("b7_LDD0A");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xDD13;
nmi_poll("b7_LDD0A");
WR(0x0177, A);
cycles += 4;
nmi_pc = 0xDD16;
nmi_poll("b7_LDD0A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDD17;
nmi_poll("b7_LDD0A");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xDD19;
nmi_poll("b7_LDD0A");
WR(0x0500, A);
cycles += 4;
nmi_pc = 0xDD1C;
nmi_poll("b7_LDD0A");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDD1E;
nmi_poll("b7_LDD0A");
WR(0x30, A);
cycles += 3;
nmi_pc = 0xDD20;
nmi_poll("b7_LDD0A");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xDD21;
nmi_poll("b7_LDD0A");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xDD23;
nmi_poll("b7_LDD0A");
WR(0x0502, A);
cycles += 4;
nmi_pc = 0xDD26;
nmi_poll("b7_LDD0A");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDD28;
nmi_poll("b7_LDD0A");
WR(0x32, A);
cycles += 3;
nmi_pc = 0xDD2A;
nmi_poll("b7_LDD0A");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDD2C;
nmi_poll("b7_LDD0A");
WR(0x0501, A);
cycles += 4;
nmi_pc = 0xDD2F;
nmi_poll("b7_LDD0A");
WR(0x0503, A);
cycles += 4;
nmi_pc = 0xDD32;
nmi_poll("b7_LDD0A");
WR(0x31, A);
cycles += 3;
nmi_pc = 0xDD34;
nmi_poll("b7_LDD0A");
WR(0x33, A);
cycles += 3;
nmi_pc = 0xDD36;
nmi_poll("b7_LDD0A");
cycles += 6;
return;
nmi_pc = 0xDD37;
nmi_poll("b7_LDD0A");
}
static void __attribute__((used)) b7_entry_DDF3(void) {
nmi_pc = 0xDDF3;
nmi_poll("b7_entry_DDF3");
A = 0x01; setZN(A);
cycles += 2;
nmi_pc = 0xDDF5;
nmi_poll("b7_entry_DDF3");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xDDF7;
nmi_poll("b7_entry_DDF3");
nmi_poll("b7_entry_DDF3");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xF9; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDFA;
nmi_poll("b7_entry_DDF3");
nmi_pc = 0xDDFA;
nmi_poll("b7_entry_DDF3");
nmi_poll("b7_entry_DDF3");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xFC; S = (uint8_t)(S - 1);
b7_entry_C8F8();
S = (uint8_t)(S + 2);
nmi_pc = 0xDDFD;
nmi_poll("b7_entry_DDF3");
nmi_pc = 0xDDFD;
nmi_poll("b7_entry_DDF3");
nmi_poll("b7_entry_DDF3");
cycles += 6;
stk[S] = 0xDD; S = (uint8_t)(S - 1);
stk[S] = 0xFF; S = (uint8_t)(S - 1);
b7_entry_CE32();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE00;
nmi_poll("b7_entry_DDF3");
nmi_pc = 0xDE00;
nmi_poll("b7_entry_DDF3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDE02;
nmi_poll("b7_entry_DDF3");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xDE04;
nmi_poll("b7_entry_DDF3");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xDE06;
nmi_poll("b7_entry_DDF3");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xDE09;
nmi_poll("b7_entry_DDF3");
WR(0x2005, A);
cycles += 4;
nmi_pc = 0xDE0C;
nmi_poll("b7_entry_DDF3");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDE0E;
nmi_poll("b7_entry_DDF3");
WR(0x017E, A);
cycles += 4;
nmi_pc = 0xDE11;
nmi_poll("b7_entry_DDF3");
nmi_poll("b7_entry_DDF3");
cycles += 3;
b7_entry_D1E8(); return;
nmi_pc = 0xDE14;
nmi_poll("b7_entry_DDF3");
}
static void __attribute__((used)) b7_entry_DE14(void) {
nmi_pc = 0xDE14;
nmi_poll("b7_entry_DE14");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xDE16;
nmi_poll("b7_entry_DE14");
WR(0xB0, A);
cycles += 3;
nmi_pc = 0xDE18;
nmi_poll("b7_entry_DE14");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDE1A;
nmi_poll("b7_entry_DE14");
WR(0x53, A);
cycles += 3;
nmi_pc = 0xDE1C;
nmi_poll("b7_entry_DE14");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xDE1E;
nmi_poll("b7_entry_DE14");
WR(0xB1, A);
cycles += 3;
nmi_pc = 0xDE20;
nmi_poll("b7_entry_DE14");
WR(0xB2, A);
cycles += 3;
nmi_pc = 0xDE22;
nmi_poll("b7_entry_DE14");
WR(0xB3, A);
cycles += 3;
nmi_pc = 0xDE24;
nmi_poll("b7_entry_DE14");
WR(0xB4, A);
cycles += 3;
nmi_pc = 0xDE26;
nmi_poll("b7_entry_DE14");
WR(0xB5, A);
cycles += 3;
nmi_pc = 0xDE28;
nmi_poll("b7_entry_DE14");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDE2A;
nmi_poll("b7_entry_DE14");
WR(0x051A, A);
cycles += 4;
nmi_pc = 0xDE2D;
nmi_poll("b7_entry_DE14");
WR(0x051B, A);
cycles += 4;
nmi_pc = 0xDE30;
nmi_poll("b7_entry_DE14");
WR(0x051C, A);
cycles += 4;
nmi_pc = 0xDE33;
nmi_poll("b7_entry_DE14");
WR(0x051D, A);
cycles += 4;
nmi_pc = 0xDE36;
nmi_poll("b7_entry_DE14");
WR(0x051E, A);
cycles += 4;
nmi_pc = 0xDE39;
nmi_poll("b7_entry_DE14");
WR(0x051F, A);
cycles += 4;
nmi_pc = 0xDE3C;
nmi_poll("b7_entry_DE14");
cycles += 6;
return;
nmi_pc = 0xDE3D;
nmi_poll("b7_entry_DE14");
}
static void __attribute__((used)) b7_entry_DE64(void) {
nmi_pc = 0xDE64;
nmi_poll("b7_entry_DE64");
Y = 0x0E; setZN(Y);
cycles += 2;
nmi_pc = 0xDE66;
nmi_poll("b7_entry_DE64");
A = 0x0A; setZN(A);
cycles += 2;
nmi_pc = 0xDE68;
nmi_poll("b7_entry_DE64");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDE6A;
nmi_poll("b7_entry_DE64");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xDE6C;
nmi_poll("b7_entry_DE64");
nmi_poll("b7_entry_DE64");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x6E; S = (uint8_t)(S - 1);
b7_entry_C9FF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE6F;
nmi_poll("b7_entry_DE64");
nmi_pc = 0xDE6F;
nmi_poll("b7_entry_DE64");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xDE72;
nmi_poll("b7_entry_DE64");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDE74;
nmi_poll("b7_entry_DE64");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDE7A(); return; }
nmi_pc = 0xDE76;
nmi_poll("b7_entry_DE64");
Y = 0x22; setZN(Y);
cycles += 2;
nmi_pc = 0xDE78;
nmi_poll("b7_entry_DE64");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDE86(); return; }
nmi_pc = 0xDE7A;
nmi_poll("b7_entry_DE64");
b7_LDE7A();
return;
}
static void __attribute__((used)) b7_LDE7A(void) {
nmi_pc = 0xDE7A;
nmi_poll("b7_LDE7A");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDE7B;
nmi_poll("b7_LDE7A");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDE7C;
nmi_poll("b7_LDE7A");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xDE7F;
nmi_poll("b7_LDE7A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDE86(); return; }
nmi_pc = 0xDE81;
nmi_poll("b7_LDE7A");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xDE82;
nmi_poll("b7_LDE7A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDE83;
nmi_poll("b7_LDE7A");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDE85;
nmi_poll("b7_LDE7A");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDE86;
nmi_poll("b7_LDE7A");
b7_LDE86();
return;
}
static void __attribute__((used)) b7_LDE86(void) {
nmi_pc = 0xDE86;
nmi_poll("b7_LDE86");
A = 0x6B; setZN(A);
cycles += 2;
nmi_pc = 0xDE88;
nmi_poll("b7_LDE86");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDE8A;
nmi_poll("b7_LDE86");
A = 0x21; setZN(A);
cycles += 2;
nmi_pc = 0xDE8C;
nmi_poll("b7_LDE86");
nmi_poll("b7_LDE86");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x8E; S = (uint8_t)(S - 1);
b7_entry_C9FF();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE8F;
nmi_poll("b7_LDE86");
nmi_pc = 0xDE8F;
nmi_poll("b7_LDE86");
b7_LDE8F();
return;
}
static void __attribute__((used)) b7_LDE8F(void) {
b7_LDE8F_top:;
nmi_pc = 0xDE8F;
nmi_poll("b7_LDE8F");
nmi_poll("b7_LDE8F");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x91; S = (uint8_t)(S - 1);
b7_entry_C8B2();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE92;
nmi_poll("b7_LDE8F");
nmi_pc = 0xDE92;
nmi_poll("b7_LDE8F");
nmi_poll("b7_LDE8F");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x94; S = (uint8_t)(S - 1);
b7_entry_C86E();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE95;
nmi_poll("b7_LDE8F");
nmi_pc = 0xDE95;
nmi_poll("b7_LDE8F");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDE97;
nmi_poll("b7_LDE8F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDEC4(); return; }
nmi_pc = 0xDE99;
nmi_poll("b7_LDE8F");
nmi_poll("b7_LDE8F");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0x9B; S = (uint8_t)(S - 1);
b7_entry_C86E();
S = (uint8_t)(S + 2);
nmi_pc = 0xDE9C;
nmi_poll("b7_LDE8F");
nmi_pc = 0xDE9C;
nmi_poll("b7_LDE8F");
{ uint8_t _m = 0xC0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDE9E;
nmi_poll("b7_LDE8F");
cycles += 2;
nmi_pc = 0xDE8F;
if (((P & 0x02))) { cycles += 1; nmi_poll("b7_LDE8F"); goto b7_LDE8F_top; }
nmi_pc = 0xDEA0;
nmi_poll("b7_LDE8F");
{ uint8_t _v = (uint8_t)(RD(0x0170) + 1); WR(0x0170, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xDEA3;
nmi_poll("b7_LDE8F");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xDEA6;
nmi_poll("b7_LDE8F");
{ uint8_t _m = 0x05; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDEA8;
nmi_poll("b7_LDE8F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_entry_DE64(); return; }
nmi_pc = 0xDEAA;
nmi_poll("b7_LDE8F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDEAC;
nmi_poll("b7_LDE8F");
WR(0x0170, A);
cycles += 4;
nmi_pc = 0xDEAF;
nmi_poll("b7_LDE8F");
A = RD(0x0153); setZN(A);
cycles += 4;
nmi_pc = 0xDEB2;
nmi_poll("b7_LDE8F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDEBC(); return; }
nmi_pc = 0xDEB4;
nmi_poll("b7_LDE8F");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xDEB6;
nmi_poll("b7_LDE8F");
WR(0x0153, A);
cycles += 4;
nmi_pc = 0xDEB9;
nmi_poll("b7_LDE8F");
nmi_poll("b7_LDE8F");
cycles += 3;
b7_entry_DE64(); return;
nmi_pc = 0xDEBC;
nmi_poll("b7_LDE8F");
}
static void __attribute__((used)) b7_LDEBC(void) {
nmi_pc = 0xDEBC;
nmi_poll("b7_LDEBC");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDEBE;
nmi_poll("b7_LDEBC");
WR(0x0153, A);
cycles += 4;
nmi_pc = 0xDEC1;
nmi_poll("b7_LDEBC");
nmi_poll("b7_LDEBC");
cycles += 3;
b7_entry_DE64(); return;
nmi_pc = 0xDEC4;
nmi_poll("b7_LDEBC");
}
static void __attribute__((used)) b7_LDEC4(void) {
nmi_pc = 0xDEC4;
nmi_poll("b7_LDEC4");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xDEC6;
nmi_poll("b7_LDEC4");
nmi_poll("b7_LDEC4");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xC8; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xDEC9;
nmi_poll("b7_LDEC4");
nmi_pc = 0xDEC9;
nmi_poll("b7_LDEC4");
nmi_poll("b7_LDEC4");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xCB; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xDECC;
nmi_poll("b7_LDEC4");
nmi_pc = 0xDECC;
nmi_poll("b7_LDEC4");
cycles += 6;
return;
nmi_pc = 0xDECD;
nmi_poll("b7_LDEC4");
}
static void __attribute__((used)) b7_entry_DECD(void) {
nmi_pc = 0xDECD;
nmi_poll("b7_entry_DECD");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xDECF;
nmi_poll("b7_entry_DECD");
nmi_poll("b7_entry_DECD");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xD1; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xDED2;
nmi_poll("b7_entry_DECD");
nmi_pc = 0xDED2;
nmi_poll("b7_entry_DECD");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDED4;
nmi_poll("b7_entry_DECD");
WR(0x017B, A);
cycles += 4;
nmi_pc = 0xDED7;
nmi_poll("b7_entry_DECD");
nmi_poll("b7_entry_DECD");
cycles += 6;
stk[S] = 0xDE; S = (uint8_t)(S - 1);
stk[S] = 0xD9; S = (uint8_t)(S - 1);
b7_entry_DEDD();
S = (uint8_t)(S + 2);
nmi_pc = 0xDEDA;
nmi_poll("b7_entry_DECD");
nmi_pc = 0xDEDA;
nmi_poll("b7_entry_DECD");
nmi_poll("b7_entry_DECD");
cycles += 3;
b7_entry_DF48(); return;
nmi_pc = 0xDEDD;
nmi_poll("b7_entry_DECD");
}
static void __attribute__((used)) b7_entry_DEDD(void) {
nmi_pc = 0xDEDD;
nmi_poll("b7_entry_DEDD");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xDEDF;
nmi_poll("b7_entry_DEDD");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDEE1;
nmi_poll("b7_entry_DEDD");
A = RD(0x34); setZN(A);
cycles += 3;
nmi_pc = 0xDEE3;
nmi_poll("b7_entry_DEDD");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDEE4;
nmi_poll("b7_entry_DEDD");
{ uint8_t _m = RD(0x31); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDEE6;
nmi_poll("b7_entry_DEDD");
WR(0x31, A);
cycles += 3;
nmi_pc = 0xDEE8;
nmi_poll("b7_entry_DEDD");
A = RD(0x34); setZN(A);
cycles += 3;
nmi_pc = 0xDEEA;
nmi_poll("b7_entry_DEDD");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LDEF0(); return; }
nmi_pc = 0xDEEC;
nmi_poll("b7_entry_DEDD");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDEEE;
nmi_poll("b7_entry_DEDD");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDEF2(); return; }
nmi_pc = 0xDEF0;
nmi_poll("b7_entry_DEDD");
b7_LDEF0();
return;
}
static void __attribute__((used)) b7_LDEF0(void) {
nmi_pc = 0xDEF0;
nmi_poll("b7_LDEF0");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xDEF2;
nmi_poll("b7_LDEF0");
b7_LDEF2();
return;
}
static void __attribute__((used)) b7_LDEF2(void) {
nmi_pc = 0xDEF2;
nmi_poll("b7_LDEF2");
{ uint8_t _m = RD(0x30); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDEF4;
nmi_poll("b7_LDEF2");
WR(0x30, A);
cycles += 3;
nmi_pc = 0xDEF6;
nmi_poll("b7_LDEF2");
A = RD(0x34); setZN(A);
cycles += 3;
nmi_pc = 0xDEF8;
nmi_poll("b7_LDEF2");
cycles += 2;
if ((!(P & 0x80))) { cycles += 2; b7_LDF06(); return; }
nmi_pc = 0xDEFA;
nmi_poll("b7_LDEF2");
A = RD(0x31); setZN(A);
cycles += 3;
nmi_pc = 0xDEFC;
nmi_poll("b7_LDEF2");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDEFD;
nmi_poll("b7_LDEF2");
{ uint8_t _m = 0xE0; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDEFF;
nmi_poll("b7_LDEF2");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xDF01;
nmi_poll("b7_LDEF2");
{ uint8_t _m = RD(0x30); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDF03;
nmi_poll("b7_LDEF2");
nmi_poll("b7_LDEF2");
cycles += 3;
b7_entry_DF08(); return;
nmi_pc = 0xDF06;
nmi_poll("b7_LDEF2");
}
static void __attribute__((used)) b7_LDF06(void) {
nmi_pc = 0xDF06;
nmi_poll("b7_LDF06");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xDF08;
nmi_poll("b7_LDF06");
b7_entry_DF08();
return;
}
static void __attribute__((used)) b7_entry_DF08(void) {
nmi_pc = 0xDF08;
nmi_poll("b7_entry_DF08");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF0A;
nmi_poll("b7_entry_DF08");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xDF0C;
nmi_poll("b7_entry_DF08");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xDF0E;
nmi_poll("b7_entry_DF08");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF10;
nmi_poll("b7_entry_DF08");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xDF12;
nmi_poll("b7_entry_DF08");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDF17(); return; }
nmi_pc = 0xDF14;
nmi_poll("b7_entry_DF08");
nmi_poll("b7_entry_DF08");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0x16; S = (uint8_t)(S - 1);
b7_entry_DFB5();
S = (uint8_t)(S + 2);
nmi_pc = 0xDF17;
nmi_poll("b7_entry_DF08");
nmi_pc = 0xDF17;
nmi_poll("b7_entry_DF08");
b7_LDF17();
return;
}
static void __attribute__((used)) b7_LDF17(void) {
nmi_pc = 0xDF17;
nmi_poll("b7_LDF17");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xDF19;
nmi_poll("b7_LDF17");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDF1B;
nmi_poll("b7_LDF17");
A = RD(0x31); setZN(A);
cycles += 3;
nmi_pc = 0xDF1D;
nmi_poll("b7_LDF17");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF1F;
nmi_poll("b7_LDF17");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xDF20;
nmi_poll("b7_LDF17");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF22;
nmi_poll("b7_LDF17");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xDF23;
nmi_poll("b7_LDF17");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF25;
nmi_poll("b7_LDF17");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xDF26;
nmi_poll("b7_LDF17");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF28;
nmi_poll("b7_LDF17");
{ uint8_t _c = (uint8_t)((P & 1) << 7); P = (uint8_t)((P & 0xFE) | (A & 1)); A = (uint8_t)(_c | (A >> 1)); setZN(A); }
cycles += 2;
nmi_pc = 0xDF29;
nmi_poll("b7_LDF17");
WR(0xFD, A);
cycles += 3;
nmi_pc = 0xDF2B;
nmi_poll("b7_LDF17");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xDF2D;
nmi_poll("b7_LDF17");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF2F;
nmi_poll("b7_LDF17");
{ uint8_t _m = RD(0x0000); A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 3;
nmi_pc = 0xDF31;
nmi_poll("b7_LDF17");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF33;
nmi_poll("b7_LDF17");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDF47(); return; }
nmi_pc = 0xDF35;
nmi_poll("b7_LDF17");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xDF37;
nmi_poll("b7_LDF17");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF39;
nmi_poll("b7_LDF17");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDF41(); return; }
nmi_pc = 0xDF3B;
nmi_poll("b7_LDF17");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xDF3D;
nmi_poll("b7_LDF17");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF3F;
nmi_poll("b7_LDF17");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDF45(); return; }
nmi_pc = 0xDF41;
nmi_poll("b7_LDF17");
b7_LDF41();
return;
}
static void __attribute__((used)) b7_LDF41(void) {
nmi_pc = 0xDF41;
nmi_poll("b7_LDF41");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xDF43;
nmi_poll("b7_LDF41");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF45;
nmi_poll("b7_LDF41");
b7_LDF45();
return;
}
static void __attribute__((used)) b7_LDF45(void) {
nmi_pc = 0xDF45;
nmi_poll("b7_LDF45");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xDF47;
nmi_poll("b7_LDF45");
b7_LDF47();
return;
}
static void __attribute__((used)) b7_LDF47(void) {
nmi_pc = 0xDF47;
nmi_poll("b7_LDF47");
cycles += 6;
return;
nmi_pc = 0xDF48;
nmi_poll("b7_LDF47");
}
static void __attribute__((used)) b7_entry_DF48(void) {
nmi_pc = 0xDF48;
nmi_poll("b7_entry_DF48");
A = RD(0x35); setZN(A);
cycles += 3;
nmi_pc = 0xDF4A;
nmi_poll("b7_entry_DF48");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDF8E(); return; }
nmi_pc = 0xDF4C;
nmi_poll("b7_entry_DF48");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDF4D;
nmi_poll("b7_entry_DF48");
{ uint8_t _m = RD(0x33); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDF4F;
nmi_poll("b7_entry_DF48");
WR(0x33, A);
cycles += 3;
nmi_pc = 0xDF51;
nmi_poll("b7_entry_DF48");
A = RD(0x35); setZN(A);
cycles += 3;
nmi_pc = 0xDF53;
nmi_poll("b7_entry_DF48");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LDF59(); return; }
nmi_pc = 0xDF55;
nmi_poll("b7_entry_DF48");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xDF57;
nmi_poll("b7_entry_DF48");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDF5B(); return; }
nmi_pc = 0xDF59;
nmi_poll("b7_entry_DF48");
b7_LDF59();
return;
}
static void __attribute__((used)) b7_LDF59(void) {
nmi_pc = 0xDF59;
nmi_poll("b7_LDF59");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xDF5B;
nmi_poll("b7_LDF59");
b7_LDF5B();
return;
}
static void __attribute__((used)) b7_LDF5B(void) {
nmi_pc = 0xDF5B;
nmi_poll("b7_LDF5B");
{ uint8_t _m = RD(0x32); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDF5D;
nmi_poll("b7_LDF5B");
WR(0x32, A);
cycles += 3;
nmi_pc = 0xDF5F;
nmi_poll("b7_LDF5B");
A = RD(0x35); setZN(A);
cycles += 3;
nmi_pc = 0xDF61;
nmi_poll("b7_LDF5B");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LDF8F(); return; }
nmi_pc = 0xDF63;
nmi_poll("b7_LDF5B");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xDF65;
nmi_poll("b7_LDF5B");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF67;
nmi_poll("b7_LDF5B");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDF69;
nmi_poll("b7_LDF5B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDF7A(); return; }
nmi_pc = 0xDF6B;
nmi_poll("b7_LDF5B");
nmi_poll("b7_LDF5B");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0x6D; S = (uint8_t)(S - 1);
b7_entry_E06D();
S = (uint8_t)(S + 2);
nmi_pc = 0xDF6E;
nmi_poll("b7_LDF5B");
nmi_pc = 0xDF6E;
nmi_poll("b7_LDF5B");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xDF70;
nmi_poll("b7_LDF5B");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF72;
nmi_poll("b7_LDF5B");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDF73;
nmi_poll("b7_LDF5B");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDF75;
nmi_poll("b7_LDF5B");
WR(0x32, A);
cycles += 3;
nmi_pc = 0xDF77;
nmi_poll("b7_LDF5B");
b7_LDF77();
return;
}
static void __attribute__((used)) b7_LDF77(void) {
nmi_pc = 0xDF77;
nmi_poll("b7_LDF77");
nmi_poll("b7_LDF77");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0x79; S = (uint8_t)(S - 1);
b7_entry_DFB5();
S = (uint8_t)(S + 2);
nmi_pc = 0xDF7A;
nmi_poll("b7_LDF77");
nmi_pc = 0xDF7A;
nmi_poll("b7_LDF77");
b7_LDF7A();
return;
}
static void __attribute__((used)) b7_LDF7A(void) {
nmi_pc = 0xDF7A;
nmi_poll("b7_LDF7A");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0xDF7C;
nmi_poll("b7_LDF7A");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDF7E;
nmi_poll("b7_LDF7A");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xDF80;
nmi_poll("b7_LDF7A");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF82;
nmi_poll("b7_LDF7A");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xDF83;
nmi_poll("b7_LDF7A");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF85;
nmi_poll("b7_LDF7A");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xDF86;
nmi_poll("b7_LDF7A");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF88;
nmi_poll("b7_LDF7A");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xDF89;
nmi_poll("b7_LDF7A");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v >> 7)); _v = (uint8_t)(_v << 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDF8B;
nmi_poll("b7_LDF7A");
{ uint8_t _c = (uint8_t)(P & 1); P = (uint8_t)((P & 0xFE) | (A >> 7)); A = (uint8_t)((A << 1) | _c); setZN(A); }
cycles += 2;
nmi_pc = 0xDF8C;
nmi_poll("b7_LDF7A");
WR(0xFC, A);
cycles += 3;
nmi_pc = 0xDF8E;
nmi_poll("b7_LDF7A");
b7_LDF8E();
return;
}
static void __attribute__((used)) b7_LDF8E(void) {
nmi_pc = 0xDF8E;
nmi_poll("b7_LDF8E");
cycles += 6;
return;
nmi_pc = 0xDF8F;
nmi_poll("b7_LDF8E");
}
static void __attribute__((used)) b7_LDF8F(void) {
nmi_pc = 0xDF8F;
nmi_poll("b7_LDF8F");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xDF91;
nmi_poll("b7_LDF8F");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF93;
nmi_poll("b7_LDF8F");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDF95;
nmi_poll("b7_LDF8F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDFA4(); return; }
nmi_pc = 0xDF97;
nmi_poll("b7_LDF8F");
nmi_poll("b7_LDF8F");
cycles += 6;
stk[S] = 0xDF; S = (uint8_t)(S - 1);
stk[S] = 0x99; S = (uint8_t)(S - 1);
b7_entry_E0D6();
S = (uint8_t)(S + 2);
nmi_pc = 0xDF9A;
nmi_poll("b7_LDF8F");
nmi_pc = 0xDF9A;
nmi_poll("b7_LDF8F");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xDF9C;
nmi_poll("b7_LDF8F");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDF9E;
nmi_poll("b7_LDF8F");
{ uint8_t _m = 0x0E; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDFA0;
nmi_poll("b7_LDF8F");
WR(0x32, A);
cycles += 3;
nmi_pc = 0xDFA2;
nmi_poll("b7_LDF8F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDF7A(); return; }
nmi_pc = 0xDFA4;
nmi_poll("b7_LDF8F");
b7_LDFA4();
return;
}
static void __attribute__((used)) b7_LDFA4(void) {
nmi_pc = 0xDFA4;
nmi_poll("b7_LDFA4");
A = RD(0x33); setZN(A);
cycles += 3;
nmi_pc = 0xDFA6;
nmi_poll("b7_LDFA4");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xDFA7;
nmi_poll("b7_LDFA4");
{ uint8_t _m = RD(0x35); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xDFA9;
nmi_poll("b7_LDFA4");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xDFAB;
nmi_poll("b7_LDFA4");
{ uint8_t _m = 0xFF; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xDFAD;
nmi_poll("b7_LDFA4");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDFAF;
nmi_poll("b7_LDFA4");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDFB1;
nmi_poll("b7_LDFA4");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDF7A(); return; }
nmi_pc = 0xDFB3;
nmi_poll("b7_LDFA4");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDF77(); return; }
nmi_pc = 0xDFB5;
nmi_poll("b7_LDFA4");
b7_entry_DFB5();
return;
}
static void __attribute__((used)) b7_entry_DFB5(void) {
nmi_pc = 0xDFB5;
nmi_poll("b7_entry_DFB5");
A = RD(0x017B); setZN(A);
cycles += 4;
nmi_pc = 0xDFB8;
nmi_poll("b7_entry_DFB5");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LDFEA(); return; }
nmi_pc = 0xDFBA;
nmi_poll("b7_entry_DFB5");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xDFBC;
nmi_poll("b7_entry_DFB5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFBD;
nmi_poll("b7_entry_DFB5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFBE;
nmi_poll("b7_entry_DFB5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFBF;
nmi_poll("b7_entry_DFB5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFC0;
nmi_poll("b7_entry_DFB5");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDFC2;
nmi_poll("b7_entry_DFB5");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xDFC4;
nmi_poll("b7_entry_DFB5");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDFC6;
nmi_poll("b7_entry_DFB5");
{ uint8_t _m = RD(0x0000); A = (uint8_t)(A | _m); setZN(A); }
cycles += 3;
nmi_pc = 0xDFC8;
nmi_poll("b7_entry_DFB5");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xDFCA;
nmi_poll("b7_entry_DFB5");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDFCC;
nmi_poll("b7_entry_DFB5");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xDFCD;
nmi_poll("b7_entry_DFB5");
{ uint8_t _v = RD(0x0000); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x0000, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xDFCF;
nmi_poll("b7_entry_DFB5");
Y = RD(0x0000); setZN(Y);
cycles += 3;
nmi_pc = 0xDFD1;
nmi_poll("b7_entry_DFB5");
{ _cycpp = (uint16_t)(RD(0x54) | ((uint16_t)RD((uint16_t)(((0x54) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xDFD3;
nmi_poll("b7_entry_DFB5");
{ uint8_t _m = RD((uint16_t)(0xE06B + X)); A = (uint8_t)(A & _m); setZN(A); }
cycles += 4 + ((((0xE06B + X) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xDFD6;
nmi_poll("b7_entry_DFB5");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDFD8;
nmi_poll("b7_entry_DFB5");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDFDE(); return; }
nmi_pc = 0xDFDA;
nmi_poll("b7_entry_DFB5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFDB;
nmi_poll("b7_entry_DFB5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFDC;
nmi_poll("b7_entry_DFB5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFDD;
nmi_poll("b7_entry_DFB5");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFDE;
nmi_poll("b7_entry_DFB5");
b7_LDFDE();
return;
}
static void __attribute__((used)) b7_LDFDE(void) {
nmi_pc = 0xDFDE;
nmi_poll("b7_LDFDE");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDFE0;
nmi_poll("b7_LDFDE");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xDFE2;
nmi_poll("b7_LDFDE");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LDFEB(); return; }
nmi_pc = 0xDFE4;
nmi_poll("b7_LDFDE");
WR(0x0177, A);
cycles += 4;
nmi_pc = 0xDFE7;
nmi_poll("b7_LDFDE");
{ uint8_t _v = (uint8_t)(RD(0x017E) + 1); WR(0x017E, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xDFEA;
nmi_poll("b7_LDFDE");
b7_LDFEA();
return;
}
static void __attribute__((used)) b7_LDFEA(void) {
nmi_pc = 0xDFEA;
nmi_poll("b7_LDFEA");
cycles += 6;
return;
nmi_pc = 0xDFEB;
nmi_poll("b7_LDFEA");
}
static void __attribute__((used)) b7_LDFEB(void) {
nmi_pc = 0xDFEB;
nmi_poll("b7_LDFEB");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xDFEE;
nmi_poll("b7_LDFEB");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xDFEF;
nmi_poll("b7_LDFEB");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xDFF0;
nmi_poll("b7_LDFEB");
A = RD(0x30); setZN(A);
cycles += 3;
nmi_pc = 0xDFF2;
nmi_poll("b7_LDFEB");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDFF4;
nmi_poll("b7_LDFEB");
{ uint8_t _m = RD((uint16_t)(0xE061 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xE061 + Y) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xDFF7;
nmi_poll("b7_LDFEB");
WR(0x30, A);
cycles += 3;
nmi_pc = 0xDFF9;
nmi_poll("b7_LDFEB");
A = RD(0x32); setZN(A);
cycles += 3;
nmi_pc = 0xDFFB;
nmi_poll("b7_LDFEB");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xDFFD;
nmi_poll("b7_LDFEB");
{ uint8_t _m = RD((uint16_t)(0xE062 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xE062 + Y) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xE000;
nmi_poll("b7_LDFEB");
WR(0x32, A);
cycles += 3;
nmi_pc = 0xE002;
nmi_poll("b7_LDFEB");
A = RD(0x0500); setZN(A);
cycles += 4;
nmi_pc = 0xE005;
nmi_poll("b7_LDFEB");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE007;
nmi_poll("b7_LDFEB");
{ uint8_t _m = RD((uint16_t)(0xE061 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xE061 + Y) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xE00A;
nmi_poll("b7_LDFEB");
WR(0x0500, A);
cycles += 4;
nmi_pc = 0xE00D;
nmi_poll("b7_LDFEB");
A = RD(0x0502); setZN(A);
cycles += 4;
nmi_pc = 0xE010;
nmi_poll("b7_LDFEB");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE012;
nmi_poll("b7_LDFEB");
{ uint8_t _m = RD((uint16_t)(0xE062 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xE062 + Y) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xE015;
nmi_poll("b7_LDFEB");
WR(0x0502, A);
cycles += 4;
nmi_pc = 0xE018;
nmi_poll("b7_LDFEB");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE01A;
nmi_poll("b7_LDFEB");
b7_LE01A();
return;
}
static void __attribute__((used)) b7_LE01A(void) {
nmi_pc = 0xE01A;
nmi_poll("b7_LE01A");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE01D;
nmi_poll("b7_LE01A");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE035(); return; }
nmi_pc = 0xE01F;
nmi_poll("b7_LE01A");
A = RD((uint16_t)(0x0300 + X)); setZN(A);
cycles += 4 + ((((0x300 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE022;
nmi_poll("b7_LE01A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE024;
nmi_poll("b7_LE01A");
{ uint8_t _m = RD((uint16_t)(0xE061 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xE061 + Y) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xE027;
nmi_poll("b7_LE01A");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xE02A;
nmi_poll("b7_LE01A");
A = RD((uint16_t)(0x0302 + X)); setZN(A);
cycles += 4 + ((((0x302 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE02D;
nmi_poll("b7_LE01A");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE02F;
nmi_poll("b7_LE01A");
{ uint8_t _m = RD((uint16_t)(0xE062 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xE062 + Y) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xE032;
nmi_poll("b7_LE01A");
WR((uint16_t)(0x0302 + X), A);
cycles += 5;
nmi_pc = 0xE035;
nmi_poll("b7_LE01A");
b7_LE035();
return;
}
static void __attribute__((used)) b7_LE035(void) {
nmi_pc = 0xE035;
nmi_poll("b7_LE035");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xE036;
nmi_poll("b7_LE035");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE037;
nmi_poll("b7_LE035");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE039;
nmi_poll("b7_LE035");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE03A;
nmi_poll("b7_LE035");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE01A(); return; }
nmi_pc = 0xE03C;
nmi_poll("b7_LE035");
b7_LE03C();
return;
}
static void __attribute__((used)) b7_LE03C(void) {
nmi_pc = 0xE03C;
nmi_poll("b7_LE03C");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE03F;
nmi_poll("b7_LE03C");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE057(); return; }
nmi_pc = 0xE041;
nmi_poll("b7_LE03C");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE044;
nmi_poll("b7_LE03C");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE046;
nmi_poll("b7_LE03C");
{ uint8_t _m = RD((uint16_t)(0xE061 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xE061 + Y) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xE049;
nmi_poll("b7_LE03C");
WR((uint16_t)(0x0400 + X), A);
cycles += 5;
nmi_pc = 0xE04C;
nmi_poll("b7_LE03C");
A = RD((uint16_t)(0x0402 + X)); setZN(A);
cycles += 4 + ((((0x402 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE04F;
nmi_poll("b7_LE03C");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE051;
nmi_poll("b7_LE03C");
{ uint8_t _m = RD((uint16_t)(0xE062 + Y)); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4 + ((((0xE062 + Y) & 0xFF00) != 0xE000) ? 1 : 0);
nmi_pc = 0xE054;
nmi_poll("b7_LE03C");
WR((uint16_t)(0x0402 + X), A);
cycles += 5;
nmi_pc = 0xE057;
nmi_poll("b7_LE03C");
b7_LE057();
return;
}
static void __attribute__((used)) b7_LE057(void) {
nmi_pc = 0xE057;
nmi_poll("b7_LE057");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xE058;
nmi_poll("b7_LE057");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE059;
nmi_poll("b7_LE057");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE05B;
nmi_poll("b7_LE057");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE05C;
nmi_poll("b7_LE057");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE03C(); return; }
nmi_pc = 0xE05E;
nmi_poll("b7_LE057");
nmi_poll("b7_LE057");
cycles += 3;
b7_entry_DFB5(); return;
nmi_pc = 0xE061;
nmi_poll("b7_LE057");
}
static void __attribute__((used)) b7_entry_E06D(void) {
nmi_pc = 0xE06D;
nmi_poll("b7_entry_E06D");
A = RD(0x017B); setZN(A);
cycles += 4;
nmi_pc = 0xE070;
nmi_poll("b7_entry_E06D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE0D5(); return; }
nmi_pc = 0xE072;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0502) + 1); WR(0x0502, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE075;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0302) + 1); WR(0x0302, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE078;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0312) + 1); WR(0x0312, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE07B;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0322) + 1); WR(0x0322, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE07E;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0332) + 1); WR(0x0332, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE081;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0342) + 1); WR(0x0342, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE084;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0352) + 1); WR(0x0352, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE087;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0362) + 1); WR(0x0362, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE08A;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0372) + 1); WR(0x0372, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE08D;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0382) + 1); WR(0x0382, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE090;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0392) + 1); WR(0x0392, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE093;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x03A2) + 1); WR(0x03A2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE096;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x03B2) + 1); WR(0x03B2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE099;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x03C2) + 1); WR(0x03C2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE09C;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x03D2) + 1); WR(0x03D2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE09F;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x03E2) + 1); WR(0x03E2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0A2;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x03F2) + 1); WR(0x03F2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0A5;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0402) + 1); WR(0x0402, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0A8;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0412) + 1); WR(0x0412, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0AB;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0422) + 1); WR(0x0422, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0AE;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0432) + 1); WR(0x0432, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0B1;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0442) + 1); WR(0x0442, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0B4;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0452) + 1); WR(0x0452, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0B7;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0462) + 1); WR(0x0462, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0BA;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0472) + 1); WR(0x0472, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0BD;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0482) + 1); WR(0x0482, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0C0;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x0492) + 1); WR(0x0492, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0C3;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x04A2) + 1); WR(0x04A2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0C6;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x04B2) + 1); WR(0x04B2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0C9;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x04C2) + 1); WR(0x04C2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0CC;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x04D2) + 1); WR(0x04D2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0CF;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x04E2) + 1); WR(0x04E2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0D2;
nmi_poll("b7_entry_E06D");
{ uint8_t _v = (uint8_t)(RD(0x04F2) + 1); WR(0x04F2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0D5;
nmi_poll("b7_entry_E06D");
b7_LE0D5();
return;
}
static void __attribute__((used)) b7_LE0D5(void) {
nmi_pc = 0xE0D5;
nmi_poll("b7_LE0D5");
cycles += 6;
return;
nmi_pc = 0xE0D6;
nmi_poll("b7_LE0D5");
}
static void __attribute__((used)) b7_entry_E0D6(void) {
nmi_pc = 0xE0D6;
nmi_poll("b7_entry_E0D6");
A = RD(0x017B); setZN(A);
cycles += 4;
nmi_pc = 0xE0D9;
nmi_poll("b7_entry_E0D6");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE13E(); return; }
nmi_pc = 0xE0DB;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0502) - 1); WR(0x0502, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0DE;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0302) - 1); WR(0x0302, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0E1;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0312) - 1); WR(0x0312, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0E4;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0322) - 1); WR(0x0322, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0E7;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0332) - 1); WR(0x0332, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0EA;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0342) - 1); WR(0x0342, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0ED;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0352) - 1); WR(0x0352, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0F0;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0362) - 1); WR(0x0362, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0F3;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0372) - 1); WR(0x0372, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0F6;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0382) - 1); WR(0x0382, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0F9;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0392) - 1); WR(0x0392, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0FC;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x03A2) - 1); WR(0x03A2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE0FF;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x03B2) - 1); WR(0x03B2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE102;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x03C2) - 1); WR(0x03C2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE105;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x03D2) - 1); WR(0x03D2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE108;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x03E2) - 1); WR(0x03E2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE10B;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x03F2) - 1); WR(0x03F2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE10E;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0402) - 1); WR(0x0402, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE111;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0412) - 1); WR(0x0412, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE114;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0422) - 1); WR(0x0422, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE117;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0432) - 1); WR(0x0432, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE11A;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0442) - 1); WR(0x0442, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE11D;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0452) - 1); WR(0x0452, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE120;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0462) - 1); WR(0x0462, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE123;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0472) - 1); WR(0x0472, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE126;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0482) - 1); WR(0x0482, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE129;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x0492) - 1); WR(0x0492, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE12C;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x04A2) - 1); WR(0x04A2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE12F;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x04B2) - 1); WR(0x04B2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE132;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x04C2) - 1); WR(0x04C2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE135;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x04D2) - 1); WR(0x04D2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE138;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x04E2) - 1); WR(0x04E2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE13B;
nmi_poll("b7_entry_E0D6");
{ uint8_t _v = (uint8_t)(RD(0x04F2) - 1); WR(0x04F2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE13E;
nmi_poll("b7_entry_E0D6");
b7_LE13E();
return;
}
static void __attribute__((used)) b7_LE13E(void) {
nmi_pc = 0xE13E;
nmi_poll("b7_LE13E");
cycles += 6;
return;
nmi_pc = 0xE13F;
nmi_poll("b7_LE13E");
}
static void __attribute__((used)) b7_entry_E13F(void) {
nmi_pc = 0xE13F;
nmi_poll("b7_entry_E13F");
A = RD(0xD7); setZN(A);
cycles += 3;
nmi_pc = 0xE141;
nmi_poll("b7_entry_E13F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE14B(); return; }
nmi_pc = 0xE143;
nmi_poll("b7_entry_E13F");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xE145;
nmi_poll("b7_entry_E13F");
nmi_poll("b7_entry_E13F");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x47; S = (uint8_t)(S - 1);
b7_entry_C906();
S = (uint8_t)(S + 2);
nmi_pc = 0xE148;
nmi_poll("b7_entry_E13F");
nmi_pc = 0xE148;
nmi_poll("b7_entry_E13F");
nmi_poll("b7_entry_E13F");
cycles += 3;
b7_entry_E150(); return;
nmi_pc = 0xE14B;
nmi_poll("b7_entry_E13F");
}
static void __attribute__((used)) b7_LE14B(void) {
nmi_pc = 0xE14B;
nmi_poll("b7_LE14B");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xE14D;
nmi_poll("b7_LE14B");
nmi_poll("b7_LE14B");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x4F; S = (uint8_t)(S - 1);
b7_LCC97();
S = (uint8_t)(S + 2);
nmi_pc = 0xE150;
nmi_poll("b7_LE14B");
nmi_pc = 0xE150;
nmi_poll("b7_LE14B");
b7_entry_E150();
return;
}
static void __attribute__((used)) b7_entry_E150(void) {
nmi_pc = 0xE150;
nmi_poll("b7_entry_E150");
nmi_poll("b7_entry_E150");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x52; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xE153;
nmi_poll("b7_entry_E150");
nmi_pc = 0xE153;
nmi_poll("b7_entry_E150");
b7_entry_E153();
return;
}
static void __attribute__((used)) b7_entry_E153(void) {
nmi_pc = 0xE153;
nmi_poll("b7_entry_E153");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xE155;
nmi_poll("b7_entry_E153");
nmi_poll("b7_entry_E153");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x57; S = (uint8_t)(S - 1);
b7_LC70D();
S = (uint8_t)(S + 2);
nmi_pc = 0xE158;
nmi_poll("b7_entry_E153");
nmi_pc = 0xE158;
nmi_poll("b7_entry_E153");
A = 0x10; setZN(A);
cycles += 2;
nmi_pc = 0xE15A;
nmi_poll("b7_entry_E153");
WR(0x0153, A);
cycles += 4;
nmi_pc = 0xE15D;
nmi_poll("b7_entry_E153");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE15F;
nmi_poll("b7_entry_E153");
WR(0x0177, A);
cycles += 4;
nmi_pc = 0xE162;
nmi_poll("b7_entry_E153");
WR(0x30, A);
cycles += 3;
nmi_pc = 0xE164;
nmi_poll("b7_entry_E153");
WR(0x31, A);
cycles += 3;
nmi_pc = 0xE166;
nmi_poll("b7_entry_E153");
WR(0x32, A);
cycles += 3;
nmi_pc = 0xE168;
nmi_poll("b7_entry_E153");
WR(0x33, A);
cycles += 3;
nmi_pc = 0xE16A;
nmi_poll("b7_entry_E153");
WR(0x0501, A);
cycles += 4;
nmi_pc = 0xE16D;
nmi_poll("b7_entry_E153");
WR(0x0503, A);
cycles += 4;
nmi_pc = 0xE170;
nmi_poll("b7_entry_E153");
WR(0x017E, A);
cycles += 4;
nmi_pc = 0xE173;
nmi_poll("b7_entry_E153");
A = RD(0x0500); setZN(A);
cycles += 4;
nmi_pc = 0xE176;
nmi_poll("b7_entry_E153");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE178;
nmi_poll("b7_entry_E153");
WR(0x0500, A);
cycles += 4;
nmi_pc = 0xE17B;
nmi_poll("b7_entry_E153");
A = RD(0x0502); setZN(A);
cycles += 4;
nmi_pc = 0xE17E;
nmi_poll("b7_entry_E153");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE180;
nmi_poll("b7_entry_E153");
WR(0x0502, A);
cycles += 4;
nmi_pc = 0xE183;
nmi_poll("b7_entry_E153");
nmi_poll("b7_entry_E153");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x85; S = (uint8_t)(S - 1);
b7_entry_D1E8();
S = (uint8_t)(S + 2);
nmi_pc = 0xE186;
nmi_poll("b7_entry_E153");
nmi_pc = 0xE186;
nmi_poll("b7_entry_E153");
A = RD(0xFF); setZN(A);
cycles += 3;
nmi_pc = 0xE188;
nmi_poll("b7_entry_E153");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE18A;
nmi_poll("b7_entry_E153");
WR(0xFF, A);
cycles += 3;
nmi_pc = 0xE18C;
nmi_poll("b7_entry_E153");
A = 0x06; setZN(A);
cycles += 2;
nmi_pc = 0xE18E;
nmi_poll("b7_entry_E153");
nmi_poll("b7_entry_E153");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x90; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xE191;
nmi_poll("b7_entry_E153");
nmi_pc = 0xE191;
nmi_poll("b7_entry_E153");
A = RD(0x0170); setZN(A);
cycles += 4;
nmi_pc = 0xE194;
nmi_poll("b7_entry_E153");
nmi_poll("b7_entry_E153");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0x96; S = (uint8_t)(S - 1);
b7_LA66D();
S = (uint8_t)(S + 2);
nmi_pc = 0xE197;
nmi_poll("b7_entry_E153");
nmi_pc = 0xE197;
nmi_poll("b7_entry_E153");
A = 0x0A; setZN(A);
cycles += 2;
nmi_pc = 0xE199;
nmi_poll("b7_entry_E153");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xE19B;
nmi_poll("b7_entry_E153");
A = 0x03; setZN(A);
cycles += 2;
nmi_pc = 0xE19D;
nmi_poll("b7_entry_E153");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xE19F;
nmi_poll("b7_entry_E153");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE1A0;
nmi_poll("b7_entry_E153");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE1A1;
nmi_poll("b7_entry_E153");
nmi_poll("b7_entry_E153");
cycles += 3;
b7_entry_C0B9(); return;
nmi_pc = 0xE1A4;
nmi_poll("b7_entry_E153");
}
static void __attribute__((used)) b7_entry_E1A4(void) {
nmi_pc = 0xE1A4;
nmi_poll("b7_entry_E1A4");
nmi_poll("b7_entry_E1A4");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xA6; S = (uint8_t)(S - 1);
b7_entry_E20E();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1A7;
nmi_poll("b7_entry_E1A4");
nmi_pc = 0xE1A7;
nmi_poll("b7_entry_E1A4");
nmi_poll("b7_entry_E1A4");
cycles += 3;
b7_entry_E22F(); return;
nmi_pc = 0xE1AA;
nmi_poll("b7_entry_E1A4");
}
static void __attribute__((used)) b7_entry_E1AA(void) {
nmi_pc = 0xE1AA;
nmi_poll("b7_entry_E1AA");
nmi_poll("b7_entry_E1AA");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xAC; S = (uint8_t)(S - 1);
b7_entry_E1E0();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1AD;
nmi_poll("b7_entry_E1AA");
nmi_pc = 0xE1AD;
nmi_poll("b7_entry_E1AA");
nmi_poll("b7_entry_E1AA");
cycles += 3;
b7_entry_E22F(); return;
nmi_pc = 0xE1B0;
nmi_poll("b7_entry_E1AA");
}
static void __attribute__((used)) b7_entry_E1BC(void) {
nmi_pc = 0xE1BC;
nmi_poll("b7_entry_E1BC");
nmi_poll("b7_entry_E1BC");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xBE; S = (uint8_t)(S - 1);
b7_entry_E1E0();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1BF;
nmi_poll("b7_entry_E1BC");
nmi_pc = 0xE1BF;
nmi_poll("b7_entry_E1BC");
nmi_poll("b7_entry_E1BC");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xC1; S = (uint8_t)(S - 1);
b7_entry_E247();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1C2;
nmi_poll("b7_entry_E1BC");
nmi_pc = 0xE1C2;
nmi_poll("b7_entry_E1BC");
nmi_poll("b7_entry_E1BC");
cycles += 3;
b7_entry_E1CF(); return;
nmi_pc = 0xE1C5;
nmi_poll("b7_entry_E1BC");
}
static void __attribute__((used)) b7_entry_E1C5(void) {
nmi_pc = 0xE1C5;
nmi_poll("b7_entry_E1C5");
nmi_poll("b7_entry_E1C5");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xC7; S = (uint8_t)(S - 1);
b7_entry_E1FA();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1C8;
nmi_poll("b7_entry_E1C5");
nmi_pc = 0xE1C8;
nmi_poll("b7_entry_E1C5");
nmi_poll("b7_entry_E1C5");
cycles += 6;
stk[S] = 0xE1; S = (uint8_t)(S - 1);
stk[S] = 0xCA; S = (uint8_t)(S - 1);
b7_entry_E247();
S = (uint8_t)(S + 2);
nmi_pc = 0xE1CB;
nmi_poll("b7_entry_E1C5");
nmi_pc = 0xE1CB;
nmi_poll("b7_entry_E1C5");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xE1CD;
nmi_poll("b7_entry_E1C5");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xE1CF;
nmi_poll("b7_entry_E1C5");
b7_entry_E1CF();
return;
}
static void __attribute__((used)) b7_entry_E1CF(void) {
nmi_pc = 0xE1CF;
nmi_poll("b7_entry_E1CF");
A = RD(0x0C); setZN(A);
cycles += 3;
nmi_pc = 0xE1D1;
nmi_poll("b7_entry_E1CF");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE1D3;
nmi_poll("b7_entry_E1CF");
A = RD(0x0D); setZN(A);
cycles += 3;
nmi_pc = 0xE1D5;
nmi_poll("b7_entry_E1CF");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE1D7;
nmi_poll("b7_entry_E1CF");
A = RD(0x0E); setZN(A);
cycles += 3;
nmi_pc = 0xE1D9;
nmi_poll("b7_entry_E1CF");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xE1DB;
nmi_poll("b7_entry_E1CF");
A = RD(0x0F); setZN(A);
cycles += 3;
nmi_pc = 0xE1DD;
nmi_poll("b7_entry_E1CF");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xE1DF;
nmi_poll("b7_entry_E1CF");
cycles += 6;
return;
nmi_pc = 0xE1E0;
nmi_poll("b7_entry_E1CF");
}
static void __attribute__((used)) b7_entry_E1E0(void) {
nmi_pc = 0xE1E0;
nmi_poll("b7_entry_E1E0");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xE1E2;
nmi_poll("b7_entry_E1E0");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE1E3;
nmi_poll("b7_entry_E1E0");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE1E5;
nmi_poll("b7_entry_E1E0");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xE1E7;
nmi_poll("b7_entry_E1E0");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xE1E9;
nmi_poll("b7_entry_E1E0");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE1EF(); return; }
nmi_pc = 0xE1EB;
nmi_poll("b7_entry_E1E0");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE1ED;
nmi_poll("b7_entry_E1E0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE1F1(); return; }
nmi_pc = 0xE1EF;
nmi_poll("b7_entry_E1E0");
b7_LE1EF();
return;
}
static void __attribute__((used)) b7_LE1EF(void) {
nmi_pc = 0xE1EF;
nmi_poll("b7_LE1EF");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE1F1;
nmi_poll("b7_LE1EF");
b7_LE1F1();
return;
}
static void __attribute__((used)) b7_LE1F1(void) {
nmi_pc = 0xE1F1;
nmi_poll("b7_LE1F1");
{ uint8_t _m = RD(0x12); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE1F3;
nmi_poll("b7_LE1F1");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0xE1F5;
nmi_poll("b7_LE1F1");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xE1F7;
nmi_poll("b7_LE1F1");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0xE1F9;
nmi_poll("b7_LE1F1");
cycles += 6;
return;
nmi_pc = 0xE1FA;
nmi_poll("b7_LE1F1");
}
static void __attribute__((used)) b7_entry_E1FA(void) {
nmi_pc = 0xE1FA;
nmi_poll("b7_entry_E1FA");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xE1FC;
nmi_poll("b7_entry_E1FA");
{ uint8_t _m = 0x84; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE1FE;
nmi_poll("b7_entry_E1FA");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE217(); return; }
nmi_pc = 0xE200;
nmi_poll("b7_entry_E1FA");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE201;
nmi_poll("b7_entry_E1FA");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE203;
nmi_poll("b7_entry_E1FA");
nmi_poll("b7_entry_E1FA");
cycles += 3;
b7_LE217(); return;
nmi_pc = 0xE206;
nmi_poll("b7_entry_E1FA");
}
static void __attribute__((used)) b7_entry_E206(void) {
nmi_pc = 0xE206;
nmi_poll("b7_entry_E206");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xE208;
nmi_poll("b7_entry_E206");
{ uint8_t _m = 0x7C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE20A;
nmi_poll("b7_entry_E206");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE217(); return; }
nmi_pc = 0xE20C;
nmi_poll("b7_entry_E206");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE214(); return; }
nmi_pc = 0xE20E;
nmi_poll("b7_entry_E206");
b7_entry_E20E();
return;
}
static void __attribute__((used)) b7_entry_E20E(void) {
nmi_pc = 0xE20E;
nmi_poll("b7_entry_E20E");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xE210;
nmi_poll("b7_entry_E20E");
{ uint8_t _m = 0x3C; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE212;
nmi_poll("b7_entry_E20E");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE217(); return; }
nmi_pc = 0xE214;
nmi_poll("b7_entry_E20E");
b7_LE214();
return;
}
static void __attribute__((used)) b7_LE214(void) {
nmi_pc = 0xE214;
nmi_poll("b7_LE214");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE215;
nmi_poll("b7_LE214");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE217;
nmi_poll("b7_LE214");
b7_LE217();
return;
}
static void __attribute__((used)) b7_LE217(void) {
nmi_pc = 0xE217;
nmi_poll("b7_LE217");
WR(0x0B, A);
cycles += 3;
nmi_pc = 0xE219;
nmi_poll("b7_LE217");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE21B;
nmi_poll("b7_LE217");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE21C;
nmi_poll("b7_LE217");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE21E;
nmi_poll("b7_LE217");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xE220;
nmi_poll("b7_LE217");
A = RD(0x0B); setZN(A);
cycles += 3;
nmi_pc = 0xE222;
nmi_poll("b7_LE217");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE228(); return; }
nmi_pc = 0xE224;
nmi_poll("b7_LE217");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE226;
nmi_poll("b7_LE217");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE22A(); return; }
nmi_pc = 0xE228;
nmi_poll("b7_LE217");
b7_LE228();
return;
}
static void __attribute__((used)) b7_LE228(void) {
nmi_pc = 0xE228;
nmi_poll("b7_LE228");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE22A;
nmi_poll("b7_LE228");
b7_LE22A();
return;
}
static void __attribute__((used)) b7_LE22A(void) {
nmi_pc = 0xE22A;
nmi_poll("b7_LE22A");
{ uint8_t _m = RD(0x12); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE22C;
nmi_poll("b7_LE22A");
WR(0x0E, A);
cycles += 3;
nmi_pc = 0xE22E;
nmi_poll("b7_LE22A");
cycles += 6;
return;
nmi_pc = 0xE22F;
nmi_poll("b7_LE22A");
}
static void __attribute__((used)) b7_entry_E22F(void) {
nmi_pc = 0xE22F;
nmi_poll("b7_entry_E22F");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xE231;
nmi_poll("b7_entry_E22F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE232;
nmi_poll("b7_entry_E22F");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE234;
nmi_poll("b7_entry_E22F");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0xE236;
nmi_poll("b7_entry_E22F");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xE238;
nmi_poll("b7_entry_E22F");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE23E(); return; }
nmi_pc = 0xE23A;
nmi_poll("b7_entry_E22F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE23C;
nmi_poll("b7_entry_E22F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE240(); return; }
nmi_pc = 0xE23E;
nmi_poll("b7_entry_E22F");
b7_LE23E();
return;
}
static void __attribute__((used)) b7_LE23E(void) {
nmi_pc = 0xE23E;
nmi_poll("b7_LE23E");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE240;
nmi_poll("b7_LE23E");
b7_LE240();
return;
}
static void __attribute__((used)) b7_LE240(void) {
nmi_pc = 0xE240;
nmi_poll("b7_LE240");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE242;
nmi_poll("b7_LE240");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0xE244;
nmi_poll("b7_LE240");
nmi_poll("b7_LE240");
cycles += 3;
b7_entry_CE4D(); return;
nmi_pc = 0xE247;
nmi_poll("b7_LE240");
}
static void __attribute__((used)) b7_entry_E247(void) {
nmi_pc = 0xE247;
nmi_poll("b7_entry_E247");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xE249;
nmi_poll("b7_entry_E247");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE24A;
nmi_poll("b7_entry_E247");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE24C;
nmi_poll("b7_entry_E247");
WR(0x0D, A);
cycles += 3;
nmi_pc = 0xE24E;
nmi_poll("b7_entry_E247");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xE250;
nmi_poll("b7_entry_E247");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE256(); return; }
nmi_pc = 0xE252;
nmi_poll("b7_entry_E247");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE254;
nmi_poll("b7_entry_E247");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE258(); return; }
nmi_pc = 0xE256;
nmi_poll("b7_entry_E247");
b7_LE256();
return;
}
static void __attribute__((used)) b7_LE256(void) {
nmi_pc = 0xE256;
nmi_poll("b7_LE256");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE258;
nmi_poll("b7_LE256");
b7_LE258();
return;
}
static void __attribute__((used)) b7_LE258(void) {
nmi_pc = 0xE258;
nmi_poll("b7_LE258");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE25A;
nmi_poll("b7_LE258");
WR(0x0C, A);
cycles += 3;
nmi_pc = 0xE25C;
nmi_poll("b7_LE258");
cycles += 6;
return;
nmi_pc = 0xE25D;
nmi_poll("b7_LE258");
}
static void __attribute__((used)) b7_entry_E25D(void) {
nmi_pc = 0xE25D;
nmi_poll("b7_entry_E25D");
A = RD(0x0500); setZN(A);
cycles += 4;
nmi_pc = 0xE260;
nmi_poll("b7_entry_E25D");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE262;
nmi_poll("b7_entry_E25D");
A = RD(0x0501); setZN(A);
cycles += 4;
nmi_pc = 0xE265;
nmi_poll("b7_entry_E25D");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE267;
nmi_poll("b7_entry_E25D");
A = RD(0x0502); setZN(A);
cycles += 4;
nmi_pc = 0xE26A;
nmi_poll("b7_entry_E25D");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xE26C;
nmi_poll("b7_entry_E25D");
A = RD(0x0503); setZN(A);
cycles += 4;
nmi_pc = 0xE26F;
nmi_poll("b7_entry_E25D");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xE271;
nmi_poll("b7_entry_E25D");
A = RD(0x0504); setZN(A);
cycles += 4;
nmi_pc = 0xE274;
nmi_poll("b7_entry_E25D");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xE276;
nmi_poll("b7_entry_E25D");
A = RD(0x0505); setZN(A);
cycles += 4;
nmi_pc = 0xE279;
nmi_poll("b7_entry_E25D");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xE27B;
nmi_poll("b7_entry_E25D");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0xE27E;
nmi_poll("b7_entry_E25D");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xE280;
nmi_poll("b7_entry_E25D");
A = RD(0x0507); setZN(A);
cycles += 4;
nmi_pc = 0xE283;
nmi_poll("b7_entry_E25D");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xE285;
nmi_poll("b7_entry_E25D");
A = RD(0x0508); setZN(A);
cycles += 4;
nmi_pc = 0xE288;
nmi_poll("b7_entry_E25D");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xE28A;
nmi_poll("b7_entry_E25D");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xE28D;
nmi_poll("b7_entry_E25D");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xE28F;
nmi_poll("b7_entry_E25D");
A = RD(0x050A); setZN(A);
cycles += 4;
nmi_pc = 0xE292;
nmi_poll("b7_entry_E25D");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xE294;
nmi_poll("b7_entry_E25D");
A = RD(0x050B); setZN(A);
cycles += 4;
nmi_pc = 0xE297;
nmi_poll("b7_entry_E25D");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xE299;
nmi_poll("b7_entry_E25D");
A = RD(0x050C); setZN(A);
cycles += 4;
nmi_pc = 0xE29C;
nmi_poll("b7_entry_E25D");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xE29E;
nmi_poll("b7_entry_E25D");
A = RD(0x050D); setZN(A);
cycles += 4;
nmi_pc = 0xE2A1;
nmi_poll("b7_entry_E25D");
WR(0x1D, A);
cycles += 3;
nmi_pc = 0xE2A3;
nmi_poll("b7_entry_E25D");
A = RD(0x050E); setZN(A);
cycles += 4;
nmi_pc = 0xE2A6;
nmi_poll("b7_entry_E25D");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0xE2A8;
nmi_poll("b7_entry_E25D");
A = RD(0x050F); setZN(A);
cycles += 4;
nmi_pc = 0xE2AB;
nmi_poll("b7_entry_E25D");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xE2AD;
nmi_poll("b7_entry_E25D");
cycles += 6;
return;
nmi_pc = 0xE2AE;
nmi_poll("b7_entry_E25D");
}
static void __attribute__((used)) b7_entry_E2AE(void) {
nmi_pc = 0xE2AE;
nmi_poll("b7_entry_E2AE");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xE2B0;
nmi_poll("b7_entry_E2AE");
WR(0x0500, A);
cycles += 4;
nmi_pc = 0xE2B3;
nmi_poll("b7_entry_E2AE");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0xE2B5;
nmi_poll("b7_entry_E2AE");
WR(0x0501, A);
cycles += 4;
nmi_pc = 0xE2B8;
nmi_poll("b7_entry_E2AE");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xE2BA;
nmi_poll("b7_entry_E2AE");
WR(0x0502, A);
cycles += 4;
nmi_pc = 0xE2BD;
nmi_poll("b7_entry_E2AE");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0xE2BF;
nmi_poll("b7_entry_E2AE");
WR(0x0503, A);
cycles += 4;
nmi_pc = 0xE2C2;
nmi_poll("b7_entry_E2AE");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xE2C4;
nmi_poll("b7_entry_E2AE");
WR(0x0504, A);
cycles += 4;
nmi_pc = 0xE2C7;
nmi_poll("b7_entry_E2AE");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xE2C9;
nmi_poll("b7_entry_E2AE");
WR(0x0505, A);
cycles += 4;
nmi_pc = 0xE2CC;
nmi_poll("b7_entry_E2AE");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xE2CE;
nmi_poll("b7_entry_E2AE");
WR(0x0506, A);
cycles += 4;
nmi_pc = 0xE2D1;
nmi_poll("b7_entry_E2AE");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xE2D3;
nmi_poll("b7_entry_E2AE");
WR(0x0507, A);
cycles += 4;
nmi_pc = 0xE2D6;
nmi_poll("b7_entry_E2AE");
A = RD(0x18); setZN(A);
cycles += 3;
nmi_pc = 0xE2D8;
nmi_poll("b7_entry_E2AE");
WR(0x0508, A);
cycles += 4;
nmi_pc = 0xE2DB;
nmi_poll("b7_entry_E2AE");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE2DD;
nmi_poll("b7_entry_E2AE");
WR(0x0509, A);
cycles += 4;
nmi_pc = 0xE2E0;
nmi_poll("b7_entry_E2AE");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0xE2E2;
nmi_poll("b7_entry_E2AE");
WR(0x050A, A);
cycles += 4;
nmi_pc = 0xE2E5;
nmi_poll("b7_entry_E2AE");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xE2E7;
nmi_poll("b7_entry_E2AE");
WR(0x050B, A);
cycles += 4;
nmi_pc = 0xE2EA;
nmi_poll("b7_entry_E2AE");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xE2EC;
nmi_poll("b7_entry_E2AE");
WR(0x050C, A);
cycles += 4;
nmi_pc = 0xE2EF;
nmi_poll("b7_entry_E2AE");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xE2F1;
nmi_poll("b7_entry_E2AE");
WR(0x050D, A);
cycles += 4;
nmi_pc = 0xE2F4;
nmi_poll("b7_entry_E2AE");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0xE2F6;
nmi_poll("b7_entry_E2AE");
WR(0x050E, A);
cycles += 4;
nmi_pc = 0xE2F9;
nmi_poll("b7_entry_E2AE");
A = RD(0x1F); setZN(A);
cycles += 3;
nmi_pc = 0xE2FB;
nmi_poll("b7_entry_E2AE");
WR(0x050F, A);
cycles += 4;
nmi_pc = 0xE2FE;
nmi_poll("b7_entry_E2AE");
cycles += 6;
return;
nmi_pc = 0xE2FF;
nmi_poll("b7_entry_E2AE");
}
static void __attribute__((used)) b7_LE2FF(void) {
nmi_pc = 0xE2FF;
nmi_poll("b7_LE2FF");
WR(0x0168, X);
cycles += 4;
nmi_pc = 0xE302;
nmi_poll("b7_LE2FF");
WR(0x0169, Y);
cycles += 4;
nmi_pc = 0xE305;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0300 + X)); setZN(A);
cycles += 4 + ((((0x300 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE308;
nmi_poll("b7_LE2FF");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE30A;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0301 + X)); setZN(A);
cycles += 4 + ((((0x301 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE30D;
nmi_poll("b7_LE2FF");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE30F;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0302 + X)); setZN(A);
cycles += 4 + ((((0x302 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE312;
nmi_poll("b7_LE2FF");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xE314;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0303 + X)); setZN(A);
cycles += 4 + ((((0x303 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE317;
nmi_poll("b7_LE2FF");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xE319;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0304 + X)); setZN(A);
cycles += 4 + ((((0x304 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE31C;
nmi_poll("b7_LE2FF");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xE31E;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0305 + X)); setZN(A);
cycles += 4 + ((((0x305 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE321;
nmi_poll("b7_LE2FF");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xE323;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0306 + X)); setZN(A);
cycles += 4 + ((((0x306 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE326;
nmi_poll("b7_LE2FF");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xE328;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0307 + X)); setZN(A);
cycles += 4 + ((((0x307 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE32B;
nmi_poll("b7_LE2FF");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xE32D;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0308 + X)); setZN(A);
cycles += 4 + ((((0x308 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE330;
nmi_poll("b7_LE2FF");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xE332;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE335;
nmi_poll("b7_LE2FF");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xE337;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x030A + X)); setZN(A);
cycles += 4 + ((((0x30A + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE33A;
nmi_poll("b7_LE2FF");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xE33C;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x030B + X)); setZN(A);
cycles += 4 + ((((0x30B + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE33F;
nmi_poll("b7_LE2FF");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xE341;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x030C + X)); setZN(A);
cycles += 4 + ((((0x30C + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE344;
nmi_poll("b7_LE2FF");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xE346;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x030D + X)); setZN(A);
cycles += 4 + ((((0x30D + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE349;
nmi_poll("b7_LE2FF");
WR(0x1D, A);
cycles += 3;
nmi_pc = 0xE34B;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x030E + X)); setZN(A);
cycles += 4 + ((((0x30E + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE34E;
nmi_poll("b7_LE2FF");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0xE350;
nmi_poll("b7_LE2FF");
A = RD((uint16_t)(0x030F + X)); setZN(A);
cycles += 4 + ((((0x30F + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE353;
nmi_poll("b7_LE2FF");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xE355;
nmi_poll("b7_LE2FF");
cycles += 6;
return;
nmi_pc = 0xE356;
nmi_poll("b7_LE2FF");
}
static void __attribute__((used)) b7_LE356(void) {
nmi_pc = 0xE356;
nmi_poll("b7_LE356");
WR(0x0168, X);
cycles += 4;
nmi_pc = 0xE359;
nmi_poll("b7_LE356");
WR(0x0169, Y);
cycles += 4;
nmi_pc = 0xE35C;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0400 + X)); setZN(A);
cycles += 4 + ((((0x400 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE35F;
nmi_poll("b7_LE356");
WR(0x10, A);
cycles += 3;
nmi_pc = 0xE361;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0401 + X)); setZN(A);
cycles += 4 + ((((0x401 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE364;
nmi_poll("b7_LE356");
WR(0x11, A);
cycles += 3;
nmi_pc = 0xE366;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0402 + X)); setZN(A);
cycles += 4 + ((((0x402 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE369;
nmi_poll("b7_LE356");
WR(0x12, A);
cycles += 3;
nmi_pc = 0xE36B;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0403 + X)); setZN(A);
cycles += 4 + ((((0x403 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE36E;
nmi_poll("b7_LE356");
WR(0x13, A);
cycles += 3;
nmi_pc = 0xE370;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0404 + X)); setZN(A);
cycles += 4 + ((((0x404 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE373;
nmi_poll("b7_LE356");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xE375;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0405 + X)); setZN(A);
cycles += 4 + ((((0x405 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE378;
nmi_poll("b7_LE356");
WR(0x15, A);
cycles += 3;
nmi_pc = 0xE37A;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0406 + X)); setZN(A);
cycles += 4 + ((((0x406 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE37D;
nmi_poll("b7_LE356");
WR(0x16, A);
cycles += 3;
nmi_pc = 0xE37F;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0407 + X)); setZN(A);
cycles += 4 + ((((0x407 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE382;
nmi_poll("b7_LE356");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xE384;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0408 + X)); setZN(A);
cycles += 4 + ((((0x408 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE387;
nmi_poll("b7_LE356");
WR(0x18, A);
cycles += 3;
nmi_pc = 0xE389;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x0409 + X)); setZN(A);
cycles += 4 + ((((0x409 + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE38C;
nmi_poll("b7_LE356");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xE38E;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x040A + X)); setZN(A);
cycles += 4 + ((((0x40A + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE391;
nmi_poll("b7_LE356");
WR(0x1A, A);
cycles += 3;
nmi_pc = 0xE393;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x040B + X)); setZN(A);
cycles += 4 + ((((0x40B + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE396;
nmi_poll("b7_LE356");
WR(0x1B, A);
cycles += 3;
nmi_pc = 0xE398;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x040C + X)); setZN(A);
cycles += 4 + ((((0x40C + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE39B;
nmi_poll("b7_LE356");
WR(0x1C, A);
cycles += 3;
nmi_pc = 0xE39D;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x040D + X)); setZN(A);
cycles += 4 + ((((0x40D + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE3A0;
nmi_poll("b7_LE356");
WR(0x1D, A);
cycles += 3;
nmi_pc = 0xE3A2;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x040E + X)); setZN(A);
cycles += 4 + ((((0x40E + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE3A5;
nmi_poll("b7_LE356");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0xE3A7;
nmi_poll("b7_LE356");
A = RD((uint16_t)(0x040F + X)); setZN(A);
cycles += 4 + ((((0x40F + X) & 0xFF00) != 0x400) ? 1 : 0);
nmi_pc = 0xE3AA;
nmi_poll("b7_LE356");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xE3AC;
nmi_poll("b7_LE356");
cycles += 6;
return;
nmi_pc = 0xE3AD;
nmi_poll("b7_LE356");
}
static void __attribute__((used)) b7_entry_E3AD(void) {
nmi_pc = 0xE3AD;
nmi_poll("b7_entry_E3AD");
X = RD(0x0168); setZN(X);
cycles += 4;
nmi_pc = 0xE3B0;
nmi_poll("b7_entry_E3AD");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xE3B2;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0300 + X), A);
cycles += 5;
nmi_pc = 0xE3B5;
nmi_poll("b7_entry_E3AD");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0xE3B7;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0301 + X), A);
cycles += 5;
nmi_pc = 0xE3BA;
nmi_poll("b7_entry_E3AD");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xE3BC;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0302 + X), A);
cycles += 5;
nmi_pc = 0xE3BF;
nmi_poll("b7_entry_E3AD");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0xE3C1;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0303 + X), A);
cycles += 5;
nmi_pc = 0xE3C4;
nmi_poll("b7_entry_E3AD");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xE3C6;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0304 + X), A);
cycles += 5;
nmi_pc = 0xE3C9;
nmi_poll("b7_entry_E3AD");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xE3CB;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0305 + X), A);
cycles += 5;
nmi_pc = 0xE3CE;
nmi_poll("b7_entry_E3AD");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xE3D0;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0306 + X), A);
cycles += 5;
nmi_pc = 0xE3D3;
nmi_poll("b7_entry_E3AD");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xE3D5;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0307 + X), A);
cycles += 5;
nmi_pc = 0xE3D8;
nmi_poll("b7_entry_E3AD");
A = RD(0x18); setZN(A);
cycles += 3;
nmi_pc = 0xE3DA;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0308 + X), A);
cycles += 5;
nmi_pc = 0xE3DD;
nmi_poll("b7_entry_E3AD");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE3DF;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0xE3E2;
nmi_poll("b7_entry_E3AD");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0xE3E4;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x030A + X), A);
cycles += 5;
nmi_pc = 0xE3E7;
nmi_poll("b7_entry_E3AD");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xE3E9;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x030B + X), A);
cycles += 5;
nmi_pc = 0xE3EC;
nmi_poll("b7_entry_E3AD");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xE3EE;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x030C + X), A);
cycles += 5;
nmi_pc = 0xE3F1;
nmi_poll("b7_entry_E3AD");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xE3F3;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x030D + X), A);
cycles += 5;
nmi_pc = 0xE3F6;
nmi_poll("b7_entry_E3AD");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0xE3F8;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x030E + X), A);
cycles += 5;
nmi_pc = 0xE3FB;
nmi_poll("b7_entry_E3AD");
A = RD(0x1F); setZN(A);
cycles += 3;
nmi_pc = 0xE3FD;
nmi_poll("b7_entry_E3AD");
WR((uint16_t)(0x030F + X), A);
cycles += 5;
nmi_pc = 0xE400;
nmi_poll("b7_entry_E3AD");
X = RD(0x0168); setZN(X);
cycles += 4;
nmi_pc = 0xE403;
nmi_poll("b7_entry_E3AD");
Y = RD(0x0169); setZN(Y);
cycles += 4;
nmi_pc = 0xE406;
nmi_poll("b7_entry_E3AD");
cycles += 6;
return;
nmi_pc = 0xE407;
nmi_poll("b7_entry_E3AD");
}
static void __attribute__((used)) b7_entry_E407(void) {
nmi_pc = 0xE407;
nmi_poll("b7_entry_E407");
X = RD(0x0168); setZN(X);
cycles += 4;
nmi_pc = 0xE40A;
nmi_poll("b7_entry_E407");
A = RD(0x10); setZN(A);
cycles += 3;
nmi_pc = 0xE40C;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0400 + X), A);
cycles += 5;
nmi_pc = 0xE40F;
nmi_poll("b7_entry_E407");
A = RD(0x11); setZN(A);
cycles += 3;
nmi_pc = 0xE411;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0401 + X), A);
cycles += 5;
nmi_pc = 0xE414;
nmi_poll("b7_entry_E407");
A = RD(0x12); setZN(A);
cycles += 3;
nmi_pc = 0xE416;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0402 + X), A);
cycles += 5;
nmi_pc = 0xE419;
nmi_poll("b7_entry_E407");
A = RD(0x13); setZN(A);
cycles += 3;
nmi_pc = 0xE41B;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0403 + X), A);
cycles += 5;
nmi_pc = 0xE41E;
nmi_poll("b7_entry_E407");
A = RD(0x14); setZN(A);
cycles += 3;
nmi_pc = 0xE420;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0404 + X), A);
cycles += 5;
nmi_pc = 0xE423;
nmi_poll("b7_entry_E407");
A = RD(0x15); setZN(A);
cycles += 3;
nmi_pc = 0xE425;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0405 + X), A);
cycles += 5;
nmi_pc = 0xE428;
nmi_poll("b7_entry_E407");
A = RD(0x16); setZN(A);
cycles += 3;
nmi_pc = 0xE42A;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0406 + X), A);
cycles += 5;
nmi_pc = 0xE42D;
nmi_poll("b7_entry_E407");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xE42F;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0407 + X), A);
cycles += 5;
nmi_pc = 0xE432;
nmi_poll("b7_entry_E407");
A = RD(0x18); setZN(A);
cycles += 3;
nmi_pc = 0xE434;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0408 + X), A);
cycles += 5;
nmi_pc = 0xE437;
nmi_poll("b7_entry_E407");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE439;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x0409 + X), A);
cycles += 5;
nmi_pc = 0xE43C;
nmi_poll("b7_entry_E407");
A = RD(0x1A); setZN(A);
cycles += 3;
nmi_pc = 0xE43E;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x040A + X), A);
cycles += 5;
nmi_pc = 0xE441;
nmi_poll("b7_entry_E407");
A = RD(0x1B); setZN(A);
cycles += 3;
nmi_pc = 0xE443;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x040B + X), A);
cycles += 5;
nmi_pc = 0xE446;
nmi_poll("b7_entry_E407");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xE448;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x040C + X), A);
cycles += 5;
nmi_pc = 0xE44B;
nmi_poll("b7_entry_E407");
A = RD(0x1D); setZN(A);
cycles += 3;
nmi_pc = 0xE44D;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x040D + X), A);
cycles += 5;
nmi_pc = 0xE450;
nmi_poll("b7_entry_E407");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0xE452;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x040E + X), A);
cycles += 5;
nmi_pc = 0xE455;
nmi_poll("b7_entry_E407");
A = RD(0x1F); setZN(A);
cycles += 3;
nmi_pc = 0xE457;
nmi_poll("b7_entry_E407");
WR((uint16_t)(0x040F + X), A);
cycles += 5;
nmi_pc = 0xE45A;
nmi_poll("b7_entry_E407");
X = RD(0x0168); setZN(X);
cycles += 4;
nmi_pc = 0xE45D;
nmi_poll("b7_entry_E407");
Y = RD(0x0169); setZN(Y);
cycles += 4;
nmi_pc = 0xE460;
nmi_poll("b7_entry_E407");
cycles += 6;
return;
nmi_pc = 0xE461;
nmi_poll("b7_entry_E407");
}
static void __attribute__((used)) b7_entry_E461(void) {
nmi_pc = 0xE461;
nmi_poll("b7_entry_E461");
nmi_poll("b7_entry_E461");
cycles += 6;
stk[S] = 0xE4; S = (uint8_t)(S - 1);
stk[S] = 0x63; S = (uint8_t)(S - 1);
b7_entry_E46C();
S = (uint8_t)(S + 2);
nmi_pc = 0xE464;
nmi_poll("b7_entry_E461");
nmi_pc = 0xE464;
nmi_poll("b7_entry_E461");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0xE467;
nmi_poll("b7_entry_E461");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE46B(); return; }
nmi_pc = 0xE469;
nmi_poll("b7_entry_E461");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE46A;
nmi_poll("b7_entry_E461");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xE46B;
nmi_poll("b7_entry_E461");
b7_LE46B();
return;
}
static void __attribute__((used)) b7_LE46B(void) {
nmi_pc = 0xE46B;
nmi_poll("b7_LE46B");
cycles += 6;
return;
nmi_pc = 0xE46C;
nmi_poll("b7_LE46B");
}
static void __attribute__((used)) b7_entry_E46C(void) {
nmi_pc = 0xE46C;
nmi_poll("b7_entry_E46C");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xE46E;
nmi_poll("b7_entry_E46C");
A = RD(0xF1); setZN(A);
cycles += 3;
nmi_pc = 0xE470;
nmi_poll("b7_entry_E46C");
WR(0xD4, A);
cycles += 3;
nmi_pc = 0xE472;
nmi_poll("b7_entry_E46C");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE474;
nmi_poll("b7_entry_E46C");
nmi_poll("b7_entry_E46C");
cycles += 6;
stk[S] = 0xE4; S = (uint8_t)(S - 1);
stk[S] = 0x76; S = (uint8_t)(S - 1);
b7_LC6ED();
S = (uint8_t)(S + 2);
nmi_pc = 0xE477;
nmi_poll("b7_entry_E46C");
nmi_pc = 0xE477;
nmi_poll("b7_entry_E46C");
nmi_poll("b7_entry_E46C");
cycles += 6;
stk[S] = 0xE4; S = (uint8_t)(S - 1);
stk[S] = 0x79; S = (uint8_t)(S - 1);
b7_entry_E47F();
S = (uint8_t)(S + 2);
nmi_pc = 0xE47A;
nmi_poll("b7_entry_E46C");
nmi_pc = 0xE47A;
nmi_poll("b7_entry_E46C");
A = RD(0xD4); setZN(A);
cycles += 3;
nmi_pc = 0xE47C;
nmi_poll("b7_entry_E46C");
nmi_poll("b7_entry_E46C");
cycles += 3;
b7_LC6ED(); return;
nmi_pc = 0xE47F;
nmi_poll("b7_entry_E46C");
}
static void __attribute__((used)) b7_entry_E47F(void) {
nmi_pc = 0xE47F;
nmi_poll("b7_entry_E47F");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0xE482;
nmi_poll("b7_entry_E47F");
WR(0x07, A);
cycles += 3;
nmi_pc = 0xE484;
nmi_poll("b7_entry_E47F");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xE486;
nmi_poll("b7_entry_E47F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE487;
nmi_poll("b7_entry_E47F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE488;
nmi_poll("b7_entry_E47F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE495(); return; }
nmi_pc = 0xE48A;
nmi_poll("b7_entry_E47F");
A = RD((uint16_t)(0x8082 + Y)); setZN(A);
cycles += 4 + ((((0x8082 + Y) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xE48D;
nmi_poll("b7_entry_E47F");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xE48F;
nmi_poll("b7_entry_E47F");
A = RD((uint16_t)(0x8083 + Y)); setZN(A);
cycles += 4 + ((((0x8083 + Y) & 0xFF00) != 0x8000) ? 1 : 0);
nmi_pc = 0xE492;
nmi_poll("b7_entry_E47F");
nmi_poll("b7_entry_E47F");
cycles += 3;
b7_LE49D(); return;
nmi_pc = 0xE495;
nmi_poll("b7_entry_E47F");
}
static void __attribute__((used)) b7_LE495(void) {
nmi_pc = 0xE495;
nmi_poll("b7_LE495");
A = RD((uint16_t)(0x8182 + Y)); setZN(A);
cycles += 4 + ((((0x8182 + Y) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0xE498;
nmi_poll("b7_LE495");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xE49A;
nmi_poll("b7_LE495");
A = RD((uint16_t)(0x8183 + Y)); setZN(A);
cycles += 4 + ((((0x8183 + Y) & 0xFF00) != 0x8100) ? 1 : 0);
nmi_pc = 0xE49D;
nmi_poll("b7_LE495");
b7_LE49D();
return;
}
static void __attribute__((used)) b7_LE49D(void) {
nmi_pc = 0xE49D;
nmi_poll("b7_LE49D");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE49F;
nmi_poll("b7_LE49D");
X = RD(0x0166); setZN(X);
cycles += 4;
nmi_pc = 0xE4A2;
nmi_poll("b7_LE49D");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE4A4;
nmi_poll("b7_LE49D");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE4A6;
nmi_poll("b7_LE49D");
WR(0x0F, A);
cycles += 3;
nmi_pc = 0xE4A8;
nmi_poll("b7_LE49D");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE4A9;
nmi_poll("b7_LE49D");
b7_entry_E4A9();
return;
}
static void __attribute__((used)) b7_entry_E4A9(void) {
nmi_pc = 0xE4A9;
nmi_poll("b7_entry_E4A9");
A = RD(0x07); setZN(A);
cycles += 3;
nmi_pc = 0xE4AB;
nmi_poll("b7_entry_E4A9");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xE4AD;
nmi_poll("b7_entry_E4A9");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE4AF;
nmi_poll("b7_entry_E4A9");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE4B1;
nmi_poll("b7_entry_E4A9");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE4B2;
nmi_poll("b7_entry_E4A9");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE4B4;
nmi_poll("b7_entry_E4A9");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE4B6;
nmi_poll("b7_entry_E4A9");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE4B7;
nmi_poll("b7_entry_E4A9");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE4B9;
nmi_poll("b7_entry_E4A9");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE4BA;
nmi_poll("b7_entry_E4A9");
{ uint8_t _m = RD(0x17); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE4BC;
nmi_poll("b7_entry_E4A9");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xE4BE;
nmi_poll("b7_entry_E4A9");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE4BF;
nmi_poll("b7_entry_E4A9");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE4C1;
nmi_poll("b7_entry_E4A9");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xE4C3;
nmi_poll("b7_entry_E4A9");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE4C5;
nmi_poll("b7_entry_E4A9");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4C7;
nmi_poll("b7_entry_E4A9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE4D7(); return; }
nmi_pc = 0xE4C9;
nmi_poll("b7_entry_E4A9");
A = RD(0x1E); setZN(A);
cycles += 3;
nmi_pc = 0xE4CB;
nmi_poll("b7_entry_E4A9");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4CD;
nmi_poll("b7_entry_E4A9");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE4D7(); return; }
nmi_pc = 0xE4CF;
nmi_poll("b7_entry_E4A9");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xE4D1;
nmi_poll("b7_entry_E4A9");
{ uint8_t _m = 0xF0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4D3;
nmi_poll("b7_entry_E4A9");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4D5;
nmi_poll("b7_entry_E4A9");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xE4D7;
nmi_poll("b7_entry_E4A9");
b7_LE4D7();
return;
}
static void __attribute__((used)) b7_LE4D7(void) {
nmi_pc = 0xE4D7;
nmi_poll("b7_LE4D7");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE4D8;
nmi_poll("b7_LE4D7");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE4DA;
nmi_poll("b7_LE4D7");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4DC;
nmi_poll("b7_LE4D7");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE4FC(); return; }
nmi_pc = 0xE4DE;
nmi_poll("b7_LE4D7");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xE4E0;
nmi_poll("b7_LE4D7");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE4E1;
nmi_poll("b7_LE4D7");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE4E3;
nmi_poll("b7_LE4D7");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4E5;
nmi_poll("b7_LE4D7");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE4E6;
nmi_poll("b7_LE4D7");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE4E8;
nmi_poll("b7_LE4D7");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE4EA;
nmi_poll("b7_LE4D7");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xE4EC;
nmi_poll("b7_LE4D7");
{ uint8_t _m = 0x40; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4EE;
nmi_poll("b7_LE4D7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE4F6(); return; }
nmi_pc = 0xE4F0;
nmi_poll("b7_LE4D7");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xE4F2;
nmi_poll("b7_LE4D7");
{ uint8_t _m = 0x40; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4F4;
nmi_poll("b7_LE4D7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE4FA(); return; }
nmi_pc = 0xE4F6;
nmi_poll("b7_LE4D7");
b7_LE4F6();
return;
}
static void __attribute__((used)) b7_LE4F6(void) {
nmi_pc = 0xE4F6;
nmi_poll("b7_LE4F6");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xE4F8;
nmi_poll("b7_LE4F6");
{ uint8_t _m = 0xBF; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE4FA;
nmi_poll("b7_LE4F6");
b7_LE4FA();
return;
}
static void __attribute__((used)) b7_LE4FA(void) {
nmi_pc = 0xE4FA;
nmi_poll("b7_LE4FA");
WR(0x05, A);
cycles += 3;
nmi_pc = 0xE4FC;
nmi_poll("b7_LE4FA");
b7_LE4FC();
return;
}
static void __attribute__((used)) b7_LE4FC(void) {
nmi_pc = 0xE4FC;
nmi_poll("b7_LE4FC");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xE4FE;
nmi_poll("b7_LE4FC");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xE500;
nmi_poll("b7_LE4FC");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE501;
nmi_poll("b7_LE4FC");
{ uint8_t _m = RD(0x16); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE503;
nmi_poll("b7_LE4FC");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE505;
nmi_poll("b7_LE4FC");
A = RD(0xDE); setZN(A);
cycles += 3;
nmi_pc = 0xE507;
nmi_poll("b7_LE4FC");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE515(); return; }
nmi_pc = 0xE509;
nmi_poll("b7_LE4FC");
A = RD(0x06); setZN(A);
cycles += 3;
nmi_pc = 0xE50B;
nmi_poll("b7_LE4FC");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE519(); return; }
nmi_pc = 0xE50D;
nmi_poll("b7_LE4FC");
b7_LE50D();
return;
}
static void __attribute__((used)) b7_LE50D(void) {
nmi_pc = 0xE50D;
nmi_poll("b7_LE50D");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE51B(); return; }
nmi_pc = 0xE50F;
nmi_poll("b7_LE50D");
b7_LE50F();
return;
}
static void __attribute__((used)) b7_LE50F(void) {
nmi_pc = 0xE50F;
nmi_poll("b7_LE50F");
A = 0x7F; setZN(A);
cycles += 2;
nmi_pc = 0xE511;
nmi_poll("b7_LE50F");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xE513;
nmi_poll("b7_LE50F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE538(); return; }
nmi_pc = 0xE515;
nmi_poll("b7_LE50F");
b7_LE515();
return;
}
static void __attribute__((used)) b7_LE515(void) {
nmi_pc = 0xE515;
nmi_poll("b7_LE515");
A = RD(0x06); setZN(A);
cycles += 3;
nmi_pc = 0xE517;
nmi_poll("b7_LE515");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE50D(); return; }
nmi_pc = 0xE519;
nmi_poll("b7_LE515");
b7_LE519();
return;
}
static void __attribute__((used)) b7_LE519(void) {
nmi_pc = 0xE519;
nmi_poll("b7_LE519");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE50F(); return; }
nmi_pc = 0xE51B;
nmi_poll("b7_LE519");
b7_LE51B();
return;
}
static void __attribute__((used)) b7_LE51B(void) {
nmi_pc = 0xE51B;
nmi_poll("b7_LE51B");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE51D;
nmi_poll("b7_LE51B");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xE51F;
nmi_poll("b7_LE51B");
b7_LE51F();
return;
}
static void __attribute__((used)) b7_LE51F(void) {
nmi_pc = 0xE51F;
nmi_poll("b7_LE51F");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xE521;
nmi_poll("b7_LE51F");
WR((uint16_t)(0x0200 + X), A);
cycles += 5;
nmi_pc = 0xE524;
nmi_poll("b7_LE51F");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE526;
nmi_poll("b7_LE51F");
WR((uint16_t)(0x0201 + X), A);
cycles += 5;
nmi_pc = 0xE529;
nmi_poll("b7_LE51F");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xE52B;
nmi_poll("b7_LE51F");
WR((uint16_t)(0x0202 + X), A);
cycles += 5;
nmi_pc = 0xE52E;
nmi_poll("b7_LE51F");
A = RD(0x04); setZN(A);
cycles += 3;
nmi_pc = 0xE530;
nmi_poll("b7_LE51F");
WR((uint16_t)(0x0203 + X), A);
cycles += 5;
nmi_pc = 0xE533;
nmi_poll("b7_LE51F");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xE534;
nmi_poll("b7_LE51F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE535;
nmi_poll("b7_LE51F");
{ uint8_t _m = 0x04; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE537;
nmi_poll("b7_LE51F");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE538;
nmi_poll("b7_LE51F");
b7_LE538();
return;
}
static void __attribute__((used)) b7_LE538(void) {
nmi_pc = 0xE538;
nmi_poll("b7_LE538");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE539;
nmi_poll("b7_LE538");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE53B;
nmi_poll("b7_LE538");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE53D;
nmi_poll("b7_LE538");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE543(); return; }
nmi_pc = 0xE53F;
nmi_poll("b7_LE538");
A = 0x08; setZN(A);
cycles += 2;
nmi_pc = 0xE541;
nmi_poll("b7_LE538");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE545(); return; }
nmi_pc = 0xE543;
nmi_poll("b7_LE538");
b7_LE543();
return;
}
static void __attribute__((used)) b7_LE543(void) {
nmi_pc = 0xE543;
nmi_poll("b7_LE543");
A = 0xF8; setZN(A);
cycles += 2;
nmi_pc = 0xE545;
nmi_poll("b7_LE543");
b7_LE545();
return;
}
static void __attribute__((used)) b7_LE545(void) {
nmi_pc = 0xE545;
nmi_poll("b7_LE545");
WR(0x06, A);
cycles += 3;
nmi_pc = 0xE547;
nmi_poll("b7_LE545");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE548;
nmi_poll("b7_LE545");
{ uint8_t _m = RD(0x04); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE54A;
nmi_poll("b7_LE545");
WR(0x04, A);
cycles += 3;
nmi_pc = 0xE54C;
nmi_poll("b7_LE545");
A = RD(0xDE); setZN(A);
cycles += 3;
nmi_pc = 0xE54E;
nmi_poll("b7_LE545");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE573(); return; }
nmi_pc = 0xE550;
nmi_poll("b7_LE545");
A = RD(0x06); setZN(A);
cycles += 3;
nmi_pc = 0xE552;
nmi_poll("b7_LE545");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE577(); return; }
nmi_pc = 0xE554;
nmi_poll("b7_LE545");
b7_LE554();
return;
}
static void __attribute__((used)) b7_LE554(void) {
nmi_pc = 0xE554;
nmi_poll("b7_LE554");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE560(); return; }
nmi_pc = 0xE556;
nmi_poll("b7_LE554");
b7_LE556();
return;
}
static void __attribute__((used)) b7_LE556(void) {
nmi_pc = 0xE556;
nmi_poll("b7_LE556");
A = 0x7F; setZN(A);
cycles += 2;
nmi_pc = 0xE558;
nmi_poll("b7_LE556");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xE55A;
nmi_poll("b7_LE556");
{ uint8_t _v = (uint8_t)(RD(0x02) - 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE55C;
nmi_poll("b7_LE556");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE538(); return; }
nmi_pc = 0xE55E;
nmi_poll("b7_LE556");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE568(); return; }
nmi_pc = 0xE560;
nmi_poll("b7_LE556");
b7_LE560();
return;
}
static void __attribute__((used)) b7_LE560(void) {
nmi_pc = 0xE560;
nmi_poll("b7_LE560");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE562;
nmi_poll("b7_LE560");
WR(0xDE, A);
cycles += 3;
nmi_pc = 0xE564;
nmi_poll("b7_LE560");
{ uint8_t _v = (uint8_t)(RD(0x02) - 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE566;
nmi_poll("b7_LE560");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE51F(); return; }
nmi_pc = 0xE568;
nmi_poll("b7_LE560");
b7_LE568();
return;
}
static void __attribute__((used)) b7_LE568(void) {
nmi_pc = 0xE568;
nmi_poll("b7_LE568");
{ uint8_t _v = (uint8_t)(RD(0x0F) - 1); WR(0x0F, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE56A;
nmi_poll("b7_LE568");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE56F(); return; }
nmi_pc = 0xE56C;
nmi_poll("b7_LE568");
nmi_poll("b7_LE568");
cycles += 3;
b7_entry_E4A9(); return;
nmi_pc = 0xE56F;
nmi_poll("b7_LE568");
}
static void __attribute__((used)) b7_LE56F(void) {
nmi_pc = 0xE56F;
nmi_poll("b7_LE56F");
WR(0x0166, X);
cycles += 4;
nmi_pc = 0xE572;
nmi_poll("b7_LE56F");
cycles += 6;
return;
nmi_pc = 0xE573;
nmi_poll("b7_LE56F");
}
static void __attribute__((used)) b7_LE573(void) {
nmi_pc = 0xE573;
nmi_poll("b7_LE573");
A = RD(0x06); setZN(A);
cycles += 3;
nmi_pc = 0xE575;
nmi_poll("b7_LE573");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE554(); return; }
nmi_pc = 0xE577;
nmi_poll("b7_LE573");
b7_LE577();
return;
}
static void __attribute__((used)) b7_LE577(void) {
nmi_pc = 0xE577;
nmi_poll("b7_LE577");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE556(); return; }
nmi_pc = 0xE579;
nmi_poll("b7_LE577");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE560(); return; }
nmi_pc = 0xE57B;
nmi_poll("b7_LE577");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0xE57E;
nmi_poll("b7_LE577");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xE580;
nmi_poll("b7_LE577");
A = RD(0x0507); setZN(A);
cycles += 4;
nmi_pc = 0xE583;
nmi_poll("b7_LE577");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE585;
nmi_poll("b7_LE577");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xE587;
nmi_poll("b7_LE577");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE588;
nmi_poll("b7_LE577");
{ uint8_t _m = RD(0x16); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE58A;
nmi_poll("b7_LE577");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE5A9(); return; }
nmi_pc = 0xE58C;
nmi_poll("b7_LE577");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE58E;
nmi_poll("b7_LE577");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE58F;
nmi_poll("b7_LE577");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE591;
nmi_poll("b7_LE577");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE593;
nmi_poll("b7_LE577");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xE595;
nmi_poll("b7_LE577");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE596;
nmi_poll("b7_LE577");
{ uint8_t _m = RD(0x17); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE598;
nmi_poll("b7_LE577");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE5A4(); return; }
nmi_pc = 0xE59A;
nmi_poll("b7_LE577");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE59C;
nmi_poll("b7_LE577");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE59D;
nmi_poll("b7_LE577");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE59F;
nmi_poll("b7_LE577");
Y = 0x30; setZN(Y);
cycles += 2;
nmi_pc = 0xE5A1;
nmi_poll("b7_LE577");
nmi_poll("b7_LE577");
cycles += 3;
b7_LE5B9(); return;
nmi_pc = 0xE5A4;
nmi_poll("b7_LE577");
}
static void __attribute__((used)) b7_LE5A4(void) {
nmi_pc = 0xE5A4;
nmi_poll("b7_LE5A4");
Y = 0x20; setZN(Y);
cycles += 2;
nmi_pc = 0xE5A6;
nmi_poll("b7_LE5A4");
nmi_poll("b7_LE5A4");
cycles += 3;
b7_LE60D(); return;
nmi_pc = 0xE5A9;
nmi_poll("b7_LE5A4");
}
static void __attribute__((used)) b7_LE5A9(void) {
nmi_pc = 0xE5A9;
nmi_poll("b7_LE5A9");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE5AB;
nmi_poll("b7_LE5A9");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xE5AD;
nmi_poll("b7_LE5A9");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE5AE;
nmi_poll("b7_LE5A9");
{ uint8_t _m = RD(0x01); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE5B0;
nmi_poll("b7_LE5A9");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LE60B(); return; }
nmi_pc = 0xE5B2;
nmi_poll("b7_LE5A9");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE5B4;
nmi_poll("b7_LE5A9");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE5B5;
nmi_poll("b7_LE5A9");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE5B7;
nmi_poll("b7_LE5A9");
Y = 0x10; setZN(Y);
cycles += 2;
nmi_pc = 0xE5B9;
nmi_poll("b7_LE5A9");
b7_LE5B9();
return;
}
static void __attribute__((used)) b7_LE5B9(void) {
nmi_pc = 0xE5B9;
nmi_poll("b7_LE5B9");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE5BB;
nmi_poll("b7_LE5B9");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE5C9(); return; }
nmi_pc = 0xE5BD;
nmi_poll("b7_LE5B9");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xE5BF;
nmi_poll("b7_LE5B9");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE5C0;
nmi_poll("b7_LE5B9");
{ uint8_t _m = 0x08; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE5C2;
nmi_poll("b7_LE5B9");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE5C3;
nmi_poll("b7_LE5B9");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xE5C5;
nmi_poll("b7_LE5B9");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE5C6;
nmi_poll("b7_LE5B9");
nmi_poll("b7_LE5B9");
cycles += 3;
b7_LE5CB(); return;
nmi_pc = 0xE5C9;
nmi_poll("b7_LE5B9");
}
static void __attribute__((used)) b7_LE5C9(void) {
nmi_pc = 0xE5C9;
nmi_poll("b7_LE5C9");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE5CB;
nmi_poll("b7_LE5C9");
b7_LE5CB();
return;
}
static void __attribute__((used)) b7_LE5CB(void) {
nmi_pc = 0xE5CB;
nmi_poll("b7_LE5CB");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE5CD;
nmi_poll("b7_LE5CB");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE5EB(); return; }
nmi_pc = 0xE5CF;
nmi_poll("b7_LE5CB");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE5D1;
nmi_poll("b7_LE5CB");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE5D3;
nmi_poll("b7_LE5CB");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE5DE(); return; }
nmi_pc = 0xE5D5;
nmi_poll("b7_LE5CB");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE5D7;
nmi_poll("b7_LE5CB");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE5D9;
nmi_poll("b7_LE5CB");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE5DC(); return; }
nmi_pc = 0xE5DB;
nmi_poll("b7_LE5CB");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE5DC;
nmi_poll("b7_LE5CB");
b7_LE5DC();
return;
}
static void __attribute__((used)) b7_LE5DC(void) {
nmi_pc = 0xE5DC;
nmi_poll("b7_LE5DC");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE5DD;
nmi_poll("b7_LE5DC");
cycles += 6;
return;
nmi_pc = 0xE5DE;
nmi_poll("b7_LE5DC");
}
static void __attribute__((used)) b7_LE5DE(void) {
nmi_pc = 0xE5DE;
nmi_poll("b7_LE5DE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE5DF;
nmi_poll("b7_LE5DE");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE5E1;
nmi_poll("b7_LE5DE");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE5E7(); return; }
nmi_pc = 0xE5E3;
nmi_poll("b7_LE5DE");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE5E4;
nmi_poll("b7_LE5DE");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE5E6;
nmi_poll("b7_LE5DE");
cycles += 6;
return;
nmi_pc = 0xE5E7;
nmi_poll("b7_LE5DE");
}
static void __attribute__((used)) b7_LE5E7(void) {
nmi_pc = 0xE5E7;
nmi_poll("b7_LE5E7");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE5E8;
nmi_poll("b7_LE5E7");
{ uint8_t _m = 0x03; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE5EA;
nmi_poll("b7_LE5E7");
cycles += 6;
return;
nmi_pc = 0xE5EB;
nmi_poll("b7_LE5E7");
}
static void __attribute__((used)) b7_LE5EB(void) {
nmi_pc = 0xE5EB;
nmi_poll("b7_LE5EB");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE5EC;
nmi_poll("b7_LE5EB");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE5EE;
nmi_poll("b7_LE5EB");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE5FE(); return; }
nmi_pc = 0xE5F0;
nmi_poll("b7_LE5EB");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE5F2;
nmi_poll("b7_LE5EB");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE5F4;
nmi_poll("b7_LE5EB");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE5FA(); return; }
nmi_pc = 0xE5F6;
nmi_poll("b7_LE5EB");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE5F7;
nmi_poll("b7_LE5EB");
{ uint8_t _m = 0x04; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE5F9;
nmi_poll("b7_LE5EB");
cycles += 6;
return;
nmi_pc = 0xE5FA;
nmi_poll("b7_LE5EB");
}
static void __attribute__((used)) b7_LE5FA(void) {
nmi_pc = 0xE5FA;
nmi_poll("b7_LE5FA");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE5FB;
nmi_poll("b7_LE5FA");
{ uint8_t _m = 0x05; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE5FD;
nmi_poll("b7_LE5FA");
cycles += 6;
return;
nmi_pc = 0xE5FE;
nmi_poll("b7_LE5FA");
}
static void __attribute__((used)) b7_LE5FE(void) {
nmi_pc = 0xE5FE;
nmi_poll("b7_LE5FE");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE5FF;
nmi_poll("b7_LE5FE");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE601;
nmi_poll("b7_LE5FE");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE607(); return; }
nmi_pc = 0xE603;
nmi_poll("b7_LE5FE");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE604;
nmi_poll("b7_LE5FE");
{ uint8_t _m = 0x06; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE606;
nmi_poll("b7_LE5FE");
cycles += 6;
return;
nmi_pc = 0xE607;
nmi_poll("b7_LE5FE");
}
static void __attribute__((used)) b7_LE607(void) {
nmi_pc = 0xE607;
nmi_poll("b7_LE607");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE608;
nmi_poll("b7_LE607");
{ uint8_t _m = 0x07; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE60A;
nmi_poll("b7_LE607");
cycles += 6;
return;
nmi_pc = 0xE60B;
nmi_poll("b7_LE607");
}
static void __attribute__((used)) b7_LE60B(void) {
nmi_pc = 0xE60B;
nmi_poll("b7_LE60B");
Y = 0x00; setZN(Y);
cycles += 2;
nmi_pc = 0xE60D;
nmi_poll("b7_LE60B");
b7_LE60D();
return;
}
static void __attribute__((used)) b7_LE60D(void) {
nmi_pc = 0xE60D;
nmi_poll("b7_LE60D");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE60F;
nmi_poll("b7_LE60D");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE61E(); return; }
nmi_pc = 0xE611;
nmi_poll("b7_LE60D");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xE613;
nmi_poll("b7_LE60D");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE614;
nmi_poll("b7_LE60D");
{ uint8_t _m = 0x08; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE616;
nmi_poll("b7_LE60D");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE617;
nmi_poll("b7_LE60D");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xE619;
nmi_poll("b7_LE60D");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE61B;
nmi_poll("b7_LE60D");
nmi_poll("b7_LE60D");
cycles += 3;
b7_LE61F(); return;
nmi_pc = 0xE61E;
nmi_poll("b7_LE60D");
}
static void __attribute__((used)) b7_LE61E(void) {
nmi_pc = 0xE61E;
nmi_poll("b7_LE61E");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE61F;
nmi_poll("b7_LE61E");
b7_LE61F();
return;
}
static void __attribute__((used)) b7_LE61F(void) {
nmi_pc = 0xE61F;
nmi_poll("b7_LE61F");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE621;
nmi_poll("b7_LE61F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE644(); return; }
nmi_pc = 0xE623;
nmi_poll("b7_LE61F");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE625;
nmi_poll("b7_LE61F");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE627;
nmi_poll("b7_LE61F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE637(); return; }
nmi_pc = 0xE629;
nmi_poll("b7_LE61F");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE62B;
nmi_poll("b7_LE61F");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE62D;
nmi_poll("b7_LE61F");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE633(); return; }
nmi_pc = 0xE62F;
nmi_poll("b7_LE61F");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE630;
nmi_poll("b7_LE61F");
{ uint8_t _m = 0x07; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE632;
nmi_poll("b7_LE61F");
cycles += 6;
return;
nmi_pc = 0xE633;
nmi_poll("b7_LE61F");
}
static void __attribute__((used)) b7_LE633(void) {
nmi_pc = 0xE633;
nmi_poll("b7_LE633");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE634;
nmi_poll("b7_LE633");
{ uint8_t _m = 0x06; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE636;
nmi_poll("b7_LE633");
cycles += 6;
return;
nmi_pc = 0xE637;
nmi_poll("b7_LE633");
}
static void __attribute__((used)) b7_LE637(void) {
nmi_pc = 0xE637;
nmi_poll("b7_LE637");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE638;
nmi_poll("b7_LE637");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE63A;
nmi_poll("b7_LE637");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE640(); return; }
nmi_pc = 0xE63C;
nmi_poll("b7_LE637");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE63D;
nmi_poll("b7_LE637");
{ uint8_t _m = 0x05; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE63F;
nmi_poll("b7_LE637");
cycles += 6;
return;
nmi_pc = 0xE640;
nmi_poll("b7_LE637");
}
static void __attribute__((used)) b7_LE640(void) {
nmi_pc = 0xE640;
nmi_poll("b7_LE640");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE641;
nmi_poll("b7_LE640");
{ uint8_t _m = 0x04; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE643;
nmi_poll("b7_LE640");
cycles += 6;
return;
nmi_pc = 0xE644;
nmi_poll("b7_LE640");
}
static void __attribute__((used)) b7_LE644(void) {
nmi_pc = 0xE644;
nmi_poll("b7_LE644");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE645;
nmi_poll("b7_LE644");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE647;
nmi_poll("b7_LE644");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE657(); return; }
nmi_pc = 0xE649;
nmi_poll("b7_LE644");
{ uint8_t _v = RD(0x02); P = (uint8_t)((P & 0xFE) | (_v & 1)); _v = (uint8_t)(_v >> 1); WR(0x02, _v); setZN(_v); }
cycles += 5;
nmi_pc = 0xE64B;
nmi_poll("b7_LE644");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE64D;
nmi_poll("b7_LE644");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE653(); return; }
nmi_pc = 0xE64F;
nmi_poll("b7_LE644");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE650;
nmi_poll("b7_LE644");
{ uint8_t _m = 0x03; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE652;
nmi_poll("b7_LE644");
cycles += 6;
return;
nmi_pc = 0xE653;
nmi_poll("b7_LE644");
}
static void __attribute__((used)) b7_LE653(void) {
nmi_pc = 0xE653;
nmi_poll("b7_LE653");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE654;
nmi_poll("b7_LE653");
{ uint8_t _m = 0x02; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE656;
nmi_poll("b7_LE653");
cycles += 6;
return;
nmi_pc = 0xE657;
nmi_poll("b7_LE653");
}
static void __attribute__((used)) b7_LE657(void) {
nmi_pc = 0xE657;
nmi_poll("b7_LE657");
P = (uint8_t)((P & 0x7C) | (A & 1)); A = (uint8_t)(A >> 1); setZN(A);
cycles += 2;
nmi_pc = 0xE658;
nmi_poll("b7_LE657");
{ uint8_t _m = RD(0x02); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE65A;
nmi_poll("b7_LE657");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE65D(); return; }
nmi_pc = 0xE65C;
nmi_poll("b7_LE657");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE65D;
nmi_poll("b7_LE657");
b7_LE65D();
return;
}
static void __attribute__((used)) b7_LE65D(void) {
nmi_pc = 0xE65D;
nmi_poll("b7_LE65D");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE65E;
nmi_poll("b7_LE65D");
cycles += 6;
return;
nmi_pc = 0xE65F;
nmi_poll("b7_LE65D");
}
static void __attribute__((used)) b7_entry_E65F(void) {
nmi_pc = 0xE65F;
nmi_poll("b7_entry_E65F");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xE661;
nmi_poll("b7_entry_E65F");
{ uint8_t _m = 0x0F; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE663;
nmi_poll("b7_entry_E65F");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xE664;
nmi_poll("b7_entry_E65F");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE665;
nmi_poll("b7_entry_E65F");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xE667;
nmi_poll("b7_entry_E65F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE678(); return; }
nmi_pc = 0xE669;
nmi_poll("b7_entry_E65F");
{ uint8_t _m = 0x01; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE66B;
nmi_poll("b7_entry_E65F");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE673(); return; }
nmi_pc = 0xE66D;
nmi_poll("b7_entry_E65F");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE66E;
nmi_poll("b7_entry_E65F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE66F;
nmi_poll("b7_entry_E65F");
{ uint8_t _m = 0x40; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE671;
nmi_poll("b7_entry_E65F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE677(); return; }
nmi_pc = 0xE673;
nmi_poll("b7_entry_E65F");
b7_LE673();
return;
}
static void __attribute__((used)) b7_LE673(void) {
nmi_pc = 0xE673;
nmi_poll("b7_LE673");
A = Y; setZN(A);
cycles += 2;
nmi_pc = 0xE674;
nmi_poll("b7_LE673");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE675;
nmi_poll("b7_LE673");
{ uint8_t _m = 0x20; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE677;
nmi_poll("b7_LE673");
b7_LE677();
return;
}
static void __attribute__((used)) b7_LE677(void) {
nmi_pc = 0xE677;
nmi_poll("b7_LE677");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xE678;
nmi_poll("b7_LE677");
b7_LE678();
return;
}
static void __attribute__((used)) b7_LE678(void) {
nmi_pc = 0xE678;
nmi_poll("b7_LE678");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xE67A;
nmi_poll("b7_LE678");
{ uint8_t _m = 0x20; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE67C;
nmi_poll("b7_LE678");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE69F(); return; }
nmi_pc = 0xE67E;
nmi_poll("b7_LE678");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xE680;
nmi_poll("b7_LE678");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE682;
nmi_poll("b7_LE678");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE68F(); return; }
nmi_pc = 0xE684;
nmi_poll("b7_LE678");
A = RD((uint16_t)(0xE6CA + Y)); setZN(A);
cycles += 4 + ((((0xE6CA + Y) & 0xFF00) != 0xE600) ? 1 : 0);
nmi_pc = 0xE687;
nmi_poll("b7_LE678");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE689;
nmi_poll("b7_LE678");
A = RD((uint16_t)(0xE6CB + Y)); setZN(A);
cycles += 4 + ((((0xE6CB + Y) & 0xFF00) != 0xE600) ? 1 : 0);
nmi_pc = 0xE68C;
nmi_poll("b7_LE678");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE68E;
nmi_poll("b7_LE678");
cycles += 6;
return;
nmi_pc = 0xE68F;
nmi_poll("b7_LE678");
}
static void __attribute__((used)) b7_LE68F(void) {
nmi_pc = 0xE68F;
nmi_poll("b7_LE68F");
A = RD((uint16_t)(0xE6CA + Y)); setZN(A);
cycles += 4 + ((((0xE6CA + Y) & 0xFF00) != 0xE600) ? 1 : 0);
nmi_pc = 0xE692;
nmi_poll("b7_LE68F");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE694;
nmi_poll("b7_LE68F");
A = RD((uint16_t)(0xE6CB + Y)); setZN(A);
cycles += 4 + ((((0xE6CB + Y) & 0xFF00) != 0xE600) ? 1 : 0);
nmi_pc = 0xE697;
nmi_poll("b7_LE68F");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE699;
nmi_poll("b7_LE68F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE69A;
nmi_poll("b7_LE68F");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE69C;
nmi_poll("b7_LE68F");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE69E;
nmi_poll("b7_LE68F");
cycles += 6;
return;
nmi_pc = 0xE69F;
nmi_poll("b7_LE68F");
}
static void __attribute__((used)) b7_LE69F(void) {
nmi_pc = 0xE69F;
nmi_poll("b7_LE69F");
A = RD(0x0000); setZN(A);
cycles += 3;
nmi_pc = 0xE6A1;
nmi_poll("b7_LE69F");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE6A3;
nmi_poll("b7_LE69F");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE6BA(); return; }
nmi_pc = 0xE6A5;
nmi_poll("b7_LE69F");
A = RD((uint16_t)(0xE6CA + Y)); setZN(A);
cycles += 4 + ((((0xE6CA + Y) & 0xFF00) != 0xE600) ? 1 : 0);
nmi_pc = 0xE6A8;
nmi_poll("b7_LE69F");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE6AA;
nmi_poll("b7_LE69F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE6AB;
nmi_poll("b7_LE69F");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE6AD;
nmi_poll("b7_LE69F");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE6AF;
nmi_poll("b7_LE69F");
A = RD((uint16_t)(0xE6CB + Y)); setZN(A);
cycles += 4 + ((((0xE6CB + Y) & 0xFF00) != 0xE600) ? 1 : 0);
nmi_pc = 0xE6B2;
nmi_poll("b7_LE69F");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE6B4;
nmi_poll("b7_LE69F");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE6B5;
nmi_poll("b7_LE69F");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE6B7;
nmi_poll("b7_LE69F");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE6B9;
nmi_poll("b7_LE69F");
cycles += 6;
return;
nmi_pc = 0xE6BA;
nmi_poll("b7_LE69F");
}
static void __attribute__((used)) b7_LE6BA(void) {
nmi_pc = 0xE6BA;
nmi_poll("b7_LE6BA");
A = RD((uint16_t)(0xE6CA + Y)); setZN(A);
cycles += 4 + ((((0xE6CA + Y) & 0xFF00) != 0xE600) ? 1 : 0);
nmi_pc = 0xE6BD;
nmi_poll("b7_LE6BA");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE6BF;
nmi_poll("b7_LE6BA");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE6C0;
nmi_poll("b7_LE6BA");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE6C2;
nmi_poll("b7_LE6BA");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE6C4;
nmi_poll("b7_LE6BA");
A = RD((uint16_t)(0xE6CB + Y)); setZN(A);
cycles += 4 + ((((0xE6CB + Y) & 0xFF00) != 0xE600) ? 1 : 0);
nmi_pc = 0xE6C7;
nmi_poll("b7_LE6BA");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE6C9;
nmi_poll("b7_LE6BA");
cycles += 6;
return;
nmi_pc = 0xE6CA;
nmi_poll("b7_LE6BA");
}
static void __attribute__((used)) b7_entry_E72A(void) {
nmi_pc = 0xE72A;
nmi_poll("b7_entry_E72A");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE72B;
nmi_poll("b7_entry_E72A");
{ uint8_t _m = RD(0x16); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE72D;
nmi_poll("b7_entry_E72A");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE734(); return; }
nmi_pc = 0xE72F;
nmi_poll("b7_entry_E72A");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE731;
nmi_poll("b7_entry_E72A");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE732;
nmi_poll("b7_entry_E72A");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE734;
nmi_poll("b7_entry_E72A");
b7_LE734();
return;
}
static void __attribute__((used)) b7_LE734(void) {
nmi_pc = 0xE734;
nmi_poll("b7_LE734");
{ uint8_t _m = RD(0x0000); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE736;
nmi_poll("b7_LE734");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE746(); return; }
nmi_pc = 0xE738;
nmi_poll("b7_LE734");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xE73A;
nmi_poll("b7_LE734");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE73B;
nmi_poll("b7_LE734");
{ uint8_t _m = RD(0x17); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE73D;
nmi_poll("b7_LE734");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE744(); return; }
nmi_pc = 0xE73F;
nmi_poll("b7_LE734");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE741;
nmi_poll("b7_LE734");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE742;
nmi_poll("b7_LE734");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE744;
nmi_poll("b7_LE734");
b7_LE744();
return;
}
static void __attribute__((used)) b7_LE744(void) {
nmi_pc = 0xE744;
nmi_poll("b7_LE744");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE746;
nmi_poll("b7_LE744");
b7_LE746();
return;
}
static void __attribute__((used)) b7_LE746(void) {
nmi_pc = 0xE746;
nmi_poll("b7_LE746");
cycles += 6;
return;
nmi_pc = 0xE747;
nmi_poll("b7_LE746");
}
static void __attribute__((used)) b7_entry_E747(void) {
nmi_pc = 0xE747;
nmi_poll("b7_entry_E747");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE749;
nmi_poll("b7_entry_E747");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xE74C;
nmi_poll("b7_entry_E747");
WR(0x017D, A);
cycles += 4;
nmi_pc = 0xE74F;
nmi_poll("b7_entry_E747");
X = 0xA0; setZN(X);
cycles += 2;
nmi_pc = 0xE751;
nmi_poll("b7_entry_E747");
b7_LE751();
return;
}
static void __attribute__((used)) b7_LE751(void) {
nmi_pc = 0xE751;
nmi_poll("b7_LE751");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE754;
nmi_poll("b7_LE751");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE797(); return; }
nmi_pc = 0xE756;
nmi_poll("b7_LE751");
A = RD((uint16_t)(0x0307 + X)); setZN(A);
cycles += 4 + ((((0x307 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE759;
nmi_poll("b7_LE751");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE75B;
nmi_poll("b7_LE751");
A = RD((uint16_t)(0x0306 + X)); setZN(A);
cycles += 4 + ((((0x306 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE75E;
nmi_poll("b7_LE751");
nmi_poll("b7_LE751");
cycles += 6;
stk[S] = 0xE7; S = (uint8_t)(S - 1);
stk[S] = 0x60; S = (uint8_t)(S - 1);
b7_entry_E72A();
S = (uint8_t)(S + 2);
nmi_pc = 0xE761;
nmi_poll("b7_LE751");
nmi_pc = 0xE761;
nmi_poll("b7_LE751");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE797(); return; }
nmi_pc = 0xE763;
nmi_poll("b7_LE751");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE765;
nmi_poll("b7_LE751");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE767;
nmi_poll("b7_LE751");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xE769;
nmi_poll("b7_LE751");
A = 0x30; setZN(A);
cycles += 2;
nmi_pc = 0xE76B;
nmi_poll("b7_LE751");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0xE76D;
nmi_poll("b7_LE751");
A = 0x1D; setZN(A);
cycles += 2;
nmi_pc = 0xE76F;
nmi_poll("b7_LE751");
nmi_poll("b7_LE751");
cycles += 6;
stk[S] = 0xE7; S = (uint8_t)(S - 1);
stk[S] = 0x71; S = (uint8_t)(S - 1);
b7_entry_EA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xE772;
nmi_poll("b7_LE751");
nmi_pc = 0xE772;
nmi_poll("b7_LE751");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE774;
nmi_poll("b7_LE751");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xE777;
nmi_poll("b7_LE751");
A = RD((uint16_t)(0x0308 + X)); setZN(A);
cycles += 4 + ((((0x308 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE77A;
nmi_poll("b7_LE751");
{ uint8_t _m = 0x03; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE77C;
nmi_poll("b7_LE751");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE780(); return; }
nmi_pc = 0xE77E;
nmi_poll("b7_LE751");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE785(); return; }
nmi_pc = 0xE780;
nmi_poll("b7_LE751");
b7_LE780();
return;
}
static void __attribute__((used)) b7_LE780(void) {
nmi_pc = 0xE780;
nmi_poll("b7_LE780");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE782;
nmi_poll("b7_LE780");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0xE785;
nmi_poll("b7_LE780");
b7_LE785();
return;
}
static void __attribute__((used)) b7_LE785(void) {
nmi_pc = 0xE785;
nmi_poll("b7_LE785");
A = RD(0x1F); setZN(A);
cycles += 3;
nmi_pc = 0xE787;
nmi_poll("b7_LE785");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE788;
nmi_poll("b7_LE785");
{ uint8_t _m = RD((uint16_t)(0x030F + X)); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4 + ((((0x30F + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE78B;
nmi_poll("b7_LE785");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE795(); return; }
nmi_pc = 0xE78D;
nmi_poll("b7_LE785");
nmi_poll("b7_LE785");
cycles += 6;
stk[S] = 0xE7; S = (uint8_t)(S - 1);
stk[S] = 0x8F; S = (uint8_t)(S - 1);
b7_L87FA();
S = (uint8_t)(S + 2);
nmi_pc = 0xE790;
nmi_poll("b7_LE785");
nmi_pc = 0xE790;
nmi_poll("b7_LE785");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE792;
nmi_poll("b7_LE785");
WR(0x017D, A);
cycles += 4;
nmi_pc = 0xE795;
nmi_poll("b7_LE785");
b7_LE795();
return;
}
static void __attribute__((used)) b7_LE795(void) {
nmi_pc = 0xE795;
nmi_poll("b7_LE795");
WR(0x1F, A);
cycles += 3;
nmi_pc = 0xE797;
nmi_poll("b7_LE795");
b7_LE797();
return;
}
static void __attribute__((used)) b7_LE797(void) {
nmi_pc = 0xE797;
nmi_poll("b7_LE797");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xE798;
nmi_poll("b7_LE797");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE799;
nmi_poll("b7_LE797");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE79B;
nmi_poll("b7_LE797");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE79C;
nmi_poll("b7_LE797");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE751(); return; }
nmi_pc = 0xE79E;
nmi_poll("b7_LE797");
cycles += 6;
return;
nmi_pc = 0xE79F;
nmi_poll("b7_LE797");
}
static void __attribute__((used)) b7_entry_E79F(void) {
nmi_pc = 0xE79F;
nmi_poll("b7_entry_E79F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE7A1;
nmi_poll("b7_entry_E79F");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xE7A4;
nmi_poll("b7_entry_E79F");
WR(0x017D, A);
cycles += 4;
nmi_pc = 0xE7A7;
nmi_poll("b7_entry_E79F");
X = 0xA0; setZN(X);
cycles += 2;
nmi_pc = 0xE7A9;
nmi_poll("b7_entry_E79F");
b7_LE7A9();
return;
}
static void __attribute__((used)) b7_LE7A9(void) {
nmi_pc = 0xE7A9;
nmi_poll("b7_LE7A9");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE7AC;
nmi_poll("b7_LE7A9");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE7CA(); return; }
nmi_pc = 0xE7AE;
nmi_poll("b7_LE7A9");
A = RD((uint16_t)(0x0307 + X)); setZN(A);
cycles += 4 + ((((0x307 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE7B1;
nmi_poll("b7_LE7A9");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE7B3;
nmi_poll("b7_LE7A9");
A = RD((uint16_t)(0x0306 + X)); setZN(A);
cycles += 4 + ((((0x306 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE7B6;
nmi_poll("b7_LE7A9");
nmi_poll("b7_LE7A9");
cycles += 6;
stk[S] = 0xE7; S = (uint8_t)(S - 1);
stk[S] = 0xB8; S = (uint8_t)(S - 1);
b7_entry_E72A();
S = (uint8_t)(S + 2);
nmi_pc = 0xE7B9;
nmi_poll("b7_LE7A9");
nmi_pc = 0xE7B9;
nmi_poll("b7_LE7A9");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE7CA(); return; }
nmi_pc = 0xE7BB;
nmi_poll("b7_LE7A9");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xE7BD;
nmi_poll("b7_LE7A9");
nmi_poll("b7_LE7A9");
cycles += 6;
stk[S] = 0xE7; S = (uint8_t)(S - 1);
stk[S] = 0xBF; S = (uint8_t)(S - 1);
b7_entry_EA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xE7C0;
nmi_poll("b7_LE7A9");
nmi_pc = 0xE7C0;
nmi_poll("b7_LE7A9");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE7C2;
nmi_poll("b7_LE7A9");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xE7C5;
nmi_poll("b7_LE7A9");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE7C7;
nmi_poll("b7_LE7A9");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0xE7CA;
nmi_poll("b7_LE7A9");
b7_LE7CA();
return;
}
static void __attribute__((used)) b7_LE7CA(void) {
nmi_pc = 0xE7CA;
nmi_poll("b7_LE7CA");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xE7CB;
nmi_poll("b7_LE7CA");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE7CC;
nmi_poll("b7_LE7CA");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE7CE;
nmi_poll("b7_LE7CA");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE7CF;
nmi_poll("b7_LE7CA");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE7A9(); return; }
nmi_pc = 0xE7D1;
nmi_poll("b7_LE7CA");
cycles += 6;
return;
nmi_pc = 0xE7D2;
nmi_poll("b7_LE7CA");
}
static void __attribute__((used)) b7_entry_E7D2(void) {
nmi_pc = 0xE7D2;
nmi_poll("b7_entry_E7D2");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE7D4;
nmi_poll("b7_entry_E7D2");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xE7D7;
nmi_poll("b7_entry_E7D2");
A = RD(0x18); setZN(A);
cycles += 3;
nmi_pc = 0xE7D9;
nmi_poll("b7_entry_E7D2");
{ uint8_t _m = 0x22; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE7DB;
nmi_poll("b7_entry_E7D2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE7F5(); return; }
nmi_pc = 0xE7DD;
nmi_poll("b7_entry_E7D2");
{ uint8_t _m = 0x28; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE7DF;
nmi_poll("b7_entry_E7D2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE7F5(); return; }
nmi_pc = 0xE7E1;
nmi_poll("b7_entry_E7D2");
{ uint8_t _m = 0x54; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE7E3;
nmi_poll("b7_entry_E7D2");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE7F5(); return; }
nmi_pc = 0xE7E5;
nmi_poll("b7_entry_E7D2");
A = RD(0x050C); setZN(A);
cycles += 4;
nmi_pc = 0xE7E8;
nmi_poll("b7_entry_E7D2");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE7EA;
nmi_poll("b7_entry_E7D2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE82A(); return; }
nmi_pc = 0xE7EC;
nmi_poll("b7_entry_E7D2");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xE7EF;
nmi_poll("b7_entry_E7D2");
cycles += 2;
if (((P & 0x80))) { cycles += 2; b7_LE82A(); return; }
nmi_pc = 0xE7F1;
nmi_poll("b7_entry_E7D2");
{ uint8_t _m = 0x50; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE7F3;
nmi_poll("b7_entry_E7D2");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE82A(); return; }
nmi_pc = 0xE7F5;
nmi_poll("b7_entry_E7D2");
b7_LE7F5();
return;
}
static void __attribute__((used)) b7_LE7F5(void) {
nmi_pc = 0xE7F5;
nmi_poll("b7_LE7F5");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xE7F8;
nmi_poll("b7_LE7F5");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE7FA;
nmi_poll("b7_LE7F5");
cycles += 2;
if (((P & 0x02))) { cycles += 2; b7_LE803(); return; }
nmi_pc = 0xE7FC;
nmi_poll("b7_LE7F5");
A = RD(0x01); setZN(A);
cycles += 3;
nmi_pc = 0xE7FE;
nmi_poll("b7_LE7F5");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE7FF;
nmi_poll("b7_LE7F5");
{ uint8_t _m = 0x06; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE801;
nmi_poll("b7_LE7F5");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE803;
nmi_poll("b7_LE7F5");
b7_LE803();
return;
}
static void __attribute__((used)) b7_LE803(void) {
nmi_pc = 0xE803;
nmi_poll("b7_LE803");
A = RD(0x0507); setZN(A);
cycles += 4;
nmi_pc = 0xE806;
nmi_poll("b7_LE803");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE808;
nmi_poll("b7_LE803");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0xE80B;
nmi_poll("b7_LE803");
nmi_poll("b7_LE803");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x0D; S = (uint8_t)(S - 1);
b7_entry_E72A();
S = (uint8_t)(S + 2);
nmi_pc = 0xE80E;
nmi_poll("b7_LE803");
nmi_pc = 0xE80E;
nmi_poll("b7_LE803");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE82A(); return; }
nmi_pc = 0xE810;
nmi_poll("b7_LE803");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE812;
nmi_poll("b7_LE803");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xE815;
nmi_poll("b7_LE803");
A = RD(0x18); setZN(A);
cycles += 3;
nmi_pc = 0xE817;
nmi_poll("b7_LE803");
{ uint8_t _m = 0x22; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE819;
nmi_poll("b7_LE803");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE82C(); return; }
nmi_pc = 0xE81B;
nmi_poll("b7_LE803");
{ uint8_t _m = 0x28; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE81D;
nmi_poll("b7_LE803");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE82A(); return; }
nmi_pc = 0xE81F;
nmi_poll("b7_LE803");
{ uint8_t _m = 0x54; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE821;
nmi_poll("b7_LE803");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE846(); return; }
nmi_pc = 0xE823;
nmi_poll("b7_LE803");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xE825;
nmi_poll("b7_LE803");
nmi_poll("b7_LE803");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x27; S = (uint8_t)(S - 1);
b7_entry_EA06();
S = (uint8_t)(S + 2);
nmi_pc = 0xE828;
nmi_poll("b7_LE803");
nmi_pc = 0xE828;
nmi_poll("b7_LE803");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE829;
nmi_poll("b7_LE803");
cycles += 6;
return;
nmi_pc = 0xE82A;
nmi_poll("b7_LE803");
}
static void __attribute__((used)) b7_LE82A(void) {
nmi_pc = 0xE82A;
nmi_poll("b7_LE82A");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE82B;
nmi_poll("b7_LE82A");
cycles += 6;
return;
nmi_pc = 0xE82C;
nmi_poll("b7_LE82A");
}
static void __attribute__((used)) b7_LE82C(void) {
nmi_pc = 0xE82C;
nmi_poll("b7_LE82C");
A = 0x18; setZN(A);
cycles += 2;
nmi_pc = 0xE82E;
nmi_poll("b7_LE82C");
nmi_poll("b7_LE82C");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x30; S = (uint8_t)(S - 1);
b7_entry_EA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xE831;
nmi_poll("b7_LE82C");
nmi_pc = 0xE831;
nmi_poll("b7_LE82C");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE833;
nmi_poll("b7_LE82C");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xE835;
nmi_poll("b7_LE82C");
A = RD(0xB1); setZN(A);
cycles += 3;
nmi_pc = 0xE837;
nmi_poll("b7_LE82C");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE838;
nmi_poll("b7_LE82C");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE83A;
nmi_poll("b7_LE82C");
{ uint8_t _m = 0x3F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE83C;
nmi_poll("b7_LE82C");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE841(); return; }
nmi_pc = 0xE83E;
nmi_poll("b7_LE82C");
WR(0xB1, A);
cycles += 3;
nmi_pc = 0xE840;
nmi_poll("b7_LE82C");
cycles += 6;
return;
nmi_pc = 0xE841;
nmi_poll("b7_LE82C");
}
static void __attribute__((used)) b7_LE841(void) {
nmi_pc = 0xE841;
nmi_poll("b7_LE841");
A = 0x3F; setZN(A);
cycles += 2;
nmi_pc = 0xE843;
nmi_poll("b7_LE841");
WR(0xB1, A);
cycles += 3;
nmi_pc = 0xE845;
nmi_poll("b7_LE841");
cycles += 6;
return;
nmi_pc = 0xE846;
nmi_poll("b7_LE841");
}
static void __attribute__((used)) b7_LE846(void) {
nmi_pc = 0xE846;
nmi_poll("b7_LE846");
A = 0x1F; setZN(A);
cycles += 2;
nmi_pc = 0xE848;
nmi_poll("b7_LE846");
nmi_poll("b7_LE846");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0x4A; S = (uint8_t)(S - 1);
b7_entry_EA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xE84B;
nmi_poll("b7_LE846");
nmi_pc = 0xE84B;
nmi_poll("b7_LE846");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE84D;
nmi_poll("b7_LE846");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xE84F;
nmi_poll("b7_LE846");
A = RD(0xB0); setZN(A);
cycles += 3;
nmi_pc = 0xE851;
nmi_poll("b7_LE846");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE852;
nmi_poll("b7_LE846");
{ uint8_t _m = 0x02; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE854;
nmi_poll("b7_LE846");
{ uint8_t _m = 0x0F; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE856;
nmi_poll("b7_LE846");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE85A(); return; }
nmi_pc = 0xE858;
nmi_poll("b7_LE846");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0xE85A;
nmi_poll("b7_LE846");
b7_LE85A();
return;
}
static void __attribute__((used)) b7_LE85A(void) {
nmi_pc = 0xE85A;
nmi_poll("b7_LE85A");
WR(0xB0, A);
cycles += 3;
nmi_pc = 0xE85C;
nmi_poll("b7_LE85A");
cycles += 6;
return;
nmi_pc = 0xE85D;
nmi_poll("b7_LE85A");
}
static void __attribute__((used)) b7_entry_E85D(void) {
nmi_pc = 0xE85D;
nmi_poll("b7_entry_E85D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE85F;
nmi_poll("b7_entry_E85D");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xE862;
nmi_poll("b7_entry_E85D");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xE864;
nmi_poll("b7_entry_E85D");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xE866;
nmi_poll("b7_entry_E85D");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE868;
nmi_poll("b7_entry_E85D");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE86A;
nmi_poll("b7_entry_E85D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE870(); return; }
nmi_pc = 0xE86C;
nmi_poll("b7_entry_E85D");
A = 0x12; setZN(A);
cycles += 2;
nmi_pc = 0xE86E;
nmi_poll("b7_entry_E85D");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE879(); return; }
nmi_pc = 0xE870;
nmi_poll("b7_entry_E85D");
b7_LE870();
return;
}
static void __attribute__((used)) b7_LE870(void) {
nmi_pc = 0xE870;
nmi_poll("b7_LE870");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xE872;
nmi_poll("b7_LE870");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE873;
nmi_poll("b7_LE870");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE875;
nmi_poll("b7_LE870");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xE877;
nmi_poll("b7_LE870");
A = 0x0C; setZN(A);
cycles += 2;
nmi_pc = 0xE879;
nmi_poll("b7_LE870");
b7_LE879();
return;
}
static void __attribute__((used)) b7_LE879(void) {
nmi_pc = 0xE879;
nmi_poll("b7_LE879");
WR(0x01, A);
cycles += 3;
nmi_pc = 0xE87B;
nmi_poll("b7_LE879");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xE87D;
nmi_poll("b7_LE879");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE87F;
nmi_poll("b7_LE879");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE8C0(); return; }
nmi_pc = 0xE881;
nmi_poll("b7_LE879");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE883;
nmi_poll("b7_LE879");
{ uint8_t _m = 0xD0; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE885;
nmi_poll("b7_LE879");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE8C0(); return; }
nmi_pc = 0xE887;
nmi_poll("b7_LE879");
X = 0x00; setZN(X);
cycles += 2;
nmi_pc = 0xE889;
nmi_poll("b7_LE879");
b7_LE889();
return;
}
static void __attribute__((used)) b7_LE889(void) {
nmi_pc = 0xE889;
nmi_poll("b7_LE889");
A = RD((uint16_t)(0x0308 + X)); setZN(A);
cycles += 4 + ((((0x308 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE88C;
nmi_poll("b7_LE889");
{ uint8_t _m = 0x26; uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE88E;
nmi_poll("b7_LE889");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE895(); return; }
nmi_pc = 0xE890;
nmi_poll("b7_LE889");
A = RD((uint16_t)(0x0305 + X)); setZN(A);
cycles += 4 + ((((0x305 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE893;
nmi_poll("b7_LE889");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE8B7(); return; }
nmi_pc = 0xE895;
nmi_poll("b7_LE889");
b7_LE895();
return;
}
static void __attribute__((used)) b7_LE895(void) {
nmi_pc = 0xE895;
nmi_poll("b7_LE895");
A = RD((uint16_t)(0x0309 + X)); setZN(A);
cycles += 4 + ((((0x309 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE898;
nmi_poll("b7_LE895");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE8B7(); return; }
nmi_pc = 0xE89A;
nmi_poll("b7_LE895");
A = RD((uint16_t)(0x0307 + X)); setZN(A);
cycles += 4 + ((((0x307 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE89D;
nmi_poll("b7_LE895");
WR(0x02, A);
cycles += 3;
nmi_pc = 0xE89F;
nmi_poll("b7_LE895");
A = RD((uint16_t)(0x0306 + X)); setZN(A);
cycles += 4 + ((((0x306 + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE8A2;
nmi_poll("b7_LE895");
nmi_poll("b7_LE895");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0xA4; S = (uint8_t)(S - 1);
b7_entry_E72A();
S = (uint8_t)(S + 2);
nmi_pc = 0xE8A5;
nmi_poll("b7_LE895");
nmi_pc = 0xE8A5;
nmi_poll("b7_LE895");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE8B7(); return; }
nmi_pc = 0xE8A7;
nmi_poll("b7_LE895");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE8A9;
nmi_poll("b7_LE895");
WR(0x017C, A);
cycles += 4;
nmi_pc = 0xE8AC;
nmi_poll("b7_LE895");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE8AE;
nmi_poll("b7_LE895");
WR((uint16_t)(0x0309 + X), A);
cycles += 5;
nmi_pc = 0xE8B1;
nmi_poll("b7_LE895");
A = RD((uint16_t)(0x030F + X)); setZN(A);
cycles += 4 + ((((0x30F + X) & 0xFF00) != 0x300) ? 1 : 0);
nmi_pc = 0xE8B4;
nmi_poll("b7_LE895");
nmi_poll("b7_LE895");
cycles += 6;
stk[S] = 0xE8; S = (uint8_t)(S - 1);
stk[S] = 0xB6; S = (uint8_t)(S - 1);
b7_entry_EA06();
S = (uint8_t)(S + 2);
nmi_pc = 0xE8B7;
nmi_poll("b7_LE895");
nmi_pc = 0xE8B7;
nmi_poll("b7_LE895");
b7_LE8B7();
return;
}
static void __attribute__((used)) b7_LE8B7(void) {
nmi_pc = 0xE8B7;
nmi_poll("b7_LE8B7");
A = X; setZN(A);
cycles += 2;
nmi_pc = 0xE8B8;
nmi_poll("b7_LE8B7");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE8B9;
nmi_poll("b7_LE8B7");
{ uint8_t _m = 0x10; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE8BB;
nmi_poll("b7_LE8B7");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xE8BC;
nmi_poll("b7_LE8B7");
{ uint8_t _m = 0x80; uint8_t _r = (uint8_t)(X - _m); P = (uint8_t)((P & 0x7C) | (X >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 2;
nmi_pc = 0xE8BE;
nmi_poll("b7_LE8B7");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE889(); return; }
nmi_pc = 0xE8C0;
nmi_poll("b7_LE8B7");
b7_LE8C0();
return;
}
static void __attribute__((used)) b7_LE8C0(void) {
nmi_pc = 0xE8C0;
nmi_poll("b7_LE8C0");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xE8C2;
nmi_poll("b7_LE8C0");
{ uint8_t _m = 0x08; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE8C4;
nmi_poll("b7_LE8C0");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE8CD(); return; }
nmi_pc = 0xE8C6;
nmi_poll("b7_LE8C0");
A = RD(0x17); setZN(A);
cycles += 3;
nmi_pc = 0xE8C8;
nmi_poll("b7_LE8C0");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE8C9;
nmi_poll("b7_LE8C0");
{ uint8_t _m = 0x08; uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE8CB;
nmi_poll("b7_LE8C0");
WR(0x17, A);
cycles += 3;
nmi_pc = 0xE8CD;
nmi_poll("b7_LE8C0");
b7_LE8CD();
return;
}
static void __attribute__((used)) b7_LE8CD(void) {
nmi_pc = 0xE8CD;
nmi_poll("b7_LE8CD");
cycles += 6;
return;
nmi_pc = 0xE8CE;
nmi_poll("b7_LE8CD");
}
static void __attribute__((used)) b7_entry_E8CE(void) {
nmi_pc = 0xE8CE;
nmi_poll("b7_entry_E8CE");
WR(0x03, A);
cycles += 3;
nmi_pc = 0xE8D0;
nmi_poll("b7_entry_E8CE");
WR(0x02, X);
cycles += 3;
nmi_pc = 0xE8D2;
nmi_poll("b7_entry_E8CE");
WR(0x01, Y);
cycles += 3;
nmi_pc = 0xE8D4;
nmi_poll("b7_entry_E8CE");
A = RD(0x017A); setZN(A);
cycles += 4;
nmi_pc = 0xE8D7;
nmi_poll("b7_entry_E8CE");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE8DE(); return; }
nmi_pc = 0xE8D9;
nmi_poll("b7_entry_E8CE");
{ uint8_t _v = (uint8_t)(RD(0x017A) - 1); WR(0x017A, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xE8DC;
nmi_poll("b7_entry_E8CE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE90B(); return; }
nmi_pc = 0xE8DE;
nmi_poll("b7_entry_E8CE");
b7_LE8DE();
return;
}
static void __attribute__((used)) b7_LE8DE(void) {
nmi_pc = 0xE8DE;
nmi_poll("b7_LE8DE");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0xE8E1;
nmi_poll("b7_LE8DE");
cycles += 2;
if ((!(P & 0x02))) { cycles += 2; b7_LE91B(); return; }
nmi_pc = 0xE8E3;
nmi_poll("b7_LE8DE");
A = RD(0x0507); setZN(A);
cycles += 4;
nmi_pc = 0xE8E6;
nmi_poll("b7_LE8DE");
{ uint8_t _m = RD(0x17); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE8E8;
nmi_poll("b7_LE8DE");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LE90B(); return; }
nmi_pc = 0xE8EA;
nmi_poll("b7_LE8DE");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE8EB;
nmi_poll("b7_LE8DE");
{ uint8_t _m = RD(0x17); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE8ED;
nmi_poll("b7_LE8DE");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE8F4(); return; }
nmi_pc = 0xE8EF;
nmi_poll("b7_LE8DE");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE8F1;
nmi_poll("b7_LE8DE");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE8F2;
nmi_poll("b7_LE8DE");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE8F4;
nmi_poll("b7_LE8DE");
b7_LE8F4();
return;
}
static void __attribute__((used)) b7_LE8F4(void) {
nmi_pc = 0xE8F4;
nmi_poll("b7_LE8F4");
{ uint8_t _m = RD(0x01); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE8F6;
nmi_poll("b7_LE8F4");
cycles += 2;
if (((P & 0x01))) { cycles += 2; b7_LE90B(); return; }
nmi_pc = 0xE8F8;
nmi_poll("b7_LE8F4");
A = RD(0x0506); setZN(A);
cycles += 4;
nmi_pc = 0xE8FB;
nmi_poll("b7_LE8F4");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE8FC;
nmi_poll("b7_LE8F4");
{ uint8_t _m = RD(0x16); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE8FE;
nmi_poll("b7_LE8F4");
cycles += 2;
if (((P & 0x01))) { cycles += 1; b7_LE905(); return; }
nmi_pc = 0xE900;
nmi_poll("b7_LE8F4");
{ uint8_t _m = 0xFF; A = (uint8_t)(A ^ _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE902;
nmi_poll("b7_LE8F4");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE903;
nmi_poll("b7_LE8F4");
{ uint8_t _m = 0x01; uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 2;
nmi_pc = 0xE905;
nmi_poll("b7_LE8F4");
b7_LE905();
return;
}
static void __attribute__((used)) b7_LE905(void) {
nmi_pc = 0xE905;
nmi_poll("b7_LE905");
{ uint8_t _m = RD(0x0000); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 3;
nmi_pc = 0xE907;
nmi_poll("b7_LE905");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE91D(); return; }
nmi_pc = 0xE909;
nmi_poll("b7_LE905");
cycles += 2;
if ((!(P & 0x01))) { cycles += 1; b7_LE91D(); return; }
nmi_pc = 0xE90B;
nmi_poll("b7_LE905");
b7_LE90B();
return;
}
static void __attribute__((used)) b7_LE90B(void) {
nmi_pc = 0xE90B;
nmi_poll("b7_LE90B");
A = RD(0x050D); setZN(A);
cycles += 4;
nmi_pc = 0xE90E;
nmi_poll("b7_LE90B");
{ uint8_t _m = RD(0x0168); uint8_t _r = (uint8_t)(A - _m); P = (uint8_t)((P & 0x7C) | (A >= _m ? 1 : 0) | (_r == 0 ? 2 : 0) | (_r & 0x80)); }
cycles += 4;
nmi_pc = 0xE911;
nmi_poll("b7_LE90B");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LE91B(); return; }
nmi_pc = 0xE913;
nmi_poll("b7_LE90B");
A = RD(0x050C); setZN(A);
cycles += 4;
nmi_pc = 0xE916;
nmi_poll("b7_LE90B");
{ uint8_t _m = 0xFE; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE918;
nmi_poll("b7_LE90B");
WR(0x050C, A);
cycles += 4;
nmi_pc = 0xE91B;
nmi_poll("b7_LE90B");
b7_LE91B();
return;
}
static void __attribute__((used)) b7_LE91B(void) {
nmi_pc = 0xE91B;
nmi_poll("b7_LE91B");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xE91C;
nmi_poll("b7_LE91B");
cycles += 6;
return;
nmi_pc = 0xE91D;
nmi_poll("b7_LE91B");
}
static void __attribute__((used)) b7_LE91D(void) {
nmi_pc = 0xE91D;
nmi_poll("b7_LE91D");
A = RD(0x0168); setZN(A);
cycles += 4;
nmi_pc = 0xE920;
nmi_poll("b7_LE91D");
WR(0x050D, A);
cycles += 4;
nmi_pc = 0xE923;
nmi_poll("b7_LE91D");
A = RD(0x03); setZN(A);
cycles += 3;
nmi_pc = 0xE925;
nmi_poll("b7_LE91D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE926;
nmi_poll("b7_LE91D");
{ uint8_t _m = RD(0x13); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE928;
nmi_poll("b7_LE91D");
WR(0x0503, A);
cycles += 4;
nmi_pc = 0xE92B;
nmi_poll("b7_LE91D");
A = RD(0x02); setZN(A);
cycles += 3;
nmi_pc = 0xE92D;
nmi_poll("b7_LE91D");
{ uint8_t _m = RD(0x12); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE92F;
nmi_poll("b7_LE91D");
WR(0x0502, A);
cycles += 4;
nmi_pc = 0xE932;
nmi_poll("b7_LE91D");
A = RD(0x050C); setZN(A);
cycles += 4;
nmi_pc = 0xE935;
nmi_poll("b7_LE91D");
{ uint8_t _m = 0x01; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xE937;
nmi_poll("b7_LE91D");
WR(0x050C, A);
cycles += 4;
nmi_pc = 0xE93A;
nmi_poll("b7_LE91D");
A = RD(0x0501); setZN(A);
cycles += 4;
nmi_pc = 0xE93D;
nmi_poll("b7_LE91D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE93E;
nmi_poll("b7_LE91D");
{ uint8_t _m = RD(0x05); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE940;
nmi_poll("b7_LE91D");
WR(0x0501, A);
cycles += 4;
nmi_pc = 0xE943;
nmi_poll("b7_LE91D");
A = RD(0x05); setZN(A);
cycles += 3;
nmi_pc = 0xE945;
nmi_poll("b7_LE91D");
cycles += 2;
if (((P & 0x80))) { cycles += 1; b7_LE94B(); return; }
nmi_pc = 0xE947;
nmi_poll("b7_LE91D");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE949;
nmi_poll("b7_LE91D");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LE94D(); return; }
nmi_pc = 0xE94B;
nmi_poll("b7_LE91D");
b7_LE94B();
return;
}
static void __attribute__((used)) b7_LE94B(void) {
nmi_pc = 0xE94B;
nmi_poll("b7_LE94B");
A = 0xFF; setZN(A);
cycles += 2;
nmi_pc = 0xE94D;
nmi_poll("b7_LE94B");
b7_LE94D();
return;
}
static void __attribute__((used)) b7_LE94D(void) {
nmi_pc = 0xE94D;
nmi_poll("b7_LE94D");
{ uint8_t _m = RD(0x0500); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 4;
nmi_pc = 0xE950;
nmi_poll("b7_LE94D");
WR(0x0500, A);
cycles += 4;
nmi_pc = 0xE953;
nmi_poll("b7_LE94D");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE954;
nmi_poll("b7_LE94D");
cycles += 6;
return;
nmi_pc = 0xE955;
nmi_poll("b7_LE94D");
}
static void __attribute__((used)) b7_entry_E9BE(void) {
nmi_pc = 0xE9BE;
nmi_poll("b7_entry_E9BE");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE9C0;
nmi_poll("b7_entry_E9BE");
P = (uint8_t)(P & 0xFE);
cycles += 2;
nmi_pc = 0xE9C1;
nmi_poll("b7_entry_E9BE");
{ uint8_t _m = RD(0x11); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE9C3;
nmi_poll("b7_entry_E9BE");
WR(0x0501, A);
cycles += 4;
nmi_pc = 0xE9C6;
nmi_poll("b7_entry_E9BE");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xE9C7;
nmi_poll("b7_entry_E9BE");
{ _cycpp = (uint16_t)(RD(0x0) | ((uint16_t)RD((uint16_t)(((0x0) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xE9C9;
nmi_poll("b7_entry_E9BE");
{ uint8_t _m = RD(0x10); uint16_t _r = (uint16_t)A + _m + (P & 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0x01 : 0) | ((((A ^ _R) & (_m ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xE9CB;
nmi_poll("b7_entry_E9BE");
WR(0x0500, A);
cycles += 4;
nmi_pc = 0xE9CE;
nmi_poll("b7_entry_E9BE");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0xE9D0;
nmi_poll("b7_entry_E9BE");
WR(0x0504, A);
cycles += 4;
nmi_pc = 0xE9D3;
nmi_poll("b7_entry_E9BE");
cycles += 6;
return;
nmi_pc = 0xE9D4;
nmi_poll("b7_entry_E9BE");
}
static void __attribute__((used)) b7_entry_EA06(void) {
nmi_pc = 0xEA06;
nmi_poll("b7_entry_EA06");
WR(0x0000, A);
cycles += 3;
nmi_pc = 0xEA08;
nmi_poll("b7_entry_EA06");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xEA0A;
nmi_poll("b7_entry_EA06");
{ uint8_t _m = 0x01; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA0C;
nmi_poll("b7_entry_EA06");
cycles += 2;
if (((P & 0x02))) { cycles += 1; b7_LEA43(); return; }
nmi_pc = 0xEA0E;
nmi_poll("b7_entry_EA06");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xEA11;
nmi_poll("b7_entry_EA06");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA13;
nmi_poll("b7_entry_EA06");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA42(); return; }
nmi_pc = 0xEA15;
nmi_poll("b7_entry_EA06");
A = RD(0x050C); setZN(A);
cycles += 4;
nmi_pc = 0xEA18;
nmi_poll("b7_entry_EA06");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA1A;
nmi_poll("b7_entry_EA06");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA42(); return; }
nmi_pc = 0xEA1C;
nmi_poll("b7_entry_EA06");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xEA1E;
nmi_poll("b7_entry_EA06");
WR(0x050E, A);
cycles += 4;
nmi_pc = 0xEA21;
nmi_poll("b7_entry_EA06");
A = RD(0x0509); setZN(A);
cycles += 4;
nmi_pc = 0xEA24;
nmi_poll("b7_entry_EA06");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA26;
nmi_poll("b7_entry_EA06");
WR(0x0509, A);
cycles += 4;
nmi_pc = 0xEA29;
nmi_poll("b7_entry_EA06");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA2B;
nmi_poll("b7_entry_EA06");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA31(); return; }
nmi_pc = 0xEA2D;
nmi_poll("b7_entry_EA06");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xEA2F;
nmi_poll("b7_entry_EA06");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA33(); return; }
nmi_pc = 0xEA31;
nmi_poll("b7_entry_EA06");
b7_LEA31();
return;
}
static void __attribute__((used)) b7_LEA31(void) {
nmi_pc = 0xEA31;
nmi_poll("b7_LEA31");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xEA33;
nmi_poll("b7_LEA31");
b7_LEA33();
return;
}
static void __attribute__((used)) b7_LEA33(void) {
nmi_pc = 0xEA33;
nmi_poll("b7_LEA33");
WR(0x0504, A);
cycles += 4;
nmi_pc = 0xEA36;
nmi_poll("b7_LEA33");
b7_LEA36();
return;
}
static void __attribute__((used)) b7_LEA36(void) {
nmi_pc = 0xEA36;
nmi_poll("b7_LEA36");
A = RD(0xB0); setZN(A);
cycles += 3;
nmi_pc = 0xEA38;
nmi_poll("b7_LEA36");
P = (uint8_t)(P | 0x01);
cycles += 2;
nmi_pc = 0xEA39;
nmi_poll("b7_LEA36");
{ uint8_t _m = RD(0x0000); uint16_t _r = (uint16_t)A - _m - ((P & 1) ? 0 : 1); uint8_t _R = (uint8_t)_r; P = (uint8_t)((P & 0x3C) | (_R == 0 ? 0x02 : 0) | (_R & 0x80) | ((_r & 0x100) ? 0 : 0x01) | ((((A ^ _m) & (A ^ _R)) & 0x80) ? 0x40 : 0)); A = _R; }
cycles += 3;
nmi_pc = 0xEA3B;
nmi_poll("b7_LEA36");
WR(0xB0, A);
cycles += 3;
nmi_pc = 0xEA3D;
nmi_poll("b7_LEA36");
A = 0x23; setZN(A);
cycles += 2;
nmi_pc = 0xEA3F;
nmi_poll("b7_LEA36");
nmi_poll("b7_LEA36");
cycles += 6;
stk[S] = 0xEA; S = (uint8_t)(S - 1);
stk[S] = 0x41; S = (uint8_t)(S - 1);
b7_entry_EA67();
S = (uint8_t)(S + 2);
nmi_pc = 0xEA42;
nmi_poll("b7_LEA36");
nmi_pc = 0xEA42;
nmi_poll("b7_LEA36");
b7_LEA42();
return;
}
static void __attribute__((used)) b7_LEA42(void) {
nmi_pc = 0xEA42;
nmi_poll("b7_LEA42");
cycles += 6;
return;
nmi_pc = 0xEA43;
nmi_poll("b7_LEA42");
}
static void __attribute__((used)) b7_LEA43(void) {
nmi_pc = 0xEA43;
nmi_poll("b7_LEA43");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xEA45;
nmi_poll("b7_LEA43");
{ uint8_t _m = 0x10; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA47;
nmi_poll("b7_LEA43");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA42(); return; }
nmi_pc = 0xEA49;
nmi_poll("b7_LEA43");
A = RD(0x1C); setZN(A);
cycles += 3;
nmi_pc = 0xEA4B;
nmi_poll("b7_LEA43");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA4D;
nmi_poll("b7_LEA43");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA42(); return; }
nmi_pc = 0xEA4F;
nmi_poll("b7_LEA43");
A = 0x20; setZN(A);
cycles += 2;
nmi_pc = 0xEA51;
nmi_poll("b7_LEA43");
WR(0x1E, A);
cycles += 3;
nmi_pc = 0xEA53;
nmi_poll("b7_LEA43");
A = RD(0x19); setZN(A);
cycles += 3;
nmi_pc = 0xEA55;
nmi_poll("b7_LEA43");
{ uint8_t _m = 0x10; A = (uint8_t)(A | _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA57;
nmi_poll("b7_LEA43");
WR(0x19, A);
cycles += 3;
nmi_pc = 0xEA59;
nmi_poll("b7_LEA43");
{ uint8_t _m = 0x02; A = (uint8_t)(A & _m); setZN(A); }
cycles += 2;
nmi_pc = 0xEA5B;
nmi_poll("b7_LEA43");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA61(); return; }
nmi_pc = 0xEA5D;
nmi_poll("b7_LEA43");
A = 0xFC; setZN(A);
cycles += 2;
nmi_pc = 0xEA5F;
nmi_poll("b7_LEA43");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA63(); return; }
nmi_pc = 0xEA61;
nmi_poll("b7_LEA43");
b7_LEA61();
return;
}
static void __attribute__((used)) b7_LEA61(void) {
nmi_pc = 0xEA61;
nmi_poll("b7_LEA61");
A = 0x04; setZN(A);
cycles += 2;
nmi_pc = 0xEA63;
nmi_poll("b7_LEA61");
b7_LEA63();
return;
}
static void __attribute__((used)) b7_LEA63(void) {
nmi_pc = 0xEA63;
nmi_poll("b7_LEA63");
WR(0x14, A);
cycles += 3;
nmi_pc = 0xEA65;
nmi_poll("b7_LEA63");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_LEA36(); return; }
nmi_pc = 0xEA67;
nmi_poll("b7_LEA63");
b7_entry_EA67();
return;
}
static void __attribute__((used)) b7_entry_EA67(void) {
nmi_pc = 0xEA67;
nmi_poll("b7_entry_EA67");
WR(0xD1, A);
cycles += 3;
nmi_pc = 0xEA69;
nmi_poll("b7_entry_EA67");
A = 0x02; setZN(A);
cycles += 2;
nmi_pc = 0xEA6B;
nmi_poll("b7_entry_EA67");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0xEA6D;
nmi_poll("b7_entry_EA67");
cycles += 6;
return;
nmi_pc = 0xEA6E;
nmi_poll("b7_entry_EA67");
}
static void __attribute__((used)) b7_entry_EFFD(void) {
nmi_pc = 0xEFFD;
nmi_poll("b7_entry_EFFD");
nmi_poll("b7_entry_EFFD");
cycles += 3;
b7_entry_E46C(); return;
nmi_pc = 0xF000;
nmi_poll("b7_entry_EFFD");
}
static void __attribute__((used)) b7_entry_FFF3(void) {
nmi_pc = 0xFFF3;
nmi_poll("b7_entry_FFF3");
P = (uint8_t)(P | 0x04);
cycles += 2;
nmi_pc = 0xFFF4;
nmi_poll("b7_entry_FFF3");
b7_entry_FFF4();
return;
}
static void __attribute__((used)) b7_entry_FFF4(void) {
nmi_pc = 0xFFF4;
nmi_poll("b7_entry_FFF4");
{ uint8_t _v = (uint8_t)(RD(0xFFF2) + 1); WR(0xFFF2, _v); setZN(_v); }
cycles += 6;
nmi_pc = 0xFFF7;
nmi_poll("b7_entry_FFF4");
b7_entry_FFF7();
return;
}
static void __attribute__((used)) b7_entry_FFF7(void) {
nmi_pc = 0xFFF7;
nmi_poll("b7_entry_FFF7");
nmi_poll("b7_entry_FFF7");
cycles += 3;
b7_entry_C000(); return;
nmi_pc = 0xFFFA;
nmi_poll("b7_entry_FFF7");
}
static void b7_L8000(void) { __builtin_trap(); }
static void b7_L8009(void) { __builtin_trap(); }
static void b7_L801D(void) { __builtin_trap(); }
static void b7_L80A5(void) { __builtin_trap(); }
static void b7_L816D(void) { __builtin_trap(); }
static void b7_L8523(void) { __builtin_trap(); }
static void b7_L8577(void) { __builtin_trap(); }
static void b7_L87FA(void) { __builtin_trap(); }
static void b7_L9000(void) { __builtin_trap(); }
static void b7_L9600(void) { __builtin_trap(); }
static void b7_LA65F(void) { __builtin_trap(); }
static void b7_LA66D(void) { __builtin_trap(); }
static void b7_LB300(void) { __builtin_trap(); }
static void __attribute__((used)) b7_LC5DD(void) {
nmi_pc = 0xC5DD;
nmi_poll("b7_LC5DD");
cycles += 6;
return;
}
static void b7_L84C0(void);
static void b7_L844E(void);
static void __attribute__((used)) b7_entry_CD36(void) {
nmi_pc = 0xCD36;
nmi_poll("b7_entry_CD36");
P = (uint8_t)((P & 0x7C) | ((A & 0x80) ? 1 : 0)); A = (uint8_t)(A << 1); setZN(A);
cycles += 2;
nmi_pc = 0xCD37;
nmi_poll("b7_entry_CD36");
Y = A; setZN(Y);
cycles += 2;
nmi_pc = 0xCD38;
nmi_poll("b7_entry_CD36");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCD39;
nmi_poll("b7_entry_CD36");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCD3A;
nmi_poll("b7_entry_CD36");
WR(0xF4, A);
cycles += 3;
nmi_pc = 0xCD3C;
nmi_poll("b7_entry_CD36");
S = (uint8_t)(S + 1); A = stk[S]; setZN(A);
cycles += 4;
nmi_pc = 0xCD3D;
nmi_poll("b7_entry_CD36");
WR(0xF5, A);
cycles += 3;
nmi_pc = 0xCD3F;
nmi_poll("b7_entry_CD36");
{ _cycpp = (uint16_t)(RD(0xF4) | ((uint16_t)RD((uint16_t)(((0xF4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCD41;
nmi_poll("b7_entry_CD36");
X = A; setZN(X);
cycles += 2;
nmi_pc = 0xCD42;
nmi_poll("b7_entry_CD36");
Y = (uint8_t)(Y + 1); setZN(Y);
cycles += 2;
nmi_pc = 0xCD43;
nmi_poll("b7_entry_CD36");
{ _cycpp = (uint16_t)(RD(0xF4) | ((uint16_t)RD((uint16_t)(((0xF4) + 1) & 0xFF)) << 8)); }
A = RD((uint16_t)(_cycpp + Y)); setZN(A);
cycles += 5 + ((((_cycpp + Y) & 0xFF00) != (_cycpp & 0xFF00)) ? 1 : 0);
nmi_pc = 0xCD45;
nmi_poll("b7_entry_CD36");
WR(0xF5, A);
cycles += 3;
nmi_pc = 0xCD47;
nmi_poll("b7_entry_CD36");
WR(0xF4, X);
cycles += 3;
nmi_pc = 0xCD49;
nmi_poll("b7_entry_CD36");
{ uint16_t _t = (uint16_t)(RD(0xF4) | ((uint16_t)RD(0xF5) << 8)); cycles += 5;
switch (_t) {
case 0xC5DD: b7_LC5DD(); return;
case 0x844E: b7_L844E(); return;
case 0x84C0: b7_L84C0(); return;
default: nmi_pc = _t; __builtin_trap(); } }
}
static void __attribute__((used)) b7_entry_808B(void) {
nmi_pc = 0x808B;
nmi_poll("b7_entry_808B");
WR(0xD0, A);
cycles += 3;
nmi_pc = 0x808D;
nmi_poll("b7_entry_808B");
nmi_poll("b7_entry_808B");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x8F; S = (uint8_t)(S - 1);
b7_entry_C8ED();
S = (uint8_t)(S + 2);
nmi_pc = 0x8090;
nmi_poll("b7_entry_808B");
nmi_pc = 0x8090;
nmi_poll("b7_entry_808B");
nmi_poll("b7_entry_808B");
cycles += 6;
stk[S] = 0x80; S = (uint8_t)(S - 1);
stk[S] = 0x92; S = (uint8_t)(S - 1);
b7_entry_C8F8();
S = (uint8_t)(S + 2);
nmi_pc = 0x8093;
nmi_poll("b7_entry_808B");
nmi_pc = 0x8093;
nmi_poll("b7_entry_808B");
A = 0x0F; setZN(A);
cycles += 2;
nmi_pc = 0x8095;
nmi_poll("b7_entry_808B");
WR(0xB0, A);
cycles += 3;
nmi_pc = 0x8097;
nmi_poll("b7_entry_808B");
nmi_poll("b7_entry_808B");
cycles += 3;
b7_entry_C0B2(); return;
nmi_pc = 0x809A;
nmi_poll("b7_entry_808B");
}
static void __attribute__((used)) b7_entry_8865(void) {
nmi_pc = 0x8865;
nmi_poll("b7_entry_8865");
X = 0x02; setZN(X);
cycles += 2;
nmi_pc = 0x8867;
nmi_poll("b7_entry_8865");
nmi_poll("b7_entry_8865");
cycles += 6;
stk[S] = 0x88; S = (uint8_t)(S - 1);
stk[S] = 0x69; S = (uint8_t)(S - 1);
b7_entry_E1AA();
S = (uint8_t)(S + 2);
nmi_pc = 0x886A;
nmi_poll("b7_entry_8865");
A = RD(0x0176); setZN(A);
cycles += 4;
nmi_pc = 0x886D;
nmi_poll("b7_entry_8865");
{ uint8_t _m = RD(0x017F); A = (uint8_t)(A | _m); setZN(A); }
cycles += 4;
nmi_pc = 0x8870;
nmi_poll("b7_entry_8865");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_L887F(); return; }
nmi_pc = 0x8872;
nmi_poll("b7_entry_8865");
nmi_poll("b7_entry_8865");
cycles += 6;
stk[S] = 0x88; S = (uint8_t)(S - 1);
stk[S] = 0x74; S = (uint8_t)(S - 1);
b7_entry_CD88();
S = (uint8_t)(S + 2);
nmi_pc = 0x8875;
nmi_poll("b7_entry_8865");
A = RD(0x0171); setZN(A);
cycles += 4;
nmi_pc = 0x8878;
nmi_poll("b7_entry_8865");
cycles += 2;
if ((!(P & 0x02))) { cycles += 1; b7_L887F(); return; }
nmi_pc = 0x887A;
nmi_poll("b7_entry_8865");
nmi_poll("b7_entry_8865");
A = 0x17; setZN(A);
cycles += 2;
nmi_pc = 0x887C;
nmi_poll("b7_entry_8865");
nmi_poll("b7_entry_8865");
cycles += 3;
b7_entry_E46C(); return;
nmi_pc = 0x887F;
nmi_poll("b7_entry_8865");
}
static void __attribute__((used)) b7_L887F(void) {
nmi_pc = 0x887F;
nmi_poll("b7_L887F");
A = 0x00; setZN(A);
cycles += 2;
nmi_pc = 0x8881;
nmi_poll("b7_L887F");
WR(0x19, A);
cycles += 3;
nmi_pc = 0x8883;
nmi_poll("b7_L887F");
cycles += 6;
return;
}
static void b7_L8070(void) { __builtin_trap(); }
static void b7_L807C(void) { __builtin_trap(); }
static void b7_L8086(void) { __builtin_trap(); }
static void b7_L8090(void) { __builtin_trap(); }
static void b7_L8095(void) { __builtin_trap(); }
static void b7_L80A1(void) { __builtin_trap(); }
static void b7_L80A9(void) { __builtin_trap(); }
static void b7_L80B3(void) { __builtin_trap(); }
static void b7_L80B8(void) { __builtin_trap(); }
static void b7_L80D1(void) { __builtin_trap(); }
static void b7_L80DF(void) { __builtin_trap(); }
static void b7_L80ED(void) { __builtin_trap(); }
static void b7_L8102(void) { __builtin_trap(); }
static void b7_L8107(void) { __builtin_trap(); }
static void b7_L8114(void) { __builtin_trap(); }
static void b7_L8119(void) { __builtin_trap(); }
static void b7_L811E(void) { __builtin_trap(); }
static void b7_L8128(void) { __builtin_trap(); }
static void b7_L8138(void) { __builtin_trap(); }
static void b7_L8147(void) { __builtin_trap(); }
static void b7_L8156(void) { __builtin_trap(); }
static void b7_L815F(void) { __builtin_trap(); }
static void b7_L8169(void) { __builtin_trap(); }
static void b7_L816E(void) { __builtin_trap(); }
static void b7_L8177(void) { __builtin_trap(); }
static void b7_L8193(void) { __builtin_trap(); }
static void b7_L8194(void) { __builtin_trap(); }
static void b7_L81A8(void) { __builtin_trap(); }
static void b7_L81BC(void) { __builtin_trap(); }
static void b7_L81D0(void) { __builtin_trap(); }
static void b7_L81EC(void) { __builtin_trap(); }
static void b7_L8200(void) { __builtin_trap(); }
static void b7_L821C(void) { __builtin_trap(); }
static void b7_L8230(void) { __builtin_trap(); }
static void b7_L8241(void) { __builtin_trap(); }
static void b7_L8255(void) { __builtin_trap(); }
static void b7_L8264(void) { __builtin_trap(); }
static void b7_L8273(void) { __builtin_trap(); }
static void b7_L827C(void) { __builtin_trap(); }
static void b7_L8285(void) { __builtin_trap(); }
static void b7_L8294(void) { __builtin_trap(); }
static void b7_L82A7(void) { __builtin_trap(); }
static void b7_L82BA(void) { __builtin_trap(); }
static void b7_L82CD(void) { __builtin_trap(); }
static void b7_L82DB(void) { __builtin_trap(); }
static void b7_L82E9(void) { __builtin_trap(); }
static void b7_L82F3(void) { __builtin_trap(); }
static void b7_L82FF(void) { __builtin_trap(); }
static void b7_L8313(void) { __builtin_trap(); }
static void b7_L8322(void) { __builtin_trap(); }
static void b7_L8331(void) { __builtin_trap(); }
static void b7_L8343(void) { __builtin_trap(); }
static void b7_L8357(void) { __builtin_trap(); }
static void b7_L836F(void) { __builtin_trap(); }
static void b7_L8374(void) { __builtin_trap(); }
static void b7_L837D(void) { __builtin_trap(); }
static void b7_L849E(void) { __builtin_trap(); }
static void b7_L84DA(void) { __builtin_trap(); }
static void b7_L8500(void) { __builtin_trap(); }
static void b7_L8503(void) { __builtin_trap(); }
static void b7_L8509(void) { __builtin_trap(); }
static void b7_L850C(void) { __builtin_trap(); }
static void b7_L850E(void) { __builtin_trap(); }
static void b7_L851A(void) { __builtin_trap(); }
static void b7_L8584(void) { __builtin_trap(); }
static void b7_L858D(void) { __builtin_trap(); }
static void b7_L85FF(void) { __builtin_trap(); }
static void b7_L878D(void) { __builtin_trap(); }
static void b7_L885D(void) { __builtin_trap(); }
static void b7_L8884(void) { __builtin_trap(); }
static void b7_L88EE(void) { __builtin_trap(); }
static void b7_L8A38(void) { __builtin_trap(); }
static void b7_L8A9B(void) { __builtin_trap(); }
static void b7_L8ACE(void) { __builtin_trap(); }
static void b7_L8B1A(void) { __builtin_trap(); }
static void b7_L8B39(void) { __builtin_trap(); }
static void b7_L8B58(void) { __builtin_trap(); }
static void b7_L8B93(void) { __builtin_trap(); }
static void b7_L8BB2(void) { __builtin_trap(); }
static void b7_L8BCF(void) { __builtin_trap(); }
static void b7_L8C0D(void) { __builtin_trap(); }
static void b7_L8C38(void) { __builtin_trap(); }
static void b7_L8C4F(void) { __builtin_trap(); }
static void b7_L8C79(void) { __builtin_trap(); }
static void b7_L8D2D(void) { __builtin_trap(); }
static void b7_L8D85(void) { __builtin_trap(); }
static void b7_L8EA7(void) { __builtin_trap(); }
static void b7_L8F25(void) { __builtin_trap(); }
static void b7_L8F9A(void) { __builtin_trap(); }
static void b7_L8FEA(void) { __builtin_trap(); }
static void b7_L90BA(void) { __builtin_trap(); }
static void b7_L90EF(void) { __builtin_trap(); }
static void b7_L910E(void) { __builtin_trap(); }
static void b7_L91CE(void) { __builtin_trap(); }
static void b7_L9228(void) { __builtin_trap(); }
static void b7_L9253(void) { __builtin_trap(); }
static void b7_L930C(void) { __builtin_trap(); }
static void b7_L9386(void) { __builtin_trap(); }
static void b7_L9407(void) { __builtin_trap(); }
static void b7_L9452(void) { __builtin_trap(); }
static void b7_L9499(void) { __builtin_trap(); }
static void b7_L94C6(void) { __builtin_trap(); }
static void b7_L9532(void) { __builtin_trap(); }
static void b7_L95B3(void) { __builtin_trap(); }
static void b7_L9632(void) { __builtin_trap(); }
static void b7_L96F9(void) { __builtin_trap(); }
static void b7_L972F(void) { __builtin_trap(); }
static void b7_L9788(void) { __builtin_trap(); }
static void b7_L980F(void) { __builtin_trap(); }
static void b7_L9826(void) { __builtin_trap(); }
static void b7_L9835(void) { __builtin_trap(); }
static void b7_L990D(void) { __builtin_trap(); }
static void b7_L994F(void) { __builtin_trap(); }
static void b7_L9991(void) { __builtin_trap(); }
static void b7_L99D1(void) { __builtin_trap(); }
static void b7_L99FF(void) { __builtin_trap(); }
static void b7_L9A53(void) { __builtin_trap(); }
static void b7_L9ABF(void) { __builtin_trap(); }
static void b7_L9B35(void) { __builtin_trap(); }
static void b7_L9B8B(void) { __builtin_trap(); }
static void b7_L9BE1(void) { __builtin_trap(); }
static void b7_L9C52(void) { __builtin_trap(); }
static void b7_L9CA0(void) { __builtin_trap(); }
static void b7_L9D6C(void) { __builtin_trap(); }
static void b7_L9E1F(void) { __builtin_trap(); }
static void b7_L9E20(void) { __builtin_trap(); }
static void b7_L9E7C(void) { __builtin_trap(); }
static void b7_L9EF9(void) { __builtin_trap(); }
static void b7_L9F5B(void) { __builtin_trap(); }
static void b7_L9FA6(void) { __builtin_trap(); }
static void b7_LA012(void) { __builtin_trap(); }
static void b7_LA057(void) { __builtin_trap(); }
static void b7_LA0A4(void) { __builtin_trap(); }
static void b7_LA104(void) { __builtin_trap(); }
static void b7_LA21A(void) { __builtin_trap(); }
static void b7_LA2CD(void) { __builtin_trap(); }
static void b7_LA583(void) { __builtin_trap(); }
static void b7_LA6B5(void) { __builtin_trap(); }
static void b7_LA901(void) { __builtin_trap(); }
static void b7_LA91C(void) { __builtin_trap(); }
static void b7_LA93A(void) { __builtin_trap(); }
static void b7_LA983(void) { __builtin_trap(); }
static void b7_LA984(void) { __builtin_trap(); }
static void b7_LA9A0(void) { __builtin_trap(); }
static void b7_LA9D3(void) { __builtin_trap(); }
static void b7_LAB4B(void) { __builtin_trap(); }
static void b7_LAD10(void) { __builtin_trap(); }
static void b7_LAE71(void) { __builtin_trap(); }
static void b7_LAF57(void) { __builtin_trap(); }
static void b7_LAF6B(void) { __builtin_trap(); }
static void b7_LB04F(void) { __builtin_trap(); }
static void b7_LB32A(void) { __builtin_trap(); }
static void b7_LB339(void) { __builtin_trap(); }
static void b7_LB3F8(void) { __builtin_trap(); }
static void b7_LB441(void) { __builtin_trap(); }
static void b7_LB47E(void) { __builtin_trap(); }
static void b7_LB523(void) { __builtin_trap(); }
static void b7_LB5C3(void) { __builtin_trap(); }
static void b7_LB663(void) { __builtin_trap(); }
static void b7_LB7B3(void) { __builtin_trap(); }
static void b7_LB893(void) { __builtin_trap(); }
static void b7_LB8C2(void) { __builtin_trap(); }
static void b7_LB979(void) { __builtin_trap(); }
static void b7_LBA85(void) { __builtin_trap(); }
static void b7_LBA8C(void) { __builtin_trap(); }
static void b7_LBAAA(void) { __builtin_trap(); }
static void b7_LBD01(void) { __builtin_trap(); }
static void b7_LBDAA(void) { __builtin_trap(); }
static void b7_LC5F8(void) { __builtin_trap(); }
static void b7_LC600(void) { __builtin_trap(); }
static void b7_LC682(void) { __builtin_trap(); }
static void b7_LD001(void) { __builtin_trap(); }
static void b7_LD385(void) { __builtin_trap(); }
static void b7_LDA4C(void) { __builtin_trap(); }
static void b7_LDDC6(void) { __builtin_trap(); }
static void b7_LDDCD(void) { __builtin_trap(); }
static void b7_LDEC5(void) { __builtin_trap(); }
static void b7_LF069(void) { __builtin_trap(); }
static void b7_LF120(void) { __builtin_trap(); }
static void b7_LFF69(void) { __builtin_trap(); }
static void b7_vec_0000(void) {
uint16_t _v = (uint16_t)(RD(0x0000) | ((uint16_t)RD(0x0001) << 8));
switch (_v) {
case 0x8070: b7_L8070(); break;
case 0x807C: b7_L807C(); break;
case 0x8086: b7_L8086(); break;
case 0x808B: b7_entry_808B(); break;
case 0x8090: b7_L8090(); break;
case 0x8095: b7_L8095(); break;
case 0x80A1: b7_L80A1(); break;
case 0x80A9: b7_L80A9(); break;
case 0x80B3: b7_L80B3(); break;
case 0x80B8: b7_L80B8(); break;
case 0x80D1: b7_L80D1(); break;
case 0x80DF: b7_L80DF(); break;
case 0x80ED: b7_L80ED(); break;
case 0x8102: b7_L8102(); break;
case 0x8107: b7_L8107(); break;
case 0x8114: b7_L8114(); break;
case 0x8119: b7_L8119(); break;
case 0x811E: b7_L811E(); break;
case 0x8128: b7_L8128(); break;
case 0x8138: b7_L8138(); break;
case 0x8147: b7_L8147(); break;
case 0x8156: b7_L8156(); break;
case 0x815F: b7_L815F(); break;
case 0x8169: b7_L8169(); break;
case 0x816E: b7_L816E(); break;
case 0x8177: b7_L8177(); break;
case 0x8193: b7_L8193(); break;
case 0x8194: b7_L8194(); break;
case 0x81A8: b7_L81A8(); break;
case 0x81BC: b7_L81BC(); break;
case 0x81D0: b7_L81D0(); break;
case 0x81EC: b7_L81EC(); break;
case 0x8200: b7_L8200(); break;
case 0x821C: b7_L821C(); break;
case 0x8230: b7_L8230(); break;
case 0x8241: b7_L8241(); break;
case 0x8255: b7_L8255(); break;
case 0x8264: b7_L8264(); break;
case 0x8273: b7_L8273(); break;
case 0x827C: b7_L827C(); break;
case 0x8285: b7_L8285(); break;
case 0x8294: b7_L8294(); break;
case 0x82A7: b7_L82A7(); break;
case 0x82BA: b7_L82BA(); break;
case 0x82CD: b7_L82CD(); break;
case 0x82DB: b7_L82DB(); break;
case 0x82E9: b7_L82E9(); break;
case 0x82F3: b7_L82F3(); break;
case 0x82FF: b7_L82FF(); break;
case 0x8313: b7_L8313(); break;
case 0x8322: b7_L8322(); break;
case 0x8331: b7_L8331(); break;
case 0x8343: b7_L8343(); break;
case 0x8357: b7_L8357(); break;
case 0x836F: b7_L836F(); break;
case 0x8374: b7_L8374(); break;
case 0x837D: b7_L837D(); break;
case 0x849E: b7_L849E(); break;
case 0x84DA: b7_L84DA(); break;
case 0x8500: b7_L8500(); break;
case 0x8503: b7_L8503(); break;
case 0x8509: b7_L8509(); break;
case 0x850C: b7_L850C(); break;
case 0x850E: b7_L850E(); break;
case 0x851A: b7_L851A(); break;
case 0x8584: b7_L8584(); break;
case 0x858D: b7_L858D(); break;
case 0x85FF: b7_L85FF(); break;
case 0x878D: b7_L878D(); break;
case 0x885D: b7_L885D(); break;
case 0x8865: b7_entry_8865(); break;
case 0x8884: b7_L8884(); break;
case 0x88EE: b7_L88EE(); break;
case 0x8A38: b7_L8A38(); break;
case 0x8A9B: b7_L8A9B(); break;
case 0x8ACE: b7_L8ACE(); break;
case 0x8B1A: b7_L8B1A(); break;
case 0x8B39: b7_L8B39(); break;
case 0x8B58: b7_L8B58(); break;
case 0x8B93: b7_L8B93(); break;
case 0x8BB2: b7_L8BB2(); break;
case 0x8BCF: b7_L8BCF(); break;
case 0x8C0D: b7_L8C0D(); break;
case 0x8C38: b7_L8C38(); break;
case 0x8C4F: b7_L8C4F(); break;
case 0x8C79: b7_L8C79(); break;
case 0x8D2D: b7_L8D2D(); break;
case 0x8D85: b7_L8D85(); break;
case 0x8EA7: b7_L8EA7(); break;
case 0x8F25: b7_L8F25(); break;
case 0x8F9A: b7_L8F9A(); break;
case 0x8FEA: b7_L8FEA(); break;
case 0x90BA: b7_L90BA(); break;
case 0x90EF: b7_L90EF(); break;
case 0x910E: b7_L910E(); break;
case 0x91CE: b7_L91CE(); break;
case 0x9228: b7_L9228(); break;
case 0x9253: b7_L9253(); break;
case 0x930C: b7_L930C(); break;
case 0x9386: b7_L9386(); break;
case 0x9407: b7_L9407(); break;
case 0x9452: b7_L9452(); break;
case 0x9499: b7_L9499(); break;
case 0x94C6: b7_L94C6(); break;
case 0x9532: b7_L9532(); break;
case 0x95B3: b7_L95B3(); break;
case 0x9632: b7_L9632(); break;
case 0x96F9: b7_L96F9(); break;
case 0x972F: b7_L972F(); break;
case 0x9788: b7_L9788(); break;
case 0x980F: b7_L980F(); break;
case 0x9826: b7_L9826(); break;
case 0x9835: b7_L9835(); break;
case 0x990D: b7_L990D(); break;
case 0x994F: b7_L994F(); break;
case 0x9991: b7_L9991(); break;
case 0x99D1: b7_L99D1(); break;
case 0x99FF: b7_L99FF(); break;
case 0x9A53: b7_L9A53(); break;
case 0x9ABF: b7_L9ABF(); break;
case 0x9B35: b7_L9B35(); break;
case 0x9B8B: b7_L9B8B(); break;
case 0x9BE1: b7_L9BE1(); break;
case 0x9C52: b7_L9C52(); break;
case 0x9CA0: b7_L9CA0(); break;
case 0x9D6C: b7_L9D6C(); break;
case 0x9E1F: b7_L9E1F(); break;
case 0x9E20: b7_L9E20(); break;
case 0x9E7C: b7_L9E7C(); break;
case 0x9EF9: b7_L9EF9(); break;
case 0x9F5B: b7_L9F5B(); break;
case 0x9FA6: b7_L9FA6(); break;
case 0xA012: b7_LA012(); break;
case 0xA057: b7_LA057(); break;
case 0xA0A4: b7_LA0A4(); break;
case 0xA104: b7_LA104(); break;
case 0xA21A: b7_LA21A(); break;
case 0xA2CD: b7_LA2CD(); break;
case 0xA583: b7_LA583(); break;
case 0xA6B5: b7_LA6B5(); break;
case 0xA901: b7_LA901(); break;
case 0xA91C: b7_LA91C(); break;
case 0xA93A: b7_LA93A(); break;
case 0xA983: b7_LA983(); break;
case 0xA984: b7_LA984(); break;
case 0xA9A0: b7_LA9A0(); break;
case 0xA9D3: b7_LA9D3(); break;
case 0xAB4B: b7_LAB4B(); break;
case 0xAD10: b7_LAD10(); break;
case 0xAE71: b7_LAE71(); break;
case 0xAF57: b7_LAF57(); break;
case 0xAF6B: b7_LAF6B(); break;
case 0xB04F: b7_LB04F(); break;
case 0xB32A: b7_LB32A(); break;
case 0xB339: b7_LB339(); break;
case 0xB3F8: b7_LB3F8(); break;
case 0xB441: b7_LB441(); break;
case 0xB47E: b7_LB47E(); break;
case 0xB523: b7_LB523(); break;
case 0xB5C3: b7_LB5C3(); break;
case 0xB663: b7_LB663(); break;
case 0xB7B3: b7_LB7B3(); break;
case 0xB893: b7_LB893(); break;
case 0xB8C2: b7_LB8C2(); break;
case 0xB979: b7_LB979(); break;
case 0xBA85: b7_LBA85(); break;
case 0xBA8C: b7_LBA8C(); break;
case 0xBAAA: b7_LBAAA(); break;
case 0xBD01: b7_LBD01(); break;
case 0xBDAA: b7_LBDAA(); break;
case 0xC5F8: b7_LC5F8(); break;
case 0xC600: b7_LC600(); break;
case 0xC682: b7_LC682(); break;
case 0xD001: b7_LD001(); break;
case 0xD385: b7_LD385(); break;
case 0xDA4C: b7_LDA4C(); break;
case 0xDA5B: b7_LDA5B(); break;
case 0xDAB1: b7_LDAB1(); break;
case 0xDDC6: b7_LDDC6(); break;
case 0xDDCD: b7_LDDCD(); break;
case 0xDEC5: b7_LDEC5(); break;
case 0xF069: b7_LF069(); break;
case 0xF120: b7_LF120(); break;
case 0xFF69: b7_LFF69(); break;
default: __builtin_trap();
}
}

static void b7_L844E(void) { __builtin_trap(); }

static void b7_L84C0(void) { __builtin_trap(); }
