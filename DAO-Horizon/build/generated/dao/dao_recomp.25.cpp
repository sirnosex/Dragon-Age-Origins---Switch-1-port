#include "dao_funcs.25.h"

DEFINE_REX_FUNC(sub_82216210) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-944(r1)
	ea = -944 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82216324
	if (!cr6.eq) goto loc_82216324;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82215fa8
	sub_82215FA8(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8221fe00
	sub_8221FE00(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82220d80
	sub_82220D80(ctx, base);
	// lis r11,26227
	r11.s64 = 1718812672;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// ori r11,r11,31091
	r11.u64 = r11.u64 | 31091;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// addi r30,r10,22072
	r30.s64 = ctx.r10.s64 + 22072;
	// addi r4,r9,-25136
	ctx.r4.s64 = ctx.r9.s64 + -25136;
	// addi r5,r30,-12
	ctx.r5.s64 = r30.s64 + -12;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82220728
	sub_82220728(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r1,404
	ctx.r5.s64 = ctx.r1.s64 + 404;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82220728
	sub_82220728(ctx, base);
	// lbz r11,17(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 17);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,16(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82216314
	if (cr0.eq) goto loc_82216314;
	// lbz r11,17(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82216314
	if (!cr0.eq) goto loc_82216314;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,12736(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12736);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82216314:
	// li r11,1
	r11.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r11,17(r31)
	REX_STORE_U8(r31.u32 + 17, r11.u8);
	// bl 0x8221fed0
	sub_8221FED0(ctx, base);
loc_82216324:
	// addi r1,r1,944
	ctx.r1.s64 = ctx.r1.s64 + 944;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8221D798) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// bl 0x82220d80
	sub_82220D80(ctx, base);
	// lis r11,20811
	r11.s64 = 1363869696;
	// li r10,3
	ctx.r10.s64 = 3;
	// ori r11,r11,17227
	r11.u64 = r11.u64 | 17227;
	// stw r10,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,-23288
	ctx.r4.s64 = r11.s64 + -23288;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-23224
	ctx.r4.s64 = r11.s64 + -23224;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-23244
	ctx.r4.s64 = r11.s64 + -23244;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r11,-23356
	ctx.r4.s64 = r11.s64 + -23356;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23252
	ctx.r4.s64 = r11.s64 + -23252;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82220728
	sub_82220728(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82222BF8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// stw r5,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r11,8(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82224F50) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82224f70
	if (cr6.eq) goto loc_82224F70;
	// stw r3,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r3.u32);
loc_82224F70:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// stw r9,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// bne cr6,0x82224f88
	if (!cr6.eq) goto loc_82224F88;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// b 0x82224fa4
	goto loc_82224FA4;
loc_82224F88:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82224fa0
	if (!cr6.eq) goto loc_82224FA0;
	// stw r10,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r10.u32);
	// b 0x82224fa4
	goto loc_82224FA4;
loc_82224FA0:
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_82224FA4:
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82228B58) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r19{};
	PPCRegister r20{};
	PPCRegister r21{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef4
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r22,r9
	r22.u64 = ctx.r9.u64;
	// lbz r9,279(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 279);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r20,r8
	r20.u64 = ctx.r8.u64;
	// li r23,1
	r23.s64 = 1;
	// addi r11,r11,-21924
	r11.s64 = r11.s64 + -21924;
	// li r8,1970
	ctx.r8.s64 = 1970;
	// stb r23,332(r3)
	REX_STORE_U8(ctx.r3.u32 + 332, r23.u8);
	// li r30,0
	r30.s64 = 0;
	// stw r11,328(r3)
	REX_STORE_U32(ctx.r3.u32 + 328, r11.u32);
	// stb r23,333(r3)
	REX_STORE_U8(ctx.r3.u32 + 333, r23.u8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// sth r8,334(r3)
	REX_STORE_U16(ctx.r3.u32 + 334, ctx.r8.u16);
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// stb r10,828(r3)
	REX_STORE_U8(ctx.r3.u32 + 828, ctx.r10.u8);
	// mr r19,r7
	r19.u64 = ctx.r7.u64;
	// stb r9,829(r3)
	REX_STORE_U8(ctx.r3.u32 + 829, ctx.r9.u8);
	// addi r29,r3,328
	r29.s64 = ctx.r3.s64 + 328;
	// stb r30,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, r30.u8);
	// addi r28,r3,128
	r28.s64 = ctx.r3.s64 + 128;
	// stb r30,128(r3)
	REX_STORE_U8(ctx.r3.u32 + 128, r30.u8);
	// addi r27,r3,160
	r27.s64 = ctx.r3.s64 + 160;
	// stb r30,160(r3)
	REX_STORE_U8(ctx.r3.u32 + 160, r30.u8);
	// addi r26,r3,288
	r26.s64 = ctx.r3.s64 + 288;
	// stb r30,288(r3)
	REX_STORE_U8(ctx.r3.u32 + 288, r30.u8);
	// addi r24,r3,296
	r24.s64 = ctx.r3.s64 + 296;
	// stb r30,292(r3)
	REX_STORE_U8(ctx.r3.u32 + 292, r30.u8);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stb r30,296(r3)
	REX_STORE_U8(ctx.r3.u32 + 296, r30.u8);
	// beq cr6,0x82228be8
	if (cr6.eq) goto loc_82228BE8;
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
loc_82228BE8:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82228c00
	if (cr6.eq) goto loc_82228C00;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
loc_82228C00:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82228c18
	if (cr6.eq) goto loc_82228C18;
	// li r5,128
	ctx.r5.s64 = 128;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
loc_82228C18:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82228c30
	if (cr6.eq) goto loc_82228C30;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
loc_82228C30:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x82228c50
	if (cr6.eq) goto loc_82228C50;
	// lbz r11,5(r21)
	r11.u64 = REX_LOAD_U8(r21.u32 + 5);
	// stb r11,5(r29)
	REX_STORE_U8(r29.u32 + 5, r11.u8);
	// lbz r11,4(r21)
	r11.u64 = REX_LOAD_U8(r21.u32 + 4);
	// stb r11,4(r29)
	REX_STORE_U8(r29.u32 + 4, r11.u8);
	// lhz r11,6(r21)
	r11.u64 = REX_LOAD_U16(r21.u32 + 6);
	// sth r11,6(r29)
	REX_STORE_U16(r29.u32 + 6, r11.u16);
loc_82228C50:
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(r19.u32, 0, xer);
	// beq cr6,0x82228c68
	if (cr6.eq) goto loc_82228C68;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
loc_82228C68:
	// stb r30,336(r31)
	REX_STORE_U8(r31.u32 + 336, r30.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r30,387(r31)
	REX_STORE_U8(r31.u32 + 387, r30.u8);
	// stb r30,438(r31)
	REX_STORE_U8(r31.u32 + 438, r30.u8);
	// stb r30,566(r31)
	REX_STORE_U8(r31.u32 + 566, r30.u8);
	// stb r30,694(r31)
	REX_STORE_U8(r31.u32 + 694, r30.u8);
	// stb r30,758(r31)
	REX_STORE_U8(r31.u32 + 758, r30.u8);
	// stw r23,824(r31)
	REX_STORE_U32(r31.u32 + 824, r23.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_82234020) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	r31.s64 = 0;
	// stw r5,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, ctx.r5.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r22,r5
	r22.u64 = ctx.r5.u64;
	// stw r31,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, r31.u32);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// mr r23,r31
	r23.u64 = r31.u64;
	// beq cr6,0x82234160
	if (cr6.eq) goto loc_82234160;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r28,r4,32
	r28.s64 = ctx.r4.s64 + 32;
	// li r26,1
	r26.s64 = 1;
	// li r24,-1
	r24.s64 = -1;
	// addi r27,r9,-21924
	r27.s64 = ctx.r9.s64 + -21924;
	// addi r25,r10,-21896
	r25.s64 = ctx.r10.s64 + -21896;
	// addi r29,r11,-16952
	r29.s64 = r11.s64 + -16952;
loc_82234070:
	// lbz r11,-32(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + -32);
	// li r10,1970
	ctx.r10.s64 = 1970;
	// addi r4,r28,-32
	ctx.r4.s64 = r28.s64 + -32;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r25,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r25.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// stb r31,104(r1)
	REX_STORE_U8(ctx.r1.u32 + 104, r31.u8);
	// stw r31,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r31.u32);
	// stb r26,188(r1)
	REX_STORE_U8(ctx.r1.u32 + 188, r26.u8);
	// stb r26,189(r1)
	REX_STORE_U8(ctx.r1.u32 + 189, r26.u8);
	// sth r10,190(r1)
	REX_STORE_U16(ctx.r1.u32 + 190, ctx.r10.u16);
	// stb r31,192(r1)
	REX_STORE_U8(ctx.r1.u32 + 192, r31.u8);
	// stb r31,193(r1)
	REX_STORE_U8(ctx.r1.u32 + 193, r31.u8);
	// stb r31,194(r1)
	REX_STORE_U8(ctx.r1.u32 + 194, r31.u8);
	// stb r31,140(r1)
	REX_STORE_U8(ctx.r1.u32 + 140, r31.u8);
	// stw r24,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r24.u32);
	// stw r24,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r24.u32);
	// stw r31,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r31.u32);
	// stb r31,196(r1)
	REX_STORE_U8(ctx.r1.u32 + 196, r31.u8);
	// beq 0x8223416c
	if (cr0.eq) goto loc_8223416C;
	// addic. r11,r28,-32
	xer.ca = r28.u32 > 31;
	r11.s64 = r28.s64 + -32;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x822340dc
	if (!cr0.eq) goto loc_822340DC;
	// stb r31,140(r1)
	REX_STORE_U8(ctx.r1.u32 + 140, r31.u8);
	// b 0x822340e8
	goto loc_822340E8;
loc_822340DC:
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
loc_822340E8:
	// lbz r11,0(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 0);
	// stb r26,196(r1)
	REX_STORE_U8(ctx.r1.u32 + 196, r26.u8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8223416c
	if (cr0.eq) goto loc_8223416C;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x82234108
	if (!cr6.eq) goto loc_82234108;
	// stb r31,104(r1)
	REX_STORE_U8(ctx.r1.u32 + 104, r31.u8);
	// b 0x82234118
	goto loc_82234118;
loc_82234108:
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
loc_82234118:
	// lwz r11,32(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r11.u32);
	// ble cr6,0x82234134
	if (!cr6.gt) goto loc_82234134;
	// lwz r11,64(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 64);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,64(r30)
	REX_STORE_U32(r30.u32 + 64, r11.u32);
loc_82234134:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82234760
	sub_82234760(ctx, base);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r27,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r27.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822331e8
	sub_822331E8(ctx, base);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r28,r28,68
	r28.s64 = r28.s64 + 68;
	// cmplw cr6,r23,r22
	cr6.compare<uint32_t>(r23.u32, r22.u32, xer);
	// blt cr6,0x82234070
	if (cr6.lt) goto loc_82234070;
loc_82234160:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82234164:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a90f50
	return;
loc_8223416C:
	// li r11,-720
	r11.s64 = -720;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r27,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r27.u32);
	// stw r11,56(r30)
	REX_STORE_U32(r30.u32 + 56, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,76(r30)
	REX_STORE_U32(r30.u32 + 76, r11.u32);
	// stw r10,72(r30)
	REX_STORE_U32(r30.u32 + 72, ctx.r10.u32);
	// bl 0x822331e8
	sub_822331E8(ctx, base);
	// li r3,-720
	ctx.r3.s64 = -720;
	// b 0x82234164
	goto loc_82234164;
}

DEFINE_REX_FUNC(sub_8224EFF8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r5,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// subf r10,r9,r11
	ctx.r10.u64 = r11.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// ble cr6,0x8224f034
	if (!cr6.gt) goto loc_8224F034;
	// subf r5,r10,r4
	ctx.r5.u64 = ctx.r4.u64 - ctx.r10.u64;
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x8224f550
	sub_8224F550(ctx, base);
	// b 0x8224f070
	goto loc_8224F070;
loc_8224F034:
	// bge cr6,0x8224f070
	if (!cr6.lt) goto loc_8224F070;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// beq cr6,0x8224f070
	if (cr6.eq) goto loc_8224F070;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(r11.u32, r11.u32, xer);
	// beq cr6,0x8224f06c
	if (cr6.eq) goto loc_8224F06C;
loc_8224F054:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne cr6,0x8224f054
	if (!cr6.eq) goto loc_8224F054;
loc_8224F06C:
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
loc_8224F070:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82255538) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r30,r11,10096
	r30.s64 = r11.s64 + 10096;
	// addi r11,r10,-6972
	r11.s64 = ctx.r10.s64 + -6972;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x822555c4
	if (cr6.eq) goto loc_822555C4;
loc_82255570:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, r29.u32, xer);
	// beq cr6,0x82255588
	if (cr6.eq) goto loc_82255588;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82255570
	if (!cr6.eq) goto loc_82255570;
loc_82255588:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x822555c4
	if (cr6.eq) goto loc_822555C4;
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x822555c4
	if (cr6.eq) goto loc_822555C4;
loc_8225559C:
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r8,r29
	cr6.compare<uint32_t>(ctx.r8.u32, r29.u32, xer);
	// beq cr6,0x822555b4
	if (cr6.eq) goto loc_822555B4;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
loc_822555B4:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x8225559c
	if (!cr6.eq) goto loc_8225559C;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
loc_822555C4:
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x822555f0
	if (cr6.eq) goto loc_822555F0;
	// subf r10,r5,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r5.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r6,r11
	r31.u64 = ctx.r6.u64 + r11.u64;
	// ble 0x822555ec
	if (!cr0.gt) goto loc_822555EC;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_822555EC:
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
loc_822555F0:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// li r11,1
	r11.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r29,20
	ctx.r3.s64 = r29.s64 + 20;
	// stb r11,-3806(r10)
	REX_STORE_U8(ctx.r10.u32 + -3806, r11.u8);
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8262bd78
	sub_8262BD78(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82266CE8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,4
	r28.s64 = ctx.r3.s64 + 4;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r8
	r25.u64 = ctx.r8.u64;
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// li r29,-1
	r29.s64 = -1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8261edc0
	sub_8261EDC0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// stfs f31,280(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lvx128 v62,r0,r27
	ea = (r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// stw r30,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r30.u32);
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// lfs f13,4(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// li r30,0
	r30.s64 = 0;
	// lfs f0,-2672(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -2672);
	f0.f64 = double(temp.f32);
	// addi r11,r7,-5148
	r11.s64 = ctx.r7.s64 + -5148;
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r25,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r25.u32);
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stw r30,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r30.u32);
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v62,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stw r30,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r30.u32);
	// lfs f10,100(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// stw r30,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r30.u32);
	// lfs f9,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// stw r30,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r30.u32);
	// lfs f0,0(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	f0.f64 = double(temp.f32);
	// stw r30,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r30.u32);
	// lfs f12,8(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stw r30,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r30.u32);
	// lfs f11,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stfs f0,256(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stfs f13,260(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// stfs f12,264(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// stfs f11,268(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 268, temp.u32);
	// stfs f10,272(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// stfs f9,276(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// bl 0x82260098
	sub_82260098(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822690d0
	sub_822690D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82269828
	sub_82269828(ctx, base);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r0,r27
	ea = (r27.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// lvx128 v62,r0,r26
	ea = (r26.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r8,136(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// li r28,48
	r28.s64 = 48;
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,11
	ctx.r6.s64 = 11;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// vsubfp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// lwz r29,44(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// subf r8,r8,r3
	ctx.r8.u64 = ctx.r3.u64 - ctx.r8.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// divw r8,r8,r28
	ctx.r8.u64 = uint32_t((r28.s32 && !(ctx.r8.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r8.s32 / r28.s32 : 0);
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,104(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f0.f64 = double(temp.f32);
	// stfs f0,180(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f12,176(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f13,184(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,488(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 488);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822699b8
	sub_822699B8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822693f0
	sub_822693F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82262360
	sub_82262360(ctx, base);
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r10,140(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// divw. r9,r9,r28
	ctx.r9.u64 = uint32_t((r28.s32 && !(ctx.r9.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r9.s32 / r28.s32 : 0);
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82266ebc
	if (cr0.eq) goto loc_82266EBC;
	// addi r10,r10,-48
	ctx.r10.s64 = ctx.r10.s64 + -48;
	// mr r26,r11
	r26.u64 = r11.u64;
	// addi r23,r10,48
	r23.s64 = ctx.r10.s64 + 48;
	// b 0x82266ec4
	goto loc_82266EC4;
loc_82266EBC:
	// mr r26,r30
	r26.u64 = r30.u64;
	// mr r23,r30
	r23.u64 = r30.u64;
loc_82266EC4:
	// cmplw cr6,r26,r23
	cr6.compare<uint32_t>(r26.u32, r23.u32, xer);
	// beq cr6,0x82266fc8
	if (cr6.eq) goto loc_82266FC8;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r31,r26,32
	r31.s64 = r26.s64 + 32;
	// addi r27,r11,-27120
	r27.s64 = r11.s64 + -27120;
loc_82266ED8:
	// lwz r11,-28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -28);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82266fb8
	if (cr6.eq) goto loc_82266FB8;
	// lwz r3,-28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + -28);
	// stfs f31,240(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stw r30,252(r1)
	REX_STORE_U32(ctx.r1.u32 + 252, r30.u32);
	// mr r28,r30
	r28.u64 = r30.u64;
	// stw r27,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r27.u32);
	// stw r30,228(r1)
	REX_STORE_U32(ctx.r1.u32 + 228, r30.u32);
	// stw r30,236(r1)
	REX_STORE_U32(ctx.r1.u32 + 236, r30.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82277280
	sub_82277280(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82266f3c
	if (cr0.eq) goto loc_82266F3C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,228(r1)
	REX_STORE_U32(ctx.r1.u32 + 228, ctx.r3.u32);
	// li r28,8
	r28.s64 = 8;
loc_82266F3C:
	// ori r11,r28,1
	r11.u64 = r28.u64 | 1;
	// lfs f0,-8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + -8);
	f0.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f13,-4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// lfs f12,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stw r25,224(r1)
	REX_STORE_U32(ctx.r1.u32 + 224, r25.u32);
	// lfs f10,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// ori r28,r11,4
	r28.u64 = r11.u64 | 4;
	// lfs f9,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// stfs f0,200(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f13,204(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f12,208(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f11,212(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f10,216(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// stfs f9,220(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// bl 0x82277210
	sub_82277210(ctx, base);
	// stw r3,232(r1)
	REX_STORE_U32(ctx.r1.u32 + 232, ctx.r3.u32);
	// ori r11,r28,16
	r11.u64 = r28.u64 | 16;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r11,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, r11.u32);
	// bl 0x822773b0
	sub_822773B0(ctx, base);
	// stw r3,244(r1)
	REX_STORE_U32(ctx.r1.u32 + 244, ctx.r3.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822772e8
	sub_822772E8(ctx, base);
	// stw r3,248(r1)
	REX_STORE_U32(ctx.r1.u32 + 248, ctx.r3.u32);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8226c898
	sub_8226C898(ctx, base);
	// stw r27,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r27.u32);
loc_82266FB8:
	// addi r26,r26,48
	r26.s64 = r26.s64 + 48;
	// addi r31,r31,48
	r31.s64 = r31.s64 + 48;
	// cmplw cr6,r26,r23
	cr6.compare<uint32_t>(r26.u32, r23.u32, xer);
	// bne cr6,0x82266ed8
	if (!cr6.eq) goto loc_82266ED8;
loc_82266FC8:
	// lwz r10,4(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 4);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r11,8(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	r11.s64 = r11.s32 >> 6;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r31.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8226b868
	sub_8226B868(ctx, base);
	// lbz r11,112(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8226700c
	if (!cr6.eq) goto loc_8226700C;
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,28(r11)
	REX_STORE_U32(r11.u32 + 28, ctx.r10.u32);
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_8226700C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_822A3020) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// beq cr6,0x822a30c4
	if (cr6.eq) goto loc_822A30C4;
	// addi r29,r6,28
	r29.s64 = ctx.r6.s64 + 28;
loc_822A3044:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r30,28
	ctx.r4.s64 = r30.s64 + 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x822a3078
	if (cr6.lt) goto loc_822A3078;
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x822a307c
	goto loc_822A307C;
loc_822A3078:
	// addi r6,r31,4
	ctx.r6.s64 = r31.s64 + 4;
loc_822A307C:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r31,r11,27,31,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// bne 0x822a30c4
	if (!cr0.eq) goto loc_822A30C4;
	// addi r30,r30,464
	r30.s64 = r30.s64 + 464;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// bne cr6,0x822a3044
	if (!cr6.eq) goto loc_822A3044;
loc_822A30C4:
	// stw r30,0(r27)
	REX_STORE_U32(r27.u32 + 0, r30.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_822B14C8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,0(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r9
	r11.u64 = uint32_t((ctx.r9.s32 && !(r11.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? r11.s32 / ctx.r9.s32 : 0);
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// bl 0x8262fc78
	sub_8262FC78(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822b156c
	if (cr0.eq) goto loc_822B156C;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// addi r11,r5,4
	r11.s64 = ctx.r5.s64 + 4;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x822b1564
	if (cr6.gt) goto loc_822B1564;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x822b2600
	sub_822B2600(ctx, base);
	// b 0x822b1578
	goto loc_822B1578;
loc_822B1564:
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// b 0x822b1578
	goto loc_822B1578;
loc_822B156C:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
loc_822B1578:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_822B72A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,5144
	ctx.r3.s64 = r11.s64 + 5144;
	// lwz r11,-6144(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -6144);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// stw r11,-6144(r9)
	REX_STORE_U32(ctx.r9.u32 + -6144, r11.u32);
	// addi r9,r8,4736
	ctx.r9.s64 = ctx.r8.s64 + 4736;
	// lwz r11,-8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8848);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x822b72ec
	if (!cr0.eq) goto loc_822B72EC;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// addi r8,r8,4728
	ctx.r8.s64 = ctx.r8.s64 + 4728;
	// stw r11,-8848(r10)
	REX_STORE_U32(ctx.r10.u32 + -8848, r11.u32);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
loc_822B72EC:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C3378) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822c33cc
	if (cr0.eq) goto loc_822C33CC;
	// lwz r11,276(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 276);
	// lwz r3,108(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822c33cc
	if (cr6.eq) goto loc_822C33CC;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// bl 0x823c1d18
	sub_823C1D18(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822c33d0
	goto loc_822C33D0;
loc_822C33CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822C33D0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822CADF8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x822caed0
	if (cr6.eq) goto loc_822CAED0;
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x822caed0
	if (cr6.eq) goto loc_822CAED0;
	// addi r5,r11,4
	ctx.r5.s64 = r11.s64 + 4;
loc_822CAE14:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r8,1
	ctx.r8.s64 = 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x822cae48
	if (cr6.eq) goto loc_822CAE48;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x822cae48
	if (cr6.eq) goto loc_822CAE48;
	// lwz r8,1292(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 1292);
	// lwz r10,1292(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 1292);
	// subfc r10,r10,r8
	xer.ca = ctx.r8.u32 >= ctx.r10.u32;
	ctx.r10.u64 = ctx.r8.u64 - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
loc_822CAE48:
	// clrlwi. r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x822cae78
	if (cr0.eq) goto loc_822CAE78;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x822cae70
	if (cr6.eq) goto loc_822CAE70;
	// subf r8,r11,r5
	ctx.r8.u64 = ctx.r5.u64 - r11.u64;
loc_822CAE60:
	// lwzu r7,-4(r10)
	ea = -4 + ctx.r10.u32;
	ctx.r7.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// stwx r7,r8,r10
	REX_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r7.u32);
	// bne cr6,0x822cae60
	if (!cr6.eq) goto loc_822CAE60;
loc_822CAE70:
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// b 0x822caec0
	goto loc_822CAEC0;
loc_822CAE78:
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
loc_822CAE7C:
	// lwzu r10,-4(r8)
	ea = -4 + ctx.r8.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// li r7,1
	ctx.r7.s64 = 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x822caea8
	if (cr6.eq) goto loc_822CAEA8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x822caea8
	if (cr6.eq) goto loc_822CAEA8;
	// lwz r7,1292(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 1292);
	// lwz r31,1292(r10)
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 1292);
	// subfc r7,r31,r7
	xer.ca = ctx.r7.u32 >= r31.u32;
	ctx.r7.u64 = ctx.r7.u64 - r31.u64;
	// subfe r7,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r7,r7,31
	ctx.r7.u64 = ctx.r7.u32 & 0x1;
loc_822CAEA8:
	// clrlwi. r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x822caebc
	if (cr0.eq) goto loc_822CAEBC;
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// b 0x822cae7c
	goto loc_822CAE7C;
loc_822CAEBC:
	// stw r9,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r9.u32);
loc_822CAEC0:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// bne cr6,0x822cae14
	if (!cr6.eq) goto loc_822CAE14;
loc_822CAED0:
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822DE1E0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lwz r4,20(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x822de210
	if (cr6.lt) goto loc_822DE210;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822de214
	goto loc_822DE214;
loc_822DE210:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822DE214:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,17520
	r11.s64 = r11.s64 + 17520;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82288648
	sub_82288648(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82288340
	sub_82288340(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82288738
	sub_82288738(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E3288) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822e32c4
	if (cr0.eq) goto loc_822E32C4;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,25008
	ctx.r9.s64 = r11.s64 + 25008;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822e32c8
	goto loc_822E32C8;
loc_822E32C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E32C8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E5CB0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r6,r10,4728
	ctx.r6.s64 = ctx.r10.s64 + 4728;
	// lwz r10,-2860(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -2860);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,6672
	ctx.r5.s64 = r11.s64 + 6672;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822e5d00
	if (!cr0.eq) goto loc_822E5D00;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,-2860(r9)
	REX_STORE_U32(ctx.r9.u32 + -2860, ctx.r10.u32);
	// bne 0x822e5cfc
	if (!cr0.eq) goto loc_822E5CFC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822E5CFC:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822E5D00:
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822EBF28) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r31,r11,-2532
	r31.s64 = r11.s64 + -2532;
	// lwz r11,-956(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -956);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822ebf74
	if (!cr0.eq) goto loc_822EBF74;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-956(r10)
	REX_STORE_U32(ctx.r10.u32 + -956, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,19512
	ctx.r4.s64 = ctx.r9.s64 + 19512;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-18536
	ctx.r3.s64 = r11.s64 + -18536;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822EBF74:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822F0978) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822f09b4
	if (cr0.eq) goto loc_822F09B4;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,29012
	ctx.r9.s64 = r11.s64 + 29012;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822f09b8
	goto loc_822F09B8;
loc_822F09B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822F09B8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822F4158) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,5944
	ctx.r3.s64 = r11.s64 + 5944;
	// lwz r11,-5516(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -5516);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// stw r11,-5516(r9)
	REX_STORE_U32(ctx.r9.u32 + -5516, r11.u32);
	// addi r9,r8,4736
	ctx.r9.s64 = ctx.r8.s64 + 4736;
	// lwz r11,-8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8848);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x822f41a4
	if (!cr0.eq) goto loc_822F41A4;
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// addi r8,r8,4728
	ctx.r8.s64 = ctx.r8.s64 + 4728;
	// stw r11,-8848(r10)
	REX_STORE_U32(ctx.r10.u32 + -8848, r11.u32);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
loc_822F41A4:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82303670) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r7,20(r4)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// addi r31,r4,4
	r31.s64 = ctx.r4.s64 + 4;
	// blt cr6,0x823036a0
	if (cr6.lt) goto loc_823036A0;
	// lwz r6,4(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// b 0x823036a4
	goto loc_823036A4;
loc_823036A0:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
loc_823036A4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 20);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x823036c4
	if (!cr0.lt) goto loc_823036C4;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8230371c
	goto loc_8230371C;
loc_823036C4:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x823036dc
	if (cr6.lt) goto loc_823036DC;
	// lwz r6,0(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 0);
	// b 0x823036e0
	goto loc_823036E0;
loc_823036DC:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
loc_823036E0:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 20);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82303718
	if (!cr0.eq) goto loc_82303718;
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// lwz r10,28(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 28);
	// subfc r9,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// eqv r11,r10,r11
	r11.u64 = ~(ctx.r10.u64 ^ r11.u64);
	// rlwinm r11,r11,1,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// clrlwi r3,r11,31
	ctx.r3.u64 = r11.u32 & 0x1;
	// b 0x8230371c
	goto loc_8230371C;
loc_82303718:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8230371C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82339A58) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r26,1
	r26.s64 = 1;
	// bl 0x82331820
	sub_82331820(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82339a90
	if (!cr6.eq) goto loc_82339A90;
loc_82339A88:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82339bf0
	goto loc_82339BF0;
loc_82339A90:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823316d0
	sub_823316D0(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82339a88
	if (cr6.eq) goto loc_82339A88;
	// lis r27,-31954
	r27.s64 = -2094137344;
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82339ac4
	if (cr6.eq) goto loc_82339AC4;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82339ac8
	goto loc_82339AC8;
loc_82339AC4:
	// li r11,0
	r11.s64 = 0;
loc_82339AC8:
	// lwz r3,536(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 536);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82339aec
	if (cr0.eq) goto loc_82339AEC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82339AEC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82339450
	sub_82339450(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82339348
	sub_82339348(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82339bf8
	sub_82339BF8(ctx, base);
	// clrlwi. r28,r28,24
	r28.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bne 0x82339b38
	if (!cr0.eq) goto loc_82339B38;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82339b38
	if (cr6.eq) goto loc_82339B38;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82443cb0
	sub_82443CB0(ctx, base);
loc_82339B38:
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82339b50
	if (cr6.eq) goto loc_82339B50;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82339b54
	goto loc_82339B54;
loc_82339B50:
	// li r11,0
	r11.s64 = 0;
loc_82339B54:
	// lwz r3,536(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 536);
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82339be8
	if (cr6.eq) goto loc_82339BE8;
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, r31.u32, xer);
	// bne cr6,0x82339be8
	if (!cr6.eq) goto loc_82339BE8;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x82339bec
	if (!cr6.eq) goto loc_82339BEC;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8233a0b8
	sub_8233A0B8(ctx, base);
	// lwz r3,8392(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82339bec
	if (cr0.eq) goto loc_82339BEC;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82339bb0
	if (cr0.eq) goto loc_82339BB0;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// b 0x82339bb4
	goto loc_82339BB4;
loc_82339BB0:
	// li r9,0
	ctx.r9.s64 = 0;
loc_82339BB4:
	// li r11,53
	r11.s64 = 53;
	// li r8,10
	ctx.r8.s64 = 10;
	// stw r11,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, r11.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,36(r9)
	REX_STORE_U32(ctx.r9.u32 + 36, r11.u32);
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// lwz r7,16(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r6,100(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 100);
	// lwz r3,380(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 380);
	// bl 0x82344910
	sub_82344910(ctx, base);
	// b 0x82339bec
	goto loc_82339BEC;
loc_82339BE8:
	// li r26,0
	r26.s64 = 0;
loc_82339BEC:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
loc_82339BF0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_823544C8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235450c
	if (!cr0.eq) goto loc_8235450C;
loc_82354504:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82354550
	goto loc_82354550;
loc_8235450C:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ef18
	sub_8263EF18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82354504
	if (cr0.eq) goto loc_82354504;
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	f0.f64 = double(temp.f32);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f13,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// ld r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lfs f0,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// rldicr r5,r11,32,63
	ctx.r5.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x824a0080
	sub_824A0080(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82354550:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8235B030) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235b060
	if (!cr0.eq) goto loc_8235B060;
loc_8235B058:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8235b0bc
	goto loc_8235B0BC;
loc_8235B060:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8235b058
	if (cr0.eq) goto loc_8235B058;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ee58
	sub_8263EE58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8235b058
	if (cr0.eq) goto loc_8235B058;
	// li r11,1
	r11.s64 = 1;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8235b058
	if (cr0.eq) goto loc_8235B058;
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lfs f1,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x824a72d8
	sub_824A72D8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_8235B0BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82362A98) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31964
	r30.s64 = -2094792704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82362acc
	if (!cr0.eq) goto loc_82362ACC;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82362b00
	goto loc_82362B00;
loc_82362ACC:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r31,0
	r31.s64 = 0;
	// bl 0x82286038
	sub_82286038(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82362ae4
	if (cr0.eq) goto loc_82362AE4;
	// lhz r31,1308(r3)
	r31.u64 = REX_LOAD_U16(ctx.r3.u32 + 1308);
loc_82362AE4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,9292(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9292);
	// bl 0x8263ee00
	sub_8263EE00(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// li r10,-638
	ctx.r10.s64 = -638;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = r11.u64 & ctx.r10.u64;
loc_82362B00:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823688A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823688cc
	if (!cr0.eq) goto loc_823688CC;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x823688d8
	goto loc_823688D8;
loc_823688CC:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824b4ca8
	sub_824B4CA8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_823688D8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8236C078) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// li r23,28
	r23.s64 = 28;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8236c0ac
	if (!cr6.eq) goto loc_8236C0AC;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x8236c0b8
	goto loc_8236C0B8;
loc_8236C0AC:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r8,r10,r23
	ctx.r8.u64 = uint32_t((r23.s32 && !(ctx.r10.s32 == INT32_MIN && r23.s32 == -1)) ? ctx.r10.s32 / r23.s32 : 0);
loc_8236C0B8:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x8236c388
	if (cr6.eq) goto loc_8236C388;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lis r10,2340
	ctx.r10.s64 = 153354240;
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// ori r10,r10,37449
	ctx.r10.u64 = ctx.r10.u64 | 37449;
	// divw r11,r11,r23
	r11.u64 = uint32_t((r23.s32 && !(r11.s32 == INT32_MIN && r23.s32 == -1)) ? r11.s32 / r23.s32 : 0);
	// subf r7,r11,r10
	ctx.r7.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r7,r27
	cr6.compare<uint32_t>(ctx.r7.u32, r27.u32, xer);
	// bge cr6,0x8236c0e8
	if (!cr6.lt) goto loc_8236C0E8;
	// bl 0x8224f4f0
	sub_8224F4F0(ctx, base);
	// b 0x8236c388
	goto loc_8236C388;
loc_8236C0E8:
	// add r7,r11,r27
	ctx.r7.u64 = r11.u64 + r27.u64;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bge cr6,0x8236c210
	if (!cr6.lt) goto loc_8236C210;
	// rlwinm r11,r8,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// li r24,0
	r24.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// blt cr6,0x8236c10c
	if (cr6.lt) goto loc_8236C10C;
	// add r24,r11,r8
	r24.u64 = r11.u64 + ctx.r8.u64;
loc_8236C10C:
	// cmplw cr6,r24,r7
	cr6.compare<uint32_t>(r24.u32, ctx.r7.u32, xer);
	// bge cr6,0x8236c118
	if (!cr6.lt) goto loc_8236C118;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
loc_8236C118:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8236c5e8
	sub_8236C5E8(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// subf r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// divw r26,r11,r23
	r26.u64 = uint32_t((r23.s32 && !(r11.s32 == INT32_MIN && r23.s32 == -1)) ? r11.s32 / r23.s32 : 0);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mulli r11,r26,28
	r11.s64 = static_cast<int64_t>(r26.u64 * static_cast<uint64_t>(28));
	// add r4,r11,r3
	ctx.r4.u64 = r11.u64 + ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8236c390
	sub_8236C390(ctx, base);
	// mr r25,r29
	r25.u64 = r29.u64;
	// lwz r28,4(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x8236c174
	goto loc_8236C174;
loc_8236C158:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x8236c16c
	if (cr6.eq) goto loc_8236C16C;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
loc_8236C16C:
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// addi r25,r25,28
	r25.s64 = r25.s64 + 28;
loc_8236C174:
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// bne cr6,0x8236c158
	if (!cr6.eq) goto loc_8236C158;
	// add r11,r26,r27
	r11.u64 = r26.u64 + r27.u64;
	// lwz r26,8(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mulli r11,r11,28
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(28));
	// add r28,r11,r29
	r28.u64 = r11.u64 + r29.u64;
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(r30.u32, r26.u32, xer);
	// beq cr6,0x8236c1c4
	if (cr6.eq) goto loc_8236C1C4;
	// subf r11,r11,r28
	r11.u64 = r28.u64 - r11.u64;
	// subf r11,r29,r11
	r11.u64 = r11.u64 - r29.u64;
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
loc_8236C1A0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8236c1b4
	if (cr6.eq) goto loc_8236C1B4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
loc_8236C1B4:
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(r30.u32, r26.u32, xer);
	// bne cr6,0x8236c1a0
	if (!cr6.eq) goto loc_8236C1A0;
loc_8236C1C4:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r4
	r11.u64 = ctx.r4.u64 - ctx.r3.u64;
	// divw r11,r11,r23
	r11.u64 = uint32_t((r23.s32 && !(r11.s32 == INT32_MIN && r23.s32 == -1)) ? r11.s32 / r23.s32 : 0);
	// add r30,r11,r27
	r30.u64 = r11.u64 + r27.u64;
	// beq cr6,0x8236c1f0
	if (cr6.eq) goto loc_8236C1F0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x823d28e0
	sub_823D28E0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8236C1F0:
	// mulli r10,r24,28
	ctx.r10.s64 = static_cast<int64_t>(r24.u64 * static_cast<uint64_t>(28));
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
	// mulli r11,r30,28
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(28));
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8236c388
	goto loc_8236C388;
loc_8236C210:
	// subf r11,r30,r9
	r11.u64 = ctx.r9.u64 - r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// divw r11,r11,r23
	r11.u64 = uint32_t((r23.s32 && !(r11.s32 == INT32_MIN && r23.s32 == -1)) ? r11.s32 / r23.s32 : 0);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bge cr6,0x8236c2c8
	if (!cr6.lt) goto loc_8236C2C8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mulli r29,r27,28
	r29.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(28));
	// add r28,r29,r30
	r28.u64 = r29.u64 + r30.u64;
	// lwz r25,8(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(r30.u32, r25.u32, xer);
	// beq cr6,0x8236c268
	if (cr6.eq) goto loc_8236C268;
	// subf r26,r29,r28
	r26.u64 = r28.u64 - r29.u64;
loc_8236C244:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8236c258
	if (cr6.eq) goto loc_8236C258;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
loc_8236C258:
	// addi r26,r26,28
	r26.s64 = r26.s64 + 28;
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// cmplw cr6,r26,r25
	cr6.compare<uint32_t>(r26.u32, r25.u32, xer);
	// bne cr6,0x8236c244
	if (!cr6.eq) goto loc_8236C244;
loc_8236C268:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// subf r11,r30,r4
	r11.u64 = ctx.r4.u64 - r30.u64;
	// divw r11,r11,r23
	r11.u64 = uint32_t((r23.s32 && !(r11.s32 == INT32_MIN && r23.s32 == -1)) ? r11.s32 / r23.s32 : 0);
	// subf r5,r11,r27
	ctx.r5.u64 = r27.u64 - r11.u64;
	// bl 0x8236c390
	sub_8236C390(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// subf r29,r29,r11
	r29.u64 = r11.u64 - r29.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x8236c2c0
	if (cr6.eq) goto loc_8236C2C0;
	// li r27,-1
	r27.s64 = -1;
loc_8236C2A0:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x8236c2a0
	if (!cr6.eq) goto loc_8236C2A0;
loc_8236C2C0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x8236c37c
	goto loc_8236C37C;
loc_8236C2C8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mulli r25,r27,28
	r25.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(28));
	// lwz r28,8(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r29,r25,r28
	r29.u64 = r28.u64 - r25.u64;
	// mr r27,r28
	r27.u64 = r28.u64;
	// mr r26,r29
	r26.u64 = r29.u64;
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// beq cr6,0x8236c310
	if (cr6.eq) goto loc_8236C310;
loc_8236C2EC:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x8236c300
	if (cr6.eq) goto loc_8236C300;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
loc_8236C300:
	// addi r26,r26,28
	r26.s64 = r26.s64 + 28;
	// addi r27,r27,28
	r27.s64 = r27.s64 + 28;
	// cmplw cr6,r26,r28
	cr6.compare<uint32_t>(r26.u32, r28.u32, xer);
	// bne cr6,0x8236c2ec
	if (!cr6.eq) goto loc_8236C2EC;
loc_8236C310:
	// stw r27,8(r31)
	REX_STORE_U32(r31.u32 + 8, r27.u32);
	// mr r31,r29
	r31.u64 = r29.u64;
	// li r27,-1
	r27.s64 = -1;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x8236c348
	if (cr6.eq) goto loc_8236C348;
	// subf r29,r29,r28
	r29.u64 = r28.u64 - r29.u64;
loc_8236C328:
	// addi r31,r31,-28
	r31.s64 = r31.s64 + -28;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// add r3,r29,r31
	ctx.r3.u64 = r29.u64 + r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x8236c328
	if (!cr6.eq) goto loc_8236C328;
loc_8236C348:
	// add r29,r25,r30
	r29.u64 = r25.u64 + r30.u64;
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x8236c378
	if (cr6.eq) goto loc_8236C378;
loc_8236C358:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// bne cr6,0x8236c358
	if (!cr6.eq) goto loc_8236C358;
loc_8236C378:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_8236C37C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8236C388:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_823700F8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,272(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 272);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82370170
	if (cr6.eq) goto loc_82370170;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// clrlwi. r9,r4,24
	ctx.r9.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r11,r11,-3160
	r11.s64 = r11.s64 + -3160;
	// lfs f1,2352(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 2352);
	ctx.f1.f64 = double(temp.f32);
	// beq 0x82370134
	if (cr0.eq) goto loc_82370134;
	// lfs f1,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
loc_82370134:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stb r10,104(r1)
	REX_STORE_U8(ctx.r1.u32 + 104, ctx.r10.u8);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// li r6,4132
	ctx.r6.s64 = 4132;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r9,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bl 0x823381e0
	sub_823381E0(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
loc_82370170:
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823ACF70) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lbz r11,189(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 189);
	// rlwinm. r11,r11,0,0,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823acf9c
	if (cr0.eq) goto loc_823ACF9C;
	// lbz r11,916(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 916);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823acf94
	if (!cr0.eq) goto loc_823ACF94;
	// lbz r11,1629(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 1629);
	// rlwinm. r11,r11,0,26,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823acf9c
	if (!cr0.eq) goto loc_823ACF9C;
loc_823ACF94:
	// li r11,1
	r11.s64 = 1;
	// b 0x823acfa0
	goto loc_823ACFA0;
loc_823ACF9C:
	// li r11,0
	r11.s64 = 0;
loc_823ACFA0:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823B1858) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b1954
	if (cr0.eq) goto loc_823B1954;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// blt cr6,0x823b190c
	if (cr6.lt) goto loc_823B190C;
	// beq cr6,0x823b18d8
	if (cr6.eq) goto loc_823B18D8;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, xer);
	// bne cr6,0x823b1954
	if (!cr6.eq) goto loc_823B1954;
	// lbz r11,900(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 900);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// beq 0x823b18cc
	if (cr0.eq) goto loc_823B18CC;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r4,r10,1856
	ctx.r4.s64 = ctx.r10.s64 + 1856;
	// b 0x823b1950
	goto loc_823B1950;
loc_823B18CC:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r4,r10,1840
	ctx.r4.s64 = ctx.r10.s64 + 1840;
	// b 0x823b1950
	goto loc_823B1950;
loc_823B18D8:
	// lbz r11,900(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 900);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// beq 0x823b1900
	if (cr0.eq) goto loc_823B1900;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r4,r10,1808
	ctx.r4.s64 = ctx.r10.s64 + 1808;
	// b 0x823b1950
	goto loc_823B1950;
loc_823B1900:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r4,r10,1824
	ctx.r4.s64 = ctx.r10.s64 + 1824;
	// b 0x823b1950
	goto loc_823B1950;
loc_823B190C:
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r4,r11,1280
	ctx.r4.s64 = r11.s64 + 1280;
	// lwz r11,1296(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1296);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823b1940
	if (!cr0.eq) goto loc_823B1940;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,1296(r10)
	REX_STORE_U32(ctx.r10.u32 + 1296, r11.u32);
	// lfs f0,-27328(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f0,4(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// stfs f0,8(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 8, temp.u32);
loc_823B1940:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
loc_823B1950:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B1954:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823C29B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,460(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 460);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823c2a24
	if (!cr0.eq) goto loc_823C2A24;
	// lbz r11,190(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 190);
	// rlwinm. r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823c2a24
	if (cr0.eq) goto loc_823C2A24;
	// lwz r11,2544(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2544);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x823c2a08
	if (cr6.eq) goto loc_823C2A08;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// li r7,0
	ctx.r7.s64 = 0;
	// bne cr6,0x823c2a0c
	if (!cr6.eq) goto loc_823C2A0C;
loc_823C2A08:
	// li r7,1
	ctx.r7.s64 = 1;
loc_823C2A0C:
	// lbz r11,1631(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1631);
	// addi r4,r31,304
	ctx.r4.s64 = r31.s64 + 304;
	// lwz r5,468(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 468);
	// rlwinm r6,r11,28,31,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x1;
	// lwz r3,2320(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2320);
	// bl 0x82530a98
	sub_82530A98(ctx, base);
loc_823C2A24:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823C6A90) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x823c6a38
	sub_823C6A38(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823C6E10) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x823c6dc0
	sub_823C6DC0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823C7148) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x823c71a0
	sub_823C71A0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823c7178
	if (cr0.eq) goto loc_823C7178;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823C7178:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823C92C0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,308
	ctx.r3.s64 = 308;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x823c936c
	if (cr0.eq) goto loc_823C936C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c8f78
	sub_823C8F78(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// addi r11,r11,-25016
	r11.s64 = r11.s64 + -25016;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,-24984
	ctx.r10.s64 = ctx.r10.s64 + -24984;
	// addi r9,r9,-24968
	ctx.r9.s64 = ctx.r9.s64 + -24968;
	// addi r11,r8,-24876
	r11.s64 = ctx.r8.s64 + -24876;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// addi r4,r30,196
	ctx.r4.s64 = r30.s64 + 196;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// addi r3,r31,196
	ctx.r3.s64 = r31.s64 + 196;
	// bl 0x8228dfa8
	sub_8228DFA8(ctx, base);
	// addi r4,r30,236
	ctx.r4.s64 = r30.s64 + 236;
	// addi r3,r31,236
	ctx.r3.s64 = r31.s64 + 236;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r4,r30,264
	ctx.r4.s64 = r30.s64 + 264;
	// addi r3,r31,264
	ctx.r3.s64 = r31.s64 + 264;
	// bl 0x82299dc0
	sub_82299DC0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// addi r3,r31,292
	ctx.r3.s64 = r31.s64 + 292;
	// stw r11,296(r31)
	REX_STORE_U32(r31.u32 + 296, r11.u32);
	// addi r4,r30,292
	ctx.r4.s64 = r30.s64 + 292;
	// stw r11,300(r31)
	REX_STORE_U32(r31.u32 + 300, r11.u32);
	// stw r11,304(r31)
	REX_STORE_U32(r31.u32 + 304, r11.u32);
	// bl 0x8228a938
	sub_8228A938(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x823c9370
	goto loc_823C9370;
loc_823C936C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823C9370:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823D6020) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,172(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r31,r3,-164
	r31.s64 = ctx.r3.s64 + -164;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x823d604c
	if (cr6.eq) goto loc_823D604C;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,336(r31)
	REX_STORE_U32(r31.u32 + 336, ctx.r10.u32);
loc_823D604C:
	// lwz r10,164(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 164);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r10,r10,0,27,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFDF;
	// rlwinm r10,r10,0,11,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFDFFFFF;
	// stw r10,164(r11)
	REX_STORE_U32(r11.u32 + 164, ctx.r10.u32);
	// bl 0x823d54a8
	sub_823D54A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d6878
	sub_823D6878(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823EFD28) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,57(r5)
	r11.u64 = REX_LOAD_U8(ctx.r5.u32 + 57);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// stw r5,260(r1)
	REX_STORE_U32(ctx.r1.u32 + 260, ctx.r5.u32);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823efd94
	if (cr0.eq) goto loc_823EFD94;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-16240
	ctx.r4.s64 = r11.s64 + -16240;
	// bl 0x8223b960
	sub_8223B960(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253ea0
	sub_82253EA0(ctx, base);
	// bl 0x8223b880
	sub_8223B880(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-7044
	r11.s64 = r11.s64 + -7044;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// bl 0x82253fa0
	sub_82253FA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
loc_823EFD94:
	// addi r3,r1,260
	ctx.r3.s64 = ctx.r1.s64 + 260;
	// mr r27,r31
	r27.u64 = r31.u64;
	// bl 0x823f0430
	sub_823F0430(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lbz r10,57(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 57);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r25,260(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// beq 0x823efdbc
	if (cr0.eq) goto loc_823EFDBC;
	// lwz r28,8(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 8);
	// b 0x823efde0
	goto loc_823EFDE0;
loc_823EFDBC:
	// lwz r10,8(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 8);
	// lbz r10,57(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 57);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823efdd4
	if (cr0.eq) goto loc_823EFDD4;
	// mr r28,r11
	r28.u64 = r11.u64;
	// b 0x823efde0
	goto loc_823EFDE0;
loc_823EFDD4:
	// lwz r28,8(r25)
	r28.u64 = REX_LOAD_U32(r25.u32 + 8);
	// cmplw cr6,r25,r27
	cr6.compare<uint32_t>(r25.u32, r27.u32, xer);
	// bne cr6,0x823efeb8
	if (!cr6.eq) goto loc_823EFEB8;
loc_823EFDE0:
	// lbz r11,57(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 57);
	// lwz r31,4(r27)
	r31.u64 = REX_LOAD_U32(r27.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823efdf4
	if (!cr0.eq) goto loc_823EFDF4;
	// stw r31,4(r28)
	REX_STORE_U32(r28.u32 + 4, r31.u32);
loc_823EFDF4:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, xer);
	// bne cr6,0x823efe0c
	if (!cr6.eq) goto loc_823EFE0C;
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// b 0x823efe24
	goto loc_823EFE24;
loc_823EFE0C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x823efe20
	if (!cr6.eq) goto loc_823EFE20;
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
	// b 0x823efe24
	goto loc_823EFE24;
loc_823EFE20:
	// stw r28,8(r31)
	REX_STORE_U32(r31.u32 + 8, r28.u32);
loc_823EFE24:
	// lwz r9,4(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x823efe6c
	if (!cr6.eq) goto loc_823EFE6C;
	// lbz r11,57(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823efe48
	if (cr0.eq) goto loc_823EFE48;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// b 0x823efe68
	goto loc_823EFE68;
loc_823EFE48:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// b 0x823efe5c
	goto loc_823EFE5C;
loc_823EFE54:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_823EFE5C:
	// lbz r8,57(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 57);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823efe54
	if (cr0.eq) goto loc_823EFE54;
loc_823EFE68:
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
loc_823EFE6C:
	// lwz r9,4(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r11,8(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x823eff5c
	if (!cr6.eq) goto loc_823EFF5C;
	// lbz r11,57(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823efe90
	if (cr0.eq) goto loc_823EFE90;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// b 0x823efeb0
	goto loc_823EFEB0;
loc_823EFE90:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// b 0x823efea4
	goto loc_823EFEA4;
loc_823EFE9C:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_823EFEA4:
	// lbz r8,57(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 57);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x823efe9c
	if (cr0.eq) goto loc_823EFE9C;
loc_823EFEB0:
	// stw r10,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x823eff5c
	goto loc_823EFF5C;
loc_823EFEB8:
	// stw r25,4(r11)
	REX_STORE_U32(r11.u32 + 4, r25.u32);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// bne cr6,0x823efed8
	if (!cr6.eq) goto loc_823EFED8;
	// mr r31,r25
	r31.u64 = r25.u64;
	// b 0x823eff00
	goto loc_823EFF00;
loc_823EFED8:
	// lbz r11,57(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 57);
	// lwz r31,4(r25)
	r31.u64 = REX_LOAD_U32(r25.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823efeec
	if (!cr0.eq) goto loc_823EFEEC;
	// stw r31,4(r28)
	REX_STORE_U32(r28.u32 + 4, r31.u32);
loc_823EFEEC:
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// stw r11,8(r25)
	REX_STORE_U32(r25.u32 + 8, r11.u32);
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// stw r25,4(r11)
	REX_STORE_U32(r11.u32 + 4, r25.u32);
loc_823EFF00:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, xer);
	// bne cr6,0x823eff18
	if (!cr6.eq) goto loc_823EFF18;
	// stw r25,4(r11)
	REX_STORE_U32(r11.u32 + 4, r25.u32);
	// b 0x823eff34
	goto loc_823EFF34;
loc_823EFF18:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, xer);
	// bne cr6,0x823eff30
	if (!cr6.eq) goto loc_823EFF30;
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
	// b 0x823eff34
	goto loc_823EFF34;
loc_823EFF30:
	// stw r25,8(r11)
	REX_STORE_U32(r11.u32 + 8, r25.u32);
loc_823EFF34:
	// lwz r9,4(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 4);
	// addi r11,r27,56
	r11.s64 = r27.s64 + 56;
	// addi r10,r25,56
	ctx.r10.s64 = r25.s64 + 56;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// stw r9,4(r25)
	REX_STORE_U32(r25.u32 + 4, ctx.r9.u32);
	// beq cr6,0x823eff5c
	if (cr6.eq) goto loc_823EFF5C;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// stb r9,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// stb r8,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r8.u8);
loc_823EFF5C:
	// lbz r11,56(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 56);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x823f00f4
	if (!cr6.eq) goto loc_823F00F4;
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// li r30,1
	r30.s64 = 1;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// beq cr6,0x823f00f0
	if (cr6.eq) goto loc_823F00F0;
	// li r29,0
	r29.s64 = 0;
loc_823EFF80:
	// lbz r11,56(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 56);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x823f00f0
	if (!cr6.eq) goto loc_823F00F0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bne cr6,0x823f0038
	if (!cr6.eq) goto loc_823F0038;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lbz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 56);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823effc0
	if (!cr0.eq) goto loc_823EFFC0;
	// stb r30,56(r11)
	REX_STORE_U8(r11.u32 + 56, r30.u8);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stb r29,56(r31)
	REX_STORE_U8(r31.u32 + 56, r29.u8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82248700
	sub_82248700(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
loc_823EFFC0:
	// lbz r10,57(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 57);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823f008c
	if (!cr0.eq) goto loc_823F008C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r9,56(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 56);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x823effec
	if (!cr6.eq) goto loc_823EFFEC;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lbz r9,56(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 56);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// beq cr6,0x823f0088
	if (cr6.eq) goto loc_823F0088;
loc_823EFFEC:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lbz r9,56(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 56);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x823f0014
	if (!cr6.eq) goto loc_823F0014;
	// stb r30,56(r10)
	REX_STORE_U8(ctx.r10.u32 + 56, r30.u8);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// stb r29,56(r11)
	REX_STORE_U8(r11.u32 + 56, r29.u8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82248768
	sub_82248768(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
loc_823F0014:
	// lbz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 56);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stb r10,56(r11)
	REX_STORE_U8(r11.u32 + 56, ctx.r10.u8);
	// stb r30,56(r31)
	REX_STORE_U8(r31.u32 + 56, r30.u8);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stb r30,56(r11)
	REX_STORE_U8(r11.u32 + 56, r30.u8);
	// bl 0x82248700
	sub_82248700(ctx, base);
	// b 0x823f00f0
	goto loc_823F00F0;
loc_823F0038:
	// lbz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 56);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823f005c
	if (!cr0.eq) goto loc_823F005C;
	// stb r30,56(r11)
	REX_STORE_U8(r11.u32 + 56, r30.u8);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stb r29,56(r31)
	REX_STORE_U8(r31.u32 + 56, r29.u8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82248768
	sub_82248768(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
loc_823F005C:
	// lbz r10,57(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 57);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823f008c
	if (!cr0.eq) goto loc_823F008C;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lbz r9,56(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 56);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x823f00a8
	if (!cr6.eq) goto loc_823F00A8;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r9,56(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 56);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x823f00a8
	if (!cr6.eq) goto loc_823F00A8;
loc_823F0088:
	// stb r29,56(r11)
	REX_STORE_U8(r11.u32 + 56, r29.u8);
loc_823F008C:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// mr r28,r31
	r28.u64 = r31.u64;
	// lwz r31,4(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bne cr6,0x823eff80
	if (!cr6.eq) goto loc_823EFF80;
	// b 0x823f00f0
	goto loc_823F00F0;
loc_823F00A8:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r9,56(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 56);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x823f00d0
	if (!cr6.eq) goto loc_823F00D0;
	// stb r30,56(r10)
	REX_STORE_U8(ctx.r10.u32 + 56, r30.u8);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// stb r29,56(r11)
	REX_STORE_U8(r11.u32 + 56, r29.u8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82248700
	sub_82248700(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
loc_823F00D0:
	// lbz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 56);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stb r10,56(r11)
	REX_STORE_U8(r11.u32 + 56, ctx.r10.u8);
	// stb r30,56(r31)
	REX_STORE_U8(r31.u32 + 56, r30.u8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stb r30,56(r11)
	REX_STORE_U8(r11.u32 + 56, r30.u8);
	// bl 0x82248768
	sub_82248768(ctx, base);
loc_823F00F0:
	// stb r30,56(r28)
	REX_STORE_U8(r28.u32 + 56, r30.u8);
loc_823F00F4:
	// addi r31,r27,12
	r31.s64 = r27.s64 + 12;
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// bl 0x82249580
	sub_82249580(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823f012c
	if (cr6.eq) goto loc_823F012C;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,8(r26)
	REX_STORE_U32(r26.u32 + 8, r11.u32);
loc_823F012C:
	// stw r25,0(r24)
	REX_STORE_U32(r24.u32 + 0, r25.u32);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82428120) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,208(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 208);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x824281a8
	if (!cr6.eq) goto loc_824281A8;
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82428188
	if (cr0.eq) goto loc_82428188;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82428170
	if (cr6.eq) goto loc_82428170;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82428174
	goto loc_82428174;
loc_82428170:
	// li r11,0
	r11.s64 = 0;
loc_82428174:
	// lwz r11,544(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 544);
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x82510b40
	sub_82510B40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8242818c
	goto loc_8242818C;
loc_82428188:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8242818C:
	// lwz r11,196(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 196);
	// addi r3,r30,196
	ctx.r3.s64 = r30.s64 + 196;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r30,228
	ctx.r3.s64 = r30.s64 + 228;
	// bl 0x822556a0
	sub_822556A0(ctx, base);
loc_824281A8:
	// lwz r11,224(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 224);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82428238
	if (!cr6.eq) goto loc_82428238;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-28752
	ctx.r4.s64 = r11.s64 + -28752;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82382570
	sub_82382570(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r31,r3,-24
	r31.s64 = ctx.r3.s64 + -24;
	// bne 0x824281e0
	if (!cr0.eq) goto loc_824281E0;
	// li r31,0
	r31.s64 = 0;
loc_824281E0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82428238
	if (cr6.eq) goto loc_82428238;
	// li r3,144
	ctx.r3.s64 = 144;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82428218
	if (cr0.eq) goto loc_82428218;
	// lwz r4,736(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 736);
	// bl 0x82510b40
	sub_82510B40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x8242821c
	goto loc_8242821C;
loc_82428218:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8242821C:
	// lwz r11,212(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 212);
	// addi r3,r30,212
	ctx.r3.s64 = r30.s64 + 212;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r30,304
	ctx.r3.s64 = r30.s64 + 304;
	// bl 0x822556a0
	sub_822556A0(ctx, base);
loc_82428238:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825e14e0
	sub_825E14E0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8243DEE0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8243e440
	sub_8243E440(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8243df10
	if (cr0.eq) goto loc_8243DF10;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8243DF10:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82446418) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// std r4,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, ctx.r4.u64);
	// li r3,32
	ctx.r3.s64 = 32;
	// std r5,136(r1)
	REX_STORE_U64(ctx.r1.u32 + 136, ctx.r5.u64);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8244644c
	if (cr0.eq) goto loc_8244644C;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
loc_8244644C:
	// addic. r10,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r10.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82446458
	if (cr0.eq) goto loc_82446458;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
loc_82446458:
	// addic. r10,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r10.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82446464
	if (cr0.eq) goto loc_82446464;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
loc_82446464:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r11,29(r3)
	REX_STORE_U8(ctx.r3.u32 + 29, r11.u8);
	// lwz r9,128(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// stb r10,28(r3)
	REX_STORE_U8(ctx.r3.u32 + 28, ctx.r10.u8);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// stb r10,29(r3)
	REX_STORE_U8(ctx.r3.u32 + 29, ctx.r10.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r10,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r10,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r10.u32);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r8,136(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r7,4(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r7,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, ctx.r7.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r9,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r9.u32);
	// stw r10,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// stw r8,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r8.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8244FBE0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8244fc60
	if (cr6.eq) goto loc_8244FC60;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r3,r3,916
	xer.ca = ctx.r3.u32 > 4294966379;
	ctx.r3.s64 = ctx.r3.s64 + 916;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8244fc60
	if (cr0.eq) goto loc_8244FC60;
	// li r11,16
	r11.s64 = 16;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x823f9968
	sub_823F9968(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8244fc60
	if (cr0.eq) goto loc_8244FC60;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// li r11,1
	r11.s64 = 1;
	// bge cr6,0x8244fc64
	if (!cr6.lt) goto loc_8244FC64;
loc_8244FC60:
	// mr r11,r31
	r11.u64 = r31.u64;
loc_8244FC64:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82455D18) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// bl 0x82454270
	sub_82454270(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r28,0
	r28.s64 = 0;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82455df8
	if (cr0.eq) goto loc_82455DF8;
	// li r27,0
	r27.s64 = 0;
loc_82455D58:
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwzx r4,r27,r11
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82455a98
	sub_82455A98(ctx, base);
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82455d78
	if (!cr0.eq) goto loc_82455D78;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
loc_82455D78:
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r10,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r10.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82455dc0
	if (cr0.eq) goto loc_82455DC0;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// addi r30,r31,32
	r30.s64 = r31.s64 + 32;
	// lwz r9,36(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 36);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x82456170
	sub_82456170(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,40(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r6,120(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82456240
	sub_82456240(ctx, base);
loc_82455DC0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// blt cr6,0x82455d58
	if (cr6.lt) goto loc_82455D58;
loc_82455DF8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82463800) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r3,4313
	ctx.r3.s64 = 282656768;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// ori r3,r3,53322
	ctx.r3.u64 = ctx.r3.u64 | 53322;
	// bl 0x82463a58
	sub_82463A58(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8246383c
	if (cr0.eq) goto loc_8246383C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82463c28
	sub_82463C28(ctx, base);
loc_8246383C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82467758) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824677f4
	if (cr6.eq) goto loc_824677F4;
	// bl 0x82466530
	sub_82466530(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// li r4,16113
	ctx.r4.s64 = 16113;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// stw r3,928(r30)
	REX_STORE_U32(r30.u32 + 928, ctx.r3.u32);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16114
	ctx.r4.s64 = 16114;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r3,932(r30)
	REX_STORE_U32(r30.u32 + 932, ctx.r3.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16115
	ctx.r4.s64 = 16115;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x8233a308
	sub_8233A308(ctx, base);
	// stfs f1,936(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 936, temp.u32);
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16116
	ctx.r4.s64 = 16116;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8233a308
	sub_8233A308(ctx, base);
	// stfs f1,940(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 940, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824677f8
	goto loc_824677F8;
loc_824677F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824677F8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82475300) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// li r11,1
	r11.s64 = 1;
	// stfs f1,1384(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 1384, temp.u32);
	// stb r11,1388(r3)
	REX_STORE_U8(ctx.r3.u32 + 1388, r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82476B40) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// bl 0x823cf240
	sub_823CF240(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r10,216(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 216);
	// addi r11,r31,192
	r11.s64 = r31.s64 + 192;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82476b80
	if (cr6.lt) goto loc_82476B80;
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82476b84
	goto loc_82476B84;
loc_82476B80:
	// addi r6,r11,4
	ctx.r6.s64 = r11.s64 + 4;
loc_82476B84:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r5,16(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,4804
	ctx.r4.s64 = r11.s64 + 4804;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// lwz r11,152(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82476bac
	if (!cr6.lt) goto loc_82476BAC;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
loc_82476BAC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,112(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 112);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,22892
	ctx.r5.s64 = r11.s64 + 22892;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,1144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1144);
	// clrlwi r7,r11,24
	ctx.r7.u64 = r11.u32 & 0xFF;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lwz r28,0(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,1144(r31)
	REX_STORE_U32(r31.u32 + 1144, r11.u32);
	// lwz r11,288(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 288);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// addi r5,r11,27356
	ctx.r5.s64 = r11.s64 + 27356;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a520
	sub_8264A520(ctx, base);
	// lwz r11,292(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 292);
	// extsh r4,r3
	ctx.r4.s64 = ctx.r3.s16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r28,0(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,296(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 296);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// extsh r7,r3
	ctx.r7.s64 = ctx.r3.s16;
	// addi r5,r11,22920
	ctx.r5.s64 = r11.s64 + 22920;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a520
	sub_8264A520(ctx, base);
	// lwz r11,300(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 300);
	// extsh r4,r3
	ctx.r4.s64 = ctx.r3.s16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r28,r31,1028
	r28.s64 = r31.s64 + 1028;
	// addi r6,r11,22908
	ctx.r6.s64 = r11.s64 + 22908;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8264a920
	sub_8264A920(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r28,r31,1096
	r28.s64 = r31.s64 + 1096;
	// addi r6,r11,27364
	ctx.r6.s64 = r11.s64 + 27364;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8264aa28
	sub_8264AA28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822481a0
	sub_822481A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,232
	ctx.r3.s64 = ctx.r1.s64 + 232;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,22976
	ctx.r5.s64 = r11.s64 + 22976;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,1160(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1160);
	// clrlwi r7,r11,24
	ctx.r7.u64 = r11.u32 & 0xFF;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lwz r10,1212(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 1212);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,1160(r31)
	REX_STORE_U32(r31.u32 + 1160, r11.u32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r9,22992
	ctx.r5.s64 = ctx.r9.s64 + 22992;
	// clrlwi r7,r10,24
	ctx.r7.u64 = ctx.r10.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lwz r7,1240(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1240);
	// stw r11,1212(r31)
	REX_STORE_U32(r31.u32 + 1212, r11.u32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r10,23008
	ctx.r5.s64 = ctx.r10.s64 + 23008;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a678
	sub_8264A678(ctx, base);
	// stw r3,1240(r31)
	REX_STORE_U32(r31.u32 + 1240, ctx.r3.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lwz r7,1236(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1236);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,23020
	ctx.r5.s64 = r11.s64 + 23020;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a678
	sub_8264A678(ctx, base);
	// stw r3,1236(r31)
	REX_STORE_U32(r31.u32 + 1236, ctx.r3.u32);
	// lwz r11,1208(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1208);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r10,27380
	ctx.r5.s64 = ctx.r10.s64 + 27380;
	// clrlwi r7,r11,24
	ctx.r7.u64 = r11.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lwz r10,1216(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 1216);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,1208(r31)
	REX_STORE_U32(r31.u32 + 1208, r11.u32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r9,22852
	ctx.r5.s64 = ctx.r9.s64 + 22852;
	// clrlwi r7,r10,24
	ctx.r7.u64 = ctx.r10.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lbz r7,1244(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 1244);
	// stw r11,1216(r31)
	REX_STORE_U32(r31.u32 + 1216, r11.u32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r10,27392
	ctx.r5.s64 = ctx.r10.s64 + 27392;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// stb r3,1244(r31)
	REX_STORE_U8(r31.u32 + 1244, ctx.r3.u8);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lwz r7,1264(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1264);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,27404
	ctx.r5.s64 = r11.s64 + 27404;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a5c8
	sub_8264A5C8(ctx, base);
	// stw r3,1264(r31)
	REX_STORE_U32(r31.u32 + 1264, ctx.r3.u32);
	// lwz r11,1168(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1168);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r10,27416
	ctx.r5.s64 = ctx.r10.s64 + 27416;
	// clrlwi r7,r11,24
	ctx.r7.u64 = r11.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8247a5b0
	sub_8247A5B0(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lwz r7,1268(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1268);
	// addi r5,r11,27428
	ctx.r5.s64 = r11.s64 + 27428;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a5c8
	sub_8264A5C8(ctx, base);
	// stw r3,1268(r31)
	REX_STORE_U32(r31.u32 + 1268, ctx.r3.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lhz r7,1256(r31)
	ctx.r7.u64 = REX_LOAD_U16(r31.u32 + 1256);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,27448
	ctx.r5.s64 = r11.s64 + 27448;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a678
	sub_8264A678(ctx, base);
	// sth r3,1256(r31)
	REX_STORE_U16(r31.u32 + 1256, ctx.r3.u16);
	// lbz r10,191(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 191);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r9,27464
	ctx.r5.s64 = ctx.r9.s64 + 27464;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rlwinm r7,r10,28,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0x1;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r4,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x823d11c0
	sub_823D11C0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,-4008
	ctx.r5.s64 = r11.s64 + -4008;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,1200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1200);
	// clrlwi r7,r11,24
	ctx.r7.u64 = r11.u32 & 0xFF;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// lwz r11,1204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1204);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// stw r11,1200(r31)
	REX_STORE_U32(r31.u32 + 1200, r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82476f10
	if (!cr6.eq) goto loc_82476F10;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,356(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 356);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82476F10:
	// addi r28,r31,898
	r28.s64 = r31.s64 + 898;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r5,65
	ctx.r5.s64 = 65;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r8,r1,272
	ctx.r8.s64 = ctx.r1.s64 + 272;
	// addi r6,r11,27472
	ctx.r6.s64 = r11.s64 + 27472;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x8264a7e8
	sub_8264A7E8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8264b5c8
	sub_8264B5C8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lhz r7,896(r31)
	ctx.r7.u64 = REX_LOAD_U16(r31.u32 + 896);
	// addi r5,r11,27480
	ctx.r5.s64 = r11.s64 + 27480;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a5c8
	sub_8264A5C8(ctx, base);
	// sth r3,896(r31)
	REX_STORE_U16(r31.u32 + 896, ctx.r3.u16);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lwz r7,1136(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1136);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r10,27492
	ctx.r5.s64 = ctx.r10.s64 + 27492;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a678
	sub_8264A678(ctx, base);
	// stw r3,1136(r31)
	REX_STORE_U32(r31.u32 + 1136, ctx.r3.u32);
	// lwz r11,1140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1140);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r10,27504
	ctx.r5.s64 = ctx.r10.s64 + 27504;
	// clrlwi r7,r11,24
	ctx.r7.u64 = r11.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lwz r10,1188(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 1188);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,1140(r31)
	REX_STORE_U32(r31.u32 + 1140, r11.u32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r9,27516
	ctx.r5.s64 = ctx.r9.s64 + 27516;
	// clrlwi r7,r10,24
	ctx.r7.u64 = ctx.r10.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r27,1
	r27.s64 = 1;
	// stw r11,1188(r31)
	REX_STORE_U32(r31.u32 + 1188, r11.u32);
	// beq 0x82476ff0
	if (cr0.eq) goto loc_82476FF0;
	// stw r27,1192(r31)
	REX_STORE_U32(r31.u32 + 1192, r27.u32);
loc_82476FF0:
	// lwz r11,1164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1164);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r10,27532
	ctx.r5.s64 = ctx.r10.s64 + 27532;
	// clrlwi r7,r11,24
	ctx.r7.u64 = r11.u32 & 0xFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a3e8
	sub_8264A3E8(ctx, base);
	// stw r27,1164(r31)
	REX_STORE_U32(r31.u32 + 1164, r27.u32);
	// lis r28,-31964
	r28.s64 = -2094792704;
	// li r4,93
	ctx.r4.s64 = 93;
	// lwz r11,9308(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lis r5,20496
	ctx.r5.s64 = 1343225856;
	// addi r6,r1,120
	ctx.r6.s64 = ctx.r1.s64 + 120;
	// lhz r4,896(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 896);
	// ori r5,r5,60867
	ctx.r5.u64 = ctx.r5.u64 | 60867;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82477058
	if (cr0.eq) goto loc_82477058;
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// stb r11,1224(r31)
	REX_STORE_U8(r31.u32 + 1224, r11.u8);
loc_82477058:
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lwz r11,9308(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 9308);
	// li r4,93
	ctx.r4.s64 = 93;
	// lfs f0,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// lis r5,24437
	ctx.r5.s64 = 1601503232;
	// addi r6,r1,116
	ctx.r6.s64 = ctx.r1.s64 + 116;
	// lhz r4,896(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 896);
	// ori r5,r5,41072
	ctx.r5.u64 = ctx.r5.u64 | 41072;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824770a4
	if (cr0.eq) goto loc_824770A4;
	// lfs f0,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	f0.f64 = double(temp.f32);
	// stfs f0,1228(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 1228, temp.u32);
loc_824770A4:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r11,9308(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 9308);
	// li r4,93
	ctx.r4.s64 = 93;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,-26062
	ctx.r5.s64 = -1707999232;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// lhz r4,896(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 896);
	// ori r5,r5,2641
	ctx.r5.u64 = ctx.r5.u64 | 2641;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82477104
	if (cr0.eq) goto loc_82477104;
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82477104
	if (cr6.eq) goto loc_82477104;
	// lwz r11,9308(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 9308);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8);
	// bl 0x82656508
	sub_82656508(ctx, base);
	// stw r3,1252(r31)
	REX_STORE_U32(r31.u32 + 1252, ctx.r3.u32);
loc_82477104:
	// lwz r11,1316(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1316);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82477120
	if (!cr6.eq) goto loc_82477120;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82477208
	sub_82477208(ctx, base);
loc_82477120:
	// andi. r11,r26,9
	r11.u64 = r26.u64 & 9;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(r11.u32, 9, xer);
	// beq cr6,0x82477158
	if (cr6.eq) goto loc_82477158;
	// lwz r3,1300(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1300);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82477158
	if (cr6.eq) goto loc_82477158;
	// lbz r11,191(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 191);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// rlwinm r28,r11,28,31,31
	r28.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x1;
	// bl 0x824557f0
	sub_824557F0(ctx, base);
	// lbz r11,191(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 191);
	// rlwimi r11,r28,4,27,27
	r11.u64 = (__builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 4) & 0x10) | (r11.u64 & 0xFFFFFFFFFFFFFFEF);
	// stb r11,191(r31)
	REX_STORE_U8(r31.u32 + 191, r11.u8);
loc_82477158:
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lwz r7,1356(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1356);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,-28516
	ctx.r5.s64 = r11.s64 + -28516;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a678
	sub_8264A678(ctx, base);
	// stw r3,1356(r31)
	REX_STORE_U32(r31.u32 + 1356, ctx.r3.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lwz r7,1360(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1360);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,-28508
	ctx.r5.s64 = r11.s64 + -28508;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a678
	sub_8264A678(ctx, base);
	// stw r3,1360(r31)
	REX_STORE_U32(r31.u32 + 1360, ctx.r3.u32);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// lwz r7,1336(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1336);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,27144
	ctx.r5.s64 = r11.s64 + 27144;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a678
	sub_8264A678(ctx, base);
	// stw r3,1336(r31)
	REX_STORE_U32(r31.u32 + 1336, ctx.r3.u32);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// lwz r7,1340(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1340);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,27152
	ctx.r5.s64 = r11.s64 + 27152;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8264a678
	sub_8264A678(ctx, base);
	// stw r3,1340(r31)
	REX_STORE_U32(r31.u32 + 1340, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8249BC40) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x8249bca8
	if (cr6.eq) goto loc_8249BCA8;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// subf r7,r5,r3
	ctx.r7.u64 = ctx.r3.u64 - ctx.r5.u64;
	// addi r8,r8,-7876
	ctx.r8.s64 = ctx.r8.s64 + -7876;
	// addi r9,r9,-7840
	ctx.r9.s64 = ctx.r9.s64 + -7840;
	// addi r10,r10,1932
	ctx.r10.s64 = ctx.r10.s64 + 1932;
	// addi r11,r11,1840
	r11.s64 = r11.s64 + 1840;
loc_8249BC6C:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8249bc98
	if (cr6.eq) goto loc_8249BC98;
	// add r6,r7,r5
	ctx.r6.u64 = ctx.r7.u64 + ctx.r5.u64;
	// stw r9,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r9.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r6,12(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 12);
	// stw r6,12(r5)
	REX_STORE_U32(ctx.r5.u32 + 12, ctx.r6.u32);
	// stw r3,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, ctx.r3.u32);
	// stw r8,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r8.u32);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// stw r10,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
loc_8249BC98:
	// addi r5,r5,16
	ctx.r5.s64 = ctx.r5.s64 + 16;
	// add r6,r7,r5
	ctx.r6.u64 = ctx.r7.u64 + ctx.r5.u64;
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, xer);
	// bne cr6,0x8249bc6c
	if (!cr6.eq) goto loc_8249BC6C;
loc_8249BCA8:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824CA840) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b44
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,44(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// fmr f27,f2
	ctx.fpscr.disableFlushMode();
	f27.f64 = ctx.f2.f64;
	// bl 0x824c1b28
	sub_824C1B28(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x824cacb8
	if (cr0.eq) goto loc_824CACB8;
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x824ca930
	if (!cr6.eq) goto loc_824CA930;
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x824ca930
	if (cr6.eq) goto loc_824CA930;
	// lbz r11,77(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 77);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x824ca8f4
	if (cr0.eq) goto loc_824CA8F4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824c3a18
	sub_824C3A18(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824ca930
	if (cr0.eq) goto loc_824CA930;
	// lwz r3,640(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 640);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824ca930
	if (cr6.eq) goto loc_824CA930;
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822a6670
	sub_822A6670(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824ca930
	if (cr6.eq) goto loc_824CA930;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// b 0x824ca930
	goto loc_824CA930;
loc_824CA8F4:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r4,91
	ctx.r4.s64 = 91;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824ca930
	if (cr0.eq) goto loc_824CA930;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,-28670
	ctx.r5.s64 = -1878917120;
	// addi r6,r31,48
	ctx.r6.s64 = r31.s64 + 48;
	// lwz r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 80);
	// ori r5,r5,34965
	ctx.r5.u64 = ctx.r5.u64 | 34965;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824CA930:
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// bl 0x824c3a18
	sub_824C3A18(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r28,0
	r28.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// bl 0x824c3a18
	sub_824C3A18(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824ca98c
	if (cr0.eq) goto loc_824CA98C;
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x824ca96c
	if (!cr6.eq) goto loc_824CA96C;
	// lwz r30,80(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// b 0x824ca98c
	goto loc_824CA98C;
loc_824CA96C:
	// lwz r3,80(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824ca988
	if (cr6.eq) goto loc_824CA988;
	// addi r4,r31,48
	ctx.r4.s64 = r31.s64 + 48;
	// bl 0x8259b1d8
	sub_8259B1D8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x824ca98c
	goto loc_824CA98C;
loc_824CA988:
	// li r30,0
	r30.s64 = 0;
loc_824CA98C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x824cacb8
	if (cr6.eq) goto loc_824CACB8;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x824cacb8
	if (cr6.eq) goto loc_824CACB8;
	// lbz r11,76(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 76);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x824cac58
	if (cr0.eq) goto loc_824CAC58;
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r29,r4,224
	r29.s64 = ctx.r4.s64 + 224;
	// bl 0x824c3f40
	sub_824C3F40(ctx, base);
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lvx128 v62,r0,r29
	ea = (r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// vsubfp128 v63,v63,v62
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lfs f0,240(r9)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 240);
	f0.f64 = double(temp.f32);
	// addi r11,r9,240
	r11.s64 = ctx.r9.s64 + 240;
	// lfs f13,244(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 244);
	ctx.f13.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f12,248(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 248);
	ctx.f12.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f11,252(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 252);
	ctx.f11.f64 = double(temp.f32);
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f11,124(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x826252b8
	sub_826252B8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// lfs f0,240(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 240);
	f0.f64 = double(temp.f32);
	// lfs f13,244(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 244);
	ctx.f13.f64 = double(temp.f32);
	// fneg f31,f0
	f31.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f12,248(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 248);
	ctx.f12.f64 = double(temp.f32);
	// fneg f29,f13
	f29.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f28,f12
	f28.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-3140(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -3140);
	f0.f64 = double(temp.f32);
	// lfs f30,252(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 252);
	f30.f64 = double(temp.f32);
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x824c4230
	sub_824C4230(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lwz r10,28(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// lfs f11,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f0,f31
	ctx.f10.f64 = double(float(f0.f64 * f31.f64));
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f29
	ctx.f12.f64 = double(float(f0.f64 * f29.f64));
	// fmuls f9,f11,f31
	ctx.f9.f64 = double(float(ctx.f11.f64 * f31.f64));
	// lfs f8,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f13,f31
	ctx.f7.f64 = double(float(ctx.f13.f64 * f31.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmsubs f10,f11,f30,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f11.f64, f30.f64, -ctx.f10.f64)));
	// fmadds f12,f13,f30,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f13.f64, f30.f64, ctx.f12.f64)));
	// fmadds f9,f0,f30,f9
	ctx.f9.f64 = double(float(std::fma(f0.f64, f30.f64, ctx.f9.f64)));
	// fmsubs f7,f8,f30,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f8.f64, f30.f64, -ctx.f7.f64)));
	// fmadds f10,f13,f28,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, f28.f64, ctx.f10.f64)));
	// fmadds f12,f8,f31,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, f31.f64, ctx.f12.f64)));
	// fnmsubs f13,f13,f29,f9
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f29.f64, ctx.f9.f64)));
	// fnmsubs f9,f11,f29,f7
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f29.f64, ctx.f7.f64)));
	// fmadds f30,f8,f29,f10
	f30.f64 = double(float(std::fma(ctx.f8.f64, f29.f64, ctx.f10.f64)));
	// stfs f30,132(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fnmsubs f31,f11,f28,f12
	f31.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f28.f64, ctx.f12.f64)));
	// stfs f31,128(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmadds f29,f8,f28,f13
	f29.f64 = double(float(std::fma(ctx.f8.f64, f28.f64, ctx.f13.f64)));
	// stfs f29,136(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fnmsubs f28,f0,f28,f9
	f28.f64 = double(float(rex::ppc::fnmsub(f0.f64, f28.f64, ctx.f9.f64)));
	// stfs f28,140(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// bl 0x8256b910
	sub_8256B910(ctx, base);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,164(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 164);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, xer);
	// bne cr6,0x824cac88
	if (!cr6.eq) goto loc_824CAC88;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8256c018
	sub_8256C018(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,-4752
	r11.s64 = r11.s64 + -4752;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vor128 v62,v63,v63
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x826253a0
	sub_826253A0(ctx, base);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,128(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	f0.f64 = double(temp.f32);
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f12,132(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x824c3cc8
	sub_824C3CC8(ctx, base);
	// lfs f0,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f0,f31
	ctx.f10.f64 = double(float(f0.f64 * f31.f64));
	// fmuls f9,f29,f13
	ctx.f9.f64 = double(float(f29.f64 * ctx.f13.f64));
	// lfs f12,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f8,f30,f13
	ctx.f8.f64 = double(float(f30.f64 * ctx.f13.f64));
	// lfs f11,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f7,f13,f31
	ctx.f7.f64 = double(float(ctx.f13.f64 * f31.f64));
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// fmadds f10,f12,f29,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, f29.f64, ctx.f10.f64)));
	// fmsubs f9,f0,f30,f9
	ctx.f9.f64 = double(float(std::fma(f0.f64, f30.f64, -ctx.f9.f64)));
	// fmadds f8,f0,f29,f8
	ctx.f8.f64 = double(float(std::fma(f0.f64, f29.f64, ctx.f8.f64)));
	// fmsubs f0,f0,f28,f7
	f0.f64 = double(float(std::fma(f0.f64, f28.f64, -ctx.f7.f64)));
	// fmadds f13,f28,f13,f10
	ctx.f13.f64 = double(float(std::fma(f28.f64, ctx.f13.f64, ctx.f10.f64)));
	// fmadds f10,f12,f28,f9
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, f28.f64, ctx.f9.f64)));
	// fnmsubs f9,f12,f31,f8
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f31.f64, ctx.f8.f64)));
	// fnmsubs f0,f12,f30,f0
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f30.f64, f0.f64)));
	// fnmsubs f13,f11,f30,f13
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f30.f64, ctx.f13.f64)));
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmadds f13,f11,f31,f10
	ctx.f13.f64 = double(float(std::fma(ctx.f11.f64, f31.f64, ctx.f10.f64)));
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmadds f13,f11,f28,f9
	ctx.f13.f64 = double(float(std::fma(ctx.f11.f64, f28.f64, ctx.f9.f64)));
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fnmsubs f0,f11,f29,f0
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f29.f64, f0.f64)));
	// stfs f0,140(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x824c4178
	sub_824C4178(ctx, base);
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// li r10,304
	ctx.r10.s64 = 304;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,320
	ctx.r8.s64 = 320;
	// stb r9,288(r7)
	REX_STORE_U8(ctx.r7.u32 + 288, ctx.r9.u8);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// stvx128 v63,r11,r10
	ea = (r11.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r10,r8
	ea = (ctx.r10.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// b 0x824cac88
	goto loc_824CAC88;
loc_824CAC58:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x8256b910
	sub_8256B910(ctx, base);
loc_824CAC88:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// fcmpu cr6,f27,f0
	cr6.compare(f27.f64, f0.f64);
	// bge cr6,0x824caca4
	if (!cr6.lt) goto loc_824CACA4;
	// li r11,0
	r11.s64 = 0;
loc_824CACA4:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824cacb8
	if (cr0.eq) goto loc_824CACB8;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8256bb00
	sub_8256BB00(ctx, base);
loc_824CACB8:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b90
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8251DF60) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x8251e00c
	if (cr6.eq) goto loc_8251E00C;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
loc_8251DF8C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x8251dfa4
	if (cr6.eq) goto loc_8251DFA4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x8251df8c
	if (!cr6.eq) goto loc_8251DF8C;
loc_8251DFA4:
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x8251e00c
	if (cr6.eq) goto loc_8251E00C;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// b 0x8251dfd4
	goto loc_8251DFD4;
loc_8251DFB4:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,0(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x8251dfd0
	if (cr6.eq) goto loc_8251DFD0;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
loc_8251DFD0:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_8251DFD4:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bne cr6,0x8251dfb4
	if (!cr6.eq) goto loc_8251DFB4;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x8251e00c
	if (cr6.eq) goto loc_8251E00C;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// subf r10,r5,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r5.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r6,r10,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r6,r11
	r31.u64 = ctx.r6.u64 + r11.u64;
	// ble 0x8251e008
	if (!cr0.gt) goto loc_8251E008;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_8251E008:
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
loc_8251E00C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82529E10) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,8191
	r11.s64 = 536805376;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// ori r11,r11,65534
	r11.u64 = r11.u64 | 65534;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x82529e88
	if (cr6.lt) goto loc_82529E88;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-16368
	ctx.r4.s64 = r11.s64 + -16368;
	// bl 0x8223b960
	sub_8223B960(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253ea0
	sub_82253EA0(ctx, base);
	// bl 0x8223b880
	sub_8223B880(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-7044
	r11.s64 = r11.s64 + -7044;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// bl 0x82253fa0
	sub_82253FA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
loc_82529E88:
	// li r3,24
	ctx.r3.s64 = 24;
	// lwz r28,4(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r25,0
	r25.s64 = 0;
	// beq 0x82529ec4
	if (cr0.eq) goto loc_82529EC4;
	// stw r28,0(r30)
	REX_STORE_U32(r30.u32 + 0, r28.u32);
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// stw r28,8(r30)
	REX_STORE_U32(r30.u32 + 8, r28.u32);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stw r11,12(r30)
	REX_STORE_U32(r30.u32 + 12, r11.u32);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// stw r11,16(r30)
	REX_STORE_U32(r30.u32 + 16, r11.u32);
	// stb r25,20(r30)
	REX_STORE_U8(r30.u32 + 20, r25.u8);
	// stb r25,21(r30)
	REX_STORE_U8(r30.u32 + 21, r25.u8);
loc_82529EC4:
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// stw r10,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r10.u32);
	// bne cr6,0x82529ef0
	if (!cr6.eq) goto loc_82529EF0;
	// stw r30,4(r11)
	REX_STORE_U32(r11.u32 + 4, r30.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// b 0x82529f28
	goto loc_82529F28;
loc_82529EF0:
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82529f14
	if (cr0.eq) goto loc_82529F14;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x82529f2c
	if (!cr6.eq) goto loc_82529F2C;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// b 0x82529f2c
	goto loc_82529F2C;
loc_82529F14:
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x82529f2c
	if (!cr6.eq) goto loc_82529F2C;
loc_82529F28:
	// stw r30,8(r11)
	REX_STORE_U32(r11.u32 + 8, r30.u32);
loc_82529F2C:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// li r28,1
	r28.s64 = 1;
	// mr r31,r30
	r31.u64 = r30.u64;
	// b 0x8252a01c
	goto loc_8252A01C;
loc_82529F40:
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x82529fa4
	if (!cr6.eq) goto loc_82529FA4;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lbz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82529fb4
	if (cr0.eq) goto loc_82529FB4;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x82529f7c
	if (!cr6.eq) goto loc_82529F7C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82549170
	sub_82549170(ctx, base);
loc_82529F7C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stb r28,20(r11)
	REX_STORE_U8(r11.u32 + 20, r28.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r25,20(r11)
	REX_STORE_U8(r11.u32 + 20, r25.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x825491d8
	sub_825491D8(ctx, base);
	// b 0x8252a014
	goto loc_8252A014;
loc_82529FA4:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82529fd8
	if (!cr0.eq) goto loc_82529FD8;
loc_82529FB4:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stb r28,20(r9)
	REX_STORE_U8(ctx.r9.u32 + 20, r28.u8);
	// stb r28,20(r10)
	REX_STORE_U8(ctx.r10.u32 + 20, r28.u8);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stb r25,20(r10)
	REX_STORE_U8(ctx.r10.u32 + 20, r25.u8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x8252a014
	goto loc_8252A014;
loc_82529FD8:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x82529ff0
	if (!cr6.eq) goto loc_82529FF0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x825491d8
	sub_825491D8(ctx, base);
loc_82529FF0:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stb r28,20(r11)
	REX_STORE_U8(r11.u32 + 20, r28.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r25,20(r11)
	REX_STORE_U8(r11.u32 + 20, r25.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82549170
	sub_82549170(ctx, base);
loc_8252A014:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
loc_8252A01C:
	// lbz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 20);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82529f40
	if (cr0.eq) goto loc_82529F40;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// stw r30,0(r24)
	REX_STORE_U32(r24.u32 + 0, r30.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r28,20(r11)
	REX_STORE_U8(r11.u32 + 20, r28.u8);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8254A8E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r3,28
	ctx.r3.s64 = ctx.r3.s64 + 28;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8254ADA8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r11,168
	ctx.r4.s64 = r11.s64 + 168;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8254D5E0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f29.u64);
	// stfd f30,-64(r1)
	REX_STORE_U64(ctx.r1.u32 + -64, f30.u64);
	// stfd f31,-56(r1)
	REX_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,184(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 184);
	// li r27,0
	r27.s64 = 0;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r27,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8254d884
	if (cr6.eq) goto loc_8254D884;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82abc1f0
	sub_82ABC1F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8254d884
	if (!cr0.eq) goto loc_8254D884;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r28,r27
	r28.u64 = r27.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x8254d87c
	if (!cr6.gt) goto loc_8254D87C;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// addi r9,r11,-27328
	ctx.r9.s64 = r11.s64 + -27328;
	// lfs f29,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f29.f64 = double(temp.f32);
	// lfs f31,-3140(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -3140);
	f31.f64 = double(temp.f32);
	// lfs f30,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	f30.f64 = double(temp.f32);
loc_8254D64C:
	// cmpwi cr6,r28,20
	cr6.compare<int32_t>(r28.s32, 20, xer);
	// bgt cr6,0x8254d790
	if (cr6.gt) goto loc_8254D790;
	// beq cr6,0x8254d784
	if (cr6.eq) goto loc_8254D784;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// beq cr6,0x8254d750
	if (cr6.eq) goto loc_8254D750;
	// cmpwi cr6,r28,3
	cr6.compare<int32_t>(r28.s32, 3, xer);
	// beq cr6,0x8254d730
	if (cr6.eq) goto loc_8254D730;
	// cmpwi cr6,r28,11
	cr6.compare<int32_t>(r28.s32, 11, xer);
	// beq cr6,0x8254d724
	if (cr6.eq) goto loc_8254D724;
	// cmpwi cr6,r28,17
	cr6.compare<int32_t>(r28.s32, 17, xer);
	// beq cr6,0x8254d70c
	if (cr6.eq) goto loc_8254D70C;
	// cmpwi cr6,r28,18
	cr6.compare<int32_t>(r28.s32, 18, xer);
	// beq cr6,0x8254d6b0
	if (cr6.eq) goto loc_8254D6B0;
	// cmpwi cr6,r28,19
	cr6.compare<int32_t>(r28.s32, 19, xer);
	// bne cr6,0x8254d86c
	if (!cr6.eq) goto loc_8254D86C;
	// lwz r11,36(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 36);
	// lis r10,8
	ctx.r10.s64 = 524288;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8254d6a4
	if (!cr6.eq) goto loc_8254D6A4;
	// lis r11,4
	r11.s64 = 262144;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
loc_8254D6A4:
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// li r4,19
	ctx.r4.s64 = 19;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D6B0:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// li r4,16
	ctx.r4.s64 = 16;
	// bl 0x82abc150
	sub_82ABC150(ctx, base);
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lfs f0,32(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 32);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// rlwinm. r11,r11,0,5,5
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8254d700
	if (cr0.eq) goto loc_8254D700;
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// li r4,18
	ctx.r4.s64 = 18;
	// bl 0x82abc150
	sub_82ABC150(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f0,f0,f13
	f0.f64 = double(float(f0.f64 / ctx.f13.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_8254D700:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,18
	ctx.r4.s64 = 18;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D70C:
	// lfs f0,28(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 28);
	f0.f64 = double(temp.f32);
	// addi r5,r29,28
	ctx.r5.s64 = r29.s64 + 28;
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// blt cr6,0x8254d86c
	if (cr6.lt) goto loc_8254D86C;
	// li r4,17
	ctx.r4.s64 = 17;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D724:
	// addi r5,r29,12
	ctx.r5.s64 = r29.s64 + 12;
	// li r4,11
	ctx.r4.s64 = 11;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D730:
	// addi r5,r29,8
	ctx.r5.s64 = r29.s64 + 8;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82abc1a0
	sub_82ABC1A0(ctx, base);
	// lfs f0,8(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,228(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 228, temp.u32);
	// b 0x8254d86c
	goto loc_8254D86C;
loc_8254D750:
	// stfs f30,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82abc150
	sub_82ABC150(ctx, base);
	// lfs f0,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r29,4
	ctx.r5.s64 = r29.s64 + 4;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// beq cr6,0x8254d86c
	if (cr6.eq) goto loc_8254D86C;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D784:
	// addi r5,r29,40
	ctx.r5.s64 = r29.s64 + 40;
	// li r4,20
	ctx.r4.s64 = 20;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D790:
	// cmpwi cr6,r28,21
	cr6.compare<int32_t>(r28.s32, 21, xer);
	// beq cr6,0x8254d858
	if (cr6.eq) goto loc_8254D858;
	// cmpwi cr6,r28,22
	cr6.compare<int32_t>(r28.s32, 22, xer);
	// beq cr6,0x8254d84c
	if (cr6.eq) goto loc_8254D84C;
	// cmpwi cr6,r28,25
	cr6.compare<int32_t>(r28.s32, 25, xer);
	// beq cr6,0x8254d840
	if (cr6.eq) goto loc_8254D840;
	// cmpwi cr6,r28,36
	cr6.compare<int32_t>(r28.s32, 36, xer);
	// beq cr6,0x8254d7fc
	if (cr6.eq) goto loc_8254D7FC;
	// cmpwi cr6,r28,37
	cr6.compare<int32_t>(r28.s32, 37, xer);
	// bne cr6,0x8254d86c
	if (!cr6.eq) goto loc_8254D86C;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// li r4,37
	ctx.r4.s64 = 37;
	// bl 0x82abc150
	sub_82ABC150(ctx, base);
	// lwz r11,72(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 72);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r30,r29,72
	r30.s64 = r29.s64 + 72;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// beq cr6,0x8254d86c
	if (cr6.eq) goto loc_8254D86C;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// bl 0x82abbff0
	sub_82ABBFF0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,37
	ctx.r4.s64 = 37;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D7FC:
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// li r4,36
	ctx.r4.s64 = 36;
	// bl 0x82abc150
	sub_82ABC150(ctx, base);
	// lwz r11,68(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 68);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r30,r29,68
	r30.s64 = r29.s64 + 68;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// beq cr6,0x8254d86c
	if (cr6.eq) goto loc_8254D86C;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// bl 0x82abbff0
	sub_82ABBFF0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,36
	ctx.r4.s64 = 36;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D840:
	// addi r5,r29,52
	ctx.r5.s64 = r29.s64 + 52;
	// li r4,25
	ctx.r4.s64 = 25;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D84C:
	// addi r5,r29,48
	ctx.r5.s64 = r29.s64 + 48;
	// li r4,22
	ctx.r4.s64 = 22;
	// b 0x8254d860
	goto loc_8254D860;
loc_8254D858:
	// addi r5,r29,44
	ctx.r5.s64 = r29.s64 + 44;
	// li r4,21
	ctx.r4.s64 = 21;
loc_8254D860:
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// bl 0x82abc1a0
	sub_82ABC1A0(ctx, base);
loc_8254D86C:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, xer);
	// blt cr6,0x8254d64c
	if (cr6.lt) goto loc_8254D64C;
loc_8254D87C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8254d888
	goto loc_8254D888;
loc_8254D884:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8254D888:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_825721E8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplw cr6,r3,r5
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r5.u32, xer);
	// beq cr6,0x82572284
	if (cr6.eq) goto loc_82572284;
	// lis r11,5461
	r11.s64 = 357892096;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// ori r11,r11,21845
	r11.u64 = r11.u64 | 21845;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bge cr6,0x8257226c
	if (!cr6.lt) goto loc_8257226C;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-16348
	ctx.r4.s64 = r11.s64 + -16348;
	// bl 0x8223b960
	sub_8223B960(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253ea0
	sub_82253EA0(ctx, base);
	// bl 0x8223b880
	sub_8223B880(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,-7044
	r11.s64 = r11.s64 + -7044;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// bl 0x82253fa0
	sub_82253FA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
loc_8257226C:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_82572284:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// stw r28,0(r11)
	REX_STORE_U32(r11.u32 + 0, r28.u32);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r27,0(r11)
	REX_STORE_U32(r11.u32 + 0, r27.u32);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r10,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 4);
	// stw r10,4(r28)
	REX_STORE_U32(r28.u32 + 4, ctx.r10.u32);
	// stw r11,4(r27)
	REX_STORE_U32(r27.u32 + 4, r11.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8257F868) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8257f88c
	if (cr0.eq) goto loc_8257F88C;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
loc_8257F88C:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8257f898
	if (cr0.eq) goto loc_8257F898;
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
loc_8257F898:
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// li r11,0
	r11.s64 = 0;
	// addi r10,r31,16
	ctx.r10.s64 = r31.s64 + 16;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// lfs f0,-10836(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -10836);
	f0.f64 = double(temp.f32);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// stfs f0,40(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 40, temp.u32);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// beq cr6,0x8257f904
	if (cr6.eq) goto loc_8257F904;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(r11.u32, r11.u32, xer);
	// beq cr6,0x8257f900
	if (cr6.eq) goto loc_8257F900;
loc_8257F8E8:
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bne cr6,0x8257f8e8
	if (!cr6.eq) goto loc_8257F8E8;
loc_8257F900:
	// stw r8,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
loc_8257F904:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r4,4(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// li r5,9
	ctx.r5.s64 = 9;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x824912c8
	sub_824912C8(ctx, base);
	// li r11,7
	r11.s64 = 7;
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// addi r29,r31,44
	r29.s64 = r31.s64 + 44;
	// stw r10,36(r31)
	REX_STORE_U32(r31.u32 + 36, ctx.r10.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r30,r31,72
	r30.s64 = r31.s64 + 72;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8257fad0
	sub_8257FAD0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8257fad0
	sub_8257FAD0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// beq cr6,0x8257f99c
	if (cr6.eq) goto loc_8257F99C;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82580ed0
	sub_82580ED0(ctx, base);
	// addi r4,r29,44
	ctx.r4.s64 = r29.s64 + 44;
	// addi r3,r30,44
	ctx.r3.s64 = r30.s64 + 44;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r4,r29,72
	ctx.r4.s64 = r29.s64 + 72;
	// addi r3,r30,72
	ctx.r3.s64 = r30.s64 + 72;
	// bl 0x823c49b8
	sub_823C49B8(ctx, base);
loc_8257F99C:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8257fc00
	sub_8257FC00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82594618) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x82591ff0
	sub_82591FF0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82595270) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r20{};
	PPCRegister r21{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef8
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// li r30,0
	r30.s64 = 0;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r23,r7
	r23.u64 = ctx.r7.u64;
	// mr r22,r8
	r22.u64 = ctx.r8.u64;
	// mr r24,r9
	r24.u64 = ctx.r9.u64;
	// mr r21,r30
	r21.u64 = r30.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// rlwinm r3,r11,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x825952bc
	if (!cr6.gt) goto loc_825952BC;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_825952BC:
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// ble cr6,0x82595300
	if (!cr6.gt) goto loc_82595300;
	// addi r9,r29,-4
	ctx.r9.s64 = r29.s64 + -4;
	// mtctr r23
	ctr.u64 = r23.u64;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// addi r10,r31,-4
	ctx.r10.s64 = r31.s64 + -4;
loc_825952DC:
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f0,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// lfsu f0,12(r10)
	ea = 12 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// stfs f0,12(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lfsu f0,4(r9)
	ea = 4 + ctx.r9.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r9.u32 = ea;
	// stfsu f0,16(r11)
	ea = 16 + r11.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	r11.u32 = ea;
	// bdnz 0x825952dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825952DC;
loc_82595300:
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(r20.u32, 1, xer);
	// blt cr6,0x82595348
	if (cr6.lt) goto loc_82595348;
	// beq cr6,0x82595340
	if (cr6.eq) goto loc_82595340;
	// cmplwi cr6,r20,3
	cr6.compare<uint32_t>(r20.u32, 3, xer);
	// blt cr6,0x82595340
	if (cr6.lt) goto loc_82595340;
	// beq cr6,0x82595334
	if (cr6.eq) goto loc_82595334;
	// cmplwi cr6,r20,5
	cr6.compare<uint32_t>(r20.u32, 5, xer);
	// blt cr6,0x8259532c
	if (cr6.lt) goto loc_8259532C;
	// bne cr6,0x82595350
	if (!cr6.eq) goto loc_82595350;
	// mr r21,r24
	r21.u64 = r24.u64;
	// b 0x82595350
	goto loc_82595350;
loc_8259532C:
	// addi r21,r24,-1
	r21.s64 = r24.s64 + -1;
	// b 0x82595350
	goto loc_82595350;
loc_82595334:
	// srawi r11,r24,1
	xer.ca = (r24.s32 < 0) & ((r24.u32 & 0x1) != 0);
	r11.s64 = r24.s32 >> 1;
	// addze r21,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r21.s64 = temp.s64;
	// b 0x82595350
	goto loc_82595350;
loc_82595340:
	// addi r21,r24,-2
	r21.s64 = r24.s64 + -2;
	// b 0x82595350
	goto loc_82595350;
loc_82595348:
	// li r11,3
	r11.s64 = 3;
	// divw r21,r24,r11
	r21.u64 = uint32_t((r11.s32 && !(r24.s32 == INT32_MIN && r11.s32 == -1)) ? r24.s32 / r11.s32 : 0);
loc_82595350:
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lis r26,-31954
	r26.s64 = -2094137344;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82595374
	if (cr0.eq) goto loc_82595374;
	// lwz r4,8852(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 8852);
	// bl 0x82591a80
	sub_82591A80(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// b 0x82595378
	goto loc_82595378;
loc_82595374:
	// mr r28,r30
	r28.u64 = r30.u64;
loc_82595378:
	// stw r28,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x825953a4
	if (cr6.eq) goto loc_825953A4;
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
loc_82595388:
	// mfmsr r9
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.r9.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r10,0,r11
	ea = r11.u32;
	ctx.reserved.u32 = *(uint32_t*)REX_RAW_ADDR(ea);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	ctx.reserve_valid = 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r11
	ea = r11.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x82595388
	if (!cr0.eq) goto loc_82595388;
loc_825953A4:
	// stw r30,56(r28)
	REX_STORE_U32(r28.u32 + 56, r30.u32);
	// rlwinm r31,r23,4,0,27
	r31.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 4) & 0xFFFFFFF0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r3,8852(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 8852);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,112(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 112);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,48(r28)
	REX_STORE_U32(r28.u32 + 48, ctx.r3.u32);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82595418
	if (cr6.eq) goto loc_82595418;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// ble cr6,0x82595418
	if (!cr6.gt) goto loc_82595418;
	// lwz r3,8852(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 8852);
	// li r6,2
	ctx.r6.s64 = 2;
	// rlwinm r5,r24,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r7,56(r28)
	ctx.r7.u64 = REX_LOAD_U32(r28.u32 + 56);
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,52(r28)
	REX_STORE_U32(r28.u32 + 52, ctx.r3.u32);
	// b 0x8259541c
	goto loc_8259541C;
loc_82595418:
	// stw r30,52(r28)
	REX_STORE_U32(r28.u32 + 52, r30.u32);
loc_8259541C:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r29,r28,8
	r29.s64 = r28.s64 + 8;
	// addi r4,r11,1080
	ctx.r4.s64 = r11.s64 + 1080;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
	// li r25,1
	r25.s64 = 1;
	// li r3,480
	ctx.r3.s64 = 480;
	// stw r25,40(r28)
	REX_STORE_U32(r28.u32 + 40, r25.u32);
	// lwz r11,8852(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8852);
	// stw r11,44(r28)
	REX_STORE_U32(r28.u32 + 44, r11.u32);
	// stw r31,76(r28)
	REX_STORE_U32(r28.u32 + 76, r31.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82595468
	if (cr0.eq) goto loc_82595468;
	// bl 0x825c48a8
	sub_825C48A8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x8259546c
	goto loc_8259546C;
loc_82595468:
	// mr r31,r30
	r31.u64 = r30.u64;
loc_8259546C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r11,16
	r11.s64 = 16;
	// li r3,72
	ctx.r3.s64 = 72;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// stw r21,36(r31)
	REX_STORE_U32(r31.u32 + 36, r21.u32);
	// stw r24,40(r31)
	REX_STORE_U32(r31.u32 + 40, r24.u32);
	// stw r20,44(r31)
	REX_STORE_U32(r31.u32 + 44, r20.u32);
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,60(r31)
	REX_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,64(r31)
	REX_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r30,76(r31)
	REX_STORE_U32(r31.u32 + 76, r30.u32);
	// stw r23,72(r31)
	REX_STORE_U32(r31.u32 + 72, r23.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// li r9,-1
	ctx.r9.s64 = -1;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825954e4
	if (cr0.eq) goto loc_825954E4;
	// li r10,3
	ctx.r10.s64 = 3;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_825954C4:
	// stw r30,4(r11)
	REX_STORE_U32(r11.u32 + 4, r30.u32);
	// stw r30,8(r11)
	REX_STORE_U32(r11.u32 + 8, r30.u32);
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// stw r9,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r9.u32);
	// stw r30,20(r11)
	REX_STORE_U32(r11.u32 + 20, r30.u32);
	// stwu r30,24(r11)
	ea = 24 + r11.u32;
	REX_STORE_U32(ea, r30.u32);
	r11.u32 = ea;
	// bdnz 0x825954c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825954C4;
	// b 0x825954e8
	goto loc_825954E8;
loc_825954E4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_825954E8:
	// stw r3,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r3.u32);
	// li r11,2
	r11.s64 = 2;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// li r10,12
	ctx.r10.s64 = 12;
	// lwz r6,28(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 28);
	// li r8,4
	ctx.r8.s64 = 4;
	// stw r30,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, r30.u32);
	// li r7,10
	ctx.r7.s64 = 10;
	// lwz r6,28(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, r11.u32);
	// addi r3,r28,60
	ctx.r3.s64 = r28.s64 + 60;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r30,12(r11)
	REX_STORE_U32(r11.u32 + 12, r30.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r30,16(r11)
	REX_STORE_U32(r11.u32 + 16, r30.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r30,20(r11)
	REX_STORE_U32(r11.u32 + 20, r30.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r30,24(r11)
	REX_STORE_U32(r11.u32 + 24, r30.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r10,28(r11)
	REX_STORE_U32(r11.u32 + 28, ctx.r10.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r8,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r8.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r7,36(r11)
	REX_STORE_U32(r11.u32 + 36, ctx.r7.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r30,40(r11)
	REX_STORE_U32(r11.u32 + 40, r30.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r30,44(r11)
	REX_STORE_U32(r11.u32 + 44, r30.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r9,48(r11)
	REX_STORE_U32(r11.u32 + 48, ctx.r9.u32);
	// bl 0x825900d0
	sub_825900D0(ctx, base);
	// li r3,288
	ctx.r3.s64 = 288;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82595584
	if (cr0.eq) goto loc_82595584;
	// bl 0x825817d8
	sub_825817D8(ctx, base);
	// b 0x82595588
	goto loc_82595588;
loc_82595584:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_82595588:
	// stw r3,0(r27)
	REX_STORE_U32(r27.u32 + 0, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825955b4
	if (cr6.eq) goto loc_825955B4;
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_82595598:
	// mfmsr r9
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.r9.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r10,0,r11
	ea = r11.u32;
	ctx.reserved.u32 = *(uint32_t*)REX_RAW_ADDR(ea);
	ctx.r10.u64 = __builtin_bswap32(ctx.reserved.u32);
	ctx.reserve_valid = 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwcx. r10,0,r11
	ea = r11.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r9,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r9.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x82595598
	if (!cr0.eq) goto loc_82595598;
loc_825955B4:
	// li r3,384
	ctx.r3.s64 = 384;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825955cc
	if (cr0.eq) goto loc_825955CC;
	// bl 0x825bfa28
	sub_825BFA28(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_825955CC:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r30,128
	ctx.r3.s64 = r30.s64 + 128;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r30,156
	ctx.r3.s64 = r30.s64 + 156;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lis r11,-31958
	r11.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// stw r31,268(r30)
	REX_STORE_U32(r30.u32 + 268, r31.u32);
	// stw r23,272(r30)
	REX_STORE_U32(r30.u32 + 272, r23.u32);
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r9,r9,-5416
	ctx.r9.s64 = ctx.r9.s64 + -5416;
	// lbz r8,-25924(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + -25924);
	// lbz r11,-25923(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + -25923);
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r7,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r7.s64 = ctx.r8.s64 + -1;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// subfe r11,r7,r8
	temp.u8 = (~ctx.r7.u32 + ctx.r8.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r7.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r11,7,0,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFF80;
	// add r4,r11,r9
	ctx.r4.u64 = r11.u64 + ctx.r9.u64;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,280
	ctx.r3.s64 = r30.s64 + 280;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r11,56
	ctx.r3.s64 = r11.s64 + 56;
	// bl 0x825901d0
	sub_825901D0(ctx, base);
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwz r11,8852(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8852);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r30,72(r10)
	REX_STORE_U32(ctx.r10.u32 + 72, r30.u32);
	// stw r11,76(r10)
	REX_STORE_U32(ctx.r10.u32 + 76, r11.u32);
	// stw r25,112(r10)
	REX_STORE_U32(ctx.r10.u32 + 112, r25.u32);
	// bl 0x8225a810
	sub_8225A810(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f48
	return;
}

DEFINE_REX_FUNC(sub_825D9418) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// b 0x825d7d00
	sub_825D7D00(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_825D9D50) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31964
	r28.s64 = -2094792704;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,10060(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 10060);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x825d9da8
	if (cr0.eq) goto loc_825D9DA8;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822aa210
	sub_822AA210(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lis r10,-31959
	ctx.r10.s64 = -2094465024;
	// addi r9,r11,21668
	ctx.r9.s64 = r11.s64 + 21668;
	// li r11,0
	r11.s64 = 0;
	// mr r27,r31
	r27.u64 = r31.u64;
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// stw r11,-32536(r10)
	REX_STORE_U32(ctx.r10.u32 + -32536, r11.u32);
	// b 0x825d9dac
	goto loc_825D9DAC;
loc_825D9DA8:
	// li r27,0
	r27.s64 = 0;
loc_825D9DAC:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r31,r30,8
	r31.s64 = r30.s64 + 8;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8784(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8784);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,248(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 248);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,10060(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 10060);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,44
	ctx.r4.s64 = 44;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825d9e18
	if (cr0.eq) goto loc_825D9E18;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8309afa0
	sub_8309AFA0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x825d9e1c
	goto loc_825D9E1C;
loc_825D9E18:
	// li r29,0
	r29.s64 = 0;
loc_825D9E1C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r31,8884(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 8884);
	// lwz r3,816(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 816);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825d9e50
	if (cr6.eq) goto loc_825D9E50;
	// bl 0x830990c8
	sub_830990C8(ctx, base);
loc_825D9E50:
	// lwz r31,816(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 816);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825d9e64
	if (cr6.eq) goto loc_825D9E64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830990c8
	sub_830990C8(ctx, base);
loc_825D9E64:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825d9e74
	if (cr6.eq) goto loc_825D9E74;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_825D9E74:
	// stw r31,0(r30)
	REX_STORE_U32(r30.u32 + 0, r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825d9e88
	if (cr6.eq) goto loc_825D9E88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_825D9E88:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,10060(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 10060);
	// li r4,28
	ctx.r4.s64 = 28;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825d9eb0
	if (cr0.eq) goto loc_825D9EB0;
	// lwz r4,0(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x830a0e60
	sub_830A0E60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x825d9eb4
	goto loc_825D9EB4;
loc_825D9EB0:
	// li r31,0
	r31.s64 = 0;
loc_825D9EB4:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825d9ed4
	if (cr6.eq) goto loc_825D9ED4;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D9ED4:
	// rotlwi r11,r31,0
	r11.u64 = __builtin_rotateleft32(r31.u32, 0);
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x8309dc40
	sub_8309DC40(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825d9fd0
	sub_825D9FD0(ctx, base);
	// li r11,255
	r11.s64 = 255;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stb r11,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, r11.u8);
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// stb r11,82(r1)
	REX_STORE_U8(ctx.r1.u32 + 82, r11.u8);
	// addi r4,r10,21060
	ctx.r4.s64 = ctx.r10.s64 + 21060;
	// stb r11,83(r1)
	REX_STORE_U8(ctx.r1.u32 + 83, r11.u8);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// bl 0x826d5ba0
	sub_826D5BA0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r9,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// lfs f0,564(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 564);
	f0.f64 = double(temp.f32);
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x8309dd68
	sub_8309DD68(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// rlwinm r3,r11,0,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// bne 0x825d9f88
	if (!cr0.eq) goto loc_825D9F88;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_825D9F88:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x825d9fa8
	if (cr6.eq) goto loc_825D9FA8;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D9FA8:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x825d9fc8
	if (cr6.eq) goto loc_825D9FC8;
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D9FC8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_825F8818) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -80, f30.u64);
	// stfd f31,-72(r1)
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// bl 0x825f7da0
	sub_825F7DA0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825f7da0
	sub_825F7DA0(ctx, base);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r9,0(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// clrlwi r10,r10,19
	ctx.r10.u64 = ctx.r10.u32 & 0x1FFF;
	// addi r27,r11,-3160
	r27.s64 = r11.s64 + -3160;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// lwz r11,8(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lfs f31,760(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 760);
	f31.f64 = double(temp.f32);
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// fmuls f30,f0,f31
	f30.f64 = double(float(f0.f64 * f31.f64));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// fadds f0,f1,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 + f30.f64));
	// clrlwi r11,r11,19
	r11.u64 = r11.u32 & 0x1FFF;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x825f8980
	if (!cr6.gt) goto loc_825F8980;
	// lfs f13,0(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(r11.u32, 4096, xer);
	// blt cr6,0x825f88e8
	if (cr6.lt) goto loc_825F88E8;
	// li r11,4095
	r11.s64 = 4095;
loc_825F88E8:
	// rlwinm r8,r30,16,16,31
	ctx.r8.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 16) & 0xFFFF;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwinm r10,r31,16,16,31
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 16) & 0xFFFF;
	// clrlwi r7,r31,16
	ctx.r7.u64 = r31.u32 & 0xFFFF;
	// subf r10,r10,r8
	ctx.r10.u64 = ctx.r8.u64 - ctx.r10.u64;
	// clrlwi r8,r11,19
	ctx.r8.u64 = r11.u32 & 0x1FFF;
	// mulli r11,r10,3
	r11.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(3));
	// subf r11,r7,r11
	r11.u64 = r11.u64 - ctx.r7.u64;
	// rlwinm r9,r9,0,0,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFE000;
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
	// rlwinm r9,r9,0,6,1
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFC3FFFFFF;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r28,36
	r11.s64 = r28.s64 + 36;
	// rlwinm r10,r10,26,2,5
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x3C000000;
	// li r4,0
	ctx.r4.s64 = 0;
	// or r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 | ctx.r8.u64;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r10,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r10.u32);
	// lwz r10,44(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 44);
	// lwz r9,40(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 40);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x825f8980
	if (cr0.eq) goto loc_825F8980;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,40(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 40);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
loc_825F8958:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, r30.u32, xer);
	// beq cr6,0x825f8978
	if (cr6.eq) goto loc_825F8978;
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// blt cr6,0x825f8958
	if (cr6.lt) goto loc_825F8958;
	// b 0x825f8980
	goto loc_825F8980;
loc_825F8978:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825f81c8
	sub_825F81C8(ctx, base);
loc_825F8980:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-80(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// lfd f31,-72(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8260DA28) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8260da4c
	if (cr6.eq) goto loc_8260DA4C;
	// bl 0x82618300
	sub_82618300(ctx, base);
loc_8260DA4C:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r30,0
	r30.s64 = 0;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8260da94
	if (cr0.eq) goto loc_8260DA94;
	// li r29,0
	r29.s64 = 0;
loc_8260DA68:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwzx r3,r29,r11
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// bl 0x8260da28
	sub_8260DA28(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x8260da68
	if (cr6.lt) goto loc_8260DA68;
loc_8260DA94:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82615C20) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r3,r3,36
	ctx.r3.s64 = ctx.r3.s64 + 36;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82615c34
	if (!cr6.eq) goto loc_82615C34;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r11,8992
	ctx.r4.s64 = r11.s64 + 8992;
loc_82615C34:
	// b 0x8261bdb0
	sub_8261BDB0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826168B8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82613e90
	sub_82613E90(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826168e8
	if (cr0.eq) goto loc_826168E8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_826168E8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82618CF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,8984(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8984);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82618d2c
	if (cr6.eq) goto loc_82618D2C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,8984(r31)
	REX_STORE_U32(r31.u32 + 8984, r11.u32);
loc_82618D2C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8261C478) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8261c4a0
	if (!cr6.eq) goto loc_8261C4A0;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r28,r11,8992
	r28.s64 = r11.s64 + 8992;
loc_8261C4A0:
	// lwz r31,20(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 20);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// bge cr6,0x8261c4cc
	if (!cr6.lt) goto loc_8261C4CC;
	// bl 0x82a937f8
	sub_82A937F8(ctx, base);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, xer);
	// bne cr6,0x8261c4c4
	if (!cr6.eq) goto loc_8261C4C4;
	// lwz r29,20(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 20);
	// b 0x8261c4d8
	goto loc_8261C4D8;
loc_8261C4C4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8261c4fc
	goto loc_8261C4FC;
loc_8261C4CC:
	// bl 0x82a937f8
	sub_82A937F8(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, xer);
	// blt cr6,0x8261c4c4
	if (cr6.lt) goto loc_8261C4C4;
loc_8261C4D8:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8261c4ec
	if (cr6.lt) goto loc_8261C4EC;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x8261c4f0
	goto loc_8261C4F0;
loc_8261C4EC:
	// addi r3,r30,4
	ctx.r3.s64 = r30.s64 + 4;
loc_8261C4F0:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261d7d8
	sub_8261D7D8(ctx, base);
loc_8261C4FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82624450) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x826244bc
	if (!cr6.gt) goto loc_826244BC;
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x826244b4
	goto loc_826244B4;
loc_8262447C:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82624494
	if (cr6.lt) goto loc_82624494;
	// lwz r6,4(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x82624498
	goto loc_82624498;
loc_82624494:
	// addi r6,r30,4
	ctx.r6.s64 = r30.s64 + 4;
loc_82624498:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826244d8
	if (cr0.eq) goto loc_826244D8;
	// lwz r31,56(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 56);
loc_826244B4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x8262447c
	if (!cr6.eq) goto loc_8262447C;
loc_826244BC:
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
loc_826244C0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_826244D8:
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// b 0x826244c0
	goto loc_826244C0;
}

DEFINE_REX_FUNC(sub_8262D1E0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// beq cr6,0x8262d240
	if (cr6.eq) goto loc_8262D240;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(r11.u32, r11.u32, xer);
	// beq cr6,0x8262d23c
	if (cr6.eq) goto loc_8262D23C;
loc_8262D224:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne cr6,0x8262d224
	if (!cr6.eq) goto loc_8262D224;
loc_8262D23C:
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
loc_8262D240:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r5,r30,1
	ctx.r5.s64 = r30.s64 + 1;
	// bl 0x8251b120
	sub_8251B120(ctx, base);
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82635D18) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82635d3c
	if (!cr6.eq) goto loc_82635D3C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82635df4
	goto loc_82635DF4;
loc_82635D3C:
	// lis r11,4
	r11.s64 = 262144;
	// ori r11,r11,12564
	r11.u64 = r11.u64 | 12564;
	// lwzx r11,r27,r11
	r11.u64 = REX_LOAD_U32(r27.u32 + r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82635d64
	if (!cr6.eq) goto loc_82635D64;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82635D64:
	// addi r30,r27,16
	r30.s64 = r27.s64 + 16;
	// li r31,4
	r31.s64 = 4;
loc_82635D6C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8265c998
	sub_8265C998(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,2384
	r30.s64 = r30.s64 + 2384;
	// bne 0x82635d6c
	if (!cr0.eq) goto loc_82635D6C;
	// lwz r28,10576(r27)
	r28.u64 = REX_LOAD_U32(r27.u32 + 10576);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82635dcc
	if (cr6.eq) goto loc_82635DCC;
	// addi r31,r28,24
	r31.s64 = r28.s64 + 24;
	// li r30,256
	r30.s64 = 256;
loc_82635D94:
	// lwz r29,0(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82635db0
	if (cr6.eq) goto loc_82635DB0;
	// lwz r3,772(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 772);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82635DB0:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x82635d94
	if (!cr0.eq) goto loc_82635D94;
	// addi r3,r28,1048
	ctx.r3.s64 = r28.s64 + 1048;
	// bl 0x8261f040
	sub_8261F040(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82635DCC:
	// lwz r31,8(r27)
	r31.u64 = REX_LOAD_U32(r27.u32 + 8);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82635de8
	if (cr6.eq) goto loc_82635DE8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8265e808
	sub_8265E808(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82635DE8:
	// li r11,0
	r11.s64 = 0;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,12(r27)
	REX_STORE_U32(r27.u32 + 12, r11.u32);
loc_82635DF4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82642510) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,36(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82642530
	if (cr6.eq) goto loc_82642530;
	// lwz r9,60(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bge cr6,0x82642530
	if (!cr6.lt) goto loc_82642530;
	// stw r11,60(r4)
	REX_STORE_U32(ctx.r4.u32 + 60, r11.u32);
loc_82642530:
	// clrlwi. r11,r7,31
	r11.u64 = ctx.r7.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8264262c
	if (cr0.eq) goto loc_8264262C;
	// lwz r11,32(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8264262c
	if (cr6.eq) goto loc_8264262C;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// lwz r10,-29712(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + -29712);
	// bne cr6,0x8264256c
	if (!cr6.eq) goto loc_8264256C;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r8,60(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r11,r11,r8
	r11.u64 = ctx.r8.u64 - r11.u64;
	// b 0x82642588
	goto loc_82642588;
loc_8264256C:
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x82642590
	if (!cr6.eq) goto loc_82642590;
	// rlwinm. r11,r7,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82642598
	if (!cr0.eq) goto loc_82642598;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
loc_82642588:
	// add r5,r11,r5
	ctx.r5.u64 = r11.u64 + ctx.r5.u64;
	// b 0x8264259c
	goto loc_8264259C;
loc_82642590:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x8264259c
	if (cr6.eq) goto loc_8264259C;
loc_82642598:
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
loc_8264259C:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x82642624
	if (cr6.lt) goto loc_82642624;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r8,60(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r8,r11,r8
	ctx.r8.u64 = ctx.r8.u64 - r11.u64;
	// cmpw cr6,r5,r8
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r8.s32, xer);
	// bgt cr6,0x82642624
	if (cr6.gt) goto loc_82642624;
	// lwz r10,48(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 48);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// rlwinm. r9,r7,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,32(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// beq 0x826426e8
	if (cr0.eq) goto loc_826426E8;
	// lwz r11,36(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x826426e8
	if (cr6.eq) goto loc_826426E8;
	// lwz r9,32(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// lwz r8,52(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 52);
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// subf r11,r7,r10
	r11.u64 = ctx.r10.u64 - ctx.r7.u64;
	// lwz r10,52(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 52);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// b 0x826426e8
	goto loc_826426E8;
loc_82642624:
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// b 0x826426e8
	goto loc_826426E8;
loc_8264262C:
	// rlwinm. r11,r7,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826426e0
	if (cr0.eq) goto loc_826426E0;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x826426e0
	if (cr6.eq) goto loc_826426E0;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// cmpwi cr6,r6,2
	cr6.compare<int32_t>(ctx.r6.s32, 2, xer);
	// lwz r9,-29712(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + -29712);
	// bne cr6,0x82642664
	if (!cr6.eq) goto loc_82642664;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r8,60(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r11,r11,r8
	r11.u64 = ctx.r8.u64 - r11.u64;
	// b 0x82642678
	goto loc_82642678;
loc_82642664:
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// bne cr6,0x82642680
	if (!cr6.eq) goto loc_82642680;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
loc_82642678:
	// add r5,r11,r5
	ctx.r5.u64 = r11.u64 + ctx.r5.u64;
	// b 0x8264268c
	goto loc_8264268C;
loc_82642680:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x8264268c
	if (cr6.eq) goto loc_8264268C;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
loc_8264268C:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt cr6,0x826426d8
	if (cr6.lt) goto loc_826426D8;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r8,60(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r8,r11,r8
	ctx.r8.u64 = ctx.r8.u64 - r11.u64;
	// cmpw cr6,r5,r8
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r8.s32, xer);
	// bgt cr6,0x826426d8
	if (cr6.gt) goto loc_826426D8;
	// lwz r9,52(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 52);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r9,36(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// b 0x826426e8
	goto loc_826426E8;
loc_826426D8:
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// b 0x826426e8
	goto loc_826426E8;
loc_826426E0:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lwz r5,-29712(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + -29712);
loc_826426E8:
	// li r11,0
	r11.s64 = 0;
	// stw r5,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8265DB18) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	// std r30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lwz r6,2348(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 2348);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// bgt cr6,0x8265db48
	if (cr6.gt) goto loc_8265DB48;
	// lwz r11,2364(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2364);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8265db40
	if (!cr6.eq) goto loc_8265DB40;
	// stw r5,2364(r3)
	REX_STORE_U32(ctx.r3.u32 + 2364, ctx.r5.u32);
loc_8265DB40:
	// cmplwi cr6,r6,4
	cr6.compare<uint32_t>(ctx.r6.u32, 4, xer);
	// ble cr6,0x8265dc70
	if (!cr6.gt) goto loc_8265DC70;
loc_8265DB48:
	// lwz r11,2364(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2364);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8265dc70
	if (!cr6.eq) goto loc_8265DC70;
	// lis r11,0
	r11.s64 = 0;
	// lwz r10,28(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r8,32(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// ori r4,r11,65535
	ctx.r4.u64 = r11.u64 | 65535;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x8265db98
	if (cr6.eq) goto loc_8265DB98;
	// rotlwi r7,r8,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
loc_8265DB78:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// subfc r31,r11,r4
	xer.ca = ctx.r4.u32 >= r11.u32;
	r31.u64 = ctx.r4.u64 - r11.u64;
	// addze r30,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r30.s64 = temp.s64;
	// subf r31,r30,r11
	r31.u64 = r11.u64 - r30.u64;
	// and r11,r31,r11
	r11.u64 = r31.u64 & r11.u64;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// bne cr6,0x8265db78
	if (!cr6.eq) goto loc_8265DB78;
loc_8265DB98:
	// rlwinm r11,r6,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bgt cr6,0x8265dc70
	if (cr6.gt) goto loc_8265DC70;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x8265dc60
	if (cr6.eq) goto loc_8265DC60;
loc_8265DBB0:
	// lwz r11,2348(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2348);
	// divwu r9,r6,r11
	ctx.r9.u64 = uint32_t(r11.u32 ? ctx.r6.u32 / r11.u32 : 0);
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// twllei r11,0
	if (r11.s32 == 0 || r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// mullw r11,r9,r11
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// subf r11,r11,r6
	r11.u64 = ctx.r6.u64 - r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x8265dc40
	if (cr6.lt) goto loc_8265DC40;
	// addi r9,r11,50
	ctx.r9.s64 = r11.s64 + 50;
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r10,50
	ctx.r10.s64 = ctx.r10.s64 + 50;
	// addi r9,r11,33
	ctx.r9.s64 = r11.s64 + 33;
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r31,r8,r3
	r31.u64 = REX_LOAD_U16(ctx.r8.u32 + ctx.r3.u32);
	// addi r10,r11,49
	ctx.r10.s64 = r11.s64 + 49;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// sthx r31,r7,r3
	REX_STORE_U16(ctx.r7.u32 + ctx.r3.u32, r31.u16);
	// lwzx r31,r9,r3
	r31.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// lwz r7,2348(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 2348);
	// rlwinm r7,r7,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r7,r7,r11
	ctx.r7.u64 = r11.u64 - ctx.r7.u64;
	// addi r7,r7,33
	ctx.r7.s64 = ctx.r7.s64 + 33;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r7,r3
	REX_STORE_U32(ctx.r7.u32 + ctx.r3.u32, r31.u32);
	// lwzx r7,r10,r3
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r3.u32);
	// lwz r31,2348(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 2348);
	// rlwinm r31,r31,31,1,31
	r31.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r11,r31,r11
	r11.u64 = r11.u64 - r31.u64;
	// addi r11,r11,49
	r11.s64 = r11.s64 + 49;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r7,r11,r3
	REX_STORE_U32(r11.u32 + ctx.r3.u32, ctx.r7.u32);
	// sthx r5,r8,r3
	REX_STORE_U16(ctx.r8.u32 + ctx.r3.u32, ctx.r5.u16);
	// stwx r5,r9,r3
	REX_STORE_U32(ctx.r9.u32 + ctx.r3.u32, ctx.r5.u32);
	// stwx r5,r10,r3
	REX_STORE_U32(ctx.r10.u32 + ctx.r3.u32, ctx.r5.u32);
loc_8265DC40:
	// addi r11,r6,1
	r11.s64 = ctx.r6.s64 + 1;
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// subfc r9,r11,r4
	xer.ca = ctx.r4.u32 >= r11.u32;
	ctx.r9.u64 = ctx.r4.u64 - r11.u64;
	// addze r8,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	ctx.r8.s64 = temp.s64;
	// subf r9,r8,r11
	ctx.r9.u64 = r11.u64 - ctx.r8.u64;
	// and r6,r9,r11
	ctx.r6.u64 = ctx.r9.u64 & r11.u64;
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bne cr6,0x8265dbb0
	if (!cr6.eq) goto loc_8265DBB0;
loc_8265DC60:
	// lwz r11,2348(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2348);
	// stw r5,2364(r3)
	REX_STORE_U32(ctx.r3.u32 + 2364, ctx.r5.u32);
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// stw r11,2348(r3)
	REX_STORE_U32(ctx.r3.u32 + 2348, r11.u32);
loc_8265DC70:
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82678E90) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,24(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// li r30,0
	r30.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r30,0(r11)
	REX_STORE_U8(r11.u32 + 0, r30.u8);
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82679f90
	sub_82679F90(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,44(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r30,0(r11)
	REX_STORE_U8(r11.u32 + 0, r30.u8);
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82679f90
	sub_82679F90(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,64(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 64);
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 60);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r30,0(r11)
	REX_STORE_U8(r11.u32 + 0, r30.u8);
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82679f90
	sub_82679F90(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,84(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r30,0(r11)
	REX_STORE_U8(r11.u32 + 0, r30.u8);
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82679f90
	sub_82679F90(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,104(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 104);
loc_82678F2C:
	// lwz r3,100(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 100);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r30,0(r11)
	REX_STORE_U8(r11.u32 + 0, r30.u8);
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82679f90
	sub_82679F90(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,124(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 124);
	// lwz r3,120(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 120);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r30,0(r11)
	REX_STORE_U8(r11.u32 + 0, r30.u8);
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82679f90
	sub_82679F90(ctx, base);
	// addi r7,r31,288
	ctx.r7.s64 = r31.s64 + 288;
	// addi r6,r31,272
	ctx.r6.s64 = r31.s64 + 272;
	// addi r5,r31,256
	ctx.r5.s64 = r31.s64 + 256;
	// addi r4,r31,240
	ctx.r4.s64 = r31.s64 + 240;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82679108
	sub_82679108(ctx, base);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r29,r31,12
	r29.s64 = r31.s64 + 12;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
loc_82678F8C:
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x82678fcc
	if (!cr0.gt) goto loc_82678FCC;
	// mr r28,r30
	r28.u64 = r30.u64;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_82678F9C:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwzx r11,r28,r11
	r11.u64 = REX_LOAD_U32(r28.u32 + r11.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
loc_82678FAC:
	// beq cr6,0x82678fc0
	if (cr6.eq) goto loc_82678FC0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82678FBC:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82678FC0:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// bne 0x82678f9c
	if (!cr0.eq) goto loc_82678F9C;
loc_82678FCC:
	// addi r31,r31,32
	r31.s64 = r31.s64 + 32;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x82679018
	if (!cr0.gt) goto loc_82679018;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_82678FE8:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwzx r11,r11,r30
	r11.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8267900c
	if (cr6.eq) goto loc_8267900C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8267900C:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82678fe8
	if (!cr0.eq) goto loc_82678FE8;
loc_82679018:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8268DC40) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x8268dce8
	if (!cr6.eq) goto loc_8268DCE8;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bne cr6,0x8268dce8
	if (!cr6.eq) goto loc_8268DCE8;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r29,r4,4
	r29.s64 = ctx.r4.s64 + 4;
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// stw r10,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r10.u32);
	// beq cr6,0x8268dccc
	if (cr6.eq) goto loc_8268DCCC;
loc_8268DCA0:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r28,0(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r31,r28
	r31.u64 = r28.u64;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bne cr6,0x8268dca0
	if (!cr6.eq) goto loc_8268DCA0;
loc_8268DCCC:
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825dc8f0
	sub_825DC8F0(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
	// b 0x8268dd64
	goto loc_8268DD64;
loc_8268DCE8:
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// beq cr6,0x8268dd60
	if (cr6.eq) goto loc_8268DD60;
	// addi r27,r30,4
	r27.s64 = r30.s64 + 4;
loc_8268DCF4:
	// mr r31,r29
	r31.u64 = r29.u64;
	// lwz r29,0(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// bl 0x8257ae00
	sub_8257AE00(ctx, base);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// b 0x8268dd3c
	goto loc_8268DD3C;
loc_8268DD18:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// beq cr6,0x8268dd48
	if (cr6.eq) goto loc_8268DD48;
	// addi r3,r3,-1
	ctx.r3.s64 = ctx.r3.s64 + -1;
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_8268DD3C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, xer);
	// beq cr6,0x8268dd18
	if (cr6.eq) goto loc_8268DD18;
loc_8268DD48:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8268dfd8
	sub_8268DFD8(ctx, base);
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// bne cr6,0x8268dcf4
	if (!cr6.eq) goto loc_8268DCF4;
loc_8268DD60:
	// stw r29,0(r26)
	REX_STORE_U32(r26.u32 + 0, r29.u32);
loc_8268DD64:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8269C408) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x8269c5a0
	sub_8269C5A0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8269c438
	if (cr0.eq) goto loc_8269C438;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8269C438:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826A2C60) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826a2fe8
	sub_826A2FE8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x826a3aa0
	sub_826A3AA0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a2e18
	if (cr0.eq) goto loc_826A2E18;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826a2e28
	sub_826A2E28(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826a3e00
	sub_826A3E00(ctx, base);
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a2e00
	if (cr0.eq) goto loc_826A2E00;
	// lwz r5,100(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x826a2db4
	if (cr6.eq) goto loc_826A2DB4;
	// lwz r11,24(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 24);
	// lwz r7,20(r28)
	ctx.r7.u64 = REX_LOAD_U32(r28.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x826a2cf4
	if (cr6.lt) goto loc_826A2CF4;
	// lwz r6,4(r28)
	ctx.r6.u64 = REX_LOAD_U32(r28.u32 + 4);
	// b 0x826a2cf8
	goto loc_826A2CF8;
loc_826A2CF4:
	// addi r6,r28,4
	ctx.r6.s64 = r28.s64 + 4;
loc_826A2CF8:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a2db4
	if (cr0.eq) goto loc_826A2DB4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826a2fe8
	sub_826A2FE8(ctx, base);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// ori r4,r4,60085
	ctx.r4.u64 = ctx.r4.u64 | 60085;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a2d4c
	if (!cr0.eq) goto loc_826A2D4C;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_826A2D4C:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r28,136
	ctx.r4.s64 = r28.s64 + 136;
	// addi r5,r11,-6580
	ctx.r5.s64 = r11.s64 + -6580;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r31,r29,156
	r31.s64 = r29.s64 + 156;
	// lwz r29,156(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 156);
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r5,r30,8
	ctx.r5.s64 = r30.s64 + 8;
	// bl 0x8261cde0
	sub_8261CDE0(ctx, base);
	// lwz r11,88(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 88);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// b 0x826a2df4
	goto loc_826A2DF4;
loc_826A2DB4:
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// ori r4,r4,60084
	ctx.r4.u64 = ctx.r4.u64 | 60084;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a2dd8
	if (!cr0.eq) goto loc_826A2DD8;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_826A2DD8:
	// lwz r11,156(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 156);
	// addi r3,r29,156
	ctx.r3.s64 = r29.s64 + 156;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,264
	ctx.r3.s64 = ctx.r1.s64 + 264;
loc_826A2DF4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_826A2E00:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x826a2e1c
	goto loc_826A2E1C;
loc_826A2E18:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826A2E1C:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_826BFA88) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -96, f29.u64);
	// stfd f30,-88(r1)
	REX_STORE_U64(ctx.r1.u32 + -88, f30.u64);
	// stfd f31,-80(r1)
	REX_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-608(r1)
	ea = -608 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// stw r8,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r8.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r10,64(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 64);
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// lfs f30,-3140(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3140);
	f30.f64 = double(temp.f32);
	// li r31,0
	r31.s64 = 0;
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// addi r8,r8,-6056
	ctx.r8.s64 = ctx.r8.s64 + -6056;
	// stfs f30,96(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// li r7,2
	ctx.r7.s64 = 2;
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stw r31,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r31.u32);
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stw r31,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r31.u32);
	// stfs f30,112(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stw r8,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, ctx.r8.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stw r31,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r31.u32);
	// stfs f31,120(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stw r31,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r31.u32);
	// stfs f31,124(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stw r31,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r31.u32);
	// stfs f30,128(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stw r31,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r31.u32);
	// stfs f31,140(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// sth r31,156(r1)
	REX_STORE_U16(ctx.r1.u32 + 156, r31.u16);
	// stfs f31,136(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// sth r31,158(r1)
	REX_STORE_U16(ctx.r1.u32 + 158, r31.u16);
	// stfs f31,132(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stw r31,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r31.u32);
	// sth r31,164(r1)
	REX_STORE_U16(ctx.r1.u32 + 164, r31.u16);
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// stw r31,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r31,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r31.u32);
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// stw r7,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, ctx.r7.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// fmr f29,f1
	f29.f64 = ctx.f1.f64;
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r27,r11,-27328
	r27.s64 = r11.s64 + -27328;
	// lwz r5,0(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x826c00f0
	sub_826C00F0(ctx, base);
	// lwz r9,192(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 192);
	// lwz r11,188(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 188);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bgt cr6,0x826bfc3c
	if (cr6.gt) goto loc_826BFC3C;
	// lwz r10,184(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// subf r8,r10,r11
	ctx.r8.u64 = r11.u64 - ctx.r10.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// rlwinm r8,r8,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// beq cr6,0x826bfb9c
	if (cr6.eq) goto loc_826BFB9C;
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// srawi r31,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r31.s64 = ctx.r10.s32 >> 2;
loc_826BFB9C:
	// cmplw cr6,r31,r8
	cr6.compare<uint32_t>(r31.u32, ctx.r8.u32, xer);
	// bge cr6,0x826bfc3c
	if (!cr6.lt) goto loc_826BFC3C;
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// rlwinm r30,r8,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,289
	ctx.r5.s64 = 289;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,184(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r9,188(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 188);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// beq cr6,0x826bfbf8
	if (cr6.eq) goto loc_826BFBF8;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_826BFBE0:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bne cr6,0x826bfbe0
	if (!cr6.eq) goto loc_826BFBE0;
	// lwz r4,184(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
loc_826BFBF8:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x826bfc18
	if (cr6.eq) goto loc_826BFC18;
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,184(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
loc_826BFC18:
	// lwz r11,188(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 188);
	// add r10,r30,r31
	ctx.r10.u64 = r30.u64 + r31.u64;
	// stw r31,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r31.u32);
	// subf r11,r4,r11
	r11.u64 = r11.u64 - ctx.r4.u64;
	// stw r10,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, ctx.r10.u32);
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stw r11,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r11.u32);
loc_826BFC3C:
	// lwz r30,80(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// lfs f0,8(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	f0.f64 = double(temp.f32);
	// li r8,4
	ctx.r8.s64 = 4;
	// lfs f12,492(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 492);
	ctx.f12.f64 = double(temp.f32);
	// li r7,2304
	ctx.r7.s64 = 2304;
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// lfs f11,-3036(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -3036);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-4280(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4280);
	ctx.f10.f64 = double(temp.f32);
	// stw r8,344(r1)
	REX_STORE_U32(ctx.r1.u32 + 344, ctx.r8.u32);
	// stfs f30,224(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stw r7,332(r1)
	REX_STORE_U32(ctx.r1.u32 + 332, ctx.r7.u32);
	// stfs f31,228(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stw r6,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r6.u32);
	// stfs f31,232(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// stfs f31,236(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// stfs f30,240(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f31,244(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f31,248(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// stfs f31,252(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// stfs f30,256(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// stfs f31,268(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 268, temp.u32);
	// stfs f31,264(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// stfs f31,260(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// stfs f31,280(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// stfs f31,276(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// stfs f31,272(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// stfs f31,296(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// stfs f31,292(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// stfs f31,288(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// lwz r11,188(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 188);
	// lfs f13,72(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 72);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stfs f31,308(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 308, temp.u32);
	// stfs f31,304(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// stfs f31,300(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 300, temp.u32);
	// stw r11,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r11.u32);
	// stfs f12,312(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 312, temp.u32);
	// stfs f31,284(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 284, temp.u32);
	// stfs f31,316(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 316, temp.u32);
	// stfs f11,320(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 320, temp.u32);
	// stfs f0,324(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 324, temp.u32);
	// stfs f0,336(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 336, temp.u32);
	// stfs f0,340(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 340, temp.u32);
	// stfs f31,328(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 328, temp.u32);
	// stfs f0,348(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 348, temp.u32);
	// stfs f31,352(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 352, temp.u32);
	// stfs f10,356(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 356, temp.u32);
	// bne cr6,0x826bfd1c
	if (!cr6.eq) goto loc_826BFD1C;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f0,-4284(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4284);
	f0.f64 = double(temp.f32);
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
loc_826BFD1C:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lfs f0,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r10,r1,368
	ctx.r10.s64 = ctx.r1.s64 + 368;
	// lfs f13,4(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,18672
	r11.s64 = r11.s64 + 18672;
	// lfs f12,8(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r8,r1,384
	ctx.r8.s64 = ctx.r1.s64 + 384;
	// li r7,32
	ctx.r7.s64 = 32;
	// addi r6,r1,400
	ctx.r6.s64 = ctx.r1.s64 + 400;
	// addi r5,r1,416
	ctx.r5.s64 = ctx.r1.s64 + 416;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r31,48
	r31.s64 = 48;
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r9
	ea = (r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// stfs f0,380(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 380, temp.u32);
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r7
	ea = (r11.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f13,396(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 396, temp.u32);
	// stvx128 v63,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r31
	ea = (r11.u32 + r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f12,412(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 412, temp.u32);
	// stvx128 v63,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x822777d0
	sub_822777D0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lfs f0,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	f0.f64 = double(temp.f32);
	// stfs f0,132(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// lfs f0,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	f0.f64 = double(temp.f32);
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// lfs f0,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	f0.f64 = double(temp.f32);
	// stw r25,12(r29)
	REX_STORE_U32(r29.u32 + 12, r25.u32);
	// lwz r11,104(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 104);
	// stfs f0,140(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// sth r25,156(r1)
	REX_STORE_U16(ctx.r1.u32 + 156, r25.u16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x826bfe24
	if (!cr6.gt) goto loc_826BFE24;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x826bfe24
	if (cr0.eq) goto loc_826BFE24;
	// addi r4,r28,84
	ctx.r4.s64 = r28.s64 + 84;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// blt cr6,0x826bfdf4
	if (cr6.lt) goto loc_826BFDF4;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x826bfdf8
	goto loc_826BFDF8;
loc_826BFDF4:
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
loc_826BFDF8:
	// addi r10,r31,-1
	ctx.r10.s64 = r31.s64 + -1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_826BFE00:
	// lbzu r9,1(r11)
	ea = 1 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U8(ea);
	r11.u32 = ea;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stbu r9,1(r10)
	ea = 1 + ctx.r10.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	ctx.r10.u32 = ea;
	// bne 0x826bfe00
	if (!cr0.eq) goto loc_826BFE00;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// stw r31,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r31.u32);
loc_826BFE24:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// li r31,-1
	r31.s64 = -1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// bl 0x82260098
	sub_82260098(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,44(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 44);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,16(r29)
	REX_STORE_U32(r29.u32 + 16, ctx.r3.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x826bfe84
	if (cr6.eq) goto loc_826BFE84;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_826BFE84:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,16(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 16);
	// bl 0x82277540
	sub_82277540(ctx, base);
	// lfs f13,4(r24)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r24.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,204(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// lwz r3,16(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 16);
	// lfs f0,0(r24)
	temp.u32 = REX_LOAD_U32(r24.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r4,r1,200
	ctx.r4.s64 = ctx.r1.s64 + 200;
	// lfs f12,8(r24)
	temp.u32 = REX_LOAD_U32(r24.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,200(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f12,208(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,224(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 224);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// fcmpu cr6,f29,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f29.f64, f31.f64);
	// bgt cr6,0x826bfee0
	if (cr6.gt) goto loc_826BFEE0;
	// lwz r3,16(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 16);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,356(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 356);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_826BFEE0:
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x82262360
	sub_82262360(ctx, base);
	// lwz r4,184(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x826bff08
	if (cr6.eq) goto loc_826BFF08;
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_826BFF08:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,608
	ctx.r1.s64 = ctx.r1.s64 + 608;
	// lfd f29,-96(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f30,-88(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8271203C) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-1120
	ctx.r31.s64 = ctx.r12.s64 + -1120;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,480
	ctx.r3.s64 = ctx.r31.s64 + 480;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82715F38) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82718BF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r31,r1,-336
	r31.s64 = ctx.r1.s64 + -336;
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,356(r31)
	REX_STORE_U32(r31.u32 + 356, ctx.r3.u32);
	// stw r4,364(r31)
	REX_STORE_U32(r31.u32 + 364, ctx.r4.u32);
	// lwz r11,364(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 364);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82718c1c
	if (!cr6.eq) goto loc_82718C1C;
	// b 0x82718f10
	goto loc_82718F10;
loc_82718C1C:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lwz r9,9308(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 9308);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r8,236(r31)
	REX_STORE_U32(r31.u32 + 236, ctx.r8.u32);
	// li r4,268
	ctx.r4.s64 = 268;
	// lwz r3,236(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 236);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// stw r3,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r3.u32);
	// lwz r7,84(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82718f10
	if (cr6.eq) goto loc_82718F10;
	// lwz r6,84(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r4,20(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,160(r31)
	REX_STORE_U32(r31.u32 + 160, ctx.r3.u32);
	// lwz r3,160(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 160);
	// cmpwi cr6,r3,400
	cr6.compare<int32_t>(ctx.r3.s32, 400, xer);
	// ble cr6,0x82718c78
	if (!cr6.gt) goto loc_82718C78;
	// li r11,400
	r11.s64 = 400;
	// stw r11,160(r31)
	REX_STORE_U32(r31.u32 + 160, r11.u32);
loc_82718C78:
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,164(r31)
	REX_STORE_U32(r31.u32 + 164, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r9.u32);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,168(r31)
	REX_STORE_U32(r31.u32 + 168, ctx.r8.u32);
	// b 0x82718cb0
	goto loc_82718CB0;
loc_82718CA4:
	// lwz r7,168(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 168);
	// addi r6,r7,1
	ctx.r6.s64 = ctx.r7.s64 + 1;
	// stw r6,168(r31)
	REX_STORE_U32(r31.u32 + 168, ctx.r6.u32);
loc_82718CB0:
	// lwz r5,168(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 168);
	// lwz r4,160(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 160);
	// cmpw cr6,r5,r4
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r4.s32, xer);
	// bge cr6,0x82718edc
	if (!cr6.lt) goto loc_82718EDC;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r3,172(r31)
	REX_STORE_U8(r31.u32 + 172, ctx.r3.u8);
	// addi r6,r31,164
	ctx.r6.s64 = r31.s64 + 164;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,168(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 168);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r9,56(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,172(r31)
	REX_STORE_U8(r31.u32 + 172, ctx.r3.u8);
	// lbz r8,172(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 172);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82718d3c
	if (cr6.eq) goto loc_82718D3C;
	// addi r6,r31,96
	ctx.r6.s64 = r31.s64 + 96;
	// lis r7,-17626
	ctx.r7.s64 = -1155137536;
	// ori r5,r7,13205
	ctx.r5.u64 = ctx.r7.u64 | 13205;
	// lwz r4,164(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82718d3c
	if (cr6.eq) goto loc_82718D3C;
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r8,292(r31)
	REX_STORE_U32(r31.u32 + 292, ctx.r8.u32);
	// b 0x82718d44
	goto loc_82718D44;
loc_82718D3C:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,292(r31)
	REX_STORE_U32(r31.u32 + 292, ctx.r7.u32);
loc_82718D44:
	// lwz r6,292(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 292);
	// clrlwi r5,r6,24
	ctx.r5.u64 = ctx.r6.u32 & 0xFF;
	// stb r5,172(r31)
	REX_STORE_U8(r31.u32 + 172, ctx.r5.u8);
	// lbz r4,172(r31)
	ctx.r4.u64 = REX_LOAD_U8(r31.u32 + 172);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82718d9c
	if (cr6.eq) goto loc_82718D9C;
	// addi r6,r31,128
	ctx.r6.s64 = r31.s64 + 128;
	// lis r3,30747
	ctx.r3.s64 = 2015035392;
	// ori r5,r3,39079
	ctx.r5.u64 = ctx.r3.u64 | 39079;
	// lwz r4,164(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r9,32(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r8,r3,24
	ctx.r8.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82718d9c
	if (cr6.eq) goto loc_82718D9C;
	// li r7,1
	ctx.r7.s64 = 1;
	// stw r7,296(r31)
	REX_STORE_U32(r31.u32 + 296, ctx.r7.u32);
	// b 0x82718da4
	goto loc_82718DA4;
loc_82718D9C:
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,296(r31)
	REX_STORE_U32(r31.u32 + 296, ctx.r6.u32);
loc_82718DA4:
	// lwz r5,296(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 296);
	// clrlwi r4,r5,24
	ctx.r4.u64 = ctx.r5.u32 & 0xFF;
	// stb r4,172(r31)
	REX_STORE_U8(r31.u32 + 172, ctx.r4.u8);
	// lbz r3,172(r31)
	ctx.r3.u64 = REX_LOAD_U8(r31.u32 + 172);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82718ed8
	if (cr6.eq) goto loc_82718ED8;
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// blt cr6,0x82718ed8
	if (cr6.lt) goto loc_82718ED8;
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// cmpwi cr6,r10,400
	cr6.compare<int32_t>(ctx.r10.s32, 400, xer);
	// bge cr6,0x82718ed8
	if (!cr6.lt) goto loc_82718ED8;
	// addi r9,r31,96
	ctx.r9.s64 = r31.s64 + 96;
	// lwz r8,20(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// stw r8,240(r31)
	REX_STORE_U32(r31.u32 + 240, ctx.r8.u32);
	// lwz r7,240(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 240);
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// bge cr6,0x82718ed8
	if (!cr6.lt) goto loc_82718ED8;
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// addi r4,r31,96
	ctx.r4.s64 = r31.s64 + 96;
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// stw r3,300(r31)
	REX_STORE_U32(r31.u32 + 300, ctx.r3.u32);
	// lwz r6,300(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 300);
	// stw r6,244(r31)
	REX_STORE_U32(r31.u32 + 244, ctx.r6.u32);
	// lwz r5,244(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r4,24(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// cmplwi cr6,r4,16
	cr6.compare<uint32_t>(ctx.r4.u32, 16, xer);
	// blt cr6,0x82718e24
	if (cr6.lt) goto loc_82718E24;
	// lwz r3,244(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 244);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,304(r31)
	REX_STORE_U32(r31.u32 + 304, r11.u32);
	// b 0x82718e30
	goto loc_82718E30;
loc_82718E24:
	// lwz r10,244(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// stw r9,304(r31)
	REX_STORE_U32(r31.u32 + 304, ctx.r9.u32);
loc_82718E30:
	// lwz r4,304(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 304);
	// lwz r8,356(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 356);
	// addi r7,r8,332
	ctx.r7.s64 = ctx.r8.s64 + 332;
	// lwz r6,156(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 156);
	// mulli r5,r6,68
	ctx.r5.s64 = static_cast<int64_t>(ctx.r6.u64 * static_cast<uint64_t>(68));
	// add r3,r7,r5
	ctx.r3.u64 = ctx.r7.u64 + ctx.r5.u64;
	// bl 0x82233110
	sub_82233110(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// addi r4,r31,128
	ctx.r4.s64 = r31.s64 + 128;
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// stw r3,308(r31)
	REX_STORE_U32(r31.u32 + 308, ctx.r3.u32);
	// lwz r4,308(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 308);
	// stw r4,268(r31)
	REX_STORE_U32(r31.u32 + 268, ctx.r4.u32);
	// lwz r3,268(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 268);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// blt cr6,0x82718e94
	if (cr6.lt) goto loc_82718E94;
	// lwz r10,268(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 268);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r9,312(r31)
	REX_STORE_U32(r31.u32 + 312, ctx.r9.u32);
	// b 0x82718ea0
	goto loc_82718EA0;
loc_82718E94:
	// lwz r8,268(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 268);
	// addi r7,r8,4
	ctx.r7.s64 = ctx.r8.s64 + 4;
	// stw r7,312(r31)
	REX_STORE_U32(r31.u32 + 312, ctx.r7.u32);
loc_82718EA0:
	// lwz r4,312(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 312);
	// lwz r6,356(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 356);
	// addi r5,r6,332
	ctx.r5.s64 = ctx.r6.s64 + 332;
	// lwz r3,156(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 156);
	// mulli r11,r3,68
	r11.s64 = static_cast<int64_t>(ctx.r3.u64 * static_cast<uint64_t>(68));
	// add r3,r5,r11
	ctx.r3.u64 = ctx.r5.u64 + r11.u64;
	// bl 0x82233130
	sub_82233130(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lwz r10,156(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 156);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stw r9,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r9.u32);
loc_82718ED8:
	// b 0x82718ca4
	goto loc_82718CA4;
loc_82718EDC:
	// lwz r5,156(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 156);
	// lwz r8,356(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 356);
	// addi r4,r8,332
	ctx.r4.s64 = ctx.r8.s64 + 332;
	// lwz r7,364(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 364);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,364(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 364);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
loc_82718F10:
	// addi r1,r31,336
	ctx.r1.s64 = r31.s64 + 336;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827499CC) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-400
	ctx.r31.s64 = ctx.r12.s64 + -400;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
	// bl 0x8223ba28
	sub_8223BA28(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8274C888) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-128
	ctx.r31.s64 = ctx.r12.s64 + -128;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,84(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 84);
	// lwz r3,92(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 92);
	// bl 0x8270d948
	sub_8270D948(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8274EFD4) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
	// bl 0x827a6a00
	sub_827A6A00(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827509E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r31,r1,-112
	r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r3.u32);
	// stw r4,140(r31)
	REX_STORE_U32(r31.u32 + 140, ctx.r4.u32);
	// stw r5,148(r31)
	REX_STORE_U32(r31.u32 + 148, ctx.r5.u32);
	// stb r6,159(r31)
	REX_STORE_U8(r31.u32 + 159, ctx.r6.u8);
	// li r11,0
	r11.s64 = 0;
	// stb r11,84(r31)
	REX_STORE_U8(r31.u32 + 84, r11.u8);
	// lwz r4,132(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 132);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827ad7d8
	sub_827AD7D8(ctx, base);
	// lbz r6,159(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 159);
	// lwz r5,148(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 148);
	// lwz r4,140(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 140);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827b1b30
	sub_827B1B30(ctx, base);
	// stb r3,84(r31)
	REX_STORE_U8(r31.u32 + 84, ctx.r3.u8);
	// lbz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 84);
	// stb r10,85(r31)
	REX_STORE_U8(r31.u32 + 85, ctx.r10.u8);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827ad7f8
	sub_827AD7F8(ctx, base);
	// lbz r3,85(r31)
	ctx.r3.u64 = REX_LOAD_U8(r31.u32 + 85);
	// addi r1,r31,112
	ctx.r1.s64 = r31.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82759DA0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// li r11,0
	r11.s64 = 0;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// b 0x82759dc4
	goto loc_82759DC4;
loc_82759DC4:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,-11820
	ctx.r4.s64 = ctx.r10.s64 + -11820;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759df4
	if (!cr6.eq) goto loc_82759DF4;
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r7,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r7.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759DF4:
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r4,r6,-11804
	ctx.r4.s64 = ctx.r6.s64 + -11804;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759e24
	if (!cr6.eq) goto loc_82759E24;
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r4,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r4.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r3,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r3.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759E24:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r4,r11,-11788
	ctx.r4.s64 = r11.s64 + -11788;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759e54
	if (!cr6.eq) goto loc_82759E54;
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r8,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759E54:
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r4,r7,-11760
	ctx.r4.s64 = ctx.r7.s64 + -11760;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759e84
	if (!cr6.eq) goto loc_82759E84;
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r5,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r5.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r4,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r4.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759E84:
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r4,r3,-11736
	ctx.r4.s64 = ctx.r3.s64 + -11736;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759eb4
	if (!cr6.eq) goto loc_82759EB4;
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r10,16
	ctx.r10.s64 = 16;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759EB4:
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r4,r8,-11712
	ctx.r4.s64 = ctx.r8.s64 + -11712;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759ee4
	if (!cr6.eq) goto loc_82759EE4;
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r6,32
	ctx.r6.s64 = 32;
	// stw r6,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r5,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r5.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759EE4:
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r4,r4,-11696
	ctx.r4.s64 = ctx.r4.s64 + -11696;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759f14
	if (!cr6.eq) goto loc_82759F14;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r11,64
	r11.s64 = 64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759F14:
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r4,r9,-11680
	ctx.r4.s64 = ctx.r9.s64 + -11680;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759f44
	if (!cr6.eq) goto loc_82759F44;
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r7,128
	ctx.r7.s64 = 128;
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r6,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r6.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759F44:
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r4,r5,-11656
	ctx.r4.s64 = ctx.r5.s64 + -11656;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759f74
	if (!cr6.eq) goto loc_82759F74;
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r3,256
	ctx.r3.s64 = 256;
	// stw r3,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
	// li r11,1
	r11.s64 = 1;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759F74:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,-11640
	ctx.r4.s64 = ctx.r10.s64 + -11640;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759fa4
	if (!cr6.eq) goto loc_82759FA4;
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r8,512
	ctx.r8.s64 = 512;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r7,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r7.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759FA4:
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r4,r6,-11616
	ctx.r4.s64 = ctx.r6.s64 + -11616;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82759fd4
	if (!cr6.eq) goto loc_82759FD4;
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r4,1024
	ctx.r4.s64 = 1024;
	// stw r4,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r4.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r3,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r3.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_82759FD4:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r4,r11,-11600
	ctx.r4.s64 = r11.s64 + -11600;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8275a004
	if (!cr6.eq) goto loc_8275A004;
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r9,2048
	ctx.r9.s64 = 2048;
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r8,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r8.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_8275A004:
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r4,r7,-11572
	ctx.r4.s64 = ctx.r7.s64 + -11572;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8275a034
	if (!cr6.eq) goto loc_8275A034;
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r5,4096
	ctx.r5.s64 = 4096;
	// stw r5,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r5.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stb r4,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r4.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_8275A034:
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r4,r3,-11556
	ctx.r4.s64 = ctx.r3.s64 + -11556;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8275a064
	if (!cr6.eq) goto loc_8275A064;
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r10,8192
	ctx.r10.s64 = 8192;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_8275A064:
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r4,r8,-11540
	ctx.r4.s64 = ctx.r8.s64 + -11540;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8275a094
	if (!cr6.eq) goto loc_8275A094;
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r6,16384
	ctx.r6.s64 = 16384;
	// stw r6,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r5,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r5.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_8275A094:
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r4,r4,-11520
	ctx.r4.s64 = ctx.r4.s64 + -11520;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8275a0c8
	if (!cr6.eq) goto loc_8275A0C8;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r11,0
	r11.s64 = 0;
	// ori r10,r11,32768
	ctx.r10.u64 = r11.u64 | 32768;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_8275A0C8:
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r4,r8,-11500
	ctx.r4.s64 = ctx.r8.s64 + -11500;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8275a0f8
	if (!cr6.eq) goto loc_8275A0F8;
	// lwz r7,124(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r6,1
	ctx.r6.s64 = 65536;
	// stw r6,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r5,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r5.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_8275A0F8:
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r4,r4,-11476
	ctx.r4.s64 = ctx.r4.s64 + -11476;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8275a128
	if (!cr6.eq) goto loc_8275A128;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r11,2
	r11.s64 = 131072;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// b 0x8275a154
	goto loc_8275A154;
loc_8275A128:
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r4,r9,-11448
	ctx.r4.s64 = ctx.r9.s64 + -11448;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x8275a154
	if (!cr6.eq) goto loc_8275A154;
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r7,4
	ctx.r7.s64 = 262144;
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r6,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r6.u8);
loc_8275A154:
	// lbz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82793A70) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82793b10
	sub_82793B10(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f0,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 36);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f13,40(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,28(r8)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r8.u32 + 28, temp.u32);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f12,44(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,44(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 44, temp.u32);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfs f11,3844(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 3844);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,56(r5)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r5.u32 + 56, temp.u32);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f10,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,52(r3)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f9,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,48(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 48, temp.u32);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f8,3840(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3840);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,60(r8)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r8.u32 + 60, temp.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8279E0C4) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-624
	ctx.r31.s64 = ctx.r12.s64 + -624;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,256(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 256);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8279FB38) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8279fb80
	sub_8279FB80(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8279fb6c
	if (cr6.eq) goto loc_8279FB6C;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8279FB6C:
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827A3138) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r31,r1,-96
	r31.s64 = ctx.r1.s64 + -96;
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r31)
	REX_STORE_U32(r31.u32 + 116, ctx.r3.u32);
	// stw r4,124(r31)
	REX_STORE_U32(r31.u32 + 124, ctx.r4.u32);
	// lwz r4,124(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 124);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x8279e768
	sub_8279E768(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r10,r11,-17216
	ctx.r10.s64 = r11.s64 + -17216;
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r8,24
	ctx.r3.s64 = ctx.r8.s64 + 24;
	// bl 0x82786750
	sub_82786750(ctx, base);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r1,r31,96
	ctx.r1.s64 = r31.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827AC8A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827ac8cc
	if (cr6.eq) goto loc_827AC8CC;
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x827ac8cc
	if (!cr6.eq) goto loc_827AC8CC;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x827ac8d0
	goto loc_827AC8D0;
loc_827AC8CC:
	// li r3,1
	ctx.r3.s64 = 1;
loc_827AC8D0:
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827B17C4) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-2176
	ctx.r31.s64 = ctx.r12.s64 + -2176;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,912
	ctx.r3.s64 = ctx.r31.s64 + 912;
	// bl 0x82261218
	sub_82261218(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827B44D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r10,28(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stfs f12,0(r9)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lwz r8,20(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r7,28(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lfs f11,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// lwz r6,20(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stfs f9,4(r6)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lwz r5,20(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r4,28(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lfs f8,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stfs f6,8(r3)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lwz r3,20(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827B47A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// stw r4,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// stw r5,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r5.u32);
	// stw r6,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r6.u32);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82795e50
	sub_82795E50(ctx, base);
	// lwz r11,140(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827b4828
	if (cr6.eq) goto loc_827B4828;
	// lwz r10,140(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// b 0x827b47f0
	goto loc_827B47F0;
loc_827B47E4:
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
loc_827B47F0:
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bge cr6,0x827b4828
	if (!cr6.lt) goto loc_827B4828;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r4,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82795e20
	sub_82795E20(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,156(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// add r10,r3,r11
	ctx.r10.u64 = ctx.r3.u64 + r11.u64;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// b 0x827b47e4
	goto loc_827B47E4;
loc_827B4828:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827BB358) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r31,r1,-96
	r31.s64 = ctx.r1.s64 + -96;
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r31)
	REX_STORE_U32(r31.u32 + 116, ctx.r3.u32);
	// stw r4,124(r31)
	REX_STORE_U32(r31.u32 + 124, ctx.r4.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x827b9f78
	sub_827B9F78(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r10,r11,-6184
	ctx.r10.s64 = r11.s64 + -6184;
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r8,44
	ctx.r3.s64 = ctx.r8.s64 + 44;
	// bl 0x827be1b0
	sub_827BE1B0(ctx, base);
	// lwz r7,116(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 116);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,28(r7)
	REX_STORE_U32(ctx.r7.u32 + 28, ctx.r6.u32);
	// lwz r5,116(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 116);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,24(r5)
	REX_STORE_U32(ctx.r5.u32 + 24, ctx.r4.u32);
	// lwz r4,124(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 124);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// bl 0x827bec50
	sub_827BEC50(ctx, base);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r1,r31,96
	ctx.r1.s64 = r31.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827BE630) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// stw r5,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827be6cc
	if (cr6.eq) goto loc_827BE6CC;
	// lwz r9,124(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,0(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x827bec90
	sub_827BEC90(ctx, base);
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// b 0x827be68c
	goto loc_827BE68C;
loc_827BE674:
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82792010
	sub_82792010(ctx, base);
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r7,1
	ctx.r6.s64 = ctx.r7.s64 + 1;
	// stw r6,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
loc_827BE68C:
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x827be6ac
	if (cr6.eq) goto loc_827BE6AC;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmpw cr6,r4,r3
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r3.s32, xer);
	// bge cr6,0x827be6ac
	if (!cr6.lt) goto loc_827BE6AC;
	// b 0x827be674
	goto loc_827BE674;
loc_827BE6AC:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827be6cc
	if (cr6.eq) goto loc_827BE6CC;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827bfa80
	sub_827BFA80(ctx, base);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// b 0x827be6dc
	goto loc_827BE6DC;
loc_827BE6CC:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827bfa80
	sub_827BFA80(ctx, base);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
loc_827BE6DC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D0A08) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827d0a34
	if (cr6.eq) goto loc_827D0A34;
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,0(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827D0A34:
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r7.u32);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r5.u32);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D4B0C) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-208
	ctx.r31.s64 = ctx.r12.s64 + -208;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,128(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 128);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827DEED8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,8824
	ctx.r4.s64 = r11.s64 + 8824;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824ade08
	sub_824ADE08(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad410
	sub_824AD410(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827E5770) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-3440(r1)
	ea = -3440 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r3,3456(r1)
	REX_STORE_U64(ctx.r1.u32 + 3456, ctx.r3.u64);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// std r4,3464(r1)
	REX_STORE_U64(ctx.r1.u32 + 3464, ctx.r4.u64);
	// std r5,3472(r1)
	REX_STORE_U64(ctx.r1.u32 + 3472, ctx.r5.u64);
	// std r6,3480(r1)
	REX_STORE_U64(ctx.r1.u32 + 3480, ctx.r6.u64);
	// std r7,3488(r1)
	REX_STORE_U64(ctx.r1.u32 + 3488, ctx.r7.u64);
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// lwz r31,3460(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 3460);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e57c0
	if (!cr6.eq) goto loc_827E57C0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// b 0x827e57c4
	goto loc_827E57C4;
loc_827E57C0:
	// lwz r28,3488(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 3488);
loc_827E57C4:
	// lwz r30,3468(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 3468);
	// addis r11,r30,-3
	r11.s64 = r30.s64 + -196608;
	// addi r11,r11,-3393
	r11.s64 = r11.s64 + -3393;
	// cmplwi cr6,r11,250
	cr6.compare<uint32_t>(r11.u32, 250, xer);
	// bgt cr6,0x827e6fb4
	if (cr6.gt) goto loc_827E6FB4;
	// lis r12,-32253
	r12.s64 = -2113732608;
	// rlwinm r0,r11,1,0,30
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,10256
	r12.s64 = r12.s64 + 10256;
	// lhzx r0,r12,r0
	r0.u64 = REX_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32130
	r12.s64 = -2105671680;
	// addi r12,r12,22528
	r12.s64 = r12.s64 + 22528;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_827E5800;
	case 1:
		goto loc_827E5818;
	case 2:
		goto loc_827E583C;
	case 3:
		goto loc_827E5850;
	case 4:
		goto loc_827E58CC;
	case 5:
		goto loc_827E5914;
	case 6:
		goto loc_827E595C;
	case 7:
		goto loc_827E59A4;
	case 8:
		goto loc_827E6FB4;
	case 9:
		goto loc_827E59EC;
	case 10:
		goto loc_827E5A18;
	case 11:
		goto loc_827E5A40;
	case 12:
		goto loc_827E5A64;
	case 13:
		goto loc_827E59EC;
	case 14:
		goto loc_827E6FB4;
	case 15:
		goto loc_827E6FB4;
	case 16:
		goto loc_827E6FB4;
	case 17:
		goto loc_827E6FB4;
	case 18:
		goto loc_827E6FB4;
	case 19:
		goto loc_827E6FB4;
	case 20:
		goto loc_827E6FB4;
	case 21:
		goto loc_827E6FB4;
	case 22:
		goto loc_827E6FB4;
	case 23:
		goto loc_827E6FB4;
	case 24:
		goto loc_827E6FB4;
	case 25:
		goto loc_827E6FB4;
	case 26:
		goto loc_827E6FB4;
	case 27:
		goto loc_827E6FB4;
	case 28:
		goto loc_827E6FB4;
	case 29:
		goto loc_827E5A88;
	case 30:
		goto loc_827E5AC0;
	case 31:
		goto loc_827E5AEC;
	case 32:
		goto loc_827E5B18;
	case 33:
		goto loc_827E6FB4;
	case 34:
		goto loc_827E6FB4;
	case 35:
		goto loc_827E6FB4;
	case 36:
		goto loc_827E6FB4;
	case 37:
		goto loc_827E6FB4;
	case 38:
		goto loc_827E6FB4;
	case 39:
		goto loc_827E5B44;
	case 40:
		goto loc_827E5BB0;
	case 41:
		goto loc_827E5BF0;
	case 42:
		goto loc_827E6FB4;
	case 43:
		goto loc_827E5C88;
	case 44:
		goto loc_827E5D88;
	case 45:
		goto loc_827E6FB4;
	case 46:
		goto loc_827E6FB4;
	case 47:
		goto loc_827E6FB4;
	case 48:
		goto loc_827E6FB4;
	case 49:
		goto loc_827E5EF0;
	case 50:
		goto loc_827E5F74;
	case 51:
		goto loc_827E6064;
	case 52:
		goto loc_827E6FB4;
	case 53:
		goto loc_827E6FB4;
	case 54:
		goto loc_827E6FB4;
	case 55:
		goto loc_827E6FB4;
	case 56:
		goto loc_827E6FB4;
	case 57:
		goto loc_827E6FB4;
	case 58:
		goto loc_827E6FB4;
	case 59:
		goto loc_827E607C;
	case 60:
		goto loc_827E6FB4;
	case 61:
		goto loc_827E60EC;
	case 62:
		goto loc_827E6FB4;
	case 63:
		goto loc_827E6FB4;
	case 64:
		goto loc_827E6FB4;
	case 65:
		goto loc_827E6FB4;
	case 66:
		goto loc_827E6FB4;
	case 67:
		goto loc_827E6FB4;
	case 68:
		goto loc_827E6FB4;
	case 69:
		goto loc_827E6140;
	case 70:
		goto loc_827E6FB4;
	case 71:
		goto loc_827E6188;
	case 72:
		goto loc_827E6FB4;
	case 73:
		goto loc_827E6FB4;
	case 74:
		goto loc_827E6FB4;
	case 75:
		goto loc_827E6FB4;
	case 76:
		goto loc_827E6FB4;
	case 77:
		goto loc_827E6FB4;
	case 78:
		goto loc_827E6FB4;
	case 79:
		goto loc_827E61D0;
	case 80:
		goto loc_827E6FB4;
	case 81:
		goto loc_827E6218;
	case 82:
		goto loc_827E6FB4;
	case 83:
		goto loc_827E6FB4;
	case 84:
		goto loc_827E6FB4;
	case 85:
		goto loc_827E6FB4;
	case 86:
		goto loc_827E6FB4;
	case 87:
		goto loc_827E6FB4;
	case 88:
		goto loc_827E6FB4;
	case 89:
		goto loc_827E6260;
	case 90:
		goto loc_827E6FB4;
	case 91:
		goto loc_827E62A8;
	case 92:
		goto loc_827E6FB4;
	case 93:
		goto loc_827E6FB4;
	case 94:
		goto loc_827E6FB4;
	case 95:
		goto loc_827E6FB4;
	case 96:
		goto loc_827E6FB4;
	case 97:
		goto loc_827E6FB4;
	case 98:
		goto loc_827E6FB4;
	case 99:
		goto loc_827E62F0;
	case 100:
		goto loc_827E6FB4;
	case 101:
		goto loc_827E6338;
	case 102:
		goto loc_827E6FB4;
	case 103:
		goto loc_827E6FB4;
	case 104:
		goto loc_827E6FB4;
	case 105:
		goto loc_827E6FB4;
	case 106:
		goto loc_827E6FB4;
	case 107:
		goto loc_827E6FB4;
	case 108:
		goto loc_827E6FB4;
	case 109:
		goto loc_827E6380;
	case 110:
		goto loc_827E63A8;
	case 111:
		goto loc_827E63B0;
	case 112:
		goto loc_827E63B8;
	case 113:
		goto loc_827E63C0;
	case 114:
		goto loc_827E6FB4;
	case 115:
		goto loc_827E6FB4;
	case 116:
		goto loc_827E6FB4;
	case 117:
		goto loc_827E6FB4;
	case 118:
		goto loc_827E6FB4;
	case 119:
		goto loc_827E6FB4;
	case 120:
		goto loc_827E6FB4;
	case 121:
		goto loc_827E6FB4;
	case 122:
		goto loc_827E6FB4;
	case 123:
		goto loc_827E6FB4;
	case 124:
		goto loc_827E6FB4;
	case 125:
		goto loc_827E6FB4;
	case 126:
		goto loc_827E6FB4;
	case 127:
		goto loc_827E6FB4;
	case 128:
		goto loc_827E6FB4;
	case 129:
		goto loc_827E6FB4;
	case 130:
		goto loc_827E6FB4;
	case 131:
		goto loc_827E6FB4;
	case 132:
		goto loc_827E6FB4;
	case 133:
		goto loc_827E6FB4;
	case 134:
		goto loc_827E6FB4;
	case 135:
		goto loc_827E6FB4;
	case 136:
		goto loc_827E6FB4;
	case 137:
		goto loc_827E6FB4;
	case 138:
		goto loc_827E6FB4;
	case 139:
		goto loc_827E6FB4;
	case 140:
		goto loc_827E6FB4;
	case 141:
		goto loc_827E6FB4;
	case 142:
		goto loc_827E6FB4;
	case 143:
		goto loc_827E6FB4;
	case 144:
		goto loc_827E6FB4;
	case 145:
		goto loc_827E6FB4;
	case 146:
		goto loc_827E6FB4;
	case 147:
		goto loc_827E6FB4;
	case 148:
		goto loc_827E6FB4;
	case 149:
		goto loc_827E6FB4;
	case 150:
		goto loc_827E6FB4;
	case 151:
		goto loc_827E6FB4;
	case 152:
		goto loc_827E6FB4;
	case 153:
		goto loc_827E6FB4;
	case 154:
		goto loc_827E6FB4;
	case 155:
		goto loc_827E6FB4;
	case 156:
		goto loc_827E6FB4;
	case 157:
		goto loc_827E6FB4;
	case 158:
		goto loc_827E6FB4;
	case 159:
		goto loc_827E6FB4;
	case 160:
		goto loc_827E6FB4;
	case 161:
		goto loc_827E6FB4;
	case 162:
		goto loc_827E6FB4;
	case 163:
		goto loc_827E6FB4;
	case 164:
		goto loc_827E6FB4;
	case 165:
		goto loc_827E6FB4;
	case 166:
		goto loc_827E6FB4;
	case 167:
		goto loc_827E6FB4;
	case 168:
		goto loc_827E6FB4;
	case 169:
		goto loc_827E6FB4;
	case 170:
		goto loc_827E6FB4;
	case 171:
		goto loc_827E6FB4;
	case 172:
		goto loc_827E6FB4;
	case 173:
		goto loc_827E6FB4;
	case 174:
		goto loc_827E6FB4;
	case 175:
		goto loc_827E6FB4;
	case 176:
		goto loc_827E6FB4;
	case 177:
		goto loc_827E6FB4;
	case 178:
		goto loc_827E6FB4;
	case 179:
		goto loc_827E6FB4;
	case 180:
		goto loc_827E6FB4;
	case 181:
		goto loc_827E6FB4;
	case 182:
		goto loc_827E6FB4;
	case 183:
		goto loc_827E6FB4;
	case 184:
		goto loc_827E6FB4;
	case 185:
		goto loc_827E6FB4;
	case 186:
		goto loc_827E6FB4;
	case 187:
		goto loc_827E6FB4;
	case 188:
		goto loc_827E6FB4;
	case 189:
		goto loc_827E6FB4;
	case 190:
		goto loc_827E6FB4;
	case 191:
		goto loc_827E6FB4;
	case 192:
		goto loc_827E6FB4;
	case 193:
		goto loc_827E6FB4;
	case 194:
		goto loc_827E6FB4;
	case 195:
		goto loc_827E6FB4;
	case 196:
		goto loc_827E6FB4;
	case 197:
		goto loc_827E6FB4;
	case 198:
		goto loc_827E6FB4;
	case 199:
		goto loc_827E6FB4;
	case 200:
		goto loc_827E6FB4;
	case 201:
		goto loc_827E6FB4;
	case 202:
		goto loc_827E6FB4;
	case 203:
		goto loc_827E6FB4;
	case 204:
		goto loc_827E6FB4;
	case 205:
		goto loc_827E6FB4;
	case 206:
		goto loc_827E6FB4;
	case 207:
		goto loc_827E6FB4;
	case 208:
		goto loc_827E6FB4;
	case 209:
		goto loc_827E645C;
	case 210:
		goto loc_827E64E4;
	case 211:
		goto loc_827E6550;
	case 212:
		goto loc_827E6FB4;
	case 213:
		goto loc_827E6FB4;
	case 214:
		goto loc_827E6FB4;
	case 215:
		goto loc_827E65BC;
	case 216:
		goto loc_827E6628;
	case 217:
		goto loc_827E6694;
	case 218:
		goto loc_827E6700;
	case 219:
		goto loc_827E6820;
	case 220:
		goto loc_827E6918;
	case 221:
		goto loc_827E6A10;
	case 222:
		goto loc_827E6A7C;
	case 223:
		goto loc_827E6AE8;
	case 224:
		goto loc_827E6B54;
	case 225:
		goto loc_827E6BC0;
	case 226:
		goto loc_827E6C2C;
	case 227:
		goto loc_827E6C98;
	case 228:
		goto loc_827E6D04;
	case 229:
		goto loc_827E6D70;
	case 230:
		goto loc_827E6DDC;
	case 231:
		goto loc_827E6E48;
	case 232:
		goto loc_827E6EB4;
	case 233:
		goto loc_827E6F20;
	case 234:
		goto loc_827E63C8;
	case 235:
		goto loc_827E63D4;
	case 236:
		goto loc_827E63E0;
	case 237:
		goto loc_827E63E8;
	case 238:
		goto loc_827E63F4;
	case 239:
		goto loc_827E63FC;
	case 240:
		goto loc_827E6408;
	case 241:
		goto loc_827E6414;
	case 242:
		goto loc_827E641C;
	case 243:
		goto loc_827E6428;
	case 244:
		goto loc_827E6430;
	case 245:
		goto loc_827E6438;
	case 246:
		goto loc_827E6440;
	case 247:
		goto loc_827E6448;
	case 248:
		goto loc_827E6450;
	case 249:
		goto loc_827E6FB4;
	case 250:
		goto loc_827E6F8C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_827E5800:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f1,-176(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -176);
	ctx.f1.f64 = double(temp.f32);
loc_827E580C:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0b168
	sub_82A0B168(ctx, base);
	// b 0x827e6f94
	goto loc_827E6F94;
loc_827E5818:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a102f8
	sub_82A102F8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e6fb4
	if (!cr6.eq) goto loc_827E6FB4;
loc_827E5828:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f1,-176(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -176);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0b970
	sub_82A0B970(ctx, base);
	// b 0x827e6f94
	goto loc_827E6F94;
loc_827E583C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a102f8
	sub_82A102F8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x827e6fb4
	if (!cr0.eq) goto loc_827E6FB4;
	// b 0x827e5828
	goto loc_827E5828;
loc_827E5850:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3396
	ctx.r5.u64 = ctx.r5.u64 | 3396;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3462
	ctx.r5.u64 = ctx.r5.u64 | 3462;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3464
	ctx.r5.u64 = ctx.r5.u64 | 3464;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,42
	ctx.r3.s64 = 42;
loc_827E5894:
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r27,r10,10100
	r27.s64 = ctx.r10.s64 + 10100;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,-176(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -176);
	ctx.f1.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
loc_827E58AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// lfs f1,-160(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -160);
	ctx.f1.f64 = double(temp.f32);
loc_827E58BC:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x827e6fa8
	goto loc_827E6FA8;
loc_827E58CC:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3397
	ctx.r5.u64 = ctx.r5.u64 | 3397;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3452
	ctx.r5.u64 = ctx.r5.u64 | 3452;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3454
	ctx.r5.u64 = ctx.r5.u64 | 3454;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,43
	ctx.r3.s64 = 43;
	// b 0x827e5894
	goto loc_827E5894;
loc_827E5914:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3398
	ctx.r5.u64 = ctx.r5.u64 | 3398;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3482
	ctx.r5.u64 = ctx.r5.u64 | 3482;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3484
	ctx.r5.u64 = ctx.r5.u64 | 3484;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,45
	ctx.r3.s64 = 45;
	// b 0x827e5894
	goto loc_827E5894;
loc_827E595C:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3399
	ctx.r5.u64 = ctx.r5.u64 | 3399;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3472
	ctx.r5.u64 = ctx.r5.u64 | 3472;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3474
	ctx.r5.u64 = ctx.r5.u64 | 3474;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x827e5894
	goto loc_827E5894;
loc_827E59A4:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3400
	ctx.r5.u64 = ctx.r5.u64 | 3400;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3492
	ctx.r5.u64 = ctx.r5.u64 | 3492;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3494
	ctx.r5.u64 = ctx.r5.u64 | 3494;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,46
	ctx.r3.s64 = 46;
	// b 0x827e5894
	goto loc_827E5894;
loc_827E59EC:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f0,-124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -124);
	f0.f64 = double(temp.f32);
	// fadds f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 + f0.f64));
loc_827E5A08:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0b168
	sub_82A0B168(ctx, base);
loc_827E5A10:
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// b 0x827e6f98
	goto loc_827E6F98;
loc_827E5A18:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f0,-124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -124);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lfs f0,-116(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -116);
	f0.f64 = double(temp.f32);
loc_827E5A38:
	// fmuls f1,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
	// b 0x827e5a08
	goto loc_827E5A08;
loc_827E5A40:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f0,-124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -124);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lfs f0,-112(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -112);
	f0.f64 = double(temp.f32);
	// b 0x827e5a38
	goto loc_827E5A38;
loc_827E5A64:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f0,-124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -124);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lfs f0,-108(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -108);
	f0.f64 = double(temp.f32);
	// b 0x827e5a38
	goto loc_827E5A38;
loc_827E5A88:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a102f8
	sub_82A102F8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e6fb4
	if (!cr6.eq) goto loc_827E6FB4;
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f13,-124(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -124);
	ctx.f13.f64 = double(temp.f32);
loc_827E5AB0:
	// lfs f0,-104(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -104);
	f0.f64 = double(temp.f32);
	// fmadds f1,f1,f0,f13
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, f0.f64, ctx.f13.f64)));
	// bl 0x82a0b970
	sub_82A0B970(ctx, base);
	// b 0x827e5a10
	goto loc_827E5A10;
loc_827E5AC0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a102f8
	sub_82A102F8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e6fb4
	if (!cr6.eq) goto loc_827E6FB4;
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f13,-96(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -96);
	ctx.f13.f64 = double(temp.f32);
	// b 0x827e5ab0
	goto loc_827E5AB0;
loc_827E5AEC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a102f8
	sub_82A102F8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e6fb4
	if (!cr6.eq) goto loc_827E6FB4;
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f13,-92(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -92);
	ctx.f13.f64 = double(temp.f32);
	// b 0x827e5ab0
	goto loc_827E5AB0;
loc_827E5B18:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a102f8
	sub_82A102F8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827e6fb4
	if (!cr6.eq) goto loc_827E6FB4;
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f13,-88(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -88);
	ctx.f13.f64 = double(temp.f32);
	// b 0x827e5ab0
	goto loc_827E5AB0;
loc_827E5B44:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r27,r11,10100
	r27.s64 = r11.s64 + 10100;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,33
	ctx.r5.s64 = 33;
	// li r3,11
	ctx.r3.s64 = 11;
	// lfs f3,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,-176(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -176);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-84(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -84);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lfs f1,-72(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -72);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f1,-76(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -76);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
loc_827E5BA8:
	// lfs f1,-72(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -72);
	ctx.f1.f64 = double(temp.f32);
	// b 0x827e58bc
	goto loc_827E58BC;
loc_827E5BB0:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r27,r11,10100
	r27.s64 = r11.s64 + 10100;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r3,10
	ctx.r3.s64 = 10;
	// lfs f3,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,-64(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -64);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-176(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -176);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// b 0x827e5ba8
	goto loc_827E5BA8;
loc_827E5BF0:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r27,r11,10100
	r27.s64 = r11.s64 + 10100;
	// lfs f1,-56(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -56);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lfs f1,-160(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -160);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,-52(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -52);
	ctx.f1.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r3,31
	ctx.r3.s64 = 31;
	// lfs f31,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lfs f1,-160(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -160);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// lfs f1,-48(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -48);
	ctx.f1.f64 = double(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// li r3,24
	ctx.r3.s64 = 24;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// b 0x827e58ac
	goto loc_827E58AC;
loc_827E5C88:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3436
	ctx.r5.u64 = ctx.r5.u64 | 3436;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3437
	ctx.r5.u64 = ctx.r5.u64 | 3437;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r27,r11,10100
	r27.s64 = r11.s64 + 10100;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r3,14
	ctx.r3.s64 = 14;
	// lfs f31,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lfs f2,-176(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -176);
	ctx.f2.f64 = double(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lfs f1,-32(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -32);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// lfs f2,-176(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -176);
	ctx.f2.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// li r5,30
	ctx.r5.s64 = 30;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// lfs f1,-32(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -32);
	ctx.f1.f64 = double(temp.f32);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82a73ca8
	sub_82A73CA8(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x827e5d7c
	if (!cr0.gt) goto loc_827E5D7C;
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x827e1308
	sub_827E1308(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f938
	sub_82A0F938(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11bd8
	sub_82A11BD8(ctx, base);
loc_827E5D7C:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
loc_827E5D80:
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x827e6fb4
	goto loc_827E6FB4;
loc_827E5D88:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3436
	ctx.r5.u64 = ctx.r5.u64 | 3436;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3437
	ctx.r5.u64 = ctx.r5.u64 | 3437;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r27,r11,10100
	r27.s64 = r11.s64 + 10100;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r3,14
	ctx.r3.s64 = 14;
	// lfs f31,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lfs f2,-28(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -28);
	ctx.f2.f64 = double(temp.f32);
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lfs f1,-32(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -32);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// lfs f2,-28(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -28);
	ctx.f2.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// li r5,30
	ctx.r5.s64 = 30;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// lfs f1,-32(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -32);
	ctx.f1.f64 = double(temp.f32);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a73ca8
	sub_82A73CA8(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// ble cr6,0x827e5e80
	if (!cr6.gt) goto loc_827E5E80;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x827e1308
	sub_827E1308(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f938
	sub_82A0F938(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11bd8
	sub_82A11BD8(ctx, base);
loc_827E5E80:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// ble cr6,0x827e5eb4
	if (!cr6.gt) goto loc_827E5EB4;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x827e1308
	sub_827E1308(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f938
	sub_82A0F938(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11bd8
	sub_82A11BD8(ctx, base);
loc_827E5EB4:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x827e5ee8
	if (!cr6.gt) goto loc_827E5EE8;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x827e1308
	sub_827E1308(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f938
	sub_82A0F938(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11bd8
	sub_82A11BD8(ctx, base);
loc_827E5EE8:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// b 0x827e5d80
	goto loc_827E5D80;
loc_827E5EF0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82a73ca8
	sub_82A73CA8(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x827e5f38
	if (!cr0.gt) goto loc_827E5F38;
	// addi r11,r1,192
	r11.s64 = ctx.r1.s64 + 192;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x827e1308
	sub_827E1308(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f938
	sub_82A0F938(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11bd8
	sub_82A11BD8(ctx, base);
loc_827E5F38:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f1,-176(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -176);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0b168
	sub_82A0B168(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r7,3456(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// b 0x827e5d80
	goto loc_827E5D80;
loc_827E5F74:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a73ca8
	sub_82A73CA8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// ble cr6,0x827e5fc0
	if (!cr6.gt) goto loc_827E5FC0;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x827e1308
	sub_827E1308(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f938
	sub_82A0F938(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11bd8
	sub_82A11BD8(ctx, base);
loc_827E5FC0:
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// ble cr6,0x827e5ff4
	if (!cr6.gt) goto loc_827E5FF4;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x827e1308
	sub_827E1308(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f938
	sub_82A0F938(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11bd8
	sub_82A11BD8(ctx, base);
loc_827E5FF4:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x827e6028
	if (!cr6.gt) goto loc_827E6028;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x827e1308
	sub_827E1308(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0f938
	sub_82A0F938(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11bd8
	sub_82A11BD8(ctx, base);
loc_827E6028:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f1,-28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -28);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0b168
	sub_82A0B168(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r7,3456(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// b 0x827e5d80
	goto loc_827E5D80;
loc_827E6064:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12010
	sub_82A12010(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// lfs f1,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	ctx.f1.f64 = double(temp.f32);
	// b 0x827e580c
	goto loc_827E580C;
loc_827E607C:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3397
	ctx.r5.u64 = ctx.r5.u64 | 3397;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3452
	ctx.r5.u64 = ctx.r5.u64 | 3452;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3454
	ctx.r5.u64 = ctx.r5.u64 | 3454;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,43
	ctx.r3.s64 = 43;
loc_827E60C0:
	// lis r27,-32253
	r27.s64 = -2113732608;
	// addi r10,r27,10100
	ctx.r10.s64 = r27.s64 + 10100;
	// lfs f1,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f1.f64 = double(temp.f32);
loc_827E60CC:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// lfs f1,10100(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 10100);
	ctx.f1.f64 = double(temp.f32);
	// b 0x827e58bc
	goto loc_827E58BC;
loc_827E60EC:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3397
	ctx.r5.u64 = ctx.r5.u64 | 3397;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3452
	ctx.r5.u64 = ctx.r5.u64 | 3452;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3454
	ctx.r5.u64 = ctx.r5.u64 | 3454;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,43
	ctx.r3.s64 = 43;
loc_827E6130:
	// lis r27,-32253
	r27.s64 = -2113732608;
	// addi r10,r27,10100
	ctx.r10.s64 = r27.s64 + 10100;
	// lfs f1,-160(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -160);
	ctx.f1.f64 = double(temp.f32);
	// b 0x827e60cc
	goto loc_827E60CC;
loc_827E6140:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3396
	ctx.r5.u64 = ctx.r5.u64 | 3396;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3462
	ctx.r5.u64 = ctx.r5.u64 | 3462;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3464
	ctx.r5.u64 = ctx.r5.u64 | 3464;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,42
	ctx.r3.s64 = 42;
	// b 0x827e60c0
	goto loc_827E60C0;
loc_827E6188:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3396
	ctx.r5.u64 = ctx.r5.u64 | 3396;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3462
	ctx.r5.u64 = ctx.r5.u64 | 3462;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3464
	ctx.r5.u64 = ctx.r5.u64 | 3464;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,42
	ctx.r3.s64 = 42;
	// b 0x827e6130
	goto loc_827E6130;
loc_827E61D0:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3399
	ctx.r5.u64 = ctx.r5.u64 | 3399;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3472
	ctx.r5.u64 = ctx.r5.u64 | 3472;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3474
	ctx.r5.u64 = ctx.r5.u64 | 3474;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x827e60c0
	goto loc_827E60C0;
loc_827E6218:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3399
	ctx.r5.u64 = ctx.r5.u64 | 3399;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3472
	ctx.r5.u64 = ctx.r5.u64 | 3472;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3474
	ctx.r5.u64 = ctx.r5.u64 | 3474;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x827e6130
	goto loc_827E6130;
loc_827E6260:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3398
	ctx.r5.u64 = ctx.r5.u64 | 3398;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3482
	ctx.r5.u64 = ctx.r5.u64 | 3482;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3484
	ctx.r5.u64 = ctx.r5.u64 | 3484;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,45
	ctx.r3.s64 = 45;
	// b 0x827e60c0
	goto loc_827E60C0;
loc_827E62A8:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3398
	ctx.r5.u64 = ctx.r5.u64 | 3398;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3482
	ctx.r5.u64 = ctx.r5.u64 | 3482;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3484
	ctx.r5.u64 = ctx.r5.u64 | 3484;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,45
	ctx.r3.s64 = 45;
	// b 0x827e6130
	goto loc_827E6130;
loc_827E62F0:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3400
	ctx.r5.u64 = ctx.r5.u64 | 3400;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3492
	ctx.r5.u64 = ctx.r5.u64 | 3492;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3494
	ctx.r5.u64 = ctx.r5.u64 | 3494;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,46
	ctx.r3.s64 = 46;
	// b 0x827e60c0
	goto loc_827E60C0;
loc_827E6338:
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r5,r5,3400
	ctx.r5.u64 = ctx.r5.u64 | 3400;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3492
	ctx.r5.u64 = ctx.r5.u64 | 3492;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// ori r5,r5,3494
	ctx.r5.u64 = ctx.r5.u64 | 3494;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// li r3,46
	ctx.r3.s64 = 46;
	// b 0x827e6130
	goto loc_827E6130;
loc_827E6380:
	// li r3,3006
	ctx.r3.s64 = 3006;
loc_827E6384:
	// li r4,1
	ctx.r4.s64 = 1;
loc_827E6388:
	// bl 0x82a0cf18
	sub_82A0CF18(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,3456(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r11,r11,10100
	r11.s64 = r11.s64 + 10100;
	// li r3,2
	ctx.r3.s64 = 2;
	// lfs f1,-160(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -160);
	ctx.f1.f64 = double(temp.f32);
	// b 0x827e6fa8
	goto loc_827E6FA8;
loc_827E63A8:
	// li r3,3003
	ctx.r3.s64 = 3003;
	// b 0x827e6384
	goto loc_827E6384;
loc_827E63B0:
	// li r3,3004
	ctx.r3.s64 = 3004;
	// b 0x827e6384
	goto loc_827E6384;
loc_827E63B8:
	// li r3,3005
	ctx.r3.s64 = 3005;
	// b 0x827e6384
	goto loc_827E6384;
loc_827E63C0:
	// li r3,3007
	ctx.r3.s64 = 3007;
	// b 0x827e6384
	goto loc_827E6384;
loc_827E63C8:
	// li r4,1
	ctx.r4.s64 = 1;
loc_827E63CC:
	// li r3,3008
	ctx.r3.s64 = 3008;
	// b 0x827e6388
	goto loc_827E6388;
loc_827E63D4:
	// li r4,1
	ctx.r4.s64 = 1;
loc_827E63D8:
	// li r3,3009
	ctx.r3.s64 = 3009;
	// b 0x827e6388
	goto loc_827E6388;
loc_827E63E0:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x827e63cc
	goto loc_827E63CC;
loc_827E63E8:
	// li r4,1
	ctx.r4.s64 = 1;
loc_827E63EC:
	// li r3,3010
	ctx.r3.s64 = 3010;
	// b 0x827e6388
	goto loc_827E6388;
loc_827E63F4:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x827e63d8
	goto loc_827E63D8;
loc_827E63FC:
	// li r4,1
	ctx.r4.s64 = 1;
loc_827E6400:
	// li r3,3011
	ctx.r3.s64 = 3011;
	// b 0x827e6388
	goto loc_827E6388;
loc_827E6408:
	// li r4,1
	ctx.r4.s64 = 1;
loc_827E640C:
	// li r3,3012
	ctx.r3.s64 = 3012;
	// b 0x827e6388
	goto loc_827E6388;
loc_827E6414:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x827e63cc
	goto loc_827E63CC;
loc_827E641C:
	// li r4,1
	ctx.r4.s64 = 1;
loc_827E6420:
	// li r3,3013
	ctx.r3.s64 = 3013;
	// b 0x827e6388
	goto loc_827E6388;
loc_827E6428:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x827e63ec
	goto loc_827E63EC;
loc_827E6430:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x827e63d8
	goto loc_827E63D8;
loc_827E6438:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x827e6400
	goto loc_827E6400;
loc_827E6440:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x827e640c
	goto loc_827E640C;
loc_827E6448:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x827e6420
	goto loc_827E6420;
loc_827E6450:
	// li r4,10
	ctx.r4.s64 = 10;
	// li r3,3014
	ctx.r3.s64 = 3014;
	// b 0x827e6388
	goto loc_827E6388;
loc_827E645C:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2528
	ctx.r3.s64 = ctx.r1.s64 + 2528;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1824
	ctx.r3.s64 = ctx.r1.s64 + 1824;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,2528
	ctx.r7.s64 = ctx.r1.s64 + 2528;
	// addi r6,r1,1824
	ctx.r6.s64 = ctx.r1.s64 + 1824;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,302
	ctx.r3.s64 = 302;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11812
	ctx.r4.s64 = r11.s64 + 11812;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2592
	ctx.r3.s64 = ctx.r1.s64 + 2592;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,352
	ctx.r5.s64 = ctx.r1.s64 + 352;
	// addi r4,r1,2592
	ctx.r4.s64 = ctx.r1.s64 + 2592;
loc_827E64C4:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a3320
	sub_824A3320(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a596d0
	sub_82A596D0(ctx, base);
	// b 0x827e6fb4
	goto loc_827E6FB4;
loc_827E64E4:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1888
	ctx.r3.s64 = ctx.r1.s64 + 1888;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,416
	ctx.r7.s64 = ctx.r1.s64 + 416;
	// addi r6,r1,1888
	ctx.r6.s64 = ctx.r1.s64 + 1888;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,303
	ctx.r3.s64 = 303;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11736
	ctx.r4.s64 = r11.s64 + 11736;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,480
	ctx.r5.s64 = ctx.r1.s64 + 480;
	// addi r4,r1,2976
	ctx.r4.s64 = ctx.r1.s64 + 2976;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6550:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1952
	ctx.r3.s64 = ctx.r1.s64 + 1952;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,544
	ctx.r7.s64 = ctx.r1.s64 + 544;
	// addi r6,r1,1952
	ctx.r6.s64 = ctx.r1.s64 + 1952;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,304
	ctx.r3.s64 = 304;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11688
	ctx.r4.s64 = r11.s64 + 11688;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2656
	ctx.r3.s64 = ctx.r1.s64 + 2656;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,608
	ctx.r5.s64 = ctx.r1.s64 + 608;
	// addi r4,r1,2656
	ctx.r4.s64 = ctx.r1.s64 + 2656;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E65BC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,2016
	ctx.r3.s64 = ctx.r1.s64 + 2016;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,672
	ctx.r7.s64 = ctx.r1.s64 + 672;
	// addi r6,r1,2016
	ctx.r6.s64 = ctx.r1.s64 + 2016;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,308
	ctx.r3.s64 = 308;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11640
	ctx.r4.s64 = r11.s64 + 11640;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,3168
	ctx.r3.s64 = ctx.r1.s64 + 3168;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,736
	ctx.r5.s64 = ctx.r1.s64 + 736;
	// addi r4,r1,3168
	ctx.r4.s64 = ctx.r1.s64 + 3168;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6628:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,2080
	ctx.r3.s64 = ctx.r1.s64 + 2080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,800
	ctx.r7.s64 = ctx.r1.s64 + 800;
	// addi r6,r1,2080
	ctx.r6.s64 = ctx.r1.s64 + 2080;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,309
	ctx.r3.s64 = 309;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11592
	ctx.r4.s64 = r11.s64 + 11592;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2720
	ctx.r3.s64 = ctx.r1.s64 + 2720;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
	// addi r4,r1,2720
	ctx.r4.s64 = ctx.r1.s64 + 2720;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6694:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,2144
	ctx.r3.s64 = ctx.r1.s64 + 2144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,928
	ctx.r7.s64 = ctx.r1.s64 + 928;
	// addi r6,r1,2144
	ctx.r6.s64 = ctx.r1.s64 + 2144;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,310
	ctx.r3.s64 = 310;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11544
	ctx.r4.s64 = r11.s64 + 11544;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,992
	ctx.r5.s64 = ctx.r1.s64 + 992;
	// addi r4,r1,3040
	ctx.r4.s64 = ctx.r1.s64 + 3040;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6700:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// addi r27,r11,21744
	r27.s64 = r11.s64 + 21744;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,1056
	ctx.r7.s64 = ctx.r1.s64 + 1056;
	// addi r6,r1,2208
	ctx.r6.s64 = ctx.r1.s64 + 2208;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,311
	ctx.r3.s64 = 311;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,11496
	ctx.r4.s64 = r11.s64 + 11496;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r5,r1,1120
	ctx.r5.s64 = ctx.r1.s64 + 1120;
	// addi r4,r1,2784
	ctx.r4.s64 = ctx.r1.s64 + 2784;
	// bl 0x824a3320
	sub_824A3320(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a596d0
	sub_82A596D0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,3006
	ctx.r5.s64 = 3006;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// addi r4,r11,9060
	ctx.r4.s64 = r11.s64 + 9060;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// ori r5,r5,26501
	ctx.r5.u64 = ctx.r5.u64 | 26501;
	// li r3,301
	ctx.r3.s64 = 301;
	// bl 0x824b1238
	sub_824B1238(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2272
	ctx.r3.s64 = ctx.r1.s64 + 2272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// addi r4,r11,11480
	ctx.r4.s64 = r11.s64 + 11480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,2272
	ctx.r6.s64 = ctx.r1.s64 + 2272;
	// li r5,301
	ctx.r5.s64 = 301;
	// addi r4,r1,1248
	ctx.r4.s64 = ctx.r1.s64 + 1248;
loc_827E67F4:
	// li r3,96
	ctx.r3.s64 = 96;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x827e6fac
	goto loc_827E6FAC;
loc_827E6820:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,3296
	ctx.r3.s64 = ctx.r1.s64 + 3296;
	// addi r27,r11,21744
	r27.s64 = r11.s64 + 21744;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,3296
	ctx.r7.s64 = ctx.r1.s64 + 3296;
	// addi r6,r1,1312
	ctx.r6.s64 = ctx.r1.s64 + 1312;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,312
	ctx.r3.s64 = 312;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,11432
	ctx.r4.s64 = r11.s64 + 11432;
	// addi r3,r1,2336
	ctx.r3.s64 = ctx.r1.s64 + 2336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r5,r1,2336
	ctx.r5.s64 = ctx.r1.s64 + 2336;
	// addi r4,r1,1376
	ctx.r4.s64 = ctx.r1.s64 + 1376;
	// bl 0x824a3320
	sub_824A3320(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a596d0
	sub_82A596D0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,3006
	ctx.r5.s64 = 3006;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2848
	ctx.r3.s64 = ctx.r1.s64 + 2848;
	// addi r4,r11,9060
	ctx.r4.s64 = r11.s64 + 9060;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r4,r1,2848
	ctx.r4.s64 = ctx.r1.s64 + 2848;
	// ori r5,r5,26502
	ctx.r5.u64 = ctx.r5.u64 | 26502;
	// li r3,302
	ctx.r3.s64 = 302;
	// bl 0x824b1238
	sub_824B1238(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2400
	ctx.r3.s64 = ctx.r1.s64 + 2400;
	// addi r4,r11,11480
	ctx.r4.s64 = r11.s64 + 11480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,1440
	ctx.r6.s64 = ctx.r1.s64 + 1440;
	// li r5,302
	ctx.r5.s64 = 302;
	// addi r4,r1,2400
	ctx.r4.s64 = ctx.r1.s64 + 2400;
	// b 0x827e67f4
	goto loc_827E67F4;
loc_827E6918:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// addi r27,r11,21744
	r27.s64 = r11.s64 + 21744;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,1504
	ctx.r7.s64 = ctx.r1.s64 + 1504;
	// addi r6,r1,3104
	ctx.r6.s64 = ctx.r1.s64 + 3104;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,313
	ctx.r3.s64 = 313;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,11384
	ctx.r4.s64 = r11.s64 + 11384;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2464
	ctx.r3.s64 = ctx.r1.s64 + 2464;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r5,r1,1568
	ctx.r5.s64 = ctx.r1.s64 + 1568;
	// addi r4,r1,2464
	ctx.r4.s64 = ctx.r1.s64 + 2464;
	// bl 0x824a3320
	sub_824A3320(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a596d0
	sub_82A596D0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,3006
	ctx.r5.s64 = 3006;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// addi r4,r11,9060
	ctx.r4.s64 = r11.s64 + 9060;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// addi r4,r1,1632
	ctx.r4.s64 = ctx.r1.s64 + 1632;
	// ori r5,r5,26503
	ctx.r5.u64 = ctx.r5.u64 | 26503;
	// li r3,303
	ctx.r3.s64 = 303;
	// bl 0x824b1238
	sub_824B1238(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,2912
	ctx.r3.s64 = ctx.r1.s64 + 2912;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// addi r4,r11,11480
	ctx.r4.s64 = r11.s64 + 11480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,2912
	ctx.r6.s64 = ctx.r1.s64 + 2912;
	// li r5,303
	ctx.r5.s64 = 303;
	// addi r4,r1,1696
	ctx.r4.s64 = ctx.r1.s64 + 1696;
	// b 0x827e67f4
	goto loc_827E67F4;
loc_827E6A10:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,256
	ctx.r7.s64 = ctx.r1.s64 + 256;
	// addi r6,r1,1760
	ctx.r6.s64 = ctx.r1.s64 + 1760;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,314
	ctx.r3.s64 = 314;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11336
	ctx.r4.s64 = r11.s64 + 11336;
	// addi r3,r1,3232
	ctx.r3.s64 = ctx.r1.s64 + 3232;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,3232
	ctx.r5.s64 = ctx.r1.s64 + 3232;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6A7C:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,320
	ctx.r7.s64 = ctx.r1.s64 + 320;
	// addi r6,r1,384
	ctx.r6.s64 = ctx.r1.s64 + 384;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,315
	ctx.r3.s64 = 315;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11288
	ctx.r4.s64 = r11.s64 + 11288;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,448
	ctx.r5.s64 = ctx.r1.s64 + 448;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6AE8:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,576
	ctx.r7.s64 = ctx.r1.s64 + 576;
	// addi r6,r1,640
	ctx.r6.s64 = ctx.r1.s64 + 640;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,316
	ctx.r3.s64 = 316;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11240
	ctx.r4.s64 = r11.s64 + 11240;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,704
	ctx.r5.s64 = ctx.r1.s64 + 704;
	// addi r4,r1,768
	ctx.r4.s64 = ctx.r1.s64 + 768;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6B54:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,832
	ctx.r7.s64 = ctx.r1.s64 + 832;
	// addi r6,r1,896
	ctx.r6.s64 = ctx.r1.s64 + 896;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,317
	ctx.r3.s64 = 317;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11192
	ctx.r4.s64 = r11.s64 + 11192;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,960
	ctx.r5.s64 = ctx.r1.s64 + 960;
	// addi r4,r1,1024
	ctx.r4.s64 = ctx.r1.s64 + 1024;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6BC0:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,1088
	ctx.r7.s64 = ctx.r1.s64 + 1088;
	// addi r6,r1,1152
	ctx.r6.s64 = ctx.r1.s64 + 1152;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,318
	ctx.r3.s64 = 318;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11144
	ctx.r4.s64 = r11.s64 + 11144;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1216
	ctx.r5.s64 = ctx.r1.s64 + 1216;
	// addi r4,r1,1280
	ctx.r4.s64 = ctx.r1.s64 + 1280;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6C2C:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,1344
	ctx.r7.s64 = ctx.r1.s64 + 1344;
	// addi r6,r1,1408
	ctx.r6.s64 = ctx.r1.s64 + 1408;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,319
	ctx.r3.s64 = 319;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11096
	ctx.r4.s64 = r11.s64 + 11096;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1472
	ctx.r5.s64 = ctx.r1.s64 + 1472;
	// addi r4,r1,1536
	ctx.r4.s64 = ctx.r1.s64 + 1536;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6C98:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1664
	ctx.r3.s64 = ctx.r1.s64 + 1664;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,1600
	ctx.r7.s64 = ctx.r1.s64 + 1600;
	// addi r6,r1,1664
	ctx.r6.s64 = ctx.r1.s64 + 1664;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,320
	ctx.r3.s64 = 320;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11048
	ctx.r4.s64 = r11.s64 + 11048;
	// addi r3,r1,1728
	ctx.r3.s64 = ctx.r1.s64 + 1728;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1792
	ctx.r3.s64 = ctx.r1.s64 + 1792;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1728
	ctx.r5.s64 = ctx.r1.s64 + 1728;
	// addi r4,r1,1792
	ctx.r4.s64 = ctx.r1.s64 + 1792;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6D04:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1856
	ctx.r3.s64 = ctx.r1.s64 + 1856;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,1856
	ctx.r7.s64 = ctx.r1.s64 + 1856;
	// addi r6,r1,1920
	ctx.r6.s64 = ctx.r1.s64 + 1920;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,321
	ctx.r3.s64 = 321;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,11000
	ctx.r4.s64 = r11.s64 + 11000;
	// addi r3,r1,1984
	ctx.r3.s64 = ctx.r1.s64 + 1984;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2048
	ctx.r3.s64 = ctx.r1.s64 + 2048;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1984
	ctx.r5.s64 = ctx.r1.s64 + 1984;
	// addi r4,r1,2048
	ctx.r4.s64 = ctx.r1.s64 + 2048;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6D70:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2112
	ctx.r3.s64 = ctx.r1.s64 + 2112;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,2176
	ctx.r3.s64 = ctx.r1.s64 + 2176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,2112
	ctx.r7.s64 = ctx.r1.s64 + 2112;
	// addi r6,r1,2176
	ctx.r6.s64 = ctx.r1.s64 + 2176;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,322
	ctx.r3.s64 = 322;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,10952
	ctx.r4.s64 = r11.s64 + 10952;
	// addi r3,r1,2240
	ctx.r3.s64 = ctx.r1.s64 + 2240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2304
	ctx.r3.s64 = ctx.r1.s64 + 2304;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,2240
	ctx.r5.s64 = ctx.r1.s64 + 2240;
	// addi r4,r1,2304
	ctx.r4.s64 = ctx.r1.s64 + 2304;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6DDC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2368
	ctx.r3.s64 = ctx.r1.s64 + 2368;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,2432
	ctx.r3.s64 = ctx.r1.s64 + 2432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,2368
	ctx.r7.s64 = ctx.r1.s64 + 2368;
	// addi r6,r1,2432
	ctx.r6.s64 = ctx.r1.s64 + 2432;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,323
	ctx.r3.s64 = 323;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,10904
	ctx.r4.s64 = r11.s64 + 10904;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2560
	ctx.r3.s64 = ctx.r1.s64 + 2560;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,2496
	ctx.r5.s64 = ctx.r1.s64 + 2496;
	// addi r4,r1,2560
	ctx.r4.s64 = ctx.r1.s64 + 2560;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6E48:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2624
	ctx.r3.s64 = ctx.r1.s64 + 2624;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,2688
	ctx.r3.s64 = ctx.r1.s64 + 2688;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,2624
	ctx.r7.s64 = ctx.r1.s64 + 2624;
	// addi r6,r1,2688
	ctx.r6.s64 = ctx.r1.s64 + 2688;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,324
	ctx.r3.s64 = 324;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,10856
	ctx.r4.s64 = r11.s64 + 10856;
	// addi r3,r1,2752
	ctx.r3.s64 = ctx.r1.s64 + 2752;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,2816
	ctx.r3.s64 = ctx.r1.s64 + 2816;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,2752
	ctx.r5.s64 = ctx.r1.s64 + 2752;
	// addi r4,r1,2816
	ctx.r4.s64 = ctx.r1.s64 + 2816;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6EB4:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,2880
	ctx.r3.s64 = ctx.r1.s64 + 2880;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,2944
	ctx.r3.s64 = ctx.r1.s64 + 2944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,2880
	ctx.r7.s64 = ctx.r1.s64 + 2880;
	// addi r6,r1,2944
	ctx.r6.s64 = ctx.r1.s64 + 2944;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,325
	ctx.r3.s64 = 325;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,10808
	ctx.r4.s64 = r11.s64 + 10808;
	// addi r3,r1,3008
	ctx.r3.s64 = ctx.r1.s64 + 3008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,3008
	ctx.r5.s64 = ctx.r1.s64 + 3008;
	// addi r4,r1,3072
	ctx.r4.s64 = ctx.r1.s64 + 3072;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6F20:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,3136
	ctx.r3.s64 = ctx.r1.s64 + 3136;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,3200
	ctx.r3.s64 = ctx.r1.s64 + 3200;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,3456(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
	// addi r7,r1,3136
	ctx.r7.s64 = ctx.r1.s64 + 3136;
	// addi r6,r1,3200
	ctx.r6.s64 = ctx.r1.s64 + 3200;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,326
	ctx.r3.s64 = 326;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,10760
	ctx.r4.s64 = r11.s64 + 10760;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,3328
	ctx.r3.s64 = ctx.r1.s64 + 3328;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,3264
	ctx.r5.s64 = ctx.r1.s64 + 3264;
	// addi r4,r1,3328
	ctx.r4.s64 = ctx.r1.s64 + 3328;
	// b 0x827e64c4
	goto loc_827E64C4;
loc_827E6F8C:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0bf80
	sub_82A0BF80(ctx, base);
loc_827E6F94:
	// lwz r7,3456(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 3456);
loc_827E6F98:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
loc_827E6FA8:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
loc_827E6FAC:
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_827E6FB4:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a45838
	sub_82A45838(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a3a1f8
	sub_82A3A1F8(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,3440
	ctx.r1.s64 = ctx.r1.s64 + 3440;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_829AEA48) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r29,0
	r29.s64 = 0;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x829aeac0
	if (!cr6.eq) goto loc_829AEAC0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// b 0x829aeb1c
	goto loc_829AEB1C;
loc_829AEAC0:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// bne cr6,0x829aeb1c
	if (!cr6.eq) goto loc_829AEB1C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,14608
	ctx.r4.s64 = r11.s64 + 14608;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x829aeb1c
	if (!cr6.eq) goto loc_829AEB1C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x829aeb1c
	if (cr6.eq) goto loc_829AEB1C;
	// li r29,1
	r29.s64 = 1;
loc_829AEB1C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_829BD938) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r27,0
	r27.s64 = 0;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r30,27
	cr6.compare<int32_t>(r30.s32, 27, xer);
	// bne cr6,0x829bdbac
	if (!cr6.eq) goto loc_829BDBAC;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(r31.u32, 1, xer);
	// blt cr6,0x829bdab8
	if (cr6.lt) goto loc_829BDAB8;
	// beq cr6,0x829bdaac
	if (cr6.eq) goto loc_829BDAAC;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, xer);
	// blt cr6,0x829bda40
	if (cr6.lt) goto loc_829BDA40;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(r31.u32, 5, xer);
	// bne cr6,0x829bdc2c
	if (!cr6.eq) goto loc_829BDC2C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r31,r11,10504
	r31.s64 = r11.s64 + 10504;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x829bdc2c
	if (cr6.eq) goto loc_829BDC2C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x829bdc2c
	if (!cr6.eq) goto loc_829BDC2C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
loc_829BDA30:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x829bdc2c
	goto loc_829BDC2C;
loc_829BDA40:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r31,r11,10504
	r31.s64 = r11.s64 + 10504;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x829bdc2c
	if (cr6.eq) goto loc_829BDC2C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x829bdc2c
	if (!cr6.eq) goto loc_829BDC2C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// b 0x829bda30
	goto loc_829BDA30;
loc_829BDAAC:
	// li r3,265
	ctx.r3.s64 = 265;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x829bdc2c
	goto loc_829BDC2C;
loc_829BDAB8:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r30,r11,11016
	r30.s64 = r11.s64 + 11016;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r31,r11,10504
	r31.s64 = r11.s64 + 10504;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// beq cr6,0x829bdb54
	if (cr6.eq) goto loc_829BDB54;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x829bdb54
	if (!cr6.eq) goto loc_829BDB54;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829BDB54:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x829bdb7c
	if (!cr6.eq) goto loc_829BDB7C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829BDB7C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,14536
	ctx.r4.s64 = r11.s64 + 14536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r3,7
	ctx.r3.s64 = 7;
	// bl 0x82a74040
	sub_82A74040(ctx, base);
	// b 0x829bdc2c
	goto loc_829BDC2C;
loc_829BDBAC:
	// cmpwi cr6,r31,256
	cr6.compare<int32_t>(r31.s32, 256, xer);
	// bne cr6,0x829bdc2c
	if (!cr6.eq) goto loc_829BDC2C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x829bdc2c
	if (cr6.eq) goto loc_829BDC2C;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x829bdc2c
	if (!cr6.eq) goto loc_829BDC2C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x829bdc2c
	if (!cr6.eq) goto loc_829BDC2C;
	// li r27,1
	r27.s64 = 1;
loc_829BDC2C:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a2a6f0
	sub_82A2A6F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_829F0B08) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r29,27
	cr6.compare<int32_t>(r29.s32, 27, xer);
	// bne cr6,0x829f0bf0
	if (!cr6.eq) goto loc_829F0BF0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// blt cr6,0x829f0ba0
	if (cr6.lt) goto loc_829F0BA0;
	// bne cr6,0x829f0bf0
	if (!cr6.eq) goto loc_829F0BF0;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,4152
	ctx.r4.s64 = r11.s64 + 4152;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x829f0be4
	goto loc_829F0BE4;
loc_829F0BA0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-15844
	ctx.r4.s64 = r11.s64 + -15844;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,4152
	ctx.r4.s64 = r11.s64 + 4152;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_829F0BE4:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829F0BF0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_829FC7F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-1584(r1)
	ea = -1584 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// li r26,0
	r26.s64 = 0;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,14180
	ctx.r4.s64 = r11.s64 + 14180;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x829fca08
	if (!cr6.eq) goto loc_829FCA08;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// beq cr6,0x829fc9f8
	if (cr6.eq) goto loc_829FC9F8;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(r31.s32, 5, xer);
	// beq cr6,0x829fc9a4
	if (cr6.eq) goto loc_829FC9A4;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(r31.s32, 6, xer);
	// beq cr6,0x829fc944
	if (cr6.eq) goto loc_829FC944;
	// cmpwi cr6,r31,7
	cr6.compare<int32_t>(r31.s32, 7, xer);
	// beq cr6,0x829fc8f0
	if (cr6.eq) goto loc_829FC8F0;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// bne cr6,0x829fd084
	if (!cr6.eq) goto loc_829FD084;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-8824
	ctx.r4.s64 = r11.s64 + -8824;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x829fd084
	goto loc_829FD084;
loc_829FC8F0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,12272
	ctx.r4.s64 = r11.s64 + 12272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,261
	ctx.r4.s64 = 261;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fd084
	if (!cr6.eq) goto loc_829FD084;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,22796
	ctx.r4.s64 = r11.s64 + 22796;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,272
	ctx.r6.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// b 0x829fc994
	goto loc_829FC994;
loc_829FC944:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,12272
	ctx.r4.s64 = r11.s64 + 12272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fd084
	if (!cr6.eq) goto loc_829FD084;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,22760
	ctx.r4.s64 = r11.s64 + 22760;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
loc_829FC994:
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// b 0x829fd084
	goto loc_829FD084;
loc_829FC9A4:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,12272
	ctx.r4.s64 = r11.s64 + 12272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fd084
	if (!cr6.eq) goto loc_829FD084;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,22712
	ctx.r4.s64 = r11.s64 + 22712;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,304
	ctx.r6.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// b 0x829fc994
	goto loc_829FC994;
loc_829FC9F8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// b 0x829fd084
	goto loc_829FD084;
loc_829FCA08:
	// addi r11,r31,-256
	r11.s64 = r31.s64 + -256;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bgt cr6,0x829fd084
	if (cr6.gt) goto loc_829FD084;
	// mtctr r11
	ctr.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x829fcd98
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829FCD98;
	// bdzf 4*cr6+eq,0x829fcb84
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829FCB84;
	// bdzf 4*cr6+eq,0x829fccc8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829FCCC8;
	// bdzf 4*cr6+eq,0x829fcd08
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829FCD08;
	// bdzf 4*cr6+eq,0x829fccf0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829FCCF0;
	// bdzf 4*cr6+eq,0x829fcd20
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829FCD20;
	// bdzf 4*cr6+eq,0x829fce34
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_829FCE34;
	// bne cr6,0x829fcf5c
	if (!cr6.eq) goto loc_829FCF5C;
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,22676
	r30.s64 = r11.s64 + 22676;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r28,r11,12272
	r28.s64 = r11.s64 + 12272;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcad0
	if (!cr6.eq) goto loc_829FCAD0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCAD0:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcb14
	if (!cr6.eq) goto loc_829FCB14;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCB14:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,261
	ctx.r4.s64 = 261;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcb58
	if (!cr6.eq) goto loc_829FCB58;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCB58:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
loc_829FCB78:
	// bne cr6,0x829fd084
	if (!cr6.eq) goto loc_829FD084;
loc_829FCB7C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// b 0x829fd07c
	goto loc_829FD07C;
loc_829FCB84:
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,22676
	r30.s64 = r11.s64 + 22676;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,816
	ctx.r4.s64 = ctx.r1.s64 + 816;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r28,r11,12272
	r28.s64 = r11.s64 + 12272;
	// addi r3,r1,1456
	ctx.r3.s64 = ctx.r1.s64 + 1456;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,1456
	ctx.r3.s64 = ctx.r1.s64 + 1456;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcc18
	if (!cr6.eq) goto loc_829FCC18;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCC18:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcc5c
	if (!cr6.eq) goto loc_829FCC5C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCC5C:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,261
	ctx.r4.s64 = 261;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcca0
	if (!cr6.eq) goto loc_829FCCA0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCCA0:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// blt cr6,0x829fd084
	if (cr6.lt) goto loc_829FD084;
	// b 0x829fcb7c
	goto loc_829FCB7C;
loc_829FCCC8:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,12232
	ctx.r4.s64 = r11.s64 + 12232;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
loc_829FCCDC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824aa200
	sub_824AA200(ctx, base);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
loc_829FCCE8:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// b 0x829fd07c
	goto loc_829FD07C;
loc_829FCCF0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// addi r4,r11,12196
	ctx.r4.s64 = r11.s64 + 12196;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1392
	ctx.r4.s64 = ctx.r1.s64 + 1392;
	// b 0x829fccdc
	goto loc_829FCCDC;
loc_829FCD08:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,12340
	ctx.r4.s64 = r11.s64 + 12340;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,752
	ctx.r4.s64 = ctx.r1.s64 + 752;
	// b 0x829fccdc
	goto loc_829FCCDC;
loc_829FCD20:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// addi r30,r11,12272
	r30.s64 = r11.s64 + 12272;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x829fd084
	if (!cr6.eq) goto loc_829FD084;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// bne cr6,0x829fd084
	if (!cr6.eq) goto loc_829FD084;
	// b 0x829fcce8
	goto loc_829FCCE8;
loc_829FCD98:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// addi r29,r11,12272
	r29.s64 = r11.s64 + 12272;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// beq cr6,0x829fcb7c
	if (cr6.eq) goto loc_829FCB7C;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// beq cr6,0x829fcb7c
	if (cr6.eq) goto loc_829FCB7C;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// b 0x829fcb78
	goto loc_829FCB78;
loc_829FCE34:
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,22676
	r30.s64 = r11.s64 + 22676;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r28,r11,12272
	r28.s64 = r11.s64 + 12272;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcec8
	if (!cr6.eq) goto loc_829FCEC8;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCEC8:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcf0c
	if (!cr6.eq) goto loc_829FCF0C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,784
	ctx.r4.s64 = ctx.r1.s64 + 784;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCF0C:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,261
	ctx.r4.s64 = 261;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcf50
	if (!cr6.eq) goto loc_829FCF50;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,912
	ctx.r4.s64 = ctx.r1.s64 + 912;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCF50:
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// blt cr6,0x829fd084
	if (cr6.lt) goto loc_829FD084;
	// b 0x829fd080
	goto loc_829FD080;
loc_829FCF5C:
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,22676
	r30.s64 = r11.s64 + 22676;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,976
	ctx.r4.s64 = ctx.r1.s64 + 976;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1040
	ctx.r4.s64 = ctx.r1.s64 + 1040;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r28,r11,12272
	r28.s64 = r11.s64 + 12272;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,259
	ctx.r4.s64 = 259;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fcff0
	if (!cr6.eq) goto loc_829FCFF0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,1168
	ctx.r4.s64 = ctx.r1.s64 + 1168;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FCFF0:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,260
	ctx.r4.s64 = 260;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fd034
	if (!cr6.eq) goto loc_829FD034;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1296
	ctx.r3.s64 = ctx.r1.s64 + 1296;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,1296
	ctx.r4.s64 = ctx.r1.s64 + 1296;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FD034:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,261
	ctx.r4.s64 = 261;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829fd078
	if (!cr6.eq) goto loc_829FD078;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1424
	ctx.r3.s64 = ctx.r1.s64 + 1424;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,1424
	ctx.r4.s64 = ctx.r1.s64 + 1424;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_829FD078:
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
loc_829FD07C:
	// bne cr6,0x829fd084
	if (!cr6.eq) goto loc_829FD084;
loc_829FD080:
	// li r26,1
	r26.s64 = 1;
loc_829FD084:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a2a6f0
	sub_82A2A6F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,1584
	ctx.r1.s64 = ctx.r1.s64 + 1584;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82A665C0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// mr r24,r8
	r24.u64 = ctx.r8.u64;
	// mr r28,r9
	r28.u64 = ctx.r9.u64;
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// bl 0x82a1b2d8
	sub_82A1B2D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a66624
	if (!cr0.eq) goto loc_82A66624;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1b2d8
	sub_82A1B2D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a66624
	if (!cr0.eq) goto loc_82A66624;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a1b2d8
	sub_82A1B2D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r25,0
	r25.s64 = 0;
	// beq 0x82a66628
	if (cr0.eq) goto loc_82A66628;
loc_82A66624:
	// li r25,1
	r25.s64 = 1;
loc_82A66628:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a1b2d8
	sub_82A1B2D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a66668
	if (!cr0.eq) goto loc_82A66668;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82a1b2d8
	sub_82A1B2D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a66668
	if (!cr0.eq) goto loc_82A66668;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82a1b2d8
	sub_82A1B2D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r27,0
	r27.s64 = 0;
	// beq 0x82a6666c
	if (cr0.eq) goto loc_82A6666C;
loc_82A66668:
	// li r27,1
	r27.s64 = 1;
loc_82A6666C:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r29,r11,-16980
	r29.s64 = r11.s64 + -16980;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-16944
	ctx.r4.s64 = r11.s64 + -16944;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824b1e10
	sub_824B1E10(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236c6f8
	sub_8236C6F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11868
	sub_82A11868(ctx, base);
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// beq cr6,0x82a66898
	if (cr6.eq) goto loc_82A66898;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82a66944
	if (cr6.eq) goto loc_82A66944;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5938
	sub_824A5938(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5938
	sub_824A5938(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r30,r11,2536
	r30.s64 = r11.s64 + 2536;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a667c4
	if (!cr0.eq) goto loc_82A667C4;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// li r5,1118
	ctx.r5.s64 = 1118;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b18d0
	sub_824B18D0(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r27,9044(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824b1738
	sub_824B1738(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b0f10
	sub_824B0F10(ctx, base);
loc_82A667C4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// addi r4,r28,-1
	ctx.r4.s64 = r28.s64 + -1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// beq cr6,0x82a66830
	if (cr6.eq) goto loc_82A66830;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a24c80
	sub_82A24C80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a66850
	if (cr0.eq) goto loc_82A66850;
loc_82A66830:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,25572
	ctx.r4.s64 = r11.s64 + 25572;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_82A66850:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r31,r11,-17048
	r31.s64 = r11.s64 + -17048;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a66aac
	if (!cr0.eq) goto loc_82A66AAC;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82a66a78
	goto loc_82A66A78;
loc_82A66898:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x82a66944
	if (!cr6.eq) goto loc_82A66944;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r29,r11,25572
	r29.s64 = r11.s64 + 25572;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a668fc
	if (!cr0.eq) goto loc_82A668FC;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5938
	sub_824A5938(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5938
	sub_824A5938(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_82A668FC:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,2536
	ctx.r4.s64 = r11.s64 + 2536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a66aac
	if (cr0.eq) goto loc_82A66AAC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a66aac
	if (!cr0.eq) goto loc_82A66AAC;
	// b 0x82a66a28
	goto loc_82A66A28;
loc_82A66944:
	// li r3,10
	ctx.r3.s64 = 10;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f1,32524(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 32524);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r28,r11,25572
	r28.s64 = r11.s64 + 25572;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a669e4
	if (!cr0.eq) goto loc_82A669E4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1738
	sub_824B1738(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b0f10
	sub_824B0F10(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5938
	sub_824A5938(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5938
	sub_824A5938(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_82A669E4:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,2536
	ctx.r4.s64 = r11.s64 + 2536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a66a34
	if (cr0.eq) goto loc_82A66A34;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a66a34
	if (!cr0.eq) goto loc_82A66A34;
loc_82A66A28:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a65a58
	sub_82A65A58(ctx, base);
	// b 0x82a66aac
	goto loc_82A66AAC;
loc_82A66A34:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r31,r11,-17048
	r31.s64 = r11.s64 + -17048;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a66aac
	if (!cr0.eq) goto loc_82A66AAC;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82A66A78:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-17108
	ctx.r4.s64 = r11.s64 + -17108;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
loc_82A66AAC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82A9C798) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r19{};
	PPCRegister r20{};
	PPCRegister r21{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef4
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// mr r25,r8
	r25.u64 = ctx.r8.u64;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// mr r19,r10
	r19.u64 = ctx.r10.u64;
	// bl 0x82aa9ba8
	sub_82AA9BA8(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// blt cr6,0x82a9c7ec
	if (cr6.lt) goto loc_82A9C7EC;
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// blt cr6,0x82a9c7f0
	if (cr6.lt) goto loc_82A9C7F0;
loc_82A9C7EC:
	// bl 0x82aa9c70
	sub_82AA9C70(ctx, base);
loc_82A9C7F0:
	// lis r11,-8083
	r11.s64 = -529727488;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// ori r28,r11,29539
	r28.u64 = r11.u64 | 29539;
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, r28.u32, xer);
	// bne cr6,0x82a9c9fc
	if (!cr6.eq) goto loc_82A9C9FC;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lis r10,6547
	ctx.r10.s64 = 429064192;
	// lis r9,6547
	ctx.r9.s64 = 429064192;
	// lis r8,6547
	ctx.r8.s64 = 429064192;
	// ori r31,r10,1312
	r31.u64 = ctx.r10.u64 | 1312;
	// ori r29,r9,1313
	r29.u64 = ctx.r9.u64 | 1313;
	// ori r27,r8,1314
	r27.u64 = ctx.r8.u64 | 1314;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x82a9c8cc
	if (!cr6.eq) goto loc_82A9C8CC;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// beq cr6,0x82a9c844
	if (cr6.eq) goto loc_82A9C844;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x82a9c844
	if (cr6.eq) goto loc_82A9C844;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x82a9c8cc
	if (!cr6.eq) goto loc_82A9C8CC;
loc_82A9C844:
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a9c8cc
	if (!cr6.eq) goto loc_82A9C8CC;
	// bl 0x82a9f010
	sub_82A9F010(ctx, base);
	// lwz r11,124(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82a9c9f4
	if (cr6.eq) goto loc_82A9C9F4;
	// bl 0x82a9f010
	sub_82A9F010(ctx, base);
	// lwz r30,124(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// bl 0x82a9f010
	sub_82A9F010(ctx, base);
	// lwz r20,128(r3)
	r20.u64 = REX_LOAD_U32(ctx.r3.u32 + 128);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82aaabc0
	sub_82AAABC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a9c888
	if (!cr0.eq) goto loc_82A9C888;
	// bl 0x82aa9c70
	sub_82AA9C70(ctx, base);
loc_82A9C888:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x82a9c9fc
	if (!cr6.eq) goto loc_82A9C9FC;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x82a9c8cc
	if (!cr6.eq) goto loc_82A9C8CC;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// beq cr6,0x82a9c8bc
	if (cr6.eq) goto loc_82A9C8BC;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x82a9c8bc
	if (cr6.eq) goto loc_82A9C8BC;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x82a9c8cc
	if (!cr6.eq) goto loc_82A9C8CC;
loc_82A9C8BC:
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a9c8cc
	if (!cr6.eq) goto loc_82A9C8CC;
	// bl 0x82aa9c70
	sub_82AA9C70(ctx, base);
loc_82A9C8CC:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x82a9c9fc
	if (!cr6.eq) goto loc_82A9C9FC;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x82a9c9fc
	if (!cr6.eq) goto loc_82A9C9FC;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// beq cr6,0x82a9c900
	if (cr6.eq) goto loc_82A9C900;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x82a9c900
	if (cr6.eq) goto loc_82A9C900;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x82a9c9fc
	if (!cr6.eq) goto loc_82A9C9FC;
loc_82A9C900:
	// lwz r11,12(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82a9c9f4
	if (!cr6.gt) goto loc_82A9C9F4;
	// mr r8,r22
	ctx.r8.u64 = r22.u64;
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82a9a5b8
	sub_82A9A5B8(ctx, base);
	// lwz r25,96(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82a9c9e8
	goto loc_82A9C9E8;
loc_82A9C934:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpw cr6,r11,r21
	cr6.compare<int32_t>(r11.s32, r21.s32, xer);
	// bgt cr6,0x82a9c9dc
	if (cr6.gt) goto loc_82A9C9DC;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpw cr6,r21,r11
	cr6.compare<int32_t>(r21.s32, r11.s32, xer);
	// bgt cr6,0x82a9c9dc
	if (cr6.gt) goto loc_82A9C9DC;
	// lwz r26,12(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r7,16(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// ble cr6,0x82a9c9dc
	if (!cr6.gt) goto loc_82A9C9DC;
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r27,r11,4
	r27.s64 = r11.s64 + 4;
	// lwz r28,0(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82A9C96C:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r29,r28
	r29.u64 = r28.u64;
	// cmpwi r28,0
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// ble 0x82a9c9a0
	if (!cr0.gt) goto loc_82A9C9A0;
	// lwz r5,28(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 28);
loc_82A9C980:
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
	// lwz r4,0(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82a9bc58
	sub_82A9BC58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a9c9b0
	if (!cr0.eq) goto loc_82A9C9B0;
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// bgt 0x82a9c980
	if (cr0.gt) goto loc_82A9C980;
loc_82A9C9A0:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// addi r7,r7,16
	ctx.r7.s64 = ctx.r7.s64 + 16;
	// bgt 0x82a9c96c
	if (cr0.gt) goto loc_82A9C96C;
	// b 0x82a9c9dc
	goto loc_82A9C9DC;
loc_82A9C9B0:
	// mr r9,r4
	ctx.r9.u64 = ctx.r4.u64;
	// stw r19,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r19.u32);
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a9c4f0
	sub_82A9C4F0(ctx, base);
	// lwz r25,96(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
loc_82A9C9DC:
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r31,r31,20
	r31.s64 = r31.s64 + 20;
	// stw r25,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r25.u32);
loc_82A9C9E8:
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// blt cr6,0x82a9c934
	if (cr6.lt) goto loc_82A9C934;
loc_82A9C9F4:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f44
	return;
loc_82A9C9FC:
	// lwz r11,12(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82a9c9f4
	if (!cr6.gt) goto loc_82A9C9F4;
	// clrlwi. r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a9ca38
	if (!cr0.eq) goto loc_82A9CA38;
	// mr r10,r19
	ctx.r10.u64 = r19.u64;
	// mr r9,r26
	ctx.r9.u64 = r26.u64;
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a9c638
	sub_82A9C638(ctx, base);
	// b 0x82a9c9f4
	goto loc_82A9C9F4;
loc_82A9CA38:
	// bl 0x82aa9c10
	sub_82AA9C10(ctx, base);
}

DEFINE_REX_FUNC(sub_82AC3AA8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// addi r31,r1,-160
	r31.s64 = ctx.r1.s64 + -160;
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,56(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ac3b0c
	if (!cr6.eq) goto loc_82AC3B0C;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r11,-17160
	ctx.r3.s64 = r11.s64 + -17160;
	// bl 0x82aeebc0
	sub_82AEEBC0(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r4,56(r30)
	REX_STORE_U32(r30.u32 + 56, ctx.r4.u32);
	// bne 0x82ac3af0
	if (!cr0.eq) goto loc_82AC3AF0;
	// li r3,43
	ctx.r3.s64 = 43;
	// b 0x82ac3bf0
	goto loc_82AC3BF0;
loc_82AC3AF0:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac3bf0
	if (!cr0.eq) goto loc_82AC3BF0;
loc_82AC3B0C:
	// lwz r3,56(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 56);
	// li r25,0
	r25.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ac3b28
	if (cr6.eq) goto loc_82AC3B28;
	// bl 0x82aee868
	sub_82AEE868(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x82ac3b2c
	goto loc_82AC3B2C;
loc_82AC3B28:
	// mr r29,r25
	r29.u64 = r25.u64;
loc_82AC3B2C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82aee868
	sub_82AEE868(ctx, base);
	// add r11,r3,r29
	r11.u64 = ctx.r3.u64 + r29.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// neg r11,r11
	r11.s64 = static_cast<int64_t>(-r11.u64);
	// rlwinm r12,r11,0,0,27
	r12.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r11,0(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// lwz r4,56(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 56);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stwux r11,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r1.u32 = ea;
	// addi r27,r1,80
	r27.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x82ac3b70
	if (cr6.eq) goto loc_82AC3B70;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82AC3B70:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// add r3,r27,r29
	ctx.r3.u64 = r27.u64 + r29.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// add r11,r27,r28
	r11.u64 = r27.u64 + r28.u64;
	// stbx r25,r11,r29
	REX_STORE_U8(r11.u32 + r29.u32, r25.u8);
	// stb r25,0(r24)
	REX_STORE_U8(r24.u32 + 0, r25.u8);
	// lwz r11,152(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 152);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ac3ba0
	if (!cr6.eq) goto loc_82AC3BA0;
	// li r3,31
	ctx.r3.s64 = 31;
	// b 0x82ac3bf0
	goto loc_82AC3BF0;
loc_82AC3BA0:
	// lwz r11,52(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ac3bb4
	if (cr6.eq) goto loc_82AC3BB4;
	// li r3,19
	ctx.r3.s64 = 19;
	// b 0x82ac3bf0
	goto loc_82AC3BF0;
loc_82AC3BB4:
	// li r11,1
	r11.s64 = 1;
	// stb r11,0(r24)
	REX_STORE_U8(r24.u32 + 0, r11.u8);
	// lwz r3,56(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 56);
	// bl 0x82ac1060
	sub_82AC1060(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac3bf0
	if (!cr0.eq) goto loc_82AC3BF0;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r4,r11,-19332
	ctx.r4.s64 = r11.s64 + -19332;
	// bl 0x82a986e0
	sub_82A986E0(ctx, base);
	// addic r10,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// li r11,19
	r11.s64 = 19;
	// stw r3,52(r30)
	REX_STORE_U32(r30.u32 + 52, ctx.r3.u32);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & r11.u64;
loc_82AC3BF0:
	// addi r1,r31,160
	ctx.r1.s64 = r31.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82AD5BD8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// stw r4,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r4.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-15524
	r11.s64 = r11.s64 + -15524;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq cr6,0x82ad5c1c
	if (cr6.eq) goto loc_82AD5C1C;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
loc_82AD5C1C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AD6980) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,28(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AD7568) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// li r28,0
	r28.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r28
	r29.u64 = r28.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82ad75b0
	if (!cr6.gt) goto loc_82AD75B0;
	// mr r30,r28
	r30.u64 = r28.u64;
loc_82AD7590:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// bl 0x82ad65a8
	sub_82AD65A8(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,56
	r30.s64 = r30.s64 + 56;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82ad7590
	if (cr6.lt) goto loc_82AD7590;
loc_82AD75B0:
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r29,-31966
	r29.s64 = -2094923776;
	// addi r30,r11,-15188
	r30.s64 = r11.s64 + -15188;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ad75e0
	if (cr6.eq) goto loc_82AD75E0;
	// lwz r11,-7812(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + -7812);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1312
	ctx.r6.s64 = 1312;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82AD75E0:
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ad7614
	if (cr6.eq) goto loc_82AD7614;
	// bl 0x82ad3b70
	sub_82AD3B70(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad7624
	if (!cr0.eq) goto loc_82AD7624;
	// lwz r11,-7812(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + -7812);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r6,1317
	ctx.r6.s64 = 1317;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82AD7614:
	// stw r28,16(r31)
	REX_STORE_U32(r31.u32 + 16, r28.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r28,24(r31)
	REX_STORE_U32(r31.u32 + 24, r28.u32);
	// stw r28,20(r31)
	REX_STORE_U32(r31.u32 + 20, r28.u32);
loc_82AD7624:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AE61A8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r9,12(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82ae61dc
	if (cr6.eq) goto loc_82AE61DC;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
loc_82AE61BC:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x82ae61dc
	if (cr6.eq) goto loc_82AE61DC;
	// lwz r8,12(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x82ae61bc
	if (cr6.lt) goto loc_82AE61BC;
loc_82AE61DC:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// rlwinm r9,r11,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
loc_82AE61F8:
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82ae61f8
	if (cr6.lt) goto loc_82AE61F8;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AEC218) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x82b22fd0
	sub_82B22FD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aec27c
	if (!cr6.eq) goto loc_82AEC27C;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,212(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82aec264
	if (cr6.eq) goto loc_82AEC264;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, xer);
	// beq cr6,0x82aec264
	if (cr6.eq) goto loc_82AEC264;
	// li r3,55
	ctx.r3.s64 = 55;
	// b 0x82aec27c
	goto loc_82AEC27C;
loc_82AEC264:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82AEC27C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AEF150) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r21{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stwu r1,-432(r1)
	ea = -432 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,328(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 328);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r21,r8
	r21.u64 = ctx.r8.u64;
	// addi r22,r3,328
	r22.s64 = ctx.r3.s64 + 328;
	// li r28,0
	r28.s64 = 0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82aef1a0
	if (!cr6.eq) goto loc_82AEF1A0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82afa5b8
	sub_82AFA5B8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aef304
	if (!cr6.eq) goto loc_82AEF304;
loc_82AEF1A0:
	// lwz r3,0(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 0);
	// bl 0x82afa6e0
	sub_82AFA6E0(ctx, base);
	// lbz r11,8(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82aef1b8
	if (!cr6.eq) goto loc_82AEF1B8;
	// addi r30,r23,16
	r30.s64 = r23.s64 + 16;
loc_82AEF1B8:
	// lwz r10,312(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 312);
	// lis r26,-31966
	r26.s64 = -2094923776;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82aef1ec
	if (cr6.eq) goto loc_82AEF1EC;
	// lwz r11,-7812(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + -7812);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// and r27,r11,r27
	r27.u64 = r11.u64 & r27.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82aef2ac
	goto loc_82AEF2AC;
loc_82AEF1EC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82aef208
	if (!cr6.eq) goto loc_82AEF208;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,324(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 324);
	// bl 0x82b0cce0
	sub_82B0CCE0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82aef2ac
	goto loc_82AEF2AC;
loc_82AEF208:
	// lwz r11,332(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 332);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,16(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 16);
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
	// lwz r4,308(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 308);
	// twllei r11,0
	if (r11.s32 == 0 || r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// addi r9,r10,-1
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r28,r9,r11
	r28.u64 = uint32_t((r11.s32 && !(ctx.r9.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r9.s32 / r11.s32 : 0);
	// addi r8,r10,-1
	ctx.r8.s64 = ctx.r10.s64 + -1;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// andc r7,r11,r8
	ctx.r7.u64 = r11.u64 & ~ctx.r8.u64;
	// twlgei r7,-1
	if (ctx.r7.s32 == -1 || ctx.r7.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// bl 0x82aeeee0
	sub_82AEEEE0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82aef2b4
	if (cr6.lt) goto loc_82AEF2B4;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82aeefa8
	sub_82AEEFA8(ctx, base);
	// lbz r11,8(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82aef298
	if (cr6.eq) goto loc_82AEF298;
	// lwz r11,-7812(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + -7812);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r10,-13200
	ctx.r5.s64 = ctx.r10.s64 + -13200;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,674
	ctx.r6.s64 = 674;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef150
	sub_82AEF150(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82aef2a8
	goto loc_82AEF2A8;
loc_82AEF298:
	// lwz r11,332(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 332);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mullw r11,r11,r29
	r11.s64 = int64_t(r11.s32) * int64_t(r29.s32);
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
loc_82AEF2A8:
	// stw r29,8(r30)
	REX_STORE_U32(r30.u32 + 8, r29.u32);
loc_82AEF2AC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82aef310
	if (!cr6.eq) goto loc_82AEF310;
loc_82AEF2B4:
	// lwz r3,0(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 0);
	// bl 0x82afa720
	sub_82AFA720(ctx, base);
	// lwz r11,-7812(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + -7812);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82aef304
	if (cr6.eq) goto loc_82AEF304;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// addi r4,r11,-13208
	ctx.r4.s64 = r11.s64 + -13208;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// lwz r11,-7812(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + -7812);
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82AEF304:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a90f4c
	return;
loc_82AEF310:
	// stw r23,0(r30)
	REX_STORE_U32(r30.u32 + 0, r23.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r28,4(r30)
	REX_STORE_U32(r30.u32 + 4, r28.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82aeedd0
	sub_82AEEDD0(ctx, base);
	// rlwinm r11,r27,0,9,9
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0x400000;
	// stw r3,12(r30)
	REX_STORE_U32(r30.u32 + 12, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// beq cr6,0x82aef358
	if (cr6.eq) goto loc_82AEF358;
	// lwz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r9,292(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 292);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,296(r31)
	REX_STORE_U32(r31.u32 + 296, r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x82aef394
	if (!cr6.gt) goto loc_82AEF394;
	// stw r11,292(r31)
	REX_STORE_U32(r31.u32 + 292, r11.u32);
	// b 0x82aef394
	goto loc_82AEF394;
loc_82AEF358:
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// addi r9,r11,7
	ctx.r9.s64 = r11.s64 + 7;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r11,r31
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + r31.u32);
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stwx r8,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r8.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r7,288(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 288);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// ble cr6,0x82aef394
	if (!cr6.gt) goto loc_82AEF394;
	// stw r11,288(r31)
	REX_STORE_U32(r31.u32 + 288, r11.u32);
loc_82AEF394:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 24);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// ble cr6,0x82aef3cc
	if (!cr6.gt) goto loc_82AEF3CC;
	// lwz r10,332(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 332);
	// lwz r9,288(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 288);
	// mullw r8,r10,r11
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// stw r8,300(r31)
	REX_STORE_U32(r31.u32 + 300, ctx.r8.u32);
	// subf r7,r9,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r9.u64;
	// stw r7,304(r31)
	REX_STORE_U32(r31.u32 + 304, ctx.r7.u32);
loc_82AEF3CC:
	// lbz r11,8(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82aef400
	if (!cr6.eq) goto loc_82AEF400;
	// clrlwi r11,r21,24
	r11.u64 = r21.u32 & 0xFF;
	// addi r30,r30,16
	r30.s64 = r30.s64 + 16;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82aef400
	if (cr6.eq) goto loc_82AEF400;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82aef400
	if (cr6.eq) goto loc_82AEF400;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
loc_82AEF400:
	// lwz r3,0(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 0);
	// bl 0x82afa720
	sub_82AFA720(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,432
	ctx.r1.s64 = ctx.r1.s64 + 432;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82B25528) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lfs f0,116(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 116);
	f0.f64 = double(temp.f32);
	// lwz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lfs f13,120(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// lwz r8,4(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lfs f12,188(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 188);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,112(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 112);
	ctx.f11.f64 = double(temp.f32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lfs f10,192(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 192);
	ctx.f10.f64 = double(temp.f32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lfs f9,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f9.f64 = double(temp.f32);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lfs f8,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f8.f64 = double(temp.f32);
	// stw r8,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lfs f7,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f7,f0
	ctx.f6.f64 = double(float(ctx.f7.f64 - f0.f64));
	// lfs f5,184(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 184);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f9,f13
	ctx.f4.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// lwz r6,16(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// fmuls f3,f12,f6
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// lwz r5,20(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// fsubs f2,f8,f11
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// lwz r4,12(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r28,8(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lis r3,-32078
	ctx.r3.s64 = -2102263808;
	// lwz r27,12(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// stw r6,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// lfs f1,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// stw r5,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// lfs f9,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// lwz r26,16(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r4,r3,19864
	ctx.r4.s64 = ctx.r3.s64 + 19864;
	// lwz r25,20(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// addi r7,r31,12
	ctx.r7.s64 = r31.s64 + 12;
	// fmadds f8,f10,f4,f3
	ctx.f8.f64 = double(float(std::fma(ctx.f10.f64, ctx.f4.f64, ctx.f3.f64)));
	// addi r10,r11,184
	ctx.r10.s64 = r11.s64 + 184;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r11,236
	ctx.r3.s64 = r11.s64 + 236;
	// fmadds f7,f5,f2,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f5.f64, ctx.f2.f64, ctx.f8.f64)));
	// stfs f7,0(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f5,208(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 208);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,200(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 200);
	ctx.f3.f64 = double(temp.f32);
	// lfs f10,204(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 204);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f10,f6
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// fmadds f7,f5,f4,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f5.f64, ctx.f4.f64, ctx.f8.f64)));
	// fsubs f5,f1,f0
	ctx.f5.f64 = double(float(ctx.f1.f64 - f0.f64));
	// fsubs f1,f12,f13
	ctx.f1.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fsubs f0,f9,f11
	f0.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fmadds f13,f3,f2,f7
	ctx.f13.f64 = double(float(std::fma(ctx.f3.f64, ctx.f2.f64, ctx.f7.f64)));
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f12,224(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 224);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,216(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 216);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,220(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 220);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f6
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// fmadds f8,f12,f4,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f4.f64, ctx.f9.f64)));
	// fmadds f7,f11,f2,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f11.f64, ctx.f2.f64, ctx.f8.f64)));
	// stfs f7,8(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f6,192(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 192);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,184(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 184);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,188(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 188);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f3,f5
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// fmadds f13,f6,f1,f2
	ctx.f13.f64 = double(float(std::fma(ctx.f6.f64, ctx.f1.f64, ctx.f2.f64)));
	// fmadds f12,f4,f0,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f4.f64, f0.f64, ctx.f13.f64)));
	// stfs f12,12(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// lfs f11,208(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 208);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,200(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 200);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,204(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 204);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f5
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fmadds f7,f11,f1,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f11.f64, ctx.f1.f64, ctx.f8.f64)));
	// fmadds f6,f10,f0,f7
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, ctx.f7.f64)));
	// stfs f6,16(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 16, temp.u32);
	// lfs f2,220(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 220);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f13,f2,f5
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f5.f64));
	// lfs f4,224(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 224);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,216(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 216);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f12,f4,f1,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f4.f64, ctx.f1.f64, ctx.f13.f64)));
	// fmadds f11,f3,f0,f12
	ctx.f11.f64 = double(float(std::fma(ctx.f3.f64, f0.f64, ctx.f12.f64)));
	// stfs f11,20(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 20, temp.u32);
	// bl 0x82b2ebf0
	sub_82B2EBF0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
	// stw r28,8(r31)
	REX_STORE_U32(r31.u32 + 8, r28.u32);
	// stw r27,12(r31)
	REX_STORE_U32(r31.u32 + 12, r27.u32);
	// stw r26,16(r31)
	REX_STORE_U32(r31.u32 + 16, r26.u32);
	// stw r25,20(r31)
	REX_STORE_U32(r31.u32 + 20, r25.u32);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82B51F90) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r14{};
	PPCRegister r15{};
	PPCRegister r16{};
	PPCRegister r17{};
	PPCRegister r18{};
	PPCRegister r19{};
	PPCRegister r20{};
	PPCRegister r21{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stfd f29,-176(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -176, f29.u64);
	// stfd f30,-168(r1)
	REX_STORE_U64(ctx.r1.u32 + -168, f30.u64);
	// stfd f31,-160(r1)
	REX_STORE_U64(ctx.r1.u32 + -160, f31.u64);
	// addi r31,r1,-416
	r31.s64 = ctx.r1.s64 + -416;
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31961
	r30.s64 = -2094596096;
	// stw r4,444(r31)
	REX_STORE_U32(r31.u32 + 444, ctx.r4.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r5,452(r31)
	REX_STORE_U32(r31.u32 + 452, ctx.r5.u32);
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// mr r22,r5
	r22.u64 = ctx.r5.u64;
	// stw r8,476(r31)
	REX_STORE_U32(r31.u32 + 476, ctx.r8.u32);
	// mr r16,r6
	r16.u64 = ctx.r6.u64;
	// fmr f29,f2
	f29.f64 = ctx.f2.f64;
	// lwz r11,12772(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12772);
	// mr r21,r8
	r21.u64 = ctx.r8.u64;
	// mr r14,r10
	r14.u64 = ctx.r10.u64;
	// stw r10,492(r31)
	REX_STORE_U32(r31.u32 + 492, ctx.r10.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b51ffc
	if (!cr6.eq) goto loc_82B51FFC;
	// bl 0x82b4c6e0
	sub_82B4C6E0(ctx, base);
	// stw r3,12772(r30)
	REX_STORE_U32(r30.u32 + 12772, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b52558
	if (cr6.eq) goto loc_82B52558;
loc_82B51FFC:
	// lwz r11,332(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 332);
	// li r19,1
	r19.s64 = 1;
	// addi r27,r28,40
	r27.s64 = r28.s64 + 40;
	// li r20,0
	r20.s64 = 0;
	// li r24,0
	r24.s64 = 0;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r10,40(r28)
	REX_STORE_U32(r28.u32 + 40, ctx.r10.u32);
	// lfs f0,24(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 24);
	f0.f64 = double(temp.f32);
	// stfs f0,208(r28)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r28.u32 + 208, temp.u32);
	// lfs f13,28(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,212(r28)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r28.u32 + 212, temp.u32);
	// lwz r9,16(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 16);
	// stw r9,224(r28)
	REX_STORE_U32(r28.u32 + 224, ctx.r9.u32);
	// lbz r8,336(r28)
	ctx.r8.u64 = REX_LOAD_U8(r28.u32 + 336);
	// stb r8,234(r28)
	REX_STORE_U8(r28.u32 + 234, ctx.r8.u8);
	// lfs f12,20(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stb r19,238(r28)
	REX_STORE_U8(r28.u32 + 238, r19.u8);
	// stfs f12,204(r28)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r28.u32 + 204, temp.u32);
	// lwz r3,332(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 332);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r3,332(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 332);
	// bl 0x82b4c9a0
	sub_82B4C9A0(ctx, base);
	// rlwinm r11,r26,1,0,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r26,r11
	ctx.r5.u64 = r26.u64 + r11.u64;
	// rlwinm r4,r5,4,0,27
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// neg r11,r4
	r11.s64 = static_cast<int64_t>(-ctx.r4.u64);
	// rlwinm r12,r11,0,0,27
	r12.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r10,0(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// mulli r9,r26,56
	ctx.r9.s64 = static_cast<int64_t>(r26.u64 * static_cast<uint64_t>(56));
	// stwux r10,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r1.u32 = ea;
	// neg r8,r9
	ctx.r8.s64 = static_cast<int64_t>(-ctx.r9.u64);
	// addi r23,r1,144
	r23.s64 = ctx.r1.s64 + 144;
	// rlwinm r12,r8,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF0;
	// stw r23,144(r31)
	REX_STORE_U32(r31.u32 + 144, r23.u32);
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r7,0(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// rlwinm r6,r26,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// neg r5,r6
	ctx.r5.s64 = static_cast<int64_t>(-ctx.r6.u64);
	// stwux r7,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r1.u32 = ea;
	// rlwinm r12,r5,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF0;
	// addi r17,r1,144
	r17.s64 = ctx.r1.s64 + 144;
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r4,0(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// neg r11,r6
	r11.s64 = static_cast<int64_t>(-ctx.r6.u64);
	// stwux r4,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r4.u32);
	ctx.r1.u32 = ea;
	// rlwinm r12,r11,0,0,27
	r12.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF0;
	// addi r15,r1,144
	r15.s64 = ctx.r1.s64 + 144;
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r10,0(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// stwux r10,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r1.u32 = ea;
	// addi r18,r1,144
	r18.s64 = ctx.r1.s64 + 144;
	// beq cr6,0x82b522b4
	if (cr6.eq) goto loc_82B522B4;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r25,r18,-4
	r25.s64 = r18.s64 + -4;
	// addi r22,r15,-4
	r22.s64 = r15.s64 + -4;
	// addi r29,r17,48
	r29.s64 = r17.s64 + 48;
	// addi r21,r3,-4
	r21.s64 = ctx.r3.s64 + -4;
	// lfs f31,26152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f31.f64 = double(temp.f32);
loc_82B520FC:
	// lwzu r30,4(r21)
	ea = 4 + r21.u32;
	r30.u64 = REX_LOAD_U32(ea);
	r21.u32 = ea;
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// beq cr6,0x82b52298
	if (cr6.eq) goto loc_82B52298;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r14,r3
	r14.u64 = ctx.r3.u64;
	// lwz r8,76(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 76);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r14)
	ctx.r7.u64 = REX_LOAD_U32(r14.u32 + 0);
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// lwz r6,80(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 80);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r11,r19
	r11.u64 = r19.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82b52164
	if (!cr6.eq) goto loc_82B52164;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b52190
	goto loc_82B52190;
loc_82B52164:
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// bne cr6,0x82b52190
	if (!cr6.eq) goto loc_82B52190;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,16
	ctx.r9.u64 = ctx.r3.u32 & 0xFFFF;
	// slw r8,r19,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (r19.u32 << (ctx.r9.u8 & 0x3F));
	// and r7,r8,r16
	ctx.r7.u64 = ctx.r8.u64 & r16.u64;
	// addic r6,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r6.s64 = ctx.r7.s64 + -1;
	// subfe r11,r6,r7
	temp.u8 = (~ctx.r6.u32 + ctx.r7.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r6.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82B52190:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b52298
	if (cr6.eq) goto loc_82B52298;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82b521d0
	if (!cr6.eq) goto loc_82B521D0;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stwu r30,4(r22)
	ea = 4 + r22.u32;
	REX_STORE_U32(ea, r30.u32);
	r22.u32 = ea;
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// addi r23,r23,48
	r23.s64 = r23.s64 + 48;
	// b 0x82b52298
	goto loc_82B52298;
loc_82B521D0:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82b52298
	if (!cr6.eq) goto loc_82B52298;
	// ld r10,248(r30)
	ctx.r10.u64 = REX_LOAD_U64(r30.u32 + 248);
	// addi r8,r31,176
	ctx.r8.s64 = r31.s64 + 176;
	// lwz r7,184(r27)
	ctx.r7.u64 = REX_LOAD_U32(r27.u32 + 184);
	// addi r9,r31,176
	ctx.r9.s64 = r31.s64 + 176;
	// ld r6,256(r30)
	ctx.r6.u64 = REX_LOAD_U64(r30.u32 + 256);
	// lfs f0,348(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 348);
	f0.f64 = double(temp.f32);
	// ld r5,264(r30)
	ctx.r5.u64 = REX_LOAD_U64(r30.u32 + 264);
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// fmuls f13,f0,f31
	ctx.f13.f64 = double(float(f0.f64 * f31.f64));
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// std r10,0(r8)
	REX_STORE_U64(ctx.r8.u32 + 0, ctx.r10.u64);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// ld r14,264(r30)
	r14.u64 = REX_LOAD_U64(r30.u32 + 264);
	// addi r10,r31,208
	ctx.r10.s64 = r31.s64 + 208;
	// std r6,8(r8)
	REX_STORE_U64(ctx.r8.u32 + 8, ctx.r6.u64);
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// std r5,16(r8)
	REX_STORE_U64(ctx.r8.u32 + 16, ctx.r5.u64);
	// lfdx f10,r11,r9
	ctx.f10.u64 = REX_LOAD_U64(r11.u32 + ctx.r9.u32);
	// std r4,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r4.u64);
	// addi r5,r31,208
	ctx.r5.s64 = r31.s64 + 208;
	// std r7,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, ctx.r7.u64);
	// addi r6,r31,176
	ctx.r6.s64 = r31.s64 + 176;
	// std r14,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, r14.u64);
	// addi r8,r30,-8
	ctx.r8.s64 = r30.s64 + -8;
	// lfdx f12,r11,r10
	ctx.f12.u64 = REX_LOAD_U64(r11.u32 + ctx.r10.u32);
	// addi r4,r29,-48
	ctx.r4.s64 = r29.s64 + -48;
	// addi r8,r8,256
	ctx.r8.s64 = ctx.r8.s64 + 256;
	// fadd f11,f13,f12
	ctx.f11.f64 = ctx.f13.f64 + ctx.f12.f64;
	// stfdx f11,r11,r10
	REX_STORE_U64(r11.u32 + ctx.r10.u32, ctx.f11.u64);
	// fsub f9,f10,f13
	ctx.f9.f64 = ctx.f10.f64 - ctx.f13.f64;
	// ld r3,16(r5)
	ctx.r3.u64 = REX_LOAD_U64(ctx.r5.u32 + 16);
	// ld r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r5.u32 + 0);
	// stfdx f9,r11,r9
	REX_STORE_U64(r11.u32 + ctx.r9.u32, ctx.f9.u64);
	// ld r8,8(r5)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r5.u32 + 8);
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// ld r7,0(r6)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r6.u32 + 0);
	// ld r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r6.u32 + 8);
	// ld r4,16(r6)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r6.u32 + 16);
	// std r3,-8(r29)
	REX_STORE_U64(r29.u32 + -8, ctx.r3.u64);
	// std r10,-24(r29)
	REX_STORE_U64(r29.u32 + -24, ctx.r10.u64);
	// std r8,-16(r29)
	REX_STORE_U64(r29.u32 + -16, ctx.r8.u64);
	// std r7,-48(r29)
	REX_STORE_U64(r29.u32 + -48, ctx.r7.u64);
	// std r5,-40(r29)
	REX_STORE_U64(r29.u32 + -40, ctx.r5.u64);
	// std r4,-32(r29)
	REX_STORE_U64(r29.u32 + -32, ctx.r4.u64);
	// lfs f8,344(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 344);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,0(r29)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// stwu r30,4(r25)
	ea = 4 + r25.u32;
	REX_STORE_U32(ea, r30.u32);
	r25.u32 = ea;
	// addi r29,r29,56
	r29.s64 = r29.s64 + 56;
loc_82B52298:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// bne cr6,0x82b520fc
	if (!cr6.eq) goto loc_82B520FC;
	// lwz r14,492(r31)
	r14.u64 = REX_LOAD_U32(r31.u32 + 492);
	// lwz r21,476(r31)
	r21.u64 = REX_LOAD_U32(r31.u32 + 476);
	// lwz r22,452(r31)
	r22.u64 = REX_LOAD_U32(r31.u32 + 452);
	// lwz r25,444(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 444);
	// lwz r23,144(r31)
	r23.u64 = REX_LOAD_U32(r31.u32 + 144);
loc_82B522B4:
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r31,176
	r11.s64 = r31.s64 + 176;
	// stb r9,193(r27)
	REX_STORE_U8(r27.u32 + 193, ctx.r9.u8);
	// addi r26,r25,8
	r26.s64 = r25.s64 + 8;
	// ld r8,16(r25)
	ctx.r8.u64 = REX_LOAD_U64(r25.u32 + 16);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// ld r10,24(r25)
	ctx.r10.u64 = REX_LOAD_U64(r25.u32 + 24);
	// std r10,16(r11)
	REX_STORE_U64(r11.u32 + 16, ctx.r10.u64);
	// ld r7,8(r25)
	ctx.r7.u64 = REX_LOAD_U64(r25.u32 + 8);
	// std r8,8(r11)
	REX_STORE_U64(r11.u32 + 8, ctx.r8.u64);
	// std r7,0(r11)
	REX_STORE_U64(r11.u32 + 0, ctx.r7.u64);
	// beq cr6,0x82b522f0
	if (cr6.eq) goto loc_82B522F0;
	// mr r8,r18
	ctx.r8.u64 = r18.u64;
	// mr r11,r17
	r11.u64 = r17.u64;
	// b 0x82b522f8
	goto loc_82B522F8;
loc_82B522F0:
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82B522F8:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82b52388
	if (cr6.eq) goto loc_82B52388;
	// mr r10,r15
	ctx.r10.u64 = r15.u64;
	// mr r9,r23
	ctx.r9.u64 = r23.u64;
loc_82B52308:
	// stw r21,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r21.u32);
	// mr r7,r22
	ctx.r7.u64 = r22.u64;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// lbz r30,503(r31)
	r30.u64 = REX_LOAD_U8(r31.u32 + 503);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// stw r8,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// mr r8,r20
	ctx.r8.u64 = r20.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,328(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 328);
	// stw r14,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r14.u32);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// stw r16,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r16.u32);
	// stb r30,143(r1)
	REX_STORE_U8(ctx.r1.u32 + 143, r30.u8);
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// bl 0x82b51a58
	sub_82B51A58(ctx, base);
	// lbz r11,192(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 192);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b523f8
	if (cr6.eq) goto loc_82B523F8;
	// addi r11,r31,176
	r11.s64 = r31.s64 + 176;
	// stb r19,193(r27)
	REX_STORE_U8(r27.u32 + 193, r19.u8);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// ld r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U64(r11.u32 + 0);
	// ld r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U64(r11.u32 + 8);
	// ld r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U64(r11.u32 + 16);
	// std r10,0(r26)
	REX_STORE_U64(r26.u32 + 0, ctx.r10.u64);
	// std r9,8(r26)
	REX_STORE_U64(r26.u32 + 8, ctx.r9.u64);
	// std r8,16(r26)
	REX_STORE_U64(r26.u32 + 16, ctx.r8.u64);
	// beq cr6,0x82b52390
	if (cr6.eq) goto loc_82B52390;
	// mr r29,r18
	r29.u64 = r18.u64;
	// mr r11,r17
	r11.u64 = r17.u64;
	// b 0x82b52398
	goto loc_82B52398;
loc_82B52388:
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// b 0x82b52308
	goto loc_82B52308;
loc_82B52390:
	// li r29,0
	r29.s64 = 0;
	// li r11,0
	r11.s64 = 0;
loc_82B52398:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82b523ac
	if (cr6.eq) goto loc_82B523AC;
	// mr r10,r15
	ctx.r10.u64 = r15.u64;
	// mr r9,r23
	ctx.r9.u64 = r23.u64;
	// b 0x82b523b4
	goto loc_82B523B4;
loc_82B523AC:
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
loc_82B523B4:
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// mr r8,r20
	ctx.r8.u64 = r20.u64;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// mr r7,r22
	ctx.r7.u64 = r22.u64;
	// stw r14,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r14.u32);
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// stw r21,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r21.u32);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// stw r29,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r4,328(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 328);
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// stw r16,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r16.u32);
	// stb r30,143(r1)
	REX_STORE_U8(ctx.r1.u32 + 143, r30.u8);
	// bl 0x82b51a58
	sub_82B51A58(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stb r11,193(r27)
	REX_STORE_U8(r27.u32 + 193, r11.u8);
loc_82B523F8:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f29,f0
	cr6.compare(f29.f64, f0.f64);
	// bge cr6,0x82b52424
	if (!cr6.lt) goto loc_82B52424;
	// addi r11,r31,176
	r11.s64 = r31.s64 + 176;
	// ld r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U64(r11.u32 + 0);
	// ld r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U64(r11.u32 + 8);
	// ld r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U64(r11.u32 + 16);
	// std r10,0(r26)
	REX_STORE_U64(r26.u32 + 0, ctx.r10.u64);
	// std r9,8(r26)
	REX_STORE_U64(r26.u32 + 8, ctx.r9.u64);
	// std r8,16(r26)
	REX_STORE_U64(r26.u32 + 16, ctx.r8.u64);
loc_82B52424:
	// ld r11,0(r26)
	r11.u64 = REX_LOAD_U64(r26.u32 + 0);
	// lfd f13,184(r31)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(r31.u32 + 184);
	// lfd f12,192(r31)
	ctx.f12.u64 = REX_LOAD_U64(r31.u32 + 192);
	// addi r30,r28,248
	r30.s64 = r28.s64 + 248;
	// lfd f11,176(r31)
	ctx.f11.u64 = REX_LOAD_U64(r31.u32 + 176);
	// std r11,248(r28)
	REX_STORE_U64(r28.u32 + 248, r11.u64);
	// ld r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U64(r26.u32 + 8);
	// std r10,256(r28)
	REX_STORE_U64(r28.u32 + 256, ctx.r10.u64);
	// ld r9,16(r26)
	ctx.r9.u64 = REX_LOAD_U64(r26.u32 + 16);
	// std r9,264(r28)
	REX_STORE_U64(r28.u32 + 264, ctx.r9.u64);
	// lfd f10,8(r26)
	ctx.f10.u64 = REX_LOAD_U64(r26.u32 + 8);
	// fsub f9,f13,f10
	ctx.f9.f64 = ctx.f13.f64 - ctx.f10.f64;
	// lfd f8,16(r26)
	ctx.f8.u64 = REX_LOAD_U64(r26.u32 + 16);
	// fsub f7,f12,f8
	ctx.f7.f64 = ctx.f12.f64 - ctx.f8.f64;
	// lfd f6,0(r26)
	ctx.f6.u64 = REX_LOAD_U64(r26.u32 + 0);
	// fsub f5,f11,f6
	ctx.f5.f64 = ctx.f11.f64 - ctx.f6.f64;
	// frsp f4,f9
	ctx.f4.f64 = double(float(ctx.f9.f64));
	// frsp f3,f7
	ctx.f3.f64 = double(float(ctx.f7.f64));
	// frsp f2,f5
	ctx.f2.f64 = double(float(ctx.f5.f64));
	// fmuls f1,f4,f4
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// fmadds f13,f3,f3,f1
	ctx.f13.f64 = double(float(std::fma(ctx.f3.f64, ctx.f3.f64, ctx.f1.f64)));
	// fmadds f12,f2,f2,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f2.f64, ctx.f2.f64, ctx.f13.f64)));
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// beq cr6,0x82b524c8
	if (cr6.eq) goto loc_82B524C8;
	// lwz r3,240(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 240);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b524c8
	if (cr6.eq) goto loc_82B524C8;
	// lfd f0,0(r30)
	f0.u64 = REX_LOAD_U64(r30.u32 + 0);
	// addi r4,r31,152
	ctx.r4.s64 = r31.s64 + 152;
	// lfd f11,264(r28)
	ctx.f11.u64 = REX_LOAD_U64(r28.u32 + 264);
	// frsp f12,f0
	ctx.f12.f64 = double(float(f0.f64));
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// stfs f12,152(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 152, temp.u32);
	// stfs f9,160(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 160, temp.u32);
	// lfd f13,256(r28)
	ctx.f13.u64 = REX_LOAD_U64(r28.u32 + 256);
	// frsp f10,f13
	ctx.f10.f64 = double(float(ctx.f13.f64));
	// stfs f10,156(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 156, temp.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B524C8:
	// fabs f0,f29
	ctx.fpscr.disableFlushMode();
	f0.u64 = f29.u64 & ~0x8000000000000000;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// ld r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U64(r30.u32 + 0);
	// addi r9,r28,272
	ctx.r9.s64 = r28.s64 + 272;
	// ld r8,8(r30)
	ctx.r8.u64 = REX_LOAD_U64(r30.u32 + 8);
	// ld r7,16(r30)
	ctx.r7.u64 = REX_LOAD_U64(r30.u32 + 16);
	// lfs f13,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// std r10,272(r28)
	REX_STORE_U64(r28.u32 + 272, ctx.r10.u64);
	// std r8,280(r28)
	REX_STORE_U64(r28.u32 + 280, ctx.r8.u64);
	// std r7,288(r28)
	REX_STORE_U64(r28.u32 + 288, ctx.r7.u64);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82b52558
	if (!cr6.lt) goto loc_82B52558;
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// addi r9,r11,31
	ctx.r9.s64 = r11.s64 + 31;
	// rlwinm r7,r9,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lfd f13,4056(r10)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r10.u32 + 4056);
	// lfd f12,25416(r8)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r8.u32 + 25416);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// lfdx f11,r7,r28
	ctx.f11.u64 = REX_LOAD_U64(ctx.r7.u32 + r28.u32);
	// bge cr6,0x82b52528
	if (!cr6.lt) goto loc_82B52528;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x82b52534
	goto loc_82B52534;
loc_82B52528:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x82b52534
	if (!cr6.gt) goto loc_82B52534;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_82B52534:
	// fsub f13,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f12.f64 - f0.f64;
	// lfd f12,320(r28)
	ctx.f12.u64 = REX_LOAD_U64(r28.u32 + 320);
	// fmul f11,f11,f0
	ctx.f11.f64 = ctx.f11.f64 * f0.f64;
	// fmadd f10,f13,f12,f11
	ctx.f10.f64 = std::fma(ctx.f13.f64, ctx.f12.f64, ctx.f11.f64);
	// stfd f10,320(r28)
	REX_STORE_U64(r28.u32 + 320, ctx.f10.u64);
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// addi r11,r11,34
	r11.s64 = r11.s64 + 34;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stfdx f10,r10,r28
	REX_STORE_U64(ctx.r10.u32 + r28.u32, ctx.f10.u64);
loc_82B52558:
	// addi r1,r31,416
	ctx.r1.s64 = r31.s64 + 416;
	// lfd f29,-176(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -176);
	// lfd f30,-168(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -168);
	// lfd f31,-160(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82BADF50) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82badfc0
	if (cr6.eq) goto loc_82BADFC0;
	// lis r11,-31961
	r11.s64 = -2094596096;
	// lwz r11,13464(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r9,24(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r7,r7,4472
	ctx.r7.s64 = ctx.r7.s64 + 4472;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BADFC0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BAF858) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,1108(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1108);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,144(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 144);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.ctr = s_ctr;
	}
	return;
}

DEFINE_REX_FUNC(sub_82BAFC50) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bafc98
	if (cr6.eq) goto loc_82BAFC98;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r30,1324(r31)
	REX_STORE_U32(r31.u32 + 1324, r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bafcc0
	if (cr6.eq) goto loc_82BAFCC0;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82bafcc0
	goto loc_82BAFCC0;
loc_82BAFC98:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,6304
	ctx.r8.s64 = r11.s64 + 6304;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,4624
	ctx.r4.s64 = ctx.r9.s64 + 4624;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2233
	ctx.r5.s64 = 2233;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82BAFCC0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BB1FC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,1124(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1124);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bb201c
	if (cr6.eq) goto loc_82BB201C;
	// bl 0x82bdaf88
	sub_82BDAF88(ctx, base);
	// addi r3,r31,1120
	ctx.r3.s64 = r31.s64 + 1120;
	// bl 0x82bdcae8
	sub_82BDCAE8(ctx, base);
	// lwz r3,1124(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1124);
	// bl 0x82bdafb0
	sub_82BDAFB0(ctx, base);
	// lwz r3,1124(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1124);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bb201c
	if (cr6.eq) goto loc_82BB201C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,1124(r31)
	REX_STORE_U32(r31.u32 + 1124, ctx.r9.u32);
loc_82BB201C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BC1158) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.ctr = s_ctr;
	}
	return;
}

DEFINE_REX_FUNC(sub_82BC2078) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// addi r9,r11,12576
	ctx.r9.s64 = r11.s64 + 12576;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82bc20ac
	if (cr6.eq) goto loc_82BC20AC;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82BC20AC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BC3070) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lis r11,-31961
	r11.s64 = -2094596096;
	// lwz r10,28520(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28520);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.ctr = s_ctr;
	}
	return;
}

DEFINE_REX_FUNC(sub_82BC4808) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r3,12
	r11.s64 = ctx.r3.s64 + 12;
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f8,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f13,f8,f7
	ctx.f13.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// lfs f5,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lfs f10,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f4,f9,f11
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmadds f3,f6,f12,f4
	ctx.f3.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f4.f64)));
	// fmadds f0,f5,f13,f3
	f0.f64 = double(float(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f3.f64)));
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// bgt cr6,0x82bc4860
	if (cr6.gt) goto loc_82BC4860;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// b 0x82bc4884
	goto loc_82BC4884;
loc_82BC4860:
	// lfs f10,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f0,f10
	ctx.f8.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f7,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f5,f7,f0
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fsubs f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// fsubs f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// fsubs f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f5.f64));
loc_82BC4884:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82bc4890
	if (cr6.eq) goto loc_82BC4890;
	// stfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
loc_82BC4890:
	// fmuls f0,f12,f12
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f13,f13,f13,f0
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fmadds f1,f11,f11,f13
	ctx.f1.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, ctx.f13.f64)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BCDE38) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x82fe51d0
	sub_82FE51D0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bcde7c
	if (cr6.eq) goto loc_82BCDE7C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe51d0
	sub_82FE51D0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x82bcde80
	if (!cr6.eq) goto loc_82BCDE80;
loc_82BCDE7C:
	// li r11,1
	r11.s64 = 1;
loc_82BCDE80:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82bcdecc
	if (!cr6.eq) goto loc_82BCDECC;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r3,312(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 312);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82c32b28
	sub_82C32B28(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82bcdecc
	if (!cr6.eq) goto loc_82BCDECC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r5,r30,4
	ctx.r5.s64 = r30.s64 + 4;
	// bne cr6,0x82bcdeb8
	if (!cr6.eq) goto loc_82BCDEB8;
	// li r5,0
	ctx.r5.s64 = 0;
loc_82BCDEB8:
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// lwz r3,112(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 112);
	// bl 0x82bcbf38
	sub_82BCBF38(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82BCDECC:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82bcd278
	sub_82BCD278(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82bcdc38
	sub_82BCDC38(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82BD6AA8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -96, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r10
	r23.u64 = ctx.r10.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r24,r9
	r24.u64 = ctx.r9.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// li r31,0
	r31.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// srawi. r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82bd6b60
	if (cr0.eq) goto loc_82BD6B60;
	// li r22,0
	r22.s64 = 0;
loc_82BD6AF8:
	// lwzx r11,r22,r11
	r11.u64 = REX_LOAD_U32(r22.u32 + r11.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82bd6b40
	if (!cr6.eq) goto loc_82BD6B40;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mr r10,r23
	ctx.r10.u64 = r23.u64;
	// mr r9,r24
	ctx.r9.u64 = r24.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lwz r3,32(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,264(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 264);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// add r31,r3,r31
	r31.u64 = ctx.r3.u64 + r31.u64;
loc_82BD6B40:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r22,r22,4
	r22.s64 = r22.s64 + 4;
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// srawi r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r29,r8
	cr6.compare<uint32_t>(r29.u32, ctx.r8.u32, xer);
	// blt cr6,0x82bd6af8
	if (cr6.lt) goto loc_82BD6AF8;
loc_82BD6B60:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82BDB910) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bdb96c
	if (cr6.eq) goto loc_82BDB96C;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r3,r30,368
	ctx.r3.s64 = r30.s64 + 368;
	// bl 0x82c4c0d8
	sub_82C4C0D8(ctx, base);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r8,476(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 476);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BDB96C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82BDF570) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	uint32_t ea{};
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r10,164(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 164);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r8,208(r3)
	REX_STORE_U8(ctx.r3.u32 + 208, ctx.r8.u8);
	// addi r11,r3,164
	r11.s64 = ctx.r3.s64 + 164;
	// stb r9,245(r3)
	REX_STORE_U8(ctx.r3.u32 + 245, ctx.r9.u8);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r7,168(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 168);
	// lwz r6,164(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 164);
	// subf r5,r6,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r6.u64;
	// srawi r4,r5,2
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 2;
	// addic. r11,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r11.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// mtctr r11
	ctr.u64 = r11.u64;
	// addi r11,r10,-4
	r11.s64 = ctx.r10.s64 + -4;
loc_82BDF5AC:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,20(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// clrlwi r6,r7,31
	ctx.r6.u64 = ctx.r7.u32 & 0x1;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82bdf5d0
	if (!cr6.eq) goto loc_82BDF5D0;
	// stb r8,245(r3)
	REX_STORE_U8(ctx.r3.u32 + 245, ctx.r8.u8);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stwu r9,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	r11.u32 = ea;
	// stw r7,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r7.u32);
loc_82BDF5D0:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82bdf5ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BDF5AC;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BE8080) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,60(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.ctr = s_ctr;
	}
	return;
}

DEFINE_REX_FUNC(sub_82BE8D40) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.ctr = s_ctr;
	}
	return;
}

DEFINE_REX_FUNC(sub_82BE9890) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,280(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 280);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.ctr = s_ctr;
	}
	return;
}

DEFINE_REX_FUNC(sub_82BEBE60) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// clrlwi r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	// addi r9,r11,23864
	ctx.r9.s64 = r11.s64 + 23864;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82bebe94
	if (cr6.eq) goto loc_82BEBE94;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82BEBE94:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BF32E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f29.u64);
	// stfd f30,-64(r1)
	REX_STORE_U64(ctx.r1.u32 + -64, f30.u64);
	// stfd f31,-56(r1)
	REX_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31961
	r11.s64 = -2094596096;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lbz r10,28536(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 28536);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bf3584
	if (cr6.eq) goto loc_82BF3584;
	// lis r11,-31961
	r11.s64 = -2094596096;
	// lfs f29,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f29.f64 = double(temp.f32);
	// lfs f31,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	f31.f64 = double(temp.f32);
	// lis r10,-31966
	ctx.r10.s64 = -2094923776;
	// addi r9,r11,28540
	ctx.r9.s64 = r11.s64 + 28540;
	// lfs f30,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f30.f64 = double(temp.f32);
	// lfs f0,28540(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28540);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fsubs f12,f29,f0
	ctx.f12.f64 = double(float(f29.f64 - f0.f64));
	// lfs f13,13220(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 13220);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// fsubs f11,f31,f0
	ctx.f11.f64 = double(float(f31.f64 - f0.f64));
	// lfs f0,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	f0.f64 = double(temp.f32);
	// fsubs f10,f30,f0
	ctx.f10.f64 = double(float(f30.f64 - f0.f64));
	// fmuls f9,f11,f11
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f8,f10,f10,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f9.f64)));
	// fmadds f7,f12,f12,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f8.f64)));
	// fsqrts f6,f7
	ctx.f6.f64 = double(float(sqrt(ctx.f7.f64)));
	// fcmpu cr6,f6,f13
	cr6.compare(ctx.f6.f64, ctx.f13.f64);
	// ble cr6,0x82bf3364
	if (!cr6.gt) goto loc_82BF3364;
	// li r11,0
	r11.s64 = 0;
loc_82BF3364:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bf36a4
	if (cr6.eq) goto loc_82BF36A4;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lis r28,-31961
	r28.s64 = -2094596096;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82bf3464
	if (cr6.gt) goto loc_82BF3464;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// srawi r10,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bne cr6,0x82bf33a8
	if (!cr6.eq) goto loc_82BF33A8;
	// li r11,0
	r11.s64 = 0;
	// b 0x82bf33b0
	goto loc_82BF33B0;
loc_82BF33A8:
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
loc_82BF33B0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bf3464
	if (!cr6.lt) goto loc_82BF3464;
	// lwz r3,13460(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 13460);
	// rlwinm r29,r10,4,0,27
	r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// li r5,289
	ctx.r5.s64 = 289;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82bf341c
	if (cr6.eq) goto loc_82BF341C;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_82BF33F0:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// stwu r8,16(r10)
	ea = 16 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82bf33f0
	if (!cr6.eq) goto loc_82BF33F0;
loc_82BF341C:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bf343c
	if (cr6.eq) goto loc_82BF343C;
	// lwz r3,13460(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BF343C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r10,r29,r30
	ctx.r10.u64 = r29.u64 + r30.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// srawi r7,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 4;
	// rlwinm r11,r7,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82BF3464:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stfs f30,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stw r27,12(r11)
	REX_STORE_U32(r11.u32 + 12, r27.u32);
	// stfs f31,4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f29,0(r11)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// bgt cr6,0x82bf3570
	if (cr6.gt) goto loc_82BF3570;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bne cr6,0x82bf34b4
	if (!cr6.eq) goto loc_82BF34B4;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82bf34bc
	goto loc_82BF34BC;
loc_82BF34B4:
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// srawi r10,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
loc_82BF34BC:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x82bf3570
	if (!cr6.lt) goto loc_82BF3570;
	// lwz r3,13460(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 13460);
	// rlwinm r29,r11,4,0,27
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// li r5,289
	ctx.r5.s64 = 289;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82bf3528
	if (cr6.eq) goto loc_82BF3528;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_82BF34FC:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// stwu r8,16(r10)
	ea = 16 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// bne cr6,0x82bf34fc
	if (!cr6.eq) goto loc_82BF34FC;
loc_82BF3528:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bf3548
	if (cr6.eq) goto loc_82BF3548;
	// lwz r3,13460(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BF3548:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r10,r29,r30
	ctx.r10.u64 = r29.u64 + r30.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// srawi r7,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 4;
	// rlwinm r11,r7,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82BF3570:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stfs f30,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f29,0(r11)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f31,4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// b 0x82bf3694
	goto loc_82BF3694;
loc_82BF3584:
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lfs f31,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f31.f64 = double(temp.f32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lfs f30,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	f30.f64 = double(temp.f32);
	// lfs f29,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f29.f64 = double(temp.f32);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82bf3684
	if (cr6.gt) goto loc_82BF3684;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// srawi r10,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 4;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bne cr6,0x82bf35c4
	if (!cr6.eq) goto loc_82BF35C4;
	// li r11,0
	r11.s64 = 0;
	// b 0x82bf35cc
	goto loc_82BF35CC;
loc_82BF35C4:
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
loc_82BF35CC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bf3684
	if (!cr6.lt) goto loc_82BF3684;
	// lis r29,-31961
	r29.s64 = -2094596096;
	// rlwinm r28,r10,4,0,27
	r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// li r5,289
	ctx.r5.s64 = 289;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,13460(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82bf363c
	if (cr6.eq) goto loc_82BF363C;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_82BF3610:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// stwu r8,16(r10)
	ea = 16 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82bf3610
	if (!cr6.eq) goto loc_82BF3610;
loc_82BF363C:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bf365c
	if (cr6.eq) goto loc_82BF365C;
	// lwz r3,13460(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BF365C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r10,r28,r30
	ctx.r10.u64 = r28.u64 + r30.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// srawi r7,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 4;
	// rlwinm r11,r7,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82BF3684:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f30,4(r11)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f29,8(r11)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
loc_82BF3694:
	// stw r27,12(r11)
	REX_STORE_U32(r11.u32 + 12, r27.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r10,r11,16
	ctx.r10.s64 = r11.s64 + 16;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
loc_82BF36A4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-72(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f30,-64(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82C392B0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r30,4(r3)
	r30.u64 = REX_LOAD_U16(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82c33e98
	sub_82C33E98(ctx, base);
	// rlwinm r11,r30,26,6,31
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 26) & 0x3FFFFFF;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c3938c
	if (cr6.eq) goto loc_82C3938C;
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// li r10,132
	ctx.r10.s64 = 132;
	// lwz r8,64(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 64);
	// addi r9,r31,64
	ctx.r9.s64 = r31.s64 + 64;
	// subf r7,r8,r11
	ctx.r7.u64 = r11.u64 - ctx.r8.u64;
	// divw. r6,r7,r10
	ctx.r6.u64 = uint32_t((ctx.r10.s32 && !(ctx.r7.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r7.s32 / ctx.r10.s32 : 0);
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x82c3938c
	if (cr0.eq) goto loc_82C3938C;
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 40);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// subfic r8,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r8.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// lwz r30,0(r9)
	r30.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r6,r10,-4
	ctx.r6.s64 = ctx.r10.s64 + -4;
	// subfe r5,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r4,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r4.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r9,r11,-4
	ctx.r9.s64 = r11.s64 + -4;
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r7,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r7.u64 = static_cast<uint64_t>(0) - r11.u64;
	// and r10,r5,r6
	ctx.r10.u64 = ctx.r5.u64 & ctx.r6.u64;
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// subfe r8,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// lwz r6,56(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// and r4,r8,r7
	ctx.r4.u64 = ctx.r8.u64 & ctx.r7.u64;
	// lwz r11,56(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// lhz r6,138(r6)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r6.u32 + 138);
	// lhz r5,138(r11)
	ctx.r5.u64 = REX_LOAD_U16(r11.u32 + 138);
	// lwz r4,312(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 312);
	// bl 0x82c1fab8
	sub_82C1FAB8(ctx, base);
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r3,124(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 124);
	// bl 0x82c65d58
	sub_82C65D58(ctx, base);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// bne cr6,0x82c39384
	if (!cr6.eq) goto loc_82C39384;
	// li r4,17
	ctx.r4.s64 = 17;
	// lwz r3,124(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 124);
	// bl 0x82c65d58
	sub_82C65D58(ctx, base);
	// lfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// beq cr6,0x82c3938c
	if (cr6.eq) goto loc_82C3938C;
loc_82C39384:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c39238
	sub_82C39238(ctx, base);
loc_82C3938C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C497A8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r9,88(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// addi r11,r3,84
	r11.s64 = ctx.r3.s64 + 84;
	// lwz r8,84(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r10,28(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// subf r7,r8,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r8.u64;
	// srawi r9,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r7.s32 >> 2;
	// addi r6,r9,-1
	ctx.r6.s64 = ctx.r9.s64 + -1;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// beq cr6,0x82c497d8
	if (cr6.eq) goto loc_82C497D8;
	// lwz r9,88(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// lwz r8,-4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + -4);
	// stw r10,28(r8)
	REX_STORE_U32(ctx.r8.u32 + 28, ctx.r10.u32);
loc_82C497D8:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// subf r7,r10,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r10.u64;
	// srawi r7,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// addi r6,r7,-1
	ctx.r6.s64 = ctx.r7.s64 + -1;
	// cmplw cr6,r9,r6
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r6.u32, xer);
	// beq cr6,0x82c49804
	if (cr6.eq) goto loc_82C49804;
	// lwz r8,-4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + -4);
	// rlwinm r7,r9,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r7,r10
	REX_STORE_U32(ctx.r7.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82C49804:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,68(r11)
	REX_STORE_U32(r11.u32 + 68, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C51910) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c51970
	if (cr6.eq) goto loc_82C51970;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r31,12(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82c51998
	if (cr6.eq) goto loc_82C51998;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82c51998
	goto loc_82C51998;
loc_82C51970:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,-2152
	ctx.r8.s64 = r11.s64 + -2152;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,-2372
	ctx.r4.s64 = ctx.r9.s64 + -2372;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,90
	ctx.r5.s64 = 90;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C51998:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C54928) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,272(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 272);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.ctr = s_ctr;
	}
	return;
}

DEFINE_REX_FUNC(sub_82C56818) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,408(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 408);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.ctr = s_ctr;
	}
	return;
}

DEFINE_REX_FUNC(sub_82C57030) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b44
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,408(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 408);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r30,12(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r8,12(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// clrldi r6,r3,32
	ctx.r6.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// std r6,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lwz r5,420(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 420);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f29,26152(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 26152);
	f29.f64 = double(temp.f32);
	// lwz r10,408(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 408);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f11,f12,f1
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmuls f30,f11,f29
	f30.f64 = double(float(ctx.f11.f64 * f29.f64));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r30,12(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r8,16(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// clrldi r6,r3,32
	ctx.r6.u64 = ctx.r3.u64 & 0xFFFFFFFF;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// std r6,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lwz r5,428(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 428);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f10,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r9,-12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + -12);
	// addi r30,r31,-12
	r30.s64 = r31.s64 + -12;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f31,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lfs f0,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stfs f31,140(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lwz r8,40(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 40);
	// stfs f31,136(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f31,132(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// frsp f8,f9
	ctx.f8.f64 = double(float(ctx.f9.f64));
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f31,120(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f31,124(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f7,f8,f1
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fmuls f29,f7,f29
	f29.f64 = double(float(ctx.f7.f64 * f29.f64));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C57170:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c57170
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C57170;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lfs f0,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// lwz r7,40(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 40);
	// lfs f13,12(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f31
	ctx.f12.f64 = double(float(f0.f64 * f31.f64));
	// lfs f11,24(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f13,f30
	ctx.f10.f64 = double(float(ctx.f13.f64 * f30.f64));
	// fmuls f9,f11,f30
	ctx.f9.f64 = double(float(ctx.f11.f64 * f30.f64));
	// lfs f8,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,32(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// lfs f5,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,16(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,28(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 28);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,36(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,40(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 40);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f0,f8,f29,f12
	f0.f64 = double(float(std::fma(ctx.f8.f64, f29.f64, ctx.f12.f64)));
	// lfs f13,44(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f12,f7,f29,f10
	ctx.f12.f64 = double(float(std::fma(ctx.f7.f64, f29.f64, ctx.f10.f64)));
	// fmadds f11,f6,f29,f9
	ctx.f11.f64 = double(float(std::fma(ctx.f6.f64, f29.f64, ctx.f9.f64)));
	// fmadds f10,f30,f5,f0
	ctx.f10.f64 = double(float(std::fma(f30.f64, ctx.f5.f64, f0.f64)));
	// fmadds f9,f4,f31,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f4.f64, f31.f64, ctx.f12.f64)));
	// fmadds f8,f3,f31,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, f31.f64, ctx.f11.f64)));
	// fadds f31,f2,f10
	f31.f64 = double(float(ctx.f2.f64 + ctx.f10.f64));
	// fadds f28,f1,f9
	f28.f64 = double(float(ctx.f1.f64 + ctx.f9.f64));
	// fadds f27,f13,f8
	f27.f64 = double(float(ctx.f13.f64 + ctx.f8.f64));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r6,r3,36
	ctx.r6.s64 = ctx.r3.s64 + 36;
	// fabs f7,f30
	ctx.fpscr.disableFlushMode();
	ctx.f7.u64 = f30.u64 & ~0x8000000000000000;
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lfs f6,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f6,f31
	ctx.f4.f64 = double(float(ctx.f6.f64 + f31.f64));
	// lfs f3,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fadds f2,f5,f28
	ctx.f2.f64 = double(float(ctx.f5.f64 + f28.f64));
	// fadds f1,f3,f27
	ctx.f1.f64 = double(float(ctx.f3.f64 + f27.f64));
	// stfs f7,144(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f4,132(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f2,136(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f1,140(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,412(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 412);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// fabs f0,f29
	ctx.fpscr.disableFlushMode();
	f0.u64 = f29.u64 & ~0x8000000000000000;
	// stfs f0,152(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lfs f0,1576(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 1576);
	f0.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b9d508
	sub_82B9D508(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b90
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C78FC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82ce45b8
	sub_82CE45B8(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c7900c
	if (!cr6.eq) goto loc_82C7900C;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r5,r11,11080
	ctx.r5.s64 = r11.s64 + 11080;
	// addi r4,r10,8300
	ctx.r4.s64 = ctx.r10.s64 + 8300;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c2e818
	sub_82C2E818(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c79024
	goto loc_82C79024;
loc_82C7900C:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,132(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 132);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C79024:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C90290) {
	REX_FUNC_PROLOGUE();
	// stw r4,380(r3)
	REX_STORE_U32(ctx.r3.u32 + 380, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C92500) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f17{};
	PPCRegister f18{};
	PPCRegister f19{};
	PPCRegister f20{};
	PPCRegister f21{};
	PPCRegister f22{};
	PPCRegister f23{};
	PPCRegister f24{};
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b1c
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,312(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 312);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r3,464(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 464);
	// bl 0x82bc59f0
	sub_82BC59F0(ctx, base);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c9273c
	if (cr6.eq) goto loc_82C9273C;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82c9273c
	if (cr6.eq) goto loc_82C9273C;
	// lfs f12,372(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f11,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f11.f64 = double(temp.f32);
	// fmr f22,f12
	f22.f64 = ctx.f12.f64;
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f7,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f7.f64 = double(temp.f32);
	// lfs f9,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f9.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f4,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// lfs f30,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	f30.f64 = double(temp.f32);
	// fmuls f2,f4,f9
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// lfs f8,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f29,f30,f4
	f29.f64 = double(float(f30.f64 * ctx.f4.f64));
	// fmuls f27,f30,f7
	f27.f64 = double(float(f30.f64 * ctx.f7.f64));
	// lfs f25,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	f25.f64 = double(temp.f32);
	// lfs f24,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	f24.f64 = double(temp.f32);
	// fmuls f31,f8,f4
	f31.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// lfs f0,26152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fmuls f23,f25,f7
	f23.f64 = double(float(f25.f64 * ctx.f7.f64));
	// lfs f5,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f5.f64 = double(temp.f32);
	// fmsubs f20,f12,f12,f0
	f20.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, -f0.f64)));
	// lfs f28,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	f28.f64 = double(temp.f32);
	// fmuls f21,f24,f5
	f21.f64 = double(float(f24.f64 * ctx.f5.f64));
	// fmadds f10,f7,f8,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f8.f64, ctx.f10.f64)));
	// lfs f0,26148(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmr f26,f5
	f26.f64 = ctx.f5.f64;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmadds f6,f11,f4,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, ctx.f4.f64, ctx.f6.f64)));
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// fmadds f2,f8,f12,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f2.f64)));
	// lfs f19,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f19.f64 = double(temp.f32);
	// fmsubs f29,f24,f7,f29
	f29.f64 = double(float(std::fma(f24.f64, ctx.f7.f64, -f29.f64)));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmadds f27,f25,f5,f27
	f27.f64 = double(float(std::fma(f25.f64, ctx.f5.f64, f27.f64)));
	// lfs f18,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmsubs f31,f12,f9,f31
	f31.f64 = double(float(std::fma(ctx.f12.f64, ctx.f9.f64, -f31.f64)));
	// lfs f13,3840(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// lfs f17,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f17.f64 = double(temp.f32);
	// fmr f1,f7
	ctx.f1.f64 = ctx.f7.f64;
	// addi r9,r31,164
	ctx.r9.s64 = r31.s64 + 164;
	// li r10,9
	ctx.r10.s64 = 9;
	// fmadds f10,f9,f5,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, ctx.f5.f64, ctx.f10.f64)));
	// fmsubs f9,f30,f5,f23
	ctx.f9.f64 = double(float(std::fma(f30.f64, ctx.f5.f64, -f23.f64)));
	// fmadds f6,f12,f28,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f12.f64, f28.f64, ctx.f6.f64)));
	// fmadds f2,f28,f5,f2
	ctx.f2.f64 = double(float(std::fma(f28.f64, ctx.f5.f64, ctx.f2.f64)));
	// fmuls f12,f25,f20
	ctx.f12.f64 = double(float(f25.f64 * f20.f64));
	// fmuls f29,f29,f22
	f29.f64 = double(float(f29.f64 * f22.f64));
	// fmadds f27,f24,f4,f27
	f27.f64 = double(float(std::fma(f24.f64, ctx.f4.f64, f27.f64)));
	// fmsubs f23,f25,f4,f21
	f23.f64 = double(float(std::fma(f25.f64, ctx.f4.f64, -f21.f64)));
	// fmuls f25,f24,f20
	f25.f64 = double(float(f24.f64 * f20.f64));
	// fmuls f30,f30,f20
	f30.f64 = double(float(f30.f64 * f20.f64));
	// fnmsubs f10,f4,f28,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f28.f64, ctx.f10.f64)));
	// fmuls f9,f9,f22
	ctx.f9.f64 = double(float(ctx.f9.f64 * f22.f64));
	// fnmsubs f8,f8,f5,f6
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, ctx.f5.f64, ctx.f6.f64)));
	// fnmsubs f6,f11,f5,f31
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f5.f64, f31.f64)));
	// fnmsubs f5,f11,f7,f2
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f7.f64, ctx.f2.f64)));
	// fadds f2,f12,f29
	ctx.f2.f64 = double(float(ctx.f12.f64 + f29.f64));
	// fmuls f12,f26,f27
	ctx.f12.f64 = double(float(f26.f64 * f27.f64));
	// fmuls f3,f27,f3
	ctx.f3.f64 = double(float(f27.f64 * ctx.f3.f64));
	// fmuls f4,f23,f22
	ctx.f4.f64 = double(float(f23.f64 * f22.f64));
	// fmuls f1,f1,f27
	ctx.f1.f64 = double(float(ctx.f1.f64 * f27.f64));
	// fmuls f11,f10,f10
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fadds f9,f25,f9
	ctx.f9.f64 = double(float(f25.f64 + ctx.f9.f64));
	// fmuls f31,f8,f8
	f31.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fnmsubs f7,f7,f28,f6
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, f28.f64, ctx.f6.f64)));
	// fadds f6,f2,f12
	ctx.f6.f64 = double(float(ctx.f2.f64 + ctx.f12.f64));
	// fadds f4,f30,f4
	ctx.f4.f64 = double(float(f30.f64 + ctx.f4.f64));
	// fmuls f30,f10,f5
	f30.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// fmuls f2,f11,f0
	ctx.f2.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fadds f12,f9,f3
	ctx.f12.f64 = double(float(ctx.f9.f64 + ctx.f3.f64));
	// fmuls f11,f31,f0
	ctx.f11.f64 = double(float(f31.f64 * f0.f64));
	// fmuls f9,f6,f0
	ctx.f9.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fadds f4,f4,f1
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// fmuls f1,f30,f0
	ctx.f1.f64 = double(float(f30.f64 * f0.f64));
	// fsubs f6,f13,f2
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f2.f64));
	// fsubs f3,f6,f11
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f11.f64));
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// fmuls f3,f8,f5
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fmuls f31,f7,f10
	f31.f64 = double(float(ctx.f7.f64 * ctx.f10.f64));
	// addi r11,r31,64
	r11.s64 = r31.s64 + 64;
	// fmuls f30,f5,f5
	f30.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// fmuls f10,f8,f10
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f8,f7,f5
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// fmuls f7,f12,f0
	ctx.f7.f64 = double(float(ctx.f12.f64 * f0.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f5,f4,f0
	ctx.f5.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f4,f6,f0
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fadds f12,f18,f9
	ctx.f12.f64 = double(float(f18.f64 + ctx.f9.f64));
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f9,f31,f0
	ctx.f9.f64 = double(float(f31.f64 * f0.f64));
	// fnmsubs f6,f30,f0,f13
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(f30.f64, f0.f64, ctx.f13.f64)));
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fadds f13,f19,f7
	ctx.f13.f64 = double(float(f19.f64 + ctx.f7.f64));
	// fadds f0,f17,f5
	f0.f64 = double(float(f17.f64 + ctx.f5.f64));
	// fsubs f7,f1,f4
	ctx.f7.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f5,f4,f1
	ctx.f5.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// stfs f5,92(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fadds f4,f9,f3
	ctx.f4.f64 = double(float(ctx.f9.f64 + ctx.f3.f64));
	// stfs f4,88(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f1,f6,f11
	ctx.f1.f64 = double(float(ctx.f6.f64 - ctx.f11.f64));
	// stfs f1,96(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f11,f3,f9
	ctx.f11.f64 = double(float(ctx.f3.f64 - ctx.f9.f64));
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f9,f10,f8
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f8,f8,f10
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// stfs f8,108(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fsubs f7,f6,f2
	ctx.f7.f64 = double(float(ctx.f6.f64 - ctx.f2.f64));
	// stfs f7,112(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
loc_82C92718:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82c92718
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C92718;
	// stfs f13,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f12,40(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f0,44(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r10.u32);
loc_82C9273C:
	// lwz r11,376(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 376);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r31,64
	ctx.r5.s64 = r31.s64 + 64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,48(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 48);
	// bl 0x82cc5f90
	sub_82CC5F90(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,464(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 464);
	// bl 0x82bc5ac0
	sub_82BC5AC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b68
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82CCC830) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f14{};
	PPCRegister f15{};
	PPCRegister f16{};
	PPCRegister f17{};
	PPCRegister f18{};
	PPCRegister f19{};
	PPCRegister f20{};
	PPCRegister f21{};
	PPCRegister f22{};
	PPCRegister f23{};
	PPCRegister f24{};
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b10
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,308(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 308);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lfs f23,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f23.f64 = double(temp.f32);
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// lfs f22,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	f22.f64 = double(temp.f32);
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// lfs f31,26148(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26148);
	f31.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stfs f23,96(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f22,100(r1)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// beq cr6,0x82ccca6c
	if (cr6.eq) goto loc_82CCCA6C;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82ccca6c
	if (cr6.eq) goto loc_82CCCA6C;
	// lfs f0,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	f0.f64 = double(temp.f32);
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// lfs f13,180(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 180);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f24,f0,f0,f22
	f24.f64 = double(float(std::fma(f0.f64, f0.f64, -f22.f64)));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f9,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f8.f64 = double(temp.f32);
	// fmr f25,f0
	f25.f64 = f0.f64;
	// lfs f4,172(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 172);
	ctx.f4.f64 = double(temp.f32);
	// fmr f27,f8
	f27.f64 = ctx.f8.f64;
	// lfs f11,188(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f2,f4,f8
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f8.f64));
	// lfs f10,176(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 176);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f3,168(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 168);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f19,f8,f11
	f19.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f6,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f30,f9,f3
	f30.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// lfs f1,164(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f26,f6,f3
	f26.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// fmuls f29,f6,f1
	f29.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// lfs f21,184(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 184);
	f21.f64 = double(temp.f32);
	// fmuls f17,f10,f8
	f17.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lfs f20,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f20.f64 = double(temp.f32);
	// fmadds f12,f9,f10,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f10.f64, ctx.f12.f64)));
	// lfs f18,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmr f28,f6
	f28.f64 = ctx.f6.f64;
	// lfs f16,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f16.f64 = double(temp.f32);
	// fmr f5,f9
	ctx.f5.f64 = ctx.f9.f64;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmsubs f2,f9,f1,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, ctx.f1.f64, -ctx.f2.f64)));
	// addi r9,r4,164
	ctx.r9.s64 = ctx.r4.s64 + 164;
	// fmadds f7,f13,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f7.f64)));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmadds f19,f10,f0,f19
	f19.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, f19.f64)));
	// fmsubs f30,f6,f4,f30
	f30.f64 = double(float(std::fma(ctx.f6.f64, ctx.f4.f64, -f30.f64)));
	// fmadds f26,f1,f8,f26
	f26.f64 = double(float(std::fma(ctx.f1.f64, ctx.f8.f64, f26.f64)));
	// fmsubs f29,f3,f8,f29
	f29.f64 = double(float(std::fma(ctx.f3.f64, ctx.f8.f64, -f29.f64)));
	// fmuls f3,f3,f24
	ctx.f3.f64 = double(float(ctx.f3.f64 * f24.f64));
	// fmadds f12,f11,f6,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f6.f64, ctx.f12.f64)));
	// fmuls f1,f1,f24
	ctx.f1.f64 = double(float(ctx.f1.f64 * f24.f64));
	// fmuls f24,f4,f24
	f24.f64 = double(float(ctx.f4.f64 * f24.f64));
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmadds f7,f0,f21,f7
	ctx.f7.f64 = double(float(std::fma(f0.f64, f21.f64, ctx.f7.f64)));
	// fmsubs f11,f0,f11,f17
	ctx.f11.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, -f17.f64)));
	// fmuls f30,f30,f0
	f30.f64 = double(float(f30.f64 * f0.f64));
	// fmuls f29,f29,f0
	f29.f64 = double(float(f29.f64 * f0.f64));
	// fnmsubs f27,f27,f21,f12
	f27.f64 = double(float(rex::ppc::fnmsub(f27.f64, f21.f64, ctx.f12.f64)));
	// fmadds f12,f9,f4,f26
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f4.f64, f26.f64)));
	// fadds f4,f3,f2
	ctx.f4.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fnmsubs f10,f10,f6,f7
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f7,f21,f6,f19
	ctx.f7.f64 = double(float(std::fma(f21.f64, ctx.f6.f64, f19.f64)));
	// fadds f3,f1,f30
	ctx.f3.f64 = double(float(ctx.f1.f64 + f30.f64));
	// fadds f2,f24,f29
	ctx.f2.f64 = double(float(f24.f64 + f29.f64));
	// fmuls f1,f27,f27
	ctx.f1.f64 = double(float(f27.f64 * f27.f64));
	// fmuls f0,f12,f8
	f0.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f8,f6,f12
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fnmsubs f12,f13,f28,f11
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f28.f64, ctx.f11.f64)));
	// fnmsubs f11,f13,f9,f7
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, ctx.f7.f64)));
	// fmuls f5,f10,f10
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f7,f1,f31
	ctx.f7.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fadds f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 + f0.f64));
	// fadds f1,f4,f8
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f8.f64));
	// fadds f0,f2,f6
	f0.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// fnmsubs f6,f9,f21,f12
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f21.f64, ctx.f12.f64)));
	// fmuls f8,f5,f31
	ctx.f8.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f5,f27,f11
	ctx.f5.f64 = double(float(f27.f64 * ctx.f11.f64));
	// fsubs f4,f23,f7
	ctx.f4.f64 = double(float(f23.f64 - ctx.f7.f64));
	// fmuls f3,f3,f31
	ctx.f3.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f2,f1,f31
	ctx.f2.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f1,f0,f31
	ctx.f1.f64 = double(float(f0.f64 * f31.f64));
	// fmuls f9,f6,f10
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// fmuls f5,f5,f31
	ctx.f5.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fsubs f4,f4,f8
	ctx.f4.f64 = double(float(ctx.f4.f64 - ctx.f8.f64));
	// stfs f4,144(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f12,f3,f20
	ctx.f12.f64 = double(float(ctx.f3.f64 + f20.f64));
	// fadds f0,f18,f2
	f0.f64 = double(float(f18.f64 + ctx.f2.f64));
	// fadds f13,f16,f1
	ctx.f13.f64 = double(float(f16.f64 + ctx.f1.f64));
	// fmuls f3,f10,f11
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f2,f6,f27
	ctx.f2.f64 = double(float(ctx.f6.f64 * f27.f64));
	// fmuls f10,f10,f27
	ctx.f10.f64 = double(float(ctx.f10.f64 * f27.f64));
	// addi r11,r4,64
	r11.s64 = ctx.r4.s64 + 64;
	// fmuls f6,f6,f11
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// addi r9,r1,140
	ctx.r9.s64 = ctx.r1.s64 + 140;
	// fmuls f1,f11,f11
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f4,f9,f31
	ctx.f4.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f3,f3,f31
	ctx.f3.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f11,f10,f31
	ctx.f11.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fmuls f10,f6,f31
	ctx.f10.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fnmsubs f1,f1,f31,f23
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, f31.f64, f23.f64)));
	// fsubs f9,f5,f4
	ctx.f9.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// stfs f9,148(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fadds f6,f4,f5
	ctx.f6.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// stfs f6,156(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fadds f5,f2,f3
	ctx.f5.f64 = double(float(ctx.f2.f64 + ctx.f3.f64));
	// stfs f5,152(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fsubs f3,f3,f2
	ctx.f3.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// stfs f3,168(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fsubs f2,f11,f10
	ctx.f2.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f2,164(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fadds f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// stfs f11,172(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fsubs f4,f1,f8
	ctx.f4.f64 = double(float(ctx.f1.f64 - ctx.f8.f64));
	// stfs f4,160(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fsubs f10,f1,f7
	ctx.f10.f64 = double(float(ctx.f1.f64 - ctx.f7.f64));
	// stfs f10,176(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
loc_82CCCA48:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82ccca48
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CCCA48;
	// stfs f12,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f0,40(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f13,44(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r10.u32);
loc_82CCCA6C:
	// lwz r9,376(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 376);
	// rlwinm r10,r25,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r11,r31,64
	r11.s64 = r31.s64 + 64;
	// lfs f0,68(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	f0.f64 = double(temp.f32);
	// add r8,r25,r10
	ctx.r8.u64 = r25.u64 + ctx.r10.u64;
	// lfs f8,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f8.f64 = double(temp.f32);
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// lfs f7,92(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	ctx.f7.f64 = double(temp.f32);
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f6,64(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f6.f64 = double(temp.f32);
	// lwz r10,16(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lfs f5,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	ctx.f5.f64 = double(temp.f32);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lfs f4,88(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	ctx.f4.f64 = double(temp.f32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lfs f3,72(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 72);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,96(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// lfs f13,100(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lfs f11,108(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// fmr f9,f12
	ctx.f9.f64 = ctx.f12.f64;
	// rlwinm r6,r10,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// fmr f30,f11
	f30.f64 = ctx.f11.f64;
	// add r6,r10,r6
	ctx.r6.u64 = ctx.r10.u64 + ctx.r6.u64;
	// add r5,r8,r11
	ctx.r5.u64 = ctx.r8.u64 + r11.u64;
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r7,r8
	ctx.r4.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lfs f29,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f29.f64 = double(temp.f32);
	// fmuls f27,f0,f29
	f27.f64 = double(float(f0.f64 * f29.f64));
	// lfs f28,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f28.f64 = double(temp.f32);
	// fmuls f26,f8,f29
	f26.f64 = double(float(ctx.f8.f64 * f29.f64));
	// lfs f25,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f25.f64 = double(temp.f32);
	// fmuls f29,f7,f29
	f29.f64 = double(float(ctx.f7.f64 * f29.f64));
	// lfs f20,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f20.f64 = double(temp.f32);
	// fmuls f21,f28,f0
	f21.f64 = double(float(f28.f64 * f0.f64));
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f19,f28,f8
	f19.f64 = double(float(f28.f64 * ctx.f8.f64));
	// lfs f24,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f24.f64 = double(temp.f32);
	// fmuls f28,f28,f7
	f28.f64 = double(float(f28.f64 * ctx.f7.f64));
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lfs f18,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f18.f64 = double(temp.f32);
	// fmadds f27,f25,f6,f27
	f27.f64 = double(float(std::fma(f25.f64, ctx.f6.f64, f27.f64)));
	// lfs f17,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f17.f64 = double(temp.f32);
	// fmadds f26,f5,f25,f26
	f26.f64 = double(float(std::fma(ctx.f5.f64, f25.f64, f26.f64)));
	// lfs f16,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f16.f64 = double(temp.f32);
	// fmadds f29,f4,f25,f29
	f29.f64 = double(float(std::fma(ctx.f4.f64, f25.f64, f29.f64)));
	// lfs f25,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f25.f64 = double(temp.f32);
	// fmadds f21,f24,f6,f21
	f21.f64 = double(float(std::fma(f24.f64, ctx.f6.f64, f21.f64)));
	// fmadds f19,f24,f5,f19
	f19.f64 = double(float(std::fma(f24.f64, ctx.f5.f64, f19.f64)));
	// fmadds f28,f24,f4,f28
	f28.f64 = double(float(std::fma(f24.f64, ctx.f4.f64, f28.f64)));
	// fmuls f24,f25,f0
	f24.f64 = double(float(f25.f64 * f0.f64));
	// fmuls f8,f25,f8
	ctx.f8.f64 = double(float(f25.f64 * ctx.f8.f64));
	// fmadds f0,f3,f20,f27
	f0.f64 = double(float(std::fma(ctx.f3.f64, f20.f64, f27.f64)));
	// fmadds f27,f2,f20,f26
	f27.f64 = double(float(std::fma(ctx.f2.f64, f20.f64, f26.f64)));
	// fmadds f29,f1,f20,f29
	f29.f64 = double(float(std::fma(ctx.f1.f64, f20.f64, f29.f64)));
	// fmadds f26,f18,f3,f21
	f26.f64 = double(float(std::fma(f18.f64, ctx.f3.f64, f21.f64)));
	// fmadds f21,f18,f2,f19
	f21.f64 = double(float(std::fma(f18.f64, ctx.f2.f64, f19.f64)));
	// fmadds f28,f18,f1,f28
	f28.f64 = double(float(std::fma(f18.f64, ctx.f1.f64, f28.f64)));
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f0,144(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f13,f12,f27
	ctx.f13.f64 = double(float(ctx.f12.f64 + f27.f64));
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fadds f12,f11,f29
	ctx.f12.f64 = double(float(ctx.f11.f64 + f29.f64));
	// stfs f12,152(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fadds f11,f10,f26
	ctx.f11.f64 = double(float(ctx.f10.f64 + f26.f64));
	// stfs f11,156(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fadds f10,f9,f21
	ctx.f10.f64 = double(float(ctx.f9.f64 + f21.f64));
	// stfs f10,132(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f9,f30,f28
	ctx.f9.f64 = double(float(f30.f64 + f28.f64));
	// stfs f9,136(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f10,160(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmuls f7,f25,f7
	ctx.f7.f64 = double(float(f25.f64 * ctx.f7.f64));
	// lfs f30,100(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 100);
	f30.f64 = double(temp.f32);
	// fmadds f6,f16,f6,f24
	ctx.f6.f64 = double(float(std::fma(f16.f64, ctx.f6.f64, f24.f64)));
	// lfs f29,104(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 104);
	f29.f64 = double(temp.f32);
	// fmadds f5,f16,f5,f8
	ctx.f5.f64 = double(float(std::fma(f16.f64, ctx.f5.f64, ctx.f8.f64)));
	// lfs f28,108(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 108);
	f28.f64 = double(temp.f32);
	// lwz r30,308(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 308);
	// stfs f9,164(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// fmadds f4,f16,f4,f7
	ctx.f4.f64 = double(float(std::fma(f16.f64, ctx.f4.f64, ctx.f7.f64)));
	// fmadds f3,f17,f3,f6
	ctx.f3.f64 = double(float(std::fma(f17.f64, ctx.f3.f64, ctx.f6.f64)));
	// fmadds f2,f17,f2,f5
	ctx.f2.f64 = double(float(std::fma(f17.f64, ctx.f2.f64, ctx.f5.f64)));
	// fmadds f1,f17,f1,f4
	ctx.f1.f64 = double(float(std::fma(f17.f64, ctx.f1.f64, ctx.f4.f64)));
	// fadds f8,f3,f30
	ctx.f8.f64 = double(float(ctx.f3.f64 + f30.f64));
	// stfs f8,112(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f7,f29,f2
	ctx.f7.f64 = double(float(f29.f64 + ctx.f2.f64));
	// stfs f8,168(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f7,116(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f7,172(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f6,f28,f1
	ctx.f6.f64 = double(float(f28.f64 + ctx.f1.f64));
	// stfs f6,120(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f6,176(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// beq cr6,0x82ccce1c
	if (cr6.eq) goto loc_82CCCE1C;
	// lwz r11,376(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 376);
	// lwz r10,60(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 60);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82ccce1c
	if (cr6.eq) goto loc_82CCCE1C;
	// lfs f9,368(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// addi r11,r30,348
	r11.s64 = r30.s64 + 348;
	// lfs f10,176(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 176);
	ctx.f10.f64 = double(temp.f32);
	// fmr f29,f9
	f29.f64 = ctx.f9.f64;
	// fmuls f8,f9,f10
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// lfs f3,372(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 372);
	ctx.f3.f64 = double(temp.f32);
	// lfs f6,184(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 184);
	ctx.f6.f64 = double(temp.f32);
	// fmsubs f22,f3,f3,f22
	f22.f64 = double(float(std::fma(ctx.f3.f64, ctx.f3.f64, -f22.f64)));
	// lfs f7,364(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 364);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f1,f3,f6
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// lfs f5,188(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 188);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f6,f7
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// lfs f27,168(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 168);
	f27.f64 = double(temp.f32);
	// fmr f30,f7
	f30.f64 = ctx.f7.f64;
	// lfs f2,360(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 360);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f20,f7,f27
	f20.f64 = double(float(ctx.f7.f64 * f27.f64));
	// lfs f28,172(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 172);
	f28.f64 = double(temp.f32);
	// fmuls f25,f9,f27
	f25.f64 = double(float(ctx.f9.f64 * f27.f64));
	// fmuls f26,f28,f2
	f26.f64 = double(float(f28.f64 * ctx.f2.f64));
	// lfs f21,164(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 164);
	f21.f64 = double(temp.f32);
	// lfs f24,180(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 180);
	f24.f64 = double(temp.f32);
	// fmuls f15,f10,f2
	f15.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fmuls f17,f7,f21
	f17.f64 = double(float(ctx.f7.f64 * f21.f64));
	// lfs f23,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f23.f64 = double(temp.f32);
	// fmadds f8,f5,f7,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f5.f64, ctx.f7.f64, ctx.f8.f64)));
	// lfs f16,348(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 348);
	f16.f64 = double(temp.f32);
	// fmr f18,f2
	f18.f64 = ctx.f2.f64;
	// lfs f14,352(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 352);
	f14.f64 = double(temp.f32);
	// fmadds f1,f9,f5,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f9.f64, ctx.f5.f64, ctx.f1.f64)));
	// stfd f0,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f0.u64);
	// fmadds f4,f2,f5,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f2.f64, ctx.f5.f64, ctx.f4.f64)));
	// addi r10,r29,164
	ctx.r10.s64 = r29.s64 + 164;
	// fmr f19,f3
	f19.f64 = ctx.f3.f64;
	// lfs f0,356(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 356);
	f0.f64 = double(temp.f32);
	// fmadds f20,f21,f2,f20
	f20.f64 = double(float(std::fma(f21.f64, ctx.f2.f64, f20.f64)));
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// fmsubs f25,f7,f28,f25
	f25.f64 = double(float(std::fma(ctx.f7.f64, f28.f64, -f25.f64)));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmsubs f26,f9,f21,f26
	f26.f64 = double(float(std::fma(ctx.f9.f64, f21.f64, -f26.f64)));
	// fmsubs f5,f3,f5,f15
	ctx.f5.f64 = double(float(std::fma(ctx.f3.f64, ctx.f5.f64, -f15.f64)));
	// fmsubs f17,f27,f2,f17
	f17.f64 = double(float(std::fma(f27.f64, ctx.f2.f64, -f17.f64)));
	// fmadds f8,f24,f3,f8
	ctx.f8.f64 = double(float(std::fma(f24.f64, ctx.f3.f64, ctx.f8.f64)));
	// fmuls f21,f21,f22
	f21.f64 = double(float(f21.f64 * f22.f64));
	// fmadds f1,f24,f2,f1
	ctx.f1.f64 = double(float(std::fma(f24.f64, ctx.f2.f64, ctx.f1.f64)));
	// fmuls f27,f27,f22
	f27.f64 = double(float(f27.f64 * f22.f64));
	// fmadds f4,f10,f3,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f10.f64, ctx.f3.f64, ctx.f4.f64)));
	// fmuls f22,f28,f22
	f22.f64 = double(float(f28.f64 * f22.f64));
	// fmuls f25,f25,f3
	f25.f64 = double(float(f25.f64 * ctx.f3.f64));
	// fmuls f26,f26,f3
	f26.f64 = double(float(f26.f64 * ctx.f3.f64));
	// fmuls f3,f17,f3
	ctx.f3.f64 = double(float(f17.f64 * ctx.f3.f64));
	// fnmsubs f18,f18,f6,f8
	f18.f64 = double(float(rex::ppc::fnmsub(f18.f64, ctx.f6.f64, ctx.f8.f64)));
	// fmadds f8,f9,f28,f20
	ctx.f8.f64 = double(float(std::fma(ctx.f9.f64, f28.f64, f20.f64)));
	// fnmsubs f1,f10,f7,f1
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f7.f64, ctx.f1.f64)));
	// fnmsubs f10,f24,f7,f5
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(f24.f64, ctx.f7.f64, ctx.f5.f64)));
	// fnmsubs f4,f24,f9,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(f24.f64, ctx.f9.f64, ctx.f4.f64)));
	// fadds f5,f21,f25
	ctx.f5.f64 = double(float(f21.f64 + f25.f64));
	// fadds f7,f27,f26
	ctx.f7.f64 = double(float(f27.f64 + f26.f64));
	// fadds f3,f22,f3
	ctx.f3.f64 = double(float(f22.f64 + ctx.f3.f64));
	// fmuls f28,f18,f18
	f28.f64 = double(float(f18.f64 * f18.f64));
	// fmuls f2,f8,f2
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f30,f30,f8
	f30.f64 = double(float(f30.f64 * ctx.f8.f64));
	// fmuls f8,f9,f8
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// fnmsubs f9,f9,f6,f10
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f6.f64, ctx.f10.f64)));
	// fmuls f27,f1,f1
	f27.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// fmuls f10,f18,f4
	ctx.f10.f64 = double(float(f18.f64 * ctx.f4.f64));
	// fmuls f6,f28,f31
	ctx.f6.f64 = double(float(f28.f64 * f31.f64));
	// fadds f5,f5,f2
	ctx.f5.f64 = double(float(ctx.f5.f64 + ctx.f2.f64));
	// fadds f2,f7,f30
	ctx.f2.f64 = double(float(ctx.f7.f64 + f30.f64));
	// fadds f3,f3,f8
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fmuls f30,f9,f1
	f30.f64 = double(float(ctx.f9.f64 * ctx.f1.f64));
	// fmuls f7,f27,f31
	ctx.f7.f64 = double(float(f27.f64 * f31.f64));
	// fmuls f29,f10,f31
	f29.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fsubs f8,f23,f6
	ctx.f8.f64 = double(float(f23.f64 - ctx.f6.f64));
	// fmuls f5,f5,f31
	ctx.f5.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f3,f3,f31
	ctx.f3.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fsubs f10,f8,f7
	ctx.f10.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f10,192(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fadds f8,f16,f5
	ctx.f8.f64 = double(float(f16.f64 + ctx.f5.f64));
	// fadds f10,f14,f2
	ctx.f10.f64 = double(float(f14.f64 + ctx.f2.f64));
	// fmuls f5,f1,f4
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f2,f9,f18
	ctx.f2.f64 = double(float(ctx.f9.f64 * f18.f64));
	// addi r11,r29,64
	r11.s64 = r29.s64 + 64;
	// fmuls f28,f4,f4
	f28.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// addi r9,r1,188
	ctx.r9.s64 = ctx.r1.s64 + 188;
	// fmuls f1,f1,f18
	ctx.f1.f64 = double(float(ctx.f1.f64 * f18.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f4,f9,f4
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// fmuls f30,f30,f31
	f30.f64 = double(float(f30.f64 * f31.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fadds f9,f0,f3
	ctx.f9.f64 = double(float(f0.f64 + ctx.f3.f64));
	// lfd f0,104(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// fmuls f3,f5,f31
	ctx.f3.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fnmsubs f5,f28,f31,f23
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(f28.f64, f31.f64, f23.f64)));
	// fmuls f1,f1,f31
	ctx.f1.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f4,f4,f31
	ctx.f4.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fsubs f28,f29,f30
	f28.f64 = double(float(f29.f64 - f30.f64));
	// stfs f28,196(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fadds f30,f30,f29
	f30.f64 = double(float(f30.f64 + f29.f64));
	// stfs f30,204(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// fadds f30,f2,f3
	f30.f64 = double(float(ctx.f2.f64 + ctx.f3.f64));
	// stfs f30,200(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fsubs f7,f5,f7
	ctx.f7.f64 = double(float(ctx.f5.f64 - ctx.f7.f64));
	// stfs f7,208(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fsubs f3,f3,f2
	ctx.f3.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// stfs f3,216(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// fsubs f2,f1,f4
	ctx.f2.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// stfs f2,212(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fadds f1,f4,f1
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// stfs f1,220(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// fsubs f7,f5,f6
	ctx.f7.f64 = double(float(ctx.f5.f64 - ctx.f6.f64));
	// stfs f7,224(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
loc_82CCCDE0:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82cccde0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CCCDE0;
	// stfs f10,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f8,36(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f9,44(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lfs f6,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f7.f64 = double(temp.f32);
	// lfs f9,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f8.f64 = double(temp.f32);
	// lfs f22,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f22.f64 = double(temp.f32);
	// lwz r30,308(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 308);
	// lwz r11,376(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 376);
	// stw r11,60(r29)
	REX_STORE_U32(r29.u32 + 60, r11.u32);
loc_82CCCE1C:
	// fsubs f8,f8,f0
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f8.f64 - f0.f64));
	// lfs f30,376(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 376);
	f30.f64 = double(temp.f32);
	// fsubs f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 - f0.f64));
	// lfs f29,100(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 100);
	f29.f64 = double(temp.f32);
	// fsubs f7,f7,f13
	ctx.f7.f64 = double(float(ctx.f7.f64 - ctx.f13.f64));
	// lfs f28,104(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 104);
	f28.f64 = double(temp.f32);
	// fsubs f6,f6,f12
	ctx.f6.f64 = double(float(ctx.f6.f64 - ctx.f12.f64));
	// lfs f27,108(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 108);
	f27.f64 = double(temp.f32);
	// fsubs f4,f10,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// addi r26,r29,100
	r26.s64 = r29.s64 + 100;
	// fsubs f3,f9,f12
	ctx.f3.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// li r27,1
	r27.s64 = 1;
	// addi r28,r1,144
	r28.s64 = ctx.r1.s64 + 144;
	// fmuls f2,f5,f6
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// fmuls f1,f8,f4
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f0,f3,f7
	f0.f64 = double(float(ctx.f3.f64 * ctx.f7.f64));
	// fmsubs f26,f8,f3,f2
	f26.f64 = double(float(std::fma(ctx.f8.f64, ctx.f3.f64, -ctx.f2.f64)));
	// fmsubs f25,f5,f7,f1
	f25.f64 = double(float(std::fma(ctx.f5.f64, ctx.f7.f64, -ctx.f1.f64)));
	// fmsubs f24,f4,f6,f0
	f24.f64 = double(float(std::fma(ctx.f4.f64, ctx.f6.f64, -f0.f64)));
loc_82CCCE68:
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r11,r27,-3
	r11.s64 = r27.s64 + -3;
	// lfs f13,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f0,f24
	ctx.f12.f64 = double(float(f0.f64 + f24.f64));
	// lfs f11,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f13,f26
	ctx.f10.f64 = double(float(ctx.f13.f64 + f26.f64));
	// fadds f9,f25,f11
	ctx.f9.f64 = double(float(f25.f64 + ctx.f11.f64));
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// stfs f12,128(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// stfs f10,132(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// subfe r8,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// stfs f9,136(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// and r11,r8,r27
	r11.u64 = ctx.r8.u64 & r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r9
	ctx.r6.u64 = r11.u64 + ctx.r9.u64;
	// bl 0x82c2aa00
	sub_82C2AA00(ctx, base);
	// lfs f8,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f8,f27
	ctx.f7.f64 = double(float(ctx.f8.f64 * f27.f64));
	// lfs f6,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,124(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f6,f29,f7
	ctx.f3.f64 = double(float(std::fma(ctx.f6.f64, f29.f64, ctx.f7.f64)));
	// fmadds f2,f5,f28,f3
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, f28.f64, ctx.f3.f64)));
	// fadds f1,f2,f4
	ctx.f1.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// fcmpu cr6,f1,f30
	cr6.compare(ctx.f1.f64, f30.f64);
	// blt cr6,0x82cccf2c
	if (cr6.lt) goto loc_82CCCF2C;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r28,r28,12
	r28.s64 = r28.s64 + 12;
	// addi r11,r27,-1
	r11.s64 = r27.s64 + -1;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// blt cr6,0x82ccce68
	if (cr6.lt) goto loc_82CCCE68;
	// addi r6,r1,168
	ctx.r6.s64 = ctx.r1.s64 + 168;
	// addi r5,r1,156
	ctx.r5.s64 = ctx.r1.s64 + 156;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82c2aa00
	sub_82C2AA00(ctx, base);
	// lwz r9,376(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 376);
	// lwz r11,80(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82cccf40
	if (cr6.eq) goto loc_82CCCF40;
	// rlwinm r10,r25,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + r11.u32);
	// b 0x82cccf44
	goto loc_82CCCF44;
loc_82CCCF2C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b5c
	// b 0x82a90f58
	return;
loc_82CCCF40:
	// lhz r10,342(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 342);
loc_82CCCF44:
	// lwz r11,84(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82cccf58
	if (cr6.eq) goto loc_82CCCF58;
	// rlwinm r9,r25,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r25,r9,r11
	r25.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
loc_82CCCF58:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82ccd14c
	if (cr6.eq) goto loc_82CCD14C;
	// lwz r11,376(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 376);
	// lwz r9,60(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 60);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82ccd14c
	if (cr6.eq) goto loc_82CCD14C;
	// lfs f0,372(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 372);
	f0.f64 = double(temp.f32);
	// addi r11,r30,348
	r11.s64 = r30.s64 + 348;
	// lfs f13,180(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 180);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f21,f0,f0,f22
	f21.f64 = double(float(std::fma(f0.f64, f0.f64, -f22.f64)));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f9,368(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,188(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fmr f5,f9
	ctx.f5.f64 = ctx.f9.f64;
	// lfs f8,360(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 360);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f10,176(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 176);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f18,f8,f11
	f18.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f4,172(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 172);
	ctx.f4.f64 = double(temp.f32);
	// fmr f26,f8
	f26.f64 = ctx.f8.f64;
	// lfs f6,364(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 364);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f2,f4,f8
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f8.f64));
	// lfs f3,168(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 168);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f25,f4,f9
	f25.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// lfs f1,164(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f29,f3,f9
	f29.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmuls f28,f1,f6
	f28.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// lfs f20,184(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 184);
	f20.f64 = double(temp.f32);
	// fmuls f16,f10,f8
	f16.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lfs f19,348(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 348);
	f19.f64 = double(temp.f32);
	// fmadds f12,f9,f10,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f10.f64, ctx.f12.f64)));
	// lfs f17,352(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 352);
	f17.f64 = double(temp.f32);
	// fmuls f14,f1,f21
	f14.f64 = double(float(ctx.f1.f64 * f21.f64));
	// lfs f15,356(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 356);
	f15.f64 = double(temp.f32);
	// fmadds f7,f13,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f7.f64)));
	// addi r9,r29,164
	ctx.r9.s64 = r29.s64 + 164;
	// fmr f24,f0
	f24.f64 = f0.f64;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// fmr f27,f6
	f27.f64 = ctx.f6.f64;
	// li r9,9
	ctx.r9.s64 = 9;
	// fmsubs f2,f1,f9,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f2.f64)));
	// fmadds f25,f3,f6,f25
	f25.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, f25.f64)));
	// fmsubs f29,f4,f6,f29
	f29.f64 = double(float(std::fma(ctx.f4.f64, ctx.f6.f64, -f29.f64)));
	// fmsubs f28,f3,f8,f28
	f28.f64 = double(float(std::fma(ctx.f3.f64, ctx.f8.f64, -f28.f64)));
	// fmuls f3,f3,f21
	ctx.f3.f64 = double(float(ctx.f3.f64 * f21.f64));
	// fmadds f12,f11,f6,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f6.f64, ctx.f12.f64)));
	// fmuls f4,f4,f21
	ctx.f4.f64 = double(float(ctx.f4.f64 * f21.f64));
	// fmadds f7,f0,f20,f7
	ctx.f7.f64 = double(float(std::fma(f0.f64, f20.f64, ctx.f7.f64)));
	// fmadds f21,f10,f0,f18
	f21.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, f18.f64)));
	// fmuls f2,f0,f2
	ctx.f2.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fmadds f1,f1,f8,f25
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f8.f64, f25.f64)));
	// fmuls f29,f29,f0
	f29.f64 = double(float(f29.f64 * f0.f64));
	// fmuls f28,f0,f28
	f28.f64 = double(float(f0.f64 * f28.f64));
	// fmsubs f0,f0,f11,f16
	f0.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, -f16.f64)));
	// fnmsubs f26,f26,f20,f12
	f26.f64 = double(float(rex::ppc::fnmsub(f26.f64, f20.f64, ctx.f12.f64)));
	// fnmsubs f11,f10,f6,f7
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f10,f20,f6,f21
	ctx.f10.f64 = double(float(std::fma(f20.f64, ctx.f6.f64, f21.f64)));
	// fadds f7,f3,f2
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fmuls f6,f1,f6
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmuls f8,f1,f8
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fadds f2,f4,f28
	ctx.f2.f64 = double(float(ctx.f4.f64 + f28.f64));
	// fmuls f5,f1,f5
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f12,f26,f26
	ctx.f12.f64 = double(float(f26.f64 * f26.f64));
	// fadds f3,f14,f29
	ctx.f3.f64 = double(float(f14.f64 + f29.f64));
	// fmuls f4,f11,f11
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f1,f13,f27,f0
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f27.f64, f0.f64)));
	// fnmsubs f10,f13,f9,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, ctx.f10.f64)));
	// fadds f7,f7,f6
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// fadds f6,f2,f5
	ctx.f6.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fmuls f29,f12,f31
	f29.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f8,f3,f8
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fmuls f5,f4,f31
	ctx.f5.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fnmsubs f4,f9,f20,f1
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f20.f64, ctx.f1.f64)));
	// fmuls f3,f10,f26
	ctx.f3.f64 = double(float(ctx.f10.f64 * f26.f64));
	// fmuls f0,f7,f31
	f0.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f13,f6,f31
	ctx.f13.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fsubs f2,f23,f29
	ctx.f2.f64 = double(float(f23.f64 - f29.f64));
	// fmuls f1,f8,f31
	ctx.f1.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f6,f10,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f9,f4,f11
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmuls f8,f3,f31
	ctx.f8.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f3,f4,f26
	ctx.f3.f64 = double(float(ctx.f4.f64 * f26.f64));
	// fadds f0,f17,f0
	f0.f64 = double(float(f17.f64 + f0.f64));
	// fadds f13,f15,f13
	ctx.f13.f64 = double(float(f15.f64 + ctx.f13.f64));
	// fsubs f7,f2,f5
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f5.f64));
	// stfs f7,192(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fadds f12,f1,f19
	ctx.f12.f64 = double(float(ctx.f1.f64 + f19.f64));
	// fmuls f2,f10,f10
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// addi r11,r29,64
	r11.s64 = r29.s64 + 64;
	// fmuls f1,f11,f26
	ctx.f1.f64 = double(float(ctx.f11.f64 * f26.f64));
	// addi r8,r1,188
	ctx.r8.s64 = ctx.r1.s64 + 188;
	// fmuls f11,f10,f4
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// fmuls f10,f9,f31
	ctx.f10.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f9,f6,f31
	ctx.f9.f64 = double(float(ctx.f6.f64 * f31.f64));
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// fmuls f7,f3,f31
	ctx.f7.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fnmsubs f6,f2,f31,f23
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f31.f64, f23.f64)));
	// fmuls f4,f1,f31
	ctx.f4.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f3,f11,f31
	ctx.f3.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fsubs f2,f8,f10
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// stfs f2,196(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fadds f1,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// stfs f1,204(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// fadds f11,f7,f9
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// stfs f11,200(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fsubs f9,f9,f7
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f9,216(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// fsubs f10,f6,f5
	ctx.f10.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// stfs f10,208(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fsubs f6,f6,f29
	ctx.f6.f64 = double(float(ctx.f6.f64 - f29.f64));
	// stfs f6,224(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// fsubs f8,f4,f3
	ctx.f8.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// stfs f8,212(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fadds f7,f3,f4
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// stfs f7,220(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 220, temp.u32);
loc_82CCD128:
	// lwzu r9,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// stwu r9,4(r7)
	ea = 4 + ctx.r7.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82ccd128
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CCD128;
	// stfs f0,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f13,44(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// stfs f12,36(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// lwz r30,308(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 308);
	// lwz r11,376(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 376);
	// stw r11,60(r29)
	REX_STORE_U32(r29.u32 + 60, r11.u32);
loc_82CCD14C:
	// lfs f13,8(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	f0.f64 = double(temp.f32);
	// fmuls f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f13,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,4(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f12,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lfs f8,0(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,124(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f7.f64 = double(temp.f32);
	// lfs f11,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f6,f9,f13,f10
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f10.f64)));
	// fmadds f5,f8,f12,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f6.f64)));
	// fadds f4,f5,f7
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fsubs f1,f4,f30
	ctx.f1.f64 = double(float(ctx.f4.f64 - f30.f64));
	// fcmpu cr6,f1,f11
	cr6.compare(ctx.f1.f64, ctx.f11.f64);
	// bgt cr6,0x82ccd3e4
	if (cr6.gt) goto loc_82CCD3E4;
	// lhz r9,342(r29)
	ctx.r9.u64 = REX_LOAD_U16(r29.u32 + 342);
	// fmuls f11,f12,f30
	ctx.f11.f64 = double(float(ctx.f12.f64 * f30.f64));
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// fmuls f10,f13,f30
	ctx.f10.f64 = double(float(ctx.f13.f64 * f30.f64));
	// fmuls f9,f0,f30
	ctx.f9.f64 = double(float(f0.f64 * f30.f64));
	// beq cr6,0x82ccd39c
	if (cr6.eq) goto loc_82CCD39C;
	// lwz r11,376(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 376);
	// lwz r8,60(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 60);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// beq cr6,0x82ccd39c
	if (cr6.eq) goto loc_82CCD39C;
	// lfs f0,372(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 372);
	f0.f64 = double(temp.f32);
	// addi r11,r30,348
	r11.s64 = r30.s64 + 348;
	// lfs f13,180(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 180);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f22,f0,f0,f22
	f22.f64 = double(float(std::fma(f0.f64, f0.f64, -f22.f64)));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f5,368(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 368);
	ctx.f5.f64 = double(temp.f32);
	// lfs f7,188(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 188);
	ctx.f7.f64 = double(temp.f32);
	// fmr f20,f0
	f20.f64 = f0.f64;
	// lfs f4,360(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 360);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f5,f7
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f7.f64));
	// lfs f29,172(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 172);
	f29.f64 = double(temp.f32);
	// fmuls f17,f4,f7
	f17.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// lfs f2,364(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 364);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f27,f4,f29
	f27.f64 = double(float(ctx.f4.f64 * f29.f64));
	// lfs f28,168(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 168);
	f28.f64 = double(temp.f32);
	// fmr f25,f2
	f25.f64 = ctx.f2.f64;
	// lfs f6,176(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 176);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f24,f28,f2
	f24.f64 = double(float(f28.f64 * ctx.f2.f64));
	// fmuls f26,f28,f5
	f26.f64 = double(float(f28.f64 * ctx.f5.f64));
	// lfs f21,164(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 164);
	f21.f64 = double(temp.f32);
	// fmuls f19,f21,f2
	f19.f64 = double(float(f21.f64 * ctx.f2.f64));
	// lfs f18,184(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 184);
	f18.f64 = double(temp.f32);
	// fmuls f15,f6,f4
	f15.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// lfs f8,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f12,f5,f6,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f5.f64, ctx.f6.f64, ctx.f12.f64)));
	// lfs f14,352(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 352);
	f14.f64 = double(temp.f32);
	// fmr f23,f4
	f23.f64 = ctx.f4.f64;
	// lfs f16,348(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 348);
	f16.f64 = double(temp.f32);
	// fmadds f3,f13,f4,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f13.f64, ctx.f4.f64, ctx.f3.f64)));
	// stfd f11,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.f11.u64);
	// fmadds f17,f6,f0,f17
	f17.f64 = double(float(std::fma(ctx.f6.f64, f0.f64, f17.f64)));
	// addi r8,r29,164
	ctx.r8.s64 = r29.s64 + 164;
	// fmsubs f27,f21,f5,f27
	f27.f64 = double(float(std::fma(f21.f64, ctx.f5.f64, -f27.f64)));
	// lfs f11,356(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 356);
	ctx.f11.f64 = double(temp.f32);
	// fmr f30,f5
	f30.f64 = ctx.f5.f64;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// fmadds f24,f4,f21,f24
	f24.f64 = double(float(std::fma(ctx.f4.f64, f21.f64, f24.f64)));
	// li r8,9
	ctx.r8.s64 = 9;
	// fmsubs f26,f29,f2,f26
	f26.f64 = double(float(std::fma(f29.f64, ctx.f2.f64, -f26.f64)));
	// fmsubs f19,f4,f28,f19
	f19.f64 = double(float(std::fma(ctx.f4.f64, f28.f64, -f19.f64)));
	// fmuls f28,f22,f28
	f28.f64 = double(float(f22.f64 * f28.f64));
	// fmadds f12,f7,f2,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f7.f64, ctx.f2.f64, ctx.f12.f64)));
	// fmuls f21,f22,f21
	f21.f64 = double(float(f22.f64 * f21.f64));
	// fmadds f3,f0,f18,f3
	ctx.f3.f64 = double(float(std::fma(f0.f64, f18.f64, ctx.f3.f64)));
	// fmuls f22,f22,f29
	f22.f64 = double(float(f22.f64 * f29.f64));
	// fmuls f27,f0,f27
	f27.f64 = double(float(f0.f64 * f27.f64));
	// fmsubs f7,f0,f7,f15
	ctx.f7.f64 = double(float(std::fma(f0.f64, ctx.f7.f64, -f15.f64)));
	// fmadds f29,f29,f5,f24
	f29.f64 = double(float(std::fma(f29.f64, ctx.f5.f64, f24.f64)));
	// fmuls f26,f26,f0
	f26.f64 = double(float(f26.f64 * f0.f64));
	// fnmsubs f24,f4,f18,f12
	f24.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f18.f64, ctx.f12.f64)));
	// fmuls f12,f0,f19
	ctx.f12.f64 = double(float(f0.f64 * f19.f64));
	// fnmsubs f6,f6,f2,f3
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f2.f64, ctx.f3.f64)));
	// fmadds f3,f18,f2,f17
	ctx.f3.f64 = double(float(std::fma(f18.f64, ctx.f2.f64, f17.f64)));
	// fadds f0,f28,f27
	f0.f64 = double(float(f28.f64 + f27.f64));
	// fnmsubs f7,f13,f25,f7
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f25.f64, ctx.f7.f64)));
	// fmuls f4,f29,f4
	ctx.f4.f64 = double(float(f29.f64 * ctx.f4.f64));
	// fadds f28,f21,f26
	f28.f64 = double(float(f21.f64 + f26.f64));
	// fmuls f2,f29,f2
	ctx.f2.f64 = double(float(f29.f64 * ctx.f2.f64));
	// fmuls f30,f29,f30
	f30.f64 = double(float(f29.f64 * f30.f64));
	// fmuls f27,f24,f24
	f27.f64 = double(float(f24.f64 * f24.f64));
	// fadds f12,f22,f12
	ctx.f12.f64 = double(float(f22.f64 + ctx.f12.f64));
	// fmuls f26,f6,f6
	f26.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// fnmsubs f3,f13,f5,f3
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f5.f64, ctx.f3.f64)));
	// fnmsubs f7,f5,f18,f7
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, f18.f64, ctx.f7.f64)));
	// fadds f13,f28,f4
	ctx.f13.f64 = double(float(f28.f64 + ctx.f4.f64));
	// fadds f2,f0,f2
	ctx.f2.f64 = double(float(f0.f64 + ctx.f2.f64));
	// fmuls f4,f27,f31
	ctx.f4.f64 = double(float(f27.f64 * f31.f64));
	// fadds f0,f12,f30
	f0.f64 = double(float(ctx.f12.f64 + f30.f64));
	// fmuls f29,f26,f31
	f29.f64 = double(float(f26.f64 * f31.f64));
	// fmuls f5,f3,f24
	ctx.f5.f64 = double(float(ctx.f3.f64 * f24.f64));
	// fmuls f27,f7,f6
	f27.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fsubs f30,f8,f4
	f30.f64 = double(float(ctx.f8.f64 - ctx.f4.f64));
	// fmuls f28,f0,f31
	f28.f64 = double(float(f0.f64 * f31.f64));
	// fmuls f5,f5,f31
	ctx.f5.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fadds f12,f13,f16
	ctx.f12.f64 = double(float(ctx.f13.f64 + f16.f64));
	// fsubs f0,f30,f29
	f0.f64 = double(float(f30.f64 - f29.f64));
	// stfs f0,192(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fadds f0,f14,f2
	f0.f64 = double(float(f14.f64 + ctx.f2.f64));
	// fmuls f2,f3,f6
	ctx.f2.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// fmuls f30,f7,f24
	f30.f64 = double(float(ctx.f7.f64 * f24.f64));
	// addi r11,r29,64
	r11.s64 = r29.s64 + 64;
	// fmuls f26,f3,f3
	f26.f64 = double(float(ctx.f3.f64 * ctx.f3.f64));
	// addi r7,r1,188
	ctx.r7.s64 = ctx.r1.s64 + 188;
	// fmuls f3,f3,f7
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f7.f64));
	// addi r6,r11,-4
	ctx.r6.s64 = r11.s64 + -4;
	// fmuls f6,f6,f24
	ctx.f6.f64 = double(float(ctx.f6.f64 * f24.f64));
	// fmuls f7,f27,f31
	ctx.f7.f64 = double(float(f27.f64 * f31.f64));
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fadds f13,f11,f28
	ctx.f13.f64 = double(float(ctx.f11.f64 + f28.f64));
	// lfd f11,104(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// fmuls f30,f30,f31
	f30.f64 = double(float(f30.f64 * f31.f64));
	// fnmsubs f8,f26,f31,f8
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(f26.f64, f31.f64, ctx.f8.f64)));
	// fmuls f3,f3,f31
	ctx.f3.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f6,f6,f31
	ctx.f6.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fsubs f31,f5,f7
	f31.f64 = double(float(ctx.f5.f64 - ctx.f7.f64));
	// stfs f31,196(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fadds f7,f7,f5
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// stfs f7,204(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// fadds f5,f30,f2
	ctx.f5.f64 = double(float(f30.f64 + ctx.f2.f64));
	// stfs f5,200(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fsubs f7,f8,f29
	ctx.f7.f64 = double(float(ctx.f8.f64 - f29.f64));
	// stfs f7,208(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fsubs f5,f2,f30
	ctx.f5.f64 = double(float(ctx.f2.f64 - f30.f64));
	// stfs f5,216(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// fsubs f2,f6,f3
	ctx.f2.f64 = double(float(ctx.f6.f64 - ctx.f3.f64));
	// stfs f2,212(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fadds f7,f3,f6
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// stfs f7,220(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// fsubs f6,f8,f4
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f4.f64));
	// stfs f6,224(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
loc_82CCD378:
	// lwzu r8,4(r7)
	ea = 4 + ctx.r7.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r7.u32 = ea;
	// stwu r8,4(r6)
	ea = 4 + ctx.r6.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r6.u32 = ea;
	// bdnz 0x82ccd378
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CCD378;
	// stfs f12,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f0,40(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f13,44(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r11,308(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 308);
	// lwz r8,376(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r8,60(r29)
	REX_STORE_U32(r29.u32 + 60, ctx.r8.u32);
loc_82CCD39C:
	// lfs f0,0(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + 0);
	f0.f64 = double(temp.f32);
	// li r11,-1
	r11.s64 = -1;
	// lfs f13,4(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lfs f12,8(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// fsubs f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 - ctx.f11.f64));
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// fsubs f10,f13,f10
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// fsubs f9,f12,f9
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stw r25,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r25.u32);
	// stfs f10,132(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stfs f9,136(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x82c39cb0
	sub_82C39CB0(ctx, base);
loc_82CCD3E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b5c
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82D911C8) {
	REX_FUNC_PROLOGUE();
	// lwz r3,13780(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 13780);
	// lis r4,-20096
	ctx.r4.s64 = -1317011456;
	// b 0x826cf9a0
	sub_826CF9A0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82D914E8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister temp{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// stw r11,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, r11.u32);
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, r11.u32);
	// stw r11,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// add r9,r11,r3
	ctx.r9.u64 = r11.u64 + ctx.r3.u64;
	// stw r3,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// stw r9,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r9.u32);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r10,r10,832
	ctx.r10.u64 = ctx.r10.u64 & 832;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r10,r10,40
	ctx.r10.s64 = ctx.r10.s64 + 40;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, r11.u32);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r11,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D94430) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// subfic r10,r4,63
	xer.ca = ctx.r4.u32 <= 63;
	ctx.r10.u64 = static_cast<uint64_t>(63) - ctx.r4.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// mulli r11,r11,9936
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(9936));
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// sld r7,r8,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r8.u64 << (ctx.r10.u8 & 0x7F));
	// ld r6,9496(r11)
	ctx.r6.u64 = REX_LOAD_U64(r11.u32 + 9496);
	// addi r4,r4,2248
	ctx.r4.s64 = ctx.r4.s64 + 2248;
	// stw r9,9932(r11)
	REX_STORE_U32(r11.u32 + 9932, ctx.r9.u32);
	// addi r10,r11,368
	ctx.r10.s64 = r11.s64 + 368;
	// or r9,r7,r6
	ctx.r9.u64 = ctx.r7.u64 | ctx.r6.u64;
	// rlwinm r7,r4,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// std r9,9496(r11)
	REX_STORE_U64(r11.u32 + 9496, ctx.r9.u64);
	// addi r11,r10,9208
	r11.s64 = ctx.r10.s64 + 9208;
	// rlwinm r9,r7,27,5,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x7FFFFFC;
	// rlwinm r6,r7,30,27,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x1F;
	// slw r8,r8,r6
	ctx.r8.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r6.u8 & 0x3F));
	// lwzx r6,r9,r11
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// stwx r8,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r8.u32);
	// lbz r11,7(r5)
	r11.u64 = REX_LOAD_U8(ctx.r5.u32 + 7);
	// lbz r9,3(r5)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r5.u32 + 3);
	// lbz r8,11(r5)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r5.u32 + 11);
	// rotlwi r8,r8,8
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 8);
	// or r11,r8,r11
	r11.u64 = ctx.r8.u64 | r11.u64;
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// or r11,r11,r9
	r11.u64 = r11.u64 | ctx.r9.u64;
	// stwx r11,r7,r10
	REX_STORE_U32(ctx.r7.u32 + ctx.r10.u32, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D9A158) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r15{};
	PPCRegister r16{};
	PPCRegister r17{};
	PPCRegister r18{};
	PPCRegister r19{};
	PPCRegister r20{};
	PPCRegister r21{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee4
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mullw r11,r6,r9
	r11.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r21,r4
	r21.u64 = ctx.r4.u64;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// mr r23,r7
	r23.u64 = ctx.r7.u64;
	// mr r24,r8
	r24.u64 = ctx.r8.u64;
	// mr r17,r10
	r17.u64 = ctx.r10.u64;
	// rlwinm. r22,r8,0,29,29
	r22.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r22.s32, 0, xer);
	// rlwinm r19,r11,30,2,31
	r19.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// beq 0x82d9a194
	if (cr0.eq) goto loc_82D9A194;
	// mr r18,r7
	r18.u64 = ctx.r7.u64;
	// b 0x82d9a19c
	goto loc_82D9A19C;
loc_82D9A194:
	// addi r11,r23,1
	r11.s64 = r23.s64 + 1;
	// rlwinm r18,r11,31,1,31
	r18.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
loc_82D9A19C:
	// lbz r11,11840(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 11840);
	// rlwinm r10,r9,30,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0xFF;
	// lbz r26,12536(r31)
	r26.u64 = REX_LOAD_U8(r31.u32 + 12536);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// stb r10,12536(r31)
	REX_STORE_U8(r31.u32 + 12536, ctx.r10.u8);
	// beq cr6,0x82d9a1cc
	if (cr6.eq) goto loc_82D9A1CC;
	// lwz r11,12704(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12704);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d9a1cc
	if (cr6.eq) goto loc_82D9A1CC;
	// ld r11,16(r31)
	r11.u64 = REX_LOAD_U64(r31.u32 + 16);
	// oris r11,r11,8
	r11.u64 = r11.u64 | 524288;
	// std r11,16(r31)
	REX_STORE_U64(r31.u32 + 16, r11.u64);
loc_82D9A1CC:
	// ld r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U64(r31.u32 + 0);
	// li r25,0
	r25.s64 = 0;
	// ld r27,32(r31)
	r27.u64 = REX_LOAD_U64(r31.u32 + 32);
	// ld r28,24(r31)
	r28.u64 = REX_LOAD_U64(r31.u32 + 24);
	// cmpldi cr6,r4,0
	cr6.compare<uint64_t>(ctx.r4.u64, 0, xer);
	// ld r30,16(r31)
	r30.u64 = REX_LOAD_U64(r31.u32 + 16);
	// ld r29,8(r31)
	r29.u64 = REX_LOAD_U64(r31.u32 + 8);
	// beq cr6,0x82d9a200
	if (cr6.eq) goto loc_82D9A200;
	// addi r6,r31,1920
	ctx.r6.s64 = r31.s64 + 1920;
	// li r5,16384
	ctx.r5.s64 = 16384;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da4688
	sub_82DA4688(ctx, base);
	// std r25,0(r31)
	REX_STORE_U64(r31.u32 + 0, r25.u64);
loc_82D9A200:
	// cmpldi cr6,r29,0
	cr6.compare<uint64_t>(r29.u64, 0, xer);
	// beq cr6,0x82d9a220
	if (cr6.eq) goto loc_82D9A220;
	// addi r6,r31,6016
	ctx.r6.s64 = r31.s64 + 6016;
	// li r5,17408
	ctx.r5.s64 = 17408;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da4688
	sub_82DA4688(ctx, base);
	// std r25,8(r31)
	REX_STORE_U64(r31.u32 + 8, r25.u64);
loc_82D9A220:
	// cmpldi cr6,r30,0
	cr6.compare<uint64_t>(r30.u64, 0, xer);
	// beq cr6,0x82d9a300
	if (cr6.eq) goto loc_82D9A300;
	// rlwinm r11,r30,0,11,14
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x1E0000;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a244
	if (cr6.eq) goto loc_82D9A244;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da54b0
	sub_82DA54B0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82D9A244:
	// ld r11,40(r31)
	r11.u64 = REX_LOAD_U64(r31.u32 + 40);
	// and r11,r11,r30
	r11.u64 = r11.u64 & r30.u64;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a268
	if (cr6.eq) goto loc_82D9A268;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r5,10560(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 10560);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da3f58
	sub_82DA3F58(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82D9A268:
	// clrldi r11,r30,52
	r11.u64 = r30.u64 & 0xFFF;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a288
	if (cr6.eq) goto loc_82D9A288;
	// addi r6,r31,10548
	ctx.r6.s64 = r31.s64 + 10548;
	// li r5,8704
	ctx.r5.s64 = 8704;
	// rldicr r4,r30,52,11
	ctx.r4.u64 = __builtin_rotateleft64(r30.u64, 52) & 0xFFF0000000000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da42f0
	sub_82DA42F0(ctx, base);
loc_82D9A288:
	// rlwinm r11,r30,0,15,19
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x1F000;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a2a8
	if (cr6.eq) goto loc_82D9A2A8;
	// addi r6,r31,10528
	ctx.r6.s64 = r31.s64 + 10528;
	// li r5,8576
	ctx.r5.s64 = 8576;
	// rldicr r4,r30,47,4
	ctx.r4.u64 = __builtin_rotateleft64(r30.u64, 47) & 0xF800000000000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da42f0
	sub_82DA42F0(ctx, base);
loc_82D9A2A8:
	// lis r12,0
	r12.s64 = 0;
	// ori r12,r12,65535
	r12.u64 = r12.u64 | 65535;
	// rldicr r12,r12,42,21
	r12.u64 = __builtin_rotateleft64(r12.u64, 42) & 0xFFFFFC0000000000;
	// and r11,r30,r12
	r11.u64 = r30.u64 & r12.u64;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a2d4
	if (cr6.eq) goto loc_82D9A2D4;
	// addi r6,r31,10368
	ctx.r6.s64 = r31.s64 + 10368;
	// li r5,8192
	ctx.r5.s64 = 8192;
	// rldicr r4,r30,6,15
	ctx.r4.u64 = __builtin_rotateleft64(r30.u64, 6) & 0xFFFF000000000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da42f0
	sub_82DA42F0(ctx, base);
loc_82D9A2D4:
	// lis r12,-32
	r12.s64 = -2097152;
	// clrldi r12,r12,22
	r12.u64 = r12.u64 & 0x3FFFFFFFFFF;
	// and r11,r30,r12
	r11.u64 = r30.u64 & r12.u64;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a2fc
	if (cr6.eq) goto loc_82D9A2FC;
	// addi r6,r31,10444
	ctx.r6.s64 = r31.s64 + 10444;
	// li r5,8448
	ctx.r5.s64 = 8448;
	// rldicr r4,r30,22,20
	ctx.r4.u64 = __builtin_rotateleft64(r30.u64, 22) & 0xFFFFF80000000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da42f0
	sub_82DA42F0(ctx, base);
loc_82D9A2FC:
	// std r25,16(r31)
	REX_STORE_U64(r31.u32 + 16, r25.u64);
loc_82D9A300:
	// cmpldi cr6,r28,0
	cr6.compare<uint64_t>(r28.u64, 0, xer);
	// beq cr6,0x82d9a350
	if (cr6.eq) goto loc_82D9A350;
	// clrldi r11,r28,32
	r11.u64 = r28.u64 & 0xFFFFFFFF;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a320
	if (cr6.eq) goto loc_82D9A320;
	// rldicr r4,r28,32,31
	ctx.r4.u64 = __builtin_rotateleft64(r28.u64, 32) & 0xFFFFFFFF00000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da4530
	sub_82DA4530(ctx, base);
loc_82D9A320:
	// lis r12,31
	r12.s64 = 2031616;
	// ori r12,r12,65535
	r12.u64 = r12.u64 | 65535;
	// rldicr r12,r12,34,29
	r12.u64 = __builtin_rotateleft64(r12.u64, 34) & 0xFFFFFFFC00000000;
	// and r11,r28,r12
	r11.u64 = r28.u64 & r12.u64;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a34c
	if (cr6.eq) goto loc_82D9A34C;
	// addi r6,r31,10596
	ctx.r6.s64 = r31.s64 + 10596;
	// li r5,8832
	ctx.r5.s64 = 8832;
	// rldicr r4,r28,9,20
	ctx.r4.u64 = __builtin_rotateleft64(r28.u64, 9) & 0xFFFFF80000000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da42f0
	sub_82DA42F0(ctx, base);
loc_82D9A34C:
	// std r25,24(r31)
	REX_STORE_U64(r31.u32 + 24, r25.u64);
loc_82D9A350:
	// cmpldi cr6,r27,0
	cr6.compare<uint64_t>(r27.u64, 0, xer);
	// beq cr6,0x82d9a3ec
	if (cr6.eq) goto loc_82D9A3EC;
	// clrldi r11,r27,26
	r11.u64 = r27.u64 & 0x3FFFFFFFFF;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a378
	if (cr6.eq) goto loc_82D9A378;
	// addi r6,r31,10680
	ctx.r6.s64 = r31.s64 + 10680;
	// li r5,8960
	ctx.r5.s64 = 8960;
	// rldicr r4,r27,26,37
	ctx.r4.u64 = __builtin_rotateleft64(r27.u64, 26) & 0xFFFFFFFFFC000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da42f0
	sub_82DA42F0(ctx, base);
loc_82D9A378:
	// li r12,255
	r12.s64 = 255;
	// rldicr r12,r12,38,25
	r12.u64 = __builtin_rotateleft64(r12.u64, 38) & 0xFFFFFFC000000000;
	// and r11,r27,r12
	r11.u64 = r27.u64 & r12.u64;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a3a0
	if (cr6.eq) goto loc_82D9A3A0;
	// addi r6,r31,10832
	ctx.r6.s64 = r31.s64 + 10832;
	// li r5,9088
	ctx.r5.s64 = 9088;
	// rldicr r4,r27,18,7
	ctx.r4.u64 = __builtin_rotateleft64(r27.u64, 18) & 0xFF00000000000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da42f0
	sub_82DA42F0(ctx, base);
loc_82D9A3A0:
	// li r12,63
	r12.s64 = 63;
	// rldicr r12,r12,49,14
	r12.u64 = __builtin_rotateleft64(r12.u64, 49) & 0xFFFE000000000000;
	// and r11,r27,r12
	r11.u64 = r27.u64 & r12.u64;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a3c0
	if (cr6.eq) goto loc_82D9A3C0;
	// rldicr r4,r27,9,5
	ctx.r4.u64 = __builtin_rotateleft64(r27.u64, 9) & 0xFC00000000000000;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da43b0
	sub_82DA43B0(ctx, base);
loc_82D9A3C0:
	// li r12,1
	r12.s64 = 1;
	// rldicr r12,r12,56,63
	r12.u64 = __builtin_rotateleft64(r12.u64, 56) & 0xFFFFFFFFFFFFFFFF;
	// and r11,r27,r12
	r11.u64 = r27.u64 & r12.u64;
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x82d9a3e8
	if (cr6.eq) goto loc_82D9A3E8;
	// addi r6,r31,10112
	ctx.r6.s64 = r31.s64 + 10112;
	// li r5,18688
	ctx.r5.s64 = 18688;
	// lis r4,-256
	ctx.r4.s64 = -16777216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82da42f0
	sub_82DA42F0(ctx, base);
loc_82D9A3E8:
	// std r25,32(r31)
	REX_STORE_U64(r31.u32 + 32, r25.u64);
loc_82D9A3EC:
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// lwz r30,48(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 48);
	// stb r26,12536(r31)
	REX_STORE_U8(r31.u32 + 12536, r26.u8);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// ble cr6,0x82d9a40c
	if (!cr6.gt) goto loc_82D9A40C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d9f510
	sub_82D9F510(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82D9A40C:
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d9e5e8
	sub_82D9E5E8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r5,16
	ctx.r5.s64 = 16;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d9e5e8
	sub_82D9E5E8(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82d9a650
	if (cr6.eq) goto loc_82D9A650;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d9a650
	if (cr6.eq) goto loc_82D9A650;
	// li r11,8450
	r11.s64 = 8450;
	// lis r10,5
	ctx.r10.s64 = 327680;
	// stwu r11,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r11.u32);
	r30.u32 = ea;
	// mr r15,r25
	r15.u64 = r25.u64;
	// ori r8,r10,18618
	ctx.r8.u64 = ctx.r10.u64 | 18618;
	// rlwinm r11,r28,12,20,31
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 12) & 0xFFF;
	// lis r4,4096
	ctx.r4.s64 = 268435456;
	// addi r10,r11,512
	ctx.r10.s64 = r11.s64 + 512;
	// stwu r20,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r20.u32);
	r30.u32 = ea;
	// clrlwi r11,r28,3
	r11.u64 = r28.u32 & 0x1FFFFFFF;
	// rlwinm r10,r10,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1000;
	// ori r4,r4,2
	ctx.r4.u64 = ctx.r4.u64 | 2;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwimi r4,r19,2,6,29
	ctx.r4.u64 = (__builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 2) & 0x3FFFFFC) | (ctx.r4.u64 & 0xFFFFFFFFFC000003);
	// stwu r8,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	r30.u32 = ea;
	// ori r8,r11,3
	ctx.r8.u64 = r11.u64 | 3;
	// lis r11,2
	r11.s64 = 131072;
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// ori r20,r11,20480
	r20.u64 = r11.u64 | 20480;
	// rlwinm r11,r26,12,20,31
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 12) & 0xFFF;
	// stwu r25,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r25.u32);
	r30.u32 = ea;
	// clrlwi r9,r26,3
	ctx.r9.u64 = r26.u32 & 0x1FFFFFFF;
	// addi r11,r11,512
	r11.s64 = r11.s64 + 512;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// rlwinm r11,r11,0,19,19
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// stwu r25,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r25.u32);
	r30.u32 = ea;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mr r16,r25
	r16.u64 = r25.u64;
	// add r25,r11,r9
	r25.u64 = r11.u64 + ctx.r9.u64;
	// clrlwi r11,r21,26
	r11.u64 = r21.u32 & 0x3F;
	// stwu r15,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r15.u32);
	r30.u32 = ea;
	// rlwinm r9,r23,16,0,15
	ctx.r9.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 16) & 0xFFFF0000;
	// rlwinm r10,r24,30,0,1
	ctx.r10.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 30) & 0xC0000000;
	// or r29,r11,r9
	r29.u64 = r11.u64 | ctx.r9.u64;
	// clrlwi r7,r23,8
	ctx.r7.u64 = r23.u32 & 0xFFFFFF;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// stwu r15,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r15.u32);
	r30.u32 = ea;
	// or r27,r7,r10
	r27.u64 = ctx.r7.u64 | ctx.r10.u64;
	// stwu r8,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	r30.u32 = ea;
	// stwu r4,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, ctx.r4.u32);
	r30.u32 = ea;
	// stwu r20,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r20.u32);
	r30.u32 = ea;
	// stwu r15,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r15.u32);
	r30.u32 = ea;
	// stwu r15,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r15.u32);
	r30.u32 = ea;
	// stwu r15,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r15.u32);
	r30.u32 = ea;
	// lbz r11,12195(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 12195);
	// add r9,r11,r31
	ctx.r9.u64 = r11.u64 + r31.u64;
	// addic r8,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r8.s64 = r11.s64 + -1;
	// subfe r11,r8,r11
	temp.u8 = (~ctx.r8.u32 + r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r8.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lbz r9,12130(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 12130);
	// rlwimi r9,r11,8,23,23
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0x100) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFEFF);
	// andi. r24,r9,319
	r24.u64 = ctx.r9.u64 & 319;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// beq cr6,0x82d9a528
	if (cr6.eq) goto loc_82D9A528;
	// rlwinm r11,r23,1,8,30
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 1) & 0xFFFFFE;
	// ori r29,r29,2048
	r29.u64 = r29.u64 | 2048;
	// or r27,r11,r10
	r27.u64 = r11.u64 | ctx.r10.u64;
loc_82D9A528:
	// lbz r11,10940(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 10940);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82d9a558
	if (!cr0.eq) goto loc_82D9A558;
	// lis r11,-16381
	r11.s64 = -1073545216;
	// ori r11,r11,8705
	r11.u64 = r11.u64 | 8705;
	// stwu r11,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r11.u32);
	r30.u32 = ea;
	// stwu r24,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r24.u32);
	r30.u32 = ea;
	// stwu r29,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r29.u32);
	r30.u32 = ea;
	// stwu r25,4(r30)
	ea = 4 + r30.u32;
	REX_STORE_U32(ea, r25.u32);
	r30.u32 = ea;
	// mr r11,r30
	r11.u64 = r30.u64;
	// stwu r27,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, r27.u32);
	r11.u32 = ea;
	// b 0x82d9a61c
	goto loc_82D9A61C;
loc_82D9A558:
	// lwz r11,13256(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 13256);
	// addi r3,r31,13248
	ctx.r3.s64 = r31.s64 + 13248;
	// lwz r10,13260(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 13260);
	// addi r9,r11,16
	ctx.r9.s64 = r11.s64 + 16;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x82d9a578
	if (!cr6.gt) goto loc_82D9A578;
	// bl 0x82d9e8a8
	sub_82D9E8A8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82D9A578:
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// lis r9,-16384
	ctx.r9.s64 = -1073741824;
	// addi r8,r11,16
	ctx.r8.s64 = r11.s64 + 16;
	// ori r9,r9,24576
	ctx.r9.u64 = ctx.r9.u64 | 24576;
	// stw r8,13256(r31)
	REX_STORE_U32(r31.u32 + 13256, ctx.r8.u32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// lis r5,-16383
	ctx.r5.s64 = -1073676288;
	// lis r9,-16381
	ctx.r9.s64 = -1073545216;
	// lis r7,-16384
	ctx.r7.s64 = -1073741824;
	// ori r9,r9,8705
	ctx.r9.u64 = ctx.r9.u64 | 8705;
	// ori r7,r7,24576
	ctx.r7.u64 = ctx.r7.u64 | 24576;
	// stwu r8,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
	// ori r8,r5,23041
	ctx.r8.u64 = ctx.r5.u64 | 23041;
	// lis r6,-32768
	ctx.r6.s64 = -2147483648;
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// li r4,26
	ctx.r4.s64 = 26;
	// rlwinm r10,r11,12,20,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 12) & 0xFFF;
	// rlwinm r11,r11,0,3,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1FFFFFFE;
	// stwu r9,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r5.u32 = ea;
	// addi r10,r10,512
	ctx.r10.s64 = ctx.r10.s64 + 512;
	// lis r9,-16384
	ctx.r9.s64 = -1073741824;
	// rlwinm r10,r10,0,19,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1000;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stwu r24,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, r24.u32);
	ctx.r5.u32 = ea;
	// ori r10,r9,17921
	ctx.r10.u64 = ctx.r9.u64 | 17921;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// li r9,25
	ctx.r9.s64 = 25;
	// stwu r29,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, r29.u32);
	ctx.r5.u32 = ea;
	// stwu r25,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, r25.u32);
	ctx.r5.u32 = ea;
	// stwu r27,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, r27.u32);
	ctx.r5.u32 = ea;
	// stwu r7,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r5.u32 = ea;
	// stwu r6,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, ctx.r6.u32);
	ctx.r5.u32 = ea;
	// stwu r8,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r5.u32 = ea;
	// stwu r4,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, ctx.r4.u32);
	ctx.r5.u32 = ea;
	// stwu r11,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r5.u32 = ea;
	// stwu r10,4(r5)
	ea = 4 + ctx.r5.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r5.u32 = ea;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// stwu r9,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	r11.u32 = ea;
loc_82D9A61C:
	// ld r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U64(r31.u32 + 24);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r9,308(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// std r10,24(r31)
	REX_STORE_U64(r31.u32 + 24, ctx.r10.u64);
	// stw r11,13444(r31)
	REX_STORE_U32(r31.u32 + 13444, r11.u32);
	// stw r28,13448(r31)
	REX_STORE_U32(r31.u32 + 13448, r28.u32);
	// stw r26,13452(r31)
	REX_STORE_U32(r31.u32 + 13452, r26.u32);
	// stw r19,13456(r31)
	REX_STORE_U32(r31.u32 + 13456, r19.u32);
	// stw r18,13460(r31)
	REX_STORE_U32(r31.u32 + 13460, r18.u32);
	// stw r28,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r28.u32);
	// stw r26,0(r17)
	REX_STORE_U32(r17.u32 + 0, r26.u32);
	// b 0x82d9a668
	goto loc_82D9A668;
loc_82D9A650:
	// lwz r11,308(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r25,0(r17)
	REX_STORE_U32(r17.u32 + 0, r25.u32);
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
loc_82D9A668:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f34
	return;
}

DEFINE_REX_FUNC(sub_82DD72B0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b3c
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwzx r25,r9,r10
	r25.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r10,0(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 0);
	// rlwinm. r9,r10,0,23,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82dd7308
	if (cr0.eq) goto loc_82DD7308;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82dd7300
	if (cr6.eq) goto loc_82DD7300;
	// lfd f0,32(r25)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r25.u32 + 32);
	// stfd f0,0(r5)
	REX_STORE_U64(ctx.r5.u32 + 0, f0.u64);
	// lfd f0,40(r25)
	f0.u64 = REX_LOAD_U64(r25.u32 + 40);
loc_82DD72FC:
	// stfd f0,8(r24)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(r24.u32 + 8, f0.u64);
loc_82DD7300:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82dd7fa0
	goto loc_82DD7FA0;
loc_82DD7308:
	// rlwinm. r10,r10,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82dd7328
	if (cr0.eq) goto loc_82DD7328;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82dd7300
	if (cr6.eq) goto loc_82DD7300;
	// lfd f0,32(r25)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r25.u32 + 32);
	// stfd f0,0(r24)
	REX_STORE_U64(r24.u32 + 0, f0.u64);
	// lfd f0,32(r25)
	f0.u64 = REX_LOAD_U64(r25.u32 + 32);
	// b 0x82dd72fc
	goto loc_82DD72FC;
loc_82DD7328:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r4,8(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 8);
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// lfd f30,176(r26)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(r26.u32 + 176);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfd f31,168(r26)
	f31.u64 = REX_LOAD_U64(r26.u32 + 168);
	// stfd f30,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// stfd f31,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f31.u64);
	// lfd f27,4056(r10)
	f27.u64 = REX_LOAD_U64(ctx.r10.u32 + 4056);
	// lfd f25,32208(r9)
	f25.u64 = REX_LOAD_U64(ctx.r9.u32 + 32208);
	// lfd f26,25416(r8)
	f26.u64 = REX_LOAD_U64(ctx.r8.u32 + 25416);
	// beq cr6,0x82dd7410
	if (cr6.eq) goto loc_82DD7410;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82dd71e8
	sub_82DD71E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7e20
	if (cr0.lt) goto loc_82DD7E20;
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lwz r9,12(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 12);
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r4,0
	ctx.r4.s64 = 0;
	// add r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lwz r9,4(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 4);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
loc_82DD73A4:
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r6,r9
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r9.u32, xer);
	// bne cr6,0x82dd73dc
	if (!cr6.eq) goto loc_82DD73DC;
	// lwz r6,8(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r6,-1
	cr6.compare<int32_t>(ctx.r6.s32, -1, xer);
	// bne cr6,0x82dd73dc
	if (!cr6.eq) goto loc_82DD73DC;
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// bne cr6,0x82dd73dc
	if (!cr6.eq) goto loc_82DD73DC;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r6,16(r25)
	ctx.r6.u64 = REX_LOAD_U32(r25.u32 + 16);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, xer);
	// beq cr6,0x82dd73f0
	if (cr6.eq) goto loc_82DD73F0;
loc_82DD73DC:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r4,r8
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r8.u32, xer);
	// blt cr6,0x82dd73a4
	if (cr6.lt) goto loc_82DD73A4;
	// b 0x82dd7e20
	goto loc_82DD7E20;
loc_82DD73F0:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
loc_82DD7404:
	// lfd f31,104(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// lfd f30,96(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// b 0x82dd7e20
	goto loc_82DD7E20;
loc_82DD7410:
	// lwz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 4);
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 16);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82dd7e20
	if (cr0.eq) goto loc_82DD7E20;
	// lwz r10,72(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 72);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r29,4096
	r29.s64 = 268435456;
	// lwz r30,16(r25)
	r30.u64 = REX_LOAD_U32(r25.u32 + 16);
	// lwzx r31,r10,r11
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r11,0,0,3
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xF0000000;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// bne cr6,0x82dd7860
	if (!cr6.eq) goto loc_82DD7860;
	// rlwinm r11,r11,0,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// lis r10,4336
	ctx.r10.s64 = 284164096;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lis r10,4352
	ctx.r10.s64 = 285212672;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lis r10,4368
	ctx.r10.s64 = 286261248;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lis r10,4384
	ctx.r10.s64 = 287309824;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lis r10,4400
	ctx.r10.s64 = 288358400;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lis r10,4416
	ctx.r10.s64 = 289406976;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lis r10,4432
	ctx.r10.s64 = 290455552;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r10,4208
	ctx.r10.s64 = 275775488;
	// rlwinm r11,r11,0,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82dd76d8
	if (cr6.gt) goto loc_82DD76D8;
	// beq cr6,0x82dd76b4
	if (cr6.eq) goto loc_82DD76B4;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x82dd76a8
	if (cr6.eq) goto loc_82DD76A8;
	// lis r10,4112
	ctx.r10.s64 = 269484032;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7694
	if (cr6.eq) goto loc_82DD7694;
	// lis r10,4128
	ctx.r10.s64 = 270532608;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd762c
	if (cr6.eq) goto loc_82DD762C;
	// lis r10,4144
	ctx.r10.s64 = 271581184;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7608
	if (cr6.eq) goto loc_82DD7608;
	// lis r10,4160
	ctx.r10.s64 = 272629760;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd75cc
	if (cr6.eq) goto loc_82DD75CC;
	// lis r10,4176
	ctx.r10.s64 = 273678336;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd759c
	if (cr6.eq) goto loc_82DD759C;
	// lis r10,4192
	ctx.r10.s64 = 274726912;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82dd7e20
	if (!cr6.eq) goto loc_82DD7E20;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfd f1,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f1,f27
	cr6.compare(ctx.f1.f64, f27.f64);
	// lfd f31,32032(r11)
	f31.u64 = REX_LOAD_U64(r11.u32 + 32032);
	// ble cr6,0x82dd7568
	if (!cr6.gt) goto loc_82DD7568;
	// bl 0x82a95d60
	sub_82A95D60(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a95d60
	sub_82A95D60(ctx, base);
	// fdiv f30,f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = f30.f64 / ctx.f1.f64;
	// b 0x82dd756c
	goto loc_82DD756C;
loc_82DD7568:
	// lfd f30,176(r26)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(r26.u32 + 176);
loc_82DD756C:
	// lfd f1,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// stfd f30,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
	// fcmpu cr6,f1,f27
	cr6.compare(ctx.f1.f64, f27.f64);
	// ble cr6,0x82dd7594
	if (!cr6.gt) goto loc_82DD7594;
	// bl 0x82a95d60
	sub_82A95D60(ctx, base);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a95d60
	sub_82A95D60(ctx, base);
	// fdiv f31,f29,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = f29.f64 / ctx.f1.f64;
	// b 0x82dd7e1c
	goto loc_82DD7E1C;
loc_82DD7594:
	// lfd f31,176(r26)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(r26.u32 + 176);
	// b 0x82dd7e1c
	goto loc_82DD7E1C;
loc_82DD759C:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfd f2,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f2.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f31,32032(r11)
	f31.u64 = REX_LOAD_U64(r11.u32 + 32032);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a964b8
	sub_82A964B8(ctx, base);
	// lfd f2,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f2.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// stfd f1,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f1.u64);
loc_82DD75BC:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82a964b8
	sub_82A964B8(ctx, base);
loc_82DD75C4:
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// b 0x82dd7e1c
	goto loc_82DD7E1C;
loc_82DD75CC:
	// lfd f31,80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f30,88(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcmpu cr6,f31,f30
	cr6.compare(f31.f64, f30.f64);
	// bne cr6,0x82dd7600
	if (!cr6.eq) goto loc_82DD7600;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd7748
	if (cr0.eq) goto loc_82DD7748;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// bl 0x82a97250
	sub_82A97250(ctx, base);
	// fsub f31,f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = f31.f64 - ctx.f1.f64;
loc_82DD75F8:
	// fmr f30,f31
	ctx.fpscr.disableFlushMode();
	f30.f64 = f31.f64;
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD7600:
	// fmr f30,f27
	ctx.fpscr.disableFlushMode();
	f30.f64 = f27.f64;
	// b 0x82dd7e14
	goto loc_82DD7E14;
loc_82DD7608:
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcmpu cr6,f13,f27
	cr6.compare(ctx.f13.f64, f27.f64);
	// bgt cr6,0x82dd7620
	if (cr6.gt) goto loc_82DD7620;
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// bge cr6,0x82dd7e20
	if (!cr6.lt) goto loc_82DD7E20;
loc_82DD7620:
	// fdiv f30,f26,f0
	ctx.fpscr.disableFlushMode();
	f30.f64 = f26.f64 / f0.f64;
	// fdiv f31,f26,f13
	f31.f64 = f26.f64 / ctx.f13.f64;
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD762C:
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// bge cr6,0x82dd7644
	if (!cr6.lt) goto loc_82DD7644;
	// lfd f13,184(r26)
	ctx.f13.u64 = REX_LOAD_U64(r26.u32 + 184);
	// fsub f30,f0,f13
	f30.f64 = f0.f64 - ctx.f13.f64;
	// b 0x82dd765c
	goto loc_82DD765C;
loc_82DD7644:
	// fcmpu cr6,f0,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f27.f64);
	// bne cr6,0x82dd7654
	if (!cr6.eq) goto loc_82DD7654;
	// fmr f30,f27
	f30.f64 = f27.f64;
	// b 0x82dd765c
	goto loc_82DD765C;
loc_82DD7654:
	// lfd f13,184(r26)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(r26.u32 + 184);
	// fadd f30,f13,f0
	f30.f64 = ctx.f13.f64 + f0.f64;
loc_82DD765C:
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// stfd f30,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// bge cr6,0x82dd7678
	if (!cr6.lt) goto loc_82DD7678;
	// lfd f13,184(r26)
	ctx.f13.u64 = REX_LOAD_U64(r26.u32 + 184);
	// fsub f31,f0,f13
	f31.f64 = f0.f64 - ctx.f13.f64;
	// b 0x82dd7e1c
	goto loc_82DD7E1C;
loc_82DD7678:
	// fcmpu cr6,f0,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f27.f64);
	// bne cr6,0x82dd7688
	if (!cr6.eq) goto loc_82DD7688;
loc_82DD7680:
	// fmr f31,f27
	ctx.fpscr.disableFlushMode();
	f31.f64 = f27.f64;
	// b 0x82dd7e1c
	goto loc_82DD7E1C;
loc_82DD7688:
	// lfd f13,184(r26)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(r26.u32 + 184);
	// fadd f31,f13,f0
	f31.f64 = ctx.f13.f64 + f0.f64;
	// b 0x82dd7e1c
	goto loc_82DD7E1C;
loc_82DD7694:
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fneg f30,f0
	f30.u64 = f0.u64 ^ 0x8000000000000000;
	// fneg f31,f13
	f31.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD76A8:
	// lfd f30,80(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f31,88(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD76B4:
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// blt cr6,0x82dd7e20
	if (cr6.lt) goto loc_82DD7E20;
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fsqrt f0,f0
	f0.f64 = sqrt(f0.f64);
	// fsqrt f13,f13
	ctx.f13.f64 = sqrt(ctx.f13.f64);
	// fdiv f30,f26,f13
	f30.f64 = f26.f64 / ctx.f13.f64;
	// fdiv f31,f26,f0
	f31.f64 = f26.f64 / f0.f64;
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD76D8:
	// lis r10,4224
	ctx.r10.s64 = 276824064;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7834
	if (cr6.eq) goto loc_82DD7834;
	// lis r10,4240
	ctx.r10.s64 = 277872640;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7808
	if (cr6.eq) goto loc_82DD7808;
	// lis r10,4256
	ctx.r10.s64 = 278921216;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd77d8
	if (cr6.eq) goto loc_82DD77D8;
	// lis r10,4272
	ctx.r10.s64 = 279969792;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7798
	if (cr6.eq) goto loc_82DD7798;
	// lis r10,4288
	ctx.r10.s64 = 281018368;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7754
	if (cr6.eq) goto loc_82DD7754;
	// lis r10,4304
	ctx.r10.s64 = 282066944;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd772c
	if (cr6.eq) goto loc_82DD772C;
	// lis r10,4320
	ctx.r10.s64 = 283115520;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82dd7e20
	if (!cr6.eq) goto loc_82DD7E20;
loc_82DD772C:
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f1,80(r1)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bne cr6,0x82dd7e20
	if (!cr6.eq) goto loc_82DD7E20;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd7e20
	if (cr0.eq) goto loc_82DD7E20;
loc_82DD7748:
	// fmr f30,f27
	ctx.fpscr.disableFlushMode();
	f30.f64 = f27.f64;
	// fmr f31,f27
	f31.f64 = f27.f64;
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD7754:
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f31,80(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bne cr6,0x82dd7784
	if (!cr6.eq) goto loc_82DD7784;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd7784
	if (cr0.eq) goto loc_82DD7784;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82a969a0
	sub_82A969A0(ctx, base);
loc_82DD777C:
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// b 0x82dd75f8
	goto loc_82DD75F8;
loc_82DD7784:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfd f30,29064(r11)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(r11.u32 + 29064);
	// lfd f31,-6672(r10)
	f31.u64 = REX_LOAD_U64(ctx.r10.u32 + -6672);
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD7798:
	// lfd f31,80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f31,f25
	cr6.compare(f31.f64, f25.f64);
	// blt cr6,0x82dd77c8
	if (cr6.lt) goto loc_82DD77C8;
	// lfd f1,88(r1)
	ctx.f1.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcmpu cr6,f1,f26
	cr6.compare(ctx.f1.f64, f26.f64);
	// bgt cr6,0x82dd77c8
	if (cr6.gt) goto loc_82DD77C8;
	// bl 0x82a962b8
	sub_82A962B8(ctx, base);
	// stfd f1,96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f1.u64);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a962b8
	sub_82A962B8(ctx, base);
	// b 0x82dd75c4
	goto loc_82DD75C4;
loc_82DD77C8:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// fmr f30,f27
	ctx.fpscr.disableFlushMode();
	f30.f64 = f27.f64;
	// lfd f31,29056(r11)
	f31.u64 = REX_LOAD_U64(r11.u32 + 29056);
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD77D8:
	// lfd f1,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f1,f25
	cr6.compare(ctx.f1.f64, f25.f64);
	// blt cr6,0x82dd7784
	if (cr6.lt) goto loc_82DD7784;
	// lfd f31,88(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcmpu cr6,f31,f26
	cr6.compare(f31.f64, f26.f64);
	// bgt cr6,0x82dd7784
	if (cr6.gt) goto loc_82DD7784;
	// bl 0x82a961f0
	sub_82A961F0(ctx, base);
	// stfd f1,96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f1.u64);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a961f0
	sub_82A961F0(ctx, base);
	// b 0x82dd75c4
	goto loc_82DD75C4;
loc_82DD7808:
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f31,80(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bne cr6,0x82dd7e10
	if (!cr6.eq) goto loc_82DD7E10;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd7e10
	if (cr0.eq) goto loc_82DD7E10;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
loc_82DD782C:
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// b 0x82dd777c
	goto loc_82DD777C;
loc_82DD7834:
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f31,80(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bne cr6,0x82dd7e10
	if (!cr6.eq) goto loc_82DD7E10;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd7e10
	if (cr0.eq) goto loc_82DD7E10;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
loc_82DD7858:
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// b 0x82dd777c
	goto loc_82DD777C;
loc_82DD7860:
	// lis r29,8192
	r29.s64 = 536870912;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// bne cr6,0x82dd7a90
	if (!cr6.eq) goto loc_82DD7A90;
	// rlwinm r11,r11,0,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// lis r10,8336
	ctx.r10.s64 = 546308096;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7e20
	if (cr6.eq) goto loc_82DD7E20;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r10,8256
	ctx.r10.s64 = 541065216;
	// rlwinm r11,r11,0,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82dd79cc
	if (cr6.gt) goto loc_82DD79CC;
	// beq cr6,0x82dd79b0
	if (cr6.eq) goto loc_82DD79B0;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x82dd7984
	if (cr6.eq) goto loc_82DD7984;
	// lis r10,8208
	ctx.r10.s64 = 537919488;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7954
	if (cr6.eq) goto loc_82DD7954;
	// lis r10,8224
	ctx.r10.s64 = 538968064;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7930
	if (cr6.eq) goto loc_82DD7930;
	// lis r10,8240
	ctx.r10.s64 = 540016640;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82dd7e20
	if (!cr6.eq) goto loc_82DD7E20;
	// lfd f0,120(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82dd7748
	if (cr6.lt) goto loc_82DD7748;
	// lfd f0,112(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82dd7600
	if (cr6.lt) goto loc_82DD7600;
loc_82DD7928:
	// fmr f30,f26
	ctx.fpscr.disableFlushMode();
	f30.f64 = f26.f64;
	// b 0x82dd7e14
	goto loc_82DD7E14;
loc_82DD7930:
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f13,88(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82dd7748
	if (!cr6.lt) goto loc_82DD7748;
	// lfd f0,120(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82dd7600
	if (!cr6.lt) goto loc_82DD7600;
	// b 0x82dd7928
	goto loc_82DD7928;
loc_82DD7954:
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f30,80(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82dd7968
	if (!cr6.gt) goto loc_82DD7968;
loc_82DD7964:
	// fmr f30,f0
	ctx.fpscr.disableFlushMode();
	f30.f64 = f0.f64;
loc_82DD7968:
	// lfd f0,120(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// lfd f31,88(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// stfd f30,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82dd7e1c
	if (!cr6.gt) goto loc_82DD7E1C;
loc_82DD797C:
	// fmr f31,f0
	ctx.fpscr.disableFlushMode();
	f31.f64 = f0.f64;
	// b 0x82dd7e1c
	goto loc_82DD7E1C;
loc_82DD7984:
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f30,80(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bge cr6,0x82dd7998
	if (!cr6.lt) goto loc_82DD7998;
	// fmr f30,f0
	f30.f64 = f0.f64;
loc_82DD7998:
	// lfd f0,120(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// lfd f31,88(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// stfd f30,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bge cr6,0x82dd7e1c
	if (!cr6.lt) goto loc_82DD7E1C;
	// b 0x82dd797c
	goto loc_82DD797C;
loc_82DD79B0:
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fadd f30,f13,f0
	f30.f64 = ctx.f13.f64 + f0.f64;
	// lfd f12,120(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fadd f31,f0,f12
	f31.f64 = f0.f64 + ctx.f12.f64;
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD79CC:
	// lis r10,8272
	ctx.r10.s64 = 542113792;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7a74
	if (cr6.eq) goto loc_82DD7A74;
	// lis r10,8288
	ctx.r10.s64 = 543162368;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd7a10
	if (cr6.eq) goto loc_82DD7A10;
	// lis r10,8304
	ctx.r10.s64 = 544210944;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82dd79fc
	if (cr6.eq) goto loc_82DD79FC;
	// lis r10,8320
	ctx.r10.s64 = 545259520;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82dd7e20
	if (!cr6.eq) goto loc_82DD7E20;
loc_82DD79FC:
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f30,80(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bge cr6,0x82dd7968
	if (!cr6.lt) goto loc_82DD7968;
	// b 0x82dd7964
	goto loc_82DD7964;
loc_82DD7A10:
	// lfd f0,120(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// lfd f30,112(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// fcmpu cr6,f30,f0
	cr6.compare(f30.f64, f0.f64);
	// bne cr6,0x82dd7a60
	if (!cr6.eq) goto loc_82DD7A60;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd7a60
	if (cr0.eq) goto loc_82DD7A60;
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lfd f31,80(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bne cr6,0x82dd7a60
	if (!cr6.eq) goto loc_82DD7A60;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd7a60
	if (cr0.eq) goto loc_82DD7A60;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f31.f64;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x82a96a88
	sub_82A96A88(ctx, base);
	// b 0x82dd777c
	goto loc_82DD777C;
loc_82DD7A60:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// lfd f30,29048(r11)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(r11.u32 + 29048);
	// lfd f31,29056(r10)
	f31.u64 = REX_LOAD_U64(ctx.r10.u32 + 29056);
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD7A74:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lwz r7,0(r25)
	ctx.r7.u64 = REX_LOAD_U32(r25.u32 + 0);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82dd6ea8
	sub_82DD6EA8(ctx, base);
	// b 0x82dd7404
	goto loc_82DD7404;
loc_82DD7A90:
	// rlwinm r10,r11,0,0,11
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// lis r9,20480
	ctx.r9.s64 = 1342177280;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82dd7b44
	if (!cr6.eq) goto loc_82DD7B44;
	// stfd f27,96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 96, f27.u64);
	// clrlwi. r27,r11,12
	r27.u64 = r11.u32 & 0xFFFFF;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// stfd f27,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f27.u64);
	// fmr f30,f27
	f30.f64 = f27.f64;
	// fmr f31,f27
	f31.f64 = f27.f64;
	// li r28,0
	r28.s64 = 0;
	// beq 0x82dd7e20
	if (cr0.eq) goto loc_82DD7E20;
	// li r30,0
	r30.s64 = 0;
	// rlwinm r29,r27,2,0,29
	r29.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
loc_82DD7AC4:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwzx r4,r11,r30
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwzx r4,r11,r29
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lwz r7,0(r25)
	ctx.r7.u64 = REX_LOAD_U32(r25.u32 + 0);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82dd6ea8
	sub_82DD6EA8(ctx, base);
	// lfd f0,112(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f13,120(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// fadd f30,f0,f30
	f30.f64 = f0.f64 + f30.f64;
	// stfd f30,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
	// fadd f31,f13,f31
	f31.f64 = ctx.f13.f64 + f31.f64;
	// stfd f31,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f31.u64);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(r28.u32, r27.u32, xer);
	// blt cr6,0x82dd7ac4
	if (cr6.lt) goto loc_82DD7AC4;
	// b 0x82dd7e20
	goto loc_82DD7E20;
loc_82DD7B44:
	// lis r27,12288
	r27.s64 = 805306368;
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, xer);
	// bne cr6,0x82dd7c78
	if (!cr6.eq) goto loc_82DD7C78;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm r9,r30,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r9,r8
	r30.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwzx r29,r11,r8
	r29.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// lwzx r28,r10,r8
	r28.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,0,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x82dd7e20
	if (!cr6.eq) goto loc_82DD7E20;
	// lfd f30,112(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x82dd7c00
	if (!cr6.eq) goto loc_82DD7C00;
	// fcmpu cr6,f30,f27
	cr6.compare(f30.f64, f27.f64);
	// bge cr6,0x82dd7bec
	if (!cr6.lt) goto loc_82DD7BEC;
	// fmr f30,f27
	f30.f64 = f27.f64;
loc_82DD7BEC:
	// lfd f31,120(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// fcmpu cr6,f31,f27
	cr6.compare(f31.f64, f27.f64);
	// bge cr6,0x82dd7c04
	if (!cr6.lt) goto loc_82DD7C04;
	// fmr f31,f27
	f31.f64 = f27.f64;
	// b 0x82dd7c04
	goto loc_82DD7C04;
loc_82DD7C00:
	// lfd f31,120(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
loc_82DD7C04:
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// bne cr6,0x82dd7c30
	if (!cr6.eq) goto loc_82DD7C30;
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// ble cr6,0x82dd7c1c
	if (!cr6.gt) goto loc_82DD7C1C;
	// fmr f0,f27
	f0.f64 = f27.f64;
loc_82DD7C1C:
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcmpu cr6,f13,f27
	cr6.compare(ctx.f13.f64, f27.f64);
	// ble cr6,0x82dd7c34
	if (!cr6.gt) goto loc_82DD7C34;
	// fmr f13,f27
	ctx.f13.f64 = f27.f64;
	// b 0x82dd7c34
	goto loc_82DD7C34;
loc_82DD7C30:
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
loc_82DD7C34:
	// lfd f12,128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 128);
	// fcmpu cr6,f12,f27
	cr6.compare(ctx.f12.f64, f27.f64);
	// bge cr6,0x82dd7e18
	if (!cr6.lt) goto loc_82DD7E18;
	// lfd f12,136(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 136);
	// fcmpu cr6,f12,f27
	cr6.compare(ctx.f12.f64, f27.f64);
	// bge cr6,0x82dd7c58
	if (!cr6.lt) goto loc_82DD7C58;
	// fmr f30,f0
	f30.f64 = f0.f64;
	// fmr f31,f13
	f31.f64 = ctx.f13.f64;
	// b 0x82dd7e18
	goto loc_82DD7E18;
loc_82DD7C58:
	// fcmpu cr6,f30,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f0.f64);
	// blt cr6,0x82dd7c64
	if (cr6.lt) goto loc_82DD7C64;
	// fmr f30,f0
	f30.f64 = f0.f64;
loc_82DD7C64:
	// stfd f30,96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
	// fcmpu cr6,f31,f13
	cr6.compare(f31.f64, ctx.f13.f64);
	// bgt cr6,0x82dd7e1c
	if (cr6.gt) goto loc_82DD7E1C;
	// fmr f31,f13
	f31.f64 = ctx.f13.f64;
	// b 0x82dd7e1c
	goto loc_82DD7E1C;
loc_82DD7C78:
	// lis r11,20496
	r11.s64 = 1343225856;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82dd7d90
	if (!cr6.eq) goto loc_82DD7D90;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// blt cr6,0x82dd7928
	if (cr6.lt) goto loc_82DD7928;
	// beq cr6,0x82dd7d50
	if (cr6.eq) goto loc_82DD7D50;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, xer);
	// blt cr6,0x82dd7ca0
	if (cr6.lt) goto loc_82DD7CA0;
	// bne cr6,0x82dd7e20
	if (!cr6.eq) goto loc_82DD7E20;
	// b 0x82dd7928
	goto loc_82DD7928;
loc_82DD7CA0:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// lfd f0,120(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// ble cr6,0x82dd7748
	if (!cr6.gt) goto loc_82DD7748;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// lfd f31,136(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 136);
	// fcmpu cr6,f31,f27
	cr6.compare(f31.f64, f27.f64);
	// ble cr6,0x82dd7748
	if (!cr6.gt) goto loc_82DD7748;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 12);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// lfd f1,128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r1.u32 + 128);
	// lfd f29,112(r1)
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// fcmpu cr6,f1,f26
	cr6.compare(ctx.f1.f64, f26.f64);
	// lfd f28,120(r1)
	f28.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// bge cr6,0x82dd7d28
	if (!cr6.lt) goto loc_82DD7D28;
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// b 0x82dd7d2c
	goto loc_82DD7D2C;
loc_82DD7D28:
	// fmr f2,f29
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f29.f64;
loc_82DD7D2C:
	// bl 0x82a964b8
	sub_82A964B8(ctx, base);
	// stfd f1,96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f1.u64);
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// fcmpu cr6,f31,f26
	cr6.compare(f31.f64, f26.f64);
	// bge cr6,0x82dd7d48
	if (!cr6.lt) goto loc_82DD7D48;
	// fmr f2,f29
	ctx.f2.f64 = f29.f64;
	// b 0x82dd75bc
	goto loc_82DD75BC;
loc_82DD7D48:
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f28.f64;
	// b 0x82dd75bc
	goto loc_82DD75BC;
loc_82DD7D50:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd7db8
	if (cr0.lt) goto loc_82DD7DB8;
	// lfd f30,112(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// lfd f31,120(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// fcmpu cr6,f30,f27
	cr6.compare(f30.f64, f27.f64);
	// bgt cr6,0x82dd7e18
	if (cr6.gt) goto loc_82DD7E18;
	// stfd f27,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f27.u64);
	// fcmpu cr6,f31,f27
	cr6.compare(f31.f64, f27.f64);
	// fmr f30,f27
	f30.f64 = f27.f64;
	// bgt cr6,0x82dd7e1c
	if (cr6.gt) goto loc_82DD7E1C;
	// b 0x82dd7680
	goto loc_82DD7680;
loc_82DD7D90:
	// lis r11,20528
	r11.s64 = 1345323008;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82dd7e20
	if (!cr6.eq) goto loc_82DD7E20;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x82dd6f88
	sub_82DD6F88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82dd7dd4
	if (!cr0.lt) goto loc_82DD7DD4;
loc_82DD7DB8:
	// lis r31,-32768
	r31.s64 = -2147483648;
	// lfd f30,176(r26)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(r26.u32 + 176);
	// lfd f31,168(r26)
	f31.u64 = REX_LOAD_U64(r26.u32 + 168);
	// stfd f30,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
	// ori r31,r31,16389
	r31.u64 = r31.u64 | 16389;
	// stfd f31,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f31.u64);
	// b 0x82dd7e24
	goto loc_82DD7E24;
loc_82DD7DD4:
	// lfd f0,136(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 136);
	// lfd f29,128(r1)
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + 128);
	// fcmpu cr6,f29,f0
	cr6.compare(f29.f64, f0.f64);
	// bne cr6,0x82dd7e10
	if (!cr6.eq) goto loc_82DD7E10;
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd7e10
	if (cr0.eq) goto loc_82DD7E10;
	// cmplwi cr6,r30,1
	cr6.compare<uint32_t>(r30.u32, 1, xer);
	// blt cr6,0x82dd7e08
	if (cr6.lt) goto loc_82DD7E08;
	// bne cr6,0x82dd7e20
	if (!cr6.eq) goto loc_82DD7E20;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// b 0x82dd7858
	goto loc_82DD7858;
loc_82DD7E08:
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// b 0x82dd782c
	goto loc_82DD782C;
loc_82DD7E10:
	// fmr f30,f25
	ctx.fpscr.disableFlushMode();
	f30.f64 = f25.f64;
loc_82DD7E14:
	// fmr f31,f26
	ctx.fpscr.disableFlushMode();
	f31.f64 = f26.f64;
loc_82DD7E18:
	// stfd f30,96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
loc_82DD7E1C:
	// stfd f31,104(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 104, f31.u64);
loc_82DD7E20:
	// li r31,0
	r31.s64 = 0;
loc_82DD7E24:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// fcmpu cr6,f30,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f27.f64);
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82dd7e54
	if (cr0.eq) goto loc_82DD7E54;
	// bgt cr6,0x82dd7e40
	if (cr6.gt) goto loc_82DD7E40;
	// stfd f27,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f27.u64);
	// fmr f30,f27
	f30.f64 = f27.f64;
loc_82DD7E40:
	// fcmpu cr6,f31,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f27.f64);
	// bgt cr6,0x82dd7e60
	if (cr6.gt) goto loc_82DD7E60;
	// stfd f27,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f27.u64);
	// fmr f31,f27
	f31.f64 = f27.f64;
	// b 0x82dd7e60
	goto loc_82DD7E60;
loc_82DD7E54:
	// blt cr6,0x82dd7e60
	if (cr6.lt) goto loc_82DD7E60;
	// ori r11,r11,4
	r11.u64 = r11.u64 | 4;
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
loc_82DD7E60:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// rlwinm. r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82dd7e80
	if (cr0.eq) goto loc_82DD7E80;
	// fsel f30,f30,f27,f30
	ctx.fpscr.disableFlushMode();
	f30.f64 = __builtin_isgreaterequal(f30.f64, 0.0) ? f27.f64 : f30.f64;
	// stfd f30,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f30.u64);
	// fsel f31,f31,f27,f31
	f31.f64 = __builtin_isgreaterequal(f31.f64, 0.0) ? f27.f64 : f31.f64;
	// stfd f31,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f31.u64);
	// b 0x82dd7e90
	goto loc_82DD7E90;
loc_82DD7E80:
	// fcmpu cr6,f31,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f27.f64);
	// bgt cr6,0x82dd7e90
	if (cr6.gt) goto loc_82DD7E90;
	// ori r11,r11,8
	r11.u64 = r11.u64 | 8;
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
loc_82DD7E90:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// fcmpu cr6,f30,f25
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f25.f64);
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82dd7ee0
	if (cr0.eq) goto loc_82DD7EE0;
	// bgt cr6,0x82dd7eac
	if (cr6.gt) goto loc_82DD7EAC;
	// stfd f25,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f25.u64);
	// fmr f30,f25
	f30.f64 = f25.f64;
loc_82DD7EAC:
	// fcmpu cr6,f31,f25
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f25.f64);
	// bgt cr6,0x82dd7ebc
	if (cr6.gt) goto loc_82DD7EBC;
	// stfd f25,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f25.u64);
	// fmr f31,f25
	f31.f64 = f25.f64;
loc_82DD7EBC:
	// fcmpu cr6,f30,f26
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f26.f64);
	// blt cr6,0x82dd7ecc
	if (cr6.lt) goto loc_82DD7ECC;
	// stfd f26,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f26.u64);
	// fmr f30,f26
	f30.f64 = f26.f64;
loc_82DD7ECC:
	// fcmpu cr6,f31,f26
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f26.f64);
	// blt cr6,0x82dd7ef4
	if (cr6.lt) goto loc_82DD7EF4;
	// stfd f26,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f26.u64);
	// fmr f31,f26
	f31.f64 = f26.f64;
	// b 0x82dd7ef4
	goto loc_82DD7EF4;
loc_82DD7EE0:
	// blt cr6,0x82dd7ef4
	if (cr6.lt) goto loc_82DD7EF4;
	// fcmpu cr6,f31,f26
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f26.f64);
	// bgt cr6,0x82dd7ef4
	if (cr6.gt) goto loc_82DD7EF4;
	// ori r11,r11,16
	r11.u64 = r11.u64 | 16;
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
loc_82DD7EF4:
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f31.f64);
	// bne cr6,0x82dd7f6c
	if (!cr6.eq) goto loc_82DD7F6C;
	// fmr f1,f30
	ctx.f1.f64 = f30.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82dd7f6c
	if (cr0.eq) goto loc_82DD7F6C;
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// fcmpu cr6,f30,f27
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f27.f64);
	// ori r11,r11,128
	r11.u64 = r11.u64 | 128;
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
	// beq cr6,0x82dd7f28
	if (cr6.eq) goto loc_82DD7F28;
	// fcmpu cr6,f30,f26
	cr6.compare(f30.f64, f26.f64);
	// bne cr6,0x82dd7f30
	if (!cr6.eq) goto loc_82DD7F30;
loc_82DD7F28:
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
loc_82DD7F30:
	// fctiwz f0,f30
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(f30.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwa r11,84(r1)
	r11.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 84));
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// fsub f13,f30,f0
	ctx.f13.f64 = f30.f64 - f0.f64;
	// lfd f0,25376(r11)
	f0.u64 = REX_LOAD_U64(r11.u32 + 25376);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82dd7f6c
	if (!cr6.lt) goto loc_82DD7F6C;
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
loc_82DD7F6C:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// stfd f30,32(r25)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(r25.u32 + 32, f30.u64);
	// stfd f31,40(r25)
	REX_STORE_U64(r25.u32 + 40, f31.u64);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// ori r11,r11,256
	r11.u64 = r11.u64 | 256;
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
	// beq cr6,0x82dd7f9c
	if (cr6.eq) goto loc_82DD7F9C;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// ld r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U64(r11.u32 + 0);
	// ld r11,8(r11)
	r11.u64 = REX_LOAD_U64(r11.u32 + 8);
	// std r10,0(r24)
	REX_STORE_U64(r24.u32 + 0, ctx.r10.u64);
	// std r11,8(r24)
	REX_STORE_U64(r24.u32 + 8, r11.u64);
loc_82DD7F9C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82DD7FA0:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b88
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82E9F588) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// li r27,0
	r27.s64 = 0;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,28
	ctx.r3.s64 = 28;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r29,r27
	r29.u64 = r27.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e9f5e4
	if (cr0.eq) goto loc_82E9F5E4;
	// li r11,4
	r11.s64 = 4;
	// stw r27,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r27.u32);
	// stw r27,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r27.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r27,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r27.u32);
	// stw r27,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r27.u32);
	// b 0x82e9f5e8
	goto loc_82E9F5E8;
loc_82E9F5E4:
	// mr r31,r27
	r31.u64 = r27.u64;
loc_82E9F5E8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e9f608
	if (cr6.eq) goto loc_82E9F608;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82e9f624
	if (cr6.eq) goto loc_82E9F624;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82e9f614
	if (!cr0.eq) goto loc_82E9F614;
loc_82E9F608:
	// lis r27,-32761
	r27.s64 = -2147024896;
	// ori r27,r27,14
	r27.u64 = r27.u64 | 14;
	// b 0x82e9f650
	goto loc_82E9F650;
loc_82E9F614:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82E9F624:
	// li r11,1
	r11.s64 = 1;
	// stw r26,4(r31)
	REX_STORE_U32(r31.u32 + 4, r26.u32);
	// stw r28,8(r31)
	REX_STORE_U32(r31.u32 + 8, r28.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r29,12(r31)
	REX_STORE_U32(r31.u32 + 12, r29.u32);
	// stw r25,16(r31)
	REX_STORE_U32(r31.u32 + 16, r25.u32);
	// stw r27,20(r31)
	REX_STORE_U32(r31.u32 + 20, r27.u32);
	// lwz r11,280(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 280);
	// stw r31,24(r11)
	REX_STORE_U32(r11.u32 + 24, r31.u32);
	// stw r31,280(r30)
	REX_STORE_U32(r30.u32 + 280, r31.u32);
	// mr r31,r27
	r31.u64 = r27.u64;
loc_82E9F650:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e9f674
	if (cr6.eq) goto loc_82E9F674;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e9e270
	sub_82E9E270(ctx, base);
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82E9F674:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82EA7DD8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1368(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1368);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ea7e08
	if (!cr0.eq) goto loc_82EA7E08;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r4,r11,13508
	ctx.r4.s64 = r11.s64 + 13508;
	// b 0x82ea7e40
	goto loc_82EA7E40;
loc_82EA7E08:
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ea7e30
	if (cr0.eq) goto loc_82EA7E30;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,13484
	ctx.r4.s64 = r11.s64 + 13484;
loc_82EA7E1C:
	// bl 0x82e1aeb0
	sub_82E1AEB0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ea7a18
	sub_82EA7A18(ctx, base);
	// b 0x82ea7f88
	goto loc_82EA7F88;
loc_82EA7E30:
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ea7e48
	if (cr0.eq) goto loc_82EA7E48;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r4,r11,13460
	ctx.r4.s64 = r11.s64 + 13460;
loc_82EA7E40:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e1ae78
	sub_82E1AE78(ctx, base);
loc_82EA7E48:
	// li r29,3
	r29.s64 = 3;
	// lwz r10,1368(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 1368);
	// lis r11,-32240
	r11.s64 = -2112880640;
	// divwu r9,r30,r29
	ctx.r9.u64 = uint32_t(r29.u32 ? r30.u32 / r29.u32 : 0);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// mulli r9,r9,3
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(3));
	// stw r10,1368(r31)
	REX_STORE_U32(r31.u32 + 1368, ctx.r10.u32);
	// subf. r10,r9,r30
	ctx.r10.u64 = r30.u64 - ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r27,r11,13436
	r27.s64 = r11.s64 + 13436;
	// beq 0x82ea7e94
	if (cr0.eq) goto loc_82EA7E94;
	// lbz r11,1558(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1558);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// beq cr6,0x82ea7e8c
	if (cr6.eq) goto loc_82EA7E8C;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r4,r11,13436
	ctx.r4.s64 = r11.s64 + 13436;
	// b 0x82ea7e1c
	goto loc_82EA7E1C;
loc_82EA7E8C:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82e1ae78
	sub_82E1AE78(ctx, base);
loc_82EA7E94:
	// divw r30,r30,r29
	r30.u64 = uint32_t((r29.s32 && !(r30.s32 == INT32_MIN && r29.s32 == -1)) ? r30.s32 / r29.s32 : 0);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82e1afd8
	sub_82E1AFD8(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// bne 0x82ea7ebc
	if (!cr0.eq) goto loc_82EA7EBC;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e1ae78
	sub_82E1AE78(ctx, base);
loc_82EA7EBC:
	// lwz r11,1372(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1372);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ori r11,r11,4096
	r11.u64 = r11.u64 | 4096;
	// stw r11,1372(r31)
	REX_STORE_U32(r31.u32 + 1372, r11.u32);
	// ble cr6,0x82ea7f18
	if (!cr6.gt) goto loc_82EA7F18;
	// addi r29,r28,-1
	r29.s64 = r28.s64 + -1;
	// mr r27,r30
	r27.u64 = r30.u64;
loc_82EA7ED8:
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e22800
	sub_82E22800(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e1b090
	sub_82E1B090(ctx, base);
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// stb r11,1(r29)
	REX_STORE_U8(r29.u32 + 1, r11.u8);
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// stb r11,2(r29)
	REX_STORE_U8(r29.u32 + 2, r11.u8);
	// lbz r11,82(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 82);
	// stbu r11,3(r29)
	ea = 3 + r29.u32;
	REX_STORE_U8(ea, r11.u8);
	r29.u32 = ea;
	// bne 0x82ea7ed8
	if (!cr0.eq) goto loc_82EA7ED8;
loc_82EA7F18:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ea7a18
	sub_82EA7A18(ctx, base);
	// stw r28,1540(r31)
	REX_STORE_U32(r31.u32 + 1540, r28.u32);
	// sth r30,1544(r31)
	REX_STORE_U16(r31.u32 + 1544, r30.u16);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e1fae8
	sub_82E1FAE8(ctx, base);
	// lbz r11,1558(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 1558);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x82ea7f88
	if (!cr6.eq) goto loc_82EA7F88;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82ea7f88
	if (cr6.eq) goto loc_82EA7F88;
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ea7f88
	if (cr0.eq) goto loc_82EA7F88;
	// lhz r11,1544(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 1544);
	// lhz r10,1546(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 1546);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// ble cr6,0x82ea7f88
	if (!cr6.gt) goto loc_82EA7F88;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,13396
	ctx.r4.s64 = r11.s64 + 13396;
	// bl 0x82e1aeb0
	sub_82E1AEB0(ctx, base);
	// lhz r11,1544(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 1544);
	// sth r11,1546(r31)
	REX_STORE_U16(r31.u32 + 1546, r11.u16);
loc_82EA7F88:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82EBC268) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r5,28
	ctx.r5.s64 = 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,40(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 40);
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82ebc2bc
	if (cr0.eq) goto loc_82EBC2BC;
	// li r11,0
	r11.s64 = 0;
	// stw r29,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r29.u32);
	// stw r28,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r28.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stb r31,16(r3)
	REX_STORE_U8(ctx.r3.u32 + 16, r31.u8);
	// stb r30,17(r3)
	REX_STORE_U8(ctx.r3.u32 + 17, r30.u8);
loc_82EBC2BC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82EC08D0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r31,r4,24
	r31.s64 = ctx.r4.s64 + 24;
	// addi r29,r11,-4
	r29.s64 = r11.s64 + -4;
	// li r30,4
	r30.s64 = 4;
loc_82EC08F0:
	// lwz r11,-12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -12);
	// lis r5,4
	ctx.r5.s64 = 262144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// add r4,r11,r28
	ctx.r4.u64 = r11.u64 + r28.u64;
	// bl 0x82eced98
	sub_82ECED98(ctx, base);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwzu r11,4(r31)
	ea = 4 + r31.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r31.u32 = ea;
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// and r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	// srw r11,r11,r10
	r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r10.u8 & 0x3F));
	// stwu r11,4(r29)
	ea = 4 + r29.u32;
	REX_STORE_U32(ea, r11.u32);
	r29.u32 = ea;
	// bne 0x82ec08f0
	if (!cr0.eq) goto loc_82EC08F0;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,16
	ctx.r10.s64 = 16;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lvrx128 v63,r10,r11
	temp.u32 = ctx.r10.u32 + r11.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v62,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v1,v62,v63
	simde_mm_store_si128((simde__m128i*)ctx.v1.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8)));
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82EC6270) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// ble cr6,0x82ec62a4
	if (!cr6.gt) goto loc_82EC62A4;
	// bl 0x82ec3b08
	sub_82EC3B08(ctx, base);
loc_82EC62A4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r5,276
	ctx.r5.s64 = 276;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mulli r11,r11,276
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(276));
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82EC8EF0) {
	REX_FUNC_PROLOGUE();
	// b 0x82ec8c20
	sub_82EC8C20(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82EC90B0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// li r10,100
	ctx.r10.s64 = 100;
	// stw r11,16(r6)
	REX_STORE_U32(ctx.r6.u32 + 16, r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, r11.u32);
	// stw r11,12(r6)
	REX_STORE_U32(ctx.r6.u32 + 12, r11.u32);
	// stw r11,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, r11.u32);
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82ECB380) {
	REX_FUNC_PROLOGUE();
	// b 0x82ecb310
	sub_82ECB310(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82ECBD60) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ecbe08
	if (cr6.eq) goto loc_82ECBE08;
	// addi r10,r11,28
	ctx.r10.s64 = r11.s64 + 28;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// ble cr6,0x82ecbd94
	if (!cr6.gt) goto loc_82ECBD94;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,87
	ctx.r3.u64 = ctx.r3.u64 | 87;
	// b 0x82ecbe0c
	goto loc_82ECBE0C;
loc_82ECBD94:
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// addi r30,r11,4
	r30.s64 = r11.s64 + 4;
	// lwz r28,16(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82ecbe08
	if (cr6.eq) goto loc_82ECBE08;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// add r31,r11,r30
	r31.u64 = r11.u64 + r30.u64;
	// beq cr6,0x82ecbe08
	if (cr6.eq) goto loc_82ECBE08;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r29,r11,-25696
	r29.s64 = r11.s64 + -25696;
loc_82ECBDC0:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// bl 0x82ec9c70
	sub_82EC9C70(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82ecba68
	sub_82ECBA68(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r31,r31,20
	r31.s64 = r31.s64 + 20;
	// bne 0x82ecbdc0
	if (!cr0.eq) goto loc_82ECBDC0;
loc_82ECBE08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ECBE0C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82ED6290) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// std r30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// addi r11,r4,-1
	r11.s64 = ctx.r4.s64 + -1;
	// li r9,4
	ctx.r9.s64 = 4;
	// rlwinm r10,r11,29,3,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// li r31,-1
	r31.s64 = -1;
	// add r11,r10,r3
	r11.u64 = ctx.r10.u64 + ctx.r3.u64;
	// rlwinm r8,r10,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// subf r8,r8,r4
	ctx.r8.u64 = ctx.r4.u64 - ctx.r8.u64;
	// lbzx r4,r10,r3
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r3.u32);
	// lbz r3,3(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 3);
	// addi r10,r8,-1
	ctx.r10.s64 = ctx.r8.s64 + -1;
	// lbz r8,2(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 2);
	// rotlwi r3,r3,8
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 8);
	// lbz r11,1(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 1);
	// subfic r30,r10,32
	xer.ca = ctx.r10.u32 <= 32;
	r30.u64 = static_cast<uint64_t>(32) - ctx.r10.u64;
	// or r9,r3,r8
	ctx.r9.u64 = ctx.r3.u64 | ctx.r8.u64;
	// subf r8,r5,r30
	ctx.r8.u64 = r30.u64 - ctx.r5.u64;
	// rlwinm r9,r9,8,0,23
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// srw r8,r31,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (r31.u32 >> (ctx.r8.u8 & 0x3F));
	// or r11,r9,r11
	r11.u64 = ctx.r9.u64 | r11.u64;
	// srw r9,r8,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// rlwinm r11,r11,8,0,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00;
	// slw r9,r9,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 << (ctx.r10.u8 & 0x3F));
	// or r11,r11,r4
	r11.u64 = r11.u64 | ctx.r4.u64;
	// slw r10,r6,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r6.u32 << (ctx.r10.u8 & 0x3F));
	// andc r11,r11,r9
	r11.u64 = r11.u64 & ~ctx.r9.u64;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
loc_82ED6310:
	// srw r10,r11,r9
	ctx.r10.u64 = ctx.r9.u8 & 0x20 ? 0 : (r11.u32 >> (ctx.r9.u8 & 0x3F));
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// stbu r10,1(r7)
	ea = 1 + ctx.r7.u32;
	REX_STORE_U8(ea, ctx.r10.u8);
	ctx.r7.u32 = ea;
	// bdnz 0x82ed6310
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82ED6310;
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82EDD2E0) {
	REX_FUNC_PROLOGUE();
	// lwz r3,124(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82EDD4A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r31{};
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// li r4,256
	ctx.r4.s64 = 256;
	// lis r5,-31965
	ctx.r5.s64 = -2094858240;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r4,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// li r10,8
	ctx.r10.s64 = 8;
	// li r11,2
	r11.s64 = 2;
	// li r9,32
	ctx.r9.s64 = 32;
	// stw r10,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// li r7,16
	ctx.r7.s64 = 16;
	// stw r10,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r10.u32);
	// li r8,64
	ctx.r8.s64 = 64;
	// stw r9,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r9.u32);
	// addi r5,r5,-10220
	ctx.r5.s64 = ctx.r5.s64 + -10220;
	// stw r7,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r7.u32);
	// li r31,224
	r31.s64 = 224;
	// stw r11,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, r11.u32);
	// li r4,28
	ctx.r4.s64 = 28;
	// stw r5,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r5.u32);
	// stw r8,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r9,36(r6)
	REX_STORE_U32(ctx.r6.u32 + 36, ctx.r9.u32);
	// stw r11,60(r6)
	REX_STORE_U32(ctx.r6.u32 + 60, r11.u32);
	// stw r31,16(r6)
	REX_STORE_U32(ctx.r6.u32 + 16, r31.u32);
	// stw r10,40(r6)
	REX_STORE_U32(ctx.r6.u32 + 40, ctx.r10.u32);
	// stw r4,64(r6)
	REX_STORE_U32(ctx.r6.u32 + 64, ctx.r4.u32);
	// stw r7,20(r6)
	REX_STORE_U32(ctx.r6.u32 + 20, ctx.r7.u32);
	// stw r10,44(r6)
	REX_STORE_U32(ctx.r6.u32 + 44, ctx.r10.u32);
	// stw r11,68(r6)
	REX_STORE_U32(ctx.r6.u32 + 68, r11.u32);
	// stw r8,24(r6)
	REX_STORE_U32(ctx.r6.u32 + 24, ctx.r8.u32);
	// stw r9,48(r6)
	REX_STORE_U32(ctx.r6.u32 + 48, ctx.r9.u32);
	// stw r11,72(r6)
	REX_STORE_U32(ctx.r6.u32 + 72, r11.u32);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82EE9028) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// std r3,160(r1)
	REX_STORE_U64(ctx.r1.u32 + 160, ctx.r3.u64);
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// lwz r9,164(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r7,160(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r4,r7
	ctx.r4.u64 = ctx.r7.u64;
	// std r6,0(r8)
	REX_STORE_U64(ctx.r8.u32 + 0, ctx.r6.u64);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwimi r3,r4,0,19,31
	ctx.r3.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0x1FFF) | (ctx.r3.u64 & 0xFFFFFFFFFFFFE000);
	// rlwimi r6,r9,0,20,21
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xC00) | (ctx.r6.u64 & 0xFFFFFFFFFFFFF3FF);
	// rlwimi r3,r7,0,11,15
	ctx.r3.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x1F0000) | (ctx.r3.u64 & 0xFFFFFFFFFFE0FFFF);
	// rlwimi r6,r9,0,16,19
	ctx.r6.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xF000) | (ctx.r6.u64 & 0xFFFFFFFFFFFF0FFF);
	// rlwimi r3,r7,0,10,10
	ctx.r3.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x200000) | (ctx.r3.u64 & 0xFFFFFFFFFFDFFFFF);
	// stw r6,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
loc_82EE9088:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ee90a8
	if (!cr0.eq) goto loc_82EE90A8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bne cr6,0x82ee9088
	if (!cr6.eq) goto loc_82EE9088;
loc_82EE90A8:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ee9168
	if (!cr0.eq) goto loc_82EE9168;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r30,r10,16,29,31
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x7;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// rlwinm r28,r10,19,29,31
	r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 19) & 0x7;
	// ble 0x82ee9168
	if (!cr0.gt) goto loc_82EE9168;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// bgt cr6,0x82ee9168
	if (cr6.gt) goto loc_82EE9168;
	// clrlwi r4,r7,19
	ctx.r4.u64 = ctx.r7.u32 & 0x1FFF;
	// cmplw cr6,r4,r27
	cr6.compare<uint32_t>(ctx.r4.u32, r27.u32, xer);
	// bgt cr6,0x82ee9168
	if (cr6.gt) goto loc_82EE9168;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82ee9168
	if (!cr6.lt) goto loc_82EE9168;
	// addic. r31,r11,4
	xer.ca = r11.u32 > 4294967291;
	r31.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82ee910c
	if (cr0.eq) goto loc_82EE910C;
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// cmpwi cr6,r11,35
	cr6.compare<int32_t>(r11.s32, 35, xer);
	// bge cr6,0x82ee910c
	if (!cr6.lt) goto loc_82EE910C;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bgt cr6,0x82ee9110
	if (cr6.gt) goto loc_82EE9110;
loc_82EE910C:
	// li r11,0
	r11.s64 = 0;
loc_82EE9110:
	// rlwinm r10,r7,16,27,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 16) & 0x1F;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82ee9168
	if (!cr6.eq) goto loc_82EE9168;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ee8288
	sub_82EE8288(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82ee9168
	if (cr0.lt) goto loc_82EE9168;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r30,-1
	ctx.r5.s64 = r30.s64 + -1;
	// addi r4,r27,1
	ctx.r4.s64 = r27.s64 + 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ee8368
	sub_82EE8368(ctx, base);
	// lis r11,-32768
	r11.s64 = -2147483648;
	// srawi r10,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	ctx.r10.s64 = ctx.r3.s32 >> 31;
	// ori r11,r11,16389
	r11.u64 = r11.u64 | 16389;
	// and r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 & r11.u64;
	// b 0x82ee9170
	goto loc_82EE9170;
loc_82EE9168:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_82EE9170:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82F09E78) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// clrldi r10,r4,58
	ctx.r10.u64 = ctx.r4.u64 & 0x3F;
	// rlwinm r11,r4,26,6,31
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 26) & 0x3FFFFFF;
	// li r9,-1
	ctx.r9.s64 = -1;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// sld r9,r9,r10
	ctx.r9.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r10.u8 & 0x7F));
	// bge cr6,0x82f09ebc
	if (!cr6.lt) goto loc_82F09EBC;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
loc_82F09E98:
	// ld r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r10.u32 + 0);
	// and r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ctx.r9.u64;
	// cmpldi cr6,r9,0
	cr6.compare<uint64_t>(ctx.r9.u64, 0, xer);
	// bne cr6,0x82f09ec4
	if (!cr6.eq) goto loc_82F09EC4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// li r9,-1
	ctx.r9.s64 = -1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// blt cr6,0x82f09e98
	if (cr6.lt) goto loc_82F09E98;
loc_82F09EBC:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
loc_82F09EC4:
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// rlwinm r11,r11,6,0,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// cntlzd r10,r10
	ctx.r10.u64 = ctx.r10.u64 == 0 ? 64 : __builtin_clzll(ctx.r10.u64);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r3,r11,63
	ctx.r3.s64 = r11.s64 + 63;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82F10108) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,37
	ctx.r6.s64 = 37;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// beq cr6,0x82f10158
	if (cr6.eq) goto loc_82F10158;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,12(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 12);
	// bl 0x82eef790
	sub_82EEF790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82F10158:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,44(r28)
	REX_STORE_U32(r28.u32 + 44, ctx.r3.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82f101a0
	if (cr6.eq) goto loc_82F101A0;
	// rlwinm r11,r28,0,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r10,r31,-36
	ctx.r10.s64 = r31.s64 + -36;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// ori r8,r10,1
	ctx.r8.u64 = ctx.r10.u64 | 1;
	// addi r7,r11,-36
	ctx.r7.s64 = r11.s64 + -36;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
loc_82F101A0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82F23090) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
loc_82F230B4:
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f2312c
	if (cr6.eq) goto loc_82F2312C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r9,r10,0,4,6
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f23118
	if (!cr0.eq) goto loc_82F23118;
	// clrlwi. r9,r7,24
	ctx.r9.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f230e4
	if (!cr0.eq) goto loc_82F230E4;
	// rlwinm. r9,r10,2,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82f230e4
	if (cr0.eq) goto loc_82F230E4;
	// rlwinm. r10,r10,0,7,18
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1FFE000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f23118
	if (cr0.eq) goto loc_82F23118;
loc_82F230E4:
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82f230f8
	goto loc_82F230F8;
loc_82F230F0:
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
loc_82F230F8:
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x82f230f0
	if (!cr6.eq) goto loc_82F230F0;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// stw r30,16(r11)
	REX_STORE_U32(r11.u32 + 16, r30.u32);
loc_82F23118:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82f230b4
	if (!cr6.eq) goto loc_82F230B4;
	// addi r8,r11,4
	ctx.r8.s64 = r11.s64 + 4;
	// b 0x82f230b4
	goto loc_82F230B4;
loc_82F2312C:
	// addi r29,r28,4
	r29.s64 = r28.s64 + 4;
loc_82F23130:
	// lwz r31,0(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82f231e8
	if (cr6.eq) goto loc_82F231E8;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f231d4
	if (cr6.eq) goto loc_82F231D4;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r10,r11,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xE000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f2319c
	if (cr0.eq) goto loc_82F2319C;
	// rlwinm r10,r11,22,29,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x6;
	// rlwinm r9,r11,24,29,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0x6;
	// srw r10,r27,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r27.u32 >> (ctx.r10.u8 & 0x3F));
	// srw r9,r27,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r27.u32 >> (ctx.r9.u8 & 0x3F));
	// rlwimi r9,r10,2,28,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xC) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFF3);
	// rlwinm r8,r11,26,29,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x6;
	// rlwinm r10,r11,28,29,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x6;
	// clrlwi r9,r9,28
	ctx.r9.u64 = ctx.r9.u32 & 0xF;
	// srw r8,r27,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (r27.u32 >> (ctx.r8.u8 & 0x3F));
	// srw r10,r27,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r27.u32 >> (ctx.r10.u8 & 0x3F));
	// rlwimi r8,r9,2,0,29
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r8.u64 & 0xFFFFFFFF00000003);
	// rlwinm r11,r11,0,27,18
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFE01F;
	// rlwimi r10,r8,2,0,29
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFF00000003);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x82f1ef30
	sub_82F1EF30(ctx, base);
loc_82F2319C:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82f231b4
	goto loc_82F231B4;
loc_82F231AC:
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_82F231B4:
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, xer);
	// bne cr6,0x82f231ac
	if (!cr6.eq) goto loc_82F231AC;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
loc_82F231D4:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// bne cr6,0x82f23130
	if (!cr6.eq) goto loc_82F23130;
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// b 0x82f23130
	goto loc_82F23130;
loc_82F231E8:
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f23224
	if (cr0.eq) goto loc_82F23224;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,14080
	cr6.compare<uint32_t>(r11.u32, 14080, xer);
	// bne cr6,0x82f23210
	if (!cr6.eq) goto loc_82F23210;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82f34980
	sub_82F34980(ctx, base);
	// b 0x82f23218
	goto loc_82F23218;
loc_82F23210:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ef6ae0
	sub_82EF6AE0(ctx, base);
loc_82F23218:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// oris r11,r11,256
	r11.u64 = r11.u64 | 16777216;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
loc_82F23224:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm. r10,r11,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f23324
	if (!cr0.eq) goto loc_82F23324;
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 8);
	// rlwinm. r10,r10,9,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f23324
	if (cr0.eq) goto loc_82F23324;
	// oris r11,r11,128
	r11.u64 = r11.u64 | 8388608;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// lhz r11,16(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 16);
	// clrlwi. r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f232c0
	if (cr0.eq) goto loc_82F232C0;
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// sth r11,18(r30)
	REX_STORE_U16(r30.u32 + 18, r11.u16);
	// lwz r10,16(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 16);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// rlwimi r11,r10,0,13,15
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x70000) | (r11.u64 & 0xFFFFFFFFFFF8FFFF);
	// stw r11,16(r30)
	REX_STORE_U32(r30.u32 + 16, r11.u32);
	// lhz r11,18(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 18);
	// lwz r10,16(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 16);
	// rlwinm r9,r10,16,29,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x7;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f23324
	if (!cr6.lt) goto loc_82F23324;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_82F23288:
	// lwz r9,708(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 708);
	// lwzx r8,r10,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmplw cr6,r8,r28
	cr6.compare<uint32_t>(ctx.r8.u32, r28.u32, xer);
	// bne cr6,0x82f2329c
	if (!cr6.eq) goto loc_82F2329C;
	// stwx r30,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, r30.u32);
loc_82F2329C:
	// lwz r8,16(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 16);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// rlwinm r9,r8,16,29,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 16) & 0x7;
	// clrlwi r8,r8,16
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFF;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82f23288
	if (cr6.lt) goto loc_82F23288;
	// b 0x82f23324
	goto loc_82F23324;
loc_82F232C0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82f02038
	sub_82F02038(ctx, base);
	// sth r3,18(r30)
	REX_STORE_U16(r30.u32 + 18, ctx.r3.u16);
	// lwz r3,660(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 660);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f23300
	if (!cr0.eq) goto loc_82F23300;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	xer.ca = r11.u32 > 3;
	r11.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f23300
	if (cr0.eq) goto loc_82F23300;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82f2330c
	if (!cr6.gt) goto loc_82F2330C;
loc_82F23300:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ee4260
	sub_82EE4260(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82F2330C:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// stwx r30,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, r30.u32);
loc_82F23324:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82f1ef30
	sub_82F1EF30(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r5,652(r25)
	ctx.r5.u64 = REX_LOAD_U32(r25.u32 + 652);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82fac148
	sub_82FAC148(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82F6D1F8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,14
	ctx.r6.s64 = 14;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r4,564(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 564);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r3.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// beq cr6,0x82f6d288
	if (cr6.eq) goto loc_82F6D288;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 12);
	// bl 0x82eef790
	sub_82EEF790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82F6D288:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// stw r3,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r3.u32);
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r10,r10,7,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7;
	// rlwimi r9,r10,14,15,17
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0x1C000) | (ctx.r9.u64 & 0xFFFFFFFFFFFE3FFF);
	// addi r8,r11,-36
	ctx.r8.s64 = r11.s64 + -36;
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// lwz r10,564(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 564);
	// addi r10,r10,24
	ctx.r10.s64 = ctx.r10.s64 + 24;
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r6,r10,-36
	ctx.r6.s64 = ctx.r10.s64 + -36;
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// ori r6,r6,1
	ctx.r6.u64 = ctx.r6.u64 | 1;
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82F75B40) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r18{};
	PPCRegister r19{};
	PPCRegister r20{};
	PPCRegister r21{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef0
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	r27.s64 = 0;
	// mr r25,r10
	r25.u64 = ctx.r10.u64;
	// stw r27,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r27.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r27,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r27.u32);
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// stw r27,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r27.u32);
	// mr r19,r5
	r19.u64 = ctx.r5.u64;
	// stw r27,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r27.u32);
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// mr r18,r7
	r18.u64 = ctx.r7.u64;
	// mr r22,r8
	r22.u64 = ctx.r8.u64;
	// mr r23,r9
	r23.u64 = ctx.r9.u64;
	// mr r21,r27
	r21.u64 = r27.u64;
	// li r28,1
	r28.s64 = 1;
	// lwz r11,576(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 576);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// clrlwi r11,r10,31
	r11.u64 = ctx.r10.u32 & 0x1;
	// addic r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82F75BAC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f75bc8
	if (cr6.eq) goto loc_82F75BC8;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// mr r11,r27
	r11.u64 = r27.u64;
	// bne cr6,0x82f75bcc
	if (!cr6.eq) goto loc_82F75BCC;
loc_82F75BC8:
	// mr r11,r28
	r11.u64 = r28.u64;
loc_82F75BCC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f75bf4
	if (!cr0.eq) goto loc_82F75BF4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f6a930
	sub_82F6A930(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// slw r10,r28,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r10.u8 & 0x3F));
	// rlwinm r10,r10,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// or r21,r10,r21
	r21.u64 = ctx.r10.u64 | r21.u64;
	// b 0x82f75bac
	goto loc_82F75BAC;
loc_82F75BF4:
	// lwz r11,4(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 4);
	// mr r26,r27
	r26.u64 = r27.u64;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// lis r29,-1
	r29.s64 = -65536;
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// stw r20,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r20.u32);
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82F75C1C:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f75c3c
	if (cr6.eq) goto loc_82F75C3C;
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// mr r11,r27
	r11.u64 = r27.u64;
	// bne cr6,0x82f75c40
	if (!cr6.eq) goto loc_82F75C40;
loc_82F75C3C:
	// mr r11,r28
	r11.u64 = r28.u64;
loc_82F75C40:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f75f54
	if (!cr0.eq) goto loc_82F75F54;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// slw r11,r28,r10
	r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r10.u8 & 0x3F));
	// and r9,r11,r19
	ctx.r9.u64 = r11.u64 & r19.u64;
	// rlwinm. r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f75cbc
	if (!cr0.eq) goto loc_82F75CBC;
	// and r11,r11,r24
	r11.u64 = r11.u64 & r24.u64;
	// rlwinm. r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f75cb0
	if (!cr0.eq) goto loc_82F75CB0;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f75f28
	if (cr6.eq) goto loc_82F75F28;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x82f75f28
	if (!cr6.eq) goto loc_82F75F28;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmpwi cr6,r10,9
	cr6.compare<int32_t>(ctx.r10.s32, 9, xer);
	// bne cr6,0x82f75f20
	if (!cr6.eq) goto loc_82F75F20;
	// li r4,3580
	ctx.r4.s64 = 3580;
	// lwz r5,24(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 24);
	// bl 0x82ecfc08
	sub_82ECFC08(ctx, base);
loc_82F75CB0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f6f478
	sub_82F6F478(ctx, base);
	// b 0x82f75c1c
	goto loc_82F75C1C;
loc_82F75CBC:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// beq cr6,0x82f75ce8
	if (cr6.eq) goto loc_82F75CE8;
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82f75cf4
	if (cr6.eq) goto loc_82F75CF4;
	// and r11,r11,r26
	r11.u64 = r11.u64 & r26.u64;
loc_82F75CD0:
	// rlwinm. r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f75cf4
	if (cr0.eq) goto loc_82F75CF4;
	// li r4,3577
	ctx.r4.s64 = 3577;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfc08
	sub_82ECFC08(ctx, base);
	// b 0x82f75cb0
	goto loc_82F75CB0;
loc_82F75CE8:
	// or r9,r26,r21
	ctx.r9.u64 = r26.u64 | r21.u64;
	// and r11,r9,r11
	r11.u64 = ctx.r9.u64 & r11.u64;
	// b 0x82f75cd0
	goto loc_82F75CD0;
loc_82F75CF4:
	// addi r11,r10,-10
	r11.s64 = ctx.r10.s64 + -10;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(r11.u32, 13, xer);
	// bgt cr6,0x82f75f04
	if (cr6.gt) goto loc_82F75F04;
	// lis r12,-32239
	r12.s64 = -2112815104;
	// addi r12,r12,-14912
	r12.s64 = r12.s64 + -14912;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32009
	r12.s64 = -2097741824;
	// nop 
	// addi r12,r12,23848
	r12.s64 = r12.s64 + 23848;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82F75D28;
	case 1:
		goto loc_82F75F04;
	case 2:
		goto loc_82F75F04;
	case 3:
		goto loc_82F75D34;
	case 4:
		goto loc_82F75D4C;
	case 5:
		goto loc_82F75F04;
	case 6:
		goto loc_82F75DA0;
	case 7:
		goto loc_82F75E48;
	case 8:
		goto loc_82F75F04;
	case 9:
		goto loc_82F75EB0;
	case 10:
		goto loc_82F75DCC;
	case 11:
		goto loc_82F75F04;
	case 12:
		goto loc_82F75ECC;
	case 13:
		goto loc_82F75ED8;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82F75D28:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r11,8(r25)
	REX_STORE_U32(r25.u32 + 8, r11.u32);
	// b 0x82f75f04
	goto loc_82F75F04;
loc_82F75D34:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x82f68de8
	sub_82F68DE8(ctx, base);
	// stw r3,788(r31)
	REX_STORE_U32(r31.u32 + 788, ctx.r3.u32);
	// b 0x82f75f04
	goto loc_82F75F04;
loc_82F75D4C:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x82f68de8
	sub_82F68DE8(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// stw r6,792(r31)
	REX_STORE_U32(r31.u32 + 792, ctx.r6.u32);
	// beq 0x82f75f34
	if (cr0.eq) goto loc_82F75F34;
	// cmplwi cr6,r6,64
	cr6.compare<uint32_t>(ctx.r6.u32, 64, xer);
	// bgt cr6,0x82f75f34
	if (cr6.gt) goto loc_82F75F34;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f75f04
	if (cr6.eq) goto loc_82F75F04;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f75f04
	if (cr6.eq) goto loc_82F75F04;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82f75f04
	if (cr6.eq) goto loc_82F75F04;
	// li r4,3581
	ctx.r4.s64 = 3581;
loc_82F75D94:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfc08
	sub_82ECFC08(ctx, base);
	// b 0x82f75f04
	goto loc_82F75F04;
loc_82F75DA0:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x82f68de8
	sub_82F68DE8(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// stw r6,796(r31)
	REX_STORE_U32(r31.u32 + 796, ctx.r6.u32);
	// bne 0x82f75f04
	if (!cr0.eq) goto loc_82F75F04;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,3603
	ctx.r4.s64 = 3603;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F75DCC:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x82f68de8
	sub_82F68DE8(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// stw r3,808(r31)
	REX_STORE_U32(r31.u32 + 808, ctx.r3.u32);
	// cmplwi cr6,r3,256
	cr6.compare<uint32_t>(ctx.r3.u32, 256, xer);
	// blt cr6,0x82f75f44
	if (cr6.lt) goto loc_82F75F44;
	// cmplwi cr6,r3,3839
	cr6.compare<uint32_t>(ctx.r3.u32, 3839, xer);
	// bgt cr6,0x82f75f44
	if (cr6.gt) goto loc_82F75F44;
	// lwz r9,56(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82f75f04
	if (cr6.eq) goto loc_82F75F04;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// rlwinm r10,r11,0,0,15
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFF0000;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// bne cr6,0x82f75e2c
	if (!cr6.eq) goto loc_82F75E2C;
	// lwz r11,48(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f75e24
	if (cr6.eq) goto loc_82F75E24;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// bne cr6,0x82f75e40
	if (!cr6.eq) goto loc_82F75E40;
loc_82F75E24:
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// beq cr6,0x82f75f04
	if (cr6.eq) goto loc_82F75F04;
loc_82F75E2C:
	// lwz r11,52(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f75f04
	if (cr6.eq) goto loc_82F75F04;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, xer);
	// beq cr6,0x82f75f04
	if (cr6.eq) goto loc_82F75F04;
loc_82F75E40:
	// li r4,3616
	ctx.r4.s64 = 3616;
	// b 0x82f75d94
	goto loc_82F75D94;
loc_82F75E48:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x82f68ef0
	sub_82F68EF0(ctx, base);
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// rlwinm r11,r11,0,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFF0000;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x82f75f04
	if (cr6.eq) goto loc_82F75F04;
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f75ea0
	if (cr0.eq) goto loc_82F75EA0;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f75e94
	if (cr6.eq) goto loc_82F75E94;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r11,r11,0,26,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f75e94
	if (!cr0.eq) goto loc_82F75E94;
	// li r4,3608
	ctx.r4.s64 = 3608;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfc08
	sub_82ECFC08(ctx, base);
loc_82F75E94:
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// ori r11,r11,16
	r11.u64 = r11.u64 | 16;
	// b 0x82f75ea8
	goto loc_82F75EA8;
loc_82F75EA0:
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// rlwinm r11,r11,0,28,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
loc_82F75EA8:
	// stw r11,44(r31)
	REX_STORE_U32(r31.u32 + 44, r11.u32);
	// b 0x82f75f04
	goto loc_82F75F04;
loc_82F75EB0:
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// rlwinm r11,r11,0,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFF0000;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// bne cr6,0x82f75f04
	if (!cr6.eq) goto loc_82F75F04;
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
	// b 0x82f75ea8
	goto loc_82F75EA8;
loc_82F75ECC:
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// ori r11,r11,4096
	r11.u64 = r11.u64 | 4096;
	// b 0x82f75ea8
	goto loc_82F75EA8;
loc_82F75ED8:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x82f68ef0
	sub_82F68EF0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// beq 0x82f75efc
	if (cr0.eq) goto loc_82F75EFC;
	// rlwinm r11,r11,0,31,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// b 0x82f75f00
	goto loc_82F75F00;
loc_82F75EFC:
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
loc_82F75F00:
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
loc_82F75F04:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f6a930
	sub_82F6A930(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// slw r11,r28,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (r28.u32 << (r11.u8 & 0x3F));
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// or r26,r11,r26
	r26.u64 = r11.u64 | r26.u64;
	// b 0x82f75c1c
	goto loc_82F75C1C;
loc_82F75F20:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F75F28:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F75F34:
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,3589
	ctx.r4.s64 = 3589;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F75F44:
	// li r5,3839
	ctx.r5.s64 = 3839;
	// li r4,3615
	ctx.r4.s64 = 3615;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F75F54:
	// rlwinm. r11,r26,0,29,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f75fd4
	if (!cr0.eq) goto loc_82F75FD4;
	// rlwinm. r11,r26,0,30,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f75fd4
	if (cr0.eq) goto loc_82F75FD4;
	// lwz r3,576(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 576);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// li r10,2
	ctx.r10.s64 = 2;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// std r27,0(r11)
	REX_STORE_U64(r11.u32 + 0, r27.u64);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bne 0x82f75fa8
	if (!cr0.eq) goto loc_82F75FA8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	xer.ca = r11.u32 > 3;
	r11.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f75fa8
	if (cr0.eq) goto loc_82F75FA8;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82f75fb4
	if (!cr6.gt) goto loc_82F75FB4;
loc_82F75FA8:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82f1d3b0
	sub_82F1D3B0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82F75FB4:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// ori r26,r26,4
	r26.u64 = r26.u64 | 4;
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// addi r8,r10,2
	ctx.r8.s64 = ctx.r10.s64 + 2;
	// addi r7,r10,1
	ctx.r7.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r7,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// stdx r9,r10,r11
	REX_STORE_U64(ctx.r10.u32 + r11.u32, ctx.r9.u64);
loc_82F75FD4:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82f76148
	if (cr6.eq) goto loc_82F76148;
	// cmpwi cr6,r18,3
	cr6.compare<int32_t>(r18.s32, 3, xer);
	// bne cr6,0x82f760e0
	if (!cr6.eq) goto loc_82F760E0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82f760e0
	if (cr6.eq) goto loc_82F760E0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f741a8
	sub_82F741A8(ctx, base);
	// rlwinm. r11,r26,0,29,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x6;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f760d0
	if (cr0.eq) goto loc_82F760D0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f6aaa8
	sub_82F6AAA8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,592(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 592);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f7603c
	if (!cr0.eq) goto loc_82F7603C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	xer.ca = r11.u32 > 3;
	r11.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f7603c
	if (cr0.eq) goto loc_82F7603C;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82f76048
	if (!cr6.gt) goto loc_82F76048;
loc_82F7603C:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ee4260
	sub_82EE4260(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82F76048:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// stwx r29,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, r29.u32);
	// lwz r3,592(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 592);
	// lwz r30,0(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 0);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f76098
	if (!cr0.eq) goto loc_82F76098;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	xer.ca = r11.u32 > 3;
	r11.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f76098
	if (cr0.eq) goto loc_82F76098;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// ble cr6,0x82f760a4
	if (!cr6.gt) goto loc_82F760A4;
loc_82F76098:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82ee4260
	sub_82EE4260(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_82F760A4:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// stwx r30,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, r30.u32);
	// lwz r4,0(r22)
	ctx.r4.u64 = REX_LOAD_U32(r22.u32 + 0);
	// lwz r3,588(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 588);
	// bl 0x82f73e88
	sub_82F73E88(ctx, base);
	// stw r29,0(r23)
	REX_STORE_U32(r23.u32 + 0, r29.u32);
	// stw r27,0(r22)
	REX_STORE_U32(r22.u32 + 0, r27.u32);
loc_82F760D0:
	// li r5,16
	ctx.r5.s64 = 16;
	// lwz r3,588(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 588);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82f74018
	sub_82F74018(ctx, base);
loc_82F760E0:
	// rlwinm. r11,r26,0,30,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f760f4
	if (cr0.eq) goto loc_82F760F4;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// oris r11,r11,8192
	r11.u64 = r11.u64 | 536870912;
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
loc_82F760F4:
	// rlwinm. r11,r26,0,20,20
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f76108
	if (cr0.eq) goto loc_82F76108;
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
loc_82F76108:
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// rlwinm. r10,r26,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ori r11,r11,4
	r11.u64 = r11.u64 | 4;
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// beq 0x82f76148
	if (cr0.eq) goto loc_82F76148;
	// cmpwi cr6,r18,3
	cr6.compare<int32_t>(r18.s32, 3, xer);
	// bne cr6,0x82f76148
	if (!cr6.eq) goto loc_82F76148;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82f76148
	if (cr6.eq) goto loc_82F76148;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f74098
	sub_82F74098(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,588(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 588);
	// bl 0x82f74018
	sub_82F74018(ctx, base);
loc_82F76148:
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// lwz r3,576(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 576);
	// bl 0x82f3f260
	sub_82F3F260(ctx, base);
	// or r11,r26,r21
	r11.u64 = r26.u64 | r21.u64;
	// stw r19,4(r25)
	REX_STORE_U32(r25.u32 + 4, r19.u32);
	// stw r11,0(r25)
	REX_STORE_U32(r25.u32 + 0, r11.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_82FDD238) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r4,1876(r3)
	REX_STORE_U32(ctx.r3.u32 + 1876, ctx.r4.u32);
	// addi r8,r3,1104
	ctx.r8.s64 = ctx.r3.s64 + 1104;
	// stb r11,1872(r3)
	REX_STORE_U8(ctx.r3.u32 + 1872, r11.u8);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// stb r11,1873(r3)
	REX_STORE_U8(ctx.r3.u32 + 1873, r11.u8);
	// addi r10,r3,976
	ctx.r10.s64 = ctx.r3.s64 + 976;
	// addi r6,r3,896
	ctx.r6.s64 = ctx.r3.s64 + 896;
	// li r5,19
	ctx.r5.s64 = 19;
loc_82FDD25C:
	// li r7,4
	ctx.r7.s64 = 4;
	// stw r11,-64(r10)
	REX_STORE_U32(ctx.r10.u32 + -64, r11.u32);
	// stbx r11,r6,r9
	REX_STORE_U8(ctx.r6.u32 + ctx.r9.u32, r11.u8);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r9,64(r10)
	REX_STORE_U32(ctx.r10.u32 + 64, ctx.r9.u32);
	// stw r11,-976(r10)
	REX_STORE_U32(ctx.r10.u32 + -976, r11.u32);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// stw r9,-912(r10)
	REX_STORE_U32(ctx.r10.u32 + -912, ctx.r9.u32);
loc_82FDD27C:
	// stw r11,-976(r8)
	REX_STORE_U32(ctx.r8.u32 + -976, r11.u32);
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// stw r5,-720(r8)
	REX_STORE_U32(ctx.r8.u32 + -720, ctx.r5.u32);
	// stw r5,256(r8)
	REX_STORE_U32(ctx.r8.u32 + 256, ctx.r5.u32);
	// stw r11,-464(r8)
	REX_STORE_U32(ctx.r8.u32 + -464, r11.u32);
	// stw r11,512(r8)
	REX_STORE_U32(ctx.r8.u32 + 512, r11.u32);
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x82fdd27c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FDD27C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r9,16
	cr6.compare<int32_t>(ctx.r9.s32, 16, xer);
	// blt cr6,0x82fdd25c
	if (cr6.lt) goto loc_82FDD25C;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FE1B60) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,0
	r11.s64 = 0;
	// lwz r8,8(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82fe1ba4
	if (cr6.eq) goto loc_82FE1BA4;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
loc_82FE1B84:
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplw cr6,r4,r7
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r7.u32, xer);
	// beq cr6,0x82fe1bb8
	if (cr6.eq) goto loc_82FE1BB8;
	// lwz r7,4(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// blt cr6,0x82fe1b84
	if (cr6.lt) goto loc_82FE1B84;
loc_82FE1BA4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FE1BA8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82FE1BB8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82fe1be0
	if (!cr6.lt) goto loc_82FE1BE0;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// add r3,r9,r8
	ctx.r3.u64 = ctx.r9.u64 + ctx.r8.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82FE1BE0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fe1ba8
	goto loc_82FE1BA8;
}

DEFINE_REX_FUNC(sub_82FE5428) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32238
	r11.s64 = -2112749568;
	// addi r3,r11,-32408
	ctx.r3.s64 = r11.s64 + -32408;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FE5868) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32238
	r11.s64 = -2112749568;
	// addi r3,r11,-31008
	ctx.r3.s64 = r11.s64 + -31008;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FE5D68) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// li r4,139
	ctx.r4.s64 = 139;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82fe4fa0
	sub_82FE4FA0(ctx, base);
	// lis r11,-32238
	r11.s64 = -2112749568;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r30,168(r3)
	REX_STORE_U32(ctx.r3.u32 + 168, r30.u32);
	// addi r11,r11,-30072
	r11.s64 = r11.s64 + -30072;
	// stw r29,172(r3)
	REX_STORE_U32(ctx.r3.u32 + 172, r29.u32);
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r11,228(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 228);
	// ori r11,r11,256
	r11.u64 = r11.u64 | 256;
	// stw r11,228(r3)
	REX_STORE_U32(ctx.r3.u32 + 228, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FE7CB8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r4.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r31,44(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r4,r1,156
	ctx.r4.s64 = ctx.r1.s64 + 156;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x82fe79d0
	sub_82FE79D0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fe7cfc
	if (!cr0.eq) goto loc_82FE7CFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r29.u32);
loc_82FE7CFC:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r4,48(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 48);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82fe2408
	sub_82FE2408(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FF4680) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,228(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 228);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// rlwinm. r10,r10,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r29,r11,-32512
	r29.s64 = r11.s64 + -32512;
	// beq 0x82ff46b0
	if (cr0.eq) goto loc_82FF46B0;
	// li r11,0
	r11.s64 = 0;
	// b 0x82ff46c0
	goto loc_82FF46C0;
loc_82FF46B0:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mulli r11,r11,52
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(52));
	// lwzx r11,r11,r29
	r11.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// rlwinm r11,r11,29,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1;
loc_82FF46C0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ff46d8
	if (!cr0.eq) goto loc_82FF46D8;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// addi r11,r11,-15336
	r11.s64 = r11.s64 + -15336;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// b 0x82ff471c
	goto loc_82FF471C;
loc_82FF46D8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ff472c
	if (!cr0.eq) goto loc_82FF472C;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mulli r11,r11,52
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(52));
	// lwzx r11,r11,r29
	r11.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// rlwinm. r11,r11,31,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lis r11,-32238
	r11.s64 = -2112749568;
	// addi r11,r11,-15336
	r11.s64 = r11.s64 + -15336;
	// beq 0x82ff4718
	if (cr0.eq) goto loc_82FF4718;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x82ff471c
	goto loc_82FF471C;
loc_82FF4718:
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
loc_82FF471C:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
loc_82FF472C:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82ff475c
	if (!cr6.eq) goto loc_82FF475C;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,-15016
	ctx.r6.s64 = r11.s64 + -15016;
	// addi r5,r10,-15032
	ctx.r5.s64 = ctx.r10.s64 + -15032;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,80
	ctx.r7.s64 = 80;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FF475C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FFF250) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lbz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,127
	cr6.compare<uint32_t>(ctx.r10.u32, 127, xer);
	// bgt cr6,0x82fff27c
	if (cr6.gt) goto loc_82FFF27C;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x82fff2b0
	if (!cr6.lt) goto loc_82FFF2B0;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// b 0x82fff290
	goto loc_82FFF290;
loc_82FFF27C:
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r10,r10,-128
	ctx.r10.s64 = ctx.r10.s64 + -128;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x82fff2b0
	if (!cr6.lt) goto loc_82FFF2B0;
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
loc_82FFF290:
	// rlwinm r11,r10,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82fff2b0
	if (cr6.eq) goto loc_82FFF2B0;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82fff2b4
	if (!cr6.eq) goto loc_82FFF2B4;
loc_82FFF2B0:
	// li r11,0
	r11.s64 = 0;
loc_82FFF2B4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82fff2c8
	if (!cr6.eq) goto loc_82FFF2C8;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16385
	ctx.r3.u64 = ctx.r3.u64 | 16385;
	// blr 
	return;
loc_82FFF2C8:
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_cr6 = ctx.cr6; ctx.cr6 = cr6;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		const auto s_xer = ctx.xer; ctx.xer = xer;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.cr6 = s_cr6;
		ctx.ctr = s_ctr;
		ctx.xer = s_xer;
	}
	return;
}

DEFINE_REX_FUNC(sub_8300F058) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	f0.f64 = double(temp.f32);
	// lbz r9,13(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// lwz r6,28(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mullw r4,r9,r10
	ctx.r4.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r31,24(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,20(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r9,r4,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r6,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r10,r10,r5
	ctx.r10.u64 = ctx.r5.u64 - ctx.r10.u64;
	// subf r6,r6,r31
	ctx.r6.u64 = r31.u64 - ctx.r6.u64;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// cmpw cr6,r10,r6
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r6.s32, xer);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// blt cr6,0x8300f0a8
	if (cr6.lt) goto loc_8300F0A8;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
loc_8300F0A8:
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r8,r8,127
	ctx.r8.s64 = ctx.r8.s64 + 127;
	// rlwinm r8,r8,25,7,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 25) & 0x1FFFFFF;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8300f0d8
	if (cr6.eq) goto loc_8300F0D8;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// rlwinm r8,r10,7,0,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
loc_8300F0C8:
	// dcbt r8,r11
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r8,r10,7,0,24
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0xFFFFFF80;
	// bdnz 0x8300f0c8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8300F0C8;
loc_8300F0D8:
	// extsw r10,r6
	ctx.r10.s64 = ctx.r6.s32;
	// lfs f13,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// std r10,-32(r1)
	REX_STORE_U64(ctx.r1.u32 + -32, ctx.r10.u64);
	// lfd f11,-32(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// lfs f13,-8604(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8604);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 / ctx.f9.f64));
loc_8300F100:
	// lhz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 2);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// rlwinm r8,r10,24,24,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFF;
	// rlwimi r8,r10,8,16,23
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF00) | (ctx.r8.u64 & 0xFFFFFFFFFFFF00FF);
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// std r5,-32(r1)
	REX_STORE_U64(ctx.r1.u32 + -32, ctx.r5.u64);
	// lfd f11,-32(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fmuls f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f7,1024(r7)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r7.u32 + 1024, temp.u32);
	// lhz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U16(r11.u32 + 0);
	// rlwinm r10,r4,24,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 24) & 0xFF;
	// rlwimi r10,r4,8,16,23
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 8) & 0xFF00) | (ctx.r10.u64 & 0xFFFFFFFFFFFF00FF);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// extsh r6,r10
	ctx.r6.s64 = ctx.r10.s16;
	// std r6,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, ctx.r6.u64);
	// lfd f6,-24(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// frsp f4,f5
	ctx.f4.f64 = double(float(ctx.f5.f64));
	// fmuls f3,f4,f13
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f2,f3,f0
	ctx.f2.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f2,0(r7)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// fadds f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 + f0.f64));
	// bne 0x8300f100
	if (!cr0.eq) goto loc_8300F100;
	// lbz r10,13(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rotlwi r8,r10,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// subf r6,r9,r11
	ctx.r6.u64 = r11.u64 - ctx.r9.u64;
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r6,r8
	r11.u64 = uint32_t(ctx.r8.u32 ? ctx.r6.u32 / ctx.r8.u32 : 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8300f194
	if (!cr6.lt) goto loc_8300F194;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_8300F194:
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// stfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// subf r10,r11,r7
	ctx.r10.u64 = ctx.r7.u64 - r11.u64;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x8300f1c0
	if (!cr6.lt) goto loc_8300F1C0;
	// stw r10,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_8300F1C0:
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8301D9F8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r10,r4,96
	ctx.r10.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(96));
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// rlwinm r27,r9,12,30,31
	r27.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 12) & 0x3;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// clrlwi. r11,r27,31
	r11.u64 = r27.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r29,r6,21,11,31
	r29.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 21) & 0x1FFFFF;
	// bne 0x8301da98
	if (!cr0.eq) goto loc_8301DA98;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x831f15dc
	__imp__MmGetPhysicalAddress(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// li r30,1
	r30.s64 = 1;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x8301da50
	if (cr6.eq) goto loc_8301DA50;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x831f15dc
	__imp__MmGetPhysicalAddress(ctx, base);
	// stw r3,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r3.u32);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
loc_8301DA50:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// clrlwi r10,r11,20
	ctx.r10.u64 = r11.u32 & 0xFFF;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// beq cr6,0x8301da6c
	if (cr6.eq) goto loc_8301DA6C;
	// rlwimi r11,r29,0,20,31
	r11.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFF) | (r11.u64 & 0xFFFFFFFFFFFFF000);
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_8301DA6C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// rlwinm r9,r11,0,10,11
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x300000;
	// rlwimi r10,r30,20,11,9
	ctx.r10.u64 = (__builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 20) & 0xFFFFFFFFFFDFFFFF) | (ctx.r10.u64 & 0x200000);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x8301da90
	if (cr6.eq) goto loc_8301DA90;
	// oris r11,r11,16
	r11.u64 = r11.u64 | 1048576;
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_8301DA90:
	// stw r28,84(r31)
	REX_STORE_U32(r31.u32 + 84, r28.u32);
	// b 0x8301db0c
	goto loc_8301DB0C;
loc_8301DA98:
	// rlwinm. r11,r27,0,30,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8301db50
	if (!cr0.eq) goto loc_8301DB50;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x831f15dc
	__imp__MmGetPhysicalAddress(ctx, base);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r30,1
	r30.s64 = 1;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// beq cr6,0x8301dac8
	if (cr6.eq) goto loc_8301DAC8;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x831f15dc
	__imp__MmGetPhysicalAddress(ctx, base);
	// stw r3,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r3.u32);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
loc_8301DAC8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// clrlwi r10,r11,20
	ctx.r10.u64 = r11.u32 & 0xFFF;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// beq cr6,0x8301dae4
	if (cr6.eq) goto loc_8301DAE4;
	// rlwimi r11,r29,0,20,31
	r11.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFF) | (r11.u64 & 0xFFFFFFFFFFFFF000);
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
loc_8301DAE4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// rlwinm r9,r11,0,10,11
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x300000;
	// rlwimi r10,r30,21,12,10
	ctx.r10.u64 = (__builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 21) & 0xFFFFFFFFFFEFFFFF) | (ctx.r10.u64 & 0x100000);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x8301db08
	if (cr6.eq) goto loc_8301DB08;
	// oris r11,r11,32
	r11.u64 = r11.u64 | 2097152;
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_8301DB08:
	// stw r28,88(r31)
	REX_STORE_U32(r31.u32 + 88, r28.u32);
loc_8301DB0C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// bne cr6,0x8301db48
	if (!cr6.eq) goto loc_8301DB48;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplwi cr6,r11,32767
	cr6.compare<uint32_t>(r11.u32, 32767, xer);
	// beq cr6,0x8301db48
	if (cr6.eq) goto loc_8301DB48;
	// rlwinm r11,r11,21,17,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 21) & 0x7FFF;
	// addic. r11,r11,32
	xer.ca = r11.u32 > 4294967263;
	r11.s64 = r11.s64 + 32;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8301db48
	if (cr0.eq) goto loc_8301DB48;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// clrlwi r9,r10,6
	ctx.r9.u64 = ctx.r10.u32 & 0x3FFFFFF;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// beq cr6,0x8301db48
	if (cr6.eq) goto loc_8301DB48;
	// rlwimi r11,r10,0,0,5
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFC000000) | (r11.u64 & 0xFFFFFFFF03FFFFFF);
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_8301DB48:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8301db58
	goto loc_8301DB58;
loc_8301DB50:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,5
	ctx.r3.u64 = ctx.r3.u64 | 5;
loc_8301DB58:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8302F730) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r17{};
	PPCRegister r18{};
	PPCRegister r19{};
	PPCRegister r20{};
	PPCRegister r21{};
	PPCRegister r22{};
	PPCRegister r23{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90eec
	// stfd f30,-144(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -144, f30.u64);
	// stfd f31,-136(r1)
	REX_STORE_U64(ctx.r1.u32 + -136, f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lwz r17,56(r5)
	r17.u64 = REX_LOAD_U32(ctx.r5.u32 + 56);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// addi r19,r11,-840
	r19.s64 = r11.s64 + -840;
	// dcbt r0,r19
	// li r11,128
	r11.s64 = 128;
	// dcbt r11,r19
	// lwz r10,224(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 224);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x8302f784
	if (!cr6.gt) goto loc_8302F784;
	// lhz r11,118(r5)
	r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 118);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bgt cr6,0x8302f79c
	if (cr6.gt) goto loc_8302F79C;
loc_8302F784:
	// lis r3,-32764
	ctx.r3.s64 = -2147221504;
	// ori r3,r3,2
	ctx.r3.u64 = ctx.r3.u64 | 2;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f30,-144(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x82a90f3c
	return;
loc_8302F79C:
	// rlwinm r9,r10,12,0,19
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 12) & 0xFFFFF000;
	// li r23,0
	r23.s64 = 0;
	// divw r26,r9,r11
	r26.u64 = uint32_t((r11.s32 && !(ctx.r9.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r9.s32 / r11.s32 : 0);
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(r26.u32, 1, xer);
	// ble cr6,0x8302f7c0
	if (!cr6.gt) goto loc_8302F7C0;
loc_8302F7B0:
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// srw r11,r26,r23
	r11.u64 = r23.u8 & 0x20 ? 0 : (r26.u32 >> (r23.u8 & 0x3F));
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bgt cr6,0x8302f7b0
	if (cr6.gt) goto loc_8302F7B0;
loc_8302F7C0:
	// lwz r9,256(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 256);
	// li r11,0
	r11.s64 = 0;
	// divw r10,r9,r10
	ctx.r10.u64 = uint32_t((ctx.r10.s32 && !(ctx.r9.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r9.s32 / ctx.r10.s32 : 0);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x8302f7e4
	if (!cr6.gt) goto loc_8302F7E4;
loc_8302F7D4:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// srw r9,r10,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (r11.u8 & 0x3F));
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bgt cr6,0x8302f7d4
	if (cr6.gt) goto loc_8302F7D4;
loc_8302F7E4:
	// lwz r9,344(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 344);
	// mulli r11,r11,116
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(116));
	// add r27,r11,r9
	r27.u64 = r11.u64 + ctx.r9.u64;
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x8302f80c
	if (!cr6.gt) goto loc_8302F80C;
loc_8302F7FC:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// srw r9,r10,r11
	ctx.r9.u64 = r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (r11.u8 & 0x3F));
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bgt cr6,0x8302f7fc
	if (cr6.gt) goto loc_8302F7FC;
loc_8302F80C:
	// lhz r9,202(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 202);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,36(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 36);
	// addi r10,r27,4
	ctx.r10.s64 = r27.s64 + 4;
	// extsh r6,r9
	ctx.r6.s64 = ctx.r9.s16;
	// lwz r7,340(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 340);
	// addi r3,r11,-1
	ctx.r3.s64 = r11.s64 + -1;
	// lwz r5,4(r27)
	ctx.r5.u64 = REX_LOAD_U32(r27.u32 + 4);
	// mullw r4,r6,r26
	ctx.r4.s64 = int64_t(ctx.r6.s32) * int64_t(r26.s32);
	// lwzx r21,r7,r8
	r21.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	// srawi r11,r4,12
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xFFF) != 0);
	r11.s64 = ctx.r4.s32 >> 12;
	// li r30,0
	r30.s64 = 0;
	// extsh r18,r3
	r18.s64 = ctx.r3.s16;
	// li r29,-1
	r29.s64 = -1;
	// cmpw cr6,r11,r5
	cr6.compare<int32_t>(r11.s32, ctx.r5.s32, xer);
	// blt cr6,0x8302f86c
	if (cr6.lt) goto loc_8302F86C;
	// clrlwi r11,r9,16
	r11.u64 = ctx.r9.u32 & 0xFFFF;
	// extsh r9,r11
	ctx.r9.s64 = r11.s16;
	// mullw r8,r9,r26
	ctx.r8.s64 = int64_t(ctx.r9.s32) * int64_t(r26.s32);
	// srawi r9,r8,12
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFF) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 12;
loc_8302F85C:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, r11.s32, xer);
	// bge cr6,0x8302f85c
	if (!cr6.lt) goto loc_8302F85C;
loc_8302F86C:
	// lwz r11,484(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 484);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x8302fbe8
	if (cr6.lt) goto loc_8302FBE8;
	// lhz r11,202(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 202);
	// extsh r22,r18
	r22.s64 = r18.s16;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lfs f30,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f30.f64 = double(temp.f32);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// extsh r11,r10
	r11.s64 = ctx.r10.s16;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// sth r11,202(r31)
	REX_STORE_U16(r31.u32 + 202, r11.u16);
	// cmpw cr6,r11,r22
	cr6.compare<int32_t>(r11.s32, r22.s32, xer);
	// bge cr6,0x8302fa8c
	if (!cr6.lt) goto loc_8302FA8C;
	// li r25,1
	r25.s64 = 1;
loc_8302F8C0:
	// cmpw cr6,r30,r21
	cr6.compare<int32_t>(r30.s32, r21.s32, xer);
	// bge cr6,0x8302fa8c
	if (!cr6.lt) goto loc_8302FA8C;
	// addi r10,r30,1
	ctx.r10.s64 = r30.s64 + 1;
	// extsh r7,r11
	ctx.r7.s64 = r11.s16;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r9,r7,r26
	ctx.r9.s64 = int64_t(ctx.r7.s32) * int64_t(r26.s32);
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
	// srawi r8,r9,12
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xFFF) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 12;
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r8,r6
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r6.s32, xer);
	// blt cr6,0x8302f90c
	if (cr6.lt) goto loc_8302F90C;
	// lhz r9,202(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 202);
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// mullw r6,r8,r26
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(r26.s32);
	// srawi r8,r6,12
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0xFFF) != 0);
	ctx.r8.s64 = ctx.r6.s32 >> 12;
loc_8302F8FC:
	// lwzu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bge cr6,0x8302f8fc
	if (!cr6.lt) goto loc_8302F8FC;
loc_8302F90C:
	// cmpw cr6,r30,r21
	cr6.compare<int32_t>(r30.s32, r21.s32, xer);
	// bge cr6,0x8302fa8c
	if (!cr6.lt) goto loc_8302FA8C;
	// extsh r11,r29
	r11.s64 = r29.s16;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// cmpw cr6,r7,r11
	cr6.compare<int32_t>(ctx.r7.s32, r11.s32, xer);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bne cr6,0x8302f954
	if (!cr6.eq) goto loc_8302F954;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// extsw r10,r11
	ctx.r10.s64 = r11.s32;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f31,f12,f30
	f31.f64 = double(float(ctx.f12.f64 * f30.f64));
	// bl 0x8304ced0
	sub_8304CED0(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// b 0x8302f97c
	goto loc_8302F97C;
loc_8302F954:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8304ced0
	sub_8304CED0(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// extsw r10,r11
	ctx.r10.s64 = r11.s32;
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f31,f12,f1
	f31.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
loc_8302F97C:
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// cmpwi cr6,r23,12
	cr6.compare<int32_t>(r23.s32, 12, xer);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// ble cr6,0x8302f9ac
	if (!cr6.gt) goto loc_8302F9AC;
	// addi r10,r23,-13
	ctx.r10.s64 = r23.s64 + -13;
	// addi r8,r23,-12
	ctx.r8.s64 = r23.s64 + -12;
	// slw r11,r25,r10
	r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (r25.u32 << (ctx.r10.u8 & 0x3F));
	// lwzx r10,r9,r27
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + r27.u32);
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// sraw r6,r7,r8
	temp.u32 = ctx.r8.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r7.s32 < 0) & (((ctx.r7.s32 >> temp.u32) << temp.u32) != ctx.r7.s32);
	ctx.r6.s64 = ctx.r7.s32 >> temp.u32;
	// extsh r11,r6
	r11.s64 = ctx.r6.s16;
	// b 0x8302f9bc
	goto loc_8302F9BC;
loc_8302F9AC:
	// lwzx r8,r9,r27
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + r27.u32);
	// subfic r10,r23,12
	xer.ca = r23.u32 <= 12;
	ctx.r10.u64 = static_cast<uint64_t>(12) - r23.u64;
	// slw r7,r8,r10
	ctx.r7.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 << (ctx.r10.u8 & 0x3F));
	// extsh r11,r7
	r11.s64 = ctx.r7.s16;
loc_8302F9BC:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// extsh r29,r11
	r29.s64 = r11.s16;
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// cmpw cr6,r29,r22
	cr6.compare<int32_t>(r29.s32, r22.s32, xer);
	// ble cr6,0x8302f9d4
	if (!cr6.gt) goto loc_8302F9D4;
	// mr r29,r18
	r29.u64 = r18.u64;
loc_8302F9D4:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8302f9e4
	if (cr6.eq) goto loc_8302F9E4;
	// fneg f31,f31
	ctx.fpscr.disableFlushMode();
	f31.u64 = f31.u64 ^ 0x8000000000000000;
loc_8302F9E4:
	// lhz r11,202(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 202);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f31,r9,r17
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r9.u32 + r17.u32, temp.u32);
	// lwz r8,484(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 484);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x8302fbe8
	if (cr6.lt) goto loc_8302FBE8;
	// lhz r11,202(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 202);
	// extsh r9,r29
	ctx.r9.s64 = r29.s16;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// extsh r11,r8
	r11.s64 = ctx.r8.s16;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
	// sth r11,202(r31)
	REX_STORE_U16(r31.u32 + 202, r11.u16);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x8302fa78
	if (!cr6.lt) goto loc_8302FA78;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(r11.s32, 64, xer);
	// bge cr6,0x8302fa5c
	if (!cr6.lt) goto loc_8302FA5C;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r11,r19
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r19.u32);
	f0.f64 = double(temp.f32);
	// fmuls f31,f0,f30
	f31.f64 = double(float(f0.f64 * f30.f64));
	// b 0x8302f9d4
	goto loc_8302F9D4;
loc_8302FA5C:
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f31,f12,f30
	f31.f64 = double(float(ctx.f12.f64 * f30.f64));
	// b 0x8302f9d4
	goto loc_8302F9D4;
loc_8302FA78:
	// lhz r10,202(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 202);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// cmpw cr6,r9,r22
	cr6.compare<int32_t>(ctx.r9.s32, r22.s32, xer);
	// blt cr6,0x8302f8c0
	if (cr6.lt) goto loc_8302F8C0;
loc_8302FA8C:
	// lhz r10,202(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 202);
	// extsh r10,r10
	ctx.r10.s64 = ctx.r10.s16;
	// cmpw cr6,r10,r22
	cr6.compare<int32_t>(ctx.r10.s32, r22.s32, xer);
	// bne cr6,0x8302fb44
	if (!cr6.eq) goto loc_8302FB44;
	// extsh r9,r29
	ctx.r9.s64 = r29.s16;
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// blt cr6,0x8302fb08
	if (cr6.lt) goto loc_8302FB08;
	// addi r9,r30,-1
	ctx.r9.s64 = r30.s64 + -1;
	// cmpw cr6,r9,r21
	cr6.compare<int32_t>(ctx.r9.s32, r21.s32, xer);
	// bge cr6,0x8302faec
	if (!cr6.lt) goto loc_8302FAEC;
	// extsh r11,r11
	r11.s64 = r11.s16;
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r8,r11,r26
	ctx.r8.s64 = int64_t(r11.s32) * int64_t(r26.s32);
	// srawi r8,r8,12
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFFF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 12;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
loc_8302FACC:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// blt cr6,0x8302faec
	if (cr6.lt) goto loc_8302FAEC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpw cr6,r11,r21
	cr6.compare<int32_t>(r11.s32, r21.s32, xer);
	// blt cr6,0x8302facc
	if (cr6.lt) goto loc_8302FACC;
loc_8302FAEC:
	// addi r5,r30,-1
	ctx.r5.s64 = r30.s64 + -1;
	// cmpw cr6,r5,r21
	cr6.compare<int32_t>(ctx.r5.s32, r21.s32, xer);
	// bgt cr6,0x8302fb08
	if (cr6.gt) goto loc_8302FB08;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8304ced0
	sub_8304CED0(ctx, base);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
loc_8302FB08:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// std r9,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f30
	f0.f64 = double(float(ctx.f12.f64 * f30.f64));
	// beq cr6,0x8302fb34
	if (cr6.eq) goto loc_8302FB34;
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
loc_8302FB34:
	// lhz r11,202(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 202);
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r9,r17
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + r17.u32, temp.u32);
loc_8302FB44:
	// lhz r11,202(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 202);
	// lhz r10,118(r24)
	ctx.r10.u64 = REX_LOAD_U16(r24.u32 + 118);
	// extsh r9,r11
	ctx.r9.s64 = r11.s16;
	// extsh r8,r10
	ctx.r8.s64 = ctx.r10.s16;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bgt cr6,0x8302f784
	if (cr6.gt) goto loc_8302F784;
	// lwz r11,264(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 264);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x8302fb78
	if (!cr6.gt) goto loc_8302FB78;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
loc_8302FB78:
	// lhz r11,120(r24)
	r11.u64 = REX_LOAD_U16(r24.u32 + 120);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,472(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 472);
	// extsh r9,r11
	ctx.r9.s64 = r11.s16;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r8,r10,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r10.u64;
	// add r3,r11,r17
	ctx.r3.u64 = r11.u64 + r17.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lhz r7,202(r31)
	ctx.r7.u64 = REX_LOAD_U16(r31.u32 + 202);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// extsh r6,r7
	ctx.r6.s64 = ctx.r7.s16;
	// cmpw cr6,r6,r22
	cr6.compare<int32_t>(ctx.r6.s32, r22.s32, xer);
	// bne cr6,0x8302fbc8
	if (!cr6.eq) goto loc_8302FBC8;
	// addi r11,r18,1
	r11.s64 = r18.s64 + 1;
	// sth r11,490(r24)
	REX_STORE_U16(r24.u32 + 490, r11.u16);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f30,-144(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x82a90f3c
	return;
loc_8302FBC8:
	// lhz r11,202(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 202);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// sth r9,490(r24)
	REX_STORE_U16(r24.u32 + 490, ctx.r9.u16);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f30,-144(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x82a90f3c
	return;
loc_8302FBE8:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f30,-144(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -144);
	// lfd f31,-136(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -136);
	// b 0x82a90f3c
	return;
}

DEFINE_REX_FUNC(sub_83071440) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lwz r11,-15984(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -15984);
	// cmpw cr6,r6,r11
	cr6.compare<int32_t>(ctx.r6.s32, r11.s32, xer);
	// bge cr6,0x83071460
	if (!cr6.lt) goto loc_83071460;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// b 0x830714c4
	goto loc_830714C4;
loc_83071460:
	// bne cr6,0x8307147c
	if (!cr6.eq) goto loc_8307147C;
	// fmuls f13,f1,f2
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f2.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// b 0x830714c4
	goto loc_830714C4;
loc_8307147C:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpw cr6,r6,r11
	cr6.compare<int32_t>(ctx.r6.s32, r11.s32, xer);
	// bne cr6,0x8307149c
	if (!cr6.eq) goto loc_8307149C;
	// fmuls f13,f1,f2
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f2.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// b 0x830714c4
	goto loc_830714C4;
loc_8307149C:
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lbz r11,32036(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 32036);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fmuls f13,f13,f2
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
loc_830714C4:
	// stfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8307A4B0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r10,r30,4
	ctx.r10.s64 = r30.s64 + 4;
	// addi r9,r31,4
	ctx.r9.s64 = r31.s64 + 4;
	// addi r4,r30,20
	ctx.r4.s64 = r30.s64 + 20;
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r11,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r11.u32);
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r11,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, r11.u32);
	// lfs f0,16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	f0.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 16, temp.u32);
	// bl 0x83061ed0
	sub_83061ED0(ctx, base);
	// addi r11,r30,48
	r11.s64 = r30.s64 + 48;
	// addi r10,r31,48
	ctx.r10.s64 = r31.s64 + 48;
	// addi r9,r30,60
	ctx.r9.s64 = r30.s64 + 60;
	// addi r8,r31,60
	ctx.r8.s64 = r31.s64 + 60;
	// addi r7,r30,72
	ctx.r7.s64 = r30.s64 + 72;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r5,r31,72
	ctx.r5.s64 = r31.s64 + 72;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r6,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// lwz r11,4(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r11,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, r11.u32);
	// lwz r11,8(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// stw r11,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r11.u32);
	// lwz r11,0(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// lwz r11,4(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r11,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r11.u32);
	// lwz r11,8(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// stw r11,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, r11.u32);
	// lbz r11,84(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 84);
	// stb r11,84(r31)
	REX_STORE_U8(r31.u32 + 84, r11.u8);
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// stw r11,88(r31)
	REX_STORE_U32(r31.u32 + 88, r11.u32);
	// lfs f0,92(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 92);
	f0.f64 = double(temp.f32);
	// stfs f0,92(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 92, temp.u32);
	// lfs f0,96(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 96);
	f0.f64 = double(temp.f32);
	// stfs f0,96(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 96, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830877E4) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-112
	ctx.r31.s64 = ctx.r12.s64 + -112;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,132(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// addi r3,r11,200
	ctx.r3.s64 = ctx.r11.s64 + 200;
	// bl 0x83088790
	sub_83088790(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830892F0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// ble cr6,0x83089314
	if (!cr6.gt) goto loc_83089314;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83089314:
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// ble cr6,0x83089328
	if (!cr6.gt) goto loc_83089328;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83089328:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// stw r4,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// ld r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// ld r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// bl 0x83089090
	sub_83089090(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8308E6A0) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-192
	ctx.r31.s64 = ctx.r12.s64 + -192;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,212(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 212);
	// addi r3,r11,64
	ctx.r3.s64 = ctx.r11.s64 + 64;
	// bl 0x8308c4c0
	sub_8308C4C0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83091FA0) {
	REX_FUNC_PROLOGUE();
	// b 0x83091ef0
	sub_83091EF0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83092638) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r31,r1,-112
	r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r5,144(r31)
	REX_STORE_U64(r31.u32 + 144, ctx.r5.u64);
	// std r6,152(r31)
	REX_STORE_U64(r31.u32 + 152, ctx.r6.u64);
	// std r7,160(r31)
	REX_STORE_U64(r31.u32 + 160, ctx.r7.u64);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r9,24
	ctx.r9.s64 = 24;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x83092670
	if (!cr0.eq) goto loc_83092670;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8309267c
	goto loc_8309267C;
loc_83092670:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r9
	ctx.r10.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
loc_8309267C:
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bge cr6,0x830926cc
	if (!cr6.lt) goto loc_830926CC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83092694
	if (!cr6.eq) goto loc_83092694;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x830926a0
	goto loc_830926A0;
loc_83092694:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r9,r10,r9
	ctx.r9.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
loc_830926A0:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x830926b0
	if (!cr6.gt) goto loc_830926B0;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_830926B0:
	// subf r5,r9,r4
	ctx.r5.u64 = ctx.r4.u64 - ctx.r9.u64;
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// addi r6,r31,144
	ctx.r6.s64 = r31.s64 + 144;
	// stw r10,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r10.u32);
	// ld r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U64(r31.u32 + 80);
	// bl 0x83091fb0
	sub_83091FB0(ctx, base);
	// b 0x83092754
	goto loc_83092754;
loc_830926CC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83092754
	if (cr6.eq) goto loc_83092754;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - r11.u64;
	// divw r9,r8,r9
	ctx.r9.u64 = uint32_t((ctx.r9.s32 && !(ctx.r8.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r8.s32 / ctx.r9.s32 : 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bge cr6,0x83092754
	if (!cr6.lt) goto loc_83092754;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x830926f4
	if (!cr6.gt) goto loc_830926F4;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_830926F4:
	// stw r3,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r3.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// stw r10,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r10.u32);
	// ble cr6,0x83092708
	if (!cr6.gt) goto loc_83092708;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83092708:
	// mulli r10,r4,24
	ctx.r10.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(24));
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// ld r11,80(r31)
	r11.u64 = REX_LOAD_U64(r31.u32 + 80);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// std r11,80(r31)
	REX_STORE_U64(r31.u32 + 80, r11.u64);
	// bgt cr6,0x83092738
	if (cr6.gt) goto loc_83092738;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x8309273c
	if (!cr6.lt) goto loc_8309273C;
loc_83092738:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8309273C:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// stw r10,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r10.u32);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// ld r6,88(r31)
	ctx.r6.u64 = REX_LOAD_U64(r31.u32 + 88);
	// ld r5,80(r31)
	ctx.r5.u64 = REX_LOAD_U64(r31.u32 + 80);
	// bl 0x8307a410
	sub_8307A410(ctx, base);
loc_83092754:
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// addi r1,r31,112
	ctx.r1.s64 = r31.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8309E228) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r11,r11,-25420
	r11.s64 = r11.s64 + -25420;
	// addi r10,r10,4288
	ctx.r10.s64 = ctx.r10.s64 + 4288;
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x826d0470
	sub_826D0470(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8309e270
	if (cr0.eq) goto loc_8309E270;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_8309E270:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830A2670) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-24676
	r11.s64 = r11.s64 + -24676;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq 0x830a269c
	if (cr0.eq) goto loc_830A269C;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830A269C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830A6B60) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x830a6b90
	if (cr6.eq) goto loc_830A6B90;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// b 0x830a6b98
	goto loc_830A6B98;
loc_830A6B90:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lwz r3,10060(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 10060);
loc_830A6B98:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,36
	ctx.r4.s64 = 36;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830a6bc8
	if (cr0.eq) goto loc_830A6BC8;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x830ba328
	sub_830BA328(ctx, base);
	// b 0x830a6bcc
	goto loc_830A6BCC;
loc_830A6BC8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_830A6BCC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_830AD6B0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r26,32(r3)
	r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// li r25,0
	r25.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r3,32
	r30.s64 = ctx.r3.s64 + 32;
	// stw r25,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r25.u32);
	// mr r27,r25
	r27.u64 = r25.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x830ad788
	if (cr6.eq) goto loc_830AD788;
	// mr r29,r25
	r29.u64 = r25.u64;
loc_830AD6E0:
	// cmplwi cr6,r27,16
	cr6.compare<uint32_t>(r27.u32, 16, xer);
	// bge cr6,0x830ad6f4
	if (!cr6.lt) goto loc_830AD6F4;
	// add r11,r29,r30
	r11.u64 = r29.u64 + r30.u64;
	// addi r28,r11,16
	r28.s64 = r11.s64 + 16;
	// b 0x830ad700
	goto loc_830AD700;
loc_830AD6F4:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r28,r11,-192
	r28.s64 = r11.s64 + -192;
loc_830AD700:
	// cmplwi cr6,r27,16
	cr6.compare<uint32_t>(r27.u32, 16, xer);
	// bge cr6,0x830ad714
	if (!cr6.lt) goto loc_830AD714;
	// add r11,r29,r30
	r11.u64 = r29.u64 + r30.u64;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// b 0x830ad720
	goto loc_830AD720;
loc_830AD714:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r11,r11,-192
	r11.s64 = r11.s64 + -192;
loc_830AD720:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830ad768
	if (cr6.eq) goto loc_830AD768;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x830ad778
	if (!cr6.eq) goto loc_830AD778;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830aced8
	sub_830ACED8(ctx, base);
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830ad778
	if (cr6.eq) goto loc_830AD778;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// b 0x830ad774
	goto loc_830AD774;
loc_830AD768:
	// lbz r11,8(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 8);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_830AD774:
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
loc_830AD778:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// cmplw cr6,r27,r26
	cr6.compare<uint32_t>(r27.u32, r26.u32, xer);
	// blt cr6,0x830ad6e0
	if (cr6.lt) goto loc_830AD6E0;
loc_830AD788:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x830ad8b4
	if (cr6.lt) goto loc_830AD8B4;
	// beq cr6,0x830ad7e4
	if (cr6.eq) goto loc_830AD7E4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x830ad8c4
	if (!cr6.lt) goto loc_830AD8C4;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r31,24
	r11.s64 = r31.s64 + 24;
	// lwz r30,24(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,28(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 28);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x830ad7dc
	if (!cr6.lt) goto loc_830AD7DC;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_830AD7DC:
	// stbx r25,r11,r30
	REX_STORE_U8(r11.u32 + r30.u32, r25.u8);
	// b 0x830ad8c4
	goto loc_830AD8C4;
loc_830AD7E4:
	// lwz r29,24(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r27,0(r30)
	r27.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x826d53b8
	sub_826D53B8(ctx, base);
	// mr r28,r25
	r28.u64 = r25.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x830ad8c4
	if (cr6.eq) goto loc_830AD8C4;
	// mr r31,r25
	r31.u64 = r25.u64;
loc_830AD810:
	// cmplwi cr6,r28,16
	cr6.compare<uint32_t>(r28.u32, 16, xer);
	// bge cr6,0x830ad824
	if (!cr6.lt) goto loc_830AD824;
	// add r11,r31,r30
	r11.u64 = r31.u64 + r30.u64;
	// addi r10,r11,16
	ctx.r10.s64 = r11.s64 + 16;
	// b 0x830ad830
	goto loc_830AD830;
loc_830AD824:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r10,r11,-192
	ctx.r10.s64 = r11.s64 + -192;
loc_830AD830:
	// cmplwi cr6,r28,16
	cr6.compare<uint32_t>(r28.u32, 16, xer);
	// bge cr6,0x830ad844
	if (!cr6.lt) goto loc_830AD844;
	// add r11,r31,r30
	r11.u64 = r31.u64 + r30.u64;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// b 0x830ad850
	goto loc_830AD850;
loc_830AD844:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r11,r11,-192
	r11.s64 = r11.s64 + -192;
loc_830AD850:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830ad890
	if (cr6.eq) goto loc_830AD890;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x830ad8a0
	if (!cr6.eq) goto loc_830AD8A0;
	// lwz r4,4(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x830ad8a0
	if (cr6.eq) goto loc_830AD8A0;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x830ad898
	goto loc_830AD898;
loc_830AD890:
	// lbz r5,8(r10)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r10.u32 + 8);
	// lwz r4,4(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
loc_830AD898:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826d54f8
	sub_826D54F8(ctx, base);
loc_830AD8A0:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(r28.u32, r27.u32, xer);
	// blt cr6,0x830ad810
	if (cr6.lt) goto loc_830AD810;
	// b 0x830ad8c4
	goto loc_830AD8C4;
loc_830AD8B4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x826d5a20
	sub_826D5A20(ctx, base);
loc_830AD8C4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_830CBA08) {
	REX_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-880(r1)
	ea = -880 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x830af000
	sub_830AF000(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x830af118
	sub_830AF118(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x830caae0
	sub_830CAAE0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r31,92(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x830aebc8
	sub_830AEBC8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,880
	ctx.r1.s64 = ctx.r1.s64 + 880;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830D37B0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r9,4(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r10,768
	ctx.r10.s64 = 768;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// rlwinm r8,r9,0,22,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x300;
	// rlwinm r7,r9,0,27,27
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x10;
	// subfic r8,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r8.u64 = static_cast<uint64_t>(0) - ctx.r8.u64;
	// andi. r9,r9,787
	ctx.r9.u64 = ctx.r9.u64 & 787;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lwz r6,20(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 20);
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 8);
	// and r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 & ctx.r10.u64;
	// or r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 | ctx.r7.u64;
	// lwz r8,12(r6)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r6.u32 + 12);
	// ori r10,r10,3
	ctx.r10.u64 = ctx.r10.u64 | 3;
	// lwz r8,28(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// or r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 | ctx.r5.u64;
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x830d3858
	if (!cr6.eq) goto loc_830D3858;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// clrlwi. r9,r9,1
	ctx.r9.u64 = ctx.r9.u32 & 0x7FFFFFFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x830d3840
	if (!cr0.eq) goto loc_830D3840;
	// rotlwi r11,r6,0
	r11.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x830d3844
	goto loc_830D3844;
loc_830D3840:
	// addi r3,r10,8
	ctx.r3.s64 = ctx.r10.s64 + 8;
loc_830D3844:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x826d5218
	sub_826D5218(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x830d385c
	if (cr0.eq) goto loc_830D385C;
loc_830D3858:
	// li r11,0
	r11.s64 = 0;
loc_830D385C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830E17F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// subf r11,r3,r5
	r11.u64 = ctx.r5.u64 - ctx.r3.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830E3050) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r4,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// addi r31,r3,20
	r31.s64 = ctx.r3.s64 + 20;
	// lis r11,-31986
	r11.s64 = -2096234496;
	// lwz r5,24(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r6,r1,140
	ctx.r6.s64 = ctx.r1.s64 + 140;
	// addi r7,r11,-272
	ctx.r7.s64 = r11.s64 + -272;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e0168
	sub_830E0168(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x830e30ac
	if (!cr6.lt) goto loc_830E30AC;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r3,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x830e30b0
	if (cr6.eq) goto loc_830E30B0;
loc_830E30AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_830E30B0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830EB7A8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x830ec498
	sub_830EC498(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_830EC018) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-2320(r1)
	ea = -2320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,212
	r30.s64 = ctx.r3.s64 + 212;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x826d5ba0
	sub_826D5BA0(ctx, base);
	// clrlwi. r24,r29,24
	r24.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// beq 0x830ec04c
	if (cr0.eq) goto loc_830EC04C;
	// lhz r11,208(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 208);
	// ori r11,r11,4096
	r11.u64 = r11.u64 | 4096;
	// b 0x830ec054
	goto loc_830EC054;
loc_830EC04C:
	// lhz r11,208(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 208);
	// andi. r11,r11,61439
	r11.u64 = r11.u64 & 61439;
	cr0.compare<int32_t>(r11.s32, 0, xer);
loc_830EC054:
	// sth r11,208(r31)
	REX_STORE_U16(r31.u32 + 208, r11.u16);
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r29,0
	r29.s64 = 0;
	// rlwinm r9,r11,29,3,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// rlwinm r11,r10,0,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// li r26,-1
	r26.s64 = -1;
	// clrlwi. r10,r9,31
	ctx.r10.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r25,r29
	r25.u64 = r29.u64;
	// mr r30,r29
	r30.u64 = r29.u64;
	// addi r28,r11,8
	r28.s64 = r11.s64 + 8;
	// bne 0x830ec390
	if (!cr0.eq) goto loc_830EC390;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// beq 0x830ec390
	if (cr0.eq) goto loc_830EC390;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// rlwinm. r11,r11,18,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 18) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830ec124
	if (!cr0.eq) goto loc_830EC124;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x830ec0d8
	if (!cr6.eq) goto loc_830EC0D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8315e428
	sub_8315E428(ctx, base);
loc_830EC0D8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830ec0fc
	if (cr6.eq) goto loc_830EC0FC;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830ec0f4
	if (cr6.eq) goto loc_830EC0F4;
	// addi r11,r3,8
	r11.s64 = ctx.r3.s64 + 8;
	// b 0x830ec118
	goto loc_830EC118;
loc_830EC0F4:
	// addi r11,r3,20
	r11.s64 = ctx.r3.s64 + 20;
	// b 0x830ec118
	goto loc_830EC118;
loc_830EC0FC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
loc_830EC118:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x830ec12c
	goto loc_830EC12C;
loc_830EC124:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r10,r11,-25696
	ctx.r10.s64 = r11.s64 + -25696;
loc_830EC12C:
	// stw r10,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// addi r10,r1,152
	ctx.r10.s64 = ctx.r1.s64 + 152;
	// addi r9,r1,1184
	ctx.r9.s64 = ctx.r1.s64 + 1184;
	// stw r29,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r29.u32);
	// stw r10,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// li r11,512
	r11.s64 = 512;
	// stw r9,1176(r1)
	REX_STORE_U32(ctx.r1.u32 + 1176, ctx.r9.u32);
	// addi r8,r1,152
	ctx.r8.s64 = ctx.r1.s64 + 152;
	// addi r10,r1,152
	ctx.r10.s64 = ctx.r1.s64 + 152;
	// stb r29,140(r1)
	REX_STORE_U8(ctx.r1.u32 + 140, r29.u8);
	// addi r7,r1,1184
	ctx.r7.s64 = ctx.r1.s64 + 1184;
	// stw r11,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r11.u32);
	// addi r9,r1,1184
	ctx.r9.s64 = ctx.r1.s64 + 1184;
	// stw r11,1180(r1)
	REX_STORE_U32(ctx.r1.u32 + 1180, r11.u32);
	// addi r6,r1,2208
	ctx.r6.s64 = ctx.r1.s64 + 2208;
	// stw r8,2208(r1)
	REX_STORE_U32(ctx.r1.u32 + 2208, ctx.r8.u32);
	// stw r29,2212(r1)
	REX_STORE_U32(ctx.r1.u32 + 2212, r29.u32);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// stw r10,2216(r1)
	REX_STORE_U32(ctx.r1.u32 + 2216, ctx.r10.u32);
	// stw r11,2220(r1)
	REX_STORE_U32(ctx.r1.u32 + 2220, r11.u32);
	// stw r7,2224(r1)
	REX_STORE_U32(ctx.r1.u32 + 2224, ctx.r7.u32);
	// stw r29,2228(r1)
	REX_STORE_U32(ctx.r1.u32 + 2228, r29.u32);
	// stw r9,2232(r1)
	REX_STORE_U32(ctx.r1.u32 + 2232, ctx.r9.u32);
	// stw r11,2236(r1)
	REX_STORE_U32(ctx.r1.u32 + 2236, r11.u32);
	// stw r6,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r6.u32);
	// beq cr6,0x830ec218
	if (cr6.eq) goto loc_830EC218;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,31
	r11.u64 = ctx.r3.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830ec218
	if (!cr0.eq) goto loc_830EC218;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e6a50
	sub_830E6A50(ctx, base);
	// lhz r11,208(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 208);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// rlwinm r6,r11,28,31,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x1;
	// bl 0x830bd900
	sub_830BD900(ctx, base);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// addi r4,r1,2224
	ctx.r4.s64 = ctx.r1.s64 + 2224;
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x830cb718
	sub_830CB718(ctx, base);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm. r11,r3,31,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830ec20c
	if (cr0.eq) goto loc_830EC20C;
	// addi r3,r1,2224
	ctx.r3.s64 = ctx.r1.s64 + 2224;
	// bl 0x8313f160
	sub_8313F160(ctx, base);
loc_830EC20C:
	// lwz r11,2224(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 2224);
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// b 0x830ec260
	goto loc_830EC260;
loc_830EC218:
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826da4b0
	sub_826DA4B0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,2224
	ctx.r3.s64 = ctx.r1.s64 + 2224;
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// bl 0x8313f030
	sub_8313F030(ctx, base);
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,2224(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 2224);
	// bl 0x826da408
	sub_826DA408(ctx, base);
	// lwz r11,2224(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 2224);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// beq cr6,0x830ec260
	if (cr6.eq) goto loc_830EC260;
	// lbz r11,140(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 140);
	// ori r11,r11,4
	r11.u64 = r11.u64 | 4;
	// stb r11,140(r1)
	REX_STORE_U8(ctx.r1.u32 + 140, r11.u8);
loc_830EC260:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,140(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 140);
	// clrlwi. r30,r11,31
	r30.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x830ec368
	if (cr0.eq) goto loc_830EC368;
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830ec30c
	if (cr0.eq) goto loc_830EC30C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e6a50
	sub_830E6A50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d00a8
	sub_826D00A8(ctx, base);
	// lwz r4,2208(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 2208);
	// stw r3,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r3.u32);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// bne cr6,0x830ec2c0
	if (!cr6.eq) goto loc_830EC2C0;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
loc_830EC2C0:
	// lhz r11,208(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 208);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// rlwinm r6,r11,28,31,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x1;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// bl 0x830bd998
	sub_830BD998(ctx, base);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830ec2f4
	if (cr6.eq) goto loc_830EC2F4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e5218
	sub_830E5218(ctx, base);
loc_830EC2F4:
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x830cd888
	sub_830CD888(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// b 0x830ec364
	goto loc_830EC364;
loc_830EC30C:
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x830ce7f0
	sub_830CE7F0(ctx, base);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x830cf8a8
	sub_830CF8A8(ctx, base);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x83135aa0
	sub_83135AA0(ctx, base);
	// lwz r4,2208(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 2208);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x830ec358
	if (!cr6.eq) goto loc_830EC358;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
loc_830EC358:
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// bl 0x830bd818
	sub_830BD818(ctx, base);
loc_830EC364:
	// li r25,1
	r25.s64 = 1;
loc_830EC368:
	// addi r3,r1,2224
	ctx.r3.s64 = ctx.r1.s64 + 2224;
	// bl 0x8313f008
	sub_8313F008(ctx, base);
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// bl 0x8313f008
	sub_8313F008(ctx, base);
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_830EC390:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830ec420
	if (!cr0.eq) goto loc_830EC420;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x830ec410
	if (cr6.eq) goto loc_830EC410;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e6a50
	sub_830E6A50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d00a8
	sub_826D00A8(ctx, base);
	// stw r3,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r3.u32);
	// stw r29,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r29.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r29,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// stw r29,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r29.u32);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lhz r11,208(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 208);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// rlwinm r6,r11,28,31,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x1;
	// bl 0x830bd900
	sub_830BD900(ctx, base);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830ec3f8
	if (cr6.eq) goto loc_830EC3F8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e5218
	sub_830E5218(ctx, base);
loc_830EC3F8:
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x830cd888
	sub_830CD888(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// b 0x830ec420
	goto loc_830EC420;
loc_830EC410:
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x830bd7d0
	sub_830BD7D0(ctx, base);
loc_830EC420:
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r10,284(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 284);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x830ec470
	if (cr6.eq) goto loc_830EC470;
	// lhz r10,100(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 100);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x830ec470
	if (!cr0.eq) goto loc_830EC470;
	// lwz r3,16(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x830cb5d0
	sub_830CB5D0(ctx, base);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,284(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 284);
	// bl 0x8312b080
	sub_8312B080(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// ble cr6,0x830ec470
	if (!cr6.gt) goto loc_830EC470;
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,284(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 284);
	// bl 0x831542c0
	sub_831542C0(ctx, base);
loc_830EC470:
	// clrlwi. r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830ec480
	if (cr0.eq) goto loc_830EC480;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e6c28
	sub_830E6C28(ctx, base);
loc_830EC480:
	// lhz r11,208(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 208);
	// ori r11,r11,8192
	r11.u64 = r11.u64 | 8192;
	// sth r11,208(r31)
	REX_STORE_U16(r31.u32 + 208, r11.u16);
	// addi r1,r1,2320
	ctx.r1.s64 = ctx.r1.s64 + 2320;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_83134560) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// bge cr6,0x8313459c
	if (!cr6.lt) goto loc_8313459C;
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// bge cr6,0x831345b4
	if (!cr6.lt) goto loc_831345B4;
	// b 0x831345ac
	goto loc_831345AC;
loc_8313459C:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x831345b4
	if (cr6.lt) goto loc_831345B4;
	// rlwinm r11,r31,30,2,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 30) & 0x3FFFFFFF;
	// add r5,r11,r31
	ctx.r5.u64 = r11.u64 + r31.u64;
loc_831345AC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83131e40
	sub_83131E40(ctx, base);
loc_831345B4:
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8313D490) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,160(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 160);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lfs f0,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// li r29,0
	r29.s64 = 0;
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// ble cr6,0x8313d620
	if (!cr6.gt) goto loc_8313D620;
	// li r28,0
	r28.s64 = 0;
loc_8313D4DC:
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmpwi cr6,r27,3
	cr6.compare<int32_t>(r27.s32, 3, xer);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// bne cr6,0x8313d4f8
	if (!cr6.eq) goto loc_8313D4F8;
	// lbz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 72);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8313d534
	if (!cr0.eq) goto loc_8313D534;
loc_8313D4F8:
	// cmpwi cr6,r27,2
	cr6.compare<int32_t>(r27.s32, 2, xer);
	// bne cr6,0x8313d50c
	if (!cr6.eq) goto loc_8313D50C;
	// lbz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 72);
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8313d534
	if (!cr0.eq) goto loc_8313D534;
loc_8313D50C:
	// cmpwi cr6,r27,1
	cr6.compare<int32_t>(r27.s32, 1, xer);
	// bne cr6,0x8313d520
	if (!cr6.eq) goto loc_8313D520;
	// lbz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 72);
	// rlwinm. r10,r10,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8313d534
	if (!cr0.eq) goto loc_8313D534;
loc_8313D520:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x8313d608
	if (!cr6.eq) goto loc_8313D608;
	// lbz r11,72(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 72);
	// rlwinm. r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8313d608
	if (cr0.eq) goto loc_8313D608;
loc_8313D534:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,316(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 316);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// lfs f9,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// bne cr6,0x8313d578
	if (!cr6.eq) goto loc_8313D578;
	// fcmpu cr6,f9,f11
	cr6.compare(ctx.f9.f64, ctx.f11.f64);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x8313d57c
	if (cr6.eq) goto loc_8313D57C;
loc_8313D578:
	// li r11,0
	r11.s64 = 0;
loc_8313D57C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8313d608
	if (!cr0.eq) goto loc_8313D608;
	// lfs f10,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// bne cr6,0x8313d5a8
	if (!cr6.eq) goto loc_8313D5A8;
	// lfs f8,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lfs f7,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f8,f7
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// beq cr6,0x8313d5ac
	if (cr6.eq) goto loc_8313D5AC;
loc_8313D5A8:
	// li r11,0
	r11.s64 = 0;
loc_8313D5AC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8313d5c0
	if (cr0.eq) goto loc_8313D5C0;
	// stfs f13,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f9,12(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// b 0x8313d600
	goto loc_8313D600;
loc_8313D5C0:
	// fcmpu cr6,f12,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, f0.f64);
	// bgt cr6,0x8313d5cc
	if (cr6.gt) goto loc_8313D5CC;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_8313D5CC:
	// fcmpu cr6,f10,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bgt cr6,0x8313d5d8
	if (cr6.gt) goto loc_8313D5D8;
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
loc_8313D5D8:
	// lfs f13,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f11
	cr6.compare(ctx.f13.f64, ctx.f11.f64);
	// bgt cr6,0x8313d5e8
	if (cr6.gt) goto loc_8313D5E8;
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
loc_8313D5E8:
	// lfs f13,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f9
	cr6.compare(ctx.f13.f64, ctx.f9.f64);
	// bgt cr6,0x8313d5f8
	if (cr6.gt) goto loc_8313D5F8;
	// fmr f13,f9
	ctx.f13.f64 = ctx.f9.f64;
loc_8313D5F8:
	// stfs f10,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
loc_8313D600:
	// stfs f11,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
loc_8313D608:
	// lwz r11,160(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 160);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,76
	r28.s64 = r28.s64 + 76;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, xer);
	// blt cr6,0x8313d4dc
	if (cr6.lt) goto loc_8313D4DC;
loc_8313D620:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_83158900) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r24{};
	PPCRegister r25{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r26,28(r4)
	r26.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r30,16(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r11,r26,8
	r11.s64 = r26.s64 + 8;
	// li r24,0
	r24.s64 = 0;
	// li r25,1
	r25.s64 = 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x83158940
	if (!cr6.eq) goto loc_83158940;
	// lwz r30,12(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// mr r25,r24
	r25.u64 = r24.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// beq cr6,0x83158ae4
	if (cr6.eq) goto loc_83158AE4;
loc_83158940:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r27,8(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r28,8(r30)
	r28.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x831586d0
	sub_831586D0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lhz r9,34(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 34);
	// lhz r8,36(r31)
	ctx.r8.u64 = REX_LOAD_U16(r31.u32 + 36);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r11,56(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 56);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,56(r29)
	REX_STORE_U32(r29.u32 + 56, r11.u32);
	// lhz r11,32(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 32);
	// rlwinm. r11,r11,0,17,17
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x831589a4
	if (!cr0.eq) goto loc_831589A4;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stw r10,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r10.u32);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
loc_831589A4:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r11,r29,28
	r11.s64 = r29.s64 + 28;
	// lwz r7,16(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 16);
	// mr r11,r24
	r11.u64 = r24.u64;
	// stw r7,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, ctx.r7.u32);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r7,12(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r7,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r7.u32);
	// lwz r10,40(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 40);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r31,40(r29)
	REX_STORE_U32(r29.u32 + 40, r31.u32);
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83158a2c
	if (!cr6.eq) goto loc_83158A2C;
	// lwz r10,20(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x83158a2c
	if (!cr6.eq) goto loc_83158A2C;
	// lhz r10,30(r28)
	ctx.r10.u64 = REX_LOAD_U16(r28.u32 + 30);
	// lhz r7,4(r26)
	ctx.r7.u64 = REX_LOAD_U16(r26.u32 + 4);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x83158a2c
	if (!cr6.eq) goto loc_83158A2C;
	// clrlwi. r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83158a10
	if (cr0.eq) goto loc_83158A10;
	// lhz r11,24(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 24);
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// b 0x83158a20
	goto loc_83158A20;
loc_83158A10:
	// lhz r11,28(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 28);
	// lhz r10,24(r28)
	ctx.r10.u64 = REX_LOAD_U16(r28.u32 + 24);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
loc_83158A20:
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
loc_83158A2C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83158a60
	if (cr0.eq) goto loc_83158A60;
	// lwz r10,112(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 112);
	// clrlwi. r7,r25,24
	ctx.r7.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stw r10,0(r27)
	REX_STORE_U32(r27.u32 + 0, ctx.r10.u32);
	// addi r11,r29,100
	r11.s64 = r29.s64 + 100;
	// stw r27,112(r29)
	REX_STORE_U32(r29.u32 + 112, r27.u32);
	// beq 0x83158a50
	if (cr0.eq) goto loc_83158A50;
	// sth r9,24(r28)
	REX_STORE_U16(r28.u32 + 24, ctx.r9.u16);
loc_83158A50:
	// lhz r11,28(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 28);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// sth r11,28(r28)
	REX_STORE_U16(r28.u32 + 28, r11.u16);
	// b 0x83158a90
	goto loc_83158A90;
loc_83158A60:
	// stw r30,12(r27)
	REX_STORE_U32(r27.u32 + 12, r30.u32);
	// stw r24,20(r27)
	REX_STORE_U32(r27.u32 + 20, r24.u32);
	// stw r28,16(r27)
	REX_STORE_U32(r27.u32 + 16, r28.u32);
	// sth r9,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, ctx.r9.u16);
	// sth r8,84(r1)
	REX_STORE_U16(ctx.r1.u32 + 84, ctx.r8.u16);
	// lhz r11,2(r26)
	r11.u64 = REX_LOAD_U16(r26.u32 + 2);
	// lhz r10,4(r26)
	ctx.r10.u64 = REX_LOAD_U16(r26.u32 + 4);
	// sth r10,86(r1)
	REX_STORE_U16(ctx.r1.u32 + 86, ctx.r10.u16);
	// sth r11,82(r1)
	REX_STORE_U16(ctx.r1.u32 + 82, r11.u16);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,24(r27)
	REX_STORE_U64(r27.u32 + 24, r11.u64);
	// stw r27,8(r30)
	REX_STORE_U32(r30.u32 + 8, r27.u32);
loc_83158A90:
	// clrlwi. r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83158a9c
	if (cr0.eq) goto loc_83158A9C;
	// sth r9,34(r30)
	REX_STORE_U16(r30.u32 + 34, ctx.r9.u16);
loc_83158A9C:
	// lhz r11,36(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 36);
	// add r10,r11,r8
	ctx.r10.u64 = r11.u64 + ctx.r8.u64;
	// lhz r11,32(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 32);
	// rlwinm. r9,r11,0,17,17
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// sth r10,36(r30)
	REX_STORE_U16(r30.u32 + 36, ctx.r10.u16);
	// beq 0x83158adc
	if (cr0.eq) goto loc_83158ADC;
	// sth r24,38(r30)
	REX_STORE_U16(r30.u32 + 38, r24.u16);
	// andi. r10,r11,49151
	ctx.r10.u64 = r11.u64 & 49151;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// sth r10,32(r30)
	REX_STORE_U16(r30.u32 + 32, ctx.r10.u16);
	// addi r11,r29,60
	r11.s64 = r29.s64 + 60;
	// lwz r10,84(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 84);
	// stw r10,24(r30)
	REX_STORE_U32(r30.u32 + 24, ctx.r10.u32);
	// stw r11,20(r30)
	REX_STORE_U32(r30.u32 + 20, r11.u32);
	// lwz r11,84(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 84);
	// stw r30,20(r11)
	REX_STORE_U32(r11.u32 + 20, r30.u32);
	// stw r30,84(r29)
	REX_STORE_U32(r29.u32 + 84, r30.u32);
loc_83158ADC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x83158ae8
	goto loc_83158AE8;
loc_83158AE4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83158AE8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_831727D0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-132
	ctx.r3.s64 = ctx.r3.s64 + -132;
	// b 0x83172830
	sub_83172830(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831739C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b48
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,17
	ctx.r4.s64 = 17;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x83163380
	sub_83163380(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83173a04
	if (!cr0.eq) goto loc_83173A04;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,4344
	ctx.r4.s64 = r11.s64 + 4344;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831633d8
	sub_831633D8(ctx, base);
	// b 0x83173bd0
	goto loc_83173BD0;
loc_83173A04:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r29,r11,-16
	r29.s64 = r11.s64 + -16;
	// bne cr6,0x83173a1c
	if (!cr6.eq) goto loc_83173A1C;
	// li r29,0
	r29.s64 = 0;
loc_83173A1C:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x83173bb8
	if (!cr6.gt) goto loc_83173BB8;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,24(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x83164858
	sub_83164858(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x83173bb8
	if (cr0.eq) goto loc_83173BB8;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lfd f31,4056(r9)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r9.u32 + 4056);
	// stfd f31,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f31.u64);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stfd f31,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, f31.u64);
	// stfd f31,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f31.u64);
	// stfd f31,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, f31.u64);
loc_83173A6C:
	// li r10,0
	ctx.r10.s64 = 0;
	// stbu r10,16(r11)
	ea = 16 + r11.u32;
	REX_STORE_U8(ea, ctx.r10.u8);
	r11.u32 = ea;
	// bdnz 0x83173a6c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83173A6C;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x831730c8
	sub_831730C8(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x831729c0
	sub_831729C0(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// fmr f29,f1
	ctx.fpscr.disableFlushMode();
	f29.f64 = ctx.f1.f64;
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// fmr f28,f1
	ctx.fpscr.disableFlushMode();
	f28.f64 = ctx.f1.f64;
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// lfd f6,104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// lfd f7,96(r1)
	ctx.f7.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fadd f9,f30,f29
	ctx.f9.f64 = f30.f64 + f29.f64;
	// lfd f5,88(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fmr f8,f31
	ctx.f8.f64 = f31.f64;
	// lfd f10,80(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// fmr f11,f31
	ctx.f11.f64 = f31.f64;
	// fmr f0,f31
	f0.f64 = f31.f64;
	// fcmpu cr6,f6,f30
	cr6.compare(ctx.f6.f64, f30.f64);
	// fadd f13,f28,f1
	ctx.f13.f64 = f28.f64 + ctx.f1.f64;
	// blt cr6,0x83173b20
	if (cr6.lt) goto loc_83173B20;
	// fcmpu cr6,f9,f5
	cr6.compare(ctx.f9.f64, ctx.f5.f64);
	// blt cr6,0x83173b20
	if (cr6.lt) goto loc_83173B20;
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// blt cr6,0x83173b20
	if (cr6.lt) goto loc_83173B20;
	// fcmpu cr6,f7,f1
	cr6.compare(ctx.f7.f64, ctx.f1.f64);
	// li r11,1
	r11.s64 = 1;
	// bge cr6,0x83173b24
	if (!cr6.lt) goto loc_83173B24;
loc_83173B20:
	// li r11,0
	r11.s64 = 0;
loc_83173B24:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83173b7c
	if (cr0.eq) goto loc_83173B7C;
	// fcmpu cr6,f10,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f1.f64);
	// ble cr6,0x83173b3c
	if (!cr6.gt) goto loc_83173B3C;
	// fmr f8,f10
	ctx.f8.f64 = ctx.f10.f64;
	// b 0x83173b40
	goto loc_83173B40;
loc_83173B3C:
	// fmr f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = ctx.f1.f64;
loc_83173B40:
	// fcmpu cr6,f7,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, ctx.f13.f64);
	// ble cr6,0x83173b50
	if (!cr6.gt) goto loc_83173B50;
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
	// b 0x83173b54
	goto loc_83173B54;
loc_83173B50:
	// fmr f11,f7
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = ctx.f7.f64;
loc_83173B54:
	// fcmpu cr6,f5,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f5.f64, f30.f64);
	// ble cr6,0x83173b64
	if (!cr6.gt) goto loc_83173B64;
	// fmr f12,f5
	ctx.f12.f64 = ctx.f5.f64;
	// b 0x83173b68
	goto loc_83173B68;
loc_83173B64:
	// fmr f12,f30
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = f30.f64;
loc_83173B68:
	// fcmpu cr6,f6,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, ctx.f9.f64);
	// ble cr6,0x83173b78
	if (!cr6.gt) goto loc_83173B78;
	// fmr f0,f9
	f0.f64 = ctx.f9.f64;
	// b 0x83173b7c
	goto loc_83173B7C;
loc_83173B78:
	// fmr f0,f6
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f6.f64;
loc_83173B7C:
	// fsub f13,f11,f8
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = ctx.f11.f64 - ctx.f8.f64;
	// li r28,1
	r28.s64 = 1;
	// fcmpu cr6,f13,f31
	cr6.compare(ctx.f13.f64, f31.f64);
	// beq cr6,0x83173b98
	if (cr6.eq) goto loc_83173B98;
	// fsub f0,f0,f12
	f0.f64 = f0.f64 - ctx.f12.f64;
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bne cr6,0x83173b9c
	if (!cr6.eq) goto loc_83173B9C;
loc_83173B98:
	// li r28,0
	r28.s64 = 0;
loc_83173B9C:
	// addi r30,r1,176
	r30.s64 = ctx.r1.s64 + 176;
	// li r29,3
	r29.s64 = 3;
loc_83173BA4:
	// addi r30,r30,-16
	r30.s64 = r30.s64 + -16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bge 0x83173ba4
	if (!cr0.lt) goto loc_83173BA4;
loc_83173BB8:
	// lwz r31,4(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// stb r28,4(r31)
	REX_STORE_U8(r31.u32 + 4, r28.u8);
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
loc_83173BD0:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b94
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8318CED0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x831682c0
	sub_831682C0(ctx, base);
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8318cef8
	if (cr6.eq) goto loc_8318CEF8;
	// bl 0x830e3390
	sub_830E3390(ctx, base);
loc_8318CEF8:
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8318cf08
	if (cr6.eq) goto loc_8318CF08;
	// bl 0x830e3390
	sub_830E3390(ctx, base);
loc_8318CF08:
	// lwz r3,68(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8318cf18
	if (cr6.eq) goto loc_8318CF18;
	// bl 0x830e3390
	sub_830E3390(ctx, base);
loc_8318CF18:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83192F28) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x83169e50
	sub_83169E50(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,13940
	r11.s64 = r11.s64 + 13940;
	// addi r10,r10,14528
	ctx.r10.s64 = ctx.r10.s64 + 14528;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// addi r30,r31,16
	r30.s64 = r31.s64 + 16;
	// bl 0x830a2128
	sub_830A2128(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830e42d0
	sub_830E42D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83197788) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-60
	ctx.r3.s64 = ctx.r3.s64 + -60;
	// b 0x83197738
	sub_83197738(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831980D0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x83197738
	sub_83197738(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83198A90) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bge cr6,0x83198ac8
	if (!cr6.lt) goto loc_83198AC8;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// addi r4,r11,17108
	ctx.r4.s64 = r11.s64 + 17108;
	// bl 0x830f36c0
	sub_830F36C0(ctx, base);
	// b 0x83198b1c
	goto loc_83198B1C;
loc_83198AC8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,24(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x831654b0
	sub_831654B0(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r11,r11,-16
	r11.s64 = r11.s64 + -16;
	// bne cr6,0x83198af8
	if (!cr6.eq) goto loc_83198AF8;
	// li r11,0
	r11.s64 = 0;
loc_83198AF8:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x83198930
	sub_83198930(ctx, base);
	// lwz r31,4(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// stb r30,4(r31)
	REX_STORE_U8(r31.u32 + 4, r30.u8);
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
loc_83198B1C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831A09E0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r29,2
	r29.s64 = 2;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// blt cr6,0x831a0a44
	if (cr6.lt) goto loc_831A0A44;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831a0a20
	if (cr6.eq) goto loc_831A0A20;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x826cffb0
	sub_826CFFB0(ctx, base);
	// b 0x831a0a34
	goto loc_831A0A34;
loc_831A0A20:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,64
	ctx.r4.s64 = 64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d0070
	sub_826D0070(ctx, base);
loc_831A0A34:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r3,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r3.u32);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_831A0A44:
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d0070
	sub_826D0070(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r3.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831A7348) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831a72c8
	sub_831A72C8(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r9,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r8,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r8.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x831a64a8
	sub_831A64A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831AC0A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x831abc10
	sub_831ABC10(ctx, base);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x831ac11c
	if (cr0.eq) goto loc_831AC11C;
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lfs f0,56(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 56);
	f0.f64 = double(temp.f32);
	// lfs f13,64(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lfs f12,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f12.f64 = double(temp.f32);
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fdivs f1,f11,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 / f0.f64));
	// stfs f1,60(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// fsubs f0,f1,f13
	f0.f64 = double(float(ctx.f1.f64 - ctx.f13.f64));
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// blt cr6,0x831ac11c
	if (cr6.lt) goto loc_831AC11C;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 60);
	f0.f64 = double(temp.f32);
	// stfs f0,64(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
loc_831AC11C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B25E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B2AE8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// b 0x831b2b20
	goto loc_831B2B20;
loc_831B2B08:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x831b2b1c
	if (cr6.eq) goto loc_831B2B1C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831a9ed0
	sub_831A9ED0(ctx, base);
loc_831B2B1C:
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
loc_831B2B20:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x831b2b08
	if (!cr6.eq) goto loc_831B2B08;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B6474) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-160
	ctx.r31.s64 = ctx.r12.s64 + -160;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,108
	ctx.r3.s64 = ctx.r31.s64 + 108;
	// bl 0x831b6228
	sub_831B6228(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B80D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r11,-18328
	ctx.r3.s64 = r11.s64 + -18328;
	// b 0x82a949a8
	sub_82A949A8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831BA410) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// addi r3,r11,-16
	ctx.r3.s64 = r11.s64 + -16;
	// b 0x831c8f38
	sub_831C8F38(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831BD660) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCRegister f18{};
	PPCRegister f19{};
	PPCRegister f20{};
	PPCRegister f21{};
	PPCRegister f22{};
	PPCRegister f23{};
	PPCRegister f24{};
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a95b20
	// lfs f0,20(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 20);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,36(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,16(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,24(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 * ctx.f11.f64));
	// lfs f8,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f13,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f6,f10,f12
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// lfs f27,28(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 28);
	f27.f64 = double(temp.f32);
	// fmuls f4,f0,f8
	ctx.f4.f64 = double(float(f0.f64 * ctx.f8.f64));
	// lfs f5,16(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f1,f0,f10
	ctx.f1.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f3,32(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f29,f8,f12
	f29.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// lfs f2,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f31,f13,f11
	f31.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// lfs f30,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f30.f64 = double(temp.f32);
	// lfs f28,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	f28.f64 = double(temp.f32);
	// fmuls f8,f13,f8
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// lfs f10,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f13,f27,f13
	ctx.f13.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmuls f26,f2,f10
	f26.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// lfs f25,24(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 24);
	f25.f64 = double(temp.f32);
	// fmadds f9,f5,f10,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f5.f64, ctx.f10.f64, ctx.f9.f64)));
	// lfs f24,40(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 40);
	f24.f64 = double(temp.f32);
	// fmadds f7,f3,f30,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f3.f64, f30.f64, ctx.f7.f64)));
	// lfs f23,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	f23.f64 = double(temp.f32);
	// fmadds f6,f30,f2,f6
	ctx.f6.f64 = double(float(std::fma(f30.f64, ctx.f2.f64, ctx.f6.f64)));
	// lfs f22,32(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 32);
	f22.f64 = double(temp.f32);
	// fmadds f4,f5,f28,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f5.f64, f28.f64, ctx.f4.f64)));
	// lfs f21,40(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 40);
	f21.f64 = double(temp.f32);
	// fmadds f1,f5,f30,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f5.f64, f30.f64, ctx.f1.f64)));
	// lfs f30,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	f30.f64 = double(temp.f32);
	// lfs f20,36(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 36);
	f20.f64 = double(temp.f32);
	// fmuls f19,f27,f0
	f19.f64 = double(float(f27.f64 * f0.f64));
	// fmadds f10,f3,f10,f31
	ctx.f10.f64 = double(float(std::fma(ctx.f3.f64, ctx.f10.f64, f31.f64)));
	// lfs f18,44(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 44);
	f18.f64 = double(temp.f32);
	// fmadds f8,f3,f28,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, f28.f64, ctx.f8.f64)));
	// lfs f0,22524(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	f0.f64 = double(temp.f32);
	// fmadds f3,f30,f3,f13
	ctx.f3.f64 = double(float(std::fma(f30.f64, ctx.f3.f64, ctx.f13.f64)));
	// lfs f13,12(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f31,f28,f2,f29
	f31.f64 = double(float(std::fma(f28.f64, ctx.f2.f64, f29.f64)));
	// lfs f29,44(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 44);
	f29.f64 = double(temp.f32);
	// fmadds f9,f25,f22,f9
	ctx.f9.f64 = double(float(std::fma(f25.f64, f22.f64, ctx.f9.f64)));
	// lfs f28,28(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 28);
	f28.f64 = double(temp.f32);
	// fmadds f7,f24,f21,f7
	ctx.f7.f64 = double(float(std::fma(f24.f64, f21.f64, ctx.f7.f64)));
	// fmadds f6,f21,f23,f6
	ctx.f6.f64 = double(float(std::fma(f21.f64, f23.f64, ctx.f6.f64)));
	// fmadds f4,f25,f20,f4
	ctx.f4.f64 = double(float(std::fma(f25.f64, f20.f64, ctx.f4.f64)));
	// fmuls f27,f27,f12
	f27.f64 = double(float(f27.f64 * ctx.f12.f64));
	// fmadds f26,f23,f22,f26
	f26.f64 = double(float(std::fma(f23.f64, f22.f64, f26.f64)));
	// fmadds f10,f24,f22,f10
	ctx.f10.f64 = double(float(std::fma(f24.f64, f22.f64, ctx.f10.f64)));
	// fmadds f8,f24,f20,f8
	ctx.f8.f64 = double(float(std::fma(f24.f64, f20.f64, ctx.f8.f64)));
	// fmadds f3,f29,f24,f3
	ctx.f3.f64 = double(float(std::fma(f29.f64, f24.f64, ctx.f3.f64)));
	// fmadds f1,f25,f21,f1
	ctx.f1.f64 = double(float(std::fma(f25.f64, f21.f64, ctx.f1.f64)));
	// fmadds f5,f30,f5,f19
	ctx.f5.f64 = double(float(std::fma(f30.f64, ctx.f5.f64, f19.f64)));
	// fmadds f31,f20,f23,f31
	f31.f64 = double(float(std::fma(f20.f64, f23.f64, f31.f64)));
	// fmuls f24,f7,f9
	f24.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// fmuls f22,f4,f6
	f22.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// fmadds f2,f30,f2,f27
	ctx.f2.f64 = double(float(std::fma(f30.f64, ctx.f2.f64, f27.f64)));
	// fmadds f12,f12,f11,f26
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f11.f64, f26.f64)));
	// fmuls f21,f10,f4
	f21.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fadds f3,f3,f18
	ctx.f3.f64 = double(float(ctx.f3.f64 + f18.f64));
	// fmuls f30,f8,f1
	f30.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fmadds f5,f29,f25,f5
	ctx.f5.f64 = double(float(std::fma(f29.f64, f25.f64, ctx.f5.f64)));
	// fmuls f20,f7,f31
	f20.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmsubs f27,f10,f1,f24
	f27.f64 = double(float(std::fma(ctx.f10.f64, ctx.f1.f64, -f24.f64)));
	// fmsubs f11,f1,f31,f22
	ctx.f11.f64 = double(float(std::fma(ctx.f1.f64, f31.f64, -f22.f64)));
	// fmadds f2,f29,f23,f2
	ctx.f2.f64 = double(float(std::fma(f29.f64, f23.f64, ctx.f2.f64)));
	// fmsubs f26,f8,f9,f21
	f26.f64 = double(float(std::fma(ctx.f8.f64, ctx.f9.f64, -f21.f64)));
	// fmsubs f30,f7,f4,f30
	f30.f64 = double(float(std::fma(ctx.f7.f64, ctx.f4.f64, -f30.f64)));
	// fadds f5,f5,f28
	ctx.f5.f64 = double(float(ctx.f5.f64 + f28.f64));
	// fmsubs f25,f8,f6,f20
	f25.f64 = double(float(std::fma(ctx.f8.f64, ctx.f6.f64, -f20.f64)));
	// fmuls f29,f27,f31
	f29.f64 = double(float(f27.f64 * f31.f64));
	// fmuls f11,f11,f3
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f3.f64));
	// fadds f2,f2,f13
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f13.f64));
	// fmadds f13,f26,f6,f29
	ctx.f13.f64 = double(float(std::fma(f26.f64, ctx.f6.f64, f29.f64)));
	// fmadds f11,f25,f5,f11
	ctx.f11.f64 = double(float(std::fma(f25.f64, ctx.f5.f64, ctx.f11.f64)));
	// fmadds f13,f30,f12,f13
	ctx.f13.f64 = double(float(std::fma(f30.f64, ctx.f12.f64, ctx.f13.f64)));
	// fmadds f11,f30,f2,f11
	ctx.f11.f64 = double(float(std::fma(f30.f64, ctx.f2.f64, ctx.f11.f64)));
	// fmuls f1,f1,f12
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// fmuls f30,f9,f31
	f30.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fdivs f0,f0,f13
	f0.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fmuls f29,f10,f6
	f29.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// fmuls f8,f8,f12
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmsubs f13,f9,f6,f1
	ctx.f13.f64 = double(float(std::fma(ctx.f9.f64, ctx.f6.f64, -ctx.f1.f64)));
	// fmsubs f9,f4,f12,f30
	ctx.f9.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, -f30.f64)));
	// fmuls f4,f11,f0
	ctx.f4.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f4,0(r3)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fmsubs f7,f7,f12,f29
	ctx.f7.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, -f29.f64)));
	// fmsubs f6,f10,f31,f8
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, f31.f64, -ctx.f8.f64)));
	// fmuls f1,f13,f3
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// fmuls f13,f9,f3
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// fmadds f12,f7,f5,f1
	ctx.f12.f64 = double(float(std::fma(ctx.f7.f64, ctx.f5.f64, ctx.f1.f64)));
	// fmadds f11,f6,f5,f13
	ctx.f11.f64 = double(float(std::fma(ctx.f6.f64, ctx.f5.f64, ctx.f13.f64)));
	// fmadds f10,f27,f2,f12
	ctx.f10.f64 = double(float(std::fma(f27.f64, ctx.f2.f64, ctx.f12.f64)));
	// fmadds f9,f26,f2,f11
	ctx.f9.f64 = double(float(std::fma(f26.f64, ctx.f2.f64, ctx.f11.f64)));
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f8,4(r3)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fmuls f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f7,8(r3)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a95b6c
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(__restvmx_94) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// li r11,-544
	ctx.r11.s64 = -544;
	// lvx128 v94,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v94.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-528
	ctx.r11.s64 = -528;
	// lvx128 v95,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v95.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-512
	ctx.r11.s64 = -512;
	// lvx128 v96,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v96.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-496
	ctx.r11.s64 = -496;
	// lvx128 v97,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v97.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-480
	ctx.r11.s64 = -480;
	// lvx128 v98,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v98.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-464
	ctx.r11.s64 = -464;
	// lvx128 v99,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v99.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-448
	ctx.r11.s64 = -448;
	// lvx128 v100,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v100.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-432
	ctx.r11.s64 = -432;
	// lvx128 v101,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v101.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-416
	ctx.r11.s64 = -416;
	// lvx128 v102,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v102.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-400
	ctx.r11.s64 = -400;
	// lvx128 v103,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v103.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-384
	ctx.r11.s64 = -384;
	// lvx128 v104,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v104.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-368
	ctx.r11.s64 = -368;
	// lvx128 v105,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v105.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-352
	ctx.r11.s64 = -352;
	// lvx128 v106,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v106.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-336
	ctx.r11.s64 = -336;
	// lvx128 v107,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v107.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-320
	ctx.r11.s64 = -320;
	// lvx128 v108,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v108.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-304
	ctx.r11.s64 = -304;
	// lvx128 v109,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v109.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-288
	ctx.r11.s64 = -288;
	// lvx128 v110,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v110.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-272
	ctx.r11.s64 = -272;
	// lvx128 v111,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v111.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-256
	ctx.r11.s64 = -256;
	// lvx128 v112,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v112.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-240
	ctx.r11.s64 = -240;
	// lvx128 v113,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v113.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-224
	ctx.r11.s64 = -224;
	// lvx128 v114,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v114.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-208
	ctx.r11.s64 = -208;
	// lvx128 v115,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v115.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-192
	ctx.r11.s64 = -192;
	// lvx128 v116,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v116.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-176
	ctx.r11.s64 = -176;
	// lvx128 v117,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v117.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-160
	ctx.r11.s64 = -160;
	// lvx128 v118,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v118.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-144
	ctx.r11.s64 = -144;
	// lvx128 v119,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v119.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-128
	ctx.r11.s64 = -128;
	// lvx128 v120,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v120.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-112
	ctx.r11.s64 = -112;
	// lvx128 v121,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v121.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// lvx128 v122,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v122.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// lvx128 v123,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v123.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// lvx128 v124,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// lvx128 v125,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// lvx128 v126,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// lvx128 v127,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831ED418) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,3804
	ctx.r3.s64 = r11.s64 + 3804;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EE630) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r31,r11,16096
	r31.s64 = r11.s64 + 16096;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831ee658
	if (cr6.eq) goto loc_831EE658;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_831EE658:
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831FC158) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -64, f29.u64);
	// stfd f30,-56(r1)
	REX_STORE_U64(ctx.r1.u32 + -56, f30.u64);
	// stfd f31,-48(r1)
	REX_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r3,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r3.u32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ble cr6,0x831fc22c
	if (!cr6.gt) goto loc_831FC22C;
	// srawi r28,r3,1
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1) != 0);
	r28.s64 = ctx.r3.s32 >> 1;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// extsw r10,r28
	ctx.r10.s64 = r28.s32;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// lfs f0,-11224(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -11224);
	f0.f64 = double(temp.f32);
	// fdivs f30,f0,f12
	f30.f64 = double(float(f0.f64 / ctx.f12.f64));
	// fmuls f1,f12,f30
	ctx.f1.f64 = double(float(ctx.f12.f64 * f30.f64));
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// rlwinm r8,r28,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// stfs f11,0(r30)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// li r31,1
	r31.s64 = 1;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// lfs f31,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	f31.f64 = double(temp.f32);
	// fmuls f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfsx f10,r8,r30
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r8.u32 + r30.u32, temp.u32);
	// ble cr6,0x831fc22c
	if (!cr6.gt) goto loc_831FC22C;
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r11,r30
	r29.u64 = r11.u64 + r30.u64;
loc_831FC1E0:
	// extsw r11,r31
	r11.s64 = r31.s32;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f29,f12,f30
	f29.f64 = double(float(ctx.f12.f64 * f30.f64));
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// fmuls f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfsu f10,4(r30)
	ea = 4 + r30.u32;
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ea, temp.u32);
	r30.u32 = ea;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// frsp f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, xer);
	// fmuls f8,f9,f31
	ctx.f8.f64 = double(float(ctx.f9.f64 * f31.f64));
	// stfsu f8,-4(r29)
	ea = -4 + r29.u32;
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ea, temp.u32);
	r29.u32 = ea;
	// blt cr6,0x831fc1e0
	if (cr6.lt) goto loc_831FC1E0;
loc_831FC22C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f29,-64(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f30,-56(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

