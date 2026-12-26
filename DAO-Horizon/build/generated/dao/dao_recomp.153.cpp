#include "dao_funcs.153.h"

DEFINE_REX_FUNC(sub_8221CFD0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// mr r29,r9
	r29.u64 = ctx.r9.u64;
	// bl 0x82220d80
	sub_82220D80(ctx, base);
	// lis r11,20549
	r11.s64 = 1346699264;
	// li r10,3
	ctx.r10.s64 = 3;
	// ori r11,r11,20052
	r11.u64 = r11.u64 | 20052;
	// stw r10,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r10.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r10,-23288
	ctx.r4.s64 = ctx.r10.s64 + -23288;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-23224
	ctx.r4.s64 = r11.s64 + -23224;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r11,-23244
	ctx.r4.s64 = r11.s64 + -23244;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x8221d0a0
	if (!cr6.gt) goto loc_8221D0A0;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// addi r28,r11,-22220
	r28.s64 = r11.s64 + -22220;
loc_8221D060:
	// li r11,0
	r11.s64 = 0;
	// li r5,63
	ctx.r5.s64 = 63;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// addi r3,r1,81
	ctx.r3.s64 = ctx.r1.s64 + 81;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r5,4(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzu r5,8(r30)
	ea = 8 + r30.u32;
	ctx.r5.u64 = REX_LOAD_U32(ea);
	r30.u32 = ea;
	// bl 0x82220728
	sub_82220728(ctx, base);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x8221d060
	if (!cr0.eq) goto loc_8221D060;
loc_8221D0A0:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82223720) {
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
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// bl 0x82223c50
	sub_82223C50(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82223770
	if (!cr0.eq) goto loc_82223770;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r30,11328
	ctx.r10.s64 = r30.s64 + 11328;
loc_82223750:
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x822237a4
	if (cr0.eq) goto loc_822237A4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,44
	ctx.r10.s64 = ctx.r10.s64 + 44;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, xer);
	// blt cr6,0x82223750
	if (cr6.lt) goto loc_82223750;
	// li r31,0
	r31.s64 = 0;
loc_82223770:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// stw r27,40(r31)
	REX_STORE_U32(r31.u32 + 40, r27.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_822237A4:
	// mulli r10,r11,44
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(44));
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r31,r10,11328
	r31.s64 = ctx.r10.s64 + 11328;
	// stb r9,11328(r10)
	REX_STORE_U8(ctx.r10.u32 + 11328, ctx.r9.u8);
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// ble cr6,0x82223770
	if (!cr6.gt) goto loc_82223770;
	// stw r11,20(r30)
	REX_STORE_U32(r30.u32 + 20, r11.u32);
	// b 0x82223770
	goto loc_82223770;
}

DEFINE_REX_FUNC(sub_822293B8) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82229414
	if (cr6.eq) goto loc_82229414;
	// lwz r11,124(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 124);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r3,r11,2220
	ctx.r3.s64 = r11.s64 + 2220;
	// bne cr6,0x822293f4
	if (!cr6.eq) goto loc_822293F4;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// b 0x822293fc
	goto loc_822293FC;
loc_822293F4:
	// li r5,128
	ctx.r5.s64 = 128;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
loc_822293FC:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r3,36(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 36);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82229414:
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

DEFINE_REX_FUNC(sub_8222D550) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// beq cr6,0x8222d570
	if (cr6.eq) goto loc_8222D570;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826e5a58
	sub_826E5A58(ctx, base);
	return;
loc_8222D570:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,5
	ctx.r4.s64 = 5;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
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

DEFINE_REX_FUNC(sub_8222F758) {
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
	// bl 0x8222f6c8
	sub_8222F6C8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8222f788
	if (cr0.eq) goto loc_8222F788;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8222F788:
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

DEFINE_REX_FUNC(sub_82233130) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82233148
	if (!cr6.eq) goto loc_82233148;
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r3)
	REX_STORE_U8(ctx.r3.u32 + 0, r11.u8);
	// blr 
	return;
loc_82233148:
	// li r5,32
	ctx.r5.s64 = 32;
	// b 0x82a94828
	sub_82A94828(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_822356C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef0
	// stwu r1,-720(r1)
	ea = -720 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82235b54
	if (!cr6.eq) goto loc_82235B54;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r26,r11,19240
	r26.s64 = r11.s64 + 19240;
	// li r31,0
	r31.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r26,-188
	ctx.r4.s64 = r26.s64 + -188;
	// mr r24,r31
	r24.u64 = r31.u64;
	// bl 0x822206d0
	sub_822206D0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r20,-1
	r20.s64 = -1;
	// stb r31,396(r1)
	REX_STORE_U8(ctx.r1.u32 + 396, r31.u8);
	// addi r11,r11,-20328
	r11.s64 = r11.s64 + -20328;
	// stb r31,428(r1)
	REX_STORE_U8(ctx.r1.u32 + 428, r31.u8);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r31,460(r1)
	REX_STORE_U32(ctx.r1.u32 + 460, r31.u32);
	// stw r11,388(r1)
	REX_STORE_U32(ctx.r1.u32 + 388, r11.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r31,392(r1)
	REX_STORE_U32(ctx.r1.u32 + 392, r31.u32);
	// stb r31,320(r1)
	REX_STORE_U8(ctx.r1.u32 + 320, r31.u8);
	// li r23,1
	r23.s64 = 1;
	// stw r20,352(r1)
	REX_STORE_U32(ctx.r1.u32 + 352, r20.u32);
	// addi r18,r11,-21924
	r18.s64 = r11.s64 + -21924;
	// stb r31,356(r1)
	REX_STORE_U8(ctx.r1.u32 + 356, r31.u8);
	// addi r19,r10,-21896
	r19.s64 = ctx.r10.s64 + -21896;
	// addi r21,r9,-16952
	r21.s64 = ctx.r9.s64 + -16952;
loc_82235748:
	// addi r4,r26,-84
	ctx.r4.s64 = r26.s64 + -84;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// li r6,32
	ctx.r6.s64 = 32;
	// addi r5,r1,356
	ctx.r5.s64 = ctx.r1.s64 + 356;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82220d18
	sub_82220D18(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8223577c
	if (!cr0.eq) goto loc_8223577C;
	// mr r11,r31
	r11.u64 = r31.u64;
	// b 0x82235804
	goto loc_82235804;
loc_8223577C:
	// addi r4,r26,-64
	ctx.r4.s64 = r26.s64 + -64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// li r6,32
	ctx.r6.s64 = 32;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82220d18
	sub_82220D18(ctx, base);
	// addi r4,r26,-40
	ctx.r4.s64 = r26.s64 + -40;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x82220430
	sub_82220430(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822357d0
	if (cr0.eq) goto loc_822357D0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x826e1b78
	sub_826E1B78(ctx, base);
	// b 0x822357d4
	goto loc_822357D4;
loc_822357D0:
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
loc_822357D4:
	// stw r3,352(r1)
	REX_STORE_U32(ctx.r1.u32 + 352, ctx.r3.u32);
	// addi r4,r26,-24
	ctx.r4.s64 = r26.s64 + -24;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r1,528
	ctx.r5.s64 = ctx.r1.s64 + 528;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,388
	ctx.r3.s64 = ctx.r1.s64 + 388;
	// bl 0x82214b70
	sub_82214B70(ctx, base);
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// mr r11,r23
	r11.u64 = r23.u64;
loc_82235804:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// beq 0x822359f8
	if (cr0.eq) goto loc_822359F8;
	// li r11,1970
	r11.s64 = 1970;
	// stw r21,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r21.u32);
	// stw r31,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, r31.u32);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// stw r31,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, r31.u32);
	// mr r28,r31
	r28.u64 = r31.u64;
	// stw r31,204(r1)
	REX_STORE_U32(ctx.r1.u32 + 204, r31.u32);
	// stb r31,216(r1)
	REX_STORE_U8(ctx.r1.u32 + 216, r31.u8);
	// stw r31,248(r1)
	REX_STORE_U32(ctx.r1.u32 + 248, r31.u32);
	// stb r23,300(r1)
	REX_STORE_U8(ctx.r1.u32 + 300, r23.u8);
	// stb r23,301(r1)
	REX_STORE_U8(ctx.r1.u32 + 301, r23.u8);
	// sth r11,302(r1)
	REX_STORE_U16(ctx.r1.u32 + 302, r11.u16);
	// stw r19,296(r1)
	REX_STORE_U32(ctx.r1.u32 + 296, r19.u32);
	// stb r31,304(r1)
	REX_STORE_U8(ctx.r1.u32 + 304, r31.u8);
	// stb r31,305(r1)
	REX_STORE_U8(ctx.r1.u32 + 305, r31.u8);
	// stb r31,306(r1)
	REX_STORE_U8(ctx.r1.u32 + 306, r31.u8);
	// stb r31,252(r1)
	REX_STORE_U8(ctx.r1.u32 + 252, r31.u8);
	// stw r20,284(r1)
	REX_STORE_U32(ctx.r1.u32 + 284, r20.u32);
	// stw r20,288(r1)
	REX_STORE_U32(ctx.r1.u32 + 288, r20.u32);
	// stw r31,292(r1)
	REX_STORE_U32(ctx.r1.u32 + 292, r31.u32);
	// stb r31,308(r1)
	REX_STORE_U8(ctx.r1.u32 + 308, r31.u8);
	// bl 0x82234668
	sub_82234668(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82235880
	if (cr0.eq) goto loc_82235880;
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// bl 0x82233630
	sub_82233630(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822358a8
	if (!cr0.eq) goto loc_822358A8;
loc_82235880:
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// mr r28,r23
	r28.u64 = r23.u64;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r1,356
	ctx.r4.s64 = ctx.r1.s64 + 356;
	// addi r3,r1,252
	ctx.r3.s64 = ctx.r1.s64 + 252;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
	// b 0x822358bc
	goto loc_822358BC;
loc_822358A8:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82233988
	sub_82233988(ctx, base);
	// addi r4,r1,216
	ctx.r4.s64 = ctx.r1.s64 + 216;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
loc_822358BC:
	// lwz r11,388(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 388);
	// addi r3,r1,388
	ctx.r3.s64 = ctx.r1.s64 + 388;
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x82235900
	goto loc_82235900;
loc_822358D8:
	// lwz r11,388(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 388);
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,388
	ctx.r3.s64 = ctx.r1.s64 + 388;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r5,r1,464
	ctx.r5.s64 = ctx.r1.s64 + 464;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82233480
	sub_82233480(ctx, base);
loc_82235900:
	// lwz r11,388(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 388);
	// li r6,32
	ctx.r6.s64 = 32;
	// addi r5,r1,496
	ctx.r5.s64 = ctx.r1.s64 + 496;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,388
	ctx.r3.s64 = ctx.r1.s64 + 388;
	// lwz r11,76(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r6,32
	ctx.r6.s64 = 32;
	// addi r5,r1,464
	ctx.r5.s64 = ctx.r1.s64 + 464;
	// bne 0x822358d8
	if (!cr0.eq) goto loc_822358D8;
	// addi r4,r26,-18852
	ctx.r4.s64 = r26.s64 + -18852;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82233348
	sub_82233348(ctx, base);
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82228820
	sub_82228820(ctx, base);
	// li r3,24
	ctx.r3.s64 = 24;
	// lwz r29,256(r25)
	r29.u64 = REX_LOAD_U32(r25.u32 + 256);
	// bl 0x82214348
	sub_82214348(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r27,96(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addic. r3,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r3.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8223597c
	if (cr0.eq) goto loc_8223597C;
	// stw r31,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r31,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r31.u32);
	// stw r31,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r31.u32);
	// lwz r5,100(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// bl 0x82228888
	sub_82228888(ctx, base);
loc_8223597C:
	// stw r29,0(r30)
	REX_STORE_U32(r30.u32 + 0, r29.u32);
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r10,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// stw r30,4(r29)
	REX_STORE_U32(r29.u32 + 4, r30.u32);
	// lwz r10,352(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 352);
	// lwz r11,256(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 256);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// stw r10,288(r1)
	REX_STORE_U32(ctx.r1.u32 + 288, ctx.r10.u32);
	// stw r11,248(r1)
	REX_STORE_U32(ctx.r1.u32 + 248, r11.u32);
	// beq 0x822359c0
	if (cr0.eq) goto loc_822359C0;
	// bl 0x82234760
	sub_82234760(ctx, base);
	// b 0x822359c4
	goto loc_822359C4;
loc_822359C0:
	// bl 0x82234940
	sub_82234940(ctx, base);
loc_822359C4:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// subf r11,r27,r11
	r11.u64 = r11.u64 - r27.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// ble cr6,0x822359e4
	if (!cr6.gt) goto loc_822359E4;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x822359e4
	if (cr6.eq) goto loc_822359E4;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822143a8
	sub_822143A8(ctx, base);
loc_822359E4:
	// stw r21,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r21.u32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stw r18,296(r1)
	REX_STORE_U32(ctx.r1.u32 + 296, r18.u32);
	// bl 0x822331e8
	sub_822331E8(ctx, base);
	// b 0x82235748
	goto loc_82235748;
loc_822359F8:
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82234f30
	sub_82234F30(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r31,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r31.u32);
	// addi r11,r11,-21936
	r11.s64 = r11.s64 + -21936;
	// sth r31,136(r1)
	REX_STORE_U16(ctx.r1.u32 + 136, r31.u16);
	// stw r31,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r31.u32);
	// lis r29,-31958
	r29.s64 = -2094399488;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// stw r31,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r31.u32);
	// stw r31,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r31.u32);
	// stw r31,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r31.u32);
	// stw r31,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r31.u32);
	// stw r31,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r31.u32);
	// stw r31,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r31.u32);
	// stw r10,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, ctx.r10.u32);
	// stb r31,172(r1)
	REX_STORE_U8(ctx.r1.u32 + 172, r31.u8);
	// stw r31,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r31.u32);
	// stw r31,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r31.u32);
	// stw r31,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r31.u32);
	// stb r31,188(r1)
	REX_STORE_U8(ctx.r1.u32 + 188, r31.u8);
	// std r31,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, r31.u64);
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// lwz r3,-26084(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + -26084);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-26084(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + -26084);
	// std r3,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r3.u64);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// stw r23,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r23.u32);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r30,80(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32221
	r11.s64 = -2111635456;
	// lwz r3,-26084(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + -26084);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// addi r11,r11,23408
	r11.s64 = r11.s64 + 23408;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// ld r6,96(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// bl 0x8222e9f0
	sub_8222E9F0(ctx, base);
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8221fed0
	sub_8221FED0(ctx, base);
	// b 0x82235b68
	goto loc_82235B68;
loc_82235B54:
	// li r11,5
	r11.s64 = 5;
	// stw r11,72(r25)
	REX_STORE_U32(r25.u32 + 72, r11.u32);
	// lwz r3,32(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 32);
	// bl 0x82233150
	sub_82233150(ctx, base);
	// stw r3,76(r25)
	REX_STORE_U32(r25.u32 + 76, ctx.r3.u32);
loc_82235B68:
	// addi r1,r1,720
	ctx.r1.s64 = ctx.r1.s64 + 720;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_82278058) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// li r11,0
	r11.s64 = 0;
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r9,-8512(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + -8512);
	// addi r10,r10,-8528
	ctx.r10.s64 = ctx.r10.s64 + -8528;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lfs f0,-27328(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// clrlwi. r7,r9,31
	ctx.r7.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, r11.u32);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, r11.u32);
	// bne 0x822780d0
	if (!cr0.eq) goto loc_822780D0;
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// stfs f0,8(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stw r9,-8512(r8)
	REX_STORE_U32(ctx.r8.u32 + -8512, ctx.r9.u32);
	// b 0x822780d4
	goto loc_822780D4;
loc_822780D0:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
loc_822780D4:
	// stfs f13,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 48, temp.u32);
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// lfs f13,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// stfs f13,52(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 52, temp.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f13,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// stfs f13,56(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 56, temp.u32);
	// stw r8,64(r31)
	REX_STORE_U32(r31.u32 + 64, ctx.r8.u32);
	// lfs f13,-804(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -804);
	ctx.f13.f64 = double(temp.f32);
	// stb r7,68(r31)
	REX_STORE_U8(r31.u32 + 68, ctx.r7.u8);
	// stfs f13,72(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
	// stb r11,69(r31)
	REX_STORE_U8(r31.u32 + 69, r11.u8);
	// stfs f0,76(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 76, temp.u32);
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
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

DEFINE_REX_FUNC(sub_82285EA8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// li r11,0
	r11.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82285ee4
	if (cr6.eq) goto loc_82285EE4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82285ee8
	goto loc_82285EE8;
loc_82285EE4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82285EE8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822894D8) {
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
	// addi r31,r11,-8456
	r31.s64 = r11.s64 + -8456;
	// lwz r11,-8428(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8428);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82289524
	if (!cr0.eq) goto loc_82289524;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-8428(r10)
	REX_STORE_U32(ctx.r10.u32 + -8428, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,-1936
	ctx.r4.s64 = ctx.r9.s64 + -1936;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-23520
	ctx.r3.s64 = r11.s64 + -23520;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_82289524:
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

DEFINE_REX_FUNC(sub_82291E98) {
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
	// stwu r1,-1328(r1)
	ea = -1328 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82293d98
	sub_82293D98(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// lwz r3,8392(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82291f2c
	if (cr6.eq) goto loc_82291F2C;
	// bl 0x82283800
	sub_82283800(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82291f2c
	if (cr0.eq) goto loc_82291F2C;
	// lwz r3,8392(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// lwz r29,380(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 380);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82291f2c
	if (cr6.eq) goto loc_82291F2C;
	// bl 0x82283800
	sub_82283800(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r3,80
	ctx.r3.s64 = 80;
	// lwz r30,16(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82291f00
	if (cr0.eq) goto loc_82291F00;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// b 0x82291f04
	goto loc_82291F04;
loc_82291F00:
	// li r9,0
	ctx.r9.s64 = 0;
loc_82291F04:
	// li r11,96
	r11.s64 = 96;
	// stw r30,36(r9)
	REX_STORE_U32(ctx.r9.u32 + 36, r30.u32);
	// li r8,10
	ctx.r8.s64 = 10;
	// stw r11,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, r11.u32);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82344910
	sub_82344910(ctx, base);
loc_82291F2C:
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82292788
	if (cr0.eq) goto loc_82292788;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// addi r4,r11,-484
	ctx.r4.s64 = r11.s64 + -484;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,976
	ctx.r5.s64 = ctx.r1.s64 + 976;
	// ori r6,r6,63432
	ctx.r6.u64 = ctx.r6.u64 | 63432;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-440
	ctx.r4.s64 = r11.s64 + -440;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// ori r6,r6,63435
	ctx.r6.u64 = ctx.r6.u64 | 63435;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,-468
	ctx.r4.s64 = r11.s64 + -468;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,720
	ctx.r5.s64 = ctx.r1.s64 + 720;
	// ori r6,r6,63433
	ctx.r6.u64 = ctx.r6.u64 | 63433;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-456
	ctx.r4.s64 = r11.s64 + -456;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// ori r6,r6,63434
	ctx.r6.u64 = ctx.r6.u64 | 63434;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// addi r4,r11,-428
	ctx.r4.s64 = r11.s64 + -428;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,1232
	ctx.r5.s64 = ctx.r1.s64 + 1232;
	// ori r6,r6,63437
	ctx.r6.u64 = ctx.r6.u64 | 63437;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-412
	ctx.r4.s64 = r11.s64 + -412;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// ori r6,r6,63438
	ctx.r6.u64 = ctx.r6.u64 | 63438;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r4,r11,-400
	ctx.r4.s64 = r11.s64 + -400;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,784
	ctx.r5.s64 = ctx.r1.s64 + 784;
	// ori r6,r6,63443
	ctx.r6.u64 = ctx.r6.u64 | 63443;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-376
	ctx.r4.s64 = r11.s64 + -376;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// ori r6,r6,63444
	ctx.r6.u64 = ctx.r6.u64 | 63444;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// addi r4,r11,-348
	ctx.r4.s64 = r11.s64 + -348;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,6
	ctx.r6.s64 = 393216;
	// addi r5,r1,1040
	ctx.r5.s64 = ctx.r1.s64 + 1040;
	// ori r6,r6,501
	ctx.r6.u64 = ctx.r6.u64 | 501;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-88
	ctx.r4.s64 = r11.s64 + -88;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// ori r6,r6,49153
	ctx.r6.u64 = ctx.r6.u64 | 49153;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// addi r4,r11,-8
	ctx.r4.s64 = r11.s64 + -8;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,848
	ctx.r5.s64 = ctx.r1.s64 + 848;
	// ori r6,r6,49154
	ctx.r6.u64 = ctx.r6.u64 | 49154;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,36
	ctx.r4.s64 = r11.s64 + 36;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,464
	ctx.r5.s64 = ctx.r1.s64 + 464;
	// ori r6,r6,49155
	ctx.r6.u64 = ctx.r6.u64 | 49155;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// addi r4,r11,56
	ctx.r4.s64 = r11.s64 + 56;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,1168
	ctx.r5.s64 = ctx.r1.s64 + 1168;
	// ori r6,r6,49156
	ctx.r6.u64 = ctx.r6.u64 | 49156;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,104
	ctx.r4.s64 = r11.s64 + 104;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,528
	ctx.r5.s64 = ctx.r1.s64 + 528;
	// ori r6,r6,49667
	ctx.r6.u64 = ctx.r6.u64 | 49667;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// addi r4,r11,204
	ctx.r4.s64 = r11.s64 + 204;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,6
	ctx.r6.s64 = 393216;
	// addi r5,r1,912
	ctx.r5.s64 = ctx.r1.s64 + 912;
	// ori r6,r6,5464
	ctx.r6.u64 = ctx.r6.u64 | 5464;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,120
	ctx.r4.s64 = r11.s64 + 120;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,592
	ctx.r5.s64 = ctx.r1.s64 + 592;
	// ori r6,r6,49158
	ctx.r6.u64 = ctx.r6.u64 | 49158;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// addi r4,r11,144
	ctx.r4.s64 = r11.s64 + 144;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,1104
	ctx.r5.s64 = ctx.r1.s64 + 1104;
	// ori r6,r6,49159
	ctx.r6.u64 = ctx.r6.u64 | 49159;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// addi r4,r11,168
	ctx.r4.s64 = r11.s64 + 168;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,656
	ctx.r5.s64 = ctx.r1.s64 + 656;
	// ori r6,r6,49160
	ctx.r6.u64 = ctx.r6.u64 | 49160;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,188
	ctx.r4.s64 = r11.s64 + 188;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r6,r6,49161
	ctx.r6.u64 = ctx.r6.u64 | 49161;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,288
	ctx.r4.s64 = r11.s64 + 288;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// ori r6,r6,63447
	ctx.r6.u64 = ctx.r6.u64 | 63447;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,300
	ctx.r4.s64 = r11.s64 + 300;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// ori r6,r6,63448
	ctx.r6.u64 = ctx.r6.u64 | 63448;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,312
	ctx.r4.s64 = r11.s64 + 312;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,6
	ctx.r6.s64 = 393216;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// ori r6,r6,502
	ctx.r6.u64 = ctx.r6.u64 | 502;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,412
	ctx.r4.s64 = r11.s64 + 412;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// ori r6,r6,63449
	ctx.r6.u64 = ctx.r6.u64 | 63449;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,440
	ctx.r4.s64 = r11.s64 + 440;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,368
	ctx.r5.s64 = ctx.r1.s64 + 368;
	// ori r6,r6,63450
	ctx.r6.u64 = ctx.r6.u64 | 63450;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,424
	ctx.r4.s64 = r11.s64 + 424;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
	// ori r6,r6,63451
	ctx.r6.u64 = ctx.r6.u64 | 63451;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,476
	ctx.r4.s64 = r11.s64 + 476;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,6
	ctx.r6.s64 = 393216;
	// addi r5,r1,496
	ctx.r5.s64 = ctx.r1.s64 + 496;
	// ori r6,r6,7295
	ctx.r6.u64 = ctx.r6.u64 | 7295;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,492
	ctx.r4.s64 = r11.s64 + 492;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,560
	ctx.r5.s64 = ctx.r1.s64 + 560;
	// ori r6,r6,63452
	ctx.r6.u64 = ctx.r6.u64 | 63452;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r4,r11,508
	ctx.r4.s64 = r11.s64 + 508;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,624
	ctx.r5.s64 = ctx.r1.s64 + 624;
	// ori r6,r6,63453
	ctx.r6.u64 = ctx.r6.u64 | 63453;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,524
	ctx.r4.s64 = r11.s64 + 524;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,688
	ctx.r5.s64 = ctx.r1.s64 + 688;
	// ori r6,r6,63454
	ctx.r6.u64 = ctx.r6.u64 | 63454;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,536
	ctx.r4.s64 = r11.s64 + 536;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,752
	ctx.r5.s64 = ctx.r1.s64 + 752;
	// ori r6,r6,63439
	ctx.r6.u64 = ctx.r6.u64 | 63439;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// addi r4,r11,552
	ctx.r4.s64 = r11.s64 + 552;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,816
	ctx.r5.s64 = ctx.r1.s64 + 816;
	// ori r6,r6,63455
	ctx.r6.u64 = ctx.r6.u64 | 63455;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// addi r4,r11,632
	ctx.r4.s64 = r11.s64 + 632;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,880
	ctx.r5.s64 = ctx.r1.s64 + 880;
	// ori r6,r6,63458
	ctx.r6.u64 = ctx.r6.u64 | 63458;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// addi r4,r11,704
	ctx.r4.s64 = r11.s64 + 704;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,944
	ctx.r5.s64 = ctx.r1.s64 + 944;
	// ori r6,r6,63462
	ctx.r6.u64 = ctx.r6.u64 | 63462;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// addi r4,r11,712
	ctx.r4.s64 = r11.s64 + 712;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,1008
	ctx.r5.s64 = ctx.r1.s64 + 1008;
	// ori r6,r6,49151
	ctx.r6.u64 = ctx.r6.u64 | 49151;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// addi r4,r11,816
	ctx.r4.s64 = r11.s64 + 816;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,1072
	ctx.r5.s64 = ctx.r1.s64 + 1072;
	// ori r6,r6,43555
	ctx.r6.u64 = ctx.r6.u64 | 43555;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// addi r4,r11,836
	ctx.r4.s64 = r11.s64 + 836;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,5
	ctx.r6.s64 = 327680;
	// addi r5,r1,1136
	ctx.r5.s64 = ctx.r1.s64 + 1136;
	// ori r6,r6,49150
	ctx.r6.u64 = ctx.r6.u64 | 49150;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// addi r4,r11,740
	ctx.r4.s64 = r11.s64 + 740;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,1200
	ctx.r5.s64 = ctx.r1.s64 + 1200;
	// ori r6,r6,63467
	ctx.r6.u64 = ctx.r6.u64 | 63467;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// addi r4,r11,768
	ctx.r4.s64 = r11.s64 + 768;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r6,4
	ctx.r6.s64 = 262144;
	// addi r5,r1,1264
	ctx.r5.s64 = ctx.r1.s64 + 1264;
	// ori r6,r6,63472
	ctx.r6.u64 = ctx.r6.u64 | 63472;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82293208
	sub_82293208(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82292788:
	// li r11,0
	r11.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r11,2641(r31)
	REX_STORE_U8(r31.u32 + 2641, r11.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82295228
	sub_82295228(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,1328
	ctx.r1.s64 = ctx.r1.s64 + 1328;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_823363F8) {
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
	// lwz r30,0(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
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
	// beq 0x8233649c
	if (cr0.eq) goto loc_8233649C;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm. r10,r11,3,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8233649c
	if (cr0.eq) goto loc_8233649C;
	// rlwinm r9,r11,0,3,1
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFDFFFFFFF;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r30,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r30.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, r11.u32);
	// stw r9,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, ctx.r9.u32);
	// b 0x823364a8
	goto loc_823364A8;
loc_8233649C:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// stw r11,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, r11.u32);
loc_823364A8:
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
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

DEFINE_REX_FUNC(sub_82340578) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	r11.s64 = -1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r31,0
	r31.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r28,-31964
	r28.s64 = -2094792704;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// lwz r3,9296(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82340630
	if (!cr0.eq) goto loc_82340630;
loc_823405E4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,-639
	ctx.r3.s64 = -639;
loc_82340628:
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a90f68
	return;
loc_82340630:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9296(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9296);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823405e4
	if (cr0.eq) goto loc_823405E4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9296(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x823405e4
	if (cr0.eq) goto loc_823405E4;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, xer);
	// ble cr6,0x823406c0
	if (!cr6.gt) goto loc_823406C0;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// lwz r3,9296(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9296);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823406c0
	if (!cr0.eq) goto loc_823406C0;
	// li r31,-639
	r31.s64 = -639;
loc_82340678:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82340628
	goto loc_82340628;
loc_823406C0:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r30,r31
	r30.u64 = r31.u64;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823406f8
	if (cr6.eq) goto loc_823406F8;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x823406ec
	if (cr6.eq) goto loc_823406EC;
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// b 0x823406f4
	goto loc_823406F4;
loc_823406EC:
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// bl 0x8262a510
	sub_8262A510(ctx, base);
loc_823406F4:
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_823406F8:
	// cmpwi cr6,r29,99
	cr6.compare<int32_t>(r29.s32, 99, xer);
	// beq cr6,0x823408e4
	if (cr6.eq) goto loc_823408E4;
	// cmpwi cr6,r29,100
	cr6.compare<int32_t>(r29.s32, 100, xer);
	// beq cr6,0x82340848
	if (cr6.eq) goto loc_82340848;
	// cmpwi cr6,r29,101
	cr6.compare<int32_t>(r29.s32, 101, xer);
	// beq cr6,0x823407b0
	if (cr6.eq) goto loc_823407B0;
	// cmpwi cr6,r29,102
	cr6.compare<int32_t>(r29.s32, 102, xer);
	// bne cr6,0x82340678
	if (!cr6.eq) goto loc_82340678;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x823407a0
	if (cr6.eq) goto loc_823407A0;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-16164
	ctx.r5.s64 = r11.s64 + -16164;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8261ccb8
	sub_8261CCB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82340758
	if (cr6.lt) goto loc_82340758;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8234075c
	goto loc_8234075C;
loc_82340758:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8234075C:
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lwz r11,36(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 36);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_823407A0:
	// lwz r3,9296(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9296);
	// lfs f1,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8263eec0
	sub_8263EEC0(ctx, base);
	// b 0x82340978
	goto loc_82340978;
loc_823407B0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82340838
	if (cr6.eq) goto loc_82340838;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-16164
	ctx.r5.s64 = r11.s64 + -16164;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x8261ccb8
	sub_8261CCB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x823407f0
	if (cr6.lt) goto loc_823407F0;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x823407f4
	goto loc_823407F4;
loc_823407F0:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_823407F4:
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lwz r11,40(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 40);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82340838:
	// lwz r3,9296(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9296);
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x8263ee00
	sub_8263EE00(ctx, base);
	// b 0x82340978
	goto loc_82340978;
loc_82340848:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x823408d4
	if (cr6.eq) goto loc_823408D4;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-16164
	ctx.r5.s64 = r11.s64 + -16164;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x8261ccb8
	sub_8261CCB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82340888
	if (cr6.lt) goto loc_82340888;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8234088c
	goto loc_8234088C;
loc_82340888:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_8234088C:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823408D4:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lwz r3,9296(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9296);
	// bl 0x8263f280
	sub_8263F280(ctx, base);
	// b 0x82340978
	goto loc_82340978;
loc_823408E4:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8234096c
	if (cr6.eq) goto loc_8234096C;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r11,-16164
	ctx.r5.s64 = r11.s64 + -16164;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x8261ccb8
	sub_8261CCB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82340924
	if (cr6.lt) goto loc_82340924;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82340928
	goto loc_82340928;
loc_82340924:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_82340928:
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lwz r11,32(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8234096C:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,9296(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9296);
	// bl 0x8263f088
	sub_8263F088(ctx, base);
loc_82340978:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82340678
	if (!cr0.eq) goto loc_82340678;
	// li r31,-638
	r31.s64 = -638;
	// b 0x82340678
	goto loc_82340678;
}

DEFINE_REX_FUNC(sub_8237A080) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1556(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1556);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r10,1552(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1552);
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// addi r28,r3,1548
	r28.s64 = ctx.r3.s64 + 1548;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// li r26,0
	r26.s64 = 0;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8237a164
	if (cr0.eq) goto loc_8237A164;
	// li r29,0
	r29.s64 = 0;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_8237A0B8:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwzx r3,r11,r29
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// bl 0x82285f98
	sub_82285F98(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8237a158
	if (cr0.eq) goto loc_8237A158;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,472(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 472);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8237a158
	if (cr0.eq) goto loc_8237A158;
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8237a104
	if (cr6.lt) goto loc_8237A104;
	// lwz r6,4(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x8237a108
	goto loc_8237A108;
loc_8237A104:
	// addi r6,r30,4
	ctx.r6.s64 = r30.s64 + 4;
loc_8237A108:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8237a158
	if (!cr0.eq) goto loc_8237A158;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,472(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 472);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,944(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 944);
	// stw r25,928(r3)
	REX_STORE_U32(ctx.r3.u32 + 928, r25.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8237a154
	if (cr0.eq) goto loc_8237A154;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,480(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 480);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8237A154:
	// li r26,1
	r26.s64 = 1;
loc_8237A158:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x8237a0b8
	if (!cr0.eq) goto loc_8237A0B8;
loc_8237A164:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82387BE8) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lis r26,-31954
	r26.s64 = -2094137344;
	// li r27,1
	r27.s64 = 1;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82387c5c
	if (cr6.eq) goto loc_82387C5C;
	// lwz r10,8396(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8396);
	// lbz r11,168(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 168);
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r4
	r11.u64 = r11.u64 & ctx.r4.u64;
	// cmpwi cr6,r11,32
	cr6.compare<int32_t>(r11.s32, 32, xer);
	// bgt cr6,0x82387c48
	if (cr6.gt) goto loc_82387C48;
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// lwz r10,472(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 472);
	// slw r9,r27,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r27.u32 << (ctx.r9.u8 & 0x3F));
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r10,r9,r10
	temp.u8 = (~ctx.r9.u32 + ctx.r10.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r9.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82387c4c
	goto loc_82387C4C;
loc_82387C48:
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_82387C4C:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 & r11.u64;
loc_82387C5C:
	// lbz r11,132(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 132);
	// lwz r10,140(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 140);
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r28,r11,r4
	r28.u64 = r11.u64 & ctx.r4.u64;
	// cmpw cr6,r28,r10
	cr6.compare<int32_t>(r28.s32, ctx.r10.s32, xer);
	// beq cr6,0x823880b0
	if (cr6.eq) goto loc_823880B0;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r25,0
	r25.s64 = 0;
	// lis r11,-32232
	r11.s64 = -2112356352;
	// stw r25,160(r31)
	REX_STORE_U32(r31.u32 + 160, r25.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,30500
	ctx.r4.s64 = r11.s64 + 30500;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224a700
	sub_8224A700(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x8224a9c0
	sub_8224A9C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r10,140(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 140);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82387d1c
	if (cr6.eq) goto loc_82387D1C;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82387d1c
	if (cr6.eq) goto loc_82387D1C;
	// lwz r11,8396(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8396);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r3,r11,460
	ctx.r3.s64 = r11.s64 + 460;
	// slw r10,r27,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r27.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r9,460(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 460);
	// lwz r11,472(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 472);
	// or r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 | r11.u64;
	// lwz r11,88(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,8396(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 8396);
	// bl 0x82295228
	sub_82295228(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,684(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 684);
	// bl 0x822b4300
	sub_822B4300(ctx, base);
loc_82387D1C:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r11,8392
	r29.s64 = r11.s64 + 8392;
	// beq cr6,0x82387e64
	if (cr6.eq) goto loc_82387E64;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,280(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 280);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82387d50
	if (cr6.eq) goto loc_82387D50;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82387d50
	if (cr6.eq) goto loc_82387D50;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82387d54
	goto loc_82387D54;
loc_82387D50:
	// li r11,-1
	r11.s64 = -1;
loc_82387D54:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82387d6c
	if (cr6.eq) goto loc_82387D6C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82387d6c
	if (cr6.eq) goto loc_82387D6C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x82387d78
	if (!cr6.eq) goto loc_82387D78;
loc_82387D6C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x822853f8
	sub_822853F8(ctx, base);
loc_82387D78:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,30400
	ctx.r4.s64 = r11.s64 + 30400;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224a700
	sub_8224A700(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8224a8d0
	sub_8224A8D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,30444
	ctx.r4.s64 = r11.s64 + 30444;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224a700
	sub_8224A700(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// bl 0x8224a8d0
	sub_8224A8D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r28,140(r31)
	REX_STORE_U32(r31.u32 + 140, r28.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82387dec
	if (cr6.eq) goto loc_82387DEC;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82387df0
	goto loc_82387DF0;
loc_82387DEC:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82387DF0:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8238808c
	if (cr0.eq) goto loc_8238808C;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82387e14
	if (cr0.eq) goto loc_82387E14;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// b 0x82387e18
	goto loc_82387E18;
loc_82387E14:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_82387E18:
	// li r11,1059
	r11.s64 = 1059;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,30560
	ctx.r4.s64 = r11.s64 + 30560;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823cfad0
	sub_823CFAD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x8238808c
	goto loc_8238808C;
loc_82387E64:
	// stw r25,140(r31)
	REX_STORE_U32(r31.u32 + 140, r25.u32);
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82387e7c
	if (cr6.eq) goto loc_82387E7C;
	// bl 0x822c73d0
	sub_822C73D0(ctx, base);
loc_82387E7C:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,30400
	ctx.r4.s64 = r11.s64 + 30400;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224a700
	sub_8224A700(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// bl 0x8224a9c0
	sub_8224A9C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,30444
	ctx.r4.s64 = r11.s64 + 30444;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224a700
	sub_8224A700(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// bl 0x8224a9c0
	sub_8224A9C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8238dbe0
	sub_8238DBE0(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r10,280(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82387f00
	if (cr6.eq) goto loc_82387F00;
	// lwz r11,120(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82387f00
	if (cr6.eq) goto loc_82387F00;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x82387f04
	goto loc_82387F04;
loc_82387F00:
	// li r11,-1
	r11.s64 = -1;
loc_82387F04:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82387f88
	if (cr6.eq) goto loc_82387F88;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82387f88
	if (cr6.eq) goto loc_82387F88;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x82387f34
	if (!cr6.eq) goto loc_82387F34;
	// lwz r11,92(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 92);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82387fc0
	if (cr6.eq) goto loc_82387FC0;
	// stb r25,152(r11)
	REX_STORE_U8(r11.u32 + 152, r25.u8);
	// b 0x82387fc0
	goto loc_82387FC0;
loc_82387F34:
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, xer);
	// bne cr6,0x82387f54
	if (!cr6.eq) goto loc_82387F54;
	// lwz r11,92(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 92);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82387fc0
	if (cr6.eq) goto loc_82387FC0;
	// stb r25,137(r11)
	REX_STORE_U8(r11.u32 + 137, r25.u8);
	// b 0x82387fc0
	goto loc_82387FC0;
loc_82387F54:
	// cmpwi cr6,r11,12
	cr6.compare<int32_t>(r11.s32, 12, xer);
	// bne cr6,0x82387fc0
	if (!cr6.eq) goto loc_82387FC0;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r4,27
	ctx.r4.s64 = 27;
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82387fc0
	if (cr0.eq) goto loc_82387FC0;
	// stb r25,196(r3)
	REX_STORE_U8(ctx.r3.u32 + 196, r25.u8);
	// b 0x82387fc0
	goto loc_82387FC0;
loc_82387F88:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lwz r11,-3840(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -3840);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82387fa4
	if (cr6.eq) goto loc_82387FA4;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// bne cr6,0x82387fa8
	if (!cr6.eq) goto loc_82387FA8;
loc_82387FA4:
	// mr r11,r27
	r11.u64 = r27.u64;
loc_82387FA8:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82387fc0
	if (!cr0.eq) goto loc_82387FC0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822853f8
	sub_822853F8(ctx, base);
loc_82387FC0:
	// lwz r11,8396(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8396);
	// lwz r11,944(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 944);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8238808c
	if (!cr6.eq) goto loc_8238808C;
	// li r11,92
	r11.s64 = 92;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8269f830
	sub_8269F830(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8269fc20
	sub_8269FC20(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r30,r11,-22196
	r30.s64 = r11.s64 + -22196;
	// lfs f31,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, f31.f64);
	// bgt cr6,0x82388038
	if (cr6.gt) goto loc_82388038;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// lwz r10,9040(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 9040);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// addi r9,r9,12632
	ctx.r9.s64 = ctx.r9.s64 + 12632;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r4,300(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 300);
	// stw r10,9040(r31)
	REX_STORE_U32(r31.u32 + 9040, ctx.r10.u32);
	// stw r9,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// bl 0x82629aa8
	sub_82629AA8(ctx, base);
	// lwz r11,9040(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9040);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,9040(r31)
	REX_STORE_U32(r31.u32 + 9040, r11.u32);
loc_82388038:
	// li r11,93
	r11.s64 = 93;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8269f830
	sub_8269F830(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8269fc20
	sub_8269FC20(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// bgt cr6,0x8238808c
	if (cr6.gt) goto loc_8238808C;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// lwz r10,9040(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 9040);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r9,r9,12836
	ctx.r9.s64 = ctx.r9.s64 + 12836;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r4,300(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 300);
	// stw r10,9040(r31)
	REX_STORE_U32(r31.u32 + 9040, ctx.r10.u32);
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// bl 0x82629aa8
	sub_82629AA8(ctx, base);
	// lwz r11,9040(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9040);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,9040(r31)
	REX_STORE_U32(r31.u32 + 9040, r11.u32);
loc_8238808C:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r3,292(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 292);
	// bl 0x823000f8
	sub_823000F8(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,312(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 312);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823880B0:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_823D3EF8) {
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
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -104, f30.u64);
	// stfd f31,-96(r1)
	REX_STORE_U64(ctx.r1.u32 + -96, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// bl 0x82395048
	sub_82395048(ctx, base);
	// lis r24,-31954
	r24.s64 = -2094137344;
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823d3f30
	if (cr6.eq) goto loc_823D3F30;
	// bl 0x822c6cd8
	sub_822C6CD8(ctx, base);
loc_823D3F30:
	// lwz r11,304(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 304);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x823d3f54
	if (!cr6.gt) goto loc_823D3F54;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,304(r31)
	REX_STORE_U32(r31.u32 + 304, r11.u32);
	// bgt 0x823d45c0
	if (cr0.gt) goto loc_823D45C0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d4cf8
	sub_823D4CF8(ctx, base);
loc_823D3F54:
	// lbz r11,252(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 252);
	// li r25,0
	r25.s64 = 0;
	// li r22,1
	r22.s64 = 1;
	// lis r23,-31954
	r23.s64 = -2094137344;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d40e0
	if (cr0.eq) goto loc_823D40E0;
	// lbz r11,312(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 312);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d40e0
	if (!cr0.eq) goto loc_823D40E0;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r26,684(r3)
	r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 684);
	// lbz r11,136(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 136);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d3f94
	if (!cr0.eq) goto loc_823D3F94;
	// mr r11,r25
	r11.u64 = r25.u64;
	// b 0x823d3fa0
	goto loc_823D3FA0;
loc_823D3F94:
	// lwz r10,140(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 140);
	// mr r11,r22
	r11.u64 = r22.u64;
	// stw r10,316(r31)
	REX_STORE_U32(r31.u32 + 316, ctx.r10.u32);
loc_823D3FA0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823d4048
	if (!cr0.eq) goto loc_823D4048;
	// lis r11,-31963
	r11.s64 = -2094727168;
	// lwz r3,8888(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8888);
	// bl 0x82735b58
	sub_82735B58(ctx, base);
	// lwz r11,320(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 320);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x823d4034
	if (!cr6.eq) goto loc_823D4034;
	// bl 0x8223c4e0
	sub_8223C4E0(ctx, base);
	// lwz r11,52(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r25
	r28.u64 = r25.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r30,r3,44
	r30.s64 = ctx.r3.s64 + 44;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823d4028
	if (cr0.eq) goto loc_823D4028;
	// mr r29,r25
	r29.u64 = r25.u64;
loc_823D3FE8:
	// lwz r11,48(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 48);
	// lwzx r3,r29,r11
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x823d402c
	if (!cr6.eq) goto loc_823D402C;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x823d3fe8
	if (cr6.lt) goto loc_823D3FE8;
loc_823D4028:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_823D402C:
	// stw r3,316(r31)
	REX_STORE_U32(r31.u32 + 316, ctx.r3.u32);
	// b 0x823d4038
	goto loc_823D4038;
loc_823D4034:
	// stw r11,316(r31)
	REX_STORE_U32(r31.u32 + 316, r11.u32);
loc_823D4038:
	// lwz r11,316(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 316);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x823d4048
	if (!cr6.eq) goto loc_823D4048;
	// stw r25,316(r31)
	REX_STORE_U32(r31.u32 + 316, r25.u32);
loc_823D4048:
	// lwz r11,204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 204);
	// addi r3,r31,204
	ctx.r3.s64 = r31.s64 + 204;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r25,261(r31)
	REX_STORE_U8(r31.u32 + 261, r25.u8);
	// lwz r3,8784(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 8784);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,240(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 240);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x823d40cc
	if (cr0.eq) goto loc_823D40CC;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823d40cc
	if (cr0.eq) goto loc_823D40CC;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,124(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 124);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r25,260(r31)
	REX_STORE_U8(r31.u32 + 260, r25.u8);
loc_823D40CC:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lbz r5,324(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 324);
	// lwz r4,316(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 316);
	// bl 0x822b4208
	sub_822B4208(ctx, base);
	// stb r3,312(r31)
	REX_STORE_U8(r31.u32 + 312, ctx.r3.u8);
loc_823D40E0:
	// lbz r11,252(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 252);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stb r25,324(r31)
	REX_STORE_U8(r31.u32 + 324, r25.u8);
	// stw r10,320(r31)
	REX_STORE_U32(r31.u32 + 320, ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d417c
	if (cr0.eq) goto loc_823D417C;
	// lbz r11,310(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 310);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d417c
	if (cr0.eq) goto loc_823D417C;
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,292(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 292);
	// lbz r11,630(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 630);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d417c
	if (!cr0.eq) goto loc_823D417C;
	// stb r22,311(r31)
	REX_STORE_U8(r31.u32 + 311, r22.u8);
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r30,292(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 292);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// addi r3,r3,716
	ctx.r3.s64 = ctx.r3.s64 + 716;
	// lwz r11,108(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823d4164
	if (cr6.eq) goto loc_823D4164;
	// stb r22,612(r30)
	REX_STORE_U8(r30.u32 + 612, r22.u8);
	// bl 0x822cf410
	sub_822CF410(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823d4178
	if (!cr0.eq) goto loc_823D4178;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82303498
	sub_82303498(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823035b0
	sub_823035B0(ctx, base);
	// addi r3,r30,472
	ctx.r3.s64 = r30.s64 + 472;
	// bl 0x82305428
	sub_82305428(ctx, base);
	// b 0x823d4178
	goto loc_823D4178;
loc_823D4164:
	// addi r3,r30,472
	ctx.r3.s64 = r30.s64 + 472;
	// bl 0x82305428
	sub_82305428(ctx, base);
	// stb r25,612(r30)
	REX_STORE_U8(r30.u32 + 612, r25.u8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822ffaa0
	sub_822FFAA0(ctx, base);
loc_823D4178:
	// stb r25,310(r31)
	REX_STORE_U8(r31.u32 + 310, r25.u8);
loc_823D417C:
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lbz r9,252(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 252);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// addi r28,r10,-27328
	r28.s64 = ctx.r10.s64 + -27328;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r27,r11,-2748
	r27.s64 = r11.s64 + -2748;
	// lfs f31,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f31.f64 = double(temp.f32);
	// beq 0x823d42b4
	if (cr0.eq) goto loc_823D42B4;
	// lwz r11,268(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 268);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x823d41b4
	if (!cr6.eq) goto loc_823D41B4;
	// lfs f0,332(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 332);
	f0.f64 = double(temp.f32);
	// fadds f0,f0,f30
	f0.f64 = double(float(f0.f64 + f30.f64));
	// stfs f0,332(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 332, temp.u32);
loc_823D41B4:
	// lwz r10,8392(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r3,292(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 292);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823d424c
	if (cr6.eq) goto loc_823D424C;
	// lbz r10,311(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 311);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823d4250
	if (cr0.eq) goto loc_823D4250;
	// lbz r10,612(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 612);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823d4250
	if (!cr0.eq) goto loc_823D4250;
	// lbz r10,301(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 301);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823d41f4
	if (cr0.eq) goto loc_823D41F4;
loc_823D41E8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d4bf0
	sub_823D4BF0(ctx, base);
	// b 0x823d45c0
	goto loc_823D45C0;
loc_823D41F4:
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x823d4220
	if (!cr6.eq) goto loc_823D4220;
	// lfs f0,-392(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + -392);
	f0.f64 = double(temp.f32);
	// lfs f13,332(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 332);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x823d4250
	if (cr6.lt) goto loc_823D4250;
	// addi r3,r31,272
	ctx.r3.s64 = r31.s64 + 272;
	// bl 0x823d6318
	sub_823D6318(ctx, base);
	// stfs f31,332(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 332, temp.u32);
	// stw r25,268(r31)
	REX_STORE_U32(r31.u32 + 268, r25.u32);
	// b 0x823d4250
	goto loc_823D4250;
loc_823D4220:
	// bl 0x823000f8
	sub_823000F8(ctx, base);
	// lbz r11,254(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 254);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d423c
	if (cr0.eq) goto loc_823D423C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d57d8
	sub_823D57D8(ctx, base);
	// b 0x823d424c
	goto loc_823D424C;
loc_823D423C:
	// lbz r11,255(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 255);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d424c
	if (!cr0.eq) goto loc_823D424C;
	// stb r22,201(r31)
	REX_STORE_U8(r31.u32 + 201, r22.u8);
loc_823D424C:
	// stb r25,311(r31)
	REX_STORE_U8(r31.u32 + 311, r25.u8);
loc_823D4250:
	// lbz r11,201(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 201);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d42b4
	if (cr0.eq) goto loc_823D42B4;
	// lbz r11,196(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 196);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d42b0
	if (!cr0.eq) goto loc_823D42B0;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cafb0
	sub_826CAFB0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823d42b4
	if (cr0.eq) goto loc_823D42B4;
	// stb r25,201(r31)
	REX_STORE_U8(r31.u32 + 201, r25.u8);
	// addi r3,r31,184
	ctx.r3.s64 = r31.s64 + 184;
	// lwz r10,184(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 184);
	// lwz r11,176(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 176);
	// addi r11,r11,-62
	r11.s64 = r11.s64 + -62;
	// lwz r10,88(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// subfe r4,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r22,200(r31)
	REX_STORE_U8(r31.u32 + 200, r22.u8);
	// stb r22,261(r31)
	REX_STORE_U8(r31.u32 + 261, r22.u8);
	// stb r22,308(r31)
	REX_STORE_U8(r31.u32 + 308, r22.u8);
	// b 0x823d42b4
	goto loc_823D42B4;
loc_823D42B0:
	// stb r25,201(r31)
	REX_STORE_U8(r31.u32 + 201, r25.u8);
loc_823D42B4:
	// lbz r11,308(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 308);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d42f0
	if (!cr0.eq) goto loc_823D42F0;
	// lwz r11,268(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 268);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x823d42f0
	if (cr6.eq) goto loc_823D42F0;
	// lwz r11,292(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 292);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x823d42f0
	if (!cr6.eq) goto loc_823D42F0;
	// lwz r11,288(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 288);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x823d42f0
	if (!cr6.eq) goto loc_823D42F0;
	// lwz r11,296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 296);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x823d4308
	if (cr6.eq) goto loc_823D4308;
loc_823D42F0:
	// lbz r11,301(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 301);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d4308
	if (cr0.eq) goto loc_823D4308;
	// lhz r11,330(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 330);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d41e8
	if (cr0.eq) goto loc_823D41E8;
loc_823D4308:
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// li r4,66
	ctx.r4.s64 = 66;
	// mr r29,r25
	r29.u64 = r25.u64;
	// lwz r30,300(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 300);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823d4338
	if (cr0.eq) goto loc_823D4338;
	// lbz r29,192(r3)
	r29.u64 = REX_LOAD_U8(ctx.r3.u32 + 192);
loc_823D4338:
	// lbz r11,261(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 261);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d447c
	if (cr0.eq) goto loc_823D447C;
	// lbz r11,554(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 554);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d4360
	if (!cr0.eq) goto loc_823D4360;
	// lbz r11,553(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 553);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// beq 0x823d4364
	if (cr0.eq) goto loc_823D4364;
loc_823D4360:
	// mr r11,r22
	r11.u64 = r22.u64;
loc_823D4364:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823d447c
	if (!cr0.eq) goto loc_823D447C;
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823d447c
	if (!cr0.eq) goto loc_823D447C;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8396(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8396);
	// lbz r11,2264(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 2264);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d447c
	if (!cr0.eq) goto loc_823D447C;
	// lbz r11,196(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 196);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d43a0
	if (!cr0.eq) goto loc_823D43A0;
	// lbz r11,252(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 252);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d447c
	if (!cr0.eq) goto loc_823D447C;
loc_823D43A0:
	// lwz r3,8784(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 8784);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,240(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 240);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x823d4484
	if (cr0.eq) goto loc_823D4484;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823d4484
	if (!cr0.eq) goto loc_823D4484;
	// lfs f0,256(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x823d4420
	if (cr6.gt) goto loc_823D4420;
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,124(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 124);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	f0.f64 = double(temp.f32);
	// stb r25,260(r31)
	REX_STORE_U8(r31.u32 + 260, r25.u8);
	// stfs f0,256(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 256, temp.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823d4484
	goto loc_823D4484;
loc_823D4420:
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r3,220(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 220);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,256(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f1
	f0.f64 = double(float(f0.f64 - ctx.f1.f64));
	// stfs f0,256(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 256, temp.u32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x823d4484
	if (cr6.gt) goto loc_823D4484;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23044
	ctx.r4.s64 = r11.s64 + -23044;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d6a98
	sub_823D6A98(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x823d4484
	goto loc_823D4484;
loc_823D447C:
	// lfs f0,8(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,256(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 256, temp.u32);
loc_823D4484:
	// lbz r11,252(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 252);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d45c0
	if (cr0.eq) goto loc_823D45C0;
	// lbz r11,263(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 263);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d44f8
	if (cr0.eq) goto loc_823D44F8;
	// lbz r11,301(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 301);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d41e8
	if (!cr0.eq) goto loc_823D41E8;
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// li r4,39
	ctx.r4.s64 = 39;
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823d44f8
	if (cr0.eq) goto loc_823D44F8;
	// lwz r11,824(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 824);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x823d44f8
	if (!cr6.eq) goto loc_823D44F8;
	// lbz r11,252(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 252);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d44f4
	if (cr0.eq) goto loc_823D44F4;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d4e50
	sub_823D4E50(ctx, base);
	// stb r22,326(r31)
	REX_STORE_U8(r31.u32 + 326, r22.u8);
loc_823D44F4:
	// stb r25,263(r31)
	REX_STORE_U8(r31.u32 + 263, r25.u8);
loc_823D44F8:
	// lbz r11,326(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 326);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d4544
	if (cr0.eq) goto loc_823D4544;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lbz r11,92(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 92);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d4520
	if (!cr0.eq) goto loc_823D4520;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb948
	sub_826CB948(ctx, base);
	// b 0x823d4544
	goto loc_823D4544;
loc_823D4520:
	// lbz r11,301(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 301);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823d41e8
	if (!cr0.eq) goto loc_823D41E8;
	// lbz r11,252(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 252);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d45c0
	if (cr0.eq) goto loc_823D45C0;
	// stb r25,326(r31)
	REX_STORE_U8(r31.u32 + 326, r25.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d67a8
	sub_823D67A8(ctx, base);
loc_823D4544:
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r3,712(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 712);
	// bl 0x82724ef0
	sub_82724EF0(ctx, base);
	// lbz r11,308(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 308);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d45c0
	if (cr0.eq) goto loc_823D45C0;
	// lwz r11,272(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 272);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x823d45c0
	if (!cr6.eq) goto loc_823D45C0;
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lbz r10,309(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 309);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r11,300(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 300);
	// beq 0x823d45c0
	if (cr0.eq) goto loc_823D45C0;
	// lbz r10,554(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 554);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x823d4598
	if (!cr0.eq) goto loc_823D4598;
	// lbz r11,553(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 553);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// beq 0x823d459c
	if (cr0.eq) goto loc_823D459C;
loc_823D4598:
	// mr r11,r22
	r11.u64 = r22.u64;
loc_823D459C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823d45c0
	if (!cr0.eq) goto loc_823D45C0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823d4e50
	sub_823D4E50(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb798
	sub_826CB798(ctx, base);
	// bl 0x822a2620
	sub_822A2620(ctx, base);
	// stb r25,309(r31)
	REX_STORE_U8(r31.u32 + 309, r25.u8);
loc_823D45C0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82450788) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r29,-31954
	r29.s64 = -2094137344;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r11,8560(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8560);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82450888
	if (!cr0.eq) goto loc_82450888;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82450888
	if (cr0.eq) goto loc_82450888;
	// li r28,6
	r28.s64 = 6;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r3,516
	ctx.r3.s64 = ctx.r3.s64 + 516;
	// bl 0x822b2a88
	sub_822B2A88(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82450888
	if (!cr0.eq) goto loc_82450888;
	// lbz r11,1144(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 1144);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82450888
	if (!cr0.eq) goto loc_82450888;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8245080c
	if (cr0.eq) goto loc_8245080C;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82450810
	goto loc_82450810;
loc_8245080C:
	// li r31,0
	r31.s64 = 0;
loc_82450810:
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r28,32(r31)
	REX_STORE_U32(r31.u32 + 32, r28.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,16(r27)
	ctx.r5.u64 = REX_LOAD_U32(r27.u32 + 16);
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// lwz r11,8560(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8560);
	// rlwinm. r11,r11,0,21,21
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne 0x82450870
	if (!cr0.eq) goto loc_82450870;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// li r8,10
	ctx.r8.s64 = 10;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r3,380(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 380);
	// bl 0x82344910
	sub_82344910(ctx, base);
	// b 0x82450888
	goto loc_82450888;
loc_82450870:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82344cc8
	sub_82344CC8(ctx, base);
loc_82450888:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8245AC90) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,592(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 592);
	// li r30,0
	r30.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8245ace0
	if (cr6.eq) goto loc_8245ACE0;
	// lbz r11,2(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 2);
	// clrlwi r10,r4,16
	ctx.r10.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8245ace0
	if (!cr6.eq) goto loc_8245ACE0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-2
	ctx.r4.s64 = -2;
	// bl 0x8245aa58
	sub_8245AA58(ctx, base);
loc_8245ACE0:
	// addi r31,r31,576
	r31.s64 = r31.s64 + 576;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8245acfc
	if (!cr6.eq) goto loc_8245ACFC;
	// li r29,0
	r29.s64 = 0;
	// addi r11,r31,12
	r11.s64 = r31.s64 + 12;
	// b 0x8245ad10
	goto loc_8245AD10;
loc_8245ACFC:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r29,1
	r29.s64 = 1;
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r30,8
	r11.s64 = r30.s64 + 8;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
loc_8245AD10:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stb r29,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r29.u8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// beq cr6,0x8245ada8
	if (cr6.eq) goto loc_8245ADA8;
	// clrlwi r27,r28,16
	r27.u64 = r28.u32 & 0xFFFF;
	// lis r28,-31954
	r28.s64 = -2094137344;
loc_8245AD2C:
	// lbz r11,2(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 2);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x8245ad70
	if (!cr6.eq) goto loc_8245AD70;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822c8b98
	sub_822C8B98(ctx, base);
	// lwz r11,8392(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8392);
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbz r29,4(r3)
	r29.u64 = REX_LOAD_U8(ctx.r3.u32 + 4);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stb r29,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r29.u8);
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x823440b8
	sub_823440B8(ctx, base);
loc_8245AD70:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8245ad94
	if (cr0.eq) goto loc_8245AD94;
	// lwz r30,0(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// bne cr6,0x8245adb0
	if (!cr6.eq) goto loc_8245ADB0;
	// li r29,0
	r29.s64 = 0;
	// stb r29,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r29.u8);
loc_8245AD94:
	// addi r11,r31,12
	r11.s64 = r31.s64 + 12;
loc_8245AD98:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bne cr6,0x8245ad2c
	if (!cr6.eq) goto loc_8245AD2C;
loc_8245ADA8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
loc_8245ADB0:
	// addi r11,r30,8
	r11.s64 = r30.s64 + 8;
	// b 0x8245ad98
	goto loc_8245AD98;
}

DEFINE_REX_FUNC(sub_8246B168) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,16731
	ctx.r4.s64 = 16731;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x822fced0
	sub_822FCED0(ctx, base);
	// lbz r11,4(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16732
	ctx.r4.s64 = 16732;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x822fce10
	sub_822FCE10(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16733
	ctx.r4.s64 = 16733;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x822fce10
	sub_822FCE10(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r31,12
	ctx.r5.s64 = r31.s64 + 12;
	// li r4,16734
	ctx.r4.s64 = 16734;
	// bl 0x822b1408
	sub_822B1408(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r31,16
	ctx.r5.s64 = r31.s64 + 16;
	// li r4,16735
	ctx.r4.s64 = 16735;
	// bl 0x822b1408
	sub_822B1408(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r31,20
	ctx.r5.s64 = r31.s64 + 20;
	// li r4,16736
	ctx.r4.s64 = 16736;
	// bl 0x822b1408
	sub_822B1408(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r31,24
	ctx.r5.s64 = r31.s64 + 24;
	// li r4,16737
	ctx.r4.s64 = 16737;
	// bl 0x822b1408
	sub_822B1408(ctx, base);
	// li r5,16738
	ctx.r5.s64 = 16738;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82645d70
	sub_82645D70(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8246b2c4
	if (cr6.eq) goto loc_8246B2C4;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r11,14
	cr6.compare<int32_t>(r11.s32, 14, xer);
	// beq cr6,0x8246b24c
	if (cr6.eq) goto loc_8246B24C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, xer);
	// beq cr6,0x8246b24c
	if (cr6.eq) goto loc_8246B24C;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// beq cr6,0x8246b24c
	if (cr6.eq) goto loc_8246B24C;
	// cmpwi cr6,r11,52
	cr6.compare<int32_t>(r11.s32, 52, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x8246b250
	if (!cr6.eq) goto loc_8246B250;
loc_8246B24C:
	// li r11,1
	r11.s64 = 1;
loc_8246B250:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r29,r11
	r29.u64 = r11.u64;
	// beq 0x8246b298
	if (cr0.eq) goto loc_8246B298;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246b288
	if (cr6.eq) goto loc_8246B288;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8246b288
	if (cr0.eq) goto loc_8246B288;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x8246b28c
	goto loc_8246B28C;
loc_8246B288:
	// li r30,0
	r30.s64 = 0;
loc_8246B28C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8251fd10
	sub_8251FD10(ctx, base);
loc_8246B298:
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82520710
	sub_82520710(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8246b2c4
	if (cr6.eq) goto loc_8246B2C4;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8251fd10
	sub_8251FD10(ctx, base);
loc_8246B2C4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82480320) {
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
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82480364
	if (cr0.eq) goto loc_82480364;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// li r11,0
	r11.s64 = 0;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// addi r9,r9,29580
	ctx.r9.s64 = ctx.r9.s64 + 29580;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x82480368
	goto loc_82480368;
loc_82480364:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82480368:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82483470) {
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
	// lwz r3,288(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 288);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x82483584
	if (cr0.eq) goto loc_82483584;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, r31.u32, xer);
	// bne cr6,0x82483584
	if (!cr6.eq) goto loc_82483584;
	// lwz r11,2708(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 2708);
	// addi r31,r29,2704
	r31.s64 = r29.s64 + 2704;
	// lwz r10,2712(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 2712);
	// lwz r9,16(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 16);
	// b 0x824834d8
	goto loc_824834D8;
loc_824834C8:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x824834e0
	if (cr6.eq) goto loc_824834E0;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_824834D8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x824834c8
	if (!cr6.eq) goto loc_824834C8;
loc_824834E0:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82483520
	if (!cr6.eq) goto loc_82483520;
	// lwz r11,116(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 116);
	// addi r3,r29,116
	ctx.r3.s64 = r29.s64 + 116;
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82483520
	if (cr0.eq) goto loc_82483520;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,460(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 460);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82483534
	if (cr0.eq) goto loc_82483534;
loc_82483520:
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x82559800
	sub_82559800(ctx, base);
loc_82483534:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82483590
	sub_82483590(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823cace0
	sub_823CACE0(ctx, base);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822cc0d8
	sub_822CC0D8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82483574
	if (!cr6.eq) goto loc_82483574;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
loc_82483574:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82482ee0
	sub_82482EE0(ctx, base);
loc_82483584:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82498DF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,160(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82498e60
	if (cr6.eq) goto loc_82498E60;
	// lwz r10,148(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// lis r8,-31964
	ctx.r8.s64 = -2094792704;
	// lwz r7,144(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// lfs f12,52(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 52);
	ctx.f12.f64 = double(temp.f32);
	// li r6,56
	ctx.r6.s64 = 56;
	// subf r11,r7,r10
	r11.u64 = ctx.r10.u64 - ctx.r7.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f13,2772(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 2772);
	ctx.f13.f64 = double(temp.f32);
	// divw. r11,r11,r6
	r11.u64 = uint32_t((ctx.r6.s32 && !(r11.s32 == INT32_MIN && ctx.r6.s32 == -1)) ? r11.s32 / ctx.r6.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82498e60
	if (cr0.eq) goto loc_82498E60;
	// rotlwi r10,r7,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82498E2C:
	// lfs f0,52(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 52);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x82498e58
	if (!cr6.gt) goto loc_82498E58;
	// clrlwi. r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82498e48
	if (!cr0.eq) goto loc_82498E48;
	// li r9,1
	ctx.r9.s64 = 1;
	// b 0x82498e50
	goto loc_82498E50;
loc_82498E48:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82498e58
	if (!cr6.lt) goto loc_82498E58;
loc_82498E50:
	// stw r10,164(r3)
	REX_STORE_U32(ctx.r3.u32 + 164, ctx.r10.u32);
	// fmr f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f0.f64;
loc_82498E58:
	// addi r10,r10,56
	ctx.r10.s64 = ctx.r10.s64 + 56;
	// bdnz 0x82498e2c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82498E2C;
loc_82498E60:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8249FDC8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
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
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r31,r11,-27328
	r31.s64 = r11.s64 + -27328;
	// lfs f31,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f31.f64 = double(temp.f32);
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249fe24
	if (cr0.eq) goto loc_8249FE24;
	// lfs f0,320(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 320);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// lfs f2,324(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 324);
	ctx.f2.f64 = double(temp.f32);
	// beq cr6,0x8249fe10
	if (cr6.eq) goto loc_8249FE10;
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
loc_8249FE10:
	// fneg f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82a96a88
	sub_82A96A88(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lfs f0,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	f0.f64 = double(temp.f32);
	// fmuls f31,f13,f0
	f31.f64 = double(float(ctx.f13.f64 * f0.f64));
loc_8249FE24:
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-32(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824A5D18) {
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
	// li r31,0
	r31.s64 = 0;
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824a5d40
	if (cr0.eq) goto loc_824A5D40;
	// lbz r11,190(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 190);
	// rlwinm r31,r11,25,7,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x1FFFFFF;
loc_824A5D40:
	// clrlwi r3,r31,24
	ctx.r3.u64 = r31.u32 & 0xFF;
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

DEFINE_REX_FUNC(sub_824A7C08) {
	REX_FUNC_PROLOGUE();
	// b 0x824a7b00
	sub_824A7B00(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824A7E48) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824a7f04
	if (cr6.eq) goto loc_824A7F04;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824a7f04
	if (cr0.eq) goto loc_824A7F04;
	// lwz r3,1728(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1728);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x824a7ea8
	if (cr6.eq) goto loc_824A7EA8;
	// lwz r11,192(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 192);
	// b 0x824a7ec0
	goto loc_824A7EC0;
loc_824A7EA8:
	// lwz r11,1696(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1696);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824a7ebc
	if (cr6.eq) goto loc_824A7EBC;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// b 0x824a7ec0
	goto loc_824A7EC0;
loc_824A7EBC:
	// li r11,-1
	r11.s64 = -1;
loc_824A7EC0:
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// beq cr6,0x824a7f04
	if (cr6.eq) goto loc_824A7F04;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x824a7ed8
	if (cr6.eq) goto loc_824A7ED8;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8244ab68
	sub_8244AB68(ctx, base);
loc_824A7ED8:
	// lwz r11,1696(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1696);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824a7ee8
	if (cr6.eq) goto loc_824A7EE8;
	// stw r30,84(r11)
	REX_STORE_U32(r11.u32 + 84, r30.u32);
loc_824A7EE8:
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r4,1696(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1696);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823af7e8
	sub_823AF7E8(ctx, base);
loc_824A7F04:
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

DEFINE_REX_FUNC(sub_824AEFE8) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// li r30,0
	r30.s64 = 0;
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
	// mr r26,r30
	r26.u64 = r30.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r27,r30
	r27.u64 = r30.u64;
	// beq 0x824af08c
	if (cr0.eq) goto loc_824AF08C;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r11,r30
	r11.u64 = r30.u64;
	// lwz r31,8(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r30,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// srawi r29,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r29.s64 = ctx.r10.s32 >> 2;
	// beq cr6,0x824af090
	if (cr6.eq) goto loc_824AF090;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b1b30
	sub_822B1B30(ctx, base);
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// add r6,r11,r31
	ctx.r6.u64 = r11.u64 + r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c928
	sub_8236C928(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r27,100(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// b 0x824af090
	goto loc_824AF090;
loc_824AF08C:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_824AF090:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// subf r11,r27,r11
	r11.u64 = r11.u64 - r27.u64;
	// srawi r28,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r28.s64 = r11.s32 >> 2;
	// lwz r11,8392(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r3,108(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824af1b4
	if (cr6.eq) goto loc_824AF1B4;
	// bl 0x8246c160
	sub_8246C160(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824af0f8
	if (cr0.eq) goto loc_824AF0F8;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// stw r30,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-12804
	r11.s64 = r11.s64 + -12804;
	// stw r30,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r30.u32);
	// stw r30,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r30.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r30.u32);
	// stw r30,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r30.u32);
	// stw r30,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r30.u32);
	// b 0x824af0fc
	goto loc_824AF0FC;
loc_824AF0F8:
	// mr r31,r30
	r31.u64 = r30.u64;
loc_824AF0FC:
	// li r11,22
	r11.s64 = 22;
	// stw r31,4(r26)
	REX_STORE_U32(r26.u32 + 4, r31.u32);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// stb r11,2(r26)
	REX_STORE_U8(r26.u32 + 2, r11.u8);
	// ble cr6,0x824af158
	if (!cr6.gt) goto loc_824AF158;
	// mr r29,r27
	r29.u64 = r27.u64;
loc_824AF114:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824af148
	if (cr6.eq) goto loc_824AF148;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r30,5
	ctx.r4.s64 = r30.s64 + 5;
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x8251fef8
	sub_8251FEF8(ctx, base);
loc_824AF148:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, xer);
	// blt cr6,0x824af114
	if (cr6.lt) goto loc_824AF114;
loc_824AF158:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// cmpw cr6,r25,r28
	cr6.compare<int32_t>(r25.s32, r28.s32, xer);
	// blt cr6,0x824af174
	if (cr6.lt) goto loc_824AF174;
	// addi r25,r28,-1
	r25.s64 = r28.s64 + -1;
loc_824AF174:
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fd10
	sub_8251FD10(ctx, base);
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fd10
	sub_8251FD10(ctx, base);
loc_824AF1B4:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8249ea70
	sub_8249EA70(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x824af1cc
	if (cr6.eq) goto loc_824AF1CC;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824AF1CC:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_824CEAE8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r3,104
	ctx.r3.s64 = 104;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r29,0
	r29.s64 = 0;
	// beq 0x824ceb10
	if (cr0.eq) goto loc_824CEB10;
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
loc_824CEB10:
	// addic. r10,r11,4
	xer.ca = r11.u32 > 4294967291;
	ctx.r10.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824ceb1c
	if (cr0.eq) goto loc_824CEB1C;
	// stw r29,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r29.u32);
loc_824CEB1C:
	// addic. r10,r11,8
	xer.ca = r11.u32 > 4294967287;
	ctx.r10.s64 = r11.s64 + 8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824ceb28
	if (cr0.eq) goto loc_824CEB28;
	// stw r29,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r29.u32);
loc_824CEB28:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// stb r29,101(r11)
	REX_STORE_U8(r11.u32 + 101, r29.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r31,r10,14392
	r31.s64 = ctx.r10.s64 + 14392;
	// stb r9,100(r11)
	REX_STORE_U8(r11.u32 + 100, ctx.r9.u8);
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stb r9,101(r11)
	REX_STORE_U8(r11.u32 + 101, ctx.r9.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,8(r11)
	REX_STORE_U32(r11.u32 + 8, r11.u32);
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// stw r29,72(r31)
	REX_STORE_U32(r31.u32 + 72, r29.u32);
	// stw r29,76(r31)
	REX_STORE_U32(r31.u32 + 76, r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r29,80(r31)
	REX_STORE_U32(r31.u32 + 80, r29.u32);
	// mr r11,r29
	r11.u64 = r29.u64;
	// stw r29,88(r31)
	REX_STORE_U32(r31.u32 + 88, r29.u32);
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// stw r29,92(r31)
	REX_STORE_U32(r31.u32 + 92, r29.u32);
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// stw r29,96(r31)
	REX_STORE_U32(r31.u32 + 96, r29.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r29,r30,28
	r29.s64 = r30.s64 + 28;
	// addi r3,r31,68
	ctx.r3.s64 = r31.s64 + 68;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8228a938
	sub_8228A938(ctx, base);
	// addi r28,r30,44
	r28.s64 = r30.s64 + 44;
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8228a938
	sub_8228A938(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82249580
	sub_82249580(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82249580
	sub_82249580(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_824DC348) {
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
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r3,68
	ctx.r3.s64 = ctx.r3.s64 + 68;
	// addi r11,r11,-26688
	r11.s64 = r11.s64 + -26688;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8223d710
	sub_8223D710(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824dc388
	if (cr0.eq) goto loc_824DC388;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824DC388:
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

DEFINE_REX_FUNC(sub_824E61A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef0
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8262cac0
	sub_8262CAC0(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824e65ac
	if (cr6.eq) goto loc_824E65AC;
	// bl 0x8262c210
	sub_8262C210(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8262c108
	sub_8262C108(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r28,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r28.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r29,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r29.u32);
	// bl 0x8227abd0
	sub_8227ABD0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824e65a8
	if (cr0.eq) goto loc_824E65A8;
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// li r30,0
	r30.s64 = 0;
	// stw r29,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r29.u32);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// stw r28,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r28.u32);
	// stw r30,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r30.u32);
	// ori r5,r5,53493
	ctx.r5.u64 = ctx.r5.u64 | 53493;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822b3290
	sub_822B3290(ctx, base);
	// stb r30,84(r1)
	REX_STORE_U8(ctx.r1.u32 + 84, r30.u8);
	// lis r4,3
	ctx.r4.s64 = 196608;
	// lwz r28,92(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// ori r4,r4,53494
	ctx.r4.u64 = ctx.r4.u64 | 53494;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r29,r31,92
	r29.s64 = r31.s64 + 92;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// lis r4,3
	ctx.r4.s64 = 196608;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,53495
	ctx.r4.u64 = ctx.r4.u64 | 53495;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r29,r31,108
	r29.s64 = r31.s64 + 108;
	// lwz r28,108(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 108);
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// lis r4,3
	ctx.r4.s64 = 196608;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,53496
	ctx.r4.u64 = ctx.r4.u64 | 53496;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r29,r31,124
	r29.s64 = r31.s64 + 124;
	// lwz r28,124(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 124);
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// lis r4,3
	ctx.r4.s64 = 196608;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,53497
	ctx.r4.u64 = ctx.r4.u64 | 53497;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r29,r31,140
	r29.s64 = r31.s64 + 140;
	// lwz r28,140(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 140);
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r29,r31,156
	r29.s64 = r31.s64 + 156;
	// lwz r28,156(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 156);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// ori r5,r5,53500
	ctx.r5.u64 = ctx.r5.u64 | 53500;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8227fb78
	sub_8227FB78(ctx, base);
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r5,3
	ctx.r5.s64 = 196608;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// ori r5,r5,53498
	ctx.r5.u64 = ctx.r5.u64 | 53498;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8227c580
	sub_8227C580(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r21,r10,1596
	r21.s64 = ctx.r10.s64 + 1596;
	// addi r20,r11,1504
	r20.s64 = r11.s64 + 1504;
	// lwz r27,192(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 192);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x824e6498
	if (cr6.eq) goto loc_824E6498;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lwz r29,204(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 204);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r28,196(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// addi r23,r31,208
	r23.s64 = r31.s64 + 208;
	// addi r22,r31,236
	r22.s64 = r31.s64 + 236;
	// mr r26,r30
	r26.u64 = r30.u64;
	// addi r25,r10,1932
	r25.s64 = ctx.r10.s64 + 1932;
	// addi r24,r11,1840
	r24.s64 = r11.s64 + 1840;
loc_824E63AC:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// bge cr6,0x824e6470
	if (!cr6.lt) goto loc_824E6470;
	// rlwinm r11,r29,4,0,27
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,200(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// stw r28,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r28.u32);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// stw r29,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r29.u32);
	// stw r10,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r10.u32);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mullw r11,r11,r26
	r11.s64 = int64_t(r11.s32) * int64_t(r26.s32);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addic. r11,r11,4
	xer.ca = r11.u32 > 4294967291;
	r11.s64 = r11.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// beq 0x824e6468
	if (cr0.eq) goto loc_824E6468;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// lis r4,3
	ctx.r4.s64 = 196608;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// ori r4,r4,53502
	ctx.r4.u64 = ctx.r4.u64 | 53502;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// lis r4,3
	ctx.r4.s64 = 196608;
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// ori r4,r4,53503
	ctx.r4.u64 = ctx.r4.u64 | 53503;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r18,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r18.u32);
	// stw r30,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r30.u32);
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// stw r24,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r24.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// stw r25,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r25.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x8249bba0
	sub_8249BBA0(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82298068
	sub_82298068(ctx, base);
	// stw r18,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r18.u32);
	// stw r30,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r30.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// stw r20,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r20.u32);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// stw r21,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r21.u32);
	// bl 0x82295e98
	sub_82295E98(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8229bd48
	sub_8229BD48(ctx, base);
loc_824E6468:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// b 0x824e63ac
	goto loc_824E63AC;
loc_824E6470:
	// lwz r11,196(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 196);
	// addi r3,r31,196
	ctx.r3.s64 = r31.s64 + 196;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,224(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 224);
	// addi r3,r31,224
	ctx.r3.s64 = r31.s64 + 224;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E6498:
	// lis r5,3
	ctx.r5.s64 = 196608;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// ori r5,r5,53499
	ctx.r5.u64 = ctx.r5.u64 | 53499;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82462c10
	sub_82462C10(ctx, base);
	// lwz r11,140(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824e6590
	if (cr6.eq) goto loc_824E6590;
	// lwz r10,96(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824e64d4
	if (cr6.eq) goto loc_824E64D4;
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x824e64d8
	if (!cr6.eq) goto loc_824E64D8;
loc_824E64D4:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_824E64D8:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824e64e8
	if (cr0.eq) goto loc_824E64E8;
	// lwzx r11,r9,r10
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// b 0x824e64ec
	goto loc_824E64EC;
loc_824E64E8:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_824E64EC:
	// addi r28,r31,264
	r28.s64 = r31.s64 + 264;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x824e657c
	if (cr0.eq) goto loc_824E657C;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r27,r11
	r27.u64 = r11.u64;
	// addi r29,r10,4
	r29.s64 = ctx.r10.s64 + 4;
loc_824E6504:
	// lwz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r9,8(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// stw r30,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r30.u32);
	// stw r20,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r20.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// stw r8,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r8.u32);
	// stw r21,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r21.u32);
	// beq cr6,0x824e6544
	if (cr6.eq) goto loc_824E6544;
loc_824E652C:
	// lwz r7,12(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r7,r8
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r8.s32, xer);
	// beq cr6,0x824e6544
	if (cr6.eq) goto loc_824E6544;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x824e652c
	if (!cr6.eq) goto loc_824E652C;
loc_824E6544:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x824e655c
	if (cr6.eq) goto loc_824E655C;
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x824e6568
	if (!cr6.eq) goto loc_824E6568;
loc_824E655C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82295e98
	sub_82295E98(ctx, base);
loc_824E6568:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8229bd48
	sub_8229BD48(ctx, base);
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x824e6504
	if (!cr0.eq) goto loc_824E6504;
loc_824E657C:
	// lwz r11,252(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 252);
	// addi r3,r31,252
	ctx.r3.s64 = r31.s64 + 252;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E6590:
	// lwz r11,280(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 280);
	// addi r3,r31,280
	ctx.r3.s64 = r31.s64 + 280;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824E65A8:
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
loc_824E65AC:
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_8251C658) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm. r10,r10,0,29,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x6;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8251c6ac
	if (!cr0.eq) goto loc_8251C6AC;
	// lwz r3,40(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x8251c6ac
	if (!cr6.eq) goto loc_8251C6AC;
	// li r31,4
	r31.s64 = 4;
loc_8251C6AC:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// beq cr6,0x8251c6e4
	if (cr6.eq) goto loc_8251C6E4;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// or r11,r11,r31
	r11.u64 = r11.u64 | r31.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8251c6d8
	if (!cr6.eq) goto loc_8251C6D8;
	// ori r11,r11,4
	r11.u64 = r11.u64 | 4;
loc_8251C6D8:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x82253ff0
	sub_82253FF0(ctx, base);
loc_8251C6E4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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

DEFINE_REX_FUNC(sub_82526440) {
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
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r27,1
	r27.s64 = 1;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825264b4
	if (cr6.eq) goto loc_825264B4;
	// lwz r30,524(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 524);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x825264b4
	if (cr6.eq) goto loc_825264B4;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// clrlwi r27,r3,31
	r27.u64 = ctx.r3.u32 & 0x1;
	// beq 0x825264b4
	if (cr0.eq) goto loc_825264B4;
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
loc_825264B4:
	// lwz r30,436(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 436);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x825264d8
	if (cr6.eq) goto loc_825264D8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82545160
	sub_82545160(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r29,436(r31)
	REX_STORE_U32(r31.u32 + 436, r29.u32);
loc_825264D8:
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82526500
	if (cr0.eq) goto loc_82526500;
	// lwz r30,440(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 440);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82526500
	if (cr6.eq) goto loc_82526500;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825466d8
	sub_825466D8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r29,440(r31)
	REX_STORE_U32(r31.u32 + 440, r29.u32);
loc_82526500:
	// lwz r11,464(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 464);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82526524
	if (cr6.eq) goto loc_82526524;
	// bl 0x82257a90
	sub_82257A90(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r31,444
	ctx.r4.s64 = r31.s64 + 444;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82526524:
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,444
	ctx.r3.s64 = r31.s64 + 444;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82533328) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f1,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82534268) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// bl 0x826501b8
	sub_826501B8(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r31,736
	ctx.r3.s64 = r31.s64 + 736;
	// addi r11,r11,-11816
	r11.s64 = r11.s64 + -11816;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8264c0a8
	sub_8264C0A8(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r30,772(r31)
	REX_STORE_U32(r31.u32 + 772, r30.u32);
	// addi r3,r31,788
	ctx.r3.s64 = r31.s64 + 788;
	// stw r30,776(r31)
	REX_STORE_U32(r31.u32 + 776, r30.u32);
	// stw r30,780(r31)
	REX_STORE_U32(r31.u32 + 780, r30.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r24,r31,824
	r24.s64 = r31.s64 + 824;
	// li r29,1
	r29.s64 = 1;
	// mr r28,r24
	r28.u64 = r24.u64;
loc_825342C4:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// bge 0x825342c4
	if (!cr0.lt) goto loc_825342C4;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// stw r30,884(r31)
	REX_STORE_U32(r31.u32 + 884, r30.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r30,888(r31)
	REX_STORE_U32(r31.u32 + 888, r30.u32);
	// stw r30,892(r31)
	REX_STORE_U32(r31.u32 + 892, r30.u32);
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r30,896(r31)
	REX_STORE_U32(r31.u32 + 896, r30.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r30,900(r31)
	REX_STORE_U32(r31.u32 + 900, r30.u32);
	// mr r29,r30
	r29.u64 = r30.u64;
	// stw r30,904(r31)
	REX_STORE_U32(r31.u32 + 904, r30.u32);
	// lfs f0,-3140(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -3140);
	f0.f64 = double(temp.f32);
	// stw r10,616(r31)
	REX_STORE_U32(r31.u32 + 616, ctx.r10.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r26,20(r31)
	REX_STORE_U32(r31.u32 + 20, r26.u32);
	// stfs f0,912(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 912, temp.u32);
	// stw r30,908(r31)
	REX_STORE_U32(r31.u32 + 908, r30.u32);
	// stw r25,784(r31)
	REX_STORE_U32(r31.u32 + 784, r25.u32);
	// addi r28,r11,22300
	r28.s64 = r11.s64 + 22300;
	// stw r8,256(r31)
	REX_STORE_U32(r31.u32 + 256, ctx.r8.u32);
	// addi r26,r10,22292
	r26.s64 = ctx.r10.s64 + 22292;
	// stw r9,612(r31)
	REX_STORE_U32(r31.u32 + 612, ctx.r9.u32);
loc_82534334:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// cmpwi cr6,r11,-3
	cr6.compare<int32_t>(r11.s32, -3, xer);
	// bne cr6,0x82534358
	if (!cr6.eq) goto loc_82534358;
	// mulli r11,r29,28
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(28));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r3,r11,824
	ctx.r3.s64 = r11.s64 + 824;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// b 0x825343b0
	goto loc_825343B0;
loc_82534358:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x82534380
	if (!cr6.eq) goto loc_82534380;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x825343a4
	goto loc_825343A4;
loc_82534380:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mulli r11,r29,28
	r11.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(28));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r11,824
	ctx.r3.s64 = r11.s64 + 824;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_825343A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_825343B0:
	// addi r11,r29,204
	r11.s64 = r29.s64 + 204;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, xer);
	// stwx r30,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r30.u32);
	// blt cr6,0x82534334
	if (cr6.lt) goto loc_82534334;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8254A778) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,1
	r11.s64 = ctx.r4.s64 + 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// rlwinm r31,r11,1,0,30
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x8254a7e8
	goto loc_8254A7E8;
loc_8254A7A8:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r27
	ctr.u64 = r27.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lwz r4,-4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + -4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8254a7cc
	if (cr0.eq) goto loc_8254A7CC;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_8254A7CC:
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,1
	ctx.r9.s64 = r31.s64 + 1;
	// mr r29,r31
	r29.u64 = r31.u64;
	// rlwinm r31,r9,1,0,30
	r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r30.u32);
	// stwx r10,r11,r30
	REX_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
loc_8254A7E8:
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, xer);
	// blt cr6,0x8254a7a8
	if (cr6.lt) goto loc_8254A7A8;
	// bne cr6,0x8254a80c
	if (!cr6.eq) goto loc_8254A80C;
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// addi r29,r28,-1
	r29.s64 = r28.s64 + -1;
	// lwz r10,-4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// stwx r10,r11,r30
	REX_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
loc_8254A80C:
	// addi r11,r29,-1
	r11.s64 = r29.s64 + -1;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// addze r31,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r31.s64 = temp.s64;
	// b 0x8254a854
	goto loc_8254A854;
loc_8254A81C:
	// rlwinm r28,r31,2,0,29
	r28.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r27
	ctr.u64 = r27.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwzx r3,r28,r30
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + r30.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8254a85c
	if (cr0.eq) goto loc_8254A85C;
	// lwzx r10,r28,r30
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + r30.u32);
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,-1
	ctx.r9.s64 = r31.s64 + -1;
	// mr r29,r31
	r29.u64 = r31.u64;
	// srawi r9,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// addze r31,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	r31.s64 = temp.s64;
	// stwx r10,r11,r30
	REX_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
loc_8254A854:
	// cmpw cr6,r26,r29
	cr6.compare<int32_t>(r26.s32, r29.s32, xer);
	// blt cr6,0x8254a81c
	if (cr6.lt) goto loc_8254A81C;
loc_8254A85C:
	// rlwinm r11,r29,2,0,29
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r11,r30
	REX_STORE_U32(r11.u32 + r30.u32, r25.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82558420) {
	REX_FUNC_PROLOGUE();
	// stb r4,204(r3)
	REX_STORE_U8(ctx.r3.u32 + 204, ctx.r4.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82559108) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82aafe90
	sub_82AAFE90(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8980(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8980);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bne cr6,0x82559268
	if (!cr6.eq) goto loc_82559268;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82559288
	if (cr6.eq) goto loc_82559288;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r31,0(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x82559198
	if (cr6.eq) goto loc_82559198;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82559198:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r29,r29,248
	r29.s64 = r29.s64 + 248;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82559890
	sub_82559890(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825591d0
	if (cr6.eq) goto loc_825591D0;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_825591D0:
	// lbz r11,92(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 92);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825591ec
	if (cr0.eq) goto loc_825591EC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825599a0
	sub_825599A0(ctx, base);
loc_825591EC:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82559268
	if (cr0.eq) goto loc_82559268;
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
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8309a500
	sub_8309A500(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82559268
	if (cr6.eq) goto loc_82559268;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82559268:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82559288
	if (cr6.eq) goto loc_82559288;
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
loc_82559288:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8256DBB0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lbz r11,306(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 306);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8256dc9c
	if (!cr0.eq) goto loc_8256DC9C;
	// lwz r11,80(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r10
	r31.u64 = r11.u64 & ctx.r10.u64;
loc_8256DBF4:
	// lwz r10,80(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 80);
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8256dc18
	if (cr0.eq) goto loc_8256DC18;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x8256dc1c
	goto loc_8256DC1C;
loc_8256DC18:
	// li r11,0
	r11.s64 = 0;
loc_8256DC1C:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// beq cr6,0x8256dc94
	if (cr6.eq) goto loc_8256DC94;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,36(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 36);
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, xer);
	// bne cr6,0x8256dc8c
	if (!cr6.eq) goto loc_8256DC8C;
	// lwz r11,276(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 276);
	// addi r3,r30,272
	ctx.r3.s64 = r30.s64 + 272;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8256dc50
	if (!cr6.eq) goto loc_8256DC50;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8256dc5c
	goto loc_8256DC5C;
loc_8256DC50:
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
loc_8256DC5C:
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8256dc80
	if (!cr6.lt) goto loc_8256DC80;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r9,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r9.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// b 0x8256dc8c
	goto loc_8256DC8C;
loc_8256DC80:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x823c8ac0
	sub_823C8AC0(ctx, base);
loc_8256DC8C:
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// b 0x8256dbf4
	goto loc_8256DBF4;
loc_8256DC94:
	// li r11,1
	r11.s64 = 1;
	// stb r11,306(r30)
	REX_STORE_U8(r30.u32 + 306, r11.u8);
loc_8256DC9C:
	// lwz r11,280(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 280);
	// lwz r10,276(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 276);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r3,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r3.s64 = r11.s32 >> 2;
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

DEFINE_REX_FUNC(sub_8257B4C0) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// addi r11,r11,-2260
	r11.s64 = r11.s64 + -2260;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826b9150
	sub_826B9150(ctx, base);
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

DEFINE_REX_FUNC(sub_82581978) {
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
	// lwz r3,72(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-1680
	r11.s64 = r11.s64 + -1680;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x825819b4
	if (cr6.eq) goto loc_825819B4;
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
loc_825819B4:
	// lwz r11,264(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 264);
	// li r29,0
	r29.s64 = 0;
	// addi r30,r31,260
	r30.s64 = r31.s64 + 260;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,264(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 264);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,264(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 264);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// stw r29,268(r31)
	REX_STORE_U32(r31.u32 + 268, r29.u32);
	// beq cr6,0x825819f8
	if (cr6.eq) goto loc_825819F8;
loc_825819E0:
	// lwz r28,0(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bne cr6,0x825819e0
	if (!cr6.eq) goto loc_825819E0;
loc_825819F8:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r29,4(r30)
	REX_STORE_U32(r30.u32 + 4, r29.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,132
	ctx.r3.s64 = r31.s64 + 132;
	// bl 0x82582bd0
	sub_82582BD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 60);
	// addi r30,r31,56
	r30.s64 = r31.s64 + 56;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82581a4c
	if (cr6.eq) goto loc_82581A4C;
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82605b00
	sub_82605B00(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82581A4C:
	// stw r29,4(r30)
	REX_STORE_U32(r30.u32 + 4, r29.u32);
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// stw r29,8(r30)
	REX_STORE_U32(r30.u32 + 8, r29.u32);
	// stw r29,12(r30)
	REX_STORE_U32(r30.u32 + 12, r29.u32);
	// bl 0x82249580
	sub_82249580(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82584990
	sub_82584990(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82592FA0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	PPCRegister f25{};
	PPCRegister f26{};
	PPCRegister f27{};
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCVRegister v60{};
	PPCVRegister v61{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b3c
	// addi r12,r1,-208
	r12.s64 = ctx.r1.s64 + -208;
	// bl 0x831dcf74
	{
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		__savevmx_124(ctx, base);
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r15,0
	r15.s64 = 0;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// lis r31,-31954
	r31.s64 = -2094137344;
	// stb r15,988(r3)
	REX_STORE_U8(ctx.r3.u32 + 988, r15.u8);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r14,r4
	r14.u64 = ctx.r4.u64;
	// lwz r3,8784(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8784);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,296(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 296);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82593004
	if (cr0.eq) goto loc_82593004;
	// lwz r11,480(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 480);
	// lbz r11,241(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 241);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r11,r15
	r11.u64 = r15.u64;
	// bne 0x82593008
	if (!cr0.eq) goto loc_82593008;
loc_82593004:
	// li r11,1
	r11.s64 = 1;
loc_82593008:
	// lwz r9,32(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 32);
	// clrlwi r8,r11,24
	ctx.r8.u64 = r11.u32 & 0xFF;
	// mr r10,r15
	ctx.r10.u64 = r15.u64;
	// lwz r11,640(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 640);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82593034
	if (cr6.eq) goto loc_82593034;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82593034
	if (cr6.eq) goto loc_82593034;
	// lwz r11,620(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 620);
	// rlwinm r10,r11,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_82593034:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// addi r30,r11,-27328
	r30.s64 = r11.s64 + -27328;
	// bne 0x8259305c
	if (!cr0.eq) goto loc_8259305C;
	// clrlwi. r11,r8,24
	r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8259305c
	if (!cr0.eq) goto loc_8259305C;
	// lwz r11,620(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 620);
	// rlwinm. r11,r11,0,26,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82593800
	if (cr0.eq) goto loc_82593800;
loc_8259305C:
	// lfs f0,944(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 944);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x82593800
	if (!cr6.gt) goto loc_82593800;
	// lbz r11,940(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 940);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8259308c
	if (cr0.eq) goto loc_8259308C;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,148(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 148);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r15,940(r27)
	REX_STORE_U8(r27.u32 + 940, r15.u8);
loc_8259308C:
	// lwz r11,32(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 32);
	// lwz r11,620(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 620);
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82593800
	if (!cr6.eq) goto loc_82593800;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8259fb50
	sub_8259FB50(ctx, base);
	// clrlwi. r16,r14,24
	r16.u64 = r14.u32 & 0xFF;
	cr0.compare<int32_t>(r16.s32, 0, xer);
	// beq 0x82593110
	if (cr0.eq) goto loc_82593110;
	// fcmpu cr6,f30,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f31.f64);
	// bge cr6,0x825930c8
	if (!cr6.lt) goto loc_825930C8;
	// lwz r11,32(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 32);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// lfs f30,208(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 208);
	f30.f64 = double(temp.f32);
loc_825930C8:
	// lfs f0,1076(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 1076);
	f0.f64 = double(temp.f32);
	// fmuls f0,f30,f0
	f0.f64 = double(float(f30.f64 * f0.f64));
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, f0.u64);
	// lwz r17,116(r1)
	r17.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r17,1
	cr6.compare<uint32_t>(r17.u32, 1, xer);
	// mr r11,r17
	r11.u64 = r17.u64;
	// bgt cr6,0x825930ec
	if (cr6.gt) goto loc_825930EC;
	// li r11,1
	r11.s64 = 1;
loc_825930EC:
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, xer);
	// bge cr6,0x82593104
	if (!cr6.lt) goto loc_82593104;
	// cmplwi cr6,r17,1
	cr6.compare<uint32_t>(r17.u32, 1, xer);
	// bgt cr6,0x82593108
	if (cr6.gt) goto loc_82593108;
	// li r17,1
	r17.s64 = 1;
	// b 0x82593108
	goto loc_82593108;
loc_82593104:
	// li r17,10
	r17.s64 = 10;
loc_82593108:
	// lfs f25,1080(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 1080);
	f25.f64 = double(temp.f32);
	// b 0x82593144
	goto loc_82593144;
loc_82593110:
	// lwz r29,32(r27)
	r29.u64 = REX_LOAD_U32(r27.u32 + 32);
	// bl 0x8227aca8
	sub_8227ACA8(ctx, base);
	// lwz r11,620(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 620);
	// not r11,r11
	r11.u64 = ~r11.u64;
	// rlwinm r4,r11,19,31,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 19) & 0x1;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f0,752(r29)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r29.u32 + 752);
	// li r17,1
	r17.s64 = 1;
	// fmul f0,f1,f0
	f0.f64 = ctx.f1.f64 * f0.f64;
	// frsp f25,f0
	f25.f64 = double(float(f0.f64));
loc_82593144:
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r8,-32234
	ctx.r8.s64 = -2112487424;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r11,r11,1264
	r11.s64 = r11.s64 + 1264;
	// lwz r10,1252(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 1252);
	// lfs f27,-3140(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -3140);
	f27.f64 = double(temp.f32);
	// clrlwi. r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82593188
	if (!cr0.eq) goto loc_82593188;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stfs f31,0(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f27,4(r11)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// stfs f31,8(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// fmr f13,f27
	ctx.f13.f64 = f27.f64;
	// fmr f0,f31
	f0.f64 = f31.f64;
	// stw r10,1252(r9)
	REX_STORE_U32(ctx.r9.u32 + 1252, ctx.r10.u32);
	// b 0x82593194
	goto loc_82593194;
loc_82593188:
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
loc_82593194:
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// stfs f12,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// lis r11,-31953
	r11.s64 = -2094071808;
	// stfs f13,164(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f0,168(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// addi r11,r11,-8560
	r11.s64 = r11.s64 + -8560;
	// lwz r10,-8544(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -8544);
	// clrlwi. r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x825931dc
	if (!cr0.eq) goto loc_825931DC;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stfs f31,0(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f31,4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// stfs f27,8(r11)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f0,f27
	f0.f64 = f27.f64;
	// stw r10,-8544(r9)
	REX_STORE_U32(ctx.r9.u32 + -8544, ctx.r10.u32);
	// b 0x825931e8
	goto loc_825931E8;
loc_825931DC:
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
loc_825931E8:
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// stfs f12,208(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// lis r11,-31953
	r11.s64 = -2094071808;
	// stfs f13,212(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f0,216(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// addi r11,r11,-8576
	r11.s64 = r11.s64 + -8576;
	// lwz r10,-8584(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -8584);
	// clrlwi. r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82593230
	if (!cr0.eq) goto loc_82593230;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stfs f27,0(r11)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f31,4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fmr f12,f27
	ctx.f12.f64 = f27.f64;
	// stfs f31,8(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f0,f31
	f0.f64 = f31.f64;
	// stw r10,-8584(r9)
	REX_STORE_U32(ctx.r9.u32 + -8584, ctx.r10.u32);
	// b 0x8259323c
	goto loc_8259323C;
loc_82593230:
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
loc_8259323C:
	// stfs f31,184(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// lwz r3,8784(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8784);
	// stfs f31,180(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f31,176(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f12,256(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// stfs f13,260(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// stfs f0,264(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825932dc
	if (cr0.eq) goto loc_825932DC;
	// lwz r31,176(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 176);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825932dc
	if (cr6.eq) goto loc_825932DC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_825932DC:
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// lbz r10,513(r27)
	ctx.r10.u64 = REX_LOAD_U8(r27.u32 + 513);
	// addi r9,r1,256
	ctx.r9.s64 = ctx.r1.s64 + 256;
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// addi r6,r1,368
	ctx.r6.s64 = ctx.r1.s64 + 368;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// lvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r11,r1,384
	r11.s64 = ctx.r1.s64 + 384;
	// addi r9,r1,352
	ctx.r9.s64 = ctx.r1.s64 + 352;
	// lvx128 v61,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// rlwinm r10,r10,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	// lvx128 v60,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// stvx128 v61,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v60,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bne cr6,0x82593370
	if (!cr6.eq) goto loc_82593370;
	// lwz r11,32(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 32);
	// addi r5,r27,656
	ctx.r5.s64 = r27.s64 + 656;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lfs f0,368(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	f0.f64 = double(temp.f32);
	// lfs f13,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,376(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 376);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,380(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 380);
	ctx.f11.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f12,136(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f11,140(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// bl 0x826252b8
	sub_826252B8(ctx, base);
	// li r11,672
	r11.s64 = 672;
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r27,r11
	ea = (r27.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// b 0x82593380
	goto loc_82593380;
loc_82593370:
	// li r11,656
	r11.s64 = 656;
	// li r10,672
	ctx.r10.s64 = 672;
	// lvx128 v63,r27,r11
	ea = (r27.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r27,r10
	ea = (r27.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_82593380:
	// mr r18,r17
	r18.u64 = r17.u64;
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(r17.u32, 0, xer);
	// beq cr6,0x825937bc
	if (cr6.eq) goto loc_825937BC;
	// lis r9,3
	ctx.r9.s64 = 196608;
	// lfs f26,224(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 224);
	f26.f64 = double(temp.f32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r8,38
	ctx.r8.s64 = 2490368;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r19,r27,736
	r19.s64 = r27.s64 + 736;
	// addi r22,r27,752
	r22.s64 = r27.s64 + 752;
	// ori r23,r9,17405
	r23.u64 = ctx.r9.u64 | 17405;
	// ori r24,r8,40643
	r24.u64 = ctx.r8.u64 | 40643;
	// lis r26,-31958
	r26.s64 = -2094399488;
	// addi r21,r11,-27360
	r21.s64 = r11.s64 + -27360;
	// addi r20,r10,-27376
	r20.s64 = ctx.r10.s64 + -27376;
loc_825933BC:
	// lvx128 v63,r0,r22
	ea = (r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r11,r1,272
	r11.s64 = ctx.r1.s64 + 272;
	// lvx128 v62,r0,r19
	ea = (r19.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// vsubfp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// fmr f1,f25
	ctx.fpscr.disableFlushModeUnconditional();
	ctx.f1.f64 = f25.f64;
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x8259fe90
	sub_8259FE90(ctx, base);
	// lbz r11,912(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 912);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// beq 0x82593674
	if (cr0.eq) goto loc_82593674;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825937b4
	if (cr6.eq) goto loc_825937B4;
	// lwz r11,924(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 924);
	// li r10,12
	ctx.r10.s64 = 12;
	// lwz r31,920(r27)
	r31.u64 = REX_LOAD_U32(r27.u32 + 920);
	// subf r9,r31,r11
	ctx.r9.u64 = r11.u64 - r31.u64;
	// divw. r10,r9,r10
	ctx.r10.u64 = uint32_t((ctx.r10.s32 && !(ctx.r9.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r9.s32 / ctx.r10.s32 : 0);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82593434
	if (cr0.eq) goto loc_82593434;
	// addi r11,r11,-12
	r11.s64 = r11.s64 + -12;
	// addi r28,r11,12
	r28.s64 = r11.s64 + 12;
	// b 0x82593668
	goto loc_82593668;
loc_82593434:
	// mr r31,r15
	r31.u64 = r15.u64;
	// mr r28,r15
	r28.u64 = r15.u64;
	// b 0x82593668
	goto loc_82593668;
loc_82593440:
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,60(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 60);
	// lwz r11,220(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 220);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82593664
	if (cr0.eq) goto loc_82593664;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82593470
	if (cr0.eq) goto loc_82593470;
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// b 0x82593474
	goto loc_82593474;
loc_82593470:
	// mr r9,r15
	ctx.r9.u64 = r15.u64;
loc_82593474:
	// clrldi r7,r25,32
	ctx.r7.u64 = r25.u64 & 0xFFFFFFFF;
	// lwz r11,-24864(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + -24864);
	// lfs f0,932(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 932);
	f0.f64 = double(temp.f32);
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// std r7,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r7.u64);
	// mullw r11,r11,r23
	r11.s64 = int64_t(r11.s32) * int64_t(r23.s32);
	// lfs f12,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
	// rlwinm r7,r11,16,17,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0x7FFF;
	// stw r11,-24864(r26)
	REX_STORE_U32(r26.u32 + -24864, r11.u32);
	// divwu r11,r7,r10
	r11.u64 = uint32_t(ctx.r10.u32 ? ctx.r7.u32 / ctx.r10.u32 : 0);
	// mullw r11,r11,r10
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// lfd f13,112(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// subf r11,r11,r7
	r11.u64 = ctx.r7.u64 - r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lwzx r30,r11,r9
	r30.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lfs f11,216(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 216);
	ctx.f11.f64 = double(temp.f32);
	// fdivs f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 / f0.f64));
	// fmadds f0,f0,f13,f12
	f0.f64 = double(float(std::fma(f0.f64, ctx.f13.f64, ctx.f12.f64)));
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fcmpu cr6,f0,f27
	cr6.compare(f0.f64, f27.f64);
	// ble cr6,0x82593664
	if (!cr6.gt) goto loc_82593664;
	// lwz r11,32(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lhz r10,36(r8)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r8.u32 + 36);
	// mulli r10,r10,176
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(176));
	// lwz r11,68(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 68);
	// add r29,r10,r11
	r29.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82277ca8
	sub_82277CA8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x822792b0
	sub_822792B0(ctx, base);
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// fctiwz f13,f0
	ctx.f13.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f13,336(r1)
	REX_STORE_U64(ctx.r1.u32 + 336, ctx.f13.u64);
	// lwz r10,340(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 340);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// std r10,328(r1)
	REX_STORE_U64(ctx.r1.u32 + 328, ctx.r10.u64);
	// lfd f13,328(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 328);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fsubs f0,f0,f13
	f0.f64 = double(float(f0.f64 - ctx.f13.f64));
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x82593548
	if (cr6.eq) goto loc_82593548;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x82593548
	if (cr6.eq) goto loc_82593548;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82593664
	if (!cr6.eq) goto loc_82593664;
loc_82593548:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82593664
	if (cr6.eq) goto loc_82593664;
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
	// stfs f27,252(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// addi r11,r1,464
	r11.s64 = ctx.r1.s64 + 464;
	// addi r10,r1,448
	ctx.r10.s64 = ctx.r1.s64 + 448;
	// addi r9,r1,432
	ctx.r9.s64 = ctx.r1.s64 + 432;
	// addi r8,r1,416
	ctx.r8.s64 = ctx.r1.s64 + 416;
	// lvx128 v127,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v126,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v125,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v124,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_82593578:
	// lbz r11,8(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825935e8
	if (cr0.eq) goto loc_825935E8;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x82278d10
	sub_82278D10(ctx, base);
	// addi r11,r1,192
	r11.s64 = ctx.r1.s64 + 192;
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lfs f13,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// stfs f27,204(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f0,192(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f13,196(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f12,200(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v62,v63,v127
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vmsum4fp128 v61,v63,v126
	simde_mm_store_ps(v61.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v126.f32)));
	// lvx128 v0,r0,r20
	ea = (r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v60,v63,v125
	simde_mm_store_ps(v60.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v125.f32)));
	// lvx128 v7,r0,r21
	ea = (r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v63,v63,v124
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v124.f32)));
	// vperm128 v62,v61,v62,v0
	simde_mm_store_si128((simde__m128i*)v62.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v63,v63,v60,v0
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v63,v63,v62,v7
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// b 0x825935f4
	goto loc_825935F4;
loc_825935E8:
	// bl 0x82278c90
	sub_82278C90(ctx, base);
	// lvx128 v0,r0,r20
	ea = (r20.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v7,r0,r21
	ea = (r21.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v7.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_825935F4:
	// addi r11,r1,240
	r11.s64 = ctx.r1.s64 + 240;
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stfs f0,240(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// lwz r9,0(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stfs f13,244(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// stfs f12,248(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum4fp128 v62,v63,v127
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vmsum4fp128 v61,v63,v126
	simde_mm_store_ps(v61.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v126.f32)));
	// lwz r11,136(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 136);
	// vmsum4fp128 v60,v63,v125
	simde_mm_store_ps(v60.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v125.f32)));
	// vmsum4fp128 v63,v63,v124
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot4_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v124.f32)));
	// mtctr r11
	ctr.u64 = r11.u64;
	// vperm128 v62,v61,v62,v0
	simde_mm_store_si128((simde__m128i*)v62.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v63,v63,v60,v0
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vperm128 v63,v63,v62,v7
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)ctx.v7.u8)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lbz r7,9(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 9);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x82593578
	if (!cr0.eq) goto loc_82593578;
loc_82593664:
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
loc_82593668:
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// bne cr6,0x82593440
	if (!cr6.eq) goto loc_82593440;
	// b 0x825937b4
	goto loc_825937B4;
loc_82593674:
	// stfs f31,152(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lwz r11,480(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 480);
	// stfs f31,144(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// lbz r11,240(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 240);
	// rlwinm. r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8259369c
	if (cr0.eq) goto loc_8259369C;
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x825936a0
	if (!cr0.eq) goto loc_825936A0;
loc_8259369C:
	// mr r11,r15
	r11.u64 = r15.u64;
loc_825936A0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// mr r31,r15
	r31.u64 = r15.u64;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x825937b4
	if (cr6.eq) goto loc_825937B4;
	// lfs f30,280(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 280);
	f30.f64 = double(temp.f32);
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
	// lfs f29,276(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 276);
	f29.f64 = double(temp.f32);
	// lfs f28,272(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 272);
	f28.f64 = double(temp.f32);
loc_825936C0:
	// lvx128 v63,r0,r22
	ea = (r22.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82593730
	if (cr6.eq) goto loc_82593730;
	// addi r10,r31,1
	ctx.r10.s64 = r31.s64 + 1;
	// clrldi r11,r25,32
	r11.u64 = r25.u64 & 0xFFFFFFFF;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// std r11,320(r1)
	REX_STORE_U64(ctx.r1.u32 + 320, r11.u64);
	// lfd f13,320(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 320);
	// std r10,288(r1)
	REX_STORE_U64(ctx.r1.u32 + 288, ctx.r10.u64);
	// lfd f0,288(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 288);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// addi r11,r1,304
	r11.s64 = ctx.r1.s64 + 304;
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fdivs f13,f27,f13
	ctx.f13.f64 = double(float(f27.f64 / ctx.f13.f64));
	// fmuls f12,f28,f0
	ctx.f12.f64 = double(float(f28.f64 * f0.f64));
	// fmuls f11,f29,f0
	ctx.f11.f64 = double(float(f29.f64 * f0.f64));
	// fmuls f0,f30,f0
	f0.f64 = double(float(f30.f64 * f0.f64));
	// fmuls f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// stfs f12,304(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// fmuls f12,f11,f13
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f12,308(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 308, temp.u32);
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// stfs f0,312(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 312, temp.u32);
	// lvx128 v62,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// b 0x8259377c
	goto loc_8259377C;
loc_82593730:
	// lwz r11,-24864(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + -24864);
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// mullw r11,r11,r23
	r11.s64 = int64_t(r11.s32) * int64_t(r23.s32);
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
	// rlwinm r8,r11,16,17,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0x7FFF;
	// stw r11,-24864(r26)
	REX_STORE_U32(r26.u32 + -24864, r11.u32);
	// std r8,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, ctx.r8.u64);
	// lfd f0,128(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 128);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fmuls f0,f0,f26
	f0.f64 = double(float(f0.f64 * f26.f64));
	// fmuls f13,f29,f0
	ctx.f13.f64 = double(float(f29.f64 * f0.f64));
	// stfs f13,228(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// fmuls f13,f0,f28
	ctx.f13.f64 = double(float(f0.f64 * f28.f64));
	// stfs f13,224(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// fmuls f0,f30,f0
	f0.f64 = double(float(f30.f64 * f0.f64));
	// stfs f0,232(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_8259377C:
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,352
	ctx.r6.s64 = ctx.r1.s64 + 352;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplw cr6,r31,r25
	cr6.compare<uint32_t>(r31.u32, r25.u32, xer);
	// blt cr6,0x825936c0
	if (cr6.lt) goto loc_825936C0;
loc_825937B4:
	// addic. r17,r17,-1
	xer.ca = r17.u32 > 0;
	r17.s64 = r17.s64 + -1;
	cr0.compare<int32_t>(r17.s32, 0, xer);
	// bne 0x825933bc
	if (!cr0.eq) goto loc_825933BC;
loc_825937BC:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r7,r14
	ctx.r7.u64 = r14.u64;
	// mr r6,r18
	ctx.r6.u64 = r18.u64;
	// fmr f1,f25
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f25.f64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,144(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 144);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r16,0
	cr6.compare<uint32_t>(r16.u32, 0, xer);
	// bne cr6,0x82593804
	if (!cr6.eq) goto loc_82593804;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82593804
	goto loc_82593804;
loc_82593800:
	// stfs f31,616(r27)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r27.u32 + 616, temp.u32);
loc_82593804:
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// addi r12,r1,-208
	r12.s64 = ctx.r1.s64 + -208;
	// bl 0x831dd20c
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		const auto s_f0 = ctx.f0; ctx.f0 = f0;
		const auto s_v60 = ctx.v60; ctx.v60 = v60;
		const auto s_v61 = ctx.v61; ctx.v61 = v61;
		const auto s_v62 = ctx.v62; ctx.v62 = v62;
		const auto s_v63 = ctx.v63; ctx.v63 = v63;
		__restvmx_124(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
		f0 = ctx.f0;
		ctx.f0 = s_f0;
		v60 = ctx.v60;
		ctx.v60 = s_v60;
		v61 = ctx.v61;
		ctx.v61 = s_v61;
		v62 = ctx.v62;
		ctx.v62 = s_v62;
		v63 = ctx.v63;
		ctx.v63 = s_v63;
	}
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b88
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_825CAD70) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// stw r4,80(r11)
	REX_STORE_U32(r11.u32 + 80, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826239F0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,1365
	r11.s64 = 89456640;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ori r11,r11,21845
	r11.u64 = r11.u64 | 21845;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// bge cr6,0x82623a68
	if (!cr6.lt) goto loc_82623A68;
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
loc_82623A68:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

DEFINE_REX_FUNC(sub_82636D68) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r4,1
	cr6.compare<uint32_t>(ctx.r4.u32, 1, xer);
	// stw r7,2336(r3)
	REX_STORE_U32(ctx.r3.u32 + 2336, ctx.r7.u32);
	// bne cr6,0x82636d80
	if (!cr6.eq) goto loc_82636D80;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8265e918
	sub_8265E918(ctx, base);
	return;
loc_82636D80:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82637C90) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r9,4
	ctx.r9.s64 = 262144;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mulli r10,r4,140
	ctx.r10.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(140));
	// lwz r8,48(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 48);
	// ori r9,r9,12680
	ctx.r9.u64 = ctx.r9.u64 | 12680;
	// lwzx r9,r3,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r9.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x82637ccc
	if (!cr6.lt) goto loc_82637CCC;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lhz r3,2(r11)
	ctx.r3.u64 = REX_LOAD_U16(r11.u32 + 2);
	// blr 
	return;
loc_82637CCC:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8263C640) {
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
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8263c6a8
	if (cr6.eq) goto loc_8263C6A8;
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8263c6a8
	if (cr6.eq) goto loc_8263C6A8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addic. r29,r11,-1
	xer.ca = r11.u32 > 0;
	r29.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// blt 0x8263c6a8
	if (cr0.lt) goto loc_8263C6A8;
	// rlwinm r30,r29,2,0,29
	r30.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
loc_8263C67C:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// add r5,r30,r11
	ctx.r5.u64 = r30.u64 + r11.u64;
	// lwzx r4,r30,r10
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + ctx.r10.u32);
	// bl 0x8263c298
	sub_8263C298(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// stwx r28,r30,r11
	REX_STORE_U32(r30.u32 + r11.u32, r28.u32);
	// addi r30,r30,-4
	r30.s64 = r30.s64 + -4;
	// bge 0x8263c67c
	if (!cr0.lt) goto loc_8263C67C;
loc_8263C6A8:
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r28,4(r31)
	REX_STORE_U32(r31.u32 + 4, r28.u32);
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r28,8(r31)
	REX_STORE_U32(r31.u32 + 8, r28.u32);
	// beq cr6,0x8263c6c8
	if (cr6.eq) goto loc_8263C6C8;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r28,12(r31)
	REX_STORE_U32(r31.u32 + 12, r28.u32);
loc_8263C6C8:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8263c6dc
	if (cr6.eq) goto loc_8263C6DC;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r28,16(r31)
	REX_STORE_U32(r31.u32 + 16, r28.u32);
loc_8263C6DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82647728) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// lwz r6,4(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r30,1
	r30.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// lwz r11,4(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82647794
	if (!cr0.eq) goto loc_82647794;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
loc_82647764:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// subfc r9,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r9.u64 = ctx.r10.u64 - ctx.r9.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r8,r9,31
	ctx.r8.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82647784
	if (cr0.eq) goto loc_82647784;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82647788
	goto loc_82647788;
loc_82647784:
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_82647788:
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82647764
	if (cr0.eq) goto loc_82647764;
loc_82647794:
	// clrlwi. r11,r8,24
	r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// beq 0x82647850
	if (cr0.eq) goto loc_82647850;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bne cr6,0x826477d0
	if (!cr6.eq) goto loc_826477D0;
	// li r5,1
	ctx.r5.s64 = 1;
loc_826477B4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82529e10
	sub_82529E10(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stb r30,4(r31)
	REX_STORE_U8(r31.u32 + 4, r30.u8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x82647874
	goto loc_82647874;
loc_826477D0:
	// lbz r11,21(r6)
	r11.u64 = REX_LOAD_U8(ctx.r6.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826477e4
	if (cr0.eq) goto loc_826477E4;
	// lwz r10,8(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// b 0x82647850
	goto loc_82647850;
loc_826477E4:
	// lwz r9,0(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lbz r11,21(r9)
	r11.u64 = REX_LOAD_U8(ctx.r9.u32 + 21);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82647818
	if (!cr0.eq) goto loc_82647818;
	// lwz r11,8(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// b 0x82647808
	goto loc_82647808;
loc_82647800:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_82647808:
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82647800
	if (cr0.eq) goto loc_82647800;
	// b 0x82647850
	goto loc_82647850;
loc_82647818:
	// lwz r11,4(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// b 0x82647834
	goto loc_82647834;
loc_82647820:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82647840
	if (!cr6.eq) goto loc_82647840;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
loc_82647834:
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82647820
	if (cr0.eq) goto loc_82647820;
loc_82647840:
	// lbz r9,21(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82647850
	if (!cr0.eq) goto loc_82647850;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_82647850:
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x82647868
	if (!cr6.lt) goto loc_82647868;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// b 0x826477b4
	goto loc_826477B4;
loc_82647868:
	// li r11,0
	r11.s64 = 0;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stb r11,4(r31)
	REX_STORE_U8(r31.u32 + 4, r11.u8);
loc_82647874:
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

DEFINE_REX_FUNC(sub_8265A408) {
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
	// li r3,40
	ctx.r3.s64 = 40;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8265a430
	if (cr0.eq) goto loc_8265A430;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
loc_8265A430:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8265a43c
	if (cr0.eq) goto loc_8265A43C;
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
loc_8265A43C:
	// li r11,0
	r11.s64 = 0;
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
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

DEFINE_REX_FUNC(sub_8265F848) {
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
	// addi r31,r3,3092
	r31.s64 = ctx.r3.s64 + 3092;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r29,0
	r29.s64 = 0;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8265f790
	sub_8265F790(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8265f88c
	if (cr0.eq) goto loc_8265F88C;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r29,8(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_8265F88C:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82666D00) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -32, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// lwz r11,56(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stw r3,9092(r31)
	REX_STORE_U32(r31.u32 + 9092, ctx.r3.u32);
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stfs f31,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r30,r11,9536
	r30.s64 = r11.s64 + 9536;
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lwz r3,9092(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9092);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r0,r30
	ea = (r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v63,v62,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// vmsum3fp128 v63,v63,v63
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,44(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lfs f13,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r11,r11,9552
	r11.s64 = r11.s64 + 9552;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// addi r10,r10,-5924
	ctx.r10.s64 = ctx.r10.s64 + -5924;
	// lvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v62,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// lfs f0,40(r10)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 40);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bgt cr6,0x82666dd8
	if (cr6.gt) goto loc_82666DD8;
	// lfs f0,44(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 44);
	f0.f64 = double(temp.f32);
	// lfs f13,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82666dec
	if (!cr6.lt) goto loc_82666DEC;
loc_82666DD8:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r10,9088(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 9088);
	// stb r9,1656(r10)
	REX_STORE_U8(ctx.r10.u32 + 1656, ctx.r9.u8);
	// stb r9,3416(r10)
	REX_STORE_U8(ctx.r10.u32 + 3416, ctx.r9.u8);
loc_82666DEC:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r3,9092(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9092);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r30
	ea = (r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,148(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 148);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// stfs f1,-5932(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + -5932, temp.u32);
	// lwz r3,9092(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9092);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// stfs f1,-5928(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + -5928, temp.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-32(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826828C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,324(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 324);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826833B8) {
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
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// addi r11,r11,-12284
	r11.s64 = r11.s64 + -12284;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x826589b8
	sub_826589B8(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-12320
	r11.s64 = r11.s64 + -12320;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x82683404
	if (cr0.eq) goto loc_82683404;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82683404:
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

DEFINE_REX_FUNC(sub_82688568) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r29,0
	r29.s64 = 0;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8268861c
	if (cr0.eq) goto loc_8268861C;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r3,40(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x82688618
	if (cr6.eq) goto loc_82688618;
	// stw r3,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r3.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r3,40(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r31,4(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82688610
	if (cr6.eq) goto loc_82688610;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
loc_826885F0:
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r8,60(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 60);
	// cmplw cr6,r8,r31
	cr6.compare<uint32_t>(ctx.r8.u32, r31.u32, xer);
	// beq cr6,0x82688628
	if (cr6.eq) goto loc_82688628;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x826885f0
	if (cr6.lt) goto loc_826885F0;
loc_82688610:
	// li r11,0
	r11.s64 = 0;
loc_82688614:
	// stb r11,12(r30)
	REX_STORE_U8(r30.u32 + 12, r11.u8);
loc_82688618:
	// lbz r29,12(r30)
	r29.u64 = REX_LOAD_U8(r30.u32 + 12);
loc_8268861C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82688628:
	// li r11,1
	r11.s64 = 1;
	// b 0x82688614
	goto loc_82688614;
}

DEFINE_REX_FUNC(sub_826931D0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// li r3,184
	ctx.r3.s64 = 184;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82693210
	if (cr0.eq) goto loc_82693210;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// lwz r5,28(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 28);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82699340
	sub_82699340(ctx, base);
	// b 0x82693214
	goto loc_82693214;
loc_82693210:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82693214:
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

DEFINE_REX_FUNC(sub_82698218) {
	REX_FUNC_PROLOGUE();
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r11,0
	r11.s64 = 0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,116
	r11.s64 = r11.s64 + 116;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x82698190
	sub_82698190(ctx, base);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,-108
	r11.s64 = r11.s64 + -108;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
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

DEFINE_REX_FUNC(sub_8269E458) {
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
	// bl 0x8269e4a8
	sub_8269E4A8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8269e488
	if (cr0.eq) goto loc_8269E488;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8269E488:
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

DEFINE_REX_FUNC(sub_826A7068) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x82a90ee8
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,144(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r27,352(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 352);
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// stw r8,332(r1)
	REX_STORE_U32(ctx.r1.u32 + 332, ctx.r8.u32);
	// mr r18,r6
	r18.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// mr r16,r9
	r16.u64 = ctx.r9.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// bne cr6,0x826a70ac
	if (!cr6.eq) goto loc_826A70AC;
	// addi r19,r3,288
	r19.s64 = ctx.r3.s64 + 288;
	// addi r22,r3,292
	r22.s64 = ctx.r3.s64 + 292;
	// b 0x826a70b4
	goto loc_826A70B4;
loc_826A70AC:
	// lwz r19,300(r31)
	r19.u64 = REX_LOAD_U32(r31.u32 + 300);
	// addi r22,r19,4
	r22.s64 = r19.s64 + 4;
loc_826A70B4:
	// lis r11,-32234
	r11.s64 = -2112487424;
	// li r21,1
	r21.s64 = 1;
	// li r25,0
	r25.s64 = 0;
	// li r17,41
	r17.s64 = 41;
	// addi r20,r11,-9964
	r20.s64 = r11.s64 + -9964;
loc_826A70C8:
	// stw r24,0(r19)
	REX_STORE_U32(r19.u32 + 0, r24.u32);
	// mr r26,r21
	r26.u64 = r21.u64;
	// lwz r11,332(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// stw r11,0(r22)
	REX_STORE_U32(r22.u32 + 0, r11.u32);
	// bgt cr6,0x826a7118
	if (cr6.gt) goto loc_826A7118;
	// cmplwi cr6,r16,0
	cr6.compare<uint32_t>(r16.u32, 0, xer);
	// beq cr6,0x826a70f0
	if (cr6.eq) goto loc_826A70F0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x826a85f4
	if (!cr6.eq) goto loc_826A85F4;
loc_826A70F0:
	// cmpwi cr6,r30,-4
	cr6.compare<int32_t>(r30.s32, -4, xer);
	// beq cr6,0x826a8620
	if (cr6.eq) goto loc_826A8620;
	// cmpwi cr6,r30,-2
	cr6.compare<int32_t>(r30.s32, -2, xer);
	// beq cr6,0x826a8618
	if (cr6.eq) goto loc_826A8618;
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, xer);
	// beq cr6,0x826a8610
	if (cr6.eq) goto loc_826A8610;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x826a8600
	if (cr6.eq) goto loc_826A8600;
	// stw r18,332(r1)
	REX_STORE_U32(ctx.r1.u32 + 332, r18.u32);
	// neg r30,r30
	r30.s64 = static_cast<int64_t>(-r30.u64);
loc_826A7118:
	// lwz r11,256(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 256);
	// addi r3,r31,256
	ctx.r3.s64 = r31.s64 + 256;
	// mr r7,r23
	ctx.r7.u64 = r23.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,61
	cr6.compare<uint32_t>(r11.u32, 61, xer);
	// bgt cr6,0x826a85a4
	if (cr6.gt) goto loc_826A85A4;
	// lis r12,-32233
	r12.s64 = -2112421888;
	// rlwinm r0,r11,1,0,30
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-29104
	r12.s64 = r12.s64 + -29104;
	// lhzx r0,r12,r0
	r0.u64 = REX_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32150
	r12.s64 = -2106982400;
	// addi r12,r12,29040
	r12.s64 = r12.s64 + 29040;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_826A8750;
	case 1:
		goto loc_826A8568;
	case 2:
		goto loc_826A7170;
	case 3:
		goto loc_826A8680;
	case 4:
		goto loc_826A8574;
	case 5:
		goto loc_826A7198;
	case 6:
		goto loc_826A78F4;
	case 7:
		goto loc_826A7238;
	case 8:
		goto loc_826A71F8;
	case 9:
		goto loc_826A7350;
	case 10:
		goto loc_826A7B8C;
	case 11:
		goto loc_826A7C68;
	case 12:
		goto loc_826A857C;
	case 13:
		goto loc_826A7830;
	case 14:
		goto loc_826A79C8;
	case 15:
		goto loc_826A72B8;
	case 16:
		goto loc_826A7A3C;
	case 17:
		goto loc_826A7A9C;
	case 18:
		goto loc_826A858C;
	case 19:
		goto loc_826A7CE8;
	case 20:
		goto loc_826A7DBC;
	case 21:
		goto loc_826A7E3C;
	case 22:
		goto loc_826A7D48;
	case 23:
		goto loc_826A7494;
	case 24:
		goto loc_826A74C4;
	case 25:
		goto loc_826A74D0;
	case 26:
		goto loc_826A74DC;
	case 27:
		goto loc_826A74E4;
	case 28:
		goto loc_826A74EC;
	case 29:
		goto loc_826A74F4;
	case 30:
		goto loc_826A74FC;
	case 31:
		goto loc_826A7504;
	case 32:
		goto loc_826A7520;
	case 33:
		goto loc_826A7520;
	case 34:
		goto loc_826A750C;
	case 35:
		goto loc_826A7468;
	case 36:
		goto loc_826A75E4;
	case 37:
		goto loc_826A75E4;
	case 38:
		goto loc_826A76F8;
	case 39:
		goto loc_826A76F8;
	case 40:
		goto loc_826A8594;
	case 41:
		goto loc_826A8280;
	case 42:
		goto loc_826A82C0;
	case 43:
		goto loc_826A82C0;
	case 44:
		goto loc_826A833C;
	case 45:
		goto loc_826A7EB4;
	case 46:
		goto loc_826A8434;
	case 47:
		goto loc_826A8444;
	case 48:
		goto loc_826A843C;
	case 49:
		goto loc_826A844C;
	case 50:
		goto loc_826A7FCC;
	case 51:
		goto loc_826A7FA0;
	case 52:
		goto loc_826A8370;
	case 53:
		goto loc_826A8380;
	case 54:
		goto loc_826A8378;
	case 55:
		goto loc_826A8388;
	case 56:
		goto loc_826A8530;
	case 57:
		goto loc_826A8550;
	case 58:
		goto loc_826A7230;
	case 59:
		goto loc_826A7E5C;
	case 60:
		goto loc_826A804C;
	case 61:
		goto loc_826A804C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_826A7170:
	// li r4,0
	ctx.r4.s64 = 0;
loc_826A7174:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a6be0
	sub_826A6BE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x826a748c
	if (!cr0.eq) goto loc_826A748C;
	// lwz r23,144(r31)
	r23.u64 = REX_LOAD_U32(r31.u32 + 144);
loc_826A7190:
	// mr r26,r25
	r26.u64 = r25.u64;
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A7198:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a71f0
	if (cr6.eq) goto loc_826A71F0;
	// addi r30,r31,412
	r30.s64 = r31.s64 + 412;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826a71cc
	if (!cr0.eq) goto loc_826A71CC;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// b 0x826a71d4
	goto loc_826A71D4;
loc_826A71CC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
loc_826A71D4:
	// stw r3,316(r31)
	REX_STORE_U32(r31.u32 + 316, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826a7488
	if (cr6.eq) goto loc_826A7488;
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// mr r26,r25
	r26.u64 = r25.u64;
	// stw r25,324(r31)
	REX_STORE_U32(r31.u32 + 324, r25.u32);
	// stw r11,428(r31)
	REX_STORE_U32(r31.u32 + 428, r11.u32);
loc_826A71F0:
	// stw r25,320(r31)
	REX_STORE_U32(r31.u32 + 320, r25.u32);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A71F8:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r6,324(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 324);
	// lwz r5,320(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 320);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r4,316(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 316);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r25,316(r31)
	REX_STORE_U32(r31.u32 + 316, r25.u32);
loc_826A7224:
	// addi r3,r31,412
	ctx.r3.s64 = r31.s64 + 412;
	// bl 0x826aa858
	sub_826AA858(ctx, base);
	// b 0x826a7190
	goto loc_826A7190;
loc_826A7230:
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x826a7174
	goto loc_826A7174;
loc_826A7238:
	// stb r25,477(r31)
	REX_STORE_U8(r31.u32 + 477, r25.u8);
	// stb r21,129(r27)
	REX_STORE_U8(r27.u32 + 129, r21.u8);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a729c
	if (cr6.eq) goto loc_826A729C;
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// addi r30,r31,412
	r30.s64 = r31.s64 + 412;
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// add r5,r11,r24
	ctx.r5.u64 = r11.u64 + r24.u64;
	// subf r6,r11,r10
	ctx.r6.u64 = ctx.r10.u64 - r11.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826a727c
	if (!cr0.eq) goto loc_826A727C;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// b 0x826a7284
	goto loc_826A7284;
loc_826A727C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
loc_826A7284:
	// stw r3,324(r31)
	REX_STORE_U32(r31.u32 + 324, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826a7488
	if (cr6.eq) goto loc_826A7488;
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// mr r26,r25
	r26.u64 = r25.u64;
	// stw r11,428(r31)
	REX_STORE_U32(r31.u32 + 428, r11.u32);
loc_826A729C:
	// addi r4,r20,-232
	ctx.r4.s64 = r20.s64 + -232;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r27,132
	ctx.r3.s64 = r27.s64 + 132;
	// bl 0x826aa3c8
	sub_826AA3C8(ctx, base);
	// stw r3,312(r31)
	REX_STORE_U32(r31.u32 + 312, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
loc_826A72B8:
	// lwz r11,56(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 56);
	// mr r6,r19
	ctx.r6.u64 = r19.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwz r5,332(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a8760
	if (cr0.eq) goto loc_826A8760;
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// addi r30,r27,80
	r30.s64 = r27.s64 + 80;
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// add r5,r11,r24
	ctx.r5.u64 = r11.u64 + r24.u64;
	// subf r6,r11,r10
	ctx.r6.u64 = ctx.r10.u64 - r11.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// bl 0x826aa028
	sub_826AA028(ctx, base);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// stw r3,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r3.u32);
loc_826A7338:
	// lwz r11,92(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 92);
	// stw r11,96(r27)
	REX_STORE_U32(r27.u32 + 96, r11.u32);
loc_826A7340:
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
loc_826A7344:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// b 0x826a7190
	goto loc_826A7190;
loc_826A7350:
	// lwz r4,316(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 316);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x826a7384
	if (cr6.eq) goto loc_826A7384;
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,324(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 324);
	// lwz r5,320(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 320);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r31,412
	ctx.r3.s64 = r31.s64 + 412;
	// bl 0x826aa858
	sub_826AA858(ctx, base);
	// mr r26,r25
	r26.u64 = r25.u64;
loc_826A7384:
	// lwz r11,320(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 320);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826a739c
	if (!cr6.eq) goto loc_826A739C;
	// lbz r11,477(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 477);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a744c
	if (cr0.eq) goto loc_826A744C;
loc_826A739C:
	// stb r21,129(r27)
	REX_STORE_U8(r27.u32 + 129, r21.u8);
	// lwz r11,480(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 480);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826a7448
	if (cr6.eq) goto loc_826A7448;
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7448
	if (cr6.eq) goto loc_826A7448;
	// addi r4,r20,-232
	ctx.r4.s64 = r20.s64 + -232;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r27,132
	ctx.r3.s64 = r27.s64 + 132;
	// bl 0x826aa3c8
	sub_826AA3C8(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// lbz r10,477(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 477);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x826a73e4
	if (cr0.eq) goto loc_826A73E4;
	// lwz r10,356(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 356);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
loc_826A73E4:
	// stb r25,131(r27)
	REX_STORE_U8(r27.u32 + 131, r25.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r7,20(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// lwz r5,16(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r10,112(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 112);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a8678
	if (cr0.eq) goto loc_826A8678;
	// lbz r11,131(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a7448
	if (cr0.eq) goto loc_826A7448;
	// lbz r11,130(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 130);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a7448
	if (!cr0.eq) goto loc_826A7448;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7448
	if (cr6.eq) goto loc_826A7448;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a80a4
	if (cr0.eq) goto loc_826A80A4;
loc_826A7448:
	// stb r25,477(r31)
	REX_STORE_U8(r31.u32 + 477, r25.u8);
loc_826A744C:
	// lwz r11,88(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x826a7190
	goto loc_826A7190;
loc_826A7468:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826aaf70
	sub_826AAF70(ctx, base);
	// stw r3,340(r31)
	REX_STORE_U32(r31.u32 + 340, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826a750c
	if (!cr0.eq) goto loc_826A750C;
loc_826A7488:
	// li r3,1
	ctx.r3.s64 = 1;
loc_826A748C:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f38
	return;
loc_826A7494:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a97f8
	sub_826A97F8(ctx, base);
	// stw r3,344(r31)
	REX_STORE_U32(r31.u32 + 344, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// stb r25,348(r31)
	REX_STORE_U8(r31.u32 + 348, r25.u8);
	// stw r25,328(r31)
	REX_STORE_U32(r31.u32 + 328, r25.u32);
	// stb r25,349(r31)
	REX_STORE_U8(r31.u32 + 349, r25.u8);
	// b 0x826a750c
	goto loc_826A750C;
loc_826A74C4:
	// addi r11,r20,-144
	r11.s64 = r20.s64 + -144;
	// stb r21,348(r31)
	REX_STORE_U8(r31.u32 + 348, r21.u8);
	// b 0x826a7508
	goto loc_826A7508;
loc_826A74D0:
	// addi r11,r20,-132
	r11.s64 = r20.s64 + -132;
	// stb r21,349(r31)
	REX_STORE_U8(r31.u32 + 349, r21.u8);
	// b 0x826a7508
	goto loc_826A7508;
loc_826A74DC:
	// addi r11,r20,-124
	r11.s64 = r20.s64 + -124;
	// b 0x826a7508
	goto loc_826A7508;
loc_826A74E4:
	// addi r11,r20,-112
	r11.s64 = r20.s64 + -112;
	// b 0x826a7508
	goto loc_826A7508;
loc_826A74EC:
	// addi r11,r20,-96
	r11.s64 = r20.s64 + -96;
	// b 0x826a7508
	goto loc_826A7508;
loc_826A74F4:
	// addi r11,r20,-80
	r11.s64 = r20.s64 + -80;
	// b 0x826a7508
	goto loc_826A7508;
loc_826A74FC:
	// addi r11,r20,-60
	r11.s64 = r20.s64 + -60;
	// b 0x826a7508
	goto loc_826A7508;
loc_826A7504:
	// addi r11,r20,-44
	r11.s64 = r20.s64 + -44;
loc_826A7508:
	// stw r11,328(r31)
	REX_STORE_U32(r31.u32 + 328, r11.u32);
loc_826A750C:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// b 0x826a7344
	goto loc_826A7344;
loc_826A7520:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lwz r11,328(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a754c
	if (cr6.eq) goto loc_826A754C;
	// addi r29,r20,-4
	r29.s64 = r20.s64 + -4;
	// b 0x826a755c
	goto loc_826A755C;
loc_826A754C:
	// cmpwi cr6,r28,32
	cr6.compare<int32_t>(r28.s32, 32, xer);
	// addi r29,r20,-24
	r29.s64 = r20.s64 + -24;
	// beq cr6,0x826a755c
	if (cr6.eq) goto loc_826A755C;
	// mr r29,r20
	r29.u64 = r20.u64;
loc_826A755C:
	// lhz r11,0(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 0);
	// addi r30,r31,412
	r30.s64 = r31.s64 + 412;
	// b 0x826a75a4
	goto loc_826A75A4;
loc_826A7568:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x826a7588
	if (!cr6.eq) goto loc_826A7588;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaaa8
	sub_826AAAA8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
loc_826A7588:
	// lhz r11,0(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 0);
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// sth r11,0(r10)
	REX_STORE_U16(ctx.r10.u32 + 0, r11.u16);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// stw r11,12(r30)
	REX_STORE_U32(r30.u32 + 12, r11.u32);
	// lhzu r11,2(r29)
	ea = 2 + r29.u32;
	r11.u64 = REX_LOAD_U16(ea);
	r29.u32 = ea;
loc_826A75A4:
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a7568
	if (!cr0.eq) goto loc_826A7568;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7488
	if (cr6.eq) goto loc_826A7488;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// lwz r11,428(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 428);
	// mr r26,r25
	r26.u64 = r25.u64;
	// stw r11,328(r31)
	REX_STORE_U32(r31.u32 + 328, r11.u32);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A75E4:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// lbz r6,349(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 349);
	// li r7,0
	ctx.r7.s64 = 0;
	// lbz r5,348(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 348);
	// lwz r4,344(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 344);
	// lwz r3,340(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 340);
	// bl 0x826a95b8
	sub_826A95B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lwz r11,328(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// cmplwi cr6,r10,40
	cr6.compare<uint32_t>(ctx.r10.u32, 40, xer);
	// beq cr6,0x826a764c
	if (cr6.eq) goto loc_826A764C;
	// cmplwi cr6,r10,78
	cr6.compare<uint32_t>(ctx.r10.u32, 78, xer);
	// bne cr6,0x826a76bc
	if (!cr6.eq) goto loc_826A76BC;
	// lhz r11,2(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 2);
	// cmplwi cr6,r11,79
	cr6.compare<uint32_t>(r11.u32, 79, xer);
	// bne cr6,0x826a76bc
	if (!cr6.eq) goto loc_826A76BC;
loc_826A764C:
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// lwz r10,420(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 420);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x826a766c
	if (!cr6.eq) goto loc_826A766C;
	// addi r3,r31,412
	ctx.r3.s64 = r31.s64 + 412;
	// bl 0x826aaaa8
	sub_826AAAA8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
loc_826A766C:
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// sth r17,0(r11)
	REX_STORE_U16(r11.u32 + 0, r17.u16);
	// lwz r10,420(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 420);
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// stw r11,424(r31)
	REX_STORE_U32(r31.u32 + 424, r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x826a769c
	if (!cr6.eq) goto loc_826A769C;
	// addi r3,r31,412
	ctx.r3.s64 = r31.s64 + 412;
	// bl 0x826aaaa8
	sub_826AAAA8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
loc_826A769C:
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// sth r25,0(r11)
	REX_STORE_U16(r11.u32 + 0, r25.u16);
	// lwz r10,428(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 428);
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// stw r10,328(r31)
	REX_STORE_U32(r31.u32 + 328, ctx.r10.u32);
	// stw r11,424(r31)
	REX_STORE_U32(r31.u32 + 424, r11.u32);
	// stw r11,428(r31)
	REX_STORE_U32(r31.u32 + 428, r11.u32);
loc_826A76BC:
	// stw r24,0(r22)
	REX_STORE_U32(r22.u32 + 0, r24.u32);
	// addi r11,r28,-36
	r11.s64 = r28.s64 + -36;
	// li r7,0
	ctx.r7.s64 = 0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r8,r11,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r9,340(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 340);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r4,0(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
loc_826A76E0:
	// lwz r10,344(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 344);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r6,328(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 328);
	// lwz r5,0(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x826a7224
	goto loc_826A7224;
loc_826A76F8:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// addi r8,r27,80
	ctx.r8.s64 = r27.s64 + 80;
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// add r6,r11,r24
	ctx.r6.u64 = r11.u64 + r24.u64;
	// lbz r5,348(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 348);
	// subf r7,r11,r10
	ctx.r7.u64 = ctx.r10.u64 - r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a8930
	sub_826A8930(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x826a748c
	if (!cr0.eq) goto loc_826A748C;
	// lwz r11,92(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 92);
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// lwz r30,96(r27)
	r30.u64 = REX_LOAD_U32(r27.u32 + 96);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// stw r11,96(r27)
	REX_STORE_U32(r27.u32 + 96, r11.u32);
	// lbz r5,348(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 348);
	// lwz r3,340(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 340);
	// lwz r4,344(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 344);
	// bl 0x826a95b8
	sub_826A95B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lwz r11,328(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 328);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// cmplwi cr6,r10,40
	cr6.compare<uint32_t>(ctx.r10.u32, 40, xer);
	// beq cr6,0x826a7798
	if (cr6.eq) goto loc_826A7798;
	// cmplwi cr6,r10,78
	cr6.compare<uint32_t>(ctx.r10.u32, 78, xer);
	// bne cr6,0x826a7808
	if (!cr6.eq) goto loc_826A7808;
	// lhz r11,2(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 2);
	// cmplwi cr6,r11,79
	cr6.compare<uint32_t>(r11.u32, 79, xer);
	// bne cr6,0x826a7808
	if (!cr6.eq) goto loc_826A7808;
loc_826A7798:
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// lwz r10,420(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 420);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x826a77b8
	if (!cr6.eq) goto loc_826A77B8;
	// addi r3,r31,412
	ctx.r3.s64 = r31.s64 + 412;
	// bl 0x826aaaa8
	sub_826AAAA8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
loc_826A77B8:
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// sth r17,0(r11)
	REX_STORE_U16(r11.u32 + 0, r17.u16);
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// lwz r10,420(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 420);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// stw r11,424(r31)
	REX_STORE_U32(r31.u32 + 424, r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x826a77e8
	if (!cr6.eq) goto loc_826A77E8;
	// addi r3,r31,412
	ctx.r3.s64 = r31.s64 + 412;
	// bl 0x826aaaa8
	sub_826AAAA8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
loc_826A77E8:
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// sth r25,0(r11)
	REX_STORE_U16(r11.u32 + 0, r25.u16);
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// lwz r10,428(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 428);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// stw r11,424(r31)
	REX_STORE_U32(r31.u32 + 424, r11.u32);
	// stw r11,428(r31)
	REX_STORE_U32(r31.u32 + 428, r11.u32);
	// stw r10,328(r31)
	REX_STORE_U32(r31.u32 + 328, ctx.r10.u32);
loc_826A7808:
	// stw r24,0(r22)
	REX_STORE_U32(r22.u32 + 0, r24.u32);
	// addi r11,r28,-38
	r11.s64 = r28.s64 + -38;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r8,r11,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// lwz r11,340(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 340);
	// lwz r9,132(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// b 0x826a76e0
	goto loc_826A76E0;
loc_826A7830:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r5,r11,r24
	ctx.r5.u64 = r11.u64 + r24.u64;
	// subf r6,r11,r10
	ctx.r6.u64 = ctx.r10.u64 - r11.u64;
	// bl 0x826a8e90
	sub_826A8E90(ctx, base);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a78dc
	if (cr6.eq) goto loc_826A78DC;
	// lwz r10,120(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 120);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r9,312(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 312);
	// lwz r11,120(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 120);
	// lwz r10,116(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 116);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// stw r11,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, r11.u32);
	// lwz r11,116(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 116);
	// stw r11,120(r27)
	REX_STORE_U32(r27.u32 + 120, r11.u32);
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a78e4
	if (cr6.eq) goto loc_826A78E4;
	// stw r24,0(r22)
	REX_STORE_U32(r22.u32 + 0, r24.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r8,356(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 356);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// lwz r5,136(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 136);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// lbz r5,29(r11)
	ctx.r5.u64 = REX_LOAD_U8(r11.u32 + 29);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 8);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r25
	r26.u64 = r25.u64;
	// b 0x826a78e4
	goto loc_826A78E4;
loc_826A78DC:
	// lwz r11,120(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 120);
	// stw r11,116(r27)
	REX_STORE_U32(r27.u32 + 116, r11.u32);
loc_826A78E4:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A78F4:
	// stb r25,477(r31)
	REX_STORE_U8(r31.u32 + 477, r25.u8);
	// stb r21,129(r27)
	REX_STORE_U8(r27.u32 + 129, r21.u8);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a795c
	if (cr6.eq) goto loc_826A795C;
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// addi r30,r31,412
	r30.s64 = r31.s64 + 412;
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// add r5,r11,r24
	ctx.r5.u64 = r11.u64 + r24.u64;
	// subf r6,r11,r10
	ctx.r6.u64 = ctx.r10.u64 - r11.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826a7938
	if (!cr0.eq) goto loc_826A7938;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// b 0x826a7940
	goto loc_826A7940;
loc_826A7938:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
loc_826A7940:
	// stw r3,320(r31)
	REX_STORE_U32(r31.u32 + 320, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826a7488
	if (cr6.eq) goto loc_826A7488;
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// mr r26,r25
	r26.u64 = r25.u64;
	// stw r11,428(r31)
	REX_STORE_U32(r31.u32 + 428, r11.u32);
	// b 0x826a7964
	goto loc_826A7964;
loc_826A795C:
	// addi r11,r20,-232
	r11.s64 = r20.s64 + -232;
	// stw r11,320(r31)
	REX_STORE_U32(r31.u32 + 320, r11.u32);
loc_826A7964:
	// lbz r11,130(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 130);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a799c
	if (!cr0.eq) goto loc_826A799C;
	// lwz r11,480(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 480);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x826a799c
	if (!cr6.eq) goto loc_826A799C;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a799c
	if (cr6.eq) goto loc_826A799C;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a80a4
	if (cr0.eq) goto loc_826A80A4;
loc_826A799C:
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826a79c8
	if (!cr6.eq) goto loc_826A79C8;
	// addi r4,r20,-232
	ctx.r4.s64 = r20.s64 + -232;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r27,132
	ctx.r3.s64 = r27.s64 + 132;
	// bl 0x826aa3c8
	sub_826AA3C8(ctx, base);
	// stw r3,312(r31)
	REX_STORE_U32(r31.u32 + 312, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// stw r25,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r25.u32);
loc_826A79C8:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// addi r30,r27,80
	r30.s64 = r27.s64 + 80;
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// add r5,r11,r24
	ctx.r5.u64 = r11.u64 + r24.u64;
	// subf r6,r11,r10
	ctx.r6.u64 = ctx.r10.u64 - r11.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826a7a10
	if (!cr0.eq) goto loc_826A7A10;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// b 0x826a7a18
	goto loc_826A7A18;
loc_826A7A10:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
loc_826A7A18:
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// stw r3,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r3.u32);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x826a7488
	if (cr6.eq) goto loc_826A7488;
	// lwz r10,356(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 356);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// b 0x826a7338
	goto loc_826A7338;
loc_826A7A3C:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// stw r24,0(r22)
	REX_STORE_U32(r22.u32 + 0, r24.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 136);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lbz r5,29(r11)
	ctx.r5.u64 = REX_LOAD_U8(r11.u32 + 29);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x826a7190
	goto loc_826A7190;
loc_826A7A9C:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// addi r30,r27,80
	r30.s64 = r27.s64 + 80;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826a7adc
	if (!cr0.eq) goto loc_826A7ADC;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// b 0x826a7ae4
	goto loc_826A7AE4;
loc_826A7ADC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
loc_826A7AE4:
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// stw r3,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r3.u32);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7488
	if (cr6.eq) goto loc_826A7488;
	// lwz r11,92(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 92);
	// stw r11,96(r27)
	REX_STORE_U32(r27.u32 + 96, r11.u32);
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7b40
	if (cr6.eq) goto loc_826A7B40;
	// stw r24,0(r22)
	REX_STORE_U32(r22.u32 + 0, r24.u32);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r8,24(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r7,20(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r5,16(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x826a7190
	goto loc_826A7190;
loc_826A7B40:
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// stw r24,0(r22)
	REX_STORE_U32(r22.u32 + 0, r24.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// lwz r9,136(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 136);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r30,24(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r8,16(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x826a7190
	goto loc_826A7190;
loc_826A7B8C:
	// lwz r11,48(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 48);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r5,332(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a7bb4
	if (cr0.eq) goto loc_826A7BB4;
loc_826A7BAC:
	// stw r25,312(r31)
	REX_STORE_U32(r31.u32 + 312, r25.u32);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A7BB4:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a7c5c
	if (cr0.eq) goto loc_826A7C5C;
	// addi r30,r27,80
	r30.s64 = r27.s64 + 80;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x826aa3c8
	sub_826AA3C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,312(r31)
	REX_STORE_U32(r31.u32 + 312, ctx.r3.u32);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bne cr6,0x826a7c5c
	if (!cr6.eq) goto loc_826A7C5C;
	// lwz r11,92(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 92);
	// stw r11,96(r27)
	REX_STORE_U32(r27.u32 + 96, r11.u32);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// stw r25,20(r11)
	REX_STORE_U32(r11.u32 + 20, r25.u32);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// stb r25,29(r11)
	REX_STORE_U8(r11.u32 + 29, r25.u8);
loc_826A7C30:
	// lwz r11,472(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 472);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826a7c4c
	if (!cr6.eq) goto loc_826A7C4C;
	// lwz r11,300(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r11,r21
	r11.u64 = r21.u64;
	// beq cr6,0x826a7c50
	if (cr6.eq) goto loc_826A7C50;
loc_826A7C4C:
	// mr r11,r25
	r11.u64 = r25.u64;
loc_826A7C50:
	// lwz r10,312(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 312);
	// stb r11,30(r10)
	REX_STORE_U8(ctx.r10.u32 + 30, r11.u8);
	// b 0x826a7340
	goto loc_826A7340;
loc_826A7C5C:
	// lwz r11,96(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 96);
	// stw r11,92(r27)
	REX_STORE_U32(r27.u32 + 92, r11.u32);
	// b 0x826a7bac
	goto loc_826A7BAC;
loc_826A7C68:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a7c5c
	if (cr0.eq) goto loc_826A7C5C;
	// addi r30,r27,80
	r30.s64 = r27.s64 + 80;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r27,132
	ctx.r3.s64 = r27.s64 + 132;
	// bl 0x826aa3c8
	sub_826AA3C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,312(r31)
	REX_STORE_U32(r31.u32 + 312, ctx.r3.u32);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bne cr6,0x826a7c5c
	if (!cr6.eq) goto loc_826A7C5C;
	// lwz r11,92(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 92);
	// stw r11,96(r27)
	REX_STORE_U32(r27.u32 + 96, r11.u32);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// stw r25,20(r11)
	REX_STORE_U32(r11.u32 + 20, r25.u32);
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// stb r21,29(r11)
	REX_STORE_U8(r11.u32 + 29, r21.u8);
	// b 0x826a7c30
	goto loc_826A7C30;
loc_826A7CE8:
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r25,336(r31)
	REX_STORE_U32(r31.u32 + 336, r25.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r25,332(r31)
	REX_STORE_U32(r31.u32 + 332, r25.u32);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// addi r30,r31,412
	r30.s64 = r31.s64 + 412;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826a7d24
	if (!cr0.eq) goto loc_826A7D24;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// b 0x826a7d2c
	goto loc_826A7D2C;
loc_826A7D24:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
loc_826A7D2C:
	// stw r3,332(r31)
	REX_STORE_U32(r31.u32 + 332, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826a7488
	if (cr6.eq) goto loc_826A7488;
loc_826A7D38:
	// lwz r11,424(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 424);
	// mr r26,r25
	r26.u64 = r25.u64;
	// stw r11,428(r31)
	REX_STORE_U32(r31.u32 + 428, r11.u32);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A7D48:
	// lwz r11,56(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 56);
	// mr r6,r19
	ctx.r6.u64 = r19.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwz r5,332(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a8760
	if (cr0.eq) goto loc_826A8760;
	// lwz r11,332(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// addi r30,r31,412
	r30.s64 = r31.s64 + 412;
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// add r5,r11,r24
	ctx.r5.u64 = r11.u64 + r24.u64;
	// subf r6,r11,r10
	ctx.r6.u64 = ctx.r10.u64 - r11.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// bl 0x826aa028
	sub_826AA028(ctx, base);
	// stw r3,336(r31)
	REX_STORE_U32(r31.u32 + 336, ctx.r3.u32);
	// b 0x826a7d38
	goto loc_826A7D38;
loc_826A7DBC:
	// lwz r11,332(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7e30
	if (cr6.eq) goto loc_826A7E30;
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7e30
	if (cr6.eq) goto loc_826A7E30;
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// addi r30,r31,412
	r30.s64 = r31.s64 + 412;
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// add r5,r11,r24
	ctx.r5.u64 = r11.u64 + r24.u64;
	// subf r6,r11,r10
	ctx.r6.u64 = ctx.r10.u64 - r11.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// mr. r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
loc_826A7E0C:
	// stw r24,0(r22)
	REX_STORE_U32(r22.u32 + 0, r24.u32);
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r7,336(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 336);
	// lwz r5,356(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 356);
	// lwz r4,332(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 332);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r25
	r26.u64 = r25.u64;
loc_826A7E30:
	// addi r3,r31,412
	ctx.r3.s64 = r31.s64 + 412;
	// bl 0x826aa858
	sub_826AA858(ctx, base);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A7E3C:
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7e30
	if (cr6.eq) goto loc_826A7E30;
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7e30
	if (cr6.eq) goto loc_826A7E30;
	// li r6,0
	ctx.r6.s64 = 0;
	// b 0x826a7e0c
	goto loc_826A7E0C;
loc_826A7E5C:
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7e7c
	if (cr6.eq) goto loc_826A7E7C;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a94d8
	sub_826A94D8(ctx, base);
loc_826A7E7C:
	// mr r7,r16
	ctx.r7.u64 = r16.u64;
	// mr r6,r18
	ctx.r6.u64 = r18.u64;
	// addi r5,r1,332
	ctx.r5.s64 = ctx.r1.s64 + 332;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r26,r25
	r26.u64 = r25.u64;
	// bl 0x826a69f0
	sub_826A69F0(ctx, base);
	// lwz r11,332(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826a85a4
	if (!cr6.eq) goto loc_826A85A4;
	// lis r11,-32150
	r11.s64 = -2106982400;
	// addi r11,r11,27024
	r11.s64 = r11.s64 + 27024;
	// stw r11,280(r31)
	REX_STORE_U32(r31.u32 + 280, r11.u32);
	// b 0x826a748c
	goto loc_826A748C;
loc_826A7EB4:
	// lwz r11,464(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 464);
	// lwz r10,260(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 260);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x826a7f44
	if (cr6.lt) goto loc_826A7F44;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a7f20
	if (cr6.eq) goto loc_826A7F20;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r3,460(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 460);
	// stw r4,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r4.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// stw r3,460(r31)
	REX_STORE_U32(r31.u32 + 460, ctx.r3.u32);
	// lwz r3,184(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 184);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826a7f44
	if (cr6.eq) goto loc_826A7F44;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r10,464(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 464);
	// rlwinm r4,r10,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// stw r3,184(r27)
	REX_STORE_U32(r27.u32 + 184, ctx.r3.u32);
	// b 0x826a7f44
	goto loc_826A7F44;
loc_826A7F20:
	// li r11,32
	r11.s64 = 32;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r3,32
	ctx.r3.s64 = 32;
	// stw r11,464(r31)
	REX_STORE_U32(r31.u32 + 464, r11.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,460(r31)
	REX_STORE_U32(r31.u32 + 460, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
loc_826A7F44:
	// lwz r11,460(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 460);
	// lwz r10,260(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 260);
	// stbx r25,r11,r10
	REX_STORE_U8(r11.u32 + ctx.r10.u32, r25.u8);
	// lbz r11,160(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826aace0
	sub_826AACE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x826a7488
	if (cr0.lt) goto loc_826A7488;
	// lwz r11,180(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 180);
	// mulli r10,r3,28
	ctx.r10.s64 = static_cast<int64_t>(ctx.r3.u64 * static_cast<uint64_t>(28));
	// lwz r9,184(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 184);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r8,6
	ctx.r8.s64 = 6;
	// stwx r3,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r3.u32);
	// lwz r11,180(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 180);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r9,164(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 164);
	// stw r11,180(r27)
	REX_STORE_U32(r27.u32 + 180, r11.u32);
	// stwx r8,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
loc_826A7F98:
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// b 0x826a7344
	goto loc_826A7344;
loc_826A7FA0:
	// lwz r10,460(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 460);
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lbzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cmplwi cr6,r9,124
	cr6.compare<uint32_t>(ctx.r9.u32, 124, xer);
	// beq cr6,0x826a8760
	if (cr6.eq) goto loc_826A8760;
	// li r9,44
	ctx.r9.s64 = 44;
	// stbx r9,r10,r11
	REX_STORE_U8(ctx.r10.u32 + r11.u32, ctx.r9.u8);
	// lbz r11,160(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// b 0x826a7f98
	goto loc_826A7F98;
loc_826A7FCC:
	// lwz r11,460(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 460);
	// lwz r10,260(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,44
	cr6.compare<int32_t>(r11.s32, 44, xer);
	// beq cr6,0x826a8760
	if (cr6.eq) goto loc_826A8760;
	// lbz r10,160(r27)
	ctx.r10.u64 = REX_LOAD_U8(r27.u32 + 160);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x826a8038
	if (cr0.eq) goto loc_826A8038;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x826a8038
	if (!cr6.eq) goto loc_826A8038;
	// lwz r11,180(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 180);
	// lwz r10,184(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 184);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,164(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 164);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r10,-4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// mulli r10,r10,28
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(28));
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// beq cr6,0x826a8038
	if (cr6.eq) goto loc_826A8038;
	// li r9,5
	ctx.r9.s64 = 5;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// addic r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r26,r11,r26
	r26.u64 = r11.u64 & r26.u64;
loc_826A8038:
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// li r10,124
	ctx.r10.s64 = 124;
	// lwz r9,460(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 460);
	// stbx r10,r11,r9
	REX_STORE_U8(r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A804C:
	// lwz r11,272(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 272);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826a8060
	if (cr6.eq) goto loc_826A8060;
	// cmpwi cr6,r28,59
	cr6.compare<int32_t>(r28.s32, 59, xer);
	// beq cr6,0x826a8768
	if (cr6.eq) goto loc_826A8768;
loc_826A8060:
	// stb r21,129(r27)
	REX_STORE_U8(r27.u32 + 129, r21.u8);
	// lwz r11,480(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 480);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x826a80ac
	if (!cr6.eq) goto loc_826A80AC;
	// lbz r11,130(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 130);
	// stb r11,128(r27)
	REX_STORE_U8(r27.u32 + 128, r11.u8);
loc_826A8078:
	// lbz r11,130(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 130);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a85a4
	if (!cr0.eq) goto loc_826A85A4;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x826a85a4
	if (!cr0.eq) goto loc_826A85A4;
loc_826A80A4:
	// li r3,22
	ctx.r3.s64 = 22;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A80AC:
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// addi r30,r27,80
	r30.s64 = r27.s64 + 80;
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// add r5,r11,r24
	ctx.r5.u64 = r11.u64 + r24.u64;
	// subf r6,r11,r10
	ctx.r6.u64 = ctx.r10.u64 - r11.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r27,132
	ctx.r3.s64 = r27.s64 + 132;
	// bl 0x826aa3c8
	sub_826AA3C8(ctx, base);
	// lwz r11,96(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 96);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r11,92(r27)
	REX_STORE_U32(r27.u32 + 92, r11.u32);
	// lwz r11,272(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 272);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826a81e8
	if (cr6.eq) goto loc_826A81E8;
	// lbz r11,130(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 130);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a8120
	if (cr0.eq) goto loc_826A8120;
	// lwz r11,300(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 300);
	// b 0x826a8124
	goto loc_826A8124;
loc_826A8120:
	// lbz r11,129(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 129);
loc_826A8124:
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826a81e8
	if (cr6.eq) goto loc_826A81E8;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x826a8778
	if (cr6.eq) goto loc_826A8778;
	// lbz r11,30(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 30);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a8780
	if (cr0.eq) goto loc_826A8780;
loc_826A8148:
	// lbz r11,28(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 28);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a8788
	if (!cr0.eq) goto loc_826A8788;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a8224
	if (cr6.eq) goto loc_826A8224;
	// stb r21,28(r30)
	REX_STORE_U8(r30.u32 + 28, r21.u8);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r25,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r25.u32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// stw r30,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r30.u32);
	// stw r25,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r25.u32);
	// lwz r10,300(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 300);
	// stw r11,300(r31)
	REX_STORE_U32(r31.u32 + 300, r11.u32);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// lwz r29,4(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r9,228(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 228);
	// add r28,r11,r29
	r28.u64 = r11.u64 + r29.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r4,228(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 228);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a7068
	sub_826A7068(ctx, base);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// stb r25,28(r30)
	REX_STORE_U8(r30.u32 + 28, r25.u8);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r11,300(r31)
	REX_STORE_U32(r31.u32 + 300, r11.u32);
	// bne 0x826a748c
	if (!cr0.eq) goto loc_826A748C;
	// b 0x826a7190
	goto loc_826A7190;
loc_826A81E8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x826a8148
	if (!cr6.eq) goto loc_826A8148;
	// lbz r11,130(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 130);
	// cmpwi cr6,r28,60
	cr6.compare<int32_t>(r28.s32, 60, xer);
	// stb r11,128(r27)
	REX_STORE_U8(r27.u32 + 128, r11.u8);
	// bne cr6,0x826a85a4
	if (!cr6.eq) goto loc_826A85A4;
	// lwz r11,120(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x826a7190
	goto loc_826A7190;
loc_826A8224:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a8274
	if (cr6.eq) goto loc_826A8274;
	// stb r25,131(r27)
	REX_STORE_U8(r27.u32 + 131, r25.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r21,28(r30)
	REX_STORE_U8(r30.u32 + 28, r21.u8);
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// lwz r5,16(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r6,12(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 12);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stb r25,28(r30)
	REX_STORE_U8(r30.u32 + 28, r25.u8);
	// beq 0x826a8678
	if (cr0.eq) goto loc_826A8678;
	// lbz r11,131(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 131);
	// mr r26,r25
	r26.u64 = r25.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a8078
	if (!cr0.eq) goto loc_826A8078;
loc_826A8274:
	// lbz r11,130(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 130);
	// stb r11,128(r27)
	REX_STORE_U8(r27.u32 + 128, r11.u8);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A8280:
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85a4
	if (cr6.eq) goto loc_826A85A4;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826aaf70
	sub_826AAF70(ctx, base);
	// stw r3,340(r31)
	REX_STORE_U32(r31.u32 + 340, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// stw r25,180(r27)
	REX_STORE_U32(r27.u32 + 180, r25.u32);
	// mr r26,r25
	r26.u64 = r25.u64;
	// stw r25,176(r27)
	REX_STORE_U32(r27.u32 + 176, r25.u32);
	// stb r21,160(r27)
	REX_STORE_U8(r27.u32 + 160, r21.u8);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A82C0:
	// lbz r11,160(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a8334
	if (cr6.eq) goto loc_826A8334;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r3,20
	ctx.r3.s64 = 20;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// addi r11,r28,-41
	r11.s64 = r28.s64 + -41;
	// stw r25,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r25.u32);
	// stw r25,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, r25.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// stw r25,12(r5)
	REX_STORE_U32(ctx.r5.u32 + 12, r25.u32);
	// stw r25,16(r5)
	REX_STORE_U32(ctx.r5.u32 + 16, r25.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// stw r24,0(r22)
	REX_STORE_U32(r22.u32 + 0, r24.u32);
	// lwz r11,340(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 340);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,128(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 128);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r25
	r26.u64 = r25.u64;
loc_826A8334:
	// stb r25,160(r27)
	REX_STORE_U8(r27.u32 + 160, r25.u8);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A833C:
	// lbz r11,160(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r10,180(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 180);
	// li r9,3
	ctx.r9.s64 = 3;
	// lwz r11,184(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 184);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,164(r27)
	ctx.r8.u64 = REX_LOAD_U32(r27.u32 + 164);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,-4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -4);
	// mulli r11,r11,28
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(28));
	// stwx r9,r11,r8
	REX_STORE_U32(r11.u32 + ctx.r8.u32, ctx.r9.u32);
	// b 0x826a7f98
	goto loc_826A7F98;
loc_826A8370:
	// mr r29,r25
	r29.u64 = r25.u64;
	// b 0x826a838c
	goto loc_826A838C;
loc_826A8378:
	// mr r29,r21
	r29.u64 = r21.u64;
	// b 0x826a838c
	goto loc_826A838C;
loc_826A8380:
	// li r29,2
	r29.s64 = 2;
	// b 0x826a838c
	goto loc_826A838C;
loc_826A8388:
	// li r29,3
	r29.s64 = 3;
loc_826A838C:
	// lbz r11,160(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x826a83a8
	if (!cr6.eq) goto loc_826A83A8;
	// lwz r28,332(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// b 0x826a83b4
	goto loc_826A83B4;
loc_826A83A8:
	// lwz r11,68(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 68);
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// subf r28,r11,r10
	r28.u64 = ctx.r10.u64 - r11.u64;
loc_826A83B4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826aace0
	sub_826AACE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x826a7488
	if (cr0.lt) goto loc_826A7488;
	// lwz r11,164(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 164);
	// mulli r30,r3,28
	r30.s64 = static_cast<int64_t>(ctx.r3.u64 * static_cast<uint64_t>(28));
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// stwx r10,r30,r11
	REX_STORE_U32(r30.u32 + r11.u32, ctx.r10.u32);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,164(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 164);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// stw r29,4(r11)
	REX_STORE_U32(r11.u32 + 4, r29.u32);
	// bl 0x826aaf70
	sub_826AAF70(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// lwz r9,164(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 164);
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// add r8,r30,r9
	ctx.r8.u64 = r30.u64 + ctx.r9.u64;
	// addi r9,r11,-2
	ctx.r9.s64 = r11.s64 + -2;
	// stw r11,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r11.u32);
loc_826A8414:
	// lhzu r11,2(r9)
	ea = 2 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U16(ea);
	ctx.r9.u32 = ea;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a8414
	if (!cr0.eq) goto loc_826A8414;
	// lwz r11,168(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 168);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,168(r27)
	REX_STORE_U32(r27.u32 + 168, r11.u32);
	// b 0x826a7f98
	goto loc_826A7F98;
loc_826A8434:
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// b 0x826a8450
	goto loc_826A8450;
loc_826A843C:
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// b 0x826a8450
	goto loc_826A8450;
loc_826A8444:
	// li r9,2
	ctx.r9.s64 = 2;
	// b 0x826a8450
	goto loc_826A8450;
loc_826A844C:
	// li r9,3
	ctx.r9.s64 = 3;
loc_826A8450:
	// lbz r11,160(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 160);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// lwz r11,180(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 180);
	// lwz r8,128(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 128);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lwz r7,184(r27)
	ctx.r7.u64 = REX_LOAD_U32(r27.u32 + 184);
	// lwz r10,164(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 164);
	// addic r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// stw r11,180(r27)
	REX_STORE_U32(r27.u32 + 180, r11.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r26,r8,r26
	r26.u64 = ctx.r8.u64 & r26.u64;
	// lwzx r11,r11,r7
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	// mulli r11,r11,28
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(28));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r11,180(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 180);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x826a85a4
	if (!cr6.eq) goto loc_826A85A4;
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x826a8524
	if (!cr0.eq) goto loc_826A8524;
	// lwz r30,352(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 352);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r9,176(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 176);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwz r11,168(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 168);
	// mulli r10,r9,10
	ctx.r10.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(10));
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// lwz r11,176(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 176);
	// addi r10,r8,20
	ctx.r10.s64 = ctx.r8.s64 + 20;
	// addi r7,r1,104
	ctx.r7.s64 = ctx.r1.s64 + 104;
	// mulli r11,r11,20
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(20));
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// addi r6,r1,100
	ctx.r6.s64 = ctx.r1.s64 + 100;
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826aae20
	sub_826AAE20(ctx, base);
	// stw r24,0(r22)
	REX_STORE_U32(r22.u32 + 0, r24.u32);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// lwz r10,340(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 340);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_826A8524:
	// stb r25,160(r27)
	REX_STORE_U8(r27.u32 + 160, r25.u8);
	// stw r25,168(r27)
	REX_STORE_U32(r27.u32 + 168, r25.u32);
	// b 0x826a85a4
	goto loc_826A85A4;
loc_826A8530:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a9240
	sub_826A9240(ctx, base);
loc_826A8544:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// b 0x826a7190
	goto loc_826A7190;
loc_826A8550:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a93c0
	sub_826A93C0(ctx, base);
	// b 0x826a8544
	goto loc_826A8544;
loc_826A8568:
	// cmpwi cr6,r30,14
	cr6.compare<int32_t>(r30.s32, 14, xer);
	// bne cr6,0x826a85a4
	if (!cr6.eq) goto loc_826A85A4;
	// b 0x826a7190
	goto loc_826A7190;
loc_826A8574:
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// b 0x826a7344
	goto loc_826A7344;
loc_826A857C:
	// lbz r11,128(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 128);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a85a4
	if (cr0.eq) goto loc_826A85A4;
	// b 0x826a7340
	goto loc_826A7340;
loc_826A858C:
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// b 0x826a7344
	goto loc_826A7344;
loc_826A8594:
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// addic r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r26,r11,r26
	r26.u64 = r11.u64 & r26.u64;
loc_826A85A4:
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826a85cc
	if (cr0.eq) goto loc_826A85CC;
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a85cc
	if (cr6.eq) goto loc_826A85CC;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r6,332(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a94d8
	sub_826A94D8(ctx, base);
loc_826A85CC:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r6,r1,332
	ctx.r6.s64 = ctx.r1.s64 + 332;
	// lwz r4,332(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x826a70c8
	goto loc_826A70C8;
loc_826A85F4:
	// stw r24,0(r16)
	REX_STORE_U32(r16.u32 + 0, r24.u32);
loc_826A85F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8600:
	// lwz r11,332(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r11,0(r19)
	REX_STORE_U32(r19.u32 + 0, r11.u32);
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8610:
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8618:
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8620:
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// bne cr6,0x826a85f8
	if (!cr6.eq) goto loc_826A85F8;
	// lbz r11,476(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 476);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a8670
	if (cr0.eq) goto loc_826A8670;
	// lwz r11,256(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 256);
	// addi r3,r31,256
	ctx.r3.s64 = r31.s64 + 256;
	// mr r7,r23
	ctx.r7.u64 = r23.u64;
	// mr r6,r18
	ctx.r6.u64 = r18.u64;
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// li r4,-4
	ctx.r4.s64 = -4;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// li r10,2
	ctx.r10.s64 = 2;
	// addic r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = r11.u64 & ctx.r10.u64;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8670:
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8678:
	// li r3,21
	ctx.r3.s64 = 21;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8680:
	// lbz r11,477(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 477);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a872c
	if (cr0.eq) goto loc_826A872C;
	// stb r21,129(r27)
	REX_STORE_U8(r27.u32 + 129, r21.u8);
	// lwz r11,480(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 480);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826a872c
	if (cr6.eq) goto loc_826A872C;
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a872c
	if (cr6.eq) goto loc_826A872C;
	// addi r4,r20,-232
	ctx.r4.s64 = r20.s64 + -232;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r27,132
	ctx.r3.s64 = r27.s64 + 132;
	// bl 0x826aa3c8
	sub_826AA3C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a7488
	if (cr0.eq) goto loc_826A7488;
	// lwz r11,356(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 356);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// stb r25,131(r27)
	REX_STORE_U8(r27.u32 + 131, r25.u8);
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// lwz r5,16(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r6,12(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a8678
	if (cr0.eq) goto loc_826A8678;
	// lbz r11,131(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 131);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a872c
	if (cr0.eq) goto loc_826A872C;
	// lbz r11,130(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 130);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a872c
	if (!cr0.eq) goto loc_826A872C;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a872c
	if (cr6.eq) goto loc_826A872C;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826a80a4
	if (cr0.eq) goto loc_826A80A4;
loc_826A872C:
	// lis r11,-32150
	r11.s64 = -2106982400;
	// mr r6,r16
	ctx.r6.u64 = r16.u64;
	// addi r11,r11,20144
	r11.s64 = r11.s64 + 20144;
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// stw r11,280(r31)
	REX_STORE_U32(r31.u32 + 280, r11.u32);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a4eb0
	sub_826A4EB0(ctx, base);
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8750:
	// cmpwi cr6,r30,12
	cr6.compare<int32_t>(r30.s32, 12, xer);
	// beq cr6,0x826a8770
	if (cr6.eq) goto loc_826A8770;
	// cmpwi cr6,r30,28
	cr6.compare<int32_t>(r30.s32, 28, xer);
	// beq cr6,0x826a8768
	if (cr6.eq) goto loc_826A8768;
loc_826A8760:
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8768:
	// li r3,10
	ctx.r3.s64 = 10;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8770:
	// li r3,17
	ctx.r3.s64 = 17;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8778:
	// li r3,11
	ctx.r3.s64 = 11;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8780:
	// li r3,24
	ctx.r3.s64 = 24;
	// b 0x826a748c
	goto loc_826A748C;
loc_826A8788:
	// li r3,12
	ctx.r3.s64 = 12;
	// b 0x826a748c
	goto loc_826A748C;
}

DEFINE_REX_FUNC(sub_828327C8) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x8283281c
	if (cr6.eq) goto loc_8283281C;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// bne cr6,0x828328bc
	if (!cr6.eq) goto loc_828328BC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x828328bc
	goto loc_828328BC;
loc_8283281C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r31,r11,6624
	r31.s64 = r11.s64 + 6624;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828328bc
	if (!cr0.eq) goto loc_828328BC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x82a13878
	sub_82A13878(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-6908
	ctx.r4.s64 = r11.s64 + -6908;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-6940
	ctx.r4.s64 = r11.s64 + -6940;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
loc_828328BC:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_828406F0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// bne cr6,0x828407a0
	if (!cr6.eq) goto loc_828407A0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,4104
	ctx.r4.s64 = r11.s64 + 4104;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828407a0
	if (cr0.eq) goto loc_828407A0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x828407a0
	if (!cr6.eq) goto loc_828407A0;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,6624
	ctx.r4.s64 = r11.s64 + 6624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// li r3,26
	ctx.r3.s64 = 26;
	// bl 0x82a8ed10
	sub_82A8ED10(ctx, base);
loc_828407A0:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82852DA0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// bne cr6,0x82852e04
	if (!cr6.eq) goto loc_82852E04;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
loc_82852E04:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-17356
	ctx.r4.s64 = r11.s64 + -17356;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

DEFINE_REX_FUNC(sub_82858908) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-27368
	ctx.r4.s64 = r11.s64 + -27368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-17016
	ctx.r4.s64 = r11.s64 + -17016;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(r29.s32, 8, xer);
	// bne cr6,0x828589ac
	if (!cr6.eq) goto loc_828589AC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828589ac
	if (cr0.eq) goto loc_828589AC;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,132
	ctx.r3.s64 = 132;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a2dfe8
	sub_82A2DFE8(ctx, base);
loc_828589AC:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82869730) {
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
	// stwu r1,-1056(r1)
	ea = -1056 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// cmpwi cr6,r31,38
	cr6.compare<int32_t>(r31.s32, 38, xer);
	// lwz r4,9044(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bne cr6,0x82869bf4
	if (!cr6.eq) goto loc_82869BF4;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x827d9ac0
	sub_827D9AC0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82869bf4
	if (!cr0.eq) goto loc_82869BF4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r31,r11,-28088
	r31.s64 = r11.s64 + -28088;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8286983c
	if (cr0.eq) goto loc_8286983C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8286983c
	if (!cr0.eq) goto loc_8286983C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8286983C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828698a4
	if (cr0.eq) goto loc_828698A4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828698a4
	if (!cr0.eq) goto loc_828698A4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_828698A4:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r31,r11,-27160
	r31.s64 = r11.s64 + -27160;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8286994c
	if (cr0.eq) goto loc_8286994C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8286994c
	if (!cr0.eq) goto loc_8286994C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,-27196
	ctx.r4.s64 = r11.s64 + -27196;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,917
	ctx.r3.s64 = 917;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
loc_8286994C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r31,r11,-24728
	r31.s64 = r11.s64 + -24728;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828699bc
	if (cr0.eq) goto loc_828699BC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828699bc
	if (!cr0.eq) goto loc_828699BC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_828699BC:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r31,r11,-24800
	r31.s64 = r11.s64 + -24800;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82869a2c
	if (cr0.eq) goto loc_82869A2C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82869a2c
	if (!cr0.eq) goto loc_82869A2C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82869A2C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r31,r11,-24872
	r31.s64 = r11.s64 + -24872;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82869a9c
	if (cr0.eq) goto loc_82869A9C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82869a9c
	if (!cr0.eq) goto loc_82869A9C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82869A9C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r31,r11,-22208
	r31.s64 = r11.s64 + -22208;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82869b94
	if (!cr0.eq) goto loc_82869B94;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82869b94
	if (cr0.eq) goto loc_82869B94;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,601
	ctx.r3.s64 = 601;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r4,r11,-24944
	ctx.r4.s64 = r11.s64 + -24944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82869ba4
	if (cr0.eq) goto loc_82869BA4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// addi r4,r11,-24980
	ctx.r4.s64 = r11.s64 + -24980;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-25016
	ctx.r4.s64 = r11.s64 + -25016;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,800
	ctx.r4.s64 = ctx.r1.s64 + 800;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a0258
	sub_824A0258(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// ld r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U64(r11.u32 + 0);
	// rldicr r5,r10,32,63
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x824a0340
	sub_824A0340(ctx, base);
	// b 0x82869ba4
	goto loc_82869BA4;
loc_82869B94:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,601
	ctx.r3.s64 = 601;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
loc_82869BA4:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// addi r4,r11,-18680
	ctx.r4.s64 = r11.s64 + -18680;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82869bf4
	if (!cr6.eq) goto loc_82869BF4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-25060
	ctx.r4.s64 = r11.s64 + -25060;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_82869BF4:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-29060
	ctx.r4.s64 = r11.s64 + -29060;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,1056
	ctx.r1.s64 = ctx.r1.s64 + 1056;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_828A8270) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x828a82c8
	if (cr6.eq) goto loc_828A82C8;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// bne cr6,0x828a833c
	if (!cr6.eq) goto loc_828A833C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x828a833c
	goto loc_828A833C;
loc_828A82C8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828a82f0
	if (!cr0.eq) goto loc_828A82F0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad900
	sub_824AD900(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828a833c
	if (cr0.eq) goto loc_828A833C;
loc_828A82F0:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,22592
	r31.s64 = r11.s64 + 22592;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828a833c
	if (cr0.eq) goto loc_828A833C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_828A833C:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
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

DEFINE_REX_FUNC(sub_828B9098) {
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
	// stwu r1,-560(r1)
	ea = -560 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// li r6,500
	ctx.r6.s64 = 500;
	// bl 0x82a118d0
	sub_82A118D0(ctx, base);
	// cmpwi cr6,r30,1020
	cr6.compare<int32_t>(r30.s32, 1020, xer);
	// beq cr6,0x828b9264
	if (cr6.eq) goto loc_828B9264;
	// cmpwi cr6,r30,1032
	cr6.compare<int32_t>(r30.s32, 1032, xer);
	// bne cr6,0x828b9534
	if (!cr6.eq) goto loc_828B9534;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-16564
	ctx.r4.s64 = r11.s64 + -16564;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r11,228(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828b9194
	if (cr6.eq) goto loc_828B9194;
	// li r31,0
	r31.s64 = 0;
	// b 0x828b91c8
	goto loc_828B91C8;
loc_828B9194:
	// lwz r11,232(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 232);
	// lwz r5,212(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b91a8
	if (!cr6.lt) goto loc_828B91A8;
	// addi r5,r1,212
	ctx.r5.s64 = ctx.r1.s64 + 212;
loc_828B91A8:
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b91bc
	if (!cr6.lt) goto loc_828B91BC;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
loc_828B91BC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828B91C8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828b925c
	if (cr0.eq) goto loc_828B925C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-10924
	ctx.r4.s64 = r11.s64 + -10924;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,26540(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26540);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x828b923c
	if (!cr6.lt) goto loc_828B923C;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a57908
	sub_82A57908(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a56a0
	sub_824A56A0(ctx, base);
loc_828B923C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-10892
	ctx.r4.s64 = r11.s64 + -10892;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// bl 0x824ad858
	sub_824AD858(ctx, base);
loc_828B925C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x828b9524
	goto loc_828B9524;
loc_828B9264:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-16604
	ctx.r4.s64 = r11.s64 + -16604;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,292(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 292);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828b92e0
	if (cr6.eq) goto loc_828B92E0;
	// li r31,0
	r31.s64 = 0;
	// b 0x828b9314
	goto loc_828B9314;
loc_828B92E0:
	// lwz r11,296(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 296);
	// lwz r5,276(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 276);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b92f4
	if (!cr6.lt) goto loc_828B92F4;
	// addi r5,r1,276
	ctx.r5.s64 = ctx.r1.s64 + 276;
loc_828B92F4:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b9308
	if (!cr6.lt) goto loc_828B9308;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828B9308:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828B9314:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828b9370
	if (cr0.eq) goto loc_828B9370;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r31,r11,-19984
	r31.s64 = r11.s64 + -19984;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828b9520
	if (cr0.eq) goto loc_828B9520;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,17
	ctx.r4.s64 = 17;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// b 0x828b93fc
	goto loc_828B93FC;
loc_828B9370:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-16640
	ctx.r4.s64 = r11.s64 + -16640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,260(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828b9398
	if (cr6.eq) goto loc_828B9398;
	// li r31,0
	r31.s64 = 0;
	// b 0x828b93cc
	goto loc_828B93CC;
loc_828B9398:
	// lwz r11,264(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 264);
	// lwz r5,244(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 244);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b93ac
	if (!cr6.lt) goto loc_828B93AC;
	// addi r5,r1,244
	ctx.r5.s64 = ctx.r1.s64 + 244;
loc_828B93AC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b93c0
	if (!cr6.lt) goto loc_828B93C0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828B93C0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828B93CC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828b940c
	if (cr0.eq) goto loc_828B940C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,19648
	ctx.r4.s64 = r11.s64 + 19648;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,21
	ctx.r4.s64 = 21;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
loc_828B93FC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x828b9520
	goto loc_828B9520;
loc_828B940C:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-16672
	ctx.r4.s64 = r11.s64 + -16672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// li r30,1
	r30.s64 = 1;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828b9438
	if (cr6.eq) goto loc_828B9438;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828b9468
	goto loc_828B9468;
loc_828B9438:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b944c
	if (!cr6.lt) goto loc_828B944C;
	// addi r5,r1,148
	ctx.r5.s64 = ctx.r1.s64 + 148;
loc_828B944C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b9460
	if (!cr6.lt) goto loc_828B9460;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828B9460:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_828B9468:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x828b94d8
	if (!cr0.eq) goto loc_828B94D8;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-16704
	ctx.r4.s64 = r11.s64 + -16704;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// li r30,3
	r30.s64 = 3;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828b949c
	if (cr6.eq) goto loc_828B949C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x828b94cc
	goto loc_828B94CC;
loc_828B949C:
	// lwz r11,200(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// lwz r5,180(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b94b0
	if (!cr6.lt) goto loc_828B94B0;
	// addi r5,r1,180
	ctx.r5.s64 = ctx.r1.s64 + 180;
loc_828B94B0:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b94c4
	if (!cr6.lt) goto loc_828B94C4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828B94C4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
loc_828B94CC:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// beq 0x828b94dc
	if (cr0.eq) goto loc_828B94DC;
loc_828B94D8:
	// li r11,1
	r11.s64 = 1;
loc_828B94DC:
	// rlwinm. r10,r30,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r31,r11,24
	r31.u64 = r11.u32 & 0xFF;
	// beq 0x828b94fc
	if (cr0.eq) goto loc_828B94FC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// rlwinm r30,r30,0,31,29
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828B94FC:
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828b9514
	if (cr0.eq) goto loc_828B9514;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828B9514:
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828b9520
	if (cr0.eq) goto loc_828B9520;
	// bl 0x82a537a8
	sub_82A537A8(ctx, base);
loc_828B9520:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_828B9524:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x828b9550
	goto loc_828B9550;
loc_828B9534:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-13188
	ctx.r4.s64 = r11.s64 + -13188;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_828B9550:
	// addi r1,r1,560
	ctx.r1.s64 = ctx.r1.s64 + 560;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_829051A8) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// lis r28,-31954
	r28.s64 = -2094137344;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// bl 0x82a127d0
	sub_82A127D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r29,9044(r28)
	r29.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,26904
	ctx.r4.s64 = r11.s64 + 26904;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// beq cr6,0x82905290
	if (cr6.eq) goto loc_82905290;
	// cmpwi cr6,r30,1001
	cr6.compare<int32_t>(r30.s32, 1001, xer);
	// beq cr6,0x82905280
	if (cr6.eq) goto loc_82905280;
	// cmpwi cr6,r30,1016
	cr6.compare<int32_t>(r30.s32, 1016, xer);
	// bne cr6,0x829052d0
	if (!cr6.eq) goto loc_829052D0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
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
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// b 0x829052d0
	goto loc_829052D0;
loc_82905280:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// b 0x829052d0
	goto loc_829052D0;
loc_82905290:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2356
	ctx.r4.s64 = r11.s64 + -2356;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50013
	ctx.r3.u64 = ctx.r3.u64 | 50013;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824a3930
	sub_824A3930(ctx, base);
loc_829052D0:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-17356
	ctx.r4.s64 = r11.s64 + -17356;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_829148C0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bne cr6,0x8291494c
	if (!cr6.eq) goto loc_8291494C;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,8224
	r31.s64 = r11.s64 + 8224;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// beq 0x82914930
	if (cr0.eq) goto loc_82914930;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x82914944
	goto loc_82914944;
loc_82914930:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_82914944:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8291494C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-28436
	ctx.r4.s64 = r11.s64 + -28436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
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

DEFINE_REX_FUNC(sub_82924048) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(r30.s32, 8, xer);
	// bne cr6,0x82924190
	if (!cr6.eq) goto loc_82924190;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// cmplwi cr6,r3,40058
	cr6.compare<uint32_t>(ctx.r3.u32, 40058, xer);
	// bne cr6,0x829241ac
	if (!cr6.eq) goto loc_829241AC;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-17016
	ctx.r4.s64 = r11.s64 + -17016;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829240e0
	if (!cr6.eq) goto loc_829240E0;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,22436
	ctx.r4.s64 = r11.s64 + 22436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// b 0x82924180
	goto loc_82924180;
loc_829240E0:
	// li r3,2
	ctx.r3.s64 = 2;
	// lwz r30,9044(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a198c8
	sub_82A198C8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// lfs f1,26148(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	ctx.f1.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// bl 0x82a0cac0
	sub_82A0CAC0(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,21880
	ctx.r4.s64 = r11.s64 + 21880;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r30,9044(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,45490
	ctx.r3.u64 = ctx.r3.u64 | 45490;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f1,-26688(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -26688);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
loc_82924180:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a0fa00
	sub_82A0FA00(ctx, base);
	// b 0x829241ac
	goto loc_829241AC;
loc_82924190:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_829241AC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82947338) {
	REX_FUNC_PROLOGUE();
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
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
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

DEFINE_REX_FUNC(sub_8294F040) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-1600(r1)
	ea = -1600 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x8294f704
	if (!cr6.eq) goto loc_8294F704;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8294f4d8
	if (cr6.eq) goto loc_8294F4D8;
	// cmpwi cr6,r29,3
	cr6.compare<int32_t>(r29.s32, 3, xer);
	// beq cr6,0x8294f47c
	if (cr6.eq) goto loc_8294F47C;
	// cmpwi cr6,r29,5
	cr6.compare<int32_t>(r29.s32, 5, xer);
	// beq cr6,0x8294f384
	if (cr6.eq) goto loc_8294F384;
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(r29.s32, 8, xer);
	// bne cr6,0x8294f704
	if (!cr6.eq) goto loc_8294F704;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// addi r4,r11,-17828
	ctx.r4.s64 = r11.s64 + -17828;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1152
	ctx.r4.s64 = ctx.r1.s64 + 1152;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r30,r11,-8224
	r30.s64 = r11.s64 + -8224;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,22
	ctx.r4.s64 = 22;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// beq 0x8294f178
	if (cr0.eq) goto loc_8294F178;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x8294f1b0
	goto loc_8294F1B0;
loc_8294F178:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,-17884
	ctx.r4.s64 = r11.s64 + -17884;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,1216
	ctx.r6.s64 = ctx.r1.s64 + 1216;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82a3ee08
	sub_82A3EE08(ctx, base);
loc_8294F1B0:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,960
	ctx.r7.s64 = ctx.r1.s64 + 960;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824a9268
	sub_824A9268(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// ble 0x8294f238
	if (!cr0.gt) goto loc_8294F238;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_8294F20C:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r6,-1
	ctx.r6.s64 = -1;
	// bl 0x824aa340
	sub_824AA340(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, xer);
	// blt cr6,0x8294f20c
	if (cr6.lt) goto loc_8294F20C;
loc_8294F238:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0e330
	sub_82A0E330(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bne cr6,0x8294f2e4
	if (!cr6.eq) goto loc_8294F2E4;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// addi r4,r11,24804
	ctx.r4.s64 = r11.s64 + 24804;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,448
	ctx.r6.s64 = ctx.r1.s64 + 448;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// bl 0x82a3ee08
	sub_82A3EE08(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// addi r4,r11,-17940
	ctx.r4.s64 = r11.s64 + -17940;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,512
	ctx.r6.s64 = ctx.r1.s64 + 512;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82a3ee08
	sub_82A3EE08(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// addi r4,r11,-17996
	ctx.r4.s64 = r11.s64 + -17996;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,576
	ctx.r6.s64 = ctx.r1.s64 + 576;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// b 0x8294f340
	goto loc_8294F340;
loc_8294F2E4:
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// addi r4,r11,24804
	ctx.r4.s64 = r11.s64 + 24804;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r31,-1
	r31.s64 = -1;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,640
	ctx.r6.s64 = ctx.r1.s64 + 640;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82a3ee08
	sub_82A3EE08(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// addi r4,r11,-17996
	ctx.r4.s64 = r11.s64 + -17996;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,704
	ctx.r6.s64 = ctx.r1.s64 + 704;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
loc_8294F340:
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a3ee08
	sub_82A3EE08(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// addi r4,r11,-8328
	ctx.r4.s64 = r11.s64 + -8328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x8294f704
	goto loc_8294F704;
loc_8294F384:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-19040
	ctx.r4.s64 = r11.s64 + -19040;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x8294f3ec
	if (!cr6.eq) goto loc_8294F3EC;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8294F3EC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r11,-18036
	ctx.r4.s64 = r11.s64 + -18036;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r4,r11,-31076
	ctx.r4.s64 = r11.s64 + -31076;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r9,r1,224
	ctx.r9.s64 = ctx.r1.s64 + 224;
	// addi r8,r1,288
	ctx.r8.s64 = ctx.r1.s64 + 288;
	// addi r7,r1,352
	ctx.r7.s64 = ctx.r1.s64 + 352;
	// addi r6,r1,416
	ctx.r6.s64 = ctx.r1.s64 + 416;
	// addi r5,r1,480
	ctx.r5.s64 = ctx.r1.s64 + 480;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82a21390
	sub_82A21390(ctx, base);
	// li r3,370
	ctx.r3.s64 = 370;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x8294f704
	goto loc_8294F704;
loc_8294F47C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r4,r11,-8700
	ctx.r4.s64 = r11.s64 + -8700;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,672
	ctx.r4.s64 = ctx.r1.s64 + 672;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-8664
	ctx.r4.s64 = r11.s64 + -8664;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8294f704
	if (!cr6.eq) goto loc_8294F704;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a5ba40
	sub_82A5BA40(ctx, base);
	// b 0x8294f704
	goto loc_8294F704;
loc_8294F4D8:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// addi r30,r11,-9360
	r30.s64 = r11.s64 + -9360;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,-9144
	ctx.r4.s64 = r11.s64 + -9144;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,864
	ctx.r4.s64 = ctx.r1.s64 + 864;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,-9176
	ctx.r4.s64 = r11.s64 + -9176;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,928
	ctx.r4.s64 = ctx.r1.s64 + 928;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,-8844
	ctx.r4.s64 = r11.s64 + -8844;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,992
	ctx.r4.s64 = ctx.r1.s64 + 992;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// beq cr6,0x8294f5e0
	if (cr6.eq) goto loc_8294F5E0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// addi r4,r11,-18076
	ctx.r4.s64 = r11.s64 + -18076;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a89c8
	sub_824A89C8(ctx, base);
loc_8294F5E0:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,19
	ctx.r4.s64 = 19;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,22524(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a25d58
	sub_82A25D58(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b7200
	sub_824B7200(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// addi r4,r11,-8144
	ctx.r4.s64 = r11.s64 + -8144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// addi r4,r11,-12648
	ctx.r4.s64 = r11.s64 + -12648;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// addi r4,r11,-8400
	ctx.r4.s64 = r11.s64 + -8400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-8884
	ctx.r4.s64 = r11.s64 + -8884;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1440
	ctx.r4.s64 = ctx.r1.s64 + 1440;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x8294f6ec
	if (cr6.eq) goto loc_8294F6EC;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// addi r4,r11,-8452
	ctx.r4.s64 = r11.s64 + -8452;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1504
	ctx.r4.s64 = ctx.r1.s64 + 1504;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// b 0x8294f700
	goto loc_8294F700;
loc_8294F6EC:
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8294F700:
	// bl 0x824ad9f0
	sub_824AD9F0(ctx, base);
loc_8294F704:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,1600
	ctx.r1.s64 = ctx.r1.s64 + 1600;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_829BDEE8) {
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
	// stwu r1,-1312(r1)
	ea = -1312 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r28,0
	r28.s64 = 0;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r27,27
	cr6.compare<int32_t>(r27.s32, 27, xer);
	// bne cr6,0x829be3b4
	if (!cr6.eq) goto loc_829BE3B4;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(r31.u32, 1, xer);
	// blt cr6,0x829be2bc
	if (cr6.lt) goto loc_829BE2BC;
	// beq cr6,0x829be1d0
	if (cr6.eq) goto loc_829BE1D0;
	// cmplwi cr6,r31,3
	cr6.compare<uint32_t>(r31.u32, 3, xer);
	// blt cr6,0x829be0e4
	if (cr6.lt) goto loc_829BE0E4;
	// beq cr6,0x829bdfc0
	if (cr6.eq) goto loc_829BDFC0;
	// cmplwi cr6,r31,5
	cr6.compare<uint32_t>(r31.u32, 5, xer);
	// beq cr6,0x829bdf98
	if (cr6.eq) goto loc_829BDF98;
	// cmplwi cr6,r31,7
	cr6.compare<uint32_t>(r31.u32, 7, xer);
	// bne cr6,0x829be630
	if (!cr6.eq) goto loc_829BE630;
	// li r3,272
	ctx.r3.s64 = 272;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x829be630
	goto loc_829BE630;
loc_829BDF98:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r4,r11,-25208
	ctx.r4.s64 = r11.s64 + -25208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,26
	ctx.r4.s64 = 26;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x829be630
	goto loc_829BE630;
loc_829BDFC0:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,10504
	ctx.r4.s64 = r11.s64 + 10504;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10676
	ctx.r4.s64 = r11.s64 + 10676;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1008
	ctx.r4.s64 = ctx.r1.s64 + 1008;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x829be038
	if (cr6.eq) goto loc_829BE038;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// addi r4,r11,-24032
	ctx.r4.s64 = r11.s64 + -24032;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// b 0x829be050
	goto loc_829BE050;
loc_829BE038:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// addi r4,r11,-23888
	ctx.r4.s64 = r11.s64 + -23888;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
loc_829BE050:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-18984
	ctx.r4.s64 = r11.s64 + -18984;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-19040
	ctx.r4.s64 = r11.s64 + -19040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r9,r1,656
	ctx.r9.s64 = ctx.r1.s64 + 656;
	// addi r8,r1,720
	ctx.r8.s64 = ctx.r1.s64 + 720;
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// addi r6,r1,464
	ctx.r6.s64 = ctx.r1.s64 + 464;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a598f8
	sub_82A598F8(ctx, base);
	// b 0x829be630
	goto loc_829BE630;
loc_829BE0E4:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r27,r11,-19088
	r27.s64 = r11.s64 + -19088;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r31,r30,2
	r31.s64 = r30.s64 + 2;
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,-19228
	ctx.r4.s64 = r11.s64 + -19228;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r5,r1,560
	ctx.r5.s64 = ctx.r1.s64 + 560;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// li r3,300
	ctx.r3.s64 = 300;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// b 0x829be3a4
	goto loc_829BE3A4;
loc_829BE1D0:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r27,r11,-19088
	r27.s64 = r11.s64 + -19088;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r31,r30,1
	r31.s64 = r30.s64 + 1;
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,-19228
	ctx.r4.s64 = r11.s64 + -19228;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// addi r5,r1,592
	ctx.r5.s64 = ctx.r1.s64 + 592;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// li r3,300
	ctx.r3.s64 = 300;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// b 0x829be3a4
	goto loc_829BE3A4;
loc_829BE2BC:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r27,r11,-19088
	r27.s64 = r11.s64 + -19088;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r31,r30,3
	r31.s64 = r30.s64 + 3;
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,-19228
	ctx.r4.s64 = r11.s64 + -19228;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// addi r5,r1,528
	ctx.r5.s64 = ctx.r1.s64 + 528;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,300
	ctx.r3.s64 = 300;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
loc_829BE3A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x829be630
	goto loc_829BE630;
loc_829BE3B4:
	// cmpwi cr6,r31,260
	cr6.compare<int32_t>(r31.s32, 260, xer);
	// bgt cr6,0x829be5a8
	if (cr6.gt) goto loc_829BE5A8;
	// beq cr6,0x829be55c
	if (cr6.eq) goto loc_829BE55C;
	// cmpwi cr6,r31,35
	cr6.compare<int32_t>(r31.s32, 35, xer);
	// beq cr6,0x829be50c
	if (cr6.eq) goto loc_829BE50C;
	// cmpwi cr6,r31,256
	cr6.compare<int32_t>(r31.s32, 256, xer);
	// beq cr6,0x829be488
	if (cr6.eq) goto loc_829BE488;
	// cmpwi cr6,r31,257
	cr6.compare<int32_t>(r31.s32, 257, xer);
	// beq cr6,0x829be438
	if (cr6.eq) goto loc_829BE438;
	// cmpwi cr6,r31,259
	cr6.compare<int32_t>(r31.s32, 259, xer);
	// bne cr6,0x829be630
	if (!cr6.eq) goto loc_829BE630;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,10432
	ctx.r4.s64 = r11.s64 + 10432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,16952
	ctx.r4.s64 = r11.s64 + 16952;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,256
	ctx.r4.s64 = 256;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x829be630
	if (cr6.eq) goto loc_829BE630;
loc_829BE42C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x829be630
	if (cr6.eq) goto loc_829BE630;
	// b 0x829be62c
	goto loc_829BE62C;
loc_829BE438:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-23888
	ctx.r4.s64 = r11.s64 + -23888;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10504
	ctx.r4.s64 = r11.s64 + 10504;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
loc_829BE480:
	// bne cr6,0x829be62c
	if (!cr6.eq) goto loc_829BE62C;
	// b 0x829be42c
	goto loc_829BE42C;
loc_829BE488:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,11016
	ctx.r4.s64 = r11.s64 + 11016;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-23888
	ctx.r4.s64 = r11.s64 + -23888;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10504
	ctx.r4.s64 = r11.s64 + 10504;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x829be630
	if (cr6.eq) goto loc_829BE630;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x829be630
	if (!cr6.eq) goto loc_829BE630;
loc_829BE500:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x829be630
	if (!cr6.eq) goto loc_829BE630;
	// b 0x829be62c
	goto loc_829BE62C;
loc_829BE50C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-30624
	ctx.r4.s64 = r11.s64 + -30624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-8664
	ctx.r4.s64 = r11.s64 + -8664;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x829be62c
	if (cr6.eq) goto loc_829BE62C;
	// b 0x829be500
	goto loc_829BE500;
loc_829BE55C:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r31,r11,10432
	r31.s64 = r11.s64 + 10432;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// b 0x829be480
	goto loc_829BE480;
loc_829BE5A8:
	// cmpwi cr6,r31,265
	cr6.compare<int32_t>(r31.s32, 265, xer);
	// beq cr6,0x829be608
	if (cr6.eq) goto loc_829BE608;
	// cmpwi cr6,r31,266
	cr6.compare<int32_t>(r31.s32, 266, xer);
	// beq cr6,0x829be5e4
	if (cr6.eq) goto loc_829BE5E4;
	// cmpwi cr6,r31,267
	cr6.compare<int32_t>(r31.s32, 267, xer);
	// bne cr6,0x829be630
	if (!cr6.eq) goto loc_829BE630;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-19088
	ctx.r4.s64 = r11.s64 + -19088;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// b 0x829be628
	goto loc_829BE628;
loc_829BE5E4:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,-19088
	ctx.r4.s64 = r11.s64 + -19088;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// b 0x829be628
	goto loc_829BE628;
loc_829BE608:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-19088
	ctx.r4.s64 = r11.s64 + -19088;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
loc_829BE628:
	// blt cr6,0x829be630
	if (cr6.lt) goto loc_829BE630;
loc_829BE62C:
	// li r28,1
	r28.s64 = 1;
loc_829BE630:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a2a6f0
	sub_82A2A6F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,1312
	ctx.r1.s64 = ctx.r1.s64 + 1312;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82A17758) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-30260
	ctx.r4.s64 = r11.s64 + -30260;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a177ec
	if (cr0.eq) goto loc_82A177EC;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-30308
	r30.s64 = r11.s64 + -30308;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a2318
	sub_824A2318(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,-1
	ctx.r5.s64 = -1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,2536
	ctx.r4.s64 = r11.s64 + 2536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_82A177EC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A20588) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r26{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-32247
	ctx.r10.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r10,-22860
	ctx.r4.s64 = ctx.r10.s64 + -22860;
	// lwz r30,9044(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,2536
	ctx.r4.s64 = r11.s64 + 2536;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,25572
	ctx.r4.s64 = r11.s64 + 25572;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// subf r11,r29,r28
	r11.u64 = r28.u64 - r29.u64;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// srawi r10,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r10.s64 = r11.s32 >> 2;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-24152
	ctx.r4.s64 = r11.s64 + -24152;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-13560
	ctx.r4.s64 = r11.s64 + -13560;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a0da58
	sub_82A0DA58(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a0258
	sub_824A0258(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// lwz r7,104(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// ld r6,96(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// rldicr r7,r7,32,63
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// li r3,211
	ctx.r3.s64 = 211;
	// ld r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U64(r11.u32 + 0);
	// rldicr r5,r5,32,63
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x824a6898
	sub_824A6898(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r3,29
	ctx.r3.s64 = 29;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a3d80
	sub_824A3D80(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3f30
	sub_824A3F30(ctx, base);
	// lwz r10,96(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r26,104(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r10,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// stw r9,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// rldicr r5,r26,32,63
	ctx.r5.u64 = __builtin_rotateleft64(r26.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r4,112(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x824ac778
	sub_824AC778(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a4360
	sub_824A4360(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a6ae0
	sub_824A6AE0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r4,31
	ctx.r4.s64 = 31;
	// lfs f1,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824ad798
	sub_824AD798(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0bde0
	sub_82A0BDE0(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82A40080) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-18248
	ctx.r4.s64 = r11.s64 + -18248;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-18144
	ctx.r4.s64 = r11.s64 + -18144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A465D8) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-768(r1)
	ea = -768 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// li r29,-1
	r29.s64 = -1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r31,r11,-26188
	r31.s64 = r11.s64 + -26188;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r30,r11,-26240
	r30.s64 = r11.s64 + -26240;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r27,r11,-26292
	r27.s64 = r11.s64 + -26292;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-26196
	ctx.r4.s64 = r11.s64 + -26196;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// cmpwi cr6,r26,2
	cr6.compare<int32_t>(r26.s32, 2, xer);
	// ble cr6,0x82a46b40
	if (!cr6.gt) goto loc_82A46B40;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// li r28,1
	r28.s64 = 1;
	// li r29,2
	r29.s64 = 2;
	// cmpwi cr6,r26,3
	cr6.compare<int32_t>(r26.s32, 3, xer);
	// bne cr6,0x82a4674c
	if (!cr6.eq) goto loc_82A4674C;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bne cr6,0x82a466f4
	if (!cr6.eq) goto loc_82A466F4;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r25,0(r3)
	r25.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// b 0x82a4671c
	goto loc_82A4671C;
loc_82A466F4:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r25,0(r3)
	r25.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
loc_82A4671C:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r25,0(r3)
	r25.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
loc_82A4674C:
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// cmpwi cr6,r26,4
	cr6.compare<int32_t>(r26.s32, 4, xer);
	// blt cr6,0x82a46b3c
	if (cr6.lt) goto loc_82A46B3C;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82a46a9c
	if (cr6.eq) goto loc_82A46A9C;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x82a46a00
	if (cr6.eq) goto loc_82A46A00;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x82a46964
	if (cr6.eq) goto loc_82A46964;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// beq cr6,0x82a468c8
	if (cr6.eq) goto loc_82A468C8;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// beq cr6,0x82a4682c
	if (cr6.eq) goto loc_82A4682C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// bne cr6,0x82a46b3c
	if (!cr6.eq) goto loc_82A46B3C;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// b 0x82a46b34
	goto loc_82A46B34;
loc_82A4682C:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// b 0x82a46b34
	goto loc_82A46B34;
loc_82A468C8:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,640
	ctx.r4.s64 = ctx.r1.s64 + 640;
	// b 0x82a46b34
	goto loc_82A46B34;
loc_82A46964:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// b 0x82a46b34
	goto loc_82A46B34;
loc_82A46A00:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// b 0x82a46b34
	goto loc_82A46B34;
loc_82A46A9C:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,672
	ctx.r4.s64 = ctx.r1.s64 + 672;
loc_82A46B34:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
loc_82A46B3C:
	// bl 0x82a2c130
	sub_82A2C130(ctx, base);
loc_82A46B40:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,768
	ctx.r1.s64 = ctx.r1.s64 + 768;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82A932B0) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, ctx.r31.u64);
	// addi r31,r12,-128
	ctx.r31.s64 = ctx.r12.s64 + -128;
	// std r30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.r30.u64);
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-24(r1)
	REX_STORE_U32(ctx.r1.u32 + -24, ctx.r12.u32);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,148(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 148);
	// b 0x82a932e8
	goto loc_82A932E8;
loc_82A932E8:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x82a9ba60
	sub_82A9BA60(ctx, base);
	// lwz r1,0(r1)
	ctx.r1.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// ld r31,-8(r1)
	ctx.r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// ld r30,-16(r1)
	ctx.r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-24(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -24);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(__savefpr_27) {
	REX_FUNC_PROLOGUE();
	// stfd f27,-40(r12)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r12.u32 + -40, ctx.f27.u64);
	// stfd f28,-32(r12)
	REX_STORE_U64(ctx.r12.u32 + -32, ctx.f28.u64);
	// stfd f29,-24(r12)
	REX_STORE_U64(ctx.r12.u32 + -24, ctx.f29.u64);
	// stfd f30,-16(r12)
	REX_STORE_U64(ctx.r12.u32 + -16, ctx.f30.u64);
	// stfd f31,-8(r12)
	REX_STORE_U64(ctx.r12.u32 + -8, ctx.f31.u64);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A95F20) {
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
	PPCRegister f30{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -48, f30.u64);
	// stfd f31,-40(r1)
	REX_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-16377
	r11.s64 = -1073283072;
	// stfd f1,160(r1)
	REX_STORE_U64(ctx.r1.u32 + 160, ctx.f1.u64);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// ori r29,r11,65279
	r29.u64 = r11.u64 | 65279;
	// li r3,248
	ctx.r3.s64 = 248;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82aa6930
	sub_82AA6930(ctx, base);
	// lhz r11,160(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 160);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,17,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x7FF0;
	// cmplwi cr6,r11,32752
	cr6.compare<uint32_t>(r11.u32, 32752, xer);
	// bne cr6,0x82a95fe0
	if (!cr6.eq) goto loc_82A95FE0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82aa5c98
	sub_82AA5C98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x82a95fac
	if (!cr0.gt) goto loc_82A95FAC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// ble cr6,0x82a960d4
	if (!cr6.gt) goto loc_82A960D4;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82a95fac
	if (!cr6.eq) goto loc_82A95FAC;
	// extsw r11,r31
	r11.s64 = r31.s32;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// li r3,25
	ctx.r3.s64 = 25;
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f2,f0
	ctx.f2.f64 = double(f0.s64);
	// bl 0x82aa66e8
	sub_82AA66E8(ctx, base);
	// b 0x82a960e4
	goto loc_82A960E4;
loc_82A95FAC:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// extsw r10,r31
	ctx.r10.s64 = r31.s32;
	// li r3,8
	ctx.r3.s64 = 8;
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// lfd f13,88(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f2,f13
	ctx.f2.f64 = double(ctx.f13.s64);
	// lfd f0,25416(r11)
	f0.u64 = REX_LOAD_U64(r11.u32 + 25416);
	// fadd f3,f31,f0
	ctx.f3.f64 = f31.f64 + f0.f64;
loc_82A95FCC:
	// li r4,25
	ctx.r4.s64 = 25;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// bl 0x82aa6840
	sub_82AA6840(ctx, base);
	// b 0x82a960e4
	goto loc_82A960E4;
loc_82A95FE0:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfd f30,4056(r11)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(r11.u32 + 4056);
	// fcmpu cr6,f31,f30
	cr6.compare(f31.f64, f30.f64);
	// beq cr6,0x82a960d4
	if (cr6.eq) goto loc_82A960D4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82aa5d20
	sub_82AA5D20(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bge cr6,0x82a9601c
	if (!cr6.lt) goto loc_82A9601C;
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// subf r10,r31,r10
	ctx.r10.u64 = ctx.r10.u64 - r31.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x82a96090
	if (cr6.lt) goto loc_82A96090;
	// b 0x82a96030
	goto loc_82A96030;
loc_82A9601C:
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// subf r10,r31,r10
	ctx.r10.u64 = ctx.r10.u64 - r31.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82a9603c
	if (cr6.gt) goto loc_82A9603C;
loc_82A96030:
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// cmpwi cr6,r4,2560
	cr6.compare<int32_t>(ctx.r4.s32, 2560, xer);
	// ble cr6,0x82a96068
	if (!cr6.gt) goto loc_82A96068;
loc_82A9603C:
	// lis r11,-31966
	r11.s64 = -2094923776;
	// fmr f2,f1
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f1.f64;
	// lfd f1,-10496(r11)
	ctx.f1.u64 = REX_LOAD_U64(r11.u32 + -10496);
	// bl 0x82a96f40
	sub_82A96F40(ctx, base);
	// extsw r11,r31
	r11.s64 = r31.s32;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
loc_82A96058:
	// li r3,17
	ctx.r3.s64 = 17;
loc_82A9605C:
	// fmr f3,f1
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f1.f64;
loc_82A96060:
	// fcfid f2,f0
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = double(f0.s64);
	// b 0x82a95fcc
	goto loc_82A95FCC;
loc_82A96068:
	// cmpwi cr6,r4,1024
	cr6.compare<int32_t>(ctx.r4.s32, 1024, xer);
	// ble cr6,0x82a96088
	if (!cr6.gt) goto loc_82A96088;
	// addi r4,r4,-1536
	ctx.r4.s64 = ctx.r4.s64 + -1536;
	// bl 0x82aa5c20
	sub_82AA5C20(ctx, base);
	// extsw r11,r31
	r11.s64 = r31.s32;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x82a96058
	goto loc_82A96058;
loc_82A96088:
	// cmpwi cr6,r4,-2557
	cr6.compare<int32_t>(ctx.r4.s32, -2557, xer);
	// bge cr6,0x82a960a8
	if (!cr6.lt) goto loc_82A960A8;
loc_82A96090:
	// extsw r11,r31
	r11.s64 = r31.s32;
	// fmul f3,f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = ctx.f1.f64 * f30.f64;
	// li r3,18
	ctx.r3.s64 = 18;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x82a96060
	goto loc_82A96060;
loc_82A960A8:
	// cmpwi cr6,r4,-1021
	cr6.compare<int32_t>(ctx.r4.s32, -1021, xer);
	// bge cr6,0x82a960cc
	if (!cr6.lt) goto loc_82A960CC;
	// addi r4,r4,1536
	ctx.r4.s64 = ctx.r4.s64 + 1536;
	// bl 0x82aa5c20
	sub_82AA5C20(ctx, base);
	// extsw r11,r31
	r11.s64 = r31.s32;
	// li r3,18
	ctx.r3.s64 = 18;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x82a9605c
	goto loc_82A9605C;
loc_82A960CC:
	// bl 0x82aa5c20
	sub_82AA5C20(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
loc_82A960D4:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82aa6930
	sub_82AA6930(ctx, base);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
loc_82A960E4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-48(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// lfd f31,-40(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82AB1948) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x82ab6cd0
	sub_82AB6CD0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// clrlwi r29,r28,24
	r29.u64 = r28.u32 & 0xFF;
loc_82AB196C:
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831f122c
	__imp__NtWaitForSingleObjectEx(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82ab199c
	if (cr0.lt) goto loc_82AB199C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x82ab19a4
	if (cr6.eq) goto loc_82AB19A4;
	// cmpwi cr6,r3,257
	cr6.compare<int32_t>(ctx.r3.s32, 257, xer);
	// beq cr6,0x82ab196c
	if (cr6.eq) goto loc_82AB196C;
	// b 0x82ab19a4
	goto loc_82AB19A4;
loc_82AB199C:
	// bl 0x82aaffb0
	sub_82AAFFB0(ctx, base);
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82AB19A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AB9340) {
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lfs f0,-3412(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3412);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x82ab936c
	if (!cr6.gt) goto loc_82AB936C;
	// fmr f31,f0
	f31.f64 = f0.f64;
loc_82AB936C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bge cr6,0x82ab9380
	if (!cr6.lt) goto loc_82AB9380;
	// fmr f31,f0
	f31.f64 = f0.f64;
loc_82AB9380:
	// clrlwi. r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ab94b8
	if (cr0.eq) goto loc_82AB94B8;
	// lwz r11,180(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ab939c
	if (cr6.eq) goto loc_82AB939C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82ab93a0
	goto loc_82AB93A0;
loc_82AB939C:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82AB93A0:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ab93bc
	if (cr6.eq) goto loc_82AB93BC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ab93b8
	if (cr6.eq) goto loc_82AB93B8;
	// lwz r28,0(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82ab93bc
	goto loc_82AB93BC;
loc_82AB93B8:
	// li r28,0
	r28.s64 = 0;
loc_82AB93BC:
	// lhz r11,140(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 140);
	// stfs f31,280(r28)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r28.u32 + 280, temp.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ab9450
	if (cr0.eq) goto loc_82AB9450;
	// lwz r11,40(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 40);
	// li r31,0
	r31.s64 = 0;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// lwz r29,8(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x82ab94bc
	if (!cr6.gt) goto loc_82AB94BC;
	// mr r30,r11
	r30.u64 = r11.u64;
loc_82AB93F0:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ab943c
	if (cr6.eq) goto loc_82AB943C;
	// lwz r11,180(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ab9410
	if (cr6.eq) goto loc_82AB9410;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82ab9414
	goto loc_82AB9414;
loc_82AB9410:
	// li r11,0
	r11.s64 = 0;
loc_82AB9414:
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x82ab943c
	if (!cr6.eq) goto loc_82AB943C;
	// lhz r11,140(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 140);
	// rlwinm. r11,r11,0,24,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ab943c
	if (cr0.eq) goto loc_82AB943C;
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82ab9340
	sub_82AB9340(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ab94c0
	if (!cr0.eq) goto loc_82AB94C0;
loc_82AB943C:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x82ab93f0
	if (cr6.lt) goto loc_82AB93F0;
	// b 0x82ab94bc
	goto loc_82AB94BC;
loc_82AB9450:
	// lwz r11,176(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 176);
	// li r30,0
	r30.s64 = 0;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82ab94bc
	if (!cr6.gt) goto loc_82AB94BC;
	// li r31,0
	r31.s64 = 0;
loc_82AB9468:
	// lwz r11,176(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 176);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ab949c
	if (cr6.eq) goto loc_82AB949C;
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ab949c
	if (cr6.eq) goto loc_82AB949C;
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x82ab9340
	sub_82AB9340(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ab94c0
	if (!cr0.eq) goto loc_82AB94C0;
loc_82AB949C:
	// lwz r11,176(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 176);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// blt cr6,0x82ab9468
	if (cr6.lt) goto loc_82AB9468;
	// b 0x82ab94bc
	goto loc_82AB94BC;
loc_82AB94B8:
	// stfs f31,280(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 280, temp.u32);
loc_82AB94BC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AB94C0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AD0278) {
	REX_FUNC_PROLOGUE();
	// stw r4,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r4.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AD07D8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,68(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ad0904
	if (cr6.eq) goto loc_82AD0904;
	// lwz r30,4(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 4);
loc_82AD0800:
	// lwz r11,68(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne cr6,0x82ad0814
	if (!cr6.eq) goto loc_82AD0814;
	// li r11,0
	r11.s64 = 0;
loc_82AD0814:
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// beq cr6,0x82ad0904
	if (cr6.eq) goto loc_82AD0904;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r11,r30,-4
	r11.s64 = r30.s64 + -4;
	// bne cr6,0x82ad082c
	if (!cr6.eq) goto loc_82AD082C;
	// li r11,0
	r11.s64 = 0;
loc_82AD082C:
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r3,20(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x82aeea38
	sub_82AEEA38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ad0848
	if (cr0.eq) goto loc_82AD0848;
	// lwz r30,0(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 0);
	// b 0x82ad0800
	goto loc_82AD0800;
loc_82AD0848:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r29,r30,-4
	r29.s64 = r30.s64 + -4;
	// bne cr6,0x82ad0858
	if (!cr6.eq) goto loc_82AD0858;
	// li r29,0
	r29.s64 = 0;
loc_82AD0858:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82ad0904
	if (cr6.eq) goto loc_82AD0904;
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ad08ac
	if (cr0.eq) goto loc_82AD08AC;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad095c
	if (!cr0.eq) goto loc_82AD095C;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad095c
	if (!cr0.eq) goto loc_82AD095C;
loc_82AD08AC:
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ad0958
	if (cr6.eq) goto loc_82AD0958;
	// lwz r30,4(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 4);
loc_82AD08BC:
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne cr6,0x82ad08d0
	if (!cr6.eq) goto loc_82AD08D0;
	// li r11,0
	r11.s64 = 0;
loc_82AD08D0:
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// beq cr6,0x82ad0958
	if (cr6.eq) goto loc_82AD0958;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r4,r30,-4
	ctx.r4.s64 = r30.s64 + -4;
	// bne cr6,0x82ad08e8
	if (!cr6.eq) goto loc_82AD08E8;
	// li r4,0
	ctx.r4.s64 = 0;
loc_82AD08E8:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lwz r30,0(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ad07d8
	sub_82AD07D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82ad08bc
	if (cr0.eq) goto loc_82AD08BC;
	// b 0x82ad095c
	goto loc_82AD095C;
loc_82AD0904:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82acf910
	sub_82ACF910(ctx, base);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// bl 0x82ad0670
	sub_82AD0670(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ad095c
	if (!cr0.eq) goto loc_82AD095C;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82acf758
	sub_82ACF758(ctx, base);
loc_82AD0958:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AD095C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82AE8028) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AE8A28) {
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
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82ae8a48
	if (!cr6.eq) goto loc_82AE8A48;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ae8a6c
	goto loc_82AE8A6C;
loc_82AE8A48:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82ae8a68
	if (!cr6.eq) goto loc_82AE8A68;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82ad3238
	sub_82AD3238(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// b 0x82ae8a6c
	goto loc_82AE8A6C;
loc_82AE8A68:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82AE8A6C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AEC810) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82aefec0
	sub_82AEFEC0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aec840
	if (!cr6.eq) goto loc_82AEC840;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82af1078
	sub_82AF1078(ctx, base);
loc_82AEC840:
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

DEFINE_REX_FUNC(sub_82AEDCB0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x82b22fd0
	sub_82B22FD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aedd00
	if (!cr6.eq) goto loc_82AEDD00;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82AEDD00:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82AF4518) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// lbz r11,21(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 21);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82af4550
	if (cr6.eq) goto loc_82AF4550;
	// li r3,32
	ctx.r3.s64 = 32;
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
loc_82AF4550:
	// lis r11,0
	r11.s64 = 0;
	// cmplwi cr6,r4,7
	cr6.compare<uint32_t>(ctx.r4.u32, 7, xer);
	// ori r10,r11,38288
	ctx.r10.u64 = r11.u64 | 38288;
	// stwx r4,r31,r10
	REX_STORE_U32(r31.u32 + ctx.r10.u32, ctx.r4.u32);
	// bgt cr6,0x82af4768
	if (cr6.gt) goto loc_82AF4768;
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82af45a0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AF45A0;
	// bdzf 4*cr6+eq,0x82af45ac
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AF45AC;
	// bdzf 4*cr6+eq,0x82af45e4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AF45E4;
	// bdzf 4*cr6+eq,0x82af4620
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AF4620;
	// bdzf 4*cr6+eq,0x82af4628
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AF4628;
	// bdzf 4*cr6+eq,0x82af4630
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82AF4630;
	// bne cr6,0x82af46dc
	if (!cr6.eq) goto loc_82AF46DC;
	// li r3,0
	ctx.r3.s64 = 0;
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
loc_82AF45A0:
	// li r11,1
	r11.s64 = 1;
	// stw r11,1096(r31)
	REX_STORE_U32(r31.u32 + 1096, r11.u32);
	// b 0x82af4768
	goto loc_82AF4768;
loc_82AF45AC:
	// li r11,2
	r11.s64 = 2;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r11,1096(r31)
	REX_STORE_U32(r31.u32 + 1096, r11.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f2,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,22524(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 22524);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f1,3840(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82af475c
	goto loc_82AF475C;
loc_82AF45E4:
	// li r11,4
	r11.s64 = 4;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r11,1096(r31)
	REX_STORE_U32(r31.u32 + 1096, r11.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f9,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,22524(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 22524);
	ctx.f8.f64 = double(temp.f32);
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// fmr f1,f8
	ctx.f1.f64 = ctx.f8.f64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f1,f9
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f9.f64;
	// b 0x82af472c
	goto loc_82AF472C;
loc_82AF4620:
	// li r11,5
	r11.s64 = 5;
	// b 0x82af46e0
	goto loc_82AF46E0;
loc_82AF4628:
	// li r11,6
	r11.s64 = 6;
	// b 0x82af46e0
	goto loc_82AF46E0;
loc_82AF4630:
	// li r11,8
	r11.s64 = 8;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r11,1096(r31)
	REX_STORE_U32(r31.u32 + 1096, r11.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f9,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,22524(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 22524);
	ctx.f8.f64 = double(temp.f32);
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// fmr f1,f8
	ctx.f1.f64 = ctx.f8.f64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f1,f9
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f9.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f7,3844(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	ctx.f7.f64 = double(temp.f32);
	// fmr f1,f7
	ctx.f1.f64 = ctx.f7.f64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f2,f8
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f8.f64;
	// li r4,4
	ctx.r4.s64 = 4;
	// fmr f1,f8
	ctx.f1.f64 = ctx.f8.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// fmr f1,f9
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f9.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// fmr f2,f7
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f7.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f8
	ctx.f1.f64 = ctx.f8.f64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82af4758
	goto loc_82AF4758;
loc_82AF46DC:
	// li r11,2
	r11.s64 = 2;
loc_82AF46E0:
	// stw r11,1096(r31)
	REX_STORE_U32(r31.u32 + 1096, r11.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f9,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,22524(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 22524);
	ctx.f8.f64 = double(temp.f32);
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// fmr f1,f8
	ctx.f1.f64 = ctx.f8.f64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f1,f9
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f9.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,3844(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
loc_82AF472C:
	// li r7,1
	ctx.r7.s64 = 1;
	// fmr f2,f9
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f9.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// fmr f2,f8
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = ctx.f8.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f8
	ctx.f1.f64 = ctx.f8.f64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
loc_82AF4758:
	// fmr f1,f9
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = ctx.f9.f64;
loc_82AF475C:
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82af1da8
	sub_82AF1DA8(ctx, base);
loc_82AF4768:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82af0f08
	sub_82AF0F08(ctx, base);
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

DEFINE_REX_FUNC(sub_82B211B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r10,r11,252
	ctx.r10.u64 = r11.u64 | 252;
	// stw r10,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B21980) {
	REX_FUNC_PROLOGUE();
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
	// bl 0x82b2c2c0
	sub_82B2C2C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82b105a0
	sub_82B105A0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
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

DEFINE_REX_FUNC(sub_82B25708) {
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
	// lwz r3,188(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 188);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b25758
	if (cr6.eq) goto loc_82B25758;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82af2ab8
	sub_82AF2AB8(ctx, base);
	// lwz r11,252(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 252);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b25758
	if (cr6.eq) goto loc_82B25758;
	// lwz r11,188(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 188);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// li r5,0
	ctx.r5.s64 = 0;
	// addis r3,r11,1
	ctx.r3.s64 = r11.s64 + 65536;
	// addi r4,r10,-25696
	ctx.r4.s64 = ctx.r10.s64 + -25696;
	// addi r3,r3,-27304
	ctx.r3.s64 = ctx.r3.s64 + -27304;
	// bl 0x82aef8f8
	sub_82AEF8F8(ctx, base);
loc_82B25758:
	// lwz r11,168(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 168);
	// li r28,0
	r28.s64 = 0;
	// mr r29,r28
	r29.u64 = r28.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82b257b0
	if (!cr6.gt) goto loc_82B257B0;
	// addi r31,r30,172
	r31.s64 = r30.s64 + 172;
loc_82B25770:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b2579c
	if (cr6.eq) goto loc_82B2579C;
	// stw r28,64(r11)
	REX_STORE_U32(r11.u32 + 64, r28.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
loc_82B2579C:
	// lwz r11,168(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 168);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, xer);
	// blt cr6,0x82b25770
	if (cr6.lt) goto loc_82B25770;
loc_82B257B0:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82affa78
	sub_82AFFA78(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82B30030) {
	REX_FUNC_PROLOGUE();
	// li r3,14
	ctx.r3.s64 = 14;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B30548) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef0
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,392(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 392);
	// mr r20,r10
	r20.u64 = ctx.r10.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r19,r5
	r19.u64 = ctx.r5.u64;
	// mr r18,r8
	r18.u64 = ctx.r8.u64;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// cmplw cr6,r20,r10
	cr6.compare<uint32_t>(r20.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b30590
	if (cr6.lt) goto loc_82B30590;
	// lwz r11,272(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 272);
	// ori r10,r11,8
	ctx.r10.u64 = r11.u64 | 8;
	// stw r10,272(r3)
	REX_STORE_U32(ctx.r3.u32 + 272, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f40
	return;
loc_82B30590:
	// lwz r10,272(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 272);
	// li r22,0
	r22.s64 = 0;
	// lwz r11,196(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 196);
	// rlwinm r10,r10,0,29,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE7;
	// lwz r29,128(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 128);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, xer);
	// stw r10,272(r31)
	REX_STORE_U32(r31.u32 + 272, ctx.r10.u32);
	// bgt cr6,0x82b306d0
	if (cr6.gt) goto loc_82B306D0;
	// lis r12,-32077
	r12.s64 = -2102198272;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,1480
	r12.s64 = r12.s64 + 1480;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82B30654;
	case 1:
		goto loc_82B305F4;
	case 2:
		goto loc_82B3060C;
	case 3:
		goto loc_82B30624;
	case 4:
		goto loc_82B3063C;
	case 5:
		goto loc_82B3063C;
	case 6:
		goto loc_82B30654;
	case 7:
		goto loc_82B30654;
	case 8:
		goto loc_82B30654;
	case 9:
		goto loc_82B30654;
	case 10:
		goto loc_82B30654;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82B305F4:
	// li r11,8
	r11.s64 = 8;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// rldicl r9,r11,61,3
	ctx.r9.u64 = __builtin_rotateleft64(r11.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mullw r28,r29,r11
	r28.s64 = int64_t(r29.s32) * int64_t(r11.s32);
	// b 0x82b306d4
	goto loc_82B306D4;
loc_82B3060C:
	// li r11,16
	r11.s64 = 16;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// rldicl r9,r11,61,3
	ctx.r9.u64 = __builtin_rotateleft64(r11.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mullw r28,r29,r11
	r28.s64 = int64_t(r29.s32) * int64_t(r11.s32);
	// b 0x82b306d4
	goto loc_82B306D4;
loc_82B30624:
	// li r11,24
	r11.s64 = 24;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// rldicl r9,r11,61,3
	ctx.r9.u64 = __builtin_rotateleft64(r11.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mullw r28,r29,r11
	r28.s64 = int64_t(r29.s32) * int64_t(r11.s32);
	// b 0x82b306d4
	goto loc_82B306D4;
loc_82B3063C:
	// li r11,32
	r11.s64 = 32;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// rldicl r9,r11,61,3
	ctx.r9.u64 = __builtin_rotateleft64(r11.u64, 61) & 0x1FFFFFFFFFFFFFFF;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// mullw r28,r29,r11
	r28.s64 = int64_t(r29.s32) * int64_t(r11.s32);
	// b 0x82b306d4
	goto loc_82B306D4;
loc_82B30654:
	// lis r12,-32077
	r12.s64 = -2102198272;
	// rlwinm r0,r11,2,0,29
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,1644
	r12.s64 = r12.s64 + 1644;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82B306C4;
	case 1:
		goto loc_82B306D0;
	case 2:
		goto loc_82B306D0;
	case 3:
		goto loc_82B306D0;
	case 4:
		goto loc_82B306D0;
	case 5:
		goto loc_82B306D0;
	case 6:
		goto loc_82B30698;
	case 7:
		goto loc_82B306A4;
	case 8:
		goto loc_82B306B0;
	case 9:
		goto loc_82B306BC;
	case 10:
		goto loc_82B306BC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82B30698:
	// li r11,8
	r11.s64 = 8;
	// mullw r28,r29,r11
	r28.s64 = int64_t(r29.s32) * int64_t(r11.s32);
	// b 0x82b306d4
	goto loc_82B306D4;
loc_82B306A4:
	// li r11,36
	r11.s64 = 36;
	// mullw r28,r29,r11
	r28.s64 = int64_t(r29.s32) * int64_t(r11.s32);
	// b 0x82b306d4
	goto loc_82B306D4;
loc_82B306B0:
	// li r11,16
	r11.s64 = 16;
	// mullw r28,r29,r11
	r28.s64 = int64_t(r29.s32) * int64_t(r11.s32);
	// b 0x82b306d4
	goto loc_82B306D4;
loc_82B306BC:
	// li r28,1
	r28.s64 = 1;
	// b 0x82b306d4
	goto loc_82B306D4;
loc_82B306C4:
	// mr r11,r22
	r11.u64 = r22.u64;
	// mullw r28,r29,r22
	r28.s64 = int64_t(r29.s32) * int64_t(r22.s32);
	// b 0x82b306d4
	goto loc_82B306D4;
loc_82B306D0:
	// lwz r28,84(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
loc_82B306D4:
	// lwz r11,268(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 268);
	// cmplw cr6,r11,r20
	cr6.compare<uint32_t>(r11.u32, r20.u32, xer);
	// beq cr6,0x82b30da0
	if (cr6.eq) goto loc_82B30DA0;
	// stw r22,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r22.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r22,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r22.u32);
	// mr r27,r22
	r27.u64 = r22.u64;
	// lwz r26,0(r6)
	r26.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82afa238
	sub_82AFA238(ctx, base);
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r23,r11
	r23.u64 = r11.u64;
	// bne cr6,0x82b3070c
	if (!cr6.eq) goto loc_82B3070C;
	// mr r23,r30
	r23.u64 = r30.u64;
loc_82B3070C:
	// ld r10,312(r31)
	ctx.r10.u64 = REX_LOAD_U64(r31.u32 + 312);
	// lwz r11,392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// std r10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r10.u64);
	// beq cr6,0x82b3089c
	if (cr6.eq) goto loc_82B3089C;
	// ld r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U64(r11.u32 + 8);
	// lis r11,0
	r11.s64 = 0;
	// ori r29,r11,37184
	r29.u64 = r11.u64 | 37184;
	// cmpldi cr6,r10,0
	cr6.compare<uint64_t>(ctx.r10.u64, 0, xer);
	// ble cr6,0x82b307a4
	if (!cr6.gt) goto loc_82B307A4;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// extsw r9,r26
	ctx.r9.s64 = r26.s32;
	// ldx r11,r11,r29
	r11.u64 = REX_LOAD_U64(r11.u32 + r29.u32);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// cmpld cr6,r10,r9
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r9.u64, xer);
	// bge cr6,0x82b307a4
	if (!cr6.lt) goto loc_82B307A4;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, xer);
	// ble cr6,0x82b30768
	if (!cr6.gt) goto loc_82B30768;
	// mr r11,r26
	r11.u64 = r26.u64;
loc_82B30768:
	// lwz r10,128(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 128);
	// subf r30,r11,r26
	r30.u64 = r26.u64 - r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mullw r9,r30,r10
	ctx.r9.s64 = int64_t(r30.s32) * int64_t(ctx.r10.s32);
	// mullw r8,r10,r11
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r23
	ctx.r3.u64 = r11.u64 + r23.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r7,392(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 392);
	// mr r26,r30
	r26.u64 = r30.u64;
	// stw r20,36(r7)
	REX_STORE_U32(ctx.r7.u32 + 36, r20.u32);
	// lwz r6,272(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 272);
	// ori r5,r6,8
	ctx.r5.u64 = ctx.r6.u64 | 8;
	// stw r5,272(r31)
	REX_STORE_U32(r31.u32 + 272, ctx.r5.u32);
loc_82B307A4:
	// lwz r11,392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 392);
	// ld r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U64(r11.u32 + 16);
	// cmpldi cr6,r9,0
	cr6.compare<uint64_t>(ctx.r9.u64, 0, xer);
	// ble cr6,0x82b30834
	if (!cr6.gt) goto loc_82B30834;
	// lwz r7,20(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 20);
	// extsw r11,r26
	r11.s64 = r26.s32;
	// lwz r10,368(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 368);
	// add r8,r10,r11
	ctx.r8.u64 = ctx.r10.u64 + r11.u64;
	// ldx r11,r7,r29
	r11.u64 = REX_LOAD_U64(ctx.r7.u32 + r29.u32);
	// add r6,r8,r11
	ctx.r6.u64 = ctx.r8.u64 + r11.u64;
	// cmpld cr6,r9,r6
	cr6.compare<uint64_t>(ctx.r9.u64, ctx.r6.u64, xer);
	// bge cr6,0x82b30834
	if (!cr6.lt) goto loc_82B30834;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, xer);
	// ble cr6,0x82b307f4
	if (!cr6.gt) goto loc_82B307F4;
	// mr r11,r26
	r11.u64 = r26.u64;
loc_82B307F4:
	// lwz r8,128(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 128);
	// subf r30,r11,r26
	r30.u64 = r26.u64 - r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mullw r9,r30,r8
	ctx.r9.s64 = int64_t(r30.s32) * int64_t(ctx.r8.s32);
	// add r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mullw r6,r8,r11
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(r11.s32);
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r23
	ctx.r3.u64 = r11.u64 + r23.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r5,272(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 272);
	// lwz r4,392(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 392);
	// mr r26,r30
	r26.u64 = r30.u64;
	// rlwinm r3,r5,0,31,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// stw r3,272(r31)
	REX_STORE_U32(r31.u32 + 272, ctx.r3.u32);
	// std r22,16(r4)
	REX_STORE_U64(ctx.r4.u32 + 16, r22.u64);
loc_82B30834:
	// lwz r11,392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 392);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// ld r11,0(r11)
	r11.u64 = REX_LOAD_U64(r11.u32 + 0);
	// ldx r10,r10,r29
	ctx.r10.u64 = REX_LOAD_U64(ctx.r10.u32 + r29.u32);
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(r11.u64, ctx.r10.u64, xer);
	// ble cr6,0x82b3089c
	if (!cr6.gt) goto loc_82B3089C;
	// extsw r9,r26
	ctx.r9.s64 = r26.s32;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// cmpld cr6,r9,r10
	cr6.compare<uint64_t>(ctx.r9.u64, ctx.r10.u64, xer);
	// ble cr6,0x82b3089c
	if (!cr6.gt) goto loc_82B3089C;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// subf r30,r10,r11
	r30.u64 = r11.u64 - ctx.r10.u64;
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(r30.u32, r26.u32, xer);
	// ble cr6,0x82b30874
	if (!cr6.gt) goto loc_82B30874;
	// mr r30,r26
	r30.u64 = r26.u64;
loc_82B30874:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82b3089c
	if (cr6.eq) goto loc_82B3089C;
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// mullw r10,r30,r11
	ctx.r10.s64 = int64_t(r30.s32) * int64_t(r11.s32);
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// subf r26,r30,r26
	r26.u64 = r26.u64 - r30.u64;
	// mr r27,r30
	r27.u64 = r30.u64;
loc_82B3089C:
	// mr r25,r26
	r25.u64 = r26.u64;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// beq cr6,0x82b30bd8
	if (cr6.eq) goto loc_82B30BD8;
	// lis r11,0
	r11.s64 = 0;
	// ori r21,r11,38228
	r21.u64 = r11.u64 | 38228;
loc_82B308B0:
	// lwz r11,372(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 372);
	// mr r24,r22
	r24.u64 = r22.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82b309cc
	if (cr6.eq) goto loc_82B309CC;
loc_82B308C0:
	// lwz r29,356(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 356);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,340(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 340);
	// lwz r9,360(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 360);
	// mullw r10,r29,r28
	ctx.r10.s64 = int64_t(r29.s32) * int64_t(r28.s32);
	// lwz r30,348(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 348);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// bne cr6,0x82b30908
	if (!cr6.eq) goto loc_82B30908;
	// stw r31,28(r31)
	REX_STORE_U32(r31.u32 + 28, r31.u32);
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r7,128(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 128);
	// mr r8,r7
	ctx.r8.u64 = ctx.r7.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82b30920
	goto loc_82B30920;
loc_82B30908:
	// lwz r11,128(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 128);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mullw r10,r30,r11
	ctx.r10.s64 = int64_t(r30.s32) * int64_t(r11.s32);
	// rlwinm r5,r10,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_82B30920:
	// lwz r11,356(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 356);
	// lwz r10,352(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 352);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// stw r11,356(r31)
	REX_STORE_U32(r31.u32 + 356, r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b3093c
	if (cr6.lt) goto loc_82B3093C;
	// stw r22,356(r31)
	REX_STORE_U32(r31.u32 + 356, r22.u32);
loc_82B3093C:
	// lwz r11,360(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 360);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82b30964
	if (!cr6.eq) goto loc_82B30964;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82b30964
	if (cr6.eq) goto loc_82B30964;
	// lwz r11,356(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,360(r31)
	REX_STORE_U32(r31.u32 + 360, r11.u32);
	// bne cr6,0x82b30964
	if (!cr6.eq) goto loc_82B30964;
	// stw r10,360(r31)
	REX_STORE_U32(r31.u32 + 360, ctx.r10.u32);
loc_82B30964:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x82b309b4
	if (!cr6.eq) goto loc_82B309B4;
	// lwz r10,364(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 364);
	// mr r11,r22
	r11.u64 = r22.u64;
	// mullw r9,r10,r28
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(r28.s32);
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82b309b4
	if (cr6.eq) goto loc_82B309B4;
loc_82B30984:
	// lwz r10,340(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 340);
	// lwz r9,352(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 352);
	// mullw r9,r28,r9
	ctx.r9.s64 = int64_t(r28.s32) * int64_t(ctx.r9.s32);
	// lbzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// add r7,r9,r10
	ctx.r7.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stbx r8,r7,r11
	REX_STORE_U8(ctx.r7.u32 + r11.u32, ctx.r8.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r6,364(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 364);
	// mullw r5,r6,r28
	ctx.r5.s64 = int64_t(ctx.r6.s32) * int64_t(r28.s32);
	// rlwinm r4,r5,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// blt cr6,0x82b30984
	if (cr6.lt) goto loc_82B30984;
loc_82B309B4:
	// lwz r11,372(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 372);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r11,372(r31)
	REX_STORE_U32(r31.u32 + 372, r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82b308c0
	if (!cr6.eq) goto loc_82B308C0;
loc_82B309CC:
	// ld r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// mr r29,r25
	r29.u64 = r25.u64;
	// cmpdi cr6,r5,256
	cr6.compare<int64_t>(ctx.r5.s64, 256, xer);
	// ble cr6,0x82b30aa8
	if (!cr6.gt) goto loc_82B30AA8;
	// stw r22,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r22.u32);
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// lwz r11,364(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 364);
	// lwz r10,328(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 328);
	// lwz r4,348(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 348);
	// subf r3,r11,r10
	ctx.r3.u64 = ctx.r10.u64 - r11.u64;
	// lwz r10,360(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 360);
	// ld r9,328(r31)
	ctx.r9.u64 = REX_LOAD_U64(r31.u32 + 328);
	// twllei r4,0
	if (ctx.r4.s32 == 0 || ctx.r4.u32 < 0u) ppc_trap(ctx, base, 0);
	// divw r7,r3,r4
	ctx.r7.u64 = uint32_t((ctx.r4.s32 && !(ctx.r3.s32 == INT32_MIN && ctx.r4.s32 == -1)) ? ctx.r3.s32 / ctx.r4.s32 : 0);
	// rotlwi r8,r3,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r3.u32, 1);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r3,r8,-1
	ctx.r3.s64 = ctx.r8.s64 + -1;
	// mullw r8,r7,r4
	ctx.r8.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r4.s32);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// andc r8,r4,r3
	ctx.r8.u64 = ctx.r4.u64 & ~ctx.r3.u64;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// ld r7,96(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// twlgei r8,-1
	if (ctx.r8.s32 == -1 || ctx.r8.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// subf r11,r9,r7
	r11.u64 = ctx.r7.u64 - ctx.r9.u64;
	// beq cr6,0x82b30a58
	if (cr6.eq) goto loc_82B30A58;
	// stw r10,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// stw r22,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r22.u32);
	// ld r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// std r10,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// cmpld cr6,r10,r11
	cr6.compare<uint64_t>(ctx.r10.u64, r11.u64, xer);
	// bgt cr6,0x82b30a58
	if (cr6.gt) goto loc_82B30A58;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82B30A58:
	// divdu r10,r11,r5
	ctx.r10.u64 = ctx.r5.u64 ? r11.u64 / ctx.r5.u64 : 0;
	// tdllei r5,0
	if (ctx.r5.s64 == 0ll || ctx.r5.u64 < 0ull) ppc_trap(ctx, base, 0);
	// mulld r9,r10,r5
	ctx.r9.s64 = static_cast<int64_t>(ctx.r10.u64 * ctx.r5.u64);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// divdu r11,r11,r5
	r11.u64 = ctx.r5.u64 ? r11.u64 / ctx.r5.u64 : 0;
	// tdllei r5,0
	if (ctx.r5.s64 == 0ll || ctx.r5.u64 < 0ull) ppc_trap(ctx, base, 0);
	// cmpldi cr6,r8,0
	cr6.compare<uint64_t>(ctx.r8.u64, 0, xer);
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// beq cr6,0x82b30a84
	if (cr6.eq) goto loc_82B30A84;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
loc_82B30A84:
	// clrldi r10,r25,32
	ctx.r10.u64 = r25.u64 & 0xFFFFFFFF;
	// cmpld cr6,r11,r10
	cr6.compare<uint64_t>(r11.u64, ctx.r10.u64, xer);
	// bgt cr6,0x82b30aa8
	if (cr6.gt) goto loc_82B30AA8;
	// clrlwi r11,r6,24
	r11.u64 = ctx.r6.u32 & 0xFF;
	// lwz r29,100(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r11,r9,1
	r11.u64 = ctx.r9.u64 ^ 1;
	// addi r24,r11,1
	r24.s64 = r11.s64 + 1;
loc_82B30AA8:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82b30ac0
	if (!cr6.eq) goto loc_82B30AC0;
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b30b28
	if (cr6.eq) goto loc_82B30B28;
loc_82B30AC0:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwzx r11,r11,r21
	r11.u64 = REX_LOAD_U32(r11.u32 + r21.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82b30b28
	if (cr6.lt) goto loc_82B30B28;
	// addi r30,r31,328
	r30.s64 = r31.s64 + 328;
	// lwz r9,128(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 128);
	// lwz r6,196(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 196);
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// lwz r5,340(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 340);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// beq cr6,0x82b30b14
	if (cr6.eq) goto loc_82B30B14;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// mullw r11,r9,r27
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(r27.s32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r23
	ctx.r3.u64 = r11.u64 + r23.u64;
	// blt cr6,0x82b30b0c
	if (cr6.lt) goto loc_82B30B0C;
	// bl 0x82b46a28
	sub_82B46A28(ctx, base);
	// b 0x82b30b54
	goto loc_82B30B54;
loc_82B30B0C:
	// bl 0x82b441b0
	sub_82B441B0(ctx, base);
	// b 0x82b30b54
	goto loc_82B30B54;
loc_82B30B14:
	// mullw r11,r9,r27
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(r27.s32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r23
	ctx.r3.u64 = r11.u64 + r23.u64;
	// bl 0x82b46a28
	sub_82B46A28(ctx, base);
	// b 0x82b30b54
	goto loc_82B30B54;
loc_82B30B28:
	// lwz r9,128(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 128);
	// addi r30,r31,328
	r30.s64 = r31.s64 + 328;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// lwz r6,196(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 196);
	// mullw r11,r9,r27
	r11.s64 = int64_t(ctx.r9.s32) * int64_t(r27.s32);
	// lwz r5,340(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 340);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// add r3,r11,r23
	ctx.r3.u64 = r11.u64 + r23.u64;
	// bl 0x82b43380
	sub_82B43380(ctx, base);
loc_82B30B54:
	// lwz r11,352(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 352);
	// lwz r9,364(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 364);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b30b74
	if (cr6.lt) goto loc_82B30B74;
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
loc_82B30B74:
	// subf r25,r29,r25
	r25.u64 = r25.u64 - r29.u64;
	// add r27,r29,r27
	r27.u64 = r29.u64 + r27.u64;
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(r24.s32, 2, xer);
	// beq cr6,0x82b30ba4
	if (cr6.eq) goto loc_82B30BA4;
	// cmpwi cr6,r24,1
	cr6.compare<int32_t>(r24.s32, 1, xer);
	// bne cr6,0x82b30b98
	if (!cr6.eq) goto loc_82B30B98;
	// lwz r11,372(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 372);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,372(r31)
	REX_STORE_U32(r31.u32 + 372, r11.u32);
loc_82B30B98:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// bne cr6,0x82b308b0
	if (!cr6.eq) goto loc_82B308B0;
	// b 0x82b30bd8
	goto loc_82B30BD8;
loc_82B30BA4:
	// lwz r10,128(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 128);
	// li r4,0
	ctx.r4.s64 = 0;
	// mullw r9,r10,r27
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(r27.s32);
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r8,r10,r25
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r25.s32);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r23
	ctx.r3.u64 = r11.u64 + r23.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r7,392(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 392);
	// stw r20,36(r7)
	REX_STORE_U32(ctx.r7.u32 + 36, r20.u32);
	// lwz r6,272(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 272);
	// ori r5,r6,8
	ctx.r5.u64 = ctx.r6.u64 | 8;
	// stw r5,272(r31)
	REX_STORE_U32(r31.u32 + 272, ctx.r5.u32);
loc_82B30BD8:
	// lwz r11,392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 392);
	// lwz r9,384(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 384);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lwz r8,32(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 32);
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x82b30bfc
	if (!cr6.lt) goto loc_82B30BFC;
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// stw r10,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r10.u32);
loc_82B30BFC:
	// lwz r11,380(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 380);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82b30cc8
	if (!cr6.eq) goto loc_82B30CC8;
	// lwz r9,392(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 392);
	// lwz r11,24(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b30c30
	if (cr6.eq) goto loc_82B30C30;
	// lwz r11,388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 388);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82b30c30
	if (cr6.eq) goto loc_82B30C30;
	// lwz r10,28(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// b 0x82b30c34
	goto loc_82B30C34;
loc_82B30C30:
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
loc_82B30C34:
	// ld r11,88(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// extsw r8,r26
	ctx.r8.s64 = r26.s32;
	// ld r7,304(r31)
	ctx.r7.u64 = REX_LOAD_U64(r31.u32 + 304);
	// mulld r6,r8,r11
	ctx.r6.s64 = static_cast<int64_t>(ctx.r8.u64 * r11.u64);
	// subf r5,r6,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r6.u64;
	// std r5,304(r31)
	REX_STORE_U64(r31.u32 + 304, ctx.r5.u64);
	// lwz r11,304(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 304);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82b30c8c
	if (cr6.gt) goto loc_82B30C8C;
	// lwz r10,24(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// rlwinm r8,r10,0,30,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82b30c74
	if (cr6.eq) goto loc_82B30C74;
	// lwz r10,388(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 388);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82b30c80
	if (!cr6.eq) goto loc_82B30C80;
loc_82B30C74:
	// lwz r10,384(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 384);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x82b30cc0
	if (!cr6.eq) goto loc_82B30CC0;
loc_82B30C80:
	// lwz r10,32(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
loc_82B30C88:
	// stw r11,304(r31)
	REX_STORE_U32(r31.u32 + 304, r11.u32);
loc_82B30C8C:
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// lwz r29,128(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 128);
	// mr r30,r23
	r30.u64 = r23.u64;
	// bl 0x82afa238
	sub_82AFA238(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r3,0
	ctx.r3.s64 = 0;
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// sth r9,88(r31)
	REX_STORE_U16(r31.u32 + 88, ctx.r9.u16);
	// stw r23,0(r19)
	REX_STORE_U32(r19.u32 + 0, r23.u32);
	// stw r29,0(r18)
	REX_STORE_U32(r18.u32 + 0, r29.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f40
	return;
loc_82B30CC0:
	// stw r22,304(r31)
	REX_STORE_U32(r31.u32 + 304, r22.u32);
	// b 0x82b30c8c
	goto loc_82B30C8C;
loc_82B30CC8:
	// lwz r11,392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 392);
	// lwz r10,384(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 384);
	// lwz r9,28(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lwz r8,32(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 32);
	// add r8,r9,r8
	ctx.r8.u64 = ctx.r9.u64 + ctx.r8.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x82b30cec
	if (!cr6.lt) goto loc_82B30CEC;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// stw r10,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r10.u32);
loc_82B30CEC:
	// lwz r9,392(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 392);
	// lwz r11,24(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b30d2c
	if (cr6.eq) goto loc_82B30D2C;
	// lwz r11,388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 388);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82b30d2c
	if (cr6.eq) goto loc_82B30D2C;
	// lwz r11,32(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// li r8,-1
	ctx.r8.s64 = -1;
	// lwz r10,28(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// stw r8,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// stw r7,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// b 0x82b30d40
	goto loc_82B30D40;
loc_82B30D2C:
	// lwz r11,384(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 384);
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// stw r8,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
loc_82B30D40:
	// ld r11,88(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// extsw r8,r26
	ctx.r8.s64 = r26.s32;
	// ld r10,304(r31)
	ctx.r10.u64 = REX_LOAD_U64(r31.u32 + 304);
	// mulld r11,r8,r11
	r11.s64 = static_cast<int64_t>(ctx.r8.u64 * r11.u64);
	// ld r7,96(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// std r11,304(r31)
	REX_STORE_U64(r31.u32 + 304, r11.u64);
	// cmpld cr6,r11,r7
	cr6.compare<uint64_t>(r11.u64, ctx.r7.u64, xer);
	// ble cr6,0x82b30c8c
	if (!cr6.gt) goto loc_82B30C8C;
	// lwz r11,24(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b30d80
	if (cr6.eq) goto loc_82B30D80;
	// lwz r11,388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 388);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82b30d8c
	if (!cr6.eq) goto loc_82B30D8C;
loc_82B30D80:
	// lwz r11,384(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 384);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82b30c88
	if (!cr6.eq) goto loc_82B30C88;
loc_82B30D8C:
	// lwz r11,304(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 304);
	// lwz r10,32(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// stw r9,304(r31)
	REX_STORE_U32(r31.u32 + 304, ctx.r9.u32);
	// b 0x82b30c8c
	goto loc_82B30C8C;
loc_82B30DA0:
	// lwz r30,260(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 260);
	// rlwinm r11,r10,0,28,26
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,272(r31)
	REX_STORE_U32(r31.u32 + 272, r11.u32);
	// stw r30,0(r19)
	REX_STORE_U32(r19.u32 + 0, r30.u32);
	// stw r29,0(r18)
	REX_STORE_U32(r18.u32 + 0, r29.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_82B98D40) {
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
	// lis r11,520
	r11.s64 = 34078720;
	// li r10,0
	ctx.r10.s64 = 0;
	// ori r9,r11,256
	ctx.r9.u64 = r11.u64 | 256;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// stw r10,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r10.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// cmplw cr6,r3,r9
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r9.u32, xer);
	// beq cr6,0x82b98d88
	if (cr6.eq) goto loc_82B98D88;
	// li r11,2
	r11.s64 = 2;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82B98D88:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82b98da0
	if (cr6.eq) goto loc_82B98DA0;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b98e48
	goto loc_82B98E48;
loc_82B98DA0:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// and r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 & r11.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82b98dbc
	if (cr6.eq) goto loc_82B98DBC;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b98e48
	goto loc_82B98E48;
loc_82B98DBC:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// and r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 & r11.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82b98dd8
	if (cr6.eq) goto loc_82B98DD8;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b98e48
	goto loc_82B98E48;
loc_82B98DD8:
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b98e44
	if (cr6.eq) goto loc_82B98E44;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// and r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 & r11.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82b98e04
	if (cr6.eq) goto loc_82B98E04;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b98e48
	goto loc_82B98E48;
loc_82B98E04:
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82b98e44
	if (cr6.eq) goto loc_82B98E44;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r7,r11,-1
	ctx.r7.s64 = r11.s64 + -1;
	// and r6,r7,r11
	ctx.r6.u64 = ctx.r7.u64 & r11.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82b98e2c
	if (cr6.eq) goto loc_82B98E2C;
	// li r11,0
	r11.s64 = 0;
	// b 0x82b98e48
	goto loc_82B98E48;
loc_82B98E2C:
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82b98e44
	if (cr6.eq) goto loc_82B98E44;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// li r11,0
	r11.s64 = 0;
	// bge cr6,0x82b98e48
	if (!cr6.lt) goto loc_82B98E48;
loc_82B98E44:
	// li r11,1
	r11.s64 = 1;
loc_82B98E48:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b98e68
	if (!cr6.eq) goto loc_82B98E68;
	// li r11,3
	r11.s64 = 3;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82B98E68:
	// lis r31,-31961
	r31.s64 = -2094596096;
	// lwz r11,13748(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 13748);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b98e9c
	if (!cr6.eq) goto loc_82B98E9C;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// bl 0x82b56c20
	sub_82B56C20(ctx, base);
	// stw r3,13748(r31)
	REX_STORE_U32(r31.u32 + 13748, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82b98e9c
	if (!cr6.eq) goto loc_82B98E9C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82B98E9C:
	// lis r31,-31961
	r31.s64 = -2094596096;
	// lwz r3,13744(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 13744);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82b98eec
	if (!cr6.eq) goto loc_82B98EEC;
	// lis r11,-31961
	r11.s64 = -2094596096;
	// li r5,65
	ctx.r5.s64 = 65;
	// li r4,192
	ctx.r4.s64 = 192;
	// lwz r3,13460(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 13460);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b98efc
	if (cr6.eq) goto loc_82B98EFC;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82b96fe0
	sub_82B96FE0(ctx, base);
	// lwz r3,13744(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 13744);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82B98EEC:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,140(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 140);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B98EFC:
	// lwz r3,13744(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 13744);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82BB15D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,1108(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1108);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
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

DEFINE_REX_FUNC(sub_82BB1D70) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,1108(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1108);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,440(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 440);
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

DEFINE_REX_FUNC(sub_82BB3030) {
	REX_FUNC_PROLOGUE();
	// lwz r3,884(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 884);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BB66F0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r24,-31961
	r24.s64 = -2094596096;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// lwz r11,13464(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,12(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82bb68ec
	if (cr6.eq) goto loc_82BB68EC;
	// lwz r3,1108(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 1108);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,128(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 128);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bb6790
	if (cr6.eq) goto loc_82BB6790;
loc_82BB6758:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82c16df8
	sub_82C16DF8(ctx, base);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,132(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 132);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82bb6758
	if (!cr6.eq) goto loc_82BB6758;
loc_82BB6790:
	// lwz r11,908(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 908);
	// addi r31,r25,904
	r31.s64 = r25.s64 + 904;
	// lwz r10,904(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 904);
	// li r30,0
	r30.s64 = 0;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82bb67dc
	if (cr0.eq) goto loc_82BB67DC;
	// li r29,0
	r29.s64 = 0;
loc_82BB67B0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwzx r3,r11,r29
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// bl 0x82beab10
	sub_82BEAB10(ctx, base);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// cmplw cr6,r30,r7
	cr6.compare<uint32_t>(r30.u32, ctx.r7.u32, xer);
	// blt cr6,0x82bb67b0
	if (cr6.lt) goto loc_82BB67B0;
loc_82BB67DC:
	// lwz r11,756(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 756);
	// addi r28,r25,752
	r28.s64 = r25.s64 + 752;
	// lwz r10,752(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 752);
	// li r26,0
	r26.s64 = 0;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82bb68a4
	if (cr0.eq) goto loc_82BB68A4;
	// li r27,0
	r27.s64 = 0;
loc_82BB67FC:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// li r30,0
	r30.s64 = 0;
	// lwzx r31,r27,r11
	r31.u64 = REX_LOAD_U32(r27.u32 + r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r9,76(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 76);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bb687c
	if (cr6.eq) goto loc_82BB687C;
	// li r29,0
	r29.s64 = 0;
loc_82BB6828:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,80(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r9,r3,r29
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + r29.u32);
	// lwz r3,8(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,24(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x82c12930
	sub_82C12930(ctx, base);
	// lwz r6,0(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// lwz r5,76(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 76);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// blt cr6,0x82bb6828
	if (cr6.lt) goto loc_82BB6828;
loc_82BB687C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82bc22d0
	sub_82BC22D0(ctx, base);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r26,r8
	cr6.compare<uint32_t>(r26.u32, ctx.r8.u32, xer);
	// blt cr6,0x82bb67fc
	if (cr6.lt) goto loc_82BB67FC;
loc_82BB68A4:
	// lwz r11,64(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 64);
	// addi r31,r25,40
	r31.s64 = r25.s64 + 40;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bb68e4
	if (cr6.eq) goto loc_82BB68E4;
	// lwz r11,13464(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r8,24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BB68E4:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82bb6360
	sub_82BB6360(ctx, base);
loc_82BB68EC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82BD2668) {
	REX_FUNC_PROLOGUE();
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
	PPCVRegister v32{};
	PPCVRegister v33{};
	PPCVRegister v34{};
	PPCVRegister v35{};
	PPCVRegister v36{};
	PPCVRegister v37{};
	PPCVRegister v38{};
	PPCVRegister v39{};
	PPCVRegister v40{};
	PPCVRegister v41{};
	PPCVRegister v42{};
	PPCVRegister v43{};
	PPCVRegister v44{};
	PPCVRegister v45{};
	PPCVRegister v46{};
	PPCVRegister v47{};
	PPCVRegister v48{};
	PPCVRegister v49{};
	PPCVRegister v50{};
	PPCVRegister v51{};
	PPCVRegister v52{};
	PPCVRegister v53{};
	PPCVRegister v54{};
	PPCVRegister v55{};
	PPCVRegister v56{};
	PPCVRegister v57{};
	PPCVRegister v58{};
	PPCVRegister v59{};
	PPCVRegister v60{};
	PPCVRegister v61{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r5,276(r1)
	REX_STORE_U32(ctx.r1.u32 + 276, ctx.r5.u32);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bge cr6,0x82bd295c
	if (!cr6.lt) goto loc_82BD295C;
	// li r31,16
	r31.s64 = 16;
	// addi r27,r3,172
	r27.s64 = ctx.r3.s64 + 172;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// addi r26,r3,272
	r26.s64 = ctx.r3.s64 + 272;
	// addi r25,r3,124
	r25.s64 = ctx.r3.s64 + 124;
	// addi r24,r3,136
	r24.s64 = ctx.r3.s64 + 136;
	// addi r23,r3,148
	r23.s64 = ctx.r3.s64 + 148;
	// addi r22,r3,52
	r22.s64 = ctx.r3.s64 + 52;
	// addi r21,r3,64
	r21.s64 = ctx.r3.s64 + 64;
	// addi r20,r3,76
	r20.s64 = ctx.r3.s64 + 76;
	// addi r19,r3,184
	r19.s64 = ctx.r3.s64 + 184;
	// addi r18,r3,288
	r18.s64 = ctx.r3.s64 + 288;
	// addi r17,r3,304
	r17.s64 = ctx.r3.s64 + 304;
	// addi r16,r3,320
	r16.s64 = ctx.r3.s64 + 320;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
loc_82BD26C4:
	// addi r11,r29,12
	r11.s64 = r29.s64 + 12;
	// lvrx128 v63,r10,r29
	temp.u32 = ctx.r10.u32 + r29.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v62,r0,r29
	temp.u32 = r29.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lwz r10,44(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 44);
	// lvlx128 v61,r0,r27
	temp.u32 = r27.u32;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v60,v62,v63
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8)));
	// lvlx128 v59,r0,r26
	temp.u32 = r26.u32;
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// li r14,0
	r14.s64 = 0;
	// lvrx128 v58,r31,r27
	temp.u32 = r31.u32 + r27.u32;
	simde_mm_store_si128((simde__m128i*)v58.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvrx128 v57,r9,r11
	temp.u32 = ctx.r9.u32 + r11.u32;
	simde_mm_store_si128((simde__m128i*)v57.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v56,v61,v58
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v58.u8)));
	// lvlx128 v55,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r11,r10,1
	r11.s64 = ctx.r10.s64 + 1;
	// lvrx128 v54,r31,r26
	temp.u32 = r31.u32 + r26.u32;
	simde_mm_store_si128((simde__m128i*)v54.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v63,v55,v57
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v55.u8), simde_mm_load_si128((simde__m128i*)v57.u8)));
	// vor128 v53,v59,v54
	simde_mm_store_si128((simde__m128i*)v53.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)v54.u8)));
	// lvrx128 v52,r31,r25
	temp.u32 = r31.u32 + r25.u32;
	simde_mm_store_si128((simde__m128i*)v52.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vsubfp128 v62,v56,v60
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v62.f32, simde_mm_sub_ps(simde_mm_load_ps(v56.f32), simde_mm_load_ps(v60.f32)));
	// lvlx128 v51,r0,r25
	temp.u32 = r25.u32;
	simde_mm_store_si128((simde__m128i*)v51.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v50,r31,r24
	temp.u32 = r31.u32 + r24.u32;
	simde_mm_store_si128((simde__m128i*)v50.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v61,v51,v52
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v51.u8), simde_mm_load_si128((simde__m128i*)v52.u8)));
	// lvlx128 v49,r0,r24
	temp.u32 = r24.u32;
	simde_mm_store_si128((simde__m128i*)v49.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vaddfp128 v48,v63,v53
	simde_mm_store_ps(v48.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v53.f32)));
	// lvrx128 v47,r31,r23
	temp.u32 = r31.u32 + r23.u32;
	simde_mm_store_si128((simde__m128i*)v47.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v46,r0,r23
	temp.u32 = r23.u32;
	simde_mm_store_si128((simde__m128i*)v46.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v60,v49,v50
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v49.u8), simde_mm_load_si128((simde__m128i*)v50.u8)));
	// lvrx128 v45,r31,r22
	temp.u32 = r31.u32 + r22.u32;
	simde_mm_store_si128((simde__m128i*)v45.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v59,v46,v47
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v46.u8), simde_mm_load_si128((simde__m128i*)v47.u8)));
	// lvlx128 v44,r0,r22
	temp.u32 = r22.u32;
	simde_mm_store_si128((simde__m128i*)v44.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v43,r31,r21
	temp.u32 = r31.u32 + r21.u32;
	simde_mm_store_si128((simde__m128i*)v43.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v58,v44,v45
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v44.u8), simde_mm_load_si128((simde__m128i*)v45.u8)));
	// lvlx128 v42,r0,r21
	temp.u32 = r21.u32;
	simde_mm_store_si128((simde__m128i*)v42.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v41,r31,r20
	temp.u32 = r31.u32 + r20.u32;
	simde_mm_store_si128((simde__m128i*)v41.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v57,v42,v43
	simde_mm_store_si128((simde__m128i*)v57.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v42.u8), simde_mm_load_si128((simde__m128i*)v43.u8)));
	// lvlx128 v40,r0,r20
	temp.u32 = r20.u32;
	simde_mm_store_si128((simde__m128i*)v40.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v39,r31,r18
	temp.u32 = r31.u32 + r18.u32;
	simde_mm_store_si128((simde__m128i*)v39.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v56,v40,v41
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v40.u8), simde_mm_load_si128((simde__m128i*)v41.u8)));
	// vpermwi128 v38,v62,24
	simde_mm_store_si128((simde__m128i*)v38.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xE7));
	// lvlx128 v37,r0,r18
	temp.u32 = r18.u32;
	simde_mm_store_si128((simde__m128i*)v37.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v36,r31,r17
	temp.u32 = r31.u32 + r17.u32;
	simde_mm_store_si128((simde__m128i*)v36.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v0,v37,v39
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v37.u8), simde_mm_load_si128((simde__m128i*)v39.u8)));
	// lvlx128 v35,r0,r17
	temp.u32 = r17.u32;
	simde_mm_store_si128((simde__m128i*)v35.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vpermwi128 v34,v48,24
	simde_mm_store_si128((simde__m128i*)v34.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v48.u32), 0xE7));
	// lvrx128 v33,r31,r16
	temp.u32 = r31.u32 + r16.u32;
	simde_mm_store_si128((simde__m128i*)v33.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v32,r0,r16
	temp.u32 = r16.u32;
	simde_mm_store_si128((simde__m128i*)v32.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v4,v35,v36
	simde_mm_store_si128((simde__m128i*)ctx.v4.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v35.u8), simde_mm_load_si128((simde__m128i*)v36.u8)));
	// lvlx128 v55,r0,r19
	temp.u32 = r19.u32;
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v3,v32,v33
	simde_mm_store_si128((simde__m128i*)ctx.v3.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v32.u8), simde_mm_load_si128((simde__m128i*)v33.u8)));
	// lvrx128 v54,r31,r19
	temp.u32 = r31.u32 + r19.u32;
	simde_mm_store_si128((simde__m128i*)v54.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// stw r11,44(r30)
	REX_STORE_U32(r30.u32 + 44, r11.u32);
	// vcmpbfp128. v53,v38,v34
	simde_mm_store_ps(v53.f32, rex::ppc::vmx_cmpb_ps(simde_mm_load_ps(v38.f32), simde_mm_load_ps(v34.f32)));
	{ const simde__m128i b = simde_mm_load_si128((simde__m128i*)v53.f32); cr6.set_raw(simde_mm_testz_si128(b, b) ? 2 : 0); }
	// bne cr6,0x82bd28b0
	if (!cr6.eq) goto loc_82BD28B0;
	// vmsum3fp128 v52,v63,v57
	simde_mm_store_ps(v52.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v57.f32)));
	// vor128 v51,v55,v54
	simde_mm_store_si128((simde__m128i*)v51.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v55.u8), simde_mm_load_si128((simde__m128i*)v54.u8)));
	// vmsum3fp128 v50,v63,v58
	simde_mm_store_ps(v50.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v58.f32)));
	// vmsum3fp128 v49,v63,v56
	simde_mm_store_ps(v49.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v56.f32)));
	// vmsum3fp128 v48,v62,v60
	simde_mm_store_ps(v48.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v60.f32)));
	// vmsum3fp128 v47,v62,v61
	simde_mm_store_ps(v47.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v61.f32)));
	// vmsum3fp128 v46,v62,v59
	simde_mm_store_ps(v46.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v59.f32)));
	// vrlimi128 v50,v52,4,0
	simde_mm_store_ps(v50.f32, simde_mm_blend_ps(simde_mm_load_ps(v50.f32), simde_mm_permute_ps(simde_mm_load_ps(v52.f32), 228), 4));
	// vrlimi128 v47,v48,4,0
	simde_mm_store_ps(v47.f32, simde_mm_blend_ps(simde_mm_load_ps(v47.f32), simde_mm_permute_ps(simde_mm_load_ps(v48.f32), 228), 4));
	// vrlimi128 v50,v49,2,0
	simde_mm_store_ps(v50.f32, simde_mm_blend_ps(simde_mm_load_ps(v50.f32), simde_mm_permute_ps(simde_mm_load_ps(v49.f32), 228), 2));
	// vrlimi128 v47,v46,2,0
	simde_mm_store_ps(v47.f32, simde_mm_blend_ps(simde_mm_load_ps(v47.f32), simde_mm_permute_ps(simde_mm_load_ps(v46.f32), 228), 2));
	// vaddfp128 v45,v50,v51
	simde_mm_store_ps(v45.f32, simde_mm_add_ps(simde_mm_load_ps(v50.f32), simde_mm_load_ps(v51.f32)));
	// vpermwi128 v44,v47,24
	simde_mm_store_si128((simde__m128i*)v44.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v47.u32), 0xE7));
	// vpermwi128 v43,v45,24
	simde_mm_store_si128((simde__m128i*)v43.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v45.u32), 0xE7));
	// vcmpbfp128. v42,v44,v43
	simde_mm_store_ps(v42.f32, rex::ppc::vmx_cmpb_ps(simde_mm_load_ps(v44.f32), simde_mm_load_ps(v43.f32)));
	{ const simde__m128i b = simde_mm_load_si128((simde__m128i*)v42.f32); cr6.set_raw(simde_mm_testz_si128(b, b) ? 2 : 0); }
	// bne cr6,0x82bd28b0
	if (!cr6.eq) goto loc_82BD28B0;
	// lbz r10,372(r30)
	ctx.r10.u64 = REX_LOAD_U8(r30.u32 + 372);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82bd27e8
	if (!cr6.eq) goto loc_82BD27E8;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82bd28ac
	if (!cr6.eq) goto loc_82BD28AC;
loc_82BD27E8:
	// vmrghw128 v41,v61,v59
	simde_mm_store_si128((simde__m128i*)v41.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)v59.u32), simde_mm_load_si128((simde__m128i*)v61.u32)));
	// vpermwi128 v40,v60,5
	simde_mm_store_si128((simde__m128i*)v40.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0xFA));
	// vpermwi128 v39,v57,175
	simde_mm_store_si128((simde__m128i*)v39.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v57.u32), 0x50));
	// vmrglw128 v38,v58,v56
	simde_mm_store_si128((simde__m128i*)v38.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)v56.u32), simde_mm_load_si128((simde__m128i*)v58.u32)));
	// vspltw128 v55,v62,2
	simde_mm_store_si128((simde__m128i*)v55.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0x55));
	// vmrglw128 v54,v41,v40
	simde_mm_store_si128((simde__m128i*)v54.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)v40.u32), simde_mm_load_si128((simde__m128i*)v41.u32)));
	// vspltw128 v8,v63,1
	simde_mm_store_si128((simde__m128i*)ctx.v8.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v63.u32), 0xAA));
	// vmrghw128 v12,v38,v39
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)v39.u32), simde_mm_load_si128((simde__m128i*)v38.u32)));
	// vpermwi128 v37,v60,175
	simde_mm_store_si128((simde__m128i*)v37.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0x50));
	// vmrglw128 v36,v61,v59
	simde_mm_store_si128((simde__m128i*)v36.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)v59.u32), simde_mm_load_si128((simde__m128i*)v61.u32)));
	// vmulfp128 v5,v55,v54
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(ctx.v5.f32, simde_mm_mul_ps(simde_mm_load_ps(v55.f32), simde_mm_load_ps(v54.f32)));
	// vspltw128 v60,v62,1
	simde_mm_store_si128((simde__m128i*)v60.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xAA));
	// vmaddfp v6,v8,v12,v0
	simde_mm_store_ps(ctx.v6.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmrghw128 v35,v58,v56
	simde_mm_store_si128((simde__m128i*)v35.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)v56.u32), simde_mm_load_si128((simde__m128i*)v58.u32)));
	// vpermwi128 v34,v57,5
	simde_mm_store_si128((simde__m128i*)v34.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v57.u32), 0xFA));
	// vmrghw128 v61,v36,v37
	simde_mm_store_si128((simde__m128i*)v61.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)v37.u32), simde_mm_load_si128((simde__m128i*)v36.u32)));
	// vor128 v0,v60,v60
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)v60.u8));
	// vspltw128 v11,v63,2
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v63.u32), 0x55));
	// vspltw128 v10,v63,0
	simde_mm_store_si128((simde__m128i*)ctx.v10.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v63.u32), 0xFF));
	// vmrglw128 v7,v35,v34
	simde_mm_store_si128((simde__m128i*)ctx.v7.u32, simde_mm_unpacklo_epi32(simde_mm_load_si128((simde__m128i*)v34.u32), simde_mm_load_si128((simde__m128i*)v35.u32)));
	// vor128 v13,v61,v61
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)v61.u8));
	// vmrghw128 v63,v41,v40
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)v40.u32), simde_mm_load_si128((simde__m128i*)v41.u32)));
	// vmrghw128 v9,v35,v34
	simde_mm_store_si128((simde__m128i*)ctx.v9.u32, simde_mm_unpackhi_epi32(simde_mm_load_si128((simde__m128i*)v34.u32), simde_mm_load_si128((simde__m128i*)v35.u32)));
	// vspltw128 v62,v62,0
	simde_mm_store_si128((simde__m128i*)v62.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xFF));
	// vnmsubfp v5,v0,v13,v5
	simde_mm_store_ps(ctx.v5.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v5.f32)));
	// vmaddfp v0,v11,v7,v6
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v6.f32)));
	// vpermwi128 v33,v5,24
	simde_mm_store_si128((simde__m128i*)v33.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v5.u32), 0xE7));
	// vpermwi128 v32,v0,24
	simde_mm_store_si128((simde__m128i*)v32.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v0.u32), 0xE7));
	// vcmpbfp128. v59,v33,v32
	simde_mm_store_ps(v59.f32, rex::ppc::vmx_cmpb_ps(simde_mm_load_ps(v33.f32), simde_mm_load_ps(v32.f32)));
	{ const simde__m128i b = simde_mm_load_si128((simde__m128i*)v59.f32); cr6.set_raw(simde_mm_testz_si128(b, b) ? 2 : 0); }
	// bne cr6,0x82bd28b0
	if (!cr6.eq) goto loc_82BD28B0;
	// vmaddfp v12,v10,v12,v4
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v4.f32)));
	// vor128 v0,v63,v63
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vmulfp128 v13,v62,v61
	simde_mm_store_ps(ctx.v13.f32, simde_mm_mul_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v61.f32)));
	// vmaddfp v12,v11,v9,v12
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vnmsubfp128 v13,v55,v0,v13
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(v55.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32)));
	// vpermwi128 v58,v12,24
	simde_mm_store_si128((simde__m128i*)v58.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xE7));
	// vpermwi128 v57,v13,24
	simde_mm_store_si128((simde__m128i*)v57.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v13.u32), 0xE7));
	// vcmpbfp128. v56,v57,v58
	simde_mm_store_ps(v56.f32, rex::ppc::vmx_cmpb_ps(simde_mm_load_ps(v57.f32), simde_mm_load_ps(v58.f32)));
	{ const simde__m128i b = simde_mm_load_si128((simde__m128i*)v56.f32); cr6.set_raw(simde_mm_testz_si128(b, b) ? 2 : 0); }
	// bne cr6,0x82bd28b0
	if (!cr6.eq) goto loc_82BD28B0;
	// vmaddfp v11,v10,v7,v3
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v10.f32), simde_mm_load_ps(ctx.v7.f32), simde_mm_load_ps(ctx.v3.f32)));
	// vor128 v0,v54,v54
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)v54.u8));
	// vmulfp128 v12,v60,v63
	simde_mm_store_ps(ctx.v12.f32, simde_mm_mul_ps(simde_mm_load_ps(v60.f32), simde_mm_load_ps(v63.f32)));
	// vor128 v13,v62,v62
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)v62.u8));
	// vmaddfp v11,v8,v9,v11
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v8.f32), simde_mm_load_ps(ctx.v9.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vnmsubfp v12,v13,v0,v12
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vpermwi128 v55,v11,24
	simde_mm_store_si128((simde__m128i*)v55.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v11.u32), 0xE7));
	// vpermwi128 v54,v12,24
	simde_mm_store_si128((simde__m128i*)v54.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), 0xE7));
	// vcmpbfp128. v53,v54,v55
	simde_mm_store_ps(v53.f32, rex::ppc::vmx_cmpb_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(v55.f32)));
	{ const simde__m128i b = simde_mm_load_si128((simde__m128i*)v53.f32); cr6.set_raw(simde_mm_testz_si128(b, b) ? 2 : 0); }
	// bne cr6,0x82bd28b0
	if (!cr6.eq) goto loc_82BD28B0;
loc_82BD28AC:
	// li r14,1
	r14.s64 = 1;
loc_82BD28B0:
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82bd2924
	if (cr6.eq) goto loc_82BD2924;
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, xer);
	// beq cr6,0x82bd292c
	if (cr6.eq) goto loc_82BD292C;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r28,16(r30)
	r28.u64 = REX_LOAD_U32(r30.u32 + 16);
	// ori r9,r11,4
	ctx.r9.u64 = r11.u64 | 4;
	// stw r9,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r9.u32);
	// lwz r8,24(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 24);
	// clrlwi r15,r8,2
	r15.u64 = ctx.r8.u32 & 0x3FFFFFFF;
	// lwz r7,0(r28)
	ctx.r7.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r6,4(r28)
	ctx.r6.u64 = REX_LOAD_U32(r28.u32 + 4);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// bne cr6,0x82bd2908
	if (!cr6.eq) goto loc_82BD2908;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,276(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 276);
loc_82BD2908:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r9,8(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 8);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r15,r8,r9
	REX_STORE_U32(ctx.r8.u32 + ctx.r9.u32, r15.u32);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// stw r7,4(r28)
	REX_STORE_U32(r28.u32 + 4, ctx.r7.u32);
loc_82BD2924:
	// cmpwi cr6,r14,0
	cr6.compare<int32_t>(r14.s32, 0, xer);
	// bne cr6,0x82bd2948
	if (!cr6.eq) goto loc_82BD2948;
loc_82BD292C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82bd2948
	if (!cr6.eq) goto loc_82BD2948;
	// lwz r11,32(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 32);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r11,r29
	r29.u64 = r11.u64 + r29.u64;
loc_82BD2948:
	// addi r29,r29,36
	r29.s64 = r29.s64 + 36;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// cmplw cr6,r29,r5
	cr6.compare<uint32_t>(r29.u32, ctx.r5.u32, xer);
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// blt cr6,0x82bd26c4
	if (cr6.lt) goto loc_82BD26C4;
loc_82BD295C:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82C34AF8) {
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
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// bl 0x82c33718
	sub_82C33718(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82c337c0
	sub_82C337C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82c66220
	sub_82C66220(ctx, base);
	// li r11,7
	r11.s64 = 7;
	// addi r10,r1,172
	ctx.r10.s64 = ctx.r1.s64 + 172;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82C34B54:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c34b54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C34B54;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82c66220
	sub_82C66220(ctx, base);
	// li r9,7
	ctx.r9.s64 = 7;
	// addi r10,r1,300
	ctx.r10.s64 = ctx.r1.s64 + 300;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C34B80:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c34b80
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C34B80;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82c65f40
	sub_82C65F40(ctx, base);
	// lfs f13,252(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 252);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,188(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f12,260(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f6,f11,f13
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f10,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f5,f12,f11
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fmuls f4,f10,f13
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f0,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	f0.f64 = double(temp.f32);
	// lfs f9,264(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f3,f0,f13
	ctx.f3.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f8,256(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f8.f64 = double(temp.f32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f7,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f7.f64 = double(temp.f32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// fmsubs f2,f9,f0,f6
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, -ctx.f6.f64)));
	// fmadds f1,f8,f0,f5
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, f0.f64, ctx.f5.f64)));
	// lfs f29,3844(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	f29.f64 = double(temp.f32);
	// fmadds f6,f0,f12,f4
	ctx.f6.f64 = double(float(std::fma(f0.f64, ctx.f12.f64, ctx.f4.f64)));
	// stw r9,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// fmadds f5,f9,f11,f3
	ctx.f5.f64 = double(float(std::fma(ctx.f9.f64, ctx.f11.f64, ctx.f3.f64)));
	// lfs f0,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f0.f64 = double(temp.f32);
	// lfs f31,26152(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26152);
	f31.f64 = double(temp.f32);
	// fnmsubs f4,f8,f10,f2
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, ctx.f10.f64, ctx.f2.f64)));
	// fmadds f3,f9,f10,f1
	ctx.f3.f64 = double(float(std::fma(ctx.f9.f64, ctx.f10.f64, ctx.f1.f64)));
	// fmadds f2,f9,f7,f6
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, ctx.f7.f64, ctx.f6.f64)));
	// fmadds f1,f8,f7,f5
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f7.f64, ctx.f5.f64)));
	// fnmsubs f9,f7,f12,f4
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f12.f64, ctx.f4.f64)));
	// fnmsubs f7,f7,f13,f3
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f13.f64, ctx.f3.f64)));
	// lfs f13,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fnmsubs f6,f8,f11,f2
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, ctx.f11.f64, ctx.f2.f64)));
	// lfs f11,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// fnmsubs f5,f10,f12,f1
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f12.f64, ctx.f1.f64)));
	// fmsubs f4,f9,f9,f31
	ctx.f4.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, -f31.f64)));
	// fmuls f3,f7,f29
	ctx.f3.f64 = double(float(ctx.f7.f64 * f29.f64));
	// fmuls f2,f6,f29
	ctx.f2.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f1,f5,f29
	ctx.f1.f64 = double(float(ctx.f5.f64 * f29.f64));
	// fmuls f12,f7,f0
	ctx.f12.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f10,f6,f0
	ctx.f10.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fsubs f28,f6,f1
	f28.f64 = double(float(ctx.f6.f64 - ctx.f1.f64));
	// fmuls f8,f5,f13
	ctx.f8.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fsubs f1,f1,f7
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f7.f64));
	// fsubs f27,f3,f2
	f27.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// fmuls f30,f7,f11
	f30.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fadds f3,f3,f2
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fmadds f2,f6,f13,f12
	ctx.f2.f64 = double(float(std::fma(ctx.f6.f64, ctx.f13.f64, ctx.f12.f64)));
	// fmuls f12,f4,f29
	ctx.f12.f64 = double(float(ctx.f4.f64 * f29.f64));
	// fmuls f26,f4,f11
	f26.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmsubs f10,f7,f13,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f10.f64)));
	// fmuls f28,f28,f9
	f28.f64 = double(float(f28.f64 * ctx.f9.f64));
	// fmsubs f8,f6,f11,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f6.f64, ctx.f11.f64, -ctx.f8.f64)));
	// fmuls f1,f1,f9
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// fmuls f27,f9,f27
	f27.f64 = double(float(ctx.f9.f64 * f27.f64));
	// fmsubs f30,f5,f0,f30
	f30.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, -f30.f64)));
	// fadds f3,f3,f5
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f5.f64));
	// fmadds f2,f11,f5,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f11.f64, ctx.f5.f64, ctx.f2.f64)));
	// fmuls f0,f4,f0
	f0.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f13,f4,f13
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f11,f9,f10
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f10,f8,f9
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// fadds f8,f12,f28
	ctx.f8.f64 = double(float(ctx.f12.f64 + f28.f64));
	// fadds f1,f12,f1
	ctx.f1.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// fmuls f9,f30,f9
	ctx.f9.f64 = double(float(f30.f64 * ctx.f9.f64));
	// fadds f12,f4,f27
	ctx.f12.f64 = double(float(ctx.f4.f64 + f27.f64));
	// fmuls f30,f7,f3
	f30.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmuls f4,f3,f5
	ctx.f4.f64 = double(float(ctx.f3.f64 * ctx.f5.f64));
	// fmuls f3,f6,f3
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// fmuls f5,f2,f5
	ctx.f5.f64 = double(float(ctx.f2.f64 * ctx.f5.f64));
	// fmuls f7,f7,f2
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmuls f6,f6,f2
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fadds f2,f8,f30
	ctx.f2.f64 = double(float(ctx.f8.f64 + f30.f64));
	// fadds f1,f1,f3
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// fadds f12,f12,f4
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f4.f64));
	// lfs f30,26148(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 26148);
	f30.f64 = double(temp.f32);
	// fadds f11,f26,f11
	ctx.f11.f64 = double(float(f26.f64 + ctx.f11.f64));
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// fadds f10,f0,f10
	ctx.f10.f64 = double(float(f0.f64 + ctx.f10.f64));
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// fadds f9,f13,f9
	ctx.f9.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// fmuls f8,f2,f30
	ctx.f8.f64 = double(float(ctx.f2.f64 * f30.f64));
	// stfs f8,116(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f4,f1,f30
	ctx.f4.f64 = double(float(ctx.f1.f64 * f30.f64));
	// stfs f4,120(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f3,f12,f30
	ctx.f3.f64 = double(float(ctx.f12.f64 * f30.f64));
	// stfs f3,112(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f2,f11,f5
	ctx.f2.f64 = double(float(ctx.f11.f64 + ctx.f5.f64));
	// fadds f1,f10,f7
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fadds f0,f9,f6
	f0.f64 = double(float(ctx.f9.f64 + ctx.f6.f64));
	// fmuls f28,f2,f30
	f28.f64 = double(float(ctx.f2.f64 * f30.f64));
	// fmuls f27,f1,f30
	f27.f64 = double(float(ctx.f1.f64 * f30.f64));
	// fmuls f26,f0,f30
	f26.f64 = double(float(f0.f64 * f30.f64));
	// bl 0x82cedd70
	sub_82CEDD70(ctx, base);
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// lwz r6,4(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subfic r5,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r5.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r3,r11,-4
	ctx.r3.s64 = r11.s64 + -4;
	// subfe r11,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r9,r1,224
	ctx.r9.s64 = ctx.r1.s64 + 224;
	// and r3,r11,r3
	ctx.r3.u64 = r11.u64 & ctx.r3.u64;
	// addi r8,r1,272
	ctx.r8.s64 = ctx.r1.s64 + 272;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r5,0(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r3,312(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 312);
	// bl 0x82cee528
	sub_82CEE528(ctx, base);
	// lfs f12,216(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 216);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,228(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f13.f64 = double(temp.f32);
	// fadds f4,f12,f13
	ctx.f4.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// lfs f0,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	f0.f64 = double(temp.f32);
	// lfs f11,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,224(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,232(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,208(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 208);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,212(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f6.f64 = double(temp.f32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f11,132(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// stfs f10,136(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fadds f5,f4,f0
	ctx.f5.f64 = double(float(ctx.f4.f64 + f0.f64));
	// stfs f9,140(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f8,148(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f7,152(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f6,156(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f12,160(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fcmpu cr6,f5,f29
	cr6.compare(ctx.f5.f64, f29.f64);
	// blt cr6,0x82c34de8
	if (cr6.lt) goto loc_82C34DE8;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fsubs f13,f9,f11
	ctx.f13.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fsubs f12,f6,f8
	ctx.f12.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// fsubs f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fadds f9,f5,f0
	ctx.f9.f64 = double(float(ctx.f5.f64 + f0.f64));
	// fsqrts f8,f9
	ctx.f8.f64 = double(float(sqrt(ctx.f9.f64)));
	// fdivs f7,f31,f8
	ctx.f7.f64 = double(float(f31.f64 / ctx.f8.f64));
	// fmuls f0,f8,f31
	f0.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f11,f12,f7
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmuls f12,f10,f7
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// fmuls f13,f13,f7
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// b 0x82c34ee4
	goto loc_82C34EE4;
loc_82C34DE8:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82c34df8
	if (!cr6.gt) goto loc_82C34DF8;
	// li r11,1
	r11.s64 = 1;
loc_82C34DF8:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lfsx f5,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f12,f5
	cr6.compare(ctx.f12.f64, ctx.f5.f64);
	// ble cr6,0x82c34e10
	if (!cr6.gt) goto loc_82C34E10;
	// li r11,2
	r11.s64 = 2;
loc_82C34E10:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82c34e9c
	if (cr6.lt) goto loc_82C34E9C;
	// beq cr6,0x82c34e60
	if (cr6.eq) goto loc_82C34E60;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82c34ed4
	if (!cr6.lt) goto loc_82C34ED4;
	// fadds f13,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fsubs f9,f9,f11
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// fadds f7,f10,f7
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fadds f6,f6,f8
	ctx.f6.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fsubs f5,f12,f13
	ctx.f5.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fadds f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 + f0.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fdivs f2,f31,f3
	ctx.f2.f64 = double(float(f31.f64 / ctx.f3.f64));
	// fmuls f13,f3,f31
	ctx.f13.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f11,f7,f2
	ctx.f11.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmuls f12,f6,f2
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fmuls f0,f9,f2
	f0.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// b 0x82c34ee4
	goto loc_82C34EE4;
loc_82C34E60:
	// fadds f12,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fadds f8,f6,f8
	ctx.f8.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// fadds f6,f11,f9
	ctx.f6.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// fsubs f5,f10,f7
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fsubs f4,f13,f12
	ctx.f4.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// fadds f3,f4,f0
	ctx.f3.f64 = double(float(ctx.f4.f64 + f0.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fdivs f1,f31,f2
	ctx.f1.f64 = double(float(f31.f64 / ctx.f2.f64));
	// fmuls f12,f2,f31
	ctx.f12.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f13,f8,f1
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fmuls f11,f6,f1
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmuls f0,f5,f1
	f0.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// b 0x82c34ee4
	goto loc_82C34EE4;
loc_82C34E9C:
	// fsubs f13,f0,f4
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f0.f64 - ctx.f4.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fadds f12,f11,f9
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// fsubs f9,f6,f8
	ctx.f9.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// fadds f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fadds f8,f13,f0
	ctx.f8.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fsqrts f7,f8
	ctx.f7.f64 = double(float(sqrt(ctx.f8.f64)));
	// fdivs f6,f31,f7
	ctx.f6.f64 = double(float(f31.f64 / ctx.f7.f64));
	// fmuls f11,f7,f31
	ctx.f11.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// fmuls f13,f10,f6
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// fmuls f0,f9,f6
	f0.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// b 0x82c34ee4
	goto loc_82C34EE4;
loc_82C34ED4:
	// lfs f0,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	f0.f64 = double(temp.f32);
	// lfs f13,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
loc_82C34EE4:
	// fneg f7,f12
	ctx.fpscr.disableFlushMode();
	ctx.f7.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// lfs f6,372(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 372);
	ctx.f6.f64 = double(temp.f32);
	// fneg f5,f13
	ctx.f5.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f13,260(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 260);
	ctx.f13.f64 = double(temp.f32);
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// lfs f11,264(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f11.f64 = double(temp.f32);
	// fneg f1,f6
	ctx.f1.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// lfs f2,256(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 256);
	ctx.f2.f64 = double(temp.f32);
	// fneg f6,f13
	ctx.f6.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f10,252(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 252);
	ctx.f10.f64 = double(temp.f32);
	// fmsubs f13,f0,f0,f31
	ctx.f13.f64 = double(float(std::fma(f0.f64, f0.f64, -f31.f64)));
	// lfs f8,364(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 364);
	ctx.f8.f64 = double(temp.f32);
	// fneg f12,f2
	ctx.f12.u64 = ctx.f2.u64 ^ 0x8000000000000000;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// fneg f4,f10
	ctx.f4.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// lfs f10,376(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 376);
	ctx.f10.f64 = double(temp.f32);
	// fneg f3,f8
	ctx.f3.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// lfs f8,368(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 368);
	ctx.f8.f64 = double(temp.f32);
	// fneg f2,f8
	ctx.f2.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// fmuls f31,f7,f11
	f31.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// addi r8,r1,188
	ctx.r8.s64 = ctx.r1.s64 + 188;
	// fmuls f25,f5,f11
	f25.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// addi r7,r1,316
	ctx.r7.s64 = ctx.r1.s64 + 316;
	// fmuls f21,f10,f7
	f21.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// fmuls f20,f1,f0
	f20.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f18,f5,f26
	f18.f64 = double(float(ctx.f5.f64 * f26.f64));
	// fmuls f8,f26,f9
	ctx.f8.f64 = double(float(f26.f64 * ctx.f9.f64));
	// fmuls f17,f5,f27
	f17.f64 = double(float(ctx.f5.f64 * f27.f64));
	// fmuls f24,f0,f4
	f24.f64 = double(float(f0.f64 * ctx.f4.f64));
	// fmuls f23,f4,f9
	f23.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// fmuls f22,f0,f3
	f22.f64 = double(float(f0.f64 * ctx.f3.f64));
	// fmadds f31,f12,f0,f31
	f31.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, f31.f64)));
	// fmuls f19,f3,f9
	f19.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmadds f25,f6,f0,f25
	f25.f64 = double(float(std::fma(ctx.f6.f64, f0.f64, f25.f64)));
	// fmadds f21,f2,f0,f21
	f21.f64 = double(float(std::fma(ctx.f2.f64, f0.f64, f21.f64)));
	// fmadds f20,f10,f5,f20
	f20.f64 = double(float(std::fma(ctx.f10.f64, ctx.f5.f64, f20.f64)));
	// fmadds f18,f9,f28,f18
	f18.f64 = double(float(std::fma(ctx.f9.f64, f28.f64, f18.f64)));
	// fmsubs f17,f7,f26,f17
	f17.f64 = double(float(std::fma(ctx.f7.f64, f26.f64, -f17.f64)));
	// fmadds f24,f12,f5,f24
	f24.f64 = double(float(std::fma(ctx.f12.f64, ctx.f5.f64, f24.f64)));
	// fmsubs f23,f0,f11,f23
	f23.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, -f23.f64)));
	// fmadds f22,f2,f5,f22
	f22.f64 = double(float(std::fma(ctx.f2.f64, ctx.f5.f64, f22.f64)));
	// fmadds f31,f6,f9,f31
	f31.f64 = double(float(std::fma(ctx.f6.f64, ctx.f9.f64, f31.f64)));
	// fmsubs f19,f10,f0,f19
	f19.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, -f19.f64)));
	// fmadds f25,f7,f4,f25
	f25.f64 = double(float(std::fma(ctx.f7.f64, ctx.f4.f64, f25.f64)));
	// fmsubs f8,f5,f28,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f5.f64, f28.f64, -ctx.f8.f64)));
	// fmadds f11,f11,f9,f24
	ctx.f11.f64 = double(float(std::fma(ctx.f11.f64, ctx.f9.f64, f24.f64)));
	// fnmsubs f24,f12,f7,f23
	f24.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f7.f64, f23.f64)));
	// fmadds f23,f1,f9,f21
	f23.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, f21.f64)));
	// fnmsubs f4,f5,f4,f31
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f4.f64, f31.f64)));
	// stfs f4,100(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmadds f10,f10,f9,f22
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, ctx.f9.f64, f22.f64)));
	// fmadds f22,f7,f3,f20
	f22.f64 = double(float(std::fma(ctx.f7.f64, ctx.f3.f64, f20.f64)));
	// fnmsubs f21,f2,f7,f19
	f21.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f7.f64, f19.f64)));
	// fmadds f20,f7,f27,f18
	f20.f64 = double(float(std::fma(ctx.f7.f64, f27.f64, f18.f64)));
	// fmuls f19,f7,f28
	f19.f64 = double(float(ctx.f7.f64 * f28.f64));
	// fnmsubs f12,f12,f9,f25
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f9.f64, f25.f64)));
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fnmsubs f11,f6,f7,f11
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f7.f64, ctx.f11.f64)));
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fnmsubs f6,f6,f5,f24
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f5.f64, f24.f64)));
	// stfs f6,108(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fnmsubs f3,f5,f3,f23
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f3.f64, f23.f64)));
	// stfs f3,132(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmuls f12,f13,f28
	ctx.f12.f64 = double(float(ctx.f13.f64 * f28.f64));
	// fnmsubs f4,f1,f7,f10
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f7.f64, ctx.f10.f64)));
	// stfs f4,128(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fnmsubs f2,f2,f9,f22
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f9.f64, f22.f64)));
	// stfs f2,136(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fnmsubs f1,f1,f5,f21
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f5.f64, f21.f64)));
	// stfs f1,140(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fmuls f6,f27,f13
	ctx.f6.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmuls f4,f26,f13
	ctx.f4.f64 = double(float(f26.f64 * ctx.f13.f64));
	// fmsubs f11,f27,f9,f19
	ctx.f11.f64 = double(float(std::fma(f27.f64, ctx.f9.f64, -f19.f64)));
	// fmuls f10,f0,f17
	ctx.f10.f64 = double(float(f0.f64 * f17.f64));
	// fmuls f3,f8,f0
	ctx.f3.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f2,f20,f9
	ctx.f2.f64 = double(float(f20.f64 * ctx.f9.f64));
	// lwz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// fmuls f1,f7,f20
	ctx.f1.f64 = double(float(ctx.f7.f64 * f20.f64));
	// lwz r5,4(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// fmuls f13,f5,f20
	ctx.f13.f64 = double(float(ctx.f5.f64 * f20.f64));
	// fsubs f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lwz r4,8(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// fsubs f10,f6,f3
	ctx.f10.f64 = double(float(ctx.f6.f64 - ctx.f3.f64));
	// lwz r3,12(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r29,4(r9)
	r29.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r28,8(r9)
	r28.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r11,300(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 300);
	// stw r10,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r10.u32);
	// stw r29,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, r29.u32);
	// rlwinm r30,r11,0,26,26
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	// stw r28,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r28.u32);
	// stw r9,12(r7)
	REX_STORE_U32(ctx.r7.u32 + 12, ctx.r9.u32);
	// fadds f9,f12,f2
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f2.f64));
	// fadds f7,f10,f1
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// stw r6,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r6.u32);
	// fsubs f8,f4,f11
	ctx.f8.f64 = double(float(ctx.f4.f64 - ctx.f11.f64));
	// stw r5,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r5.u32);
	// stw r4,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, ctx.r4.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// stw r3,12(r8)
	REX_STORE_U32(ctx.r8.u32 + 12, ctx.r3.u32);
	// fmuls f6,f9,f30
	ctx.f6.f64 = double(float(ctx.f9.f64 * f30.f64));
	// stfs f6,96(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f4,f7,f30
	ctx.f4.f64 = double(float(ctx.f7.f64 * f30.f64));
	// stfs f4,100(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lwz r7,100(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// fadds f5,f8,f13
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// fmuls f3,f5,f30
	ctx.f3.f64 = double(float(ctx.f5.f64 * f30.f64));
	// stfs f3,104(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lwz r30,104(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// stw r7,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// beq cr6,0x82c350c4
	if (cr6.eq) goto loc_82C350C4;
	// stfs f29,88(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r30,88(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stfs f29,84(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
loc_82C350C4:
	// rlwinm r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c350e0
	if (cr6.eq) goto loc_82C350E0;
	// stfs f29,284(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 284, temp.u32);
	// stfs f29,280(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// stfs f29,276(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// stfs f29,272(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 272, temp.u32);
loc_82C350E0:
	// lwz r11,200(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ld r5,176(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 176);
	// rldicr r8,r11,32,63
	ctx.r8.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r6,184(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 184);
	// ld r7,192(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 192);
	// bl 0x82c66198
	sub_82C66198(ctx, base);
	// lwz r10,328(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// li r4,1
	ctx.r4.s64 = 1;
	// ld r5,304(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 304);
	// rldicr r8,r10,32,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r6,312(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 312);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ld r7,320(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 320);
	// bl 0x82c66198
	sub_82C66198(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,272(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82c65c30
	sub_82C65C30(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,276(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 276);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82c65c30
	sub_82C65C30(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,280(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82c65c30
	sub_82C65C30(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,284(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 284);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82c65c30
	sub_82C65C30(ctx, base);
	// rldicr r6,r30,32,31
	ctx.r6.u64 = __builtin_rotateleft64(r30.u64, 32) & 0xFFFFFFFF00000000;
	// li r4,2
	ctx.r4.s64 = 2;
	// ld r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c65eb8
	sub_82C65EB8(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c66030
	sub_82C66030(ctx, base);
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,336(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 336);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82c65c30
	sub_82C65C30(ctx, base);
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b68
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82CB0698) {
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
	// bl 0x82a90f10
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a95b10
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,384(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 384);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82cb2ff4
	if (!cr6.eq) goto loc_82CB2FF4;
	// addi r27,r3,296
	r27.s64 = ctx.r3.s64 + 296;
	// li r28,0
	r28.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// mr r29,r27
	r29.u64 = r27.u64;
loc_82CB06D4:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82cb0700
	if (cr6.eq) goto loc_82CB0700;
	// lwz r10,-28(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + -28);
	// lwz r9,416(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 416);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x82cb0700
	if (cr6.eq) goto loc_82CB0700;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c750e8
	sub_82C750E8(ctx, base);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
loc_82CB0700:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(r30.u32, 2, xer);
	// blt cr6,0x82cb06d4
	if (cr6.lt) goto loc_82CB06D4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82cb072c
	if (cr6.eq) goto loc_82CB072C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,472(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 472);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82CB072C:
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82cb2ff4
	if (cr6.eq) goto loc_82CB2FF4;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,192(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 192);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// lbz r11,602(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 602);
	// addi r10,r10,26152
	ctx.r10.s64 = ctx.r10.s64 + 26152;
	// addi r9,r9,3840
	ctx.r9.s64 = ctx.r9.s64 + 3840;
	// bne cr6,0x82cb190c
	if (!cr6.eq) goto loc_82CB190C;
	// lfs f0,144(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 144);
	f0.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f9,196(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 196);
	ctx.f9.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f7,f0,f9
	ctx.f7.f64 = double(float(f0.f64 * ctx.f9.f64));
	// lfs f8,148(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 148);
	ctx.f8.f64 = double(temp.f32);
	// addi r11,r11,3844
	r11.s64 = r11.s64 + 3844;
	// lfs f10,140(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 140);
	ctx.f10.f64 = double(temp.f32);
	// lfs f4,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f11,f10,f13
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f12,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f10,156(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f4,144(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f28,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f28.f64 = double(temp.f32);
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f9,152(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f8,164(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fmsubs f3,f8,f13,f7
	ctx.f3.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, -ctx.f7.f64)));
	// stfs f28,264(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// stfs f3,168(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// beq cr6,0x82cb0ad4
	if (cr6.eq) goto loc_82CB0AD4;
	// fmsubs f1,f0,f4,f11
	ctx.f1.f64 = double(float(std::fma(f0.f64, ctx.f4.f64, -ctx.f11.f64)));
	// lfs f11,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f6,f8,f4
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// stfs f1,176(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fadds f30,f1,f4
	f30.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fmsubs f2,f10,f9,f6
	ctx.f2.f64 = double(float(std::fma(ctx.f10.f64, ctx.f9.f64, -ctx.f6.f64)));
	// stfs f2,172(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f31,f30,f0
	f31.f64 = double(float(f30.f64 + f0.f64));
	// fcmpu cr6,f31,f28
	cr6.compare(f31.f64, f28.f64);
	// blt cr6,0x82cb0804
	if (cr6.lt) goto loc_82CB0804;
	// fadds f0,f31,f11
	f0.f64 = double(float(f31.f64 + ctx.f11.f64));
	// fsubs f6,f9,f3
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f3.f64));
	// fsubs f7,f2,f8
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f8.f64));
	// fsubs f5,f10,f13
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsqrts f4,f0
	ctx.f4.f64 = double(float(sqrt(f0.f64)));
	// fdivs f3,f12,f4
	ctx.f3.f64 = double(float(ctx.f12.f64 / ctx.f4.f64));
	// fmuls f8,f4,f12
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// fmuls f9,f7,f3
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmuls f13,f6,f3
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// fmuls f0,f5,f3
	f0.f64 = double(float(ctx.f5.f64 * ctx.f3.f64));
	// b 0x82cb08e8
	goto loc_82CB08E8;
loc_82CB0804:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f0,f4
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f4.f64);
	// ble cr6,0x82cb0814
	if (!cr6.gt) goto loc_82CB0814;
	// li r11,1
	r11.s64 = 1;
loc_82CB0814:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lfsx f7,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f1,f7
	cr6.compare(ctx.f1.f64, ctx.f7.f64);
	// ble cr6,0x82cb082c
	if (!cr6.gt) goto loc_82CB082C;
	// li r11,2
	r11.s64 = 2;
loc_82CB082C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cb08a4
	if (cr6.lt) goto loc_82CB08A4;
	// beq cr6,0x82cb0874
	if (cr6.eq) goto loc_82CB0874;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cb08d8
	if (!cr6.lt) goto loc_82CB08D8;
	// fadds f0,f0,f4
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 + ctx.f4.f64));
	// fadds f6,f3,f9
	ctx.f6.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// fadds f8,f2,f8
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// fsubs f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsubs f5,f1,f0
	ctx.f5.f64 = double(float(ctx.f1.f64 - f0.f64));
	// fadds f4,f5,f11
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f11.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fdivs f2,f12,f3
	ctx.f2.f64 = double(float(ctx.f12.f64 / ctx.f3.f64));
	// fmuls f0,f3,f12
	f0.f64 = double(float(ctx.f3.f64 * ctx.f12.f64));
	// fmuls f13,f8,f2
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f9,f6,f2
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fmuls f8,f7,f2
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// b 0x82cb08e8
	goto loc_82CB08E8;
loc_82CB0874:
	// fsubs f0,f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - f30.f64));
	// fsubs f6,f9,f3
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f3.f64));
	// fadds f8,f2,f8
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f5,f0,f11
	ctx.f5.f64 = double(float(f0.f64 + ctx.f11.f64));
	// fsqrts f4,f5
	ctx.f4.f64 = double(float(sqrt(ctx.f5.f64)));
	// fdivs f3,f12,f4
	ctx.f3.f64 = double(float(ctx.f12.f64 / ctx.f4.f64));
	// fmuls f13,f4,f12
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// fmuls f0,f8,f3
	f0.f64 = double(float(ctx.f8.f64 * ctx.f3.f64));
	// fmuls f9,f7,f3
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmuls f8,f6,f3
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// b 0x82cb08e8
	goto loc_82CB08E8;
loc_82CB08A4:
	// fadds f0,f1,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 + f0.f64));
	// fadds f7,f3,f9
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// fsubs f5,f2,f8
	ctx.f5.f64 = double(float(ctx.f2.f64 - ctx.f8.f64));
	// fadds f6,f10,f13
	ctx.f6.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fsubs f4,f4,f0
	ctx.f4.f64 = double(float(ctx.f4.f64 - f0.f64));
	// fadds f3,f4,f11
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fdivs f1,f12,f2
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f2.f64));
	// fmuls f9,f2,f12
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// fmuls f13,f6,f1
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmuls f0,f7,f1
	f0.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// fmuls f8,f5,f1
	ctx.f8.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// b 0x82cb08e8
	goto loc_82CB08E8;
loc_82CB08D8:
	// lfs f8,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	f0.f64 = double(temp.f32);
	// lfs f13,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f9.f64 = double(temp.f32);
loc_82CB08E8:
	// fneg f23,f9
	ctx.fpscr.disableFlushMode();
	f23.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// lfs f10,204(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,152(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 152);
	ctx.f9.f64 = double(temp.f32);
	// fneg f21,f0
	f21.u64 = f0.u64 ^ 0x8000000000000000;
	// fmuls f5,f9,f10
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// lfs f0,156(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	f0.f64 = double(temp.f32);
	// fmr f24,f8
	f24.f64 = ctx.f8.f64;
	// lfs f8,208(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	ctx.f8.f64 = double(temp.f32);
	// fneg f22,f13
	f22.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f13,200(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f30,f0,f8
	f30.f64 = double(float(f0.f64 * ctx.f8.f64));
	// lfs f4,160(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 160);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f27,f13,f4
	f27.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// lfs f6,608(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 608);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,604(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 604);
	ctx.f7.f64 = double(temp.f32);
	// lfs f29,612(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 612);
	f29.f64 = double(temp.f32);
	// stfs f24,248(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// stfs f10,148(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f23,236(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// fmsubs f3,f13,f0,f5
	ctx.f3.f64 = double(float(std::fma(ctx.f13.f64, f0.f64, -ctx.f5.f64)));
	// stfs f9,156(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f22,240(r1)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// fmsubs f2,f4,f10,f30
	ctx.f2.f64 = double(float(std::fma(ctx.f4.f64, ctx.f10.f64, -f30.f64)));
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmsubs f1,f9,f8,f27
	ctx.f1.f64 = double(float(std::fma(ctx.f9.f64, ctx.f8.f64, -f27.f64)));
	// stfs f21,244(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f8,152(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f4,164(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f7,224(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f6,228(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f29,232(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// fadds f30,f13,f3
	f30.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// stfs f3,176(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f2,168(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f1,172(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f31,f30,f0
	f31.f64 = double(float(f30.f64 + f0.f64));
	// fcmpu cr6,f31,f28
	cr6.compare(f31.f64, f28.f64);
	// blt cr6,0x82cb09bc
	if (cr6.lt) goto loc_82CB09BC;
	// fadds f0,f31,f11
	f0.f64 = double(float(f31.f64 + ctx.f11.f64));
	// fsubs f13,f9,f10
	ctx.f13.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fsubs f10,f1,f4
	ctx.f10.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// fsubs f8,f8,f2
	ctx.f8.f64 = double(float(ctx.f8.f64 - ctx.f2.f64));
	// fmr f3,f28
	ctx.f3.f64 = f28.f64;
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// fsqrts f5,f0
	ctx.f5.f64 = double(float(sqrt(f0.f64)));
	// fdivs f4,f12,f5
	ctx.f4.f64 = double(float(ctx.f12.f64 / ctx.f5.f64));
	// fmuls f0,f5,f12
	f0.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// fmuls f9,f10,f4
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f10,f8,f4
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f13,f13,f4
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// b 0x82cb0dc4
	goto loc_82CB0DC4;
loc_82CB09BC:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82cb09cc
	if (!cr6.gt) goto loc_82CB09CC;
	// li r11,1
	r11.s64 = 1;
loc_82CB09CC:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lfsx f5,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f3,f5
	cr6.compare(ctx.f3.f64, ctx.f5.f64);
	// ble cr6,0x82cb09e4
	if (!cr6.gt) goto loc_82CB09E4;
	// li r11,2
	r11.s64 = 2;
loc_82CB09E4:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cb0a74
	if (cr6.lt) goto loc_82CB0A74;
	// beq cr6,0x82cb0a38
	if (cr6.eq) goto loc_82CB0A38;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cb0ab4
	if (!cr6.lt) goto loc_82CB0AB4;
	// fadds f0,f13,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fsubs f5,f9,f10
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fadds f2,f2,f8
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// fadds f1,f1,f4
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fsubs f0,f3,f0
	f0.f64 = double(float(ctx.f3.f64 - f0.f64));
	// fmr f3,f28
	ctx.f3.f64 = f28.f64;
	// fadds f13,f0,f11
	ctx.f13.f64 = double(float(f0.f64 + ctx.f11.f64));
	// fsqrts f10,f13
	ctx.f10.f64 = double(float(sqrt(ctx.f13.f64)));
	// fdivs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 / ctx.f10.f64));
	// fmuls f13,f10,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f9,f2,f8
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f8.f64));
	// fmuls f10,f1,f8
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fmuls f0,f5,f8
	f0.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// b 0x82cb0dc4
	goto loc_82CB0DC4;
loc_82CB0A38:
	// fsubs f0,f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - f30.f64));
	// fadds f5,f1,f4
	ctx.f5.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fsubs f4,f8,f2
	ctx.f4.f64 = double(float(ctx.f8.f64 - ctx.f2.f64));
	// fadds f9,f9,f10
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fadds f3,f0,f11
	ctx.f3.f64 = double(float(f0.f64 + ctx.f11.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fdivs f1,f12,f2
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f2.f64));
	// fmuls f10,f2,f12
	ctx.f10.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// fmr f3,f28
	ctx.f3.f64 = f28.f64;
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// fmuls f13,f5,f1
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fmuls f9,f9,f1
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f1.f64));
	// fmuls f0,f4,f1
	f0.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// b 0x82cb0dc4
	goto loc_82CB0DC4;
loc_82CB0A74:
	// fadds f0,f3,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f3.f64 + f0.f64));
	// fsubs f5,f1,f4
	ctx.f5.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// fadds f8,f2,f8
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// fadds f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fsubs f4,f13,f0
	ctx.f4.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fadds f3,f4,f11
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fdivs f1,f12,f2
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f2.f64));
	// fmuls f9,f2,f12
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// fmr f3,f28
	ctx.f3.f64 = f28.f64;
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// fmuls f10,f10,f1
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f1.f64));
	// fmuls f13,f8,f1
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fmuls f0,f5,f1
	f0.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// b 0x82cb0dc4
	goto loc_82CB0DC4;
loc_82CB0AB4:
	// lfs f0,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	f0.f64 = double(temp.f32);
	// fmr f3,f28
	ctx.f3.f64 = f28.f64;
	// lfs f13,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// lfs f10,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f10.f64 = double(temp.f32);
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// lfs f9,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f9.f64 = double(temp.f32);
	// b 0x82cb0dc4
	goto loc_82CB0DC4;
loc_82CB0AD4:
	// fmsubs f1,f4,f0,f11
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(std::fma(ctx.f4.f64, f0.f64, -ctx.f11.f64)));
	// lfs f11,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f6,f4,f8
	ctx.f6.f64 = double(float(ctx.f4.f64 * ctx.f8.f64));
	// stfs f1,176(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fadds f30,f4,f1
	f30.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// fmsubs f2,f10,f9,f6
	ctx.f2.f64 = double(float(std::fma(ctx.f10.f64, ctx.f9.f64, -ctx.f6.f64)));
	// stfs f2,172(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f31,f30,f0
	f31.f64 = double(float(f30.f64 + f0.f64));
	// fcmpu cr6,f31,f28
	cr6.compare(f31.f64, f28.f64);
	// blt cr6,0x82cb0b28
	if (cr6.lt) goto loc_82CB0B28;
	// fadds f0,f31,f11
	f0.f64 = double(float(f31.f64 + ctx.f11.f64));
	// fsubs f6,f9,f3
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f3.f64));
	// fsubs f7,f2,f8
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f8.f64));
	// fsubs f5,f10,f13
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsqrts f4,f0
	ctx.f4.f64 = double(float(sqrt(f0.f64)));
	// fdivs f3,f12,f4
	ctx.f3.f64 = double(float(ctx.f12.f64 / ctx.f4.f64));
	// fmuls f8,f4,f12
	ctx.f8.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// fmuls f9,f7,f3
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmuls f13,f6,f3
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// fmuls f0,f5,f3
	f0.f64 = double(float(ctx.f5.f64 * ctx.f3.f64));
	// b 0x82cb0c0c
	goto loc_82CB0C0C;
loc_82CB0B28:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f0,f4
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f4.f64);
	// ble cr6,0x82cb0b38
	if (!cr6.gt) goto loc_82CB0B38;
	// li r11,1
	r11.s64 = 1;
loc_82CB0B38:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lfsx f7,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f7.f64 = double(temp.f32);
	// fcmpu cr6,f1,f7
	cr6.compare(ctx.f1.f64, ctx.f7.f64);
	// ble cr6,0x82cb0b50
	if (!cr6.gt) goto loc_82CB0B50;
	// li r11,2
	r11.s64 = 2;
loc_82CB0B50:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cb0bc8
	if (cr6.lt) goto loc_82CB0BC8;
	// beq cr6,0x82cb0b98
	if (cr6.eq) goto loc_82CB0B98;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cb0bfc
	if (!cr6.lt) goto loc_82CB0BFC;
	// fadds f0,f4,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f4.f64 + f0.f64));
	// fadds f6,f3,f9
	ctx.f6.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// fadds f8,f2,f8
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// fsubs f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsubs f5,f1,f0
	ctx.f5.f64 = double(float(ctx.f1.f64 - f0.f64));
	// fadds f4,f5,f11
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f11.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fdivs f2,f12,f3
	ctx.f2.f64 = double(float(ctx.f12.f64 / ctx.f3.f64));
	// fmuls f0,f3,f12
	f0.f64 = double(float(ctx.f3.f64 * ctx.f12.f64));
	// fmuls f13,f8,f2
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f9,f6,f2
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fmuls f8,f7,f2
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// b 0x82cb0c0c
	goto loc_82CB0C0C;
loc_82CB0B98:
	// fsubs f0,f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - f30.f64));
	// fsubs f6,f9,f3
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f3.f64));
	// fadds f8,f2,f8
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f5,f0,f11
	ctx.f5.f64 = double(float(f0.f64 + ctx.f11.f64));
	// fsqrts f4,f5
	ctx.f4.f64 = double(float(sqrt(ctx.f5.f64)));
	// fdivs f3,f12,f4
	ctx.f3.f64 = double(float(ctx.f12.f64 / ctx.f4.f64));
	// fmuls f13,f4,f12
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// fmuls f0,f8,f3
	f0.f64 = double(float(ctx.f8.f64 * ctx.f3.f64));
	// fmuls f9,f7,f3
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmuls f8,f6,f3
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// b 0x82cb0c0c
	goto loc_82CB0C0C;
loc_82CB0BC8:
	// fadds f0,f1,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 + f0.f64));
	// fadds f7,f3,f9
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// fsubs f5,f2,f8
	ctx.f5.f64 = double(float(ctx.f2.f64 - ctx.f8.f64));
	// fadds f6,f10,f13
	ctx.f6.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fsubs f4,f4,f0
	ctx.f4.f64 = double(float(ctx.f4.f64 - f0.f64));
	// fadds f3,f4,f11
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fdivs f1,f12,f2
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f2.f64));
	// fmuls f9,f2,f12
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// fmuls f13,f6,f1
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmuls f0,f7,f1
	f0.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// fmuls f8,f5,f1
	ctx.f8.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// b 0x82cb0c0c
	goto loc_82CB0C0C;
loc_82CB0BFC:
	// lfs f8,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f8.f64 = double(temp.f32);
	// lfs f0,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	f0.f64 = double(temp.f32);
	// lfs f13,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f9.f64 = double(temp.f32);
loc_82CB0C0C:
	// fneg f23,f9
	ctx.fpscr.disableFlushMode();
	f23.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// lfs f10,204(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,152(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 152);
	ctx.f9.f64 = double(temp.f32);
	// fneg f21,f0
	f21.u64 = f0.u64 ^ 0x8000000000000000;
	// fmuls f5,f9,f10
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// lfs f0,156(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	f0.f64 = double(temp.f32);
	// fmr f24,f8
	f24.f64 = ctx.f8.f64;
	// lfs f8,208(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	ctx.f8.f64 = double(temp.f32);
	// fneg f22,f13
	f22.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f13,200(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f30,f0,f8
	f30.f64 = double(float(f0.f64 * ctx.f8.f64));
	// lfs f4,160(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 160);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f27,f13,f4
	f27.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// lfs f6,216(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 216);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,212(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 212);
	ctx.f7.f64 = double(temp.f32);
	// lfs f29,220(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 220);
	f29.f64 = double(temp.f32);
	// stfs f24,248(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// stfs f10,148(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f23,236(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// fmsubs f3,f13,f0,f5
	ctx.f3.f64 = double(float(std::fma(ctx.f13.f64, f0.f64, -ctx.f5.f64)));
	// stfs f9,156(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f22,240(r1)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// fmsubs f2,f4,f10,f30
	ctx.f2.f64 = double(float(std::fma(ctx.f4.f64, ctx.f10.f64, -f30.f64)));
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmsubs f1,f9,f8,f27
	ctx.f1.f64 = double(float(std::fma(ctx.f9.f64, ctx.f8.f64, -f27.f64)));
	// stfs f21,244(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f8,152(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f4,164(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f7,224(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f6,228(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f29,232(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// fadds f30,f13,f3
	f30.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// stfs f3,176(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f2,168(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f1,172(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f31,f30,f0
	f31.f64 = double(float(f30.f64 + f0.f64));
	// fcmpu cr6,f31,f28
	cr6.compare(f31.f64, f28.f64);
	// blt cr6,0x82cb0cd4
	if (cr6.lt) goto loc_82CB0CD4;
	// fadds f0,f31,f11
	f0.f64 = double(float(f31.f64 + ctx.f11.f64));
	// fsubs f13,f9,f10
	ctx.f13.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fsubs f10,f1,f4
	ctx.f10.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// fsubs f8,f8,f2
	ctx.f8.f64 = double(float(ctx.f8.f64 - ctx.f2.f64));
	// fsqrts f5,f0
	ctx.f5.f64 = double(float(sqrt(f0.f64)));
	// fdivs f4,f12,f5
	ctx.f4.f64 = double(float(ctx.f12.f64 / ctx.f5.f64));
	// fmuls f0,f5,f12
	f0.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// fmuls f9,f10,f4
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f10,f8,f4
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f13,f13,f4
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// b 0x82cb0db8
	goto loc_82CB0DB8;
loc_82CB0CD4:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82cb0ce4
	if (!cr6.gt) goto loc_82CB0CE4;
	// li r11,1
	r11.s64 = 1;
loc_82CB0CE4:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lfsx f5,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f3,f5
	cr6.compare(ctx.f3.f64, ctx.f5.f64);
	// ble cr6,0x82cb0cfc
	if (!cr6.gt) goto loc_82CB0CFC;
	// li r11,2
	r11.s64 = 2;
loc_82CB0CFC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cb0d74
	if (cr6.lt) goto loc_82CB0D74;
	// beq cr6,0x82cb0d44
	if (cr6.eq) goto loc_82CB0D44;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cb0da8
	if (!cr6.lt) goto loc_82CB0DA8;
	// fadds f0,f13,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fsubs f5,f9,f10
	ctx.f5.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fadds f2,f2,f8
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// fadds f1,f1,f4
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fsubs f0,f3,f0
	f0.f64 = double(float(ctx.f3.f64 - f0.f64));
	// fadds f13,f0,f11
	ctx.f13.f64 = double(float(f0.f64 + ctx.f11.f64));
	// fsqrts f10,f13
	ctx.f10.f64 = double(float(sqrt(ctx.f13.f64)));
	// fdivs f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 / ctx.f10.f64));
	// fmuls f13,f10,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f9,f2,f8
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f8.f64));
	// fmuls f10,f1,f8
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fmuls f0,f5,f8
	f0.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// b 0x82cb0db8
	goto loc_82CB0DB8;
loc_82CB0D44:
	// fsubs f0,f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - f30.f64));
	// fadds f5,f1,f4
	ctx.f5.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fsubs f4,f8,f2
	ctx.f4.f64 = double(float(ctx.f8.f64 - ctx.f2.f64));
	// fadds f9,f9,f10
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fadds f3,f0,f11
	ctx.f3.f64 = double(float(f0.f64 + ctx.f11.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fdivs f1,f12,f2
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f2.f64));
	// fmuls f10,f2,f12
	ctx.f10.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// fmuls f13,f5,f1
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fmuls f9,f9,f1
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f1.f64));
	// fmuls f0,f4,f1
	f0.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// b 0x82cb0db8
	goto loc_82CB0DB8;
loc_82CB0D74:
	// fadds f0,f3,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f3.f64 + f0.f64));
	// fsubs f5,f1,f4
	ctx.f5.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// fadds f8,f2,f8
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// fadds f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// fsubs f4,f13,f0
	ctx.f4.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fadds f3,f4,f11
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fsqrts f2,f3
	ctx.f2.f64 = double(float(sqrt(ctx.f3.f64)));
	// fdivs f1,f12,f2
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f2.f64));
	// fmuls f9,f2,f12
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// fmuls f10,f10,f1
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f1.f64));
	// fmuls f13,f8,f1
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fmuls f0,f5,f1
	f0.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// b 0x82cb0db8
	goto loc_82CB0DB8;
loc_82CB0DA8:
	// lfs f0,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	f0.f64 = double(temp.f32);
	// lfs f13,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f9.f64 = double(temp.f32);
loc_82CB0DB8:
	// lfs f3,224(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 224);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,228(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 228);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,232(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 232);
	ctx.f1.f64 = double(temp.f32);
loc_82CB0DC4:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// fneg f25,f13
	ctx.fpscr.disableFlushMode();
	f25.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f26,f9
	f26.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// stfs f25,212(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fneg f10,f10
	ctx.f10.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f26,204(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f10,208(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fmr f31,f0
	f31.f64 = f0.f64;
	// stfs f1,200(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stfs f2,196(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f3,192(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f0,216(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// beq cr6,0x82cb0e20
	if (cr6.eq) goto loc_82CB0E20;
	// lfs f30,232(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 232);
	f30.f64 = double(temp.f32);
	// addi r10,r11,232
	ctx.r10.s64 = r11.s64 + 232;
	// lfs f28,236(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 236);
	f28.f64 = double(temp.f32);
	// lfs f27,240(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 240);
	f27.f64 = double(temp.f32);
	// lfs f9,244(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 244);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,248(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 248);
	ctx.f8.f64 = double(temp.f32);
	// lfs f4,252(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 252);
	ctx.f4.f64 = double(temp.f32);
	// lfs f13,256(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 256);
	ctx.f13.f64 = double(temp.f32);
	// b 0x82cb0e38
	goto loc_82CB0E38;
loc_82CB0E20:
	// fmr f30,f28
	ctx.fpscr.disableFlushMode();
	f30.f64 = f28.f64;
	// fmr f13,f11
	ctx.f13.f64 = ctx.f11.f64;
	// fmr f27,f28
	f27.f64 = f28.f64;
	// fmr f9,f28
	ctx.f9.f64 = f28.f64;
	// fmr f8,f28
	ctx.f8.f64 = f28.f64;
	// fmr f4,f28
	ctx.f4.f64 = f28.f64;
loc_82CB0E38:
	// fmuls f10,f4,f29
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f4.f64 * f29.f64));
	// lfs f5,228(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f20,f4,f6
	f20.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// stfd f12,256(r1)
	REX_STORE_U64(ctx.r1.u32 + 256, ctx.f12.u64);
	// fmuls f19,f9,f29
	f19.f64 = double(float(ctx.f9.f64 * f29.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f18,f8,f7
	f18.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// lwz r7,300(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 300);
	// fmsubs f17,f13,f13,f12
	f17.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, -ctx.f12.f64)));
	// fmuls f16,f8,f21
	f16.f64 = double(float(ctx.f8.f64 * f21.f64));
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// fmuls f15,f9,f23
	f15.f64 = double(float(ctx.f9.f64 * f23.f64));
	// fmuls f14,f13,f22
	f14.f64 = double(float(ctx.f13.f64 * f22.f64));
	// lfs f0,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmuls f12,f13,f21
	ctx.f12.f64 = double(float(ctx.f13.f64 * f21.f64));
	// fmadds f10,f9,f7,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f9.f64, ctx.f7.f64, ctx.f10.f64)));
	// fmsubs f20,f8,f29,f20
	f20.f64 = double(float(std::fma(ctx.f8.f64, f29.f64, -f20.f64)));
	// fmsubs f19,f4,f7,f19
	f19.f64 = double(float(std::fma(ctx.f4.f64, ctx.f7.f64, -f19.f64)));
	// fmsubs f18,f9,f6,f18
	f18.f64 = double(float(std::fma(ctx.f9.f64, ctx.f6.f64, -f18.f64)));
	// fmuls f7,f7,f17
	ctx.f7.f64 = double(float(ctx.f7.f64 * f17.f64));
	// fmuls f6,f6,f17
	ctx.f6.f64 = double(float(ctx.f6.f64 * f17.f64));
	// fmuls f29,f29,f17
	f29.f64 = double(float(f29.f64 * f17.f64));
	// fmadds f17,f9,f24,f16
	f17.f64 = double(float(std::fma(ctx.f9.f64, f24.f64, f16.f64)));
	// fmsubs f16,f13,f24,f15
	f16.f64 = double(float(std::fma(ctx.f13.f64, f24.f64, -f15.f64)));
loc_82CB0E98:
	// fmadds f15,f8,f24,f14
	ctx.fpscr.disableFlushMode();
	f15.f64 = double(float(std::fma(ctx.f8.f64, f24.f64, f14.f64)));
	// fmadds f5,f8,f5,f10
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f5.f64, ctx.f10.f64)));
	// fmuls f10,f13,f20
	ctx.f10.f64 = double(float(ctx.f13.f64 * f20.f64));
	// fmuls f20,f13,f19
	f20.f64 = double(float(ctx.f13.f64 * f19.f64));
	// fmuls f19,f13,f18
	f19.f64 = double(float(ctx.f13.f64 * f18.f64));
	// fmadds f24,f4,f24,f12
	f24.f64 = double(float(std::fma(ctx.f4.f64, f24.f64, ctx.f12.f64)));
	// lfd f12,256(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 256);
	// fmadds f13,f13,f23,f17
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, f23.f64, f17.f64)));
	// fnmsubs f18,f8,f22,f16
	f18.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, f22.f64, f16.f64)));
	// fmadds f17,f4,f23,f15
	f17.f64 = double(float(std::fma(ctx.f4.f64, f23.f64, f15.f64)));
	// fmuls f16,f9,f5
	f16.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fadds f7,f7,f10
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// fmuls f15,f8,f5
	f15.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fadds f6,f6,f20
	ctx.f6.f64 = double(float(ctx.f6.f64 + f20.f64));
	// fmuls f5,f4,f5
	ctx.f5.f64 = double(float(ctx.f4.f64 * ctx.f5.f64));
	// fadds f29,f29,f19
	f29.f64 = double(float(f29.f64 + f19.f64));
	// fmadds f24,f9,f22,f24
	f24.f64 = double(float(std::fma(ctx.f9.f64, f22.f64, f24.f64)));
	// fnmsubs f10,f4,f22,f13
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f22.f64, ctx.f13.f64)));
	// fnmsubs f13,f4,f21,f18
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f21.f64, f18.f64)));
	// fnmsubs f9,f9,f21,f17
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f21.f64, f17.f64)));
	// fadds f4,f7,f16
	ctx.f4.f64 = double(float(ctx.f7.f64 + f16.f64));
	// fadds f7,f6,f15
	ctx.f7.f64 = double(float(ctx.f6.f64 + f15.f64));
	// fadds f6,f29,f5
	ctx.f6.f64 = double(float(f29.f64 + ctx.f5.f64));
	// fnmsubs f8,f8,f23,f24
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, f23.f64, f24.f64)));
	// fmuls f5,f4,f0
	ctx.f5.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f7,f7,f0
	ctx.f7.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f6,f6,f0
	ctx.f6.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fadds f4,f30,f5
	ctx.f4.f64 = double(float(f30.f64 + ctx.f5.f64));
	// stfs f4,272(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// fadds f30,f7,f28
	f30.f64 = double(float(ctx.f7.f64 + f28.f64));
	// stfs f30,276(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// fadds f29,f6,f27
	f29.f64 = double(float(ctx.f6.f64 + f27.f64));
	// stfs f29,280(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// beq cr6,0x82cb0f50
	if (cr6.eq) goto loc_82CB0F50;
	// lfs f28,232(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 232);
	f28.f64 = double(temp.f32);
	// addi r11,r7,232
	r11.s64 = ctx.r7.s64 + 232;
	// lfs f27,236(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 236);
	f27.f64 = double(temp.f32);
	// lfs f24,240(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 240);
	f24.f64 = double(temp.f32);
	// lfs f7,244(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 244);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,248(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 248);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,252(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 252);
	ctx.f5.f64 = double(temp.f32);
	// lfs f11,256(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 256);
	ctx.f11.f64 = double(temp.f32);
	// stfs f28,112(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f27,116(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f24,120(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// b 0x82cb0f68
	goto loc_82CB0F68;
loc_82CB0F50:
	// lfs f7,264(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,112(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmr f6,f7
	ctx.f6.f64 = ctx.f7.f64;
	// stfs f7,116(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmr f5,f7
	ctx.f5.f64 = ctx.f7.f64;
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
loc_82CB0F68:
	// fneg f29,f29
	ctx.fpscr.disableFlushMode();
	f29.u64 = f29.u64 ^ 0x8000000000000000;
	// stfd f12,256(r1)
	REX_STORE_U64(ctx.r1.u32 + 256, ctx.f12.u64);
	// fneg f28,f4
	f28.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// lfs f27,212(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 212);
	f27.f64 = double(temp.f32);
	// fmuls f21,f2,f6
	f21.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// fneg f24,f30
	f24.u64 = f30.u64 ^ 0x8000000000000000;
	// lfs f30,216(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 216);
	f30.f64 = double(temp.f32);
	// fmuls f22,f1,f7
	f22.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fmuls f20,f2,f5
	f20.f64 = double(float(ctx.f2.f64 * ctx.f5.f64));
	// fmuls f18,f31,f6
	f18.f64 = double(float(f31.f64 * ctx.f6.f64));
	// fmuls f31,f31,f5
	f31.f64 = double(float(f31.f64 * ctx.f5.f64));
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f23,f3,f6
	f23.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// lfs f31,208(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 208);
	f31.f64 = double(temp.f32);
	// fmuls f4,f13,f13
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmuls f14,f29,f8
	f14.f64 = double(float(f29.f64 * ctx.f8.f64));
	// fmsubs f19,f11,f11,f12
	f19.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, -ctx.f12.f64)));
	// fmadds f21,f1,f5,f21
	f21.f64 = double(float(std::fma(ctx.f1.f64, ctx.f5.f64, f21.f64)));
	// fmuls f17,f9,f28
	f17.f64 = double(float(ctx.f9.f64 * f28.f64));
	// fmuls f16,f24,f8
	f16.f64 = double(float(f24.f64 * ctx.f8.f64));
	// fmsubs f20,f1,f6,f20
	f20.f64 = double(float(std::fma(ctx.f1.f64, ctx.f6.f64, -f20.f64)));
	// fmuls f15,f29,f10
	f15.f64 = double(float(f29.f64 * ctx.f10.f64));
	// fmsubs f22,f3,f5,f22
	f22.f64 = double(float(std::fma(ctx.f3.f64, ctx.f5.f64, -f22.f64)));
	// fmsubs f23,f2,f7,f23
	f23.f64 = double(float(std::fma(ctx.f2.f64, ctx.f7.f64, -f23.f64)));
	// fsubs f4,f4,f12
	ctx.f4.f64 = double(float(ctx.f4.f64 - ctx.f12.f64));
	// fmadds f14,f28,f10,f14
	f14.f64 = double(float(std::fma(f28.f64, ctx.f10.f64, f14.f64)));
	// fmuls f12,f3,f19
	ctx.f12.f64 = double(float(ctx.f3.f64 * f19.f64));
	// fmadds f21,f3,f7,f21
	f21.f64 = double(float(std::fma(ctx.f3.f64, ctx.f7.f64, f21.f64)));
	// lfs f3,204(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f2,f19
	ctx.f2.f64 = double(float(ctx.f2.f64 * f19.f64));
	// fmsubs f17,f24,f10,f17
	f17.f64 = double(float(std::fma(f24.f64, ctx.f10.f64, -f17.f64)));
	// fmsubs f16,f29,f9,f16
	f16.f64 = double(float(std::fma(f29.f64, ctx.f9.f64, -f16.f64)));
	// fmsubs f15,f8,f28,f15
	f15.f64 = double(float(std::fma(ctx.f8.f64, f28.f64, -f15.f64)));
	// fmuls f22,f22,f11
	f22.f64 = double(float(f22.f64 * ctx.f11.f64));
	// fmuls f20,f20,f11
	f20.f64 = double(float(f20.f64 * ctx.f11.f64));
	// fmuls f25,f25,f6
	f25.f64 = double(float(f25.f64 * ctx.f6.f64));
	// fmuls f26,f26,f7
	f26.f64 = double(float(f26.f64 * ctx.f7.f64));
	// fmuls f1,f1,f19
	ctx.f1.f64 = double(float(ctx.f1.f64 * f19.f64));
	// fmadds f19,f24,f9,f14
	f19.f64 = double(float(std::fma(f24.f64, ctx.f9.f64, f14.f64)));
	// lfs f14,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f14.f64 = double(temp.f32);
	// fmuls f23,f23,f11
	f23.f64 = double(float(f23.f64 * ctx.f11.f64));
loc_82CB100C:
	// stfs f4,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f28,f4,f28
	f28.f64 = double(float(ctx.f4.f64 * f28.f64));
	// fmuls f24,f24,f4
	f24.f64 = double(float(f24.f64 * ctx.f4.f64));
	// fmuls f29,f29,f4
	f29.f64 = double(float(f29.f64 * ctx.f4.f64));
	// fmadds f27,f27,f11,f14
	f27.f64 = double(float(std::fma(f27.f64, ctx.f11.f64, f14.f64)));
	// fmadds f18,f31,f11,f18
	f18.f64 = double(float(std::fma(f31.f64, ctx.f11.f64, f18.f64)));
	// fmadds f25,f3,f11,f25
	f25.f64 = double(float(std::fma(ctx.f3.f64, ctx.f11.f64, f25.f64)));
	// fmuls f4,f21,f6
	ctx.f4.f64 = double(float(f21.f64 * ctx.f6.f64));
	// fmsubs f26,f30,f11,f26
	f26.f64 = double(float(std::fma(f30.f64, ctx.f11.f64, -f26.f64)));
	// lfs f11,212(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f14,f21,f7
	f14.f64 = double(float(f21.f64 * ctx.f7.f64));
	// fadds f2,f2,f22
	ctx.f2.f64 = double(float(ctx.f2.f64 + f22.f64));
	// fmuls f17,f17,f13
	f17.f64 = double(float(f17.f64 * ctx.f13.f64));
	// fmuls f16,f13,f16
	f16.f64 = double(float(ctx.f13.f64 * f16.f64));
	// fmuls f15,f15,f13
	f15.f64 = double(float(f15.f64 * ctx.f13.f64));
	// fadds f20,f12,f20
	f20.f64 = double(float(ctx.f12.f64 + f20.f64));
	// fadds f1,f1,f23
	ctx.f1.f64 = double(float(ctx.f1.f64 + f23.f64));
	// fmuls f23,f19,f10
	f23.f64 = double(float(f19.f64 * ctx.f10.f64));
	// fmuls f22,f9,f19
	f22.f64 = double(float(ctx.f9.f64 * f19.f64));
	// fmadds f18,f3,f5,f18
	f18.f64 = double(float(std::fma(ctx.f3.f64, ctx.f5.f64, f18.f64)));
	// fmadds f27,f31,f7,f27
	f27.f64 = double(float(std::fma(f31.f64, ctx.f7.f64, f27.f64)));
	// fmadds f25,f30,f7,f25
	f25.f64 = double(float(std::fma(f30.f64, ctx.f7.f64, f25.f64)));
	// fnmsubs f26,f31,f6,f26
	f26.f64 = double(float(rex::ppc::fnmsub(f31.f64, ctx.f6.f64, f26.f64)));
	// fadds f2,f2,f4
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// fmuls f21,f21,f5
	f21.f64 = double(float(f21.f64 * ctx.f5.f64));
	// fmuls f19,f8,f19
	f19.f64 = double(float(ctx.f8.f64 * f19.f64));
	// fsubs f29,f29,f17
	f29.f64 = double(float(f29.f64 - f17.f64));
	// fsubs f28,f28,f16
	f28.f64 = double(float(f28.f64 - f16.f64));
	// fsubs f24,f24,f15
	f24.f64 = double(float(f24.f64 - f15.f64));
	// fadds f20,f20,f14
	f20.f64 = double(float(f20.f64 + f14.f64));
	// fnmsubs f7,f11,f7,f18
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f7.f64, f18.f64)));
	// fnmsubs f6,f3,f6,f27
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f6.f64, f27.f64)));
	// fnmsubs f4,f31,f5,f25
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(f31.f64, ctx.f5.f64, f25.f64)));
	// fnmsubs f11,f11,f5,f26
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f5.f64, f26.f64)));
	// fadds f1,f1,f21
	ctx.f1.f64 = double(float(ctx.f1.f64 + f21.f64));
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fadds f29,f29,f19
	f29.f64 = double(float(f29.f64 + f19.f64));
	// fadds f28,f28,f23
	f28.f64 = double(float(f28.f64 + f23.f64));
	// fadds f24,f24,f22
	f24.f64 = double(float(f24.f64 + f22.f64));
	// fmuls f3,f20,f0
	ctx.f3.f64 = double(float(f20.f64 * f0.f64));
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// lfs f5,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f25,f29,f0
	f25.f64 = double(float(f29.f64 * f0.f64));
	// lfs f29,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	f29.f64 = double(temp.f32);
	// fmuls f27,f28,f0
	f27.f64 = double(float(f28.f64 * f0.f64));
	// lfs f28,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	f28.f64 = double(temp.f32);
	// fneg f23,f10
	f23.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// lfs f15,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f15.f64 = double(temp.f32);
	// fneg f21,f8
	f21.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// fadds f29,f3,f29
	f29.f64 = double(float(ctx.f3.f64 + f29.f64));
	// fneg f22,f9
	f22.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fadds f28,f2,f28
	f28.f64 = double(float(ctx.f2.f64 + f28.f64));
	// fmuls f3,f7,f13
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f2,f6,f13
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// fadds f5,f1,f5
	ctx.f5.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// stfs f5,344(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// fmuls f26,f24,f0
	f26.f64 = double(float(f24.f64 * f0.f64));
	// lfs f24,264(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 264);
	f24.f64 = double(temp.f32);
	// fmuls f1,f23,f4
	ctx.f1.f64 = double(float(f23.f64 * ctx.f4.f64));
	// fmuls f20,f11,f23
	f20.f64 = double(float(ctx.f11.f64 * f23.f64));
	// fmuls f12,f15,f29
	ctx.f12.f64 = double(float(f15.f64 * f29.f64));
	// fmuls f18,f22,f29
	f18.f64 = double(float(f22.f64 * f29.f64));
	// fmuls f17,f21,f28
	f17.f64 = double(float(f21.f64 * f28.f64));
	// fmuls f16,f22,f28
	f16.f64 = double(float(f22.f64 * f28.f64));
	// fmadds f3,f22,f11,f3
	ctx.f3.f64 = double(float(std::fma(f22.f64, ctx.f11.f64, ctx.f3.f64)));
	// fmuls f19,f5,f23
	f19.f64 = double(float(ctx.f5.f64 * f23.f64));
	// fmadds f2,f21,f11,f2
	ctx.f2.f64 = double(float(std::fma(f21.f64, ctx.f11.f64, ctx.f2.f64)));
	// fmuls f14,f5,f15
	f14.f64 = double(float(ctx.f5.f64 * f15.f64));
	// fmsubs f1,f11,f13,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f11.f64, ctx.f13.f64, -ctx.f1.f64)));
	// fmadds f20,f22,f6,f20
	f20.f64 = double(float(std::fma(f22.f64, ctx.f6.f64, f20.f64)));
	// fmuls f15,f28,f15
	f15.f64 = double(float(f28.f64 * f15.f64));
	// fmsubs f18,f28,f23,f18
	f18.f64 = double(float(std::fma(f28.f64, f23.f64, -f18.f64)));
	// fmsubs f17,f22,f5,f17
	f17.f64 = double(float(std::fma(f22.f64, ctx.f5.f64, -f17.f64)));
	// fmadds f5,f21,f5,f16
	ctx.f5.f64 = double(float(std::fma(f21.f64, ctx.f5.f64, f16.f64)));
	// fmadds f3,f21,f4,f3
	ctx.f3.f64 = double(float(std::fma(f21.f64, ctx.f4.f64, ctx.f3.f64)));
	// fmsubs f19,f21,f29,f19
	f19.f64 = double(float(std::fma(f21.f64, f29.f64, -f19.f64)));
	// fmadds f16,f7,f23,f2
	f16.f64 = double(float(std::fma(ctx.f7.f64, f23.f64, ctx.f2.f64)));
	// fnmsubs f1,f22,f7,f1
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(f22.f64, ctx.f7.f64, ctx.f1.f64)));
	// fmadds f20,f13,f4,f20
	f20.f64 = double(float(std::fma(ctx.f13.f64, ctx.f4.f64, f20.f64)));
	// fmuls f18,f18,f13
	f18.f64 = double(float(f18.f64 * ctx.f13.f64));
	// fmuls f17,f17,f13
	f17.f64 = double(float(f17.f64 * ctx.f13.f64));
	// fmadds f5,f23,f29,f5
	ctx.f5.f64 = double(float(std::fma(f23.f64, f29.f64, ctx.f5.f64)));
	// stfs f5,96(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fnmsubs f2,f6,f23,f3
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f23.f64, ctx.f3.f64)));
	// lfs f3,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f19,f19,f13
	f19.f64 = double(float(f19.f64 * ctx.f13.f64));
	// stfs f2,128(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f23,f3,f23
	f23.f64 = double(float(ctx.f3.f64 * f23.f64));
loc_82CB116C:
	// fnmsubs f5,f21,f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(f21.f64, ctx.f6.f64, ctx.f1.f64)));
	// stfs f5,136(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fnmsubs f1,f22,f4,f16
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(f22.f64, ctx.f4.f64, f16.f64)));
	// stfs f1,132(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmuls f22,f22,f3
	f22.f64 = double(float(f22.f64 * ctx.f3.f64));
	// fmuls f16,f21,f3
	f16.f64 = double(float(f21.f64 * ctx.f3.f64));
	// fadds f17,f12,f17
	f17.f64 = double(float(ctx.f12.f64 + f17.f64));
	// lfd f12,256(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 256);
	// fadds f19,f15,f19
	f19.f64 = double(float(f15.f64 + f19.f64));
	// fadds f18,f14,f18
	f18.f64 = double(float(f14.f64 + f18.f64));
	// fnmsubs f3,f21,f7,f20
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(f21.f64, ctx.f7.f64, f20.f64)));
	// stfs f3,124(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fcmpu cr6,f5,f24
	cr6.compare(ctx.f5.f64, f24.f64);
	// fadds f23,f17,f23
	f23.f64 = double(float(f17.f64 + f23.f64));
	// fadds f22,f19,f22
	f22.f64 = double(float(f19.f64 + f22.f64));
	// fadds f21,f18,f16
	f21.f64 = double(float(f18.f64 + f16.f64));
	// fmuls f23,f23,f0
	f23.f64 = double(float(f23.f64 * f0.f64));
	// fmuls f22,f22,f0
	f22.f64 = double(float(f22.f64 * f0.f64));
	// fmuls f21,f21,f0
	f21.f64 = double(float(f21.f64 * f0.f64));
	// fadds f27,f23,f27
	f27.f64 = double(float(f23.f64 + f27.f64));
	// stfs f27,112(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f26,f22,f26
	f26.f64 = double(float(f22.f64 + f26.f64));
	// stfs f26,116(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f25,f21,f25
	f25.f64 = double(float(f21.f64 + f25.f64));
	// stfs f25,120(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bge cr6,0x82cb11fc
	if (!cr6.lt) goto loc_82CB11FC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f23,22524(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	f23.f64 = double(temp.f32);
	// fmuls f3,f3,f23
	ctx.f3.f64 = double(float(ctx.f3.f64 * f23.f64));
	// stfs f3,124(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmuls f2,f2,f23
	ctx.f2.f64 = double(float(ctx.f2.f64 * f23.f64));
	// stfs f2,128(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f1,f1,f23
	ctx.f1.f64 = double(float(ctx.f1.f64 * f23.f64));
	// stfs f1,132(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmuls f5,f5,f23
	ctx.f5.f64 = double(float(ctx.f5.f64 * f23.f64));
	// stfs f5,136(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
loc_82CB11FC:
	// li r9,3
	ctx.r9.s64 = 3;
	// stfs f24,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r8,r31,304
	ctx.r8.s64 = r31.s64 + 304;
	// stfs f24,84(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f24,88(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// li r11,0
	r11.s64 = 0;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CB121C:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x82cb1238
	if (!cr6.eq) goto loc_82CB1238;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfsx f23,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	f23.f64 = double(temp.f32);
	// stfsx f23,r11,r6
	temp.f32 = float(f23.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
loc_82CB1238:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82cb121c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CB121C;
	// lfs f23,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 336);
	f23.f64 = double(temp.f32);
	// fcmpu cr6,f23,f24
	cr6.compare(f23.f64, f24.f64);
	// bne cr6,0x82cb129c
	if (!cr6.eq) goto loc_82CB129C;
	// lfs f24,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f24.f64 = double(temp.f32);
	// fmuls f21,f24,f24
	f21.f64 = double(float(f24.f64 * f24.f64));
	// lfs f23,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f23.f64 = double(temp.f32);
	// lfs f22,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f22.f64 = double(temp.f32);
	// lfs f20,328(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 328);
	f20.f64 = double(temp.f32);
	// fmuls f20,f20,f20
	f20.f64 = double(float(f20.f64 * f20.f64));
	// fmadds f21,f23,f23,f21
	f21.f64 = double(float(std::fma(f23.f64, f23.f64, f21.f64)));
	// fmadds f21,f22,f22,f21
	f21.f64 = double(float(std::fma(f22.f64, f22.f64, f21.f64)));
	// fcmpu cr6,f21,f20
	cr6.compare(f21.f64, f20.f64);
	// ble cr6,0x82cb129c
	if (!cr6.gt) goto loc_82CB129C;
	// fsqrts f21,f21
	f21.f64 = double(float(sqrt(f21.f64)));
	// lfs f20,328(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 328);
	f20.f64 = double(temp.f32);
	// fdivs f21,f20,f21
	f21.f64 = double(float(f20.f64 / f21.f64));
	// fmuls f23,f21,f23
	f23.f64 = double(float(f21.f64 * f23.f64));
	// stfs f23,80(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f23,f21,f22
	f23.f64 = double(float(f21.f64 * f22.f64));
	// stfs f23,84(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f24,f21,f24
	f24.f64 = double(float(f21.f64 * f24.f64));
	// stfs f24,88(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_82CB129C:
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// li r11,0
	r11.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CB12AC:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x82cb12c8
	if (!cr6.eq) goto loc_82CB12C8;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lfsx f24,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	f24.f64 = double(temp.f32);
loc_82CB12C4:
	// stfsx f24,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f24.f64);
	REX_STORE_U32(r11.u32 + ctx.r8.u32, temp.u32);
loc_82CB12C8:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82cb12ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CB12AC;
	// lfs f24,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f24.f64 = double(temp.f32);
	// fsubs f24,f24,f25
	f24.f64 = double(float(f24.f64 - f25.f64));
	// lfs f21,556(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 556);
	f21.f64 = double(temp.f32);
	// lfs f23,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f23.f64 = double(temp.f32);
	// fmuls f20,f21,f21
	f20.f64 = double(float(f21.f64 * f21.f64));
	// fsubs f23,f23,f27
	f23.f64 = double(float(f23.f64 - f27.f64));
	// lfs f22,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f22.f64 = double(temp.f32);
	// fsubs f22,f22,f26
	f22.f64 = double(float(f22.f64 - f26.f64));
	// fmuls f21,f24,f24
	f21.f64 = double(float(f24.f64 * f24.f64));
	// fmadds f21,f23,f23,f21
	f21.f64 = double(float(std::fma(f23.f64, f23.f64, f21.f64)));
	// fmadds f21,f22,f22,f21
	f21.f64 = double(float(std::fma(f22.f64, f22.f64, f21.f64)));
	// fcmpu cr6,f21,f20
	cr6.compare(f21.f64, f20.f64);
	// ble cr6,0x82cb1330
	if (!cr6.gt) goto loc_82CB1330;
	// fsqrts f21,f21
	f21.f64 = double(float(sqrt(f21.f64)));
	// lfs f20,556(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 556);
	f20.f64 = double(temp.f32);
	// fsubs f20,f21,f20
	f20.f64 = double(float(f21.f64 - f20.f64));
	// fdivs f21,f20,f21
	f21.f64 = double(float(f20.f64 / f21.f64));
	// fmuls f23,f23,f21
	f23.f64 = double(float(f23.f64 * f21.f64));
	// fmuls f22,f21,f22
	f22.f64 = double(float(f21.f64 * f22.f64));
	// fmuls f24,f21,f24
	f24.f64 = double(float(f21.f64 * f24.f64));
	// fadds f27,f23,f27
	f27.f64 = double(float(f23.f64 + f27.f64));
	// fadds f26,f22,f26
	f26.f64 = double(float(f22.f64 + f26.f64));
	// fadds f25,f24,f25
	f25.f64 = double(float(f24.f64 + f25.f64));
loc_82CB1330:
	// cmplw cr6,r26,r7
	cr6.compare<uint32_t>(r26.u32, ctx.r7.u32, xer);
	// bne cr6,0x82cb15a4
	if (!cr6.eq) goto loc_82CB15A4;
	// lfs f7,192(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f11,f13,f13
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fneg f4,f7
	ctx.f4.u64 = ctx.f7.u64 ^ 0x8000000000000000;
	// lfs f7,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f20,f25,f8
	f20.f64 = double(float(f25.f64 * ctx.f8.f64));
	// lfs f6,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f6.f64 = double(temp.f32);
	// fneg f29,f7
	f29.u64 = ctx.f7.u64 ^ 0x8000000000000000;
	// lfs f7,212(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f28,f26,f8
	f28.f64 = double(float(f26.f64 * ctx.f8.f64));
	// stfd f12,264(r1)
	REX_STORE_U64(ctx.r1.u32 + 264, ctx.f12.u64);
	// fneg f6,f6
	ctx.f6.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// lfs f24,204(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	f24.f64 = double(temp.f32);
	// fmuls f23,f25,f10
	f23.f64 = double(float(f25.f64 * ctx.f10.f64));
	// stfd f0,256(r1)
	REX_STORE_U64(ctx.r1.u32 + 256, f0.u64);
	// fmuls f21,f9,f27
	f21.f64 = double(float(ctx.f9.f64 * f27.f64));
	// stfs f24,96(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmsubs f19,f30,f30,f12
	f19.f64 = double(float(std::fma(f30.f64, f30.f64, -ctx.f12.f64)));
	// fmuls f18,f13,f3
	f18.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// fsubs f17,f11,f12
	f17.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fmuls f16,f31,f4
	f16.f64 = double(float(f31.f64 * ctx.f4.f64));
	// fmadds f20,f27,f10,f20
	f20.f64 = double(float(std::fma(f27.f64, ctx.f10.f64, f20.f64)));
	// fmuls f12,f7,f29
	ctx.f12.f64 = double(float(ctx.f7.f64 * f29.f64));
	// fmsubs f28,f25,f9,f28
	f28.f64 = double(float(std::fma(f25.f64, ctx.f9.f64, -f28.f64)));
	// fmuls f15,f7,f6
	f15.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fmsubs f23,f8,f27,f23
	f23.f64 = double(float(std::fma(ctx.f8.f64, f27.f64, -f23.f64)));
	// fmuls f14,f24,f29
	f14.f64 = double(float(f24.f64 * f29.f64));
	// fmsubs f21,f26,f10,f21
	f21.f64 = double(float(std::fma(f26.f64, ctx.f10.f64, -f21.f64)));
	// fmr f22,f24
	f22.f64 = f24.f64;
	// fmuls f0,f17,f26
	f0.f64 = double(float(f17.f64 * f26.f64));
	// fmsubs f16,f24,f6,f16
	f16.f64 = double(float(std::fma(f24.f64, ctx.f6.f64, -f16.f64)));
	// fmadds f26,f26,f9,f20
	f26.f64 = double(float(std::fma(f26.f64, ctx.f9.f64, f20.f64)));
	// fmadds f20,f24,f4,f12
	f20.f64 = double(float(std::fma(f24.f64, ctx.f4.f64, ctx.f12.f64)));
	// fmuls f27,f17,f27
	f27.f64 = double(float(f17.f64 * f27.f64));
	// fmuls f25,f17,f25
	f25.f64 = double(float(f17.f64 * f25.f64));
	// fmuls f28,f28,f13
	f28.f64 = double(float(f28.f64 * ctx.f13.f64));
	// fmsubs f17,f31,f29,f15
	f17.f64 = double(float(std::fma(f31.f64, f29.f64, -f15.f64)));
	// fmuls f23,f23,f13
	f23.f64 = double(float(f23.f64 * ctx.f13.f64));
	// fmsubs f7,f7,f4,f14
	ctx.f7.f64 = double(float(std::fma(ctx.f7.f64, ctx.f4.f64, -f14.f64)));
	// fmuls f21,f21,f13
	f21.f64 = double(float(f21.f64 * ctx.f13.f64));
	// fmuls f14,f19,f6
	f14.f64 = double(float(f19.f64 * ctx.f6.f64));
	// fmuls f15,f8,f5
	f15.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fmadds f6,f31,f6,f20
	ctx.f6.f64 = double(float(std::fma(f31.f64, ctx.f6.f64, f20.f64)));
	// fmuls f4,f19,f4
	ctx.f4.f64 = double(float(f19.f64 * ctx.f4.f64));
	// fmuls f29,f19,f29
	f29.f64 = double(float(f19.f64 * f29.f64));
	// fmuls f19,f30,f16
	f19.f64 = double(float(f30.f64 * f16.f64));
	// fadds f28,f27,f28
	f28.f64 = double(float(f27.f64 + f28.f64));
	// fmuls f16,f26,f10
	f16.f64 = double(float(f26.f64 * ctx.f10.f64));
	// fadds f27,f0,f23
	f27.f64 = double(float(f0.f64 + f23.f64));
	// lfd f0,256(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 256);
	// fmuls f20,f26,f9
	f20.f64 = double(float(f26.f64 * ctx.f9.f64));
	// fmuls f17,f30,f17
	f17.f64 = double(float(f30.f64 * f17.f64));
	// fadds f25,f25,f21
	f25.f64 = double(float(f25.f64 + f21.f64));
	// fmuls f22,f2,f13
	f22.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f7,f30,f7
	ctx.f7.f64 = double(float(f30.f64 * ctx.f7.f64));
	// fmuls f26,f26,f8
	f26.f64 = double(float(f26.f64 * ctx.f8.f64));
	// fmr f11,f24
	ctx.f11.f64 = f24.f64;
	// lfs f11,212(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 212);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f23,f1,f9,f18
	f23.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, f18.f64)));
	// fmadds f18,f2,f10,f15
	f18.f64 = double(float(std::fma(ctx.f2.f64, ctx.f10.f64, f15.f64)));
	// fmuls f24,f24,f6
	f24.f64 = double(float(f24.f64 * ctx.f6.f64));
	// fmuls f15,f31,f6
	f15.f64 = double(float(f31.f64 * ctx.f6.f64));
	// fsubs f29,f29,f19
	f29.f64 = double(float(f29.f64 - f19.f64));
	// fmuls f6,f11,f6
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
loc_82CB1434:
	// fadds f28,f28,f16
	ctx.fpscr.disableFlushMode();
	f28.f64 = double(float(f28.f64 + f16.f64));
	// fadds f27,f27,f20
	f27.f64 = double(float(f27.f64 + f20.f64));
	// fmuls f21,f3,f10
	f21.f64 = double(float(ctx.f3.f64 * ctx.f10.f64));
	// fsubs f4,f4,f17
	ctx.f4.f64 = double(float(ctx.f4.f64 - f17.f64));
	// fmadds f22,f9,f5,f22
	f22.f64 = double(float(std::fma(ctx.f9.f64, ctx.f5.f64, f22.f64)));
	// fadds f26,f25,f26
	f26.f64 = double(float(f25.f64 + f26.f64));
	// fsubs f7,f14,f7
	ctx.f7.f64 = double(float(f14.f64 - ctx.f7.f64));
	// fmadds f25,f10,f5,f23
	f25.f64 = double(float(std::fma(ctx.f10.f64, ctx.f5.f64, f23.f64)));
	// fadds f6,f29,f6
	ctx.f6.f64 = double(float(f29.f64 + ctx.f6.f64));
	// fmuls f29,f28,f0
	f29.f64 = double(float(f28.f64 * f0.f64));
	// fmuls f28,f27,f0
	f28.f64 = double(float(f27.f64 * f0.f64));
	// fmsubs f5,f13,f5,f21
	ctx.f5.f64 = double(float(std::fma(ctx.f13.f64, ctx.f5.f64, -f21.f64)));
	// fadds f4,f4,f24
	ctx.f4.f64 = double(float(ctx.f4.f64 + f24.f64));
	// lfs f24,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f24.f64 = double(temp.f32);
	// fmadds f23,f8,f3,f22
	f23.f64 = double(float(std::fma(ctx.f8.f64, ctx.f3.f64, f22.f64)));
	// fmadds f13,f1,f13,f18
	ctx.f13.f64 = double(float(std::fma(ctx.f1.f64, ctx.f13.f64, f18.f64)));
	// fadds f7,f7,f15
	ctx.f7.f64 = double(float(ctx.f7.f64 + f15.f64));
	// fmuls f27,f26,f0
	f27.f64 = double(float(f26.f64 * f0.f64));
	// fnmsubs f3,f9,f3,f13
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f3.f64, ctx.f13.f64)));
	// lfs f13,276(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 276);
	ctx.f13.f64 = double(temp.f32);
	// fneg f26,f24
	f26.u64 = f24.u64 ^ 0x8000000000000000;
	// lfs f24,272(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 272);
	f24.f64 = double(temp.f32);
	// fnmsubs f25,f2,f8,f25
	f25.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f8.f64, f25.f64)));
	// lfd f12,264(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 264);
	// fnmsubs f10,f1,f10,f23
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f10.f64, f23.f64)));
	// lfs f23,280(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 280);
	f23.f64 = double(temp.f32);
	// fmuls f4,f4,f0
	ctx.f4.f64 = double(float(ctx.f4.f64 * f0.f64));
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// fmuls f6,f6,f0
	ctx.f6.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fneg f31,f31
	f31.u64 = f31.u64 ^ 0x8000000000000000;
	// fnmsubs f5,f2,f9,f5
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f9.f64, ctx.f5.f64)));
	// fmuls f7,f7,f0
	ctx.f7.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fadds f29,f29,f24
	f29.f64 = double(float(f29.f64 + f24.f64));
	// fneg f11,f11
	ctx.f11.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fmuls f24,f26,f3
	f24.f64 = double(float(f26.f64 * ctx.f3.f64));
	// fadds f13,f28,f13
	ctx.f13.f64 = double(float(f28.f64 + ctx.f13.f64));
	// fmuls f9,f25,f26
	ctx.f9.f64 = double(float(f25.f64 * f26.f64));
	// fmuls f21,f4,f10
	f21.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f22,f25,f6
	f22.f64 = double(float(f25.f64 * ctx.f6.f64));
	// fmuls f2,f25,f31
	ctx.f2.f64 = double(float(f25.f64 * f31.f64));
	// fnmsubs f8,f1,f8,f5
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f8.f64, ctx.f5.f64)));
	// fmuls f20,f3,f7
	f20.f64 = double(float(ctx.f3.f64 * ctx.f7.f64));
	// fmuls f5,f10,f7
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// fadds f1,f27,f23
	ctx.f1.f64 = double(float(f27.f64 + f23.f64));
	// fmadds f27,f30,f10,f24
	f27.f64 = double(float(std::fma(f30.f64, ctx.f10.f64, f24.f64)));
	// fmuls f28,f10,f11
	f28.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmsubs f23,f25,f7,f21
	f23.f64 = double(float(std::fma(f25.f64, ctx.f7.f64, -f21.f64)));
	// fmsubs f24,f4,f3,f22
	f24.f64 = double(float(std::fma(ctx.f4.f64, ctx.f3.f64, -f22.f64)));
	// fmadds f2,f30,f3,f2
	ctx.f2.f64 = double(float(std::fma(f30.f64, ctx.f3.f64, ctx.f2.f64)));
	// fmsubs f12,f8,f8,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, -ctx.f12.f64)));
	// fmsubs f22,f10,f6,f20
	f22.f64 = double(float(std::fma(ctx.f10.f64, ctx.f6.f64, -f20.f64)));
	// fmadds f5,f3,f6,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, ctx.f5.f64)));
	// fmsubs f9,f30,f8,f9
	ctx.f9.f64 = double(float(std::fma(f30.f64, ctx.f8.f64, -ctx.f9.f64)));
	// fmadds f27,f8,f31,f27
	f27.f64 = double(float(std::fma(ctx.f8.f64, f31.f64, f27.f64)));
	// fmadds f28,f26,f8,f28
	f28.f64 = double(float(std::fma(f26.f64, ctx.f8.f64, f28.f64)));
	// fmuls f23,f23,f8
	f23.f64 = double(float(f23.f64 * ctx.f8.f64));
	// fmuls f24,f24,f8
	f24.f64 = double(float(f24.f64 * ctx.f8.f64));
	// fmadds f2,f8,f11,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f2.f64)));
	// fmuls f8,f22,f8
	ctx.f8.f64 = double(float(f22.f64 * ctx.f8.f64));
	// fmadds f5,f25,f4,f5
	ctx.f5.f64 = double(float(std::fma(f25.f64, ctx.f4.f64, ctx.f5.f64)));
	// fmuls f22,f12,f4
	f22.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fmuls f4,f12,f7
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmuls f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// fnmsubs f6,f10,f31,f9
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, f31.f64, ctx.f9.f64)));
	// fnmsubs f9,f25,f11,f27
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(f25.f64, ctx.f11.f64, f27.f64)));
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmadds f7,f30,f25,f28
	ctx.f7.f64 = double(float(std::fma(f30.f64, f25.f64, f28.f64)));
	// fnmsubs f2,f26,f10,f2
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(f26.f64, ctx.f10.f64, ctx.f2.f64)));
	// stfs f2,132(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmuls f2,f5,f10
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// fadds f9,f22,f8
	ctx.f9.f64 = double(float(f22.f64 + ctx.f8.f64));
	// fmuls f8,f5,f25
	ctx.f8.f64 = double(float(ctx.f5.f64 * f25.f64));
	// fmuls f10,f5,f3
	ctx.f10.f64 = double(float(ctx.f5.f64 * ctx.f3.f64));
	// fadds f5,f4,f24
	ctx.f5.f64 = double(float(ctx.f4.f64 + f24.f64));
	// fadds f4,f12,f23
	ctx.f4.f64 = double(float(ctx.f12.f64 + f23.f64));
	// fnmsubs f12,f3,f31,f7
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f31.f64, ctx.f7.f64)));
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fnmsubs f11,f3,f11,f6
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f11.f64, ctx.f6.f64)));
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fadds f9,f9,f8
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// fadds f8,f5,f2
	ctx.f8.f64 = double(float(ctx.f5.f64 + ctx.f2.f64));
	// fadds f7,f4,f10
	ctx.f7.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f4,f7,f0
	ctx.f4.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fadds f3,f6,f29
	ctx.f3.f64 = double(float(ctx.f6.f64 + f29.f64));
	// stfs f3,112(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f2,f5,f13
	ctx.f2.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// stfs f2,116(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f1,f4,f1
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// stfs f1,120(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// b 0x82cb18b8
	goto loc_82CB18B8;
loc_82CB15A4:
	// lfs f9,232(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f9.f64 = double(temp.f32);
	// fneg f8,f25
	ctx.f8.u64 = f25.u64 ^ 0x8000000000000000;
loc_82CB15AC:
	// fneg f25,f9
	ctx.fpscr.disableFlushMode();
	f25.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// lfs f10,228(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f10.f64 = double(temp.f32);
	// fneg f31,f26
	f31.u64 = f26.u64 ^ 0x8000000000000000;
	// lfs f13,224(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f13.f64 = double(temp.f32);
	// fneg f26,f10
	f26.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// lfs f10,236(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 236);
	ctx.f10.f64 = double(temp.f32);
	// fneg f30,f27
	f30.u64 = f27.u64 ^ 0x8000000000000000;
	// lfs f24,244(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 244);
	f24.f64 = double(temp.f32);
	// fneg f21,f10
	f21.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfd f29,272(r1)
	REX_STORE_U64(ctx.r1.u32 + 272, f29.u64);
	// fneg f27,f13
	f27.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f13,248(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f23,f5,f5,f12
	f23.f64 = double(float(std::fma(ctx.f5.f64, ctx.f5.f64, -ctx.f12.f64)));
	// stfd f28,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f28.u64);
	// fmsubs f22,f13,f13,f12
	f22.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, -ctx.f12.f64)));
	// lfs f13,240(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f13.f64 = double(temp.f32);
	// fmr f20,f24
	f20.f64 = f24.f64;
	// stfs f21,264(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// fmuls f17,f8,f3
	f17.f64 = double(float(ctx.f8.f64 * ctx.f3.f64));
	// stfd f12,320(r1)
	REX_STORE_U64(ctx.r1.u32 + 320, ctx.f12.u64);
	// fmuls f10,f10,f25
	ctx.f10.f64 = double(float(ctx.f10.f64 * f25.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f15,f31,f2
	f15.f64 = double(float(f31.f64 * ctx.f2.f64));
	// lfs f10,236(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 236);
	ctx.f10.f64 = double(temp.f32);
	// fneg f19,f13
	f19.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f19,256(r1)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// fmuls f14,f2,f30
	f14.f64 = double(float(ctx.f2.f64 * f30.f64));
	// fmr f16,f24
	f16.f64 = f24.f64;
	// fmuls f29,f27,f13
	f29.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmuls f28,f31,f1
	f28.f64 = double(float(f31.f64 * ctx.f1.f64));
	// fmr f9,f24
	ctx.f9.f64 = f24.f64;
	// fmuls f19,f13,f26
	f19.f64 = double(float(ctx.f13.f64 * f26.f64));
	// fmuls f24,f24,f26
	f24.f64 = double(float(f24.f64 * f26.f64));
	// fmuls f21,f31,f23
	f21.f64 = double(float(f31.f64 * f23.f64));
	// fmsubs f17,f1,f30,f17
	f17.f64 = double(float(std::fma(ctx.f1.f64, f30.f64, -f17.f64)));
	// fmuls f12,f8,f23
	ctx.f12.f64 = double(float(ctx.f8.f64 * f23.f64));
	// fmsubs f31,f31,f3,f14
	f31.f64 = double(float(std::fma(f31.f64, ctx.f3.f64, -f14.f64)));
	// fmadds f15,f8,f1,f15
	f15.f64 = double(float(std::fma(ctx.f8.f64, ctx.f1.f64, f15.f64)));
	// fmr f18,f13
	f18.f64 = ctx.f13.f64;
	// fmsubs f8,f8,f2,f28
	ctx.f8.f64 = double(float(std::fma(ctx.f8.f64, ctx.f2.f64, -f28.f64)));
	// fmuls f23,f23,f30
	f23.f64 = double(float(f23.f64 * f30.f64));
	// fmadds f19,f16,f25,f19
	f19.f64 = double(float(std::fma(f16.f64, f25.f64, f19.f64)));
	// fmsubs f24,f13,f25,f24
	f24.f64 = double(float(std::fma(ctx.f13.f64, f25.f64, -f24.f64)));
	// lfs f13,248(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f13.f64 = double(temp.f32);
	// lfs f14,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f14.f64 = double(temp.f32);
	// fmuls f25,f22,f25
	f25.f64 = double(float(f22.f64 * f25.f64));
	// fmsubs f20,f27,f20,f14
	f20.f64 = double(float(std::fma(f27.f64, f20.f64, -f14.f64)));
	// fmsubs f14,f10,f26,f29
	f14.f64 = double(float(std::fma(ctx.f10.f64, f26.f64, -f29.f64)));
	// fmuls f29,f22,f27
	f29.f64 = double(float(f22.f64 * f27.f64));
	// fmuls f26,f22,f26
	f26.f64 = double(float(f22.f64 * f26.f64));
	// fmuls f17,f17,f5
	f17.f64 = double(float(f17.f64 * ctx.f5.f64));
	// fmadds f30,f3,f30,f15
	f30.f64 = double(float(std::fma(ctx.f3.f64, f30.f64, f15.f64)));
	// fmuls f8,f8,f5
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fmadds f27,f27,f10,f19
	f27.f64 = double(float(std::fma(f27.f64, ctx.f10.f64, f19.f64)));
	// fmuls f31,f31,f5
	f31.f64 = double(float(f31.f64 * ctx.f5.f64));
	// fneg f9,f9
	ctx.f9.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fmuls f22,f13,f20
	f22.f64 = double(float(ctx.f13.f64 * f20.f64));
	// fmuls f20,f13,f14
	f20.f64 = double(float(ctx.f13.f64 * f14.f64));
	// fmuls f13,f24,f13
	ctx.f13.f64 = double(float(f24.f64 * ctx.f13.f64));
	// fsubs f24,f21,f17
	f24.f64 = double(float(f21.f64 - f17.f64));
	// fmuls f21,f2,f30
	f21.f64 = double(float(ctx.f2.f64 * f30.f64));
	// fmuls f19,f1,f30
	f19.f64 = double(float(ctx.f1.f64 * f30.f64));
	// fmuls f30,f3,f30
	f30.f64 = double(float(ctx.f3.f64 * f30.f64));
	// fsubs f8,f23,f8
	ctx.f8.f64 = double(float(f23.f64 - ctx.f8.f64));
	// fmuls f10,f27,f10
	ctx.f10.f64 = double(float(f27.f64 * ctx.f10.f64));
	// fmuls f23,f27,f18
	f23.f64 = double(float(f27.f64 * f18.f64));
	// fsubs f31,f12,f31
	f31.f64 = double(float(ctx.f12.f64 - f31.f64));
	// fsubs f26,f26,f22
	f26.f64 = double(float(f26.f64 - f22.f64));
	// fsubs f13,f29,f13
	ctx.f13.f64 = double(float(f29.f64 - ctx.f13.f64));
	// fsubs f25,f25,f20
	f25.f64 = double(float(f25.f64 - f20.f64));
	// fadds f24,f24,f21
	f24.f64 = double(float(f24.f64 + f21.f64));
	// fmuls f27,f27,f16
	f27.f64 = double(float(f27.f64 * f16.f64));
	// fneg f3,f3
	ctx.f3.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// fadds f8,f8,f30
	ctx.f8.f64 = double(float(ctx.f8.f64 + f30.f64));
	// fneg f2,f2
	ctx.f2.u64 = ctx.f2.u64 ^ 0x8000000000000000;
	// fneg f1,f1
	ctx.f1.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// fadds f31,f31,f19
	f31.f64 = double(float(f31.f64 + f19.f64));
	// fadds f30,f26,f23
	f30.f64 = double(float(f26.f64 + f23.f64));
	// fadds f10,f13,f10
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// fmuls f26,f24,f0
	f26.f64 = double(float(f24.f64 * f0.f64));
	// lfd f12,320(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 320);
	// fadds f27,f25,f27
	f27.f64 = double(float(f25.f64 + f27.f64));
	// lfs f13,248(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f31,f31,f0
	f31.f64 = double(float(f31.f64 * f0.f64));
	// fmuls f22,f1,f7
	f22.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f21,f2,f11
	f21.f64 = double(float(ctx.f2.f64 * ctx.f11.f64));
	// fmuls f20,f6,f5
	f20.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// fmuls f19,f4,f3
	f19.f64 = double(float(ctx.f4.f64 * ctx.f3.f64));
	// fmsubs f18,f11,f11,f12
	f18.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, -ctx.f12.f64)));
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f25,f26,f7
	f25.f64 = double(float(f26.f64 * ctx.f7.f64));
	// fmuls f24,f26,f6
	f24.f64 = double(float(f26.f64 * ctx.f6.f64));
	// fmuls f23,f31,f4
	f23.f64 = double(float(f31.f64 * ctx.f4.f64));
	// fmadds f22,f11,f3,f22
	f22.f64 = double(float(std::fma(ctx.f11.f64, ctx.f3.f64, f22.f64)));
	// fmuls f17,f7,f8
	f17.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// fmadds f21,f6,f3,f21
	f21.f64 = double(float(std::fma(ctx.f6.f64, ctx.f3.f64, f21.f64)));
	// fmadds f20,f1,f11,f20
	f20.f64 = double(float(std::fma(ctx.f1.f64, ctx.f11.f64, f20.f64)));
	// fmsubs f19,f11,f5,f19
	f19.f64 = double(float(std::fma(ctx.f11.f64, ctx.f5.f64, -f19.f64)));
	// fmuls f30,f30,f0
	f30.f64 = double(float(f30.f64 * f0.f64));
	// fmuls f27,f27,f0
	f27.f64 = double(float(f27.f64 * f0.f64));
	// fmadds f25,f31,f6,f25
	f25.f64 = double(float(std::fma(f31.f64, ctx.f6.f64, f25.f64)));
	// fmsubs f24,f31,f7,f24
	f24.f64 = double(float(std::fma(f31.f64, ctx.f7.f64, -f24.f64)));
	// fmsubs f23,f6,f8,f23
	f23.f64 = double(float(std::fma(ctx.f6.f64, ctx.f8.f64, -f23.f64)));
	// fmadds f22,f4,f5,f22
	f22.f64 = double(float(std::fma(ctx.f4.f64, ctx.f5.f64, f22.f64)));
	// fmsubs f17,f26,f4,f17
	f17.f64 = double(float(std::fma(f26.f64, ctx.f4.f64, -f17.f64)));
	// fmadds f5,f7,f5,f21
	ctx.f5.f64 = double(float(std::fma(ctx.f7.f64, ctx.f5.f64, f21.f64)));
	// fmadds f21,f2,f4,f20
	f21.f64 = double(float(std::fma(ctx.f2.f64, ctx.f4.f64, f20.f64)));
	// fnmsubs f20,f2,f7,f19
	f20.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f7.f64, f19.f64)));
	// fmuls f31,f31,f18
	f31.f64 = double(float(f31.f64 * f18.f64));
	// fmuls f26,f26,f18
	f26.f64 = double(float(f26.f64 * f18.f64));
	// fmadds f25,f4,f8,f25
	f25.f64 = double(float(std::fma(ctx.f4.f64, ctx.f8.f64, f25.f64)));
	// fmuls f24,f11,f24
	f24.f64 = double(float(ctx.f11.f64 * f24.f64));
	// fmuls f23,f23,f11
	f23.f64 = double(float(f23.f64 * ctx.f11.f64));
	// fmuls f8,f18,f8
	ctx.f8.f64 = double(float(f18.f64 * ctx.f8.f64));
	// fmuls f11,f17,f11
	ctx.f11.f64 = double(float(f17.f64 * ctx.f11.f64));
	// fnmsubs f5,f1,f4,f5
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f4.f64, ctx.f5.f64)));
	// fnmsubs f2,f2,f6,f22
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f6.f64, f22.f64)));
	// fmuls f19,f4,f25
	f19.f64 = double(float(ctx.f4.f64 * f25.f64));
	// fnmsubs f4,f7,f3,f21
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f3.f64, f21.f64)));
	// fmuls f16,f7,f25
	f16.f64 = double(float(ctx.f7.f64 * f25.f64));
	// fnmsubs f7,f1,f6,f20
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f6.f64, f20.f64)));
	// fadds f1,f31,f11
	ctx.f1.f64 = double(float(f31.f64 + ctx.f11.f64));
	// fadds f3,f8,f24
	ctx.f3.f64 = double(float(ctx.f8.f64 + f24.f64));
	// fmuls f6,f6,f25
	ctx.f6.f64 = double(float(ctx.f6.f64 * f25.f64));
	// fmuls f31,f10,f5
	f31.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// fadds f8,f26,f23
	ctx.f8.f64 = double(float(f26.f64 + f23.f64));
	// lfs f23,264(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 264);
	f23.f64 = double(temp.f32);
	// fmuls f25,f5,f30
	f25.f64 = double(float(ctx.f5.f64 * f30.f64));
	// fmuls f24,f13,f2
	f24.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fmuls f26,f4,f30
	f26.f64 = double(float(ctx.f4.f64 * f30.f64));
	// fmuls f11,f27,f2
	ctx.f11.f64 = double(float(f27.f64 * ctx.f2.f64));
	// fmsubs f12,f7,f7,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, -ctx.f12.f64)));
	// fmuls f22,f23,f4
	f22.f64 = double(float(f23.f64 * ctx.f4.f64));
	// fmuls f21,f7,f9
	f21.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// fadds f6,f1,f6
	ctx.f6.f64 = double(float(ctx.f1.f64 + ctx.f6.f64));
	// fmsubs f31,f30,f2,f31
	f31.f64 = double(float(std::fma(f30.f64, ctx.f2.f64, -f31.f64)));
	// fmuls f20,f23,f2
	f20.f64 = double(float(f23.f64 * ctx.f2.f64));
	// fmadds f25,f4,f27,f25
	f25.f64 = double(float(std::fma(ctx.f4.f64, f27.f64, f25.f64)));
	// fadds f3,f3,f19
	ctx.f3.f64 = double(float(ctx.f3.f64 + f19.f64));
	// fmsubs f26,f5,f27,f26
	f26.f64 = double(float(std::fma(ctx.f5.f64, f27.f64, -f26.f64)));
	// fmsubs f11,f10,f4,f11
	ctx.f11.f64 = double(float(std::fma(ctx.f10.f64, ctx.f4.f64, -ctx.f11.f64)));
	// fmuls f1,f10,f12
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f30,f30,f12
	f30.f64 = double(float(f30.f64 * ctx.f12.f64));
	// fmuls f12,f27,f12
	ctx.f12.f64 = double(float(f27.f64 * ctx.f12.f64));
	// fmadds f27,f5,f9,f24
	f27.f64 = double(float(std::fma(ctx.f5.f64, ctx.f9.f64, f24.f64)));
	// lfs f24,256(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 256);
	f24.f64 = double(temp.f32);
	// fmadds f22,f7,f24,f22
	f22.f64 = double(float(std::fma(ctx.f7.f64, f24.f64, f22.f64)));
	// fadds f8,f8,f16
	ctx.f8.f64 = double(float(ctx.f8.f64 + f16.f64));
	// fmadds f10,f10,f2,f25
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, ctx.f2.f64, f25.f64)));
	// fmadds f25,f24,f2,f21
	f25.f64 = double(float(std::fma(f24.f64, ctx.f2.f64, f21.f64)));
	// fmuls f31,f31,f7
	f31.f64 = double(float(f31.f64 * ctx.f7.f64));
	// fmuls f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// fmuls f26,f7,f26
	f26.f64 = double(float(ctx.f7.f64 * f26.f64));
	// fmsubs f21,f13,f7,f20
	f21.f64 = double(float(std::fma(ctx.f13.f64, ctx.f7.f64, -f20.f64)));
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmadds f7,f23,f7,f27
	ctx.f7.f64 = double(float(std::fma(f23.f64, ctx.f7.f64, f27.f64)));
	// fmuls f6,f6,f0
	ctx.f6.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmadds f27,f13,f5,f22
	f27.f64 = double(float(std::fma(ctx.f13.f64, ctx.f5.f64, f22.f64)));
	// fadds f11,f30,f11
	ctx.f11.f64 = double(float(f30.f64 + ctx.f11.f64));
	// lfd f29,272(r1)
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + 272);
	// fmuls f30,f10,f2
	f30.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// lfd f28,80(r1)
	f28.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fadds f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 + f31.f64));
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// fadds f1,f1,f26
	ctx.f1.f64 = double(float(ctx.f1.f64 + f26.f64));
	// fmuls f31,f5,f10
	f31.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// fmuls f10,f4,f10
	ctx.f10.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmadds f13,f13,f4,f25
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f4.f64, f25.f64)));
	// fadds f3,f29,f3
	ctx.f3.f64 = double(float(f29.f64 + ctx.f3.f64));
	// fnmsubs f29,f5,f24,f21
	f29.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, f24.f64, f21.f64)));
	// fadds f8,f8,f28
	ctx.f8.f64 = double(float(ctx.f8.f64 + f28.f64));
	// fadds f1,f1,f30
	ctx.f1.f64 = double(float(ctx.f1.f64 + f30.f64));
	// lfs f30,344(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 344);
	f30.f64 = double(temp.f32);
	// fadds f11,f11,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 + f31.f64));
	// fadds f10,f12,f10
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fnmsubs f12,f4,f24,f7
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f24.f64, ctx.f7.f64)));
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fnmsubs f7,f9,f2,f27
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f2.f64, f27.f64)));
	// stfs f7,128(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f6,f6,f30
	ctx.f6.f64 = double(float(ctx.f6.f64 + f30.f64));
	// fnmsubs f5,f23,f5,f13
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(f23.f64, ctx.f5.f64, ctx.f13.f64)));
	// stfs f5,132(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fnmsubs f4,f4,f9,f29
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, ctx.f9.f64, f29.f64)));
	// stfs f4,136(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmuls f2,f1,f0
	ctx.f2.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f1,f11,f0
	ctx.f1.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fadds f13,f2,f3
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f3.f64));
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f12,f1,f8
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f8.f64));
	// stfs f12,116(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f11,f0,f6
	ctx.f11.f64 = double(float(f0.f64 + ctx.f6.f64));
	// stfs f11,120(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
loc_82CB18B8:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f8.f64 = double(temp.f32);
	// stfs f0,400(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 400, temp.u32);
	// stfs f13,404(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 404, temp.u32);
	// stfs f12,408(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 408, temp.u32);
	// stfs f11,412(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 412, temp.u32);
	// stfs f10,416(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 416, temp.u32);
	// stfs f9,420(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 420, temp.u32);
	// stfs f8,424(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 424, temp.u32);
	// bl 0x82c3f750
	sub_82C3F750(ctx, base);
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a95b5c
	// b 0x82a90f60
	return;
loc_82CB190C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f12,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 140);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,196(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 196);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,148(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 148);
	ctx.f10.f64 = double(temp.f32);
	// addi r11,r11,3844
	r11.s64 = r11.s64 + 3844;
	// lfs f29,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f29.f64 = double(temp.f32);
	// lfs f28,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f28.f64 = double(temp.f32);
	// stfs f12,156(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f11,152(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f10,164(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// lfs f2,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// stfs f2,264(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// beq cr6,0x82cb1c84
	if (cr6.eq) goto loc_82CB1C84;
	// fmuls f8,f13,f12
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f0,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	f0.f64 = double(temp.f32);
	// lfs f9,144(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 144);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f5,f10,f0
	ctx.f5.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// stfs f0,144(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f9,160(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmsubs f6,f9,f0,f8
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, -ctx.f8.f64)));
	// stfs f6,176(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fmsubs f8,f10,f13,f7
	ctx.f8.f64 = double(float(std::fma(ctx.f10.f64, ctx.f13.f64, -ctx.f7.f64)));
	// stfs f8,168(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fmsubs f7,f11,f12,f5
	ctx.f7.f64 = double(float(std::fma(ctx.f11.f64, ctx.f12.f64, -ctx.f5.f64)));
	// stfs f7,172(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f4,f6,f9
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fadds f5,f4,f0
	ctx.f5.f64 = double(float(ctx.f4.f64 + f0.f64));
	// fcmpu cr6,f5,f2
	cr6.compare(ctx.f5.f64, ctx.f2.f64);
	// blt cr6,0x82cb19b4
	if (cr6.lt) goto loc_82CB19B4;
	// fadds f0,f5,f28
	f0.f64 = double(float(ctx.f5.f64 + f28.f64));
	// fsubs f9,f7,f10
	ctx.f9.f64 = double(float(ctx.f7.f64 - ctx.f10.f64));
	// fsubs f8,f11,f8
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fsubs f7,f12,f13
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fsqrts f6,f0
	ctx.f6.f64 = double(float(sqrt(f0.f64)));
	// fdivs f5,f29,f6
	ctx.f5.f64 = double(float(f29.f64 / ctx.f6.f64));
	// fmuls f10,f6,f29
	ctx.f10.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f11,f9,f5
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fmuls f0,f8,f5
	f0.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fmuls f13,f7,f5
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// b 0x82cb1a98
	goto loc_82CB1A98;
loc_82CB19B4:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f9,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f9.f64, f0.f64);
	// ble cr6,0x82cb19c4
	if (!cr6.gt) goto loc_82CB19C4;
	// li r11,1
	r11.s64 = 1;
loc_82CB19C4:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lfsx f5,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f6,f5
	cr6.compare(ctx.f6.f64, ctx.f5.f64);
	// ble cr6,0x82cb19dc
	if (!cr6.gt) goto loc_82CB19DC;
	// li r11,2
	r11.s64 = 2;
loc_82CB19DC:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cb1a58
	if (cr6.lt) goto loc_82CB1A58;
	// beq cr6,0x82cb1a24
	if (cr6.eq) goto loc_82CB1A24;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cb1a88
	if (!cr6.lt) goto loc_82CB1A88;
	// fadds f0,f9,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f9.f64 + f0.f64));
	// fadds f10,f7,f10
	ctx.f10.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// fsubs f9,f12,f13
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fadds f8,f11,f8
	ctx.f8.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// fsubs f7,f6,f0
	ctx.f7.f64 = double(float(ctx.f6.f64 - f0.f64));
	// fadds f6,f7,f28
	ctx.f6.f64 = double(float(ctx.f7.f64 + f28.f64));
	// fsqrts f5,f6
	ctx.f5.f64 = double(float(sqrt(ctx.f6.f64)));
	// fdivs f4,f29,f5
	ctx.f4.f64 = double(float(f29.f64 / ctx.f5.f64));
	// fmuls f13,f5,f29
	ctx.f13.f64 = double(float(ctx.f5.f64 * f29.f64));
	// fmuls f0,f10,f4
	f0.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f11,f8,f4
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f10,f9,f4
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// b 0x82cb1a98
	goto loc_82CB1A98;
loc_82CB1A24:
	// fadds f0,f6,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f6.f64 + f0.f64));
	// fadds f10,f7,f10
	ctx.f10.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// fadds f7,f13,f12
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fsubs f6,f11,f8
	ctx.f6.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fsubs f5,f9,f0
	ctx.f5.f64 = double(float(ctx.f9.f64 - f0.f64));
	// fadds f4,f5,f28
	ctx.f4.f64 = double(float(ctx.f5.f64 + f28.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fdivs f1,f29,f3
	ctx.f1.f64 = double(float(f29.f64 / ctx.f3.f64));
	// fmuls f0,f3,f29
	f0.f64 = double(float(ctx.f3.f64 * f29.f64));
	// fmuls f13,f10,f1
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f1.f64));
	// fmuls f11,f7,f1
	ctx.f11.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// fmuls f10,f6,f1
	ctx.f10.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// b 0x82cb1a98
	goto loc_82CB1A98;
loc_82CB1A58:
	// fsubs f0,f0,f4
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f4.f64));
	// fadds f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// fadds f12,f11,f8
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// fsubs f10,f7,f10
	ctx.f10.f64 = double(float(ctx.f7.f64 - ctx.f10.f64));
	// fadds f9,f0,f28
	ctx.f9.f64 = double(float(f0.f64 + f28.f64));
	// fsqrts f8,f9
	ctx.f8.f64 = double(float(sqrt(ctx.f9.f64)));
	// fdivs f7,f29,f8
	ctx.f7.f64 = double(float(f29.f64 / ctx.f8.f64));
	// fmuls f11,f8,f29
	ctx.f11.f64 = double(float(ctx.f8.f64 * f29.f64));
	// fmuls f0,f13,f7
	f0.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmuls f13,f12,f7
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmuls f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// b 0x82cb1a98
	goto loc_82CB1A98;
loc_82CB1A88:
	// lfs f10,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	f0.f64 = double(temp.f32);
	// lfs f11,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f11.f64 = double(temp.f32);
loc_82CB1A98:
	// fneg f24,f11
	ctx.fpscr.disableFlushMode();
	f24.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// lfs f12,204(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,152(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// fneg f23,f13
	f23.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fmuls f1,f12,f11
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// lfs f13,156(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	ctx.f13.f64 = double(temp.f32);
	// fmr f30,f10
	f30.f64 = ctx.f10.f64;
	// lfs f10,208(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	ctx.f10.f64 = double(temp.f32);
	// fneg f26,f0
	f26.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f0,200(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 200);
	f0.f64 = double(temp.f32);
	// fmuls f4,f13,f10
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// lfs f9,160(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 160);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f31,f9,f0
	f31.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f22,608(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 608);
	f22.f64 = double(temp.f32);
	// lfs f25,604(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 604);
	f25.f64 = double(temp.f32);
	// lfs f3,612(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 612);
	ctx.f3.f64 = double(temp.f32);
	// stfs f30,312(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 312, temp.u32);
	// stfs f12,148(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f24,300(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 300, temp.u32);
	// fmsubs f8,f13,f0,f1
	ctx.f8.f64 = double(float(std::fma(ctx.f13.f64, f0.f64, -ctx.f1.f64)));
	// stfs f11,156(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f0,144(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f26,304(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// fmsubs f7,f9,f12,f4
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, -ctx.f4.f64)));
	// stfs f13,160(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmsubs f6,f10,f11,f31
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, ctx.f11.f64, -f31.f64)));
	// stfs f23,308(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 308, temp.u32);
	// stfs f10,152(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f9,164(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f25,288(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// stfs f22,292(r1)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// stfs f3,296(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// fadds f4,f8,f13
	ctx.f4.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// stfs f8,176(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f7,168(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f6,172(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f5,f0,f4
	ctx.f5.f64 = double(float(f0.f64 + ctx.f4.f64));
	// fcmpu cr6,f5,f2
	cr6.compare(ctx.f5.f64, ctx.f2.f64);
	// blt cr6,0x82cb1b6c
	if (cr6.lt) goto loc_82CB1B6C;
	// fadds f0,f5,f28
	f0.f64 = double(float(ctx.f5.f64 + f28.f64));
	// fsubs f13,f11,f12
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fsubs f12,f6,f9
	ctx.f12.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fsubs f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fsqrts f9,f0
	ctx.f9.f64 = double(float(sqrt(f0.f64)));
	// fdivs f8,f29,f9
	ctx.f8.f64 = double(float(f29.f64 / ctx.f9.f64));
	// fmuls f0,f9,f29
	f0.f64 = double(float(ctx.f9.f64 * f29.f64));
	// fmr f9,f2
	ctx.f9.f64 = ctx.f2.f64;
	// fmuls f11,f12,f8
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f12,f10,f8
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// fmuls f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// fmr f10,f2
	ctx.f10.f64 = ctx.f2.f64;
	// fmr f8,f2
	ctx.f8.f64 = ctx.f2.f64;
	// b 0x82cb1f90
	goto loc_82CB1F90;
loc_82CB1B6C:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82cb1b7c
	if (!cr6.gt) goto loc_82CB1B7C;
	// li r11,1
	r11.s64 = 1;
loc_82CB1B7C:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lfsx f5,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f8,f5
	cr6.compare(ctx.f8.f64, ctx.f5.f64);
	// ble cr6,0x82cb1b94
	if (!cr6.gt) goto loc_82CB1B94;
	// li r11,2
	r11.s64 = 2;
loc_82CB1B94:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cb1c28
	if (cr6.lt) goto loc_82CB1C28;
	// beq cr6,0x82cb1be8
	if (cr6.eq) goto loc_82CB1BE8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cb1c64
	if (!cr6.lt) goto loc_82CB1C64;
	// fadds f0,f13,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fsubs f5,f11,f12
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fadds f4,f10,f7
	ctx.f4.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fadds f1,f6,f9
	ctx.f1.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fmr f9,f2
	ctx.f9.f64 = ctx.f2.f64;
	// fsubs f0,f8,f0
	f0.f64 = double(float(ctx.f8.f64 - f0.f64));
	// fmr f8,f2
	ctx.f8.f64 = ctx.f2.f64;
	// fadds f13,f0,f28
	ctx.f13.f64 = double(float(f0.f64 + f28.f64));
	// fsqrts f12,f13
	ctx.f12.f64 = double(float(sqrt(ctx.f13.f64)));
	// fdivs f10,f29,f12
	ctx.f10.f64 = double(float(f29.f64 / ctx.f12.f64));
	// fmuls f13,f12,f29
	ctx.f13.f64 = double(float(ctx.f12.f64 * f29.f64));
	// fmuls f11,f4,f10
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f12,f1,f10
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f10.f64));
	// fmuls f0,f5,f10
	f0.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// fmr f10,f2
	ctx.f10.f64 = ctx.f2.f64;
	// b 0x82cb1f90
	goto loc_82CB1F90;
loc_82CB1BE8:
	// fadds f0,f8,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f8.f64 + f0.f64));
	// fsubs f8,f10,f7
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fadds f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fadds f11,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fmr f10,f2
	ctx.f10.f64 = ctx.f2.f64;
	// fsubs f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fadds f6,f7,f28
	ctx.f6.f64 = double(float(ctx.f7.f64 + f28.f64));
	// fsqrts f5,f6
	ctx.f5.f64 = double(float(sqrt(ctx.f6.f64)));
	// fdivs f4,f29,f5
	ctx.f4.f64 = double(float(f29.f64 / ctx.f5.f64));
	// fmuls f12,f5,f29
	ctx.f12.f64 = double(float(ctx.f5.f64 * f29.f64));
	// fmuls f13,f9,f4
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// fmuls f0,f8,f4
	f0.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f11,f11,f4
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f4.f64));
	// fmr f9,f2
	ctx.f9.f64 = ctx.f2.f64;
	// fmr f8,f2
	ctx.f8.f64 = ctx.f2.f64;
	// b 0x82cb1f90
	goto loc_82CB1F90;
loc_82CB1C28:
	// fsubs f0,f0,f4
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f4.f64));
	// fadds f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fsubs f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fadds f13,f12,f11
	ctx.f13.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fadds f8,f0,f28
	ctx.f8.f64 = double(float(f0.f64 + f28.f64));
	// fsqrts f7,f8
	ctx.f7.f64 = double(float(sqrt(ctx.f8.f64)));
	// fdivs f6,f29,f7
	ctx.f6.f64 = double(float(f29.f64 / ctx.f7.f64));
	// fmuls f11,f7,f29
	ctx.f11.f64 = double(float(ctx.f7.f64 * f29.f64));
	// fmr f8,f2
	ctx.f8.f64 = ctx.f2.f64;
	// fmuls f12,f13,f6
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f6.f64));
	// fmuls f13,f10,f6
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// fmuls f0,f9,f6
	f0.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// fmr f10,f2
	ctx.f10.f64 = ctx.f2.f64;
	// fmr f9,f2
	ctx.f9.f64 = ctx.f2.f64;
	// b 0x82cb1f90
	goto loc_82CB1F90;
loc_82CB1C64:
	// lfs f0,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	f0.f64 = double(temp.f32);
	// fmr f10,f2
	ctx.f10.f64 = ctx.f2.f64;
	// lfs f13,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// fmr f9,f2
	ctx.f9.f64 = ctx.f2.f64;
	// lfs f12,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f12.f64 = double(temp.f32);
	// fmr f8,f2
	ctx.f8.f64 = ctx.f2.f64;
	// lfs f11,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f11.f64 = double(temp.f32);
	// b 0x82cb1f90
	goto loc_82CB1F90;
loc_82CB1C84:
	// fmuls f8,f12,f13
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f9,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,144(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 144);
	f0.f64 = double(temp.f32);
	// fmuls f5,f9,f10
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f7,f0,f11
	ctx.f7.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f9,144(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmsubs f6,f9,f0,f8
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, -ctx.f8.f64)));
	// stfs f6,176(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fmsubs f8,f10,f13,f7
	ctx.f8.f64 = double(float(std::fma(ctx.f10.f64, ctx.f13.f64, -ctx.f7.f64)));
	// stfs f8,168(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fmsubs f7,f12,f11,f5
	ctx.f7.f64 = double(float(std::fma(ctx.f12.f64, ctx.f11.f64, -ctx.f5.f64)));
	// stfs f7,172(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f4,f9,f6
	ctx.f4.f64 = double(float(ctx.f9.f64 + ctx.f6.f64));
	// fadds f5,f0,f4
	ctx.f5.f64 = double(float(f0.f64 + ctx.f4.f64));
	// fcmpu cr6,f5,f2
	cr6.compare(ctx.f5.f64, ctx.f2.f64);
	// blt cr6,0x82cb1cf4
	if (cr6.lt) goto loc_82CB1CF4;
	// fadds f0,f5,f28
	f0.f64 = double(float(ctx.f5.f64 + f28.f64));
	// fsubs f9,f7,f10
	ctx.f9.f64 = double(float(ctx.f7.f64 - ctx.f10.f64));
	// fsubs f8,f11,f8
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fsubs f7,f12,f13
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fsqrts f6,f0
	ctx.f6.f64 = double(float(sqrt(f0.f64)));
	// fdivs f5,f29,f6
	ctx.f5.f64 = double(float(f29.f64 / ctx.f6.f64));
	// fmuls f10,f6,f29
	ctx.f10.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f11,f9,f5
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fmuls f13,f8,f5
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fmuls f0,f7,f5
	f0.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// b 0x82cb1dd8
	goto loc_82CB1DD8;
loc_82CB1CF4:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f0,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f9.f64);
	// ble cr6,0x82cb1d04
	if (!cr6.gt) goto loc_82CB1D04;
	// li r11,1
	r11.s64 = 1;
loc_82CB1D04:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lfsx f5,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f6,f5
	cr6.compare(ctx.f6.f64, ctx.f5.f64);
	// ble cr6,0x82cb1d1c
	if (!cr6.gt) goto loc_82CB1D1C;
	// li r11,2
	r11.s64 = 2;
loc_82CB1D1C:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cb1d94
	if (cr6.lt) goto loc_82CB1D94;
	// beq cr6,0x82cb1d64
	if (cr6.eq) goto loc_82CB1D64;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cb1dc8
	if (!cr6.lt) goto loc_82CB1DC8;
	// fadds f0,f9,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f9.f64 + f0.f64));
	// fadds f10,f7,f10
	ctx.f10.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// fsubs f9,f12,f13
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fadds f8,f8,f11
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// fsubs f7,f6,f0
	ctx.f7.f64 = double(float(ctx.f6.f64 - f0.f64));
	// fadds f6,f7,f28
	ctx.f6.f64 = double(float(ctx.f7.f64 + f28.f64));
	// fsqrts f5,f6
	ctx.f5.f64 = double(float(sqrt(ctx.f6.f64)));
	// fdivs f4,f29,f5
	ctx.f4.f64 = double(float(f29.f64 / ctx.f5.f64));
	// fmuls f0,f5,f29
	f0.f64 = double(float(ctx.f5.f64 * f29.f64));
	// fmuls f13,f10,f4
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f11,f8,f4
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f10,f9,f4
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// b 0x82cb1dd8
	goto loc_82CB1DD8;
loc_82CB1D64:
	// fsubs f0,f0,f4
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f4.f64));
	// fadds f10,f7,f10
	ctx.f10.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// fadds f9,f12,f13
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fsubs f8,f11,f8
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fadds f7,f0,f28
	ctx.f7.f64 = double(float(f0.f64 + f28.f64));
	// fsqrts f6,f7
	ctx.f6.f64 = double(float(sqrt(ctx.f7.f64)));
	// fdivs f5,f29,f6
	ctx.f5.f64 = double(float(f29.f64 / ctx.f6.f64));
	// fmuls f13,f6,f29
	ctx.f13.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f0,f10,f5
	f0.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// fmuls f11,f9,f5
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fmuls f10,f8,f5
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// b 0x82cb1dd8
	goto loc_82CB1DD8;
loc_82CB1D94:
	// fadds f0,f6,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f6.f64 + f0.f64));
	// fadds f6,f12,f13
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fadds f8,f8,f11
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f11.f64));
	// fsubs f5,f7,f10
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f10.f64));
	// fsubs f4,f9,f0
	ctx.f4.f64 = double(float(ctx.f9.f64 - f0.f64));
	// fadds f3,f4,f28
	ctx.f3.f64 = double(float(ctx.f4.f64 + f28.f64));
	// fsqrts f1,f3
	ctx.f1.f64 = double(float(sqrt(ctx.f3.f64)));
	// fdivs f12,f29,f1
	ctx.f12.f64 = double(float(f29.f64 / ctx.f1.f64));
	// fmuls f11,f1,f29
	ctx.f11.f64 = double(float(ctx.f1.f64 * f29.f64));
	// fmuls f13,f6,f12
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f0,f8,f12
	f0.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmuls f10,f5,f12
	ctx.f10.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// b 0x82cb1dd8
	goto loc_82CB1DD8;
loc_82CB1DC8:
	// lfs f10,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	f0.f64 = double(temp.f32);
	// lfs f13,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f11.f64 = double(temp.f32);
loc_82CB1DD8:
	// fneg f24,f11
	ctx.fpscr.disableFlushMode();
	f24.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// lfs f12,204(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,152(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// fneg f23,f0
	f23.u64 = f0.u64 ^ 0x8000000000000000;
	// fmuls f1,f11,f12
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f0,156(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	f0.f64 = double(temp.f32);
	// fmr f30,f10
	f30.f64 = ctx.f10.f64;
	// lfs f10,208(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	ctx.f10.f64 = double(temp.f32);
	// fneg f26,f13
	f26.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f13,200(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f4,f0,f10
	ctx.f4.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f9,160(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 160);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f31,f13,f9
	f31.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// lfs f22,216(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 216);
	f22.f64 = double(temp.f32);
	// lfs f25,212(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 212);
	f25.f64 = double(temp.f32);
	// lfs f3,220(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 220);
	ctx.f3.f64 = double(temp.f32);
	// stfs f30,312(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 312, temp.u32);
	// stfs f12,148(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f24,300(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 300, temp.u32);
	// fmsubs f8,f13,f0,f1
	ctx.f8.f64 = double(float(std::fma(ctx.f13.f64, f0.f64, -ctx.f1.f64)));
	// stfs f11,156(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f26,304(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// fmsubs f7,f9,f12,f4
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, -ctx.f4.f64)));
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmsubs f6,f11,f10,f31
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, ctx.f10.f64, -f31.f64)));
	// stfs f23,308(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 308, temp.u32);
	// stfs f10,152(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f9,164(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f25,288(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// stfs f22,292(r1)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// stfs f3,296(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// fadds f4,f13,f8
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f8.f64));
	// stfs f8,176(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f7,168(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f6,172(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f5,f0,f4
	ctx.f5.f64 = double(float(f0.f64 + ctx.f4.f64));
	// fcmpu cr6,f5,f2
	cr6.compare(ctx.f5.f64, ctx.f2.f64);
	// blt cr6,0x82cb1ea0
	if (cr6.lt) goto loc_82CB1EA0;
	// fadds f0,f5,f28
	f0.f64 = double(float(ctx.f5.f64 + f28.f64));
	// fsubs f13,f11,f12
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fsubs f12,f6,f9
	ctx.f12.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fsubs f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fsqrts f9,f0
	ctx.f9.f64 = double(float(sqrt(f0.f64)));
	// fdivs f8,f29,f9
	ctx.f8.f64 = double(float(f29.f64 / ctx.f9.f64));
	// fmuls f0,f9,f29
	f0.f64 = double(float(ctx.f9.f64 * f29.f64));
	// fmuls f11,f12,f8
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f12,f10,f8
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// fmuls f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// b 0x82cb1f84
	goto loc_82CB1F84;
loc_82CB1EA0:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82cb1eb0
	if (!cr6.gt) goto loc_82CB1EB0;
	// li r11,1
	r11.s64 = 1;
loc_82CB1EB0:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// lfsx f5,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f8,f5
	cr6.compare(ctx.f8.f64, ctx.f5.f64);
	// ble cr6,0x82cb1ec8
	if (!cr6.gt) goto loc_82CB1EC8;
	// li r11,2
	r11.s64 = 2;
loc_82CB1EC8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cb1f40
	if (cr6.lt) goto loc_82CB1F40;
	// beq cr6,0x82cb1f10
	if (cr6.eq) goto loc_82CB1F10;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cb1f74
	if (!cr6.lt) goto loc_82CB1F74;
	// fadds f0,f13,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fsubs f5,f11,f12
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fadds f4,f7,f10
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// fadds f1,f6,f9
	ctx.f1.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fsubs f0,f8,f0
	f0.f64 = double(float(ctx.f8.f64 - f0.f64));
	// fadds f13,f0,f28
	ctx.f13.f64 = double(float(f0.f64 + f28.f64));
	// fsqrts f12,f13
	ctx.f12.f64 = double(float(sqrt(ctx.f13.f64)));
	// fdivs f10,f29,f12
	ctx.f10.f64 = double(float(f29.f64 / ctx.f12.f64));
	// fmuls f13,f12,f29
	ctx.f13.f64 = double(float(ctx.f12.f64 * f29.f64));
	// fmuls f11,f4,f10
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f12,f1,f10
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f10.f64));
	// fmuls f0,f5,f10
	f0.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// b 0x82cb1f84
	goto loc_82CB1F84;
loc_82CB1F10:
	// fsubs f0,f0,f4
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f4.f64));
	// fsubs f8,f10,f7
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fadds f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fadds f11,f11,f12
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fadds f7,f0,f28
	ctx.f7.f64 = double(float(f0.f64 + f28.f64));
	// fsqrts f6,f7
	ctx.f6.f64 = double(float(sqrt(ctx.f7.f64)));
	// fdivs f5,f29,f6
	ctx.f5.f64 = double(float(f29.f64 / ctx.f6.f64));
	// fmuls f12,f6,f29
	ctx.f12.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f13,f9,f5
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fmuls f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// fmuls f0,f8,f5
	f0.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// b 0x82cb1f84
	goto loc_82CB1F84;
loc_82CB1F40:
	// fadds f0,f8,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f8.f64 + f0.f64));
	// fadds f10,f7,f10
	ctx.f10.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// fsubs f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fadds f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fsubs f8,f13,f0
	ctx.f8.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fadds f7,f8,f28
	ctx.f7.f64 = double(float(ctx.f8.f64 + f28.f64));
	// fsqrts f6,f7
	ctx.f6.f64 = double(float(sqrt(ctx.f7.f64)));
	// fdivs f5,f29,f6
	ctx.f5.f64 = double(float(f29.f64 / ctx.f6.f64));
	// fmuls f11,f6,f29
	ctx.f11.f64 = double(float(ctx.f6.f64 * f29.f64));
	// fmuls f12,f12,f5
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f5.f64));
	// fmuls f13,f10,f5
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// fmuls f0,f9,f5
	f0.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// b 0x82cb1f84
	goto loc_82CB1F84;
loc_82CB1F74:
	// lfs f0,204(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 204);
	f0.f64 = double(temp.f32);
	// lfs f13,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	ctx.f11.f64 = double(temp.f32);
loc_82CB1F84:
	// lfs f10,224(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 224);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,228(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 228);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,232(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 232);
	ctx.f8.f64 = double(temp.f32);
loc_82CB1F90:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// fneg f5,f13
	ctx.fpscr.disableFlushMode();
	ctx.f5.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fneg f27,f12
	f27.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f5,244(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// fneg f1,f11
	ctx.f1.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f27,240(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f1,236(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stfs f8,232(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// stfs f9,228(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f10,224(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f0,248(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// beq cr6,0x82cb1fe8
	if (cr6.eq) goto loc_82CB1FE8;
	// lfs f6,232(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 232);
	ctx.f6.f64 = double(temp.f32);
	// addi r10,r11,232
	ctx.r10.s64 = r11.s64 + 232;
	// lfs f4,236(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 236);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,240(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 240);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,244(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 244);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,248(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 248);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,252(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 252);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,256(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 256);
	f0.f64 = double(temp.f32);
	// b 0x82cb2000
	goto loc_82CB2000;
loc_82CB1FE8:
	// fmr f6,f2
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = ctx.f2.f64;
	// fmr f4,f2
	ctx.f4.f64 = ctx.f2.f64;
	// fmr f0,f28
	f0.f64 = f28.f64;
	// fmr f13,f2
	ctx.f13.f64 = ctx.f2.f64;
	// fmr f12,f2
	ctx.f12.f64 = ctx.f2.f64;
	// fmr f11,f2
	ctx.f11.f64 = ctx.f2.f64;
loc_82CB2000:
	// fmuls f20,f25,f12
	ctx.fpscr.disableFlushMode();
	f20.f64 = double(float(f25.f64 * ctx.f12.f64));
	// lfs f21,292(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 292);
	f21.f64 = double(temp.f32);
	// fmuls f19,f3,f11
	f19.f64 = double(float(ctx.f3.f64 * ctx.f11.f64));
	// stfd f10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// fmuls f18,f22,f11
	f18.f64 = double(float(f22.f64 * ctx.f11.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f7,f3,f13
	ctx.f7.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// lwz r7,300(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 300);
	// fmsubs f17,f0,f0,f29
	f17.f64 = double(float(std::fma(f0.f64, f0.f64, -f29.f64)));
	// fmuls f16,f26,f13
	f16.f64 = double(float(f26.f64 * ctx.f13.f64));
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// fmuls f14,f24,f11
	f14.f64 = double(float(f24.f64 * ctx.f11.f64));
	// fmuls f10,f24,f13
	ctx.f10.f64 = double(float(f24.f64 * ctx.f13.f64));
	// lfs f31,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	f31.f64 = double(temp.f32);
	// fmuls f15,f23,f12
	f15.f64 = double(float(f23.f64 * ctx.f12.f64));
	// fmsubs f20,f22,f13,f20
	f20.f64 = double(float(std::fma(f22.f64, ctx.f13.f64, -f20.f64)));
	// fmadds f19,f25,f13,f19
	f19.f64 = double(float(std::fma(f25.f64, ctx.f13.f64, f19.f64)));
	// fmsubs f18,f3,f12,f18
	f18.f64 = double(float(std::fma(ctx.f3.f64, ctx.f12.f64, -f18.f64)));
	// fmsubs f7,f25,f11,f7
	ctx.f7.f64 = double(float(std::fma(f25.f64, ctx.f11.f64, -ctx.f7.f64)));
	// fmuls f3,f3,f17
	ctx.f3.f64 = double(float(ctx.f3.f64 * f17.f64));
	// fmuls f25,f25,f17
	f25.f64 = double(float(f25.f64 * f17.f64));
	// fmuls f22,f22,f17
	f22.f64 = double(float(f22.f64 * f17.f64));
	// fmadds f17,f23,f0,f16
	f17.f64 = double(float(std::fma(f23.f64, f0.f64, f16.f64)));
	// fmadds f16,f26,f0,f14
	f16.f64 = double(float(std::fma(f26.f64, f0.f64, f14.f64)));
	// fmsubs f14,f0,f30,f10
	f14.f64 = double(float(std::fma(f0.f64, f30.f64, -ctx.f10.f64)));
	// lfd f10,80(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fmuls f20,f20,f0
	f20.f64 = double(float(f20.f64 * f0.f64));
	// fmadds f21,f21,f12,f19
	f21.f64 = double(float(std::fma(f21.f64, ctx.f12.f64, f19.f64)));
	// fmuls f19,f0,f18
	f19.f64 = double(float(f0.f64 * f18.f64));
	// fmuls f7,f7,f0
	ctx.f7.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmadds f0,f24,f0,f15
	f0.f64 = double(float(std::fma(f24.f64, f0.f64, f15.f64)));
	// fmadds f18,f11,f30,f17
	f18.f64 = double(float(std::fma(ctx.f11.f64, f30.f64, f17.f64)));
	// fmadds f17,f12,f30,f16
	f17.f64 = double(float(std::fma(ctx.f12.f64, f30.f64, f16.f64)));
	// fnmsubs f16,f26,f12,f14
	f16.f64 = double(float(rex::ppc::fnmsub(f26.f64, ctx.f12.f64, f14.f64)));
	// fadds f3,f3,f20
	ctx.f3.f64 = double(float(ctx.f3.f64 + f20.f64));
	// fmuls f20,f13,f21
	f20.f64 = double(float(ctx.f13.f64 * f21.f64));
	// fadds f19,f25,f19
	f19.f64 = double(float(f25.f64 + f19.f64));
	// fmuls f15,f12,f21
	f15.f64 = double(float(ctx.f12.f64 * f21.f64));
	// fadds f22,f22,f7
	f22.f64 = double(float(f22.f64 + ctx.f7.f64));
	// fmuls f21,f11,f21
	f21.f64 = double(float(ctx.f11.f64 * f21.f64));
	// fmadds f0,f13,f30,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, f30.f64, f0.f64)));
	// fnmsubs f7,f24,f12,f18
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(f24.f64, ctx.f12.f64, f18.f64)));
	// stfs f7,392(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 392, temp.u32);
	// fnmsubs f25,f23,f13,f17
	f25.f64 = double(float(rex::ppc::fnmsub(f23.f64, ctx.f13.f64, f17.f64)));
	// fnmsubs f30,f23,f11,f16
	f30.f64 = double(float(rex::ppc::fnmsub(f23.f64, ctx.f11.f64, f16.f64)));
	// fadds f13,f19,f20
	ctx.f13.f64 = double(float(f19.f64 + f20.f64));
	// fadds f12,f22,f15
	ctx.f12.f64 = double(float(f22.f64 + f15.f64));
	// fadds f3,f3,f21
	ctx.f3.f64 = double(float(ctx.f3.f64 + f21.f64));
	// fnmsubs f26,f26,f11,f0
	f26.f64 = double(float(rex::ppc::fnmsub(f26.f64, ctx.f11.f64, f0.f64)));
	// fmuls f0,f13,f31
	f0.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f13,f12,f31
	ctx.f13.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmuls f12,f3,f31
	ctx.f12.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fadds f6,f0,f6
	ctx.f6.f64 = double(float(f0.f64 + ctx.f6.f64));
	// stfs f6,336(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 336, temp.u32);
	// fadds f4,f13,f4
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f4.f64));
	// stfs f4,340(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 340, temp.u32);
	// fadds f3,f12,f2
	ctx.f3.f64 = double(float(ctx.f12.f64 + ctx.f2.f64));
	// stfs f3,344(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 344, temp.u32);
	// beq cr6,0x82cb211c
	if (cr6.eq) goto loc_82CB211C;
	// lfs f2,232(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 232);
	ctx.f2.f64 = double(temp.f32);
	// addi r11,r7,232
	r11.s64 = ctx.r7.s64 + 232;
	// lfs f24,236(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 236);
	f24.f64 = double(temp.f32);
	// lfs f23,240(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 240);
	f23.f64 = double(temp.f32);
	// lfs f13,244(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 244);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,248(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 248);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,252(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 252);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,256(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 256);
	f0.f64 = double(temp.f32);
	// stfs f2,112(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f24,116(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f23,120(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// b 0x82cb2138
	goto loc_82CB2138;
loc_82CB211C:
	// lfs f13,264(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 264);
	ctx.f13.f64 = double(temp.f32);
	// fmr f0,f28
	f0.f64 = f28.f64;
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
loc_82CB2138:
	// fmuls f20,f8,f11
	ctx.fpscr.disableFlushMode();
	f20.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f21,248(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 248);
	f21.f64 = double(temp.f32);
	// fneg f2,f6
	ctx.f2.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// stfd f28,272(r1)
	REX_STORE_U64(ctx.r1.u32 + 272, f28.u64);
	// fneg f4,f4
	ctx.f4.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// stfd f29,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f29.u64);
	// fmuls f24,f8,f13
	f24.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// fmsubs f19,f0,f0,f29
	f19.f64 = double(float(std::fma(f0.f64, f0.f64, -f29.f64)));
	// fneg f3,f3
	ctx.f3.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// fmuls f23,f9,f11
	f23.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f22,f10,f12
	f22.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f6,f30,f30
	ctx.f6.f64 = double(float(f30.f64 * f30.f64));
	// fmuls f18,f12,f5
	f18.f64 = double(float(ctx.f12.f64 * ctx.f5.f64));
	// fmadds f20,f10,f13,f20
	f20.f64 = double(float(std::fma(ctx.f10.f64, ctx.f13.f64, f20.f64)));
	// fmuls f17,f25,f2
	f17.f64 = double(float(f25.f64 * ctx.f2.f64));
	// fmuls f16,f4,f25
	f16.f64 = double(float(ctx.f4.f64 * f25.f64));
	// fmsubs f24,f10,f11,f24
	f24.f64 = double(float(std::fma(ctx.f10.f64, ctx.f11.f64, -f24.f64)));
	// fmuls f10,f10,f19
	ctx.f10.f64 = double(float(ctx.f10.f64 * f19.f64));
	// stfs f10,256(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// fmuls f14,f3,f26
	f14.f64 = double(float(ctx.f3.f64 * f26.f64));
	// lfs f10,236(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 236);
	ctx.f10.f64 = double(temp.f32);
	// fmsubs f23,f8,f12,f23
	f23.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, -f23.f64)));
	// fmsubs f22,f9,f13,f22
	f22.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, -f22.f64)));
	// fmuls f27,f0,f27
	f27.f64 = double(float(f0.f64 * f27.f64));
	// fmuls f15,f4,f7
	f15.f64 = double(float(ctx.f4.f64 * ctx.f7.f64));
	// fmadds f20,f9,f12,f20
	f20.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, f20.f64)));
	// fmuls f9,f9,f19
	ctx.f9.f64 = double(float(ctx.f9.f64 * f19.f64));
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f5,f0,f5
	ctx.f5.f64 = double(float(f0.f64 * ctx.f5.f64));
	// lfs f9,392(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 392);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f16,f3,f7,f16
	f16.f64 = double(float(std::fma(ctx.f3.f64, ctx.f7.f64, f16.f64)));
	// fsubs f6,f6,f29
	ctx.f6.f64 = double(float(ctx.f6.f64 - f29.f64));
	// fmsubs f17,f4,f26,f17
	f17.f64 = double(float(std::fma(ctx.f4.f64, f26.f64, -f17.f64)));
	// fmuls f1,f13,f1
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// fmsubs f7,f7,f2,f14
	ctx.f7.f64 = double(float(std::fma(ctx.f7.f64, ctx.f2.f64, -f14.f64)));
	// fmuls f23,f0,f23
	f23.f64 = double(float(f0.f64 * f23.f64));
	// fmadds f18,f13,f21,f18
	f18.f64 = double(float(std::fma(ctx.f13.f64, f21.f64, f18.f64)));
	// fmadds f27,f12,f21,f27
	f27.f64 = double(float(std::fma(ctx.f12.f64, f21.f64, f27.f64)));
	// fmuls f22,f22,f0
	f22.f64 = double(float(f22.f64 * f0.f64));
	// fmsubs f15,f3,f25,f15
	f15.f64 = double(float(std::fma(ctx.f3.f64, f25.f64, -f15.f64)));
	// fmuls f19,f8,f19
	f19.f64 = double(float(ctx.f8.f64 * f19.f64));
	// lfs f8,244(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 244);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f5,f11,f21,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f11.f64, f21.f64, ctx.f5.f64)));
	// lfs f28,256(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 256);
	f28.f64 = double(temp.f32);
	// fmadds f16,f2,f26,f16
	f16.f64 = double(float(std::fma(ctx.f2.f64, f26.f64, f16.f64)));
	// fmuls f24,f24,f0
	f24.f64 = double(float(f24.f64 * f0.f64));
	// fmsubs f1,f0,f21,f1
	ctx.f1.f64 = double(float(std::fma(f0.f64, f21.f64, -ctx.f1.f64)));
	// fmuls f3,f3,f6
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// fmuls f17,f17,f30
	f17.f64 = double(float(f17.f64 * f30.f64));
	// fmuls f4,f4,f6
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// fmuls f7,f7,f30
	ctx.f7.f64 = double(float(ctx.f7.f64 * f30.f64));
	// fmuls f14,f13,f20
	f14.f64 = double(float(ctx.f13.f64 * f20.f64));
	// fadds f23,f28,f23
	f23.f64 = double(float(f28.f64 + f23.f64));
	// lfs f28,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f28.f64 = double(temp.f32);
	// fmadds f18,f0,f10,f18
	f18.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, f18.f64)));
	// lfs f0,240(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 240);
	f0.f64 = double(temp.f32);
	// fmadds f27,f11,f10,f27
	f27.f64 = double(float(std::fma(ctx.f11.f64, ctx.f10.f64, f27.f64)));
	// fmuls f29,f12,f20
	f29.f64 = double(float(ctx.f12.f64 * f20.f64));
	// fadds f22,f19,f22
	f22.f64 = double(float(f19.f64 + f22.f64));
	// fmadds f5,f13,f0,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f13.f64, f0.f64, ctx.f5.f64)));
	// fmuls f19,f9,f16
	f19.f64 = double(float(ctx.f9.f64 * f16.f64));
	// fsubs f3,f3,f17
	ctx.f3.f64 = double(float(ctx.f3.f64 - f17.f64));
	// fnmsubs f1,f12,f0,f1
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f0.f64, ctx.f1.f64)));
	// fmuls f2,f6,f2
	ctx.f2.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fmuls f20,f11,f20
	f20.f64 = double(float(ctx.f11.f64 * f20.f64));
	// fmuls f15,f30,f15
	f15.f64 = double(float(f30.f64 * f15.f64));
	// fadds f24,f28,f24
	f24.f64 = double(float(f28.f64 + f24.f64));
	// fsubs f7,f4,f7
	ctx.f7.f64 = double(float(ctx.f4.f64 - ctx.f7.f64));
	// fadds f4,f23,f14
	ctx.f4.f64 = double(float(f23.f64 + f14.f64));
	// fnmsubs f23,f11,f0,f18
	f23.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f0.f64, f18.f64)));
	// fnmsubs f0,f13,f8,f27
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f8.f64, f27.f64)));
	// stfs f0,196(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fmuls f17,f16,f26
	f17.f64 = double(float(f16.f64 * f26.f64));
	// fnmsubs f13,f12,f10,f5
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f10.f64, ctx.f5.f64)));
	// stfs f13,200(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fmuls f16,f25,f16
	f16.f64 = double(float(f25.f64 * f16.f64));
	// fadds f22,f22,f20
	f22.f64 = double(float(f22.f64 + f20.f64));
	// fsubs f2,f2,f15
	ctx.f2.f64 = double(float(ctx.f2.f64 - f15.f64));
	// fadds f24,f24,f29
	f24.f64 = double(float(f24.f64 + f29.f64));
	// fadds f3,f3,f19
	ctx.f3.f64 = double(float(ctx.f3.f64 + f19.f64));
	// fnmsubs f27,f11,f8,f1
	f27.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f8.f64, ctx.f1.f64)));
	// fmuls f11,f24,f31
	ctx.f11.f64 = double(float(f24.f64 * f31.f64));
	// lfs f5,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f10,f22,f31
	ctx.f10.f64 = double(float(f22.f64 * f31.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f12,f4,f31
	ctx.f12.f64 = double(float(ctx.f4.f64 * f31.f64));
	// lfs f24,264(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 264);
	f24.f64 = double(temp.f32);
	// fadds f1,f7,f16
	ctx.f1.f64 = double(float(ctx.f7.f64 + f16.f64));
	// lfd f28,272(r1)
	f28.u64 = REX_LOAD_U64(ctx.r1.u32 + 272);
	// fmuls f7,f3,f31
	ctx.f7.f64 = double(float(ctx.f3.f64 * f31.f64));
	// lfs f3,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f3.f64 = double(temp.f32);
	// fneg f4,f9
	ctx.f4.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// lfs f9,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f9.f64 = double(temp.f32);
	// fadds f2,f2,f17
	ctx.f2.f64 = double(float(ctx.f2.f64 + f17.f64));
	// lfs f22,22524(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	f22.f64 = double(temp.f32);
	// fneg f8,f26
	ctx.f8.u64 = f26.u64 ^ 0x8000000000000000;
	// fneg f20,f25
	f20.u64 = f25.u64 ^ 0x8000000000000000;
	// fadds f11,f11,f3
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f3.f64));
	// stfs f11,324(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 324, temp.u32);
	// fadds f10,f10,f9
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// stfs f10,328(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 328, temp.u32);
	// fadds f12,f12,f5
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f5.f64));
	// stfs f12,320(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 320, temp.u32);
	// fmuls f5,f30,f23
	ctx.f5.f64 = double(float(f30.f64 * f23.f64));
	// fmuls f3,f2,f31
	ctx.f3.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f2,f1,f31
	ctx.f2.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f9,f8,f23
	ctx.f9.f64 = double(float(ctx.f8.f64 * f23.f64));
	// fmuls f1,f4,f23
	ctx.f1.f64 = double(float(ctx.f4.f64 * f23.f64));
	// fmuls f17,f4,f11
	f17.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmuls f16,f10,f8
	f16.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// fmuls f15,f4,f10
	f15.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f18,f20,f12
	f18.f64 = double(float(f20.f64 * ctx.f12.f64));
	// fmuls f14,f6,f12
	f14.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f29,f11,f6
	f29.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmadds f5,f27,f8,f5
	ctx.f5.f64 = double(float(std::fma(f27.f64, ctx.f8.f64, ctx.f5.f64)));
	// fmuls f6,f10,f6
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// fmsubs f9,f27,f30,f9
	ctx.f9.f64 = double(float(std::fma(f27.f64, f30.f64, -ctx.f9.f64)));
	// fmadds f1,f0,f30,f1
	ctx.f1.f64 = double(float(std::fma(f0.f64, f30.f64, ctx.f1.f64)));
	// fmsubs f10,f20,f10,f17
	ctx.f10.f64 = double(float(std::fma(f20.f64, ctx.f10.f64, -f17.f64)));
	// fmsubs f17,f4,f12,f16
	f17.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, -f16.f64)));
	// fmuls f19,f0,f8
	f19.f64 = double(float(f0.f64 * ctx.f8.f64));
	// fmadds f12,f8,f12,f15
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, f15.f64)));
	// fmsubs f18,f11,f8,f18
	f18.f64 = double(float(std::fma(ctx.f11.f64, ctx.f8.f64, -f18.f64)));
	// fmadds f5,f20,f13,f5
	ctx.f5.f64 = double(float(std::fma(f20.f64, ctx.f13.f64, ctx.f5.f64)));
	// fnmsubs f9,f20,f0,f9
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(f20.f64, f0.f64, ctx.f9.f64)));
	// fmadds f1,f20,f27,f1
	ctx.f1.f64 = double(float(std::fma(f20.f64, f27.f64, ctx.f1.f64)));
	// fmuls f16,f30,f10
	f16.f64 = double(float(f30.f64 * ctx.f10.f64));
	// fmuls f17,f17,f30
	f17.f64 = double(float(f17.f64 * f30.f64));
	// fmadds f19,f13,f30,f19
	f19.f64 = double(float(std::fma(ctx.f13.f64, f30.f64, f19.f64)));
	// fmadds f12,f20,f11,f12
	ctx.f12.f64 = double(float(std::fma(f20.f64, ctx.f11.f64, ctx.f12.f64)));
	// fmuls f18,f18,f30
	f18.f64 = double(float(f18.f64 * f30.f64));
	// fnmsubs f10,f4,f0,f5
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, f0.f64, ctx.f5.f64)));
	// stfs f10,124(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fnmsubs f0,f4,f13,f9
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, ctx.f13.f64, ctx.f9.f64)));
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fnmsubs f9,f13,f8,f1
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f8.f64, ctx.f1.f64)));
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f5,f14,f16
	ctx.f5.f64 = double(float(f14.f64 + f16.f64));
	// fadds f1,f29,f17
	ctx.f1.f64 = double(float(f29.f64 + f17.f64));
	// lfd f29,80(r1)
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fmadds f11,f4,f27,f19
	ctx.f11.f64 = double(float(std::fma(ctx.f4.f64, f27.f64, f19.f64)));
	// fmuls f13,f12,f8
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f19,f20,f12
	f19.f64 = double(float(f20.f64 * ctx.f12.f64));
	// fmuls f12,f4,f12
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// fadds f6,f6,f18
	ctx.f6.f64 = double(float(ctx.f6.f64 + f18.f64));
	// fcmpu cr6,f0,f24
	cr6.compare(f0.f64, f24.f64);
	// fnmsubs f8,f20,f23,f11
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(f20.f64, f23.f64, ctx.f11.f64)));
	// stfs f8,132(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f11,f5,f13
	ctx.f11.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// fadds f5,f1,f19
	ctx.f5.f64 = double(float(ctx.f1.f64 + f19.f64));
	// fadds f4,f6,f12
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f12.f64));
	// fmuls f1,f11,f31
	ctx.f1.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fmuls f13,f5,f31
	ctx.f13.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f12,f4,f31
	ctx.f12.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fadds f11,f1,f3
	ctx.f11.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f13,f13,f2
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f12,f12,f7
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bge cr6,0x82cb23dc
	if (!cr6.lt) goto loc_82CB23DC;
	// fmuls f10,f10,f22
	ctx.f10.f64 = double(float(ctx.f10.f64 * f22.f64));
	// stfs f10,124(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmuls f9,f9,f22
	ctx.f9.f64 = double(float(ctx.f9.f64 * f22.f64));
	// stfs f9,128(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f8,f8,f22
	ctx.f8.f64 = double(float(ctx.f8.f64 * f22.f64));
	// stfs f8,132(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmuls f7,f0,f22
	ctx.f7.f64 = double(float(f0.f64 * f22.f64));
	// stfs f7,136(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
loc_82CB23DC:
	// li r9,3
	ctx.r9.s64 = 3;
	// stfs f24,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r8,r31,304
	ctx.r8.s64 = r31.s64 + 304;
	// stfs f24,84(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f24,88(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmr f18,f13
	f18.f64 = ctx.f13.f64;
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmr f20,f11
	f20.f64 = ctx.f11.f64;
	// li r11,0
	r11.s64 = 0;
	// fmr f19,f12
	f19.f64 = ctx.f12.f64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CB240C:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x82cb2428
	if (!cr6.eq) goto loc_82CB2428;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r11,r6
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r6.u32, temp.u32);
loc_82CB2428:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82cb240c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CB240C;
	// lfs f0,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 336);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f24
	cr6.compare(f0.f64, f24.f64);
	// bne cr6,0x82cb2488
	if (!cr6.eq) goto loc_82CB2488;
	// lfs f0,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fmuls f8,f0,f0
	ctx.f8.f64 = double(float(f0.f64 * f0.f64));
	// lfs f10,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,328(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 328);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f7
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fmadds f5,f10,f10,f8
	ctx.f5.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f8.f64)));
	// fmadds f8,f9,f9,f5
	ctx.f8.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f5.f64)));
	// fcmpu cr6,f8,f6
	cr6.compare(ctx.f8.f64, ctx.f6.f64);
	// ble cr6,0x82cb2488
	if (!cr6.gt) goto loc_82CB2488;
	// fsqrts f8,f8
	ctx.f8.f64 = double(float(sqrt(ctx.f8.f64)));
	// fdivs f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 / ctx.f8.f64));
	// fmuls f5,f10,f6
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// stfs f5,80(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f4,f9,f6
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// stfs f4,84(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f3,f0,f6
	ctx.f3.f64 = double(float(f0.f64 * ctx.f6.f64));
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_82CB2488:
	// li r9,3
	ctx.r9.s64 = 3;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// li r11,0
	r11.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CB2498:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,2
	cr6.compare<int32_t>(ctx.r9.s32, 2, xer);
	// bne cr6,0x82cb24b4
	if (!cr6.eq) goto loc_82CB24B4;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lfsx f0,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r11,r8
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r8.u32, temp.u32);
loc_82CB24B4:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82cb2498
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CB2498;
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fsubs f0,f0,f12
	f0.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lfs f10,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f10,f10,f11
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// lfs f9,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f9,f9,f13
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// lfs f8,556(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 556);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f8,f8
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fmuls f6,f0,f0
	ctx.f6.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f5,f10,f10,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f6.f64)));
	// fmadds f8,f9,f9,f5
	ctx.f8.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f5.f64)));
	// fcmpu cr6,f8,f7
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82cb2520
	if (!cr6.gt) goto loc_82CB2520;
	// fsqrts f8,f8
	ctx.f8.f64 = double(float(sqrt(ctx.f8.f64)));
	// lfs f7,556(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 556);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// fdivs f5,f6,f8
	ctx.f5.f64 = double(float(ctx.f6.f64 / ctx.f8.f64));
	// fmuls f4,f9,f5
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fmuls f3,f10,f5
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f5.f64));
	// fmuls f2,f0,f5
	ctx.f2.f64 = double(float(f0.f64 * ctx.f5.f64));
	// fadds f18,f4,f13
	f18.f64 = double(float(ctx.f4.f64 + ctx.f13.f64));
	// stfs f18,148(r1)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fadds f20,f3,f11
	f20.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// fadds f19,f2,f12
	f19.f64 = double(float(ctx.f2.f64 + ctx.f12.f64));
loc_82CB2520:
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,124
	ctx.r3.s64 = ctx.r1.s64 + 124;
	// bl 0x82caf048
	sub_82CAF048(ctx, base);
	// lwz r11,316(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 316);
	// lfs f4,284(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 284);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,272(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 272);
	ctx.f3.f64 = double(temp.f32);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x82cb2660
	if (cr6.eq) goto loc_82CB2660;
	// fmuls f0,f4,f4
	f0.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// fmadds f0,f3,f3,f0
	f0.f64 = double(float(std::fma(ctx.f3.f64, ctx.f3.f64, f0.f64)));
	// fcmpu cr6,f0,f24
	cr6.compare(f0.f64, f24.f64);
	// beq cr6,0x82cb256c
	if (cr6.eq) goto loc_82CB256C;
	// fsqrts f0,f0
	f0.f64 = double(float(sqrt(f0.f64)));
	// fdivs f13,f28,f0
	ctx.f13.f64 = double(float(f28.f64 / f0.f64));
	// fmuls f12,f13,f3
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// fmadds f11,f13,f4,f28
	ctx.f11.f64 = double(float(std::fma(ctx.f13.f64, ctx.f4.f64, f28.f64)));
	// fdivs f10,f12,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 / ctx.f11.f64));
	// b 0x82cb2570
	goto loc_82CB2570;
loc_82CB256C:
	// fmr f10,f24
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = f24.f64;
loc_82CB2570:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82cb2584
	if (!cr6.eq) goto loc_82CB2584;
	// lfs f0,592(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	f0.f64 = double(temp.f32);
	// fneg f13,f0
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// b 0x82cb25f8
	goto loc_82CB25F8;
loc_82CB2584:
	// lfs f0,384(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f24
	cr6.compare(f0.f64, f24.f64);
	// beq cr6,0x82cb2598
	if (cr6.eq) goto loc_82CB2598;
	// fmr f13,f22
	ctx.f13.f64 = f22.f64;
	// b 0x82cb25c0
	goto loc_82CB25C0;
loc_82CB2598:
	// lfs f0,592(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	f0.f64 = double(temp.f32);
	// fneg f0,f0
	f0.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f13,584(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 584);
	ctx.f13.f64 = double(temp.f32);
	// fnmsubs f12,f13,f0,f28
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f0.f64, f28.f64)));
	// fcmpu cr6,f12,f24
	cr6.compare(ctx.f12.f64, f24.f64);
	// bne cr6,0x82cb25b8
	if (!cr6.eq) goto loc_82CB25B8;
	// fmr f13,f24
	ctx.f13.f64 = f24.f64;
	// b 0x82cb25c0
	goto loc_82CB25C0;
loc_82CB25B8:
	// fadds f0,f13,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fdivs f13,f0,f12
	ctx.f13.f64 = double(float(f0.f64 / ctx.f12.f64));
loc_82CB25C0:
	// lfs f0,400(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 400);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f24
	cr6.compare(f0.f64, f24.f64);
	// beq cr6,0x82cb25d4
	if (cr6.eq) goto loc_82CB25D4;
	// fmr f0,f28
	f0.f64 = f28.f64;
	// b 0x82cb25f8
	goto loc_82CB25F8;
loc_82CB25D4:
	// lfs f0,592(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	f0.f64 = double(temp.f32);
	// lfs f12,588(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 588);
	ctx.f12.f64 = double(temp.f32);
	// fnmsubs f11,f12,f0,f28
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f0.f64, f28.f64)));
	// fcmpu cr6,f11,f24
	cr6.compare(ctx.f11.f64, f24.f64);
	// bne cr6,0x82cb25f0
	if (!cr6.eq) goto loc_82CB25F0;
	// fmr f0,f24
	f0.f64 = f24.f64;
	// b 0x82cb25f8
	goto loc_82CB25F8;
loc_82CB25F0:
	// fadds f0,f12,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f12.f64 + f0.f64));
	// fdivs f0,f0,f11
	f0.f64 = double(float(f0.f64 / ctx.f11.f64));
loc_82CB25F8:
	// fcmpu cr6,f10,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bge cr6,0x82cb2628
	if (!cr6.lt) goto loc_82CB2628;
	// fmuls f12,f13,f13
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmr f5,f24
	ctx.f5.f64 = f24.f64;
	// fmr f6,f24
	ctx.f6.f64 = f24.f64;
	// fadds f11,f12,f28
	ctx.f11.f64 = double(float(ctx.f12.f64 + f28.f64));
	// fsubs f9,f28,f12
	ctx.f9.f64 = double(float(f28.f64 - ctx.f12.f64));
	// fdivs f8,f28,f11
	ctx.f8.f64 = double(float(f28.f64 / ctx.f11.f64));
	// fmuls f7,f8,f13
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// fmuls f4,f9,f8
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// fmuls f3,f7,f31
	ctx.f3.f64 = double(float(ctx.f7.f64 * f31.f64));
	// b 0x82cb2630
	goto loc_82CB2630;
loc_82CB2628:
	// lfs f6,280(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,276(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 276);
	ctx.f5.f64 = double(temp.f32);
loc_82CB2630:
	// fcmpu cr6,f10,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82cb2668
	if (!cr6.gt) goto loc_82CB2668;
	// fmuls f13,f0,f0
	ctx.f13.f64 = double(float(f0.f64 * f0.f64));
	// fmr f5,f24
	ctx.f5.f64 = f24.f64;
	// fmr f6,f24
	ctx.f6.f64 = f24.f64;
	// fadds f12,f13,f28
	ctx.f12.f64 = double(float(ctx.f13.f64 + f28.f64));
	// fsubs f11,f28,f13
	ctx.f11.f64 = double(float(f28.f64 - ctx.f13.f64));
	// fdivs f10,f28,f12
	ctx.f10.f64 = double(float(f28.f64 / ctx.f12.f64));
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f4,f11,f10
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fmuls f3,f9,f31
	ctx.f3.f64 = double(float(ctx.f9.f64 * f31.f64));
	// b 0x82cb2668
	goto loc_82CB2668;
loc_82CB2660:
	// lfs f6,280(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 280);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,276(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 276);
	ctx.f5.f64 = double(temp.f32);
loc_82CB2668:
	// lwz r10,320(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 320);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82cb27b8
	if (!cr6.eq) goto loc_82CB27B8;
	// lwz r11,324(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82cb26dc
	if (!cr6.eq) goto loc_82CB26DC;
	// lfs f11,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f11,f11
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// lfs f10,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// fadds f8,f0,f28
	ctx.f8.f64 = double(float(f0.f64 + f28.f64));
	// lfs f13,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f7,f10,f10,f12
	ctx.f7.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f12.f64)));
	// fsqrts f9,f7
	ctx.f9.f64 = double(float(sqrt(ctx.f7.f64)));
	// fdivs f2,f9,f8
	ctx.f2.f64 = double(float(ctx.f9.f64 / ctx.f8.f64));
	// fcmpu cr6,f2,f13
	cr6.compare(ctx.f2.f64, ctx.f13.f64);
	// ble cr6,0x82cb2974
	if (!cr6.gt) goto loc_82CB2974;
	// fmuls f0,f13,f13
	f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmr f12,f24
	ctx.f12.f64 = f24.f64;
	// fadds f8,f0,f28
	ctx.f8.f64 = double(float(f0.f64 + f28.f64));
	// fsubs f7,f28,f0
	ctx.f7.f64 = double(float(f28.f64 - f0.f64));
	// fdivs f2,f28,f8
	ctx.f2.f64 = double(float(f28.f64 / ctx.f8.f64));
	// fmuls f1,f2,f13
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f0,f7,f2
	f0.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmuls f13,f1,f31
	ctx.f13.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fdivs f9,f13,f9
	ctx.f9.f64 = double(float(ctx.f13.f64 / ctx.f9.f64));
	// fmuls f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// b 0x82cb2978
	goto loc_82CB2978;
loc_82CB26DC:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82cb27b8
	if (!cr6.eq) goto loc_82CB27B8;
	// lfs f10,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f13,f10,f10
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// lfs f0,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// fmadds f12,f0,f0,f13
	ctx.f12.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f13.f64)));
	// fsqrts f13,f12
	ctx.f13.f64 = double(float(sqrt(ctx.f12.f64)));
	// fcmpu cr6,f13,f24
	cr6.compare(ctx.f13.f64, f24.f64);
	// beq cr6,0x82cb2c58
	if (cr6.eq) goto loc_82CB2C58;
	// fdivs f13,f28,f13
	ctx.f13.f64 = double(float(f28.f64 / ctx.f13.f64));
	// lwz r11,324(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 324);
	// fmr f12,f24
	ctx.f12.f64 = f24.f64;
	// fmr f11,f24
	ctx.f11.f64 = f24.f64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// fmuls f10,f13,f10
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bne cr6,0x82cb2978
	if (!cr6.eq) goto loc_82CB2978;
	// lfs f13,368(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 368);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f24
	cr6.compare(ctx.f13.f64, f24.f64);
	// bne cr6,0x82cb2978
	if (!cr6.eq) goto loc_82CB2978;
	// lfs f13,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f13.f64 = double(temp.f32);
	// fadds f7,f0,f28
	ctx.f7.f64 = double(float(f0.f64 + f28.f64));
	// lfs f9,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f9.f64 = double(temp.f32);
	// fnmsubs f8,f9,f13,f28
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f13.f64, f28.f64)));
	// fdivs f7,f10,f7
	ctx.f7.f64 = double(float(ctx.f10.f64 / ctx.f7.f64));
	// fcmpu cr6,f8,f24
	cr6.compare(ctx.f8.f64, f24.f64);
	// bne cr6,0x82cb2750
	if (!cr6.eq) goto loc_82CB2750;
	// fmr f9,f24
	ctx.f9.f64 = f24.f64;
	// b 0x82cb2758
	goto loc_82CB2758;
loc_82CB2750:
	// fadds f13,f9,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// fdivs f9,f13,f8
	ctx.f9.f64 = double(float(ctx.f13.f64 / ctx.f8.f64));
loc_82CB2758:
	// fneg f13,f9
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f7,f13
	cr6.compare(ctx.f7.f64, ctx.f13.f64);
	// bge cr6,0x82cb2788
	if (!cr6.lt) goto loc_82CB2788;
	// fmuls f0,f13,f13
	f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmr f12,f24
	ctx.f12.f64 = f24.f64;
	// fmr f11,f24
	ctx.f11.f64 = f24.f64;
	// fadds f10,f0,f28
	ctx.f10.f64 = double(float(f0.f64 + f28.f64));
	// fsubs f8,f28,f0
	ctx.f8.f64 = double(float(f28.f64 - f0.f64));
	// fdivs f2,f28,f10
	ctx.f2.f64 = double(float(f28.f64 / ctx.f10.f64));
	// fmuls f1,f2,f13
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f0,f8,f2
	f0.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f10,f1,f31
	ctx.f10.f64 = double(float(ctx.f1.f64 * f31.f64));
loc_82CB2788:
	// fcmpu cr6,f7,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, ctx.f9.f64);
	// ble cr6,0x82cb2978
	if (!cr6.gt) goto loc_82CB2978;
	// fmuls f0,f9,f9
	f0.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmr f12,f24
	ctx.f12.f64 = f24.f64;
	// fmr f11,f24
	ctx.f11.f64 = f24.f64;
	// fadds f13,f0,f28
	ctx.f13.f64 = double(float(f0.f64 + f28.f64));
	// fsubs f10,f28,f0
	ctx.f10.f64 = double(float(f28.f64 - f0.f64));
	// fdivs f8,f28,f13
	ctx.f8.f64 = double(float(f28.f64 / ctx.f13.f64));
	// fmuls f7,f8,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// fmuls f0,f10,f8
	f0.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// fmuls f10,f7,f31
	ctx.f10.f64 = double(float(ctx.f7.f64 * f31.f64));
	// b 0x82cb2978
	goto loc_82CB2978;
loc_82CB27B8:
	// lwz r11,324(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 324);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82cb2894
	if (!cr6.eq) goto loc_82CB2894;
	// lfs f11,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f13,f11,f11
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// lfs f0,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// fmadds f12,f0,f0,f13
	ctx.f12.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f13.f64)));
	// fsqrts f13,f12
	ctx.f13.f64 = double(float(sqrt(ctx.f12.f64)));
	// fcmpu cr6,f13,f24
	cr6.compare(ctx.f13.f64, f24.f64);
	// beq cr6,0x82cb2970
	if (cr6.eq) goto loc_82CB2970;
	// fdivs f13,f28,f13
	ctx.f13.f64 = double(float(f28.f64 / ctx.f13.f64));
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// fmr f12,f24
	ctx.f12.f64 = f24.f64;
	// fmr f10,f24
	ctx.f10.f64 = f24.f64;
	// fmuls f11,f13,f11
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bne cr6,0x82cb2978
	if (!cr6.eq) goto loc_82CB2978;
	// lfs f13,352(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 352);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f24
	cr6.compare(ctx.f13.f64, f24.f64);
	// bne cr6,0x82cb2978
	if (!cr6.eq) goto loc_82CB2978;
	// lfs f13,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	ctx.f13.f64 = double(temp.f32);
	// fadds f7,f0,f28
	ctx.f7.f64 = double(float(f0.f64 + f28.f64));
	// lfs f9,568(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 568);
	ctx.f9.f64 = double(temp.f32);
	// fnmsubs f8,f9,f13,f28
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f13.f64, f28.f64)));
	// fdivs f7,f11,f7
	ctx.f7.f64 = double(float(ctx.f11.f64 / ctx.f7.f64));
	// fcmpu cr6,f8,f24
	cr6.compare(ctx.f8.f64, f24.f64);
	// bne cr6,0x82cb282c
	if (!cr6.eq) goto loc_82CB282C;
	// fmr f9,f24
	ctx.f9.f64 = f24.f64;
	// b 0x82cb2834
	goto loc_82CB2834;
loc_82CB282C:
	// fadds f13,f9,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// fdivs f9,f13,f8
	ctx.f9.f64 = double(float(ctx.f13.f64 / ctx.f8.f64));
loc_82CB2834:
	// fneg f13,f9
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f7,f13
	cr6.compare(ctx.f7.f64, ctx.f13.f64);
	// bge cr6,0x82cb2864
	if (!cr6.lt) goto loc_82CB2864;
	// fmuls f0,f13,f13
	f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmr f12,f24
	ctx.f12.f64 = f24.f64;
	// fmr f10,f24
	ctx.f10.f64 = f24.f64;
	// fadds f11,f0,f28
	ctx.f11.f64 = double(float(f0.f64 + f28.f64));
	// fsubs f8,f28,f0
	ctx.f8.f64 = double(float(f28.f64 - f0.f64));
	// fdivs f2,f28,f11
	ctx.f2.f64 = double(float(f28.f64 / ctx.f11.f64));
	// fmuls f1,f2,f13
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f0,f8,f2
	f0.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f11,f1,f31
	ctx.f11.f64 = double(float(ctx.f1.f64 * f31.f64));
loc_82CB2864:
	// fcmpu cr6,f7,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f7.f64, ctx.f9.f64);
	// ble cr6,0x82cb2978
	if (!cr6.gt) goto loc_82CB2978;
	// fmuls f0,f9,f9
	f0.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmr f12,f24
	ctx.f12.f64 = f24.f64;
	// fmr f10,f24
	ctx.f10.f64 = f24.f64;
	// fadds f13,f0,f28
	ctx.f13.f64 = double(float(f0.f64 + f28.f64));
	// fsubs f11,f28,f0
	ctx.f11.f64 = double(float(f28.f64 - f0.f64));
	// fdivs f8,f28,f13
	ctx.f8.f64 = double(float(f28.f64 / ctx.f13.f64));
	// fmuls f7,f8,f9
	ctx.f7.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// fmuls f0,f11,f8
	f0.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// fmuls f11,f7,f31
	ctx.f11.f64 = double(float(ctx.f7.f64 * f31.f64));
	// b 0x82cb2978
	goto loc_82CB2978;
loc_82CB2894:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82cb2968
	if (!cr6.eq) goto loc_82CB2968;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82cb2968
	if (!cr6.eq) goto loc_82CB2968;
	// lfs f0,352(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 352);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f24
	cr6.compare(f0.f64, f24.f64);
	// bne cr6,0x82cb2968
	if (!cr6.eq) goto loc_82CB2968;
	// lfs f0,368(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 368);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f24
	cr6.compare(f0.f64, f24.f64);
	// bne cr6,0x82cb2968
	if (!cr6.eq) goto loc_82CB2968;
	// lfs f11,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f0,f11,f11
	f0.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmuls f13,f10,f10
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fadds f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fcmpu cr6,f9,f24
	cr6.compare(ctx.f9.f64, f24.f64);
	// beq cr6,0x82cb2960
	if (cr6.eq) goto loc_82CB2960;
	// lfs f12,572(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 572);
	ctx.f12.f64 = double(temp.f32);
	// fdivs f8,f28,f9
	ctx.f8.f64 = double(float(f28.f64 / ctx.f9.f64));
	// fmuls f7,f12,f0
	ctx.f7.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f2,568(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 568);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f2,f12
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// lfs f0,592(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 592);
	f0.f64 = double(temp.f32);
	// fmadds f13,f2,f13,f7
	ctx.f13.f64 = double(float(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f7.f64)));
	// fmuls f12,f13,f8
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// fdivs f13,f1,f12
	ctx.f13.f64 = double(float(ctx.f1.f64 / ctx.f12.f64));
	// fnmsubs f12,f0,f13,f28
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f13.f64, f28.f64)));
	// fcmpu cr6,f12,f24
	cr6.compare(ctx.f12.f64, f24.f64);
	// bne cr6,0x82cb2910
	if (!cr6.eq) goto loc_82CB2910;
	// fmr f13,f24
	ctx.f13.f64 = f24.f64;
	// b 0x82cb2918
	goto loc_82CB2918;
loc_82CB2910:
	// fadds f0,f0,f13
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fdivs f13,f0,f12
	ctx.f13.f64 = double(float(f0.f64 / ctx.f12.f64));
loc_82CB2918:
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// fsqrts f9,f9
	ctx.f9.f64 = double(float(sqrt(ctx.f9.f64)));
	// fadds f12,f0,f28
	ctx.f12.f64 = double(float(f0.f64 + f28.f64));
	// fdivs f8,f9,f12
	ctx.f8.f64 = double(float(ctx.f9.f64 / ctx.f12.f64));
	// fcmpu cr6,f8,f13
	cr6.compare(ctx.f8.f64, ctx.f13.f64);
	// ble cr6,0x82cb2974
	if (!cr6.gt) goto loc_82CB2974;
	// fmuls f0,f13,f13
	f0.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmr f12,f24
	ctx.f12.f64 = f24.f64;
	// fadds f8,f0,f28
	ctx.f8.f64 = double(float(f0.f64 + f28.f64));
	// fsubs f7,f28,f0
	ctx.f7.f64 = double(float(f28.f64 - f0.f64));
	// fdivs f2,f28,f8
	ctx.f2.f64 = double(float(f28.f64 / ctx.f8.f64));
	// fmuls f1,f2,f13
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f0,f7,f2
	f0.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmuls f13,f1,f31
	ctx.f13.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fdivs f9,f13,f9
	ctx.f9.f64 = double(float(ctx.f13.f64 / ctx.f9.f64));
	// fmuls f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// b 0x82cb2978
	goto loc_82CB2978;
loc_82CB2960:
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// b 0x82cb2974
	goto loc_82CB2974;
loc_82CB2968:
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
loc_82CB2970:
	// lfs f10,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
loc_82CB2974:
	// lfs f12,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
loc_82CB2978:
	// fmuls f9,f11,f4
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f4.f64));
	// cmplw cr6,r26,r7
	cr6.compare<uint32_t>(r26.u32, ctx.r7.u32, xer);
	// fmuls f13,f6,f11
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// fmuls f8,f12,f3
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f3.f64));
	// fmuls f7,f10,f4
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmadds f1,f10,f3,f9
	ctx.f1.f64 = double(float(std::fma(ctx.f10.f64, ctx.f3.f64, ctx.f9.f64)));
	// fmadds f2,f0,f3,f13
	ctx.f2.f64 = double(float(std::fma(f0.f64, ctx.f3.f64, ctx.f13.f64)));
	// fmsubs f13,f0,f4,f8
	ctx.f13.f64 = double(float(std::fma(f0.f64, ctx.f4.f64, -ctx.f8.f64)));
	// fmadds f9,f5,f12,f7
	ctx.f9.f64 = double(float(std::fma(ctx.f5.f64, ctx.f12.f64, ctx.f7.f64)));
	// fmadds f7,f5,f0,f1
	ctx.f7.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f1.f64)));
	// fmadds f8,f12,f4,f2
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f4.f64, ctx.f2.f64)));
	// fnmsubs f4,f5,f11,f13
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f11.f64, ctx.f13.f64)));
	// fmadds f2,f6,f0,f9
	ctx.f2.f64 = double(float(std::fma(ctx.f6.f64, f0.f64, ctx.f9.f64)));
	// fnmsubs f12,f6,f12,f7
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f12.f64, ctx.f7.f64)));
	// fnmsubs f13,f5,f10,f8
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, ctx.f10.f64, ctx.f8.f64)));
	// fnmsubs f0,f6,f10,f4
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f10.f64, ctx.f4.f64)));
	// fnmsubs f11,f11,f3,f2
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f3.f64, ctx.f2.f64)));
	// bne cr6,0x82cb2c60
	if (!cr6.eq) goto loc_82CB2C60;
	// lfs f9,228(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 228);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f30,f30
	ctx.f10.f64 = double(float(f30.f64 * f30.f64));
	// fneg f7,f9
	ctx.f7.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// lfs f9,392(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 392);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,224(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 224);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f18,f9
	ctx.f5.f64 = double(float(f18.f64 * ctx.f9.f64));
	// lfs f4,232(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 232);
	ctx.f4.f64 = double(temp.f32);
	// fneg f3,f6
	ctx.f3.u64 = ctx.f6.u64 ^ 0x8000000000000000;
	// fneg f2,f4
	ctx.f2.u64 = ctx.f4.u64 ^ 0x8000000000000000;
	// lfs f1,244(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 244);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f6,f19,f9
	ctx.f6.f64 = double(float(f19.f64 * ctx.f9.f64));
	// lfs f8,240(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 240);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f4,f19,f26
	ctx.f4.f64 = double(float(f19.f64 * f26.f64));
	// stfd f28,272(r1)
	REX_STORE_U64(ctx.r1.u32 + 272, f28.u64);
	// fmuls f23,f25,f20
	f23.f64 = double(float(f25.f64 * f20.f64));
	// stfd f24,320(r1)
	REX_STORE_U64(ctx.r1.u32 + 320, f24.u64);
	// lfs f22,236(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 236);
	f22.f64 = double(temp.f32);
	// fmsubs f17,f21,f21,f29
	f17.f64 = double(float(std::fma(f21.f64, f21.f64, -f29.f64)));
	// stfd f29,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f29.u64);
	// fmr f16,f8
	f16.f64 = ctx.f8.f64;
	// fsubs f14,f10,f29
	f14.f64 = double(float(ctx.f10.f64 - f29.f64));
	// lfs f27,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	f27.f64 = double(temp.f32);
	// fmuls f1,f7,f1
	ctx.f1.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// fmuls f28,f7,f8
	f28.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// fmuls f24,f3,f8
	f24.f64 = double(float(ctx.f3.f64 * ctx.f8.f64));
	// fmsubs f5,f19,f25,f5
	ctx.f5.f64 = double(float(std::fma(f19.f64, f25.f64, -ctx.f5.f64)));
	// fmadds f6,f20,f26,f6
	ctx.f6.f64 = double(float(std::fma(f20.f64, f26.f64, ctx.f6.f64)));
	// fmsubs f4,f9,f20,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f9.f64, f20.f64, -ctx.f4.f64)));
	// fmuls f29,f2,f22
	f29.f64 = double(float(ctx.f2.f64 * f22.f64));
	// fmuls f9,f0,f9
	ctx.f9.f64 = double(float(f0.f64 * ctx.f9.f64));
	// stfs f9,256(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// fmsubs f23,f18,f26,f23
	f23.f64 = double(float(std::fma(f18.f64, f26.f64, -f23.f64)));
	// lfs f9,392(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 392);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f20,f14,f20
	f20.f64 = double(float(f14.f64 * f20.f64));
	// fmsubs f1,f2,f8,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f2.f64, ctx.f8.f64, -ctx.f1.f64)));
	// lfs f8,244(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 244);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f28,f2,f8,f28
	f28.f64 = double(float(std::fma(ctx.f2.f64, ctx.f8.f64, f28.f64)));
	// fmsubs f24,f7,f22,f24
	f24.f64 = double(float(std::fma(ctx.f7.f64, f22.f64, -f24.f64)));
	// fmuls f5,f5,f30
	ctx.f5.f64 = double(float(ctx.f5.f64 * f30.f64));
	// fmadds f6,f27,f25,f6
	ctx.f6.f64 = double(float(std::fma(f27.f64, f25.f64, ctx.f6.f64)));
	// fmuls f18,f14,f18
	f18.f64 = double(float(f14.f64 * f18.f64));
	// fmsubs f8,f3,f8,f29
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, ctx.f8.f64, -f29.f64)));
	// fmuls f4,f4,f30
	ctx.f4.f64 = double(float(ctx.f4.f64 * f30.f64));
	// fmuls f19,f14,f19
	f19.f64 = double(float(f14.f64 * f19.f64));
	// fmuls f23,f23,f30
	f23.f64 = double(float(f23.f64 * f30.f64));
	// fmuls f27,f11,f25
	f27.f64 = double(float(ctx.f11.f64 * f25.f64));
	// fmuls f15,f12,f30
	f15.f64 = double(float(ctx.f12.f64 * f30.f64));
	// fmadds f14,f3,f22,f28
	f14.f64 = double(float(std::fma(ctx.f3.f64, f22.f64, f28.f64)));
	// fmuls f3,f17,f3
	ctx.f3.f64 = double(float(f17.f64 * ctx.f3.f64));
	// fmuls f7,f7,f17
	ctx.f7.f64 = double(float(ctx.f7.f64 * f17.f64));
	// fmr f10,f22
	ctx.f10.f64 = f22.f64;
	// lfs f10,248(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 248);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f2,f2,f17
	ctx.f2.f64 = double(float(ctx.f2.f64 * f17.f64));
	// fadds f5,f20,f5
	ctx.f5.f64 = double(float(f20.f64 + ctx.f5.f64));
	// lfs f29,256(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 256);
	f29.f64 = double(temp.f32);
	// fmuls f17,f24,f21
	f17.f64 = double(float(f24.f64 * f21.f64));
	// fmuls f1,f1,f21
	ctx.f1.f64 = double(float(ctx.f1.f64 * f21.f64));
	// fmuls f20,f6,f9
	f20.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fmuls f21,f6,f26
	f21.f64 = double(float(ctx.f6.f64 * f26.f64));
	// fadds f4,f18,f4
	ctx.f4.f64 = double(float(f18.f64 + ctx.f4.f64));
	// fmuls f8,f8,f10
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// fmuls f6,f6,f25
	ctx.f6.f64 = double(float(ctx.f6.f64 * f25.f64));
	// fmadds f27,f30,f13,f27
	f27.f64 = double(float(std::fma(f30.f64, ctx.f13.f64, f27.f64)));
	// fadds f23,f19,f23
	f23.f64 = double(float(f19.f64 + f23.f64));
	// fmadds f15,f9,f13,f15
	f15.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, f15.f64)));
	// lfs f9,244(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 244);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f18,f11,f30,f29
	f18.f64 = double(float(std::fma(ctx.f11.f64, f30.f64, f29.f64)));
	// fmuls f19,f13,f26
	f19.f64 = double(float(ctx.f13.f64 * f26.f64));
	// fmuls f22,f14,f22
	f22.f64 = double(float(f14.f64 * f22.f64));
	// fmuls f16,f14,f16
	f16.f64 = double(float(f14.f64 * f16.f64));
	// fsubs f1,f3,f1
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f1.f64));
	// fsubs f8,f7,f8
	ctx.f8.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// fadds f6,f4,f6
	ctx.f6.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fadds f7,f5,f21
	ctx.f7.f64 = double(float(ctx.f5.f64 + f21.f64));
	// fmadds f4,f0,f26,f27
	ctx.f4.f64 = double(float(std::fma(f0.f64, f26.f64, f27.f64)));
	// fmuls f14,f14,f9
	f14.f64 = double(float(f14.f64 * ctx.f9.f64));
	// fsubs f2,f2,f17
	ctx.f2.f64 = double(float(ctx.f2.f64 - f17.f64));
	// fadds f5,f23,f20
	ctx.f5.f64 = double(float(f23.f64 + f20.f64));
	// fmadds f3,f0,f25,f15
	ctx.f3.f64 = double(float(std::fma(f0.f64, f25.f64, f15.f64)));
	// fmsubs f30,f0,f30,f19
	f30.f64 = double(float(std::fma(f0.f64, f30.f64, -f19.f64)));
	// fmadds f27,f12,f26,f18
	f27.f64 = double(float(std::fma(ctx.f12.f64, f26.f64, f18.f64)));
	// fadds f2,f2,f14
	ctx.f2.f64 = double(float(ctx.f2.f64 + f14.f64));
	// lfs f0,392(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 392);
	f0.f64 = double(temp.f32);
	// fadds f8,f8,f16
	ctx.f8.f64 = double(float(ctx.f8.f64 + f16.f64));
	// lfs f23,336(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 336);
	f23.f64 = double(temp.f32);
	// fadds f1,f1,f22
	ctx.f1.f64 = double(float(ctx.f1.f64 + f22.f64));
	// lfd f29,80(r1)
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fnmsubs f4,f12,f0,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f0.f64, ctx.f4.f64)));
	// lfs f22,340(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 340);
	f22.f64 = double(temp.f32);
	// fnmsubs f12,f12,f25,f30
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f25.f64, f30.f64)));
	// lfs f21,344(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 344);
	f21.f64 = double(temp.f32);
	// fmuls f7,f7,f31
	ctx.f7.f64 = double(float(ctx.f7.f64 * f31.f64));
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// fnmsubs f13,f25,f13,f27
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(f25.f64, ctx.f13.f64, f27.f64)));
	// lfs f27,240(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 240);
	f27.f64 = double(temp.f32);
	// fnmsubs f3,f11,f26,f3
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f26.f64, ctx.f3.f64)));
	// lfs f26,236(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 236);
	f26.f64 = double(temp.f32);
	// fneg f30,f26
	f30.u64 = f26.u64 ^ 0x8000000000000000;
	// fneg f27,f27
	f27.u64 = f27.u64 ^ 0x8000000000000000;
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f8,f8,f31
	ctx.f8.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f1,f1,f31
	ctx.f1.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f6,f6,f31
	ctx.f6.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fnmsubs f0,f11,f0,f12
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f0.f64, ctx.f12.f64)));
	// fadds f7,f7,f23
	ctx.f7.f64 = double(float(ctx.f7.f64 + f23.f64));
	// fmuls f5,f5,f31
	ctx.f5.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fneg f9,f9
	ctx.f9.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fmuls f11,f30,f13
	ctx.f11.f64 = double(float(f30.f64 * ctx.f13.f64));
	// fmuls f20,f4,f27
	f20.f64 = double(float(ctx.f4.f64 * f27.f64));
	// fmuls f12,f13,f2
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fmuls f23,f13,f8
	f23.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// fmuls f26,f4,f2
	f26.f64 = double(float(ctx.f4.f64 * ctx.f2.f64));
	// fmuls f25,f1,f3
	f25.f64 = double(float(ctx.f1.f64 * ctx.f3.f64));
	// fmsubs f29,f0,f0,f29
	f29.f64 = double(float(std::fma(f0.f64, f0.f64, -f29.f64)));
	// fmuls f19,f4,f30
	f19.f64 = double(float(ctx.f4.f64 * f30.f64));
	// fadds f6,f6,f22
	ctx.f6.f64 = double(float(ctx.f6.f64 + f22.f64));
	// fmuls f22,f30,f0
	f22.f64 = double(float(f30.f64 * f0.f64));
	// fmadds f11,f3,f10,f11
	ctx.f11.f64 = double(float(std::fma(ctx.f3.f64, ctx.f10.f64, ctx.f11.f64)));
	// fadds f5,f5,f21
	ctx.f5.f64 = double(float(ctx.f5.f64 + f21.f64));
	// fmadds f12,f4,f1,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f4.f64, ctx.f1.f64, ctx.f12.f64)));
	// fmsubs f23,f3,f2,f23
	f23.f64 = double(float(std::fma(ctx.f3.f64, ctx.f2.f64, -f23.f64)));
	// fmsubs f26,f1,f13,f26
	f26.f64 = double(float(std::fma(ctx.f1.f64, ctx.f13.f64, -f26.f64)));
	// fmsubs f25,f4,f8,f25
	f25.f64 = double(float(std::fma(ctx.f4.f64, ctx.f8.f64, -f25.f64)));
	// fmadds f21,f13,f10,f20
	f21.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, f20.f64)));
	// fmsubs f20,f0,f10,f19
	f20.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, -f19.f64)));
	// fmuls f1,f29,f1
	ctx.f1.f64 = double(float(f29.f64 * ctx.f1.f64));
	// fmuls f2,f29,f2
	ctx.f2.f64 = double(float(f29.f64 * ctx.f2.f64));
	// fmadds f11,f0,f27,f11
	ctx.f11.f64 = double(float(std::fma(f0.f64, f27.f64, ctx.f11.f64)));
	// fmadds f10,f4,f10,f22
	ctx.f10.f64 = double(float(std::fma(ctx.f4.f64, ctx.f10.f64, f22.f64)));
	// fmadds f12,f3,f8,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f3.f64, ctx.f8.f64, ctx.f12.f64)));
	// fmuls f23,f23,f0
	f23.f64 = double(float(f23.f64 * f0.f64));
	// fmuls f26,f26,f0
	f26.f64 = double(float(f26.f64 * f0.f64));
	// fmuls f8,f29,f8
	ctx.f8.f64 = double(float(f29.f64 * ctx.f8.f64));
	// fmuls f25,f25,f0
	f25.f64 = double(float(f25.f64 * f0.f64));
	// fmadds f0,f0,f9,f21
	f0.f64 = double(float(std::fma(f0.f64, ctx.f9.f64, f21.f64)));
	// fnmsubs f29,f3,f27,f20
	f29.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f27.f64, f20.f64)));
	// fmadds f10,f3,f9,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f3.f64, ctx.f9.f64, ctx.f10.f64)));
	// fmuls f22,f12,f3
	f22.f64 = double(float(ctx.f12.f64 * ctx.f3.f64));
	// fadds f1,f1,f23
	ctx.f1.f64 = double(float(ctx.f1.f64 + f23.f64));
	// fmuls f23,f12,f4
	f23.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fadds f8,f8,f26
	ctx.f8.f64 = double(float(ctx.f8.f64 + f26.f64));
	// fmuls f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// fadds f2,f2,f25
	ctx.f2.f64 = double(float(ctx.f2.f64 + f25.f64));
	// fnmsubs f3,f30,f3,f0
	ctx.f3.f64 = double(float(rex::ppc::fnmsub(f30.f64, ctx.f3.f64, f0.f64)));
	// stfs f3,132(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fnmsubs f4,f4,f9,f11
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f4.f64, ctx.f9.f64, ctx.f11.f64)));
	// stfs f4,128(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fnmsubs f0,f13,f9,f29
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, f29.f64)));
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fnmsubs f4,f13,f27,f10
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f27.f64, ctx.f10.f64)));
	// stfs f4,124(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f11,f1,f23
	ctx.f11.f64 = double(float(ctx.f1.f64 + f23.f64));
	// fadds f9,f8,f22
	ctx.f9.f64 = double(float(ctx.f8.f64 + f22.f64));
	// fadds f8,f2,f12
	ctx.f8.f64 = double(float(ctx.f2.f64 + ctx.f12.f64));
	// fmuls f3,f11,f31
	ctx.f3.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fmuls f2,f9,f31
	ctx.f2.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f1,f8,f31
	ctx.f1.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fadds f0,f3,f7
	f0.f64 = double(float(ctx.f3.f64 + ctx.f7.f64));
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f13,f2,f6
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f12,f1,f5
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// lfd f28,272(r1)
	f28.u64 = REX_LOAD_U64(ctx.r1.u32 + 272);
	// lfd f24,320(r1)
	f24.u64 = REX_LOAD_U64(ctx.r1.u32 + 320);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// b 0x82cb2f6c
	goto loc_82CB2F6C;
loc_82CB2C58:
	// lfs f11,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// b 0x82cb2974
	goto loc_82CB2974;
loc_82CB2C60:
	// lfs f5,292(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 292);
	ctx.f5.f64 = double(temp.f32);
	// fneg f6,f20
	ctx.f6.u64 = f20.u64 ^ 0x8000000000000000;
	// lfs f1,296(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 296);
	ctx.f1.f64 = double(temp.f32);
	// fneg f5,f5
	ctx.f5.u64 = ctx.f5.u64 ^ 0x8000000000000000;
	// fneg f1,f1
	ctx.f1.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lfs f7,308(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 308);
	ctx.f7.f64 = double(temp.f32);
	// fneg f4,f19
	ctx.f4.u64 = f19.u64 ^ 0x8000000000000000;
	// lfs f3,288(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 288);
	ctx.f3.f64 = double(temp.f32);
	// fneg f2,f18
	ctx.f2.u64 = f18.u64 ^ 0x8000000000000000;
	// lfs f8,300(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 300);
	ctx.f8.f64 = double(temp.f32);
	// fmr f25,f7
	f25.f64 = ctx.f7.f64;
	// lfs f9,304(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 304);
	ctx.f9.f64 = double(temp.f32);
	// fneg f3,f3
	ctx.f3.u64 = ctx.f3.u64 ^ 0x8000000000000000;
	// stfd f28,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f28.u64);
	// fmsubs f30,f0,f0,f29
	f30.f64 = double(float(std::fma(f0.f64, f0.f64, -f29.f64)));
	// lfs f10,312(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 312);
	ctx.f10.f64 = double(temp.f32);
	// fneg f21,f8
	f21.u64 = ctx.f8.u64 ^ 0x8000000000000000;
	// stfd f24,272(r1)
	REX_STORE_U64(ctx.r1.u32 + 272, f24.u64);
	// fneg f26,f9
	f26.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fmuls f20,f12,f6
	f20.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// fmuls f16,f7,f5
	f16.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// fmuls f7,f7,f1
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// stfs f7,256(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// fmuls f19,f4,f13
	f19.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f18,f4,f11
	f18.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmuls f17,f2,f11
	f17.f64 = double(float(ctx.f2.f64 * ctx.f11.f64));
	// fmuls f15,f8,f1
	f15.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fmuls f14,f3,f9
	f14.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmuls f28,f4,f30
	f28.f64 = double(float(ctx.f4.f64 * f30.f64));
	// fmr f8,f9
	ctx.f8.f64 = ctx.f9.f64;
	// fmsubs f20,f2,f13,f20
	f20.f64 = double(float(std::fma(ctx.f2.f64, ctx.f13.f64, -f20.f64)));
	// fmuls f24,f2,f30
	f24.f64 = double(float(ctx.f2.f64 * f30.f64));
	// fmsubs f22,f10,f10,f29
	f22.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, -f29.f64)));
	// fmsubs f19,f11,f6,f19
	f19.f64 = double(float(std::fma(ctx.f11.f64, ctx.f6.f64, -f19.f64)));
	// fmadds f18,f13,f6,f18
	f18.f64 = double(float(std::fma(ctx.f13.f64, ctx.f6.f64, f18.f64)));
	// fmsubs f4,f4,f12,f17
	ctx.f4.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, -f17.f64)));
	// fmsubs f17,f9,f1,f16
	f17.f64 = double(float(std::fma(ctx.f9.f64, ctx.f1.f64, -f16.f64)));
	// lfs f9,300(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 300);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f6,f30,f6
	ctx.f6.f64 = double(float(f30.f64 * ctx.f6.f64));
	// fmsubs f30,f3,f25,f15
	f30.f64 = double(float(std::fma(ctx.f3.f64, f25.f64, -f15.f64)));
	// fmr f7,f25
	ctx.f7.f64 = f25.f64;
	// fmsubs f25,f9,f5,f14
	f25.f64 = double(float(std::fma(ctx.f9.f64, ctx.f5.f64, -f14.f64)));
	// fmuls f20,f20,f0
	f20.f64 = double(float(f20.f64 * f0.f64));
	// lfs f16,256(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 256);
	f16.f64 = double(temp.f32);
	// fmuls f1,f22,f1
	ctx.f1.f64 = double(float(f22.f64 * ctx.f1.f64));
	// fmadds f16,f3,f9,f16
	f16.f64 = double(float(std::fma(ctx.f3.f64, ctx.f9.f64, f16.f64)));
	// fmadds f2,f2,f12,f18
	ctx.f2.f64 = double(float(std::fma(ctx.f2.f64, ctx.f12.f64, f18.f64)));
	// fmuls f19,f19,f0
	f19.f64 = double(float(f19.f64 * f0.f64));
	// fmuls f18,f22,f5
	f18.f64 = double(float(f22.f64 * ctx.f5.f64));
	// fmuls f3,f22,f3
	ctx.f3.f64 = double(float(f22.f64 * ctx.f3.f64));
	// fmuls f4,f0,f4
	ctx.f4.f64 = double(float(f0.f64 * ctx.f4.f64));
	// fmuls f22,f17,f10
	f22.f64 = double(float(f17.f64 * ctx.f10.f64));
	// fmuls f30,f30,f10
	f30.f64 = double(float(f30.f64 * ctx.f10.f64));
	// fmuls f25,f25,f10
	f25.f64 = double(float(f25.f64 * ctx.f10.f64));
	// fsubs f20,f28,f20
	f20.f64 = double(float(f28.f64 - f20.f64));
	// fmadds f5,f8,f5,f16
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f5.f64, f16.f64)));
	// fmuls f17,f12,f2
	f17.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmuls f16,f11,f2
	f16.f64 = double(float(ctx.f11.f64 * ctx.f2.f64));
	// fsubs f19,f24,f19
	f19.f64 = double(float(f24.f64 - f19.f64));
	// fmuls f2,f13,f2
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fsubs f6,f6,f4
	ctx.f6.f64 = double(float(ctx.f6.f64 - ctx.f4.f64));
	// fsubs f4,f3,f22
	ctx.f4.f64 = double(float(ctx.f3.f64 - f22.f64));
	// fsubs f3,f18,f30
	ctx.f3.f64 = double(float(f18.f64 - f30.f64));
	// fsubs f1,f1,f25
	ctx.f1.f64 = double(float(ctx.f1.f64 - f25.f64));
	// fneg f22,f13
	f22.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f13,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f5,f9
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// fmuls f8,f5,f8
	ctx.f8.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// fmuls f5,f5,f7
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f7.f64));
	// fadds f30,f19,f17
	f30.f64 = double(float(f19.f64 + f17.f64));
	// fadds f25,f20,f16
	f25.f64 = double(float(f20.f64 + f16.f64));
	// fadds f2,f6,f2
	ctx.f2.f64 = double(float(ctx.f6.f64 + ctx.f2.f64));
	// fneg f6,f12
	ctx.f6.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// lfs f12,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f12.f64 = double(temp.f32);
	// fneg f7,f7
	ctx.f7.u64 = ctx.f7.u64 ^ 0x8000000000000000;
	// fneg f11,f11
	ctx.f11.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fadds f9,f4,f9
	ctx.f9.f64 = double(float(ctx.f4.f64 + ctx.f9.f64));
	// fadds f8,f3,f8
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fadds f5,f1,f5
	ctx.f5.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// fmuls f4,f30,f31
	ctx.f4.f64 = double(float(f30.f64 * f31.f64));
	// fmuls f3,f25,f31
	ctx.f3.f64 = double(float(f25.f64 * f31.f64));
	// fmuls f30,f3,f13
	f30.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// lfs f20,320(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 320);
	f20.f64 = double(temp.f32);
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f1,f4,f13
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmuls f19,f0,f23
	f19.f64 = double(float(f0.f64 * f23.f64));
	// fmuls f18,f6,f27
	f18.f64 = double(float(ctx.f6.f64 * f27.f64));
	// fmuls f17,f11,f27
	f17.f64 = double(float(ctx.f11.f64 * f27.f64));
	// fmuls f25,f3,f23
	f25.f64 = double(float(ctx.f3.f64 * f23.f64));
	// fmuls f16,f23,f22
	f16.f64 = double(float(f23.f64 * f22.f64));
	// fmsubs f14,f27,f27,f29
	f14.f64 = double(float(std::fma(f27.f64, f27.f64, -f29.f64)));
	// fmuls f5,f5,f31
	ctx.f5.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f9,f9,f31
	ctx.f9.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmadds f30,f23,f2,f30
	f30.f64 = double(float(std::fma(f23.f64, ctx.f2.f64, f30.f64)));
	// fmsubs f1,f3,f12,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f3.f64, ctx.f12.f64, -ctx.f1.f64)));
	// fmadds f19,f27,f22,f19
	f19.f64 = double(float(std::fma(f27.f64, f22.f64, f19.f64)));
	// fmadds f18,f13,f22,f18
	f18.f64 = double(float(std::fma(ctx.f13.f64, f22.f64, f18.f64)));
	// fmuls f15,f12,f2
	f15.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmadds f17,f6,f23,f17
	f17.f64 = double(float(std::fma(ctx.f6.f64, f23.f64, f17.f64)));
	// fmsubs f25,f13,f2,f25
	f25.f64 = double(float(std::fma(ctx.f13.f64, ctx.f2.f64, -f25.f64)));
	// fmsubs f16,f0,f27,f16
	f16.f64 = double(float(std::fma(f0.f64, f27.f64, -f16.f64)));
	// fmuls f2,f14,f2
	ctx.f2.f64 = double(float(f14.f64 * ctx.f2.f64));
	// fmuls f3,f3,f14
	ctx.f3.f64 = double(float(ctx.f3.f64 * f14.f64));
	// fmadds f30,f4,f12,f30
	f30.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, f30.f64)));
	// fmuls f1,f27,f1
	ctx.f1.f64 = double(float(f27.f64 * ctx.f1.f64));
	// fmuls f8,f8,f31
	ctx.f8.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmsubs f15,f4,f23,f15
	f15.f64 = double(float(std::fma(ctx.f4.f64, f23.f64, -f15.f64)));
	// fmuls f4,f4,f14
	ctx.f4.f64 = double(float(ctx.f4.f64 * f14.f64));
	// fmuls f25,f25,f27
	f25.f64 = double(float(f25.f64 * f27.f64));
	// fmuls f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 * f30.f64));
	// stfs f12,256(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// lfs f12,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f12.f64 = double(temp.f32);
	// fadds f2,f2,f1
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// fmadds f19,f11,f12,f19
	f19.f64 = double(float(std::fma(ctx.f11.f64, ctx.f12.f64, f19.f64)));
	// fmadds f18,f0,f12,f18
	f18.f64 = double(float(std::fma(f0.f64, ctx.f12.f64, f18.f64)));
	// fmadds f0,f0,f13,f17
	f0.f64 = double(float(std::fma(f0.f64, ctx.f13.f64, f17.f64)));
	// fnmsubs f17,f6,f12,f16
	f17.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f12.f64, f16.f64)));
	// fmuls f27,f15,f27
	f27.f64 = double(float(f15.f64 * f27.f64));
	// fmuls f16,f23,f30
	f16.f64 = double(float(f23.f64 * f30.f64));
	// fadds f4,f4,f25
	ctx.f4.f64 = double(float(ctx.f4.f64 + f25.f64));
	// fnmsubs f1,f6,f13,f19
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f13.f64, f19.f64)));
	// fnmsubs f6,f11,f23,f18
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, f23.f64, f18.f64)));
	// fnmsubs f0,f12,f22,f0
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f22.f64, f0.f64)));
	// fnmsubs f12,f11,f13,f17
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f13.f64, f17.f64)));
	// lfs f17,256(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 256);
	f17.f64 = double(temp.f32);
	// fmuls f11,f13,f30
	ctx.f11.f64 = double(float(ctx.f13.f64 * f30.f64));
	// fadds f3,f3,f27
	ctx.f3.f64 = double(float(ctx.f3.f64 + f27.f64));
	// fadds f2,f2,f16
	ctx.f2.f64 = double(float(ctx.f2.f64 + f16.f64));
	// fadds f4,f4,f17
	ctx.f4.f64 = double(float(ctx.f4.f64 + f17.f64));
	// fmuls f13,f5,f1
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fmuls f30,f6,f9
	f30.f64 = double(float(ctx.f6.f64 * ctx.f9.f64));
	// fmsubs f29,f12,f12,f29
	f29.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, -f29.f64)));
	// fmuls f27,f0,f8
	f27.f64 = double(float(f0.f64 * ctx.f8.f64));
	// fmuls f25,f0,f5
	f25.f64 = double(float(f0.f64 * ctx.f5.f64));
	// fmuls f23,f6,f7
	f23.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// fmuls f22,f6,f10
	f22.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// fadds f11,f3,f11
	ctx.f11.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// fmuls f3,f2,f31
	ctx.f3.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f19,f12,f7
	f19.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmsubs f13,f0,f9,f13
	ctx.f13.f64 = double(float(std::fma(f0.f64, ctx.f9.f64, -ctx.f13.f64)));
	// fmsubs f30,f8,f1,f30
	f30.f64 = double(float(std::fma(ctx.f8.f64, ctx.f1.f64, -f30.f64)));
	// fmuls f2,f29,f9
	ctx.f2.f64 = double(float(f29.f64 * ctx.f9.f64));
	// fmsubs f27,f6,f5,f27
	f27.f64 = double(float(std::fma(ctx.f6.f64, ctx.f5.f64, -f27.f64)));
	// fmadds f25,f1,f9,f25
	f25.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, f25.f64)));
	// fmuls f9,f8,f29
	ctx.f9.f64 = double(float(ctx.f8.f64 * f29.f64));
	// fmuls f5,f5,f29
	ctx.f5.f64 = double(float(ctx.f5.f64 * f29.f64));
	// fmadds f29,f12,f21,f23
	f29.f64 = double(float(std::fma(ctx.f12.f64, f21.f64, f23.f64)));
	// fmuls f18,f1,f21
	f18.f64 = double(float(ctx.f1.f64 * f21.f64));
	// fmadds f23,f0,f21,f22
	f23.f64 = double(float(std::fma(f0.f64, f21.f64, f22.f64)));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f30,f30,f12
	f30.f64 = double(float(f30.f64 * ctx.f12.f64));
	// fmuls f4,f4,f31
	ctx.f4.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fmuls f27,f12,f27
	f27.f64 = double(float(ctx.f12.f64 * f27.f64));
	// fmadds f8,f6,f8,f25
	ctx.f8.f64 = double(float(std::fma(ctx.f6.f64, ctx.f8.f64, f25.f64)));
	// fmadds f25,f0,f10,f19
	f25.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, f19.f64)));
	// fmuls f11,f11,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fadds f3,f20,f3
	ctx.f3.f64 = double(float(f20.f64 + ctx.f3.f64));
	// fmsubs f22,f12,f10,f18
	f22.f64 = double(float(std::fma(ctx.f12.f64, ctx.f10.f64, -f18.f64)));
	// fmadds f10,f1,f10,f29
	ctx.f10.f64 = double(float(std::fma(ctx.f1.f64, ctx.f10.f64, f29.f64)));
	// fadds f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// fmadds f12,f12,f26,f23
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, f26.f64, f23.f64)));
	// fadds f9,f5,f30
	ctx.f9.f64 = double(float(ctx.f5.f64 + f30.f64));
	// fadds f5,f2,f27
	ctx.f5.f64 = double(float(ctx.f2.f64 + f27.f64));
	// lfd f28,80(r1)
	f28.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fmuls f2,f8,f1
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// lfd f24,272(r1)
	f24.u64 = REX_LOAD_U64(ctx.r1.u32 + 272);
	// fmuls f30,f6,f8
	f30.f64 = double(float(ctx.f6.f64 * ctx.f8.f64));
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// fmuls f8,f0,f8
	ctx.f8.f64 = double(float(f0.f64 * ctx.f8.f64));
	// fmadds f29,f26,f1,f25
	f29.f64 = double(float(std::fma(f26.f64, ctx.f1.f64, f25.f64)));
	// fnmsubs f27,f6,f26,f22
	f27.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f26.f64, f22.f64)));
	// fnmsubs f1,f7,f1,f12
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f1.f64, ctx.f12.f64)));
	// stfs f1,128(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f5,f5,f2
	ctx.f5.f64 = double(float(ctx.f5.f64 + ctx.f2.f64));
	// lfs f2,324(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 324);
	ctx.f2.f64 = double(temp.f32);
	// fadds f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 + f30.f64));
	// lfs f30,328(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 328);
	f30.f64 = double(temp.f32);
	// fadds f9,f9,f8
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// fadds f8,f4,f2
	ctx.f8.f64 = double(float(ctx.f4.f64 + ctx.f2.f64));
	// fnmsubs f2,f0,f26,f10
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(f0.f64, f26.f64, ctx.f10.f64)));
	// stfs f2,124(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f4,f11,f30
	ctx.f4.f64 = double(float(ctx.f11.f64 + f30.f64));
	// fnmsubs f12,f6,f21,f29
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f21.f64, f29.f64)));
	// stfs f12,132(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fnmsubs f11,f0,f7,f27
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f7.f64, f27.f64)));
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmuls f10,f5,f31
	ctx.f10.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f7,f13,f31
	ctx.f7.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f6,f9,f31
	ctx.f6.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fadds f5,f10,f3
	ctx.f5.f64 = double(float(ctx.f10.f64 + ctx.f3.f64));
	// stfs f5,112(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fadds f3,f7,f8
	ctx.f3.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// stfs f3,116(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f2,f6,f4
	ctx.f2.f64 = double(float(ctx.f6.f64 + ctx.f4.f64));
	// stfs f2,120(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
loc_82CB2F6C:
	// lfs f0,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	f0.f64 = double(temp.f32);
	// fmuls f10,f0,f0
	ctx.f10.f64 = double(float(f0.f64 * f0.f64));
	// lfs f13,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// stfs f0,372(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 372, temp.u32);
	// stfs f13,368(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 368, temp.u32);
	// stfs f12,376(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 376, temp.u32);
	// stfs f11,364(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 364, temp.u32);
	// fmadds f6,f13,f13,f10
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f10.f64)));
	// stfs f9,352(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 352, temp.u32);
	// stfs f8,356(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 356, temp.u32);
	// stfs f7,360(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 360, temp.u32);
	// fmadds f5,f12,f12,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f6.f64)));
	// fmadds f4,f11,f11,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, ctx.f5.f64)));
	// fsqrts f10,f4
	ctx.f10.f64 = double(float(sqrt(ctx.f4.f64)));
	// fcmpu cr6,f10,f24
	cr6.compare(ctx.f10.f64, f24.f64);
	// beq cr6,0x82cb2fe4
	if (cr6.eq) goto loc_82CB2FE4;
	// fdivs f10,f28,f10
	ctx.f10.f64 = double(float(f28.f64 / ctx.f10.f64));
	// fmuls f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// stfs f9,364(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 364, temp.u32);
	// fmuls f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// stfs f8,368(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 368, temp.u32);
	// fmuls f7,f0,f10
	ctx.f7.f64 = double(float(f0.f64 * ctx.f10.f64));
	// stfs f7,372(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 372, temp.u32);
	// fmuls f6,f12,f10
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// stfs f6,376(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 376, temp.u32);
loc_82CB2FE4:
	// addi r5,r1,364
	ctx.r5.s64 = ctx.r1.s64 + 364;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82c3f7c0
	sub_82C3F7C0(ctx, base);
loc_82CB2FF4:
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a95b5c
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82FC1988) {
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
	// lwz r11,228(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 228);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm. r11,r11,23,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 23) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fc19cc
	if (!cr0.eq) goto loc_82FC19CC;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,10560
	ctx.r6.s64 = r11.s64 + 10560;
	// addi r5,r10,10536
	ctx.r5.s64 = ctx.r10.s64 + 10536;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,1909
	ctx.r7.s64 = 1909;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC19CC:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,58
	r11.s64 = r11.s64 + 58;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r10.u32);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r10,228(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 228);
	// rlwinm r10,r10,0,23,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFDFF;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r10,228(r31)
	REX_STORE_U32(r31.u32 + 228, ctx.r10.u32);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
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

DEFINE_REX_FUNC(sub_82FCC058) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,58
	r11.s64 = ctx.r4.s64 + 58;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwzx r31,r11,r3
	r31.u64 = REX_LOAD_U32(r11.u32 + ctx.r3.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82fcc0a4
	if (!cr6.eq) goto loc_82FCC0A4;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,12176
	ctx.r6.s64 = r11.s64 + 12176;
	// addi r5,r10,12476
	ctx.r5.s64 = ctx.r10.s64 + 12476;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,2151
	ctx.r7.s64 = 2151;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FCC0A4:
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
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82fcc118
	if (cr0.eq) goto loc_82FCC118;
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmpwi cr6,r11,11
	cr6.compare<int32_t>(r11.s32, 11, xer);
	// bne cr6,0x82fcc118
	if (!cr6.eq) goto loc_82FCC118;
	// addi r11,r29,32
	r11.s64 = r29.s64 + 32;
	// lwz r8,944(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 944);
	// li r10,4
	ctx.r10.s64 = 4;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r8,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
loc_82FCC0F0:
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// lbzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// lbzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r8.u32);
	// stbx r10,r9,r7
	REX_STORE_U8(ctx.r9.u32 + ctx.r7.u32, ctx.r10.u8);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bdnz 0x82fcc0f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FCC0F0;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stwx r10,r11,r30
	REX_STORE_U32(r11.u32 + r30.u32, ctx.r10.u32);
loc_82FCC118:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FD84C0) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,16136
	r11.s64 = r11.s64 + 16136;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// beq 0x82fd8500
	if (cr0.eq) goto loc_82FD8500;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82fd8500
	if (cr6.eq) goto loc_82FD8500;
	// addi r4,r3,-4
	ctx.r4.s64 = ctx.r3.s64 + -4;
	// lwz r3,-4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + -4);
	// bl 0x82f9d4e0
	sub_82F9D4E0(ctx, base);
loc_82FD8500:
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

DEFINE_REX_FUNC(sub_82FE0E20) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// std r30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// beq cr6,0x82fe0e54
	if (cr6.eq) goto loc_82FE0E54;
	// li r11,8
	r11.s64 = 8;
	// addi r10,r1,-88
	ctx.r10.s64 = ctx.r1.s64 + -88;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82FE0E4C:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82fe0e4c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FE0E4C;
loc_82FE0E54:
	// li r11,16
	r11.s64 = 16;
	// addi r7,r4,12
	ctx.r7.s64 = ctx.r4.s64 + 12;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// lis r3,-32241
	ctx.r3.s64 = -2112946176;
	// mtctr r11
	ctr.u64 = r11.u64;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r31,-32243
	r31.s64 = -2113077248;
	// lis r30,-32256
	r30.s64 = -2113929216;
	// lfs f8,7140(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 7140);
	ctx.f8.f64 = double(temp.f32);
	// lfs f9,-26676(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + -26676);
	ctx.f9.f64 = double(temp.f32);
	// addi r8,r1,-76
	ctx.r8.s64 = ctx.r1.s64 + -76;
	// lfs f10,24556(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24556);
	ctx.f10.f64 = double(temp.f32);
	// lfs f7,-28664(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -28664);
	ctx.f7.f64 = double(temp.f32);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfs f11,7168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 7168);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,26152(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 26152);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,14960(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 14960);
	ctx.f13.f64 = double(temp.f32);
loc_82FE0E9C:
	// lfs f0,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82fe0eb0
	if (cr6.eq) goto loc_82FE0EB0;
	// lfs f6,-4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -4);
	ctx.f6.f64 = double(temp.f32);
	// fadds f0,f6,f0
	f0.f64 = double(float(ctx.f6.f64 + f0.f64));
loc_82FE0EB0:
	// fmadds f6,f0,f13,f12
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(std::fma(f0.f64, ctx.f13.f64, ctx.f12.f64)));
	// rlwinm r11,r9,31,1,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFC;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// lwzx r10,r11,r6
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + ctx.r6.u32);
	// rlwinm r4,r10,28,4,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xFFFFFFF;
	// fctiwz f6,f6
	ctx.f6.s64 = rex::ppc::fctiwz(ctx.f6.f64);
	// stfd f6,-96(r1)
	REX_STORE_U64(ctx.r1.u32 + -96, ctx.f6.u64);
	// lwz r10,-92(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -92);
	// rlwinm r3,r10,28,0,3
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 28) & 0xF0000000;
	// or r4,r4,r3
	ctx.r4.u64 = ctx.r4.u64 | ctx.r3.u64;
	// stwx r4,r11,r6
	REX_STORE_U32(r11.u32 + ctx.r6.u32, ctx.r4.u32);
	// beq cr6,0x82fe0f4c
	if (cr6.eq) goto loc_82FE0F4C;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// clrlwi r11,r9,30
	r11.u64 = ctx.r9.u32 & 0x3;
	// std r10,-88(r1)
	REX_STORE_U64(ctx.r1.u32 + -88, ctx.r10.u64);
	// lfd f6,-88(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + -88);
	// fcfid f6,f6
	ctx.f6.f64 = double(ctx.f6.s64);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// frsp f6,f6
	ctx.f6.f64 = double(float(ctx.f6.f64));
	// fnmsubs f0,f6,f11,f0
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f11.f64, f0.f64)));
	// beq cr6,0x82fe0f10
	if (cr6.eq) goto loc_82FE0F10;
	// lfs f6,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f6,f0,f10,f6
	ctx.f6.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, ctx.f6.f64)));
	// stfs f6,0(r8)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r8.u32 + 0, temp.u32);
loc_82FE0F10:
	// cmplwi cr6,r9,12
	cr6.compare<uint32_t>(ctx.r9.u32, 12, xer);
	// bge cr6,0x82fe0f4c
	if (!cr6.lt) goto loc_82FE0F4C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82fe0f2c
	if (cr6.eq) goto loc_82FE0F2C;
	// lfs f6,8(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f6,f0,f9,f6
	ctx.f6.f64 = double(float(std::fma(f0.f64, ctx.f9.f64, ctx.f6.f64)));
	// stfs f6,8(r8)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r8.u32 + 8, temp.u32);
loc_82FE0F2C:
	// lfs f6,12(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// fmadds f6,f0,f8,f6
	ctx.f6.f64 = double(float(std::fma(f0.f64, ctx.f8.f64, ctx.f6.f64)));
	// stfs f6,12(r8)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r8.u32 + 12, temp.u32);
	// beq cr6,0x82fe0f4c
	if (cr6.eq) goto loc_82FE0F4C;
	// lfs f6,16(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f0,f0,f7,f6
	f0.f64 = double(float(std::fma(f0.f64, ctx.f7.f64, ctx.f6.f64)));
	// stfs f0,16(r8)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r8.u32 + 16, temp.u32);
loc_82FE0F4C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r7,r7,16
	ctx.r7.s64 = ctx.r7.s64 + 16;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x82fe0e9c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FE0E9C;
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// rotlwi r11,r11,16
	r11.u64 = __builtin_rotateleft32(r11.u32, 16);
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// lwz r11,4(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// rotlwi r11,r11,16
	r11.u64 = __builtin_rotateleft32(r11.u32, 16);
	// stw r11,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, r11.u32);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FF5848) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lbz r11,26(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 26);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r11,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FF64D0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r4,28
	ctx.r4.s64 = 28;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ff6574
	if (cr6.eq) goto loc_82FF6574;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r9,r11,-14548
	ctx.r9.s64 = r11.s64 + -14548;
	// lis r8,-32238
	ctx.r8.s64 = -2112749568;
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// addi r6,r8,-14432
	ctx.r6.s64 = ctx.r8.s64 + -14432;
	// lwz r5,4(r28)
	ctx.r5.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r4,r7,-14368
	ctx.r4.s64 = ctx.r7.s64 + -14368;
	// stw r5,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r5.u32);
	// stw r4,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r4.u32);
	// rotlwi r11,r6,0
	r11.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r6,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r6.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r30,r3,4
	r30.s64 = ctx.r3.s64 + 4;
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82ff6584
	if (cr6.lt) goto loc_82FF6584;
	// stw r31,0(r27)
	REX_STORE_U32(r27.u32 + 0, r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82FF6574:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82FF6584:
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82FF6AA0) {
	REX_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,100(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 100);
	f0.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FF7548) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,-24664
	r31.s64 = r11.s64 + -24664;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x831f0f2c
	__imp__RtlEnterCriticalSection(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83000b18
	sub_83000B18(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82ff7590
	if (cr6.lt) goto loc_82FF7590;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_82FF7590:
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FFA6F0) {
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
	// lbz r11,292(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 292);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bne cr6,0x82ffa720
	if (!cr6.eq) goto loc_82FFA720;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16385
	ctx.r3.u64 = ctx.r3.u64 | 16385;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82FFA720:
	// addi r31,r29,296
	r31.s64 = r29.s64 + 296;
	// bl 0x831f17dc
	__imp__KeRaiseIrqlToDpcLevel(ctx, base);
	// lwz r11,300(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 300);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r13
	r30.u64 = ctx.r13.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ffa748
	if (cr6.eq) goto loc_82FFA748;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r13,r11
	cr6.compare<uint32_t>(ctx.r13.u32, r11.u32, xer);
	// beq cr6,0x82ffa758
	if (cr6.eq) goto loc_82FFA758;
loc_82FFA748:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831f159c
	__imp__KeAcquireSpinLockAtRaisedIrql(ctx, base);
	// stb r28,12(r31)
	REX_STORE_U8(r31.u32 + 12, r28.u8);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
loc_82FFA758:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r29,120
	ctx.r3.s64 = r29.s64 + 120;
	// li r5,48
	ctx.r5.s64 = 48;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r10,r13
	ctx.r10.u64 = ctx.r13.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ffa7bc
	if (cr6.eq) goto loc_82FFA7BC;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r13,r9
	cr6.compare<uint32_t>(ctx.r13.u32, ctx.r9.u32, xer);
	// bne cr6,0x82ffa7bc
	if (!cr6.eq) goto loc_82FFA7BC;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// bne 0x82ffa7bc
	if (!cr0.eq) goto loc_82FFA7BC;
	// li r11,0
	r11.s64 = 0;
	// lbz r30,12(r31)
	r30.u64 = REX_LOAD_U8(r31.u32 + 12);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,12(r31)
	REX_STORE_U8(r31.u32 + 12, r11.u8);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// bl 0x831f158c
	__imp__KeReleaseSpinLockFromRaisedIrql(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831f17ec
	__imp__KfLowerIrql(ctx, base);
loc_82FFA7BC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8300DD90) {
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
	// lwz r8,8(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	f0.f64 = double(temp.f32);
	// lbz r7,13(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// lwz r6,28(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mullw r5,r7,r8
	ctx.r5.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r8.s32);
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r31,24(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,20(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r6,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r8,r8,r4
	ctx.r8.u64 = ctx.r4.u64 - ctx.r8.u64;
	// subf r6,r6,r31
	ctx.r6.u64 = r31.u64 - ctx.r6.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r10,r7,r9
	ctx.r10.u64 = ctx.r7.u64 + ctx.r9.u64;
	// cmpw cr6,r8,r6
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r6.s32, xer);
	// blt cr6,0x8300dddc
	if (cr6.lt) goto loc_8300DDDC;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
loc_8300DDDC:
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// li r9,0
	ctx.r9.s64 = 0;
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// rlwinm r7,r7,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r5,r7,127
	ctx.r5.s64 = ctx.r7.s64 + 127;
	// rlwinm r7,r5,25,7,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 25) & 0x1FFFFFF;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8300de14
	if (cr6.eq) goto loc_8300DE14;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// rlwinm r7,r9,7,0,24
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
loc_8300DE04:
	// dcbt r7,r11
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r7,r9,7,0,24
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// bdnz 0x8300de04
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8300DE04;
loc_8300DE14:
	// extsw r9,r6
	ctx.r9.s64 = ctx.r6.s32;
	// lfs f13,40(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// std r9,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f11,-16(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fdivs f13,f12,f9
	ctx.f13.f64 = double(float(ctx.f12.f64 / ctx.f9.f64));
loc_8300DE34:
	// lfs f12,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// fmuls f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f11,5120(r10)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r10.u32 + 5120, temp.u32);
	// lfs f10,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f9,4096(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 4096, temp.u32);
	// lfs f8,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f7,3072(r10)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r10.u32 + 3072, temp.u32);
	// lfs f6,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f5,2048(r10)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r10.u32 + 2048, temp.u32);
	// lfs f4,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f4,f0
	ctx.f3.f64 = double(float(ctx.f4.f64 * f0.f64));
	// stfs f3,1024(r10)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r10.u32 + 1024, temp.u32);
	// lfs f2,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f2,f0
	ctx.f1.f64 = double(float(ctx.f2.f64 * f0.f64));
	// stfs f1,0(r10)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// bne 0x8300de34
	if (!cr0.eq) goto loc_8300DE34;
	// lbz r9,13(r3)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r3.u32 + 13);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rotlwi r7,r9,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// subf r6,r8,r11
	ctx.r6.u64 = r11.u64 - ctx.r8.u64;
	// twllei r7,0
	if (ctx.r7.s32 == 0 || ctx.r7.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r6,r7
	r11.u64 = uint32_t(ctx.r7.u32 ? ctx.r6.u32 / ctx.r7.u32 : 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x8300deb8
	if (!cr6.lt) goto loc_8300DEB8;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_8300DEB8:
	// lwz r8,20(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// stfs f0,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// subf r7,r8,r10
	ctx.r7.u64 = ctx.r10.u64 - ctx.r8.u64;
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// rlwinm r10,r7,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x3FFFFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x8300dee4
	if (!cr6.lt) goto loc_8300DEE4;
	// stw r10,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_8300DEE4:
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8301CD30) {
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
	// lis r11,-31960
	r11.s64 = -2094530560;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,-9816
	r30.s64 = r11.s64 + -9816;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830197b8
	sub_830197B8(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x8301cd64
	if (!cr6.eq) goto loc_8301CD64;
	// lis r31,-32768
	r31.s64 = -2147483648;
	// ori r31,r31,16387
	r31.u64 = r31.u64 | 16387;
	// b 0x8301cda0
	goto loc_8301CDA0;
loc_8301CD64:
	// lis r5,8343
	ctx.r5.s64 = 546766848;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,10
	ctx.r5.u64 = ctx.r5.u64 | 10;
	// li r4,264
	ctx.r4.s64 = 264;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8301cd8c
	if (cr0.eq) goto loc_8301CD8C;
	// bl 0x83028858
	sub_83028858(ctx, base);
	// b 0x8301cd90
	goto loc_8301CD90;
loc_8301CD8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8301CD90:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8301cdb4
	if (cr6.eq) goto loc_8301CDB4;
	// li r31,0
	r31.s64 = 0;
	// stw r3,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r3.u32);
loc_8301CDA0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83019850
	sub_83019850(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_8301CDB4:
	// lis r31,-32761
	r31.s64 = -2147024896;
	// ori r31,r31,14
	r31.u64 = r31.u64 | 14;
	// b 0x8301cda0
	goto loc_8301CDA0;
}

DEFINE_REX_FUNC(sub_830218F0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8301d6c8
	sub_8301D6C8(ctx, base);
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// li r29,0
	r29.s64 = 0;
	// mr r30,r29
	r30.u64 = r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x83021934
	if (!cr6.gt) goto loc_83021934;
loc_83021918:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,144(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 144);
	// bl 0x8301d380
	sub_8301D380(ctx, base);
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x83021918
	if (cr6.lt) goto loc_83021918;
loc_83021934:
	// stw r29,148(r31)
	REX_STORE_U32(r31.u32 + 148, r29.u32);
	// addi r30,r31,68
	r30.s64 = r31.s64 + 68;
	// stw r29,64(r31)
	REX_STORE_U32(r31.u32 + 64, r29.u32);
	// b 0x83021950
	goto loc_83021950;
loc_83021944:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83021950
	if (cr6.eq) goto loc_83021950;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
loc_83021950:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83029838
	sub_83029838(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x83021944
	if (!cr0.eq) goto loc_83021944;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83024C38) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// addi r28,r3,28
	r28.s64 = ctx.r3.s64 + 28;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,364(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 364);
	// li r29,0
	r29.s64 = 0;
	// b 0x83024c98
	goto loc_83024C98;
loc_83024C70:
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83024c8c
	if (cr6.eq) goto loc_83024C8C;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r31,0(r10)
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x83024c90
	goto loc_83024C90;
loc_83024C8C:
	// li r31,0
	r31.s64 = 0;
loc_83024C90:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(r31.u32, r27.u32, xer);
	// beq cr6,0x83024ca4
	if (cr6.eq) goto loc_83024CA4;
loc_83024C98:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83024c70
	if (!cr6.eq) goto loc_83024C70;
	// b 0x83024ce4
	goto loc_83024CE4;
loc_83024CA4:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x83024cbc
	if (cr6.eq) goto loc_83024CBC;
	// lis r29,-30584
	r29.s64 = -2004353024;
	// ori r29,r29,21
	r29.u64 = r29.u64 | 21;
	// b 0x83024ce4
	goto loc_83024CE4;
loc_83024CBC:
	// addi r3,r30,340
	ctx.r3.s64 = r30.s64 + 340;
	// li r29,0
	r29.s64 = 0;
	// bl 0x8302a858
	sub_8302A858(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x8305e558
	sub_8305E558(ctx, base);
loc_83024CE4:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8302C7A8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lhz r11,34(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 34);
	// lwz r10,468(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 468);
	// rotlwi r5,r11,3
	ctx.r5.u64 = __builtin_rotateleft32(r11.u32, 3);
	// extsh r30,r10
	r30.s64 = ctx.r10.s16;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lhz r9,34(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 34);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8302c9dc
	if (cr6.eq) goto loc_8302C9DC;
	// extsh r11,r30
	r11.s64 = r30.s16;
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// li r30,32767
	r30.s64 = 32767;
	// add r8,r11,r9
	ctx.r8.u64 = r11.u64 + ctx.r9.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// srawi r7,r8,1
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x1) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 1;
	// li r29,1
	r29.s64 = 1;
	// addze r4,r7
	temp.s64 = ctx.r7.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r7.u32;
	ctx.r4.s64 = temp.s64;
	// srawi r6,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r6.s64 = r11.s32 >> 1;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addze r3,r6
	temp.s64 = ctx.r6.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r6.u32;
	ctx.r3.s64 = temp.s64;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
loc_8302C814:
	// lwz r11,320(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 320);
	// mulli r8,r9,1776
	ctx.r8.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(1776));
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// mulli r7,r9,112
	ctx.r7.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(112));
	// mullw r5,r4,r9
	ctx.r5.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r9.s32);
	// add r5,r5,r3
	ctx.r5.u64 = ctx.r5.u64 + ctx.r3.u64;
	// lwz r6,332(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 332);
	// add r28,r6,r7
	r28.u64 = ctx.r6.u64 + ctx.r7.u64;
	// rlwinm r6,r5,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// lwz r5,336(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 336);
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// stw r7,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// stw r10,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r10.u32);
	// stw r10,28(r11)
	REX_STORE_U32(r11.u32 + 28, ctx.r10.u32);
	// stw r10,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r10.u32);
	// lwz r7,264(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 264);
	// lwz r5,268(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 268);
	// subf r5,r7,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r7.u64;
	// stw r5,36(r11)
	REX_STORE_U32(r11.u32 + 36, ctx.r5.u32);
	// stw r10,40(r11)
	REX_STORE_U32(r11.u32 + 40, ctx.r10.u32);
	// stw r10,48(r11)
	REX_STORE_U32(r11.u32 + 48, ctx.r10.u32);
	// lwz r7,324(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 324);
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// stfs f0,72(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 72, temp.u32);
	// stw r10,64(r11)
	REX_STORE_U32(r11.u32 + 64, ctx.r10.u32);
	// stfs f0,76(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 76, temp.u32);
	// sth r30,112(r11)
	REX_STORE_U16(r11.u32 + 112, r30.u16);
	// stfs f0,80(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 80, temp.u32);
	// stw r7,56(r11)
	REX_STORE_U32(r11.u32 + 56, ctx.r7.u32);
	// stfs f0,84(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 84, temp.u32);
	// stw r7,144(r11)
	REX_STORE_U32(r11.u32 + 144, ctx.r7.u32);
	// stfs f0,88(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 88, temp.u32);
	// sth r10,122(r11)
	REX_STORE_U16(r11.u32 + 122, ctx.r10.u16);
	// stfs f0,92(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 92, temp.u32);
	// sth r10,124(r11)
	REX_STORE_U16(r11.u32 + 124, ctx.r10.u16);
	// stfs f0,96(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 96, temp.u32);
	// sth r10,126(r11)
	REX_STORE_U16(r11.u32 + 126, ctx.r10.u16);
	// stfs f0,100(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 100, temp.u32);
	// sth r10,128(r11)
	REX_STORE_U16(r11.u32 + 128, ctx.r10.u16);
	// stfs f0,104(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 104, temp.u32);
	// sth r10,130(r11)
	REX_STORE_U16(r11.u32 + 130, ctx.r10.u16);
	// stfs f0,108(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 108, temp.u32);
	// sth r10,132(r11)
	REX_STORE_U16(r11.u32 + 132, ctx.r10.u16);
	// stfs f0,156(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 156, temp.u32);
	// sth r10,134(r11)
	REX_STORE_U16(r11.u32 + 134, ctx.r10.u16);
	// sth r10,114(r11)
	REX_STORE_U16(r11.u32 + 114, ctx.r10.u16);
	// sth r10,118(r11)
	REX_STORE_U16(r11.u32 + 118, ctx.r10.u16);
	// lwz r7,280(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 280);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne cr6,0x8302c918
	if (!cr6.eq) goto loc_8302C918;
	// lwz r7,256(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 256);
	// lwz r6,436(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 436);
	// mullw r5,r7,r9
	ctx.r5.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// rlwinm r7,r5,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stw r7,52(r11)
	REX_STORE_U32(r11.u32 + 52, ctx.r7.u32);
	// lwz r6,436(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 436);
	// lwz r5,256(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 256);
	// mullw r7,r5,r9
	ctx.r7.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r7,r6
	ctx.r6.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stw r6,148(r11)
	REX_STORE_U32(r11.u32 + 148, ctx.r6.u32);
	// b 0x8302c938
	goto loc_8302C938;
loc_8302C918:
	// lwz r7,320(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 320);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// stw r6,52(r11)
	REX_STORE_U32(r11.u32 + 52, ctx.r6.u32);
	// lwz r7,320(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 320);
	// add r5,r8,r7
	ctx.r5.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r7,4(r5)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// stw r7,148(r11)
	REX_STORE_U32(r11.u32 + 148, ctx.r7.u32);
loc_8302C938:
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// addi r5,r9,1
	ctx.r5.s64 = ctx.r9.s64 + 1;
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r7,304(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 304);
	// mullw r7,r7,r9
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// lwz r6,416(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 416);
	// add r6,r7,r6
	ctx.r6.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stw r6,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r6.u32);
	// lwz r6,420(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 420);
	// lwz r7,304(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 304);
	// mullw r7,r7,r9
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r28,424(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 424);
	// add r6,r7,r6
	ctx.r6.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stw r6,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r6.u32);
	// lwz r7,304(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 304);
	// mullw r6,r7,r9
	ctx.r6.s64 = int64_t(ctx.r7.s32) * int64_t(ctx.r9.s32);
	// rlwinm r7,r6,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,424(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 424);
	// extsh r9,r5
	ctx.r9.s64 = ctx.r5.s16;
	// add r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stw r5,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r5.u32);
	// sth r29,0(r28)
	REX_STORE_U16(r28.u32 + 0, r29.u16);
	// lwz r7,424(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 424);
	// lwz r6,256(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 256);
	// lwz r7,8(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// sth r6,0(r7)
	REX_STORE_U16(ctx.r7.u32 + 0, ctx.r6.u16);
	// lwz r6,424(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 424);
	// lwz r5,256(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 256);
	// lwz r6,8(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// sth r5,-2(r6)
	REX_STORE_U16(ctx.r6.u32 + -2, ctx.r5.u16);
	// lwz r5,424(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 424);
	// lwz r11,12(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// sth r10,0(r11)
	REX_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// lwz r11,320(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 320);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// stw r10,172(r8)
	REX_STORE_U32(ctx.r8.u32 + 172, ctx.r10.u32);
	// lhz r7,34(r31)
	ctx.r7.u64 = REX_LOAD_U16(r31.u32 + 34);
	// cmpw cr6,r9,r7
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r7.s32, xer);
	// blt cr6,0x8302c814
	if (cr6.lt) goto loc_8302C814;
loc_8302C9DC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83054C58) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x83054c94
	if (cr6.eq) goto loc_83054C94;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8305e5f0
	sub_8305E5F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x83054d14
	if (cr0.lt) goto loc_83054D14;
loc_83054C94:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x83054ca8
	if (cr6.eq) goto loc_83054CA8;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83053ad8
	sub_83053AD8(ctx, base);
loc_83054CA8:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83054d14
	if (cr6.lt) goto loc_83054D14;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x83022df8
	sub_83022DF8(ctx, base);
	// stw r3,120(r31)
	REX_STORE_U32(r31.u32 + 120, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83054cf0
	if (cr0.eq) goto loc_83054CF0;
	// li r11,0
	r11.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x83034d98
	sub_83034D98(ctx, base);
	// addi r3,r31,56
	ctx.r3.s64 = r31.s64 + 56;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x83025450
	sub_83025450(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x83054cfc
	if (!cr0.eq) goto loc_83054CFC;
loc_83054CF0:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x83054d14
	goto loc_83054D14;
loc_83054CFC:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x830528a0
	sub_830528A0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x83054d14
	if (cr0.lt) goto loc_83054D14;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830541b0
	sub_830541B0(ctx, base);
loc_83054D14:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8305F528) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lbz r3,27921(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 27921);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8305FDE8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8305fe50
	if (cr0.eq) goto loc_8305FE50;
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r11,27908(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 27908);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8305fe30
	if (cr6.eq) goto loc_8305FE30;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8305fe38
	goto loc_8305FE38;
loc_8305FE30:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82a94428
	sub_82A94428(ctx, base);
loc_8305FE38:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r10,27912(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 27912);
	// addi r10,r10,-52
	ctx.r10.s64 = ctx.r10.s64 + -52;
	// stw r10,27912(r11)
	REX_STORE_U32(r11.u32 + 27912, ctx.r10.u32);
loc_8305FE50:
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

DEFINE_REX_FUNC(sub_83062A68) {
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
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x830900d8
	sub_830900D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83063D74) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-288
	ctx.r31.s64 = ctx.r12.s64 + -288;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,144
	ctx.r3.s64 = ctx.r31.s64 + 144;
	// bl 0x830900d8
	sub_830900D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83065AC0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// li r0,0
	r0.s64 = 0;
	// stw r0,4(r1)
	REX_STORE_U32(ctx.r1.u32 + 4, r0.u32);
	// bl 0x82a90f1c
	// addi r31,r1,-224
	r31.s64 = ctx.r1.s64 + -224;
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lbz r11,80(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 80);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x83065b50
	if (!cr0.eq) goto loc_83065B50;
	// cmpwi cr6,r29,2
	cr6.compare<int32_t>(r29.s32, 2, xer);
	// bne cr6,0x83065b24
	if (!cr6.eq) goto loc_83065B24;
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x83065b24
	if (!cr6.eq) goto loc_83065B24;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r10,20(r11)
	REX_STORE_U8(r11.u32 + 20, ctx.r10.u8);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x83084560
	sub_83084560(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
loc_83065B24:
	// addi r10,r29,-2
	ctx.r10.s64 = r29.s64 + -2;
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stw r29,8(r11)
	REX_STORE_U32(r11.u32 + 8, r29.u32);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// stb r10,8(r11)
	REX_STORE_U8(r11.u32 + 8, ctx.r10.u8);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stw r29,24(r11)
	REX_STORE_U32(r11.u32 + 24, r29.u32);
	// b 0x83065b70
	goto loc_83065B70;
loc_83065B50:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// li r5,67
	ctx.r5.s64 = 67;
	// addi r4,r11,8016
	ctx.r4.s64 = r11.s64 + 8016;
	// lis r11,-31960
	r11.s64 = -2094530560;
	// addi r3,r11,27968
	ctx.r3.s64 = r11.s64 + 27968;
	// bl 0x8223bb90
	sub_8223BB90(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
loc_83065B70:
	// b 0x83065b78
	goto loc_83065B78;
loc_83065B78:
	// addi r1,r31,224
	ctx.r1.s64 = r31.s64 + 224;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8306DB78) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-272
	ctx.r31.s64 = ctx.r12.s64 + -272;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,112
	ctx.r3.s64 = ctx.r31.s64 + 112;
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

DEFINE_REX_FUNC(sub_8306F488) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// addi r31,r1,-176
	r31.s64 = ctx.r1.s64 + -176;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// std r5,208(r31)
	REX_STORE_U64(r31.u32 + 208, ctx.r5.u64);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// std r6,216(r31)
	REX_STORE_U64(r31.u32 + 216, ctx.r6.u64);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// std r7,224(r31)
	REX_STORE_U64(r31.u32 + 224, ctx.r7.u64);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// std r8,232(r31)
	REX_STORE_U64(r31.u32 + 232, ctx.r8.u64);
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// bl 0x82253d90
	sub_82253D90(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// li r7,2048
	ctx.r7.s64 = 2048;
	// addi r6,r31,224
	ctx.r6.s64 = r31.s64 + 224;
	// addi r5,r31,208
	ctx.r5.s64 = r31.s64 + 208;
	// addi r4,r31,96
	ctx.r4.s64 = r31.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306cd88
	sub_8306CD88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8306f514
	if (cr6.eq) goto loc_8306F514;
	// bl 0x82255170
	sub_82255170(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8306f514
	if (cr0.eq) goto loc_8306F514;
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
loc_8306F514:
	// addi r6,r31,80
	ctx.r6.s64 = r31.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r31,88
	ctx.r4.s64 = r31.s64 + 88;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x82a904e0
	sub_82A904E0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r4,r31,224
	ctx.r4.s64 = r31.s64 + 224;
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// clrldi r30,r11,32
	r30.u64 = r11.u64 & 0xFFFFFFFF;
	// bl 0x8306c110
	sub_8306C110(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8306f550
	if (cr0.eq) goto loc_8306F550;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_8306F550:
	// lwz r10,88(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 88);
	// addi r11,r31,96
	r11.s64 = r31.s64 + 96;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x8306f578
	if (cr6.eq) goto loc_8306F578;
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x8306f578
	if (!cr6.eq) goto loc_8306F578;
	// lwz r10,260(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 260);
	// stw r30,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r30.u32);
	// b 0x8306f584
	goto loc_8306F584;
loc_8306F578:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_8306F584:
	// lwz r11,208(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 208);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r10,212(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 212);
	// lwz r9,216(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 216);
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// stw r10,4(r28)
	REX_STORE_U32(r28.u32 + 4, ctx.r10.u32);
	// stw r9,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r9.u32);
	// addi r1,r31,176
	ctx.r1.s64 = r31.s64 + 176;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8307B6C4) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-272
	ctx.r31.s64 = ctx.r12.s64 + -272;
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
	// bl 0x830900d8
	sub_830900D8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8307DD64) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-176
	ctx.r31.s64 = ctx.r12.s64 + -176;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,196(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 196);
	// addi r3,r11,132
	ctx.r3.s64 = ctx.r11.s64 + 132;
	// bl 0x83090738
	sub_83090738(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83080880) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x82a90ee0
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b40
	// addi r31,r1,-592
	r31.s64 = ctx.r1.s64 + -592;
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// fmr f27,f1
	ctx.fpscr.disableFlushMode();
	f27.f64 = ctx.f1.f64;
	// mr r14,r4
	r14.u64 = ctx.r4.u64;
	// fmr f26,f2
	f26.f64 = ctx.f2.f64;
	// mr r19,r5
	r19.u64 = ctx.r5.u64;
	// fmr f31,f3
	f31.f64 = ctx.f3.f64;
	// lwz r10,48(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 48);
	// stw r14,620(r31)
	REX_STORE_U32(r31.u32 + 620, r14.u32);
	// stw r19,628(r31)
	REX_STORE_U32(r31.u32 + 628, r19.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x83080f88
	if (cr0.eq) goto loc_83080F88;
	// lwz r11,44(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 44);
	// cmpw cr6,r19,r11
	cr6.compare<int32_t>(r19.s32, r11.s32, xer);
	// bge cr6,0x83080f88
	if (!cr6.lt) goto loc_83080F88;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83080f88
	if (cr6.eq) goto loc_83080F88;
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83080f88
	if (cr6.eq) goto loc_83080F88;
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83080f88
	if (cr6.eq) goto loc_83080F88;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x83080f88
	if (cr0.eq) goto loc_83080F88;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83080f88
	if (cr6.eq) goto loc_83080F88;
	// mulli r11,r19,96
	r11.s64 = static_cast<int64_t>(r19.u64 * static_cast<uint64_t>(96));
	// add r22,r11,r10
	r22.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r18,r11,144
	r18.s64 = r11.s64 + 144;
	// lbz r11,72(r22)
	r11.u64 = REX_LOAD_U8(r22.u32 + 72);
	// stw r22,132(r31)
	REX_STORE_U32(r31.u32 + 132, r22.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x83080f78
	if (!cr0.eq) goto loc_83080F78;
	// lwz r11,16(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x83080940
	if (!cr6.eq) goto loc_83080940;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// bl 0x8307fe60
	sub_8307FE60(ctx, base);
loc_83080940:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// cmpwi cr6,r19,0
	cr6.compare<int32_t>(r19.s32, 0, xer);
	// lfs f30,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f30.f64 = double(temp.f32);
	// fmr f29,f30
	f29.f64 = f30.f64;
	// ble cr6,0x83080970
	if (!cr6.gt) goto loc_83080970;
	// extsw r11,r19
	r11.s64 = r19.s32;
	// std r11,136(r31)
	REX_STORE_U64(r31.u32 + 136, r11.u64);
	// lfd f0,136(r31)
	f0.u64 = REX_LOAD_U64(r31.u32 + 136);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// fadds f29,f0,f30
	f29.f64 = double(float(f0.f64 + f30.f64));
loc_83080970:
	// lis r10,-31989
	ctx.r10.s64 = -2096431104;
	// lis r11,-31994
	r11.s64 = -2096758784;
	// addi r7,r10,18928
	ctx.r7.s64 = ctx.r10.s64 + 18928;
	// addi r6,r11,-4728
	ctx.r6.s64 = r11.s64 + -4728;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x82a9ad98
	sub_82A9AD98(ctx, base);
	// lis r10,-31989
	ctx.r10.s64 = -2096431104;
	// lis r11,-31994
	r11.s64 = -2096758784;
	// addi r7,r10,18928
	ctx.r7.s64 = ctx.r10.s64 + 18928;
	// addi r6,r11,-4728
	ctx.r6.s64 = r11.s64 + -4728;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x82a9ad98
	sub_82A9AD98(ctx, base);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// li r21,0
	r21.s64 = 0;
	// rlwinm. r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x83080f40
	if (!cr0.gt) goto loc_83080F40;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
loc_830809C8:
	// srawi r10,r21,1
	xer.ca = (r21.s32 < 0) & ((r21.u32 & 0x1) != 0);
	ctx.r10.s64 = r21.s32 >> 1;
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// addze r16,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r16.s64 = temp.s64;
	// srawi r10,r21,1
	xer.ca = (r21.s32 < 0) & ((r21.u32 & 0x1) != 0);
	ctx.r10.s64 = r21.s32 >> 1;
	// addze r10,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	ctx.r10.s64 = temp.s64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subf. r10,r10,r21
	ctx.r10.u64 = r21.u64 - ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mulli r10,r16,12
	ctx.r10.s64 = static_cast<int64_t>(r16.u64 * static_cast<uint64_t>(12));
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r9,120(r31)
	REX_STORE_U32(r31.u32 + 120, ctx.r9.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r9,124(r31)
	REX_STORE_U32(r31.u32 + 124, ctx.r9.u32);
	// stw r11,128(r31)
	REX_STORE_U32(r31.u32 + 128, r11.u32);
	// beq 0x83080a14
	if (cr0.eq) goto loc_83080A14;
	// lfs f0,120(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 120);
	f0.f64 = double(temp.f32);
	// fsubs f12,f30,f0
	ctx.f12.f64 = double(float(f30.f64 - f0.f64));
	// b 0x83080a18
	goto loc_83080A18;
loc_83080A14:
	// lfs f12,120(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 120);
	ctx.f12.f64 = double(temp.f32);
loc_83080A18:
	// lfs f11,124(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f0,f30,f12
	f0.f64 = double(float(f30.f64 - ctx.f12.f64));
	// fsubs f13,f30,f11
	ctx.f13.f64 = double(float(f30.f64 - ctx.f11.f64));
	// lwz r9,36(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 36);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// li r20,0
	r20.s64 = 0;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// fmuls f10,f0,f29
	ctx.f10.f64 = double(float(f0.f64 * f29.f64));
	// lfs f0,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmuls f9,f13,f29
	ctx.f9.f64 = double(float(ctx.f13.f64 * f29.f64));
	// lfs f13,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f12
	ctx.f12.f64 = double(float(f0.f64 * ctx.f12.f64));
	// stfs f31,192(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 192, temp.u32);
	// fmuls f11,f13,f11
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f31,204(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 204, temp.u32);
	// stfs f31,216(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 216, temp.u32);
	// stfs f31,228(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 228, temp.u32);
	// fmuls f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f0,196(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 196, temp.u32);
	// fmuls f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// stfs f0,232(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 232, temp.u32);
	// fmuls f12,f12,f29
	ctx.f12.f64 = double(float(ctx.f12.f64 * f29.f64));
	// stfs f13,200(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 200, temp.u32);
	// fmuls f11,f11,f29
	ctx.f11.f64 = double(float(ctx.f11.f64 * f29.f64));
	// stfs f13,212(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 212, temp.u32);
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f12,208(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 208, temp.u32);
	// fneg f11,f11
	ctx.f11.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f12,220(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 220, temp.u32);
	// stfs f11,224(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 224, temp.u32);
	// stfs f11,236(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 236, temp.u32);
	// ble 0x83080f2c
	if (!cr0.gt) goto loc_83080F2C;
	// rlwinm r17,r19,2,0,29
	r17.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 2) & 0xFFFFFFFC;
	// li r15,0
	r15.s64 = 0;
loc_83080AA4:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stfs f30,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// stfs f31,84(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// stfs f31,88(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// stfs f31,92(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 92, temp.u32);
	// stfs f30,96(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 96, temp.u32);
	// stfs f31,100(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
	// stfs f31,104(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 104, temp.u32);
	// stfs f31,108(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 108, temp.u32);
	// stfs f30,112(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// lwz r10,48(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// xori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 ^ 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x83080b24
	if (!cr0.eq) goto loc_83080B24;
	// addi r10,r21,1
	ctx.r10.s64 = r21.s64 + 1;
	// lwz r9,16(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 16);
	// mullw r11,r11,r21
	r11.s64 = int64_t(r11.s32) * int64_t(r21.s32);
	// fmr f2,f26
	ctx.f2.f64 = f26.f64;
	// fmr f1,f27
	ctx.f1.f64 = f27.f64;
	// lfsx f0,r15,r9
	temp.u32 = REX_LOAD_U32(r15.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// addi r8,r31,80
	ctx.r8.s64 = r31.s64 + 80;
	// add r6,r11,r20
	ctx.r6.u64 = r11.u64 + r20.u64;
	// std r10,136(r31)
	REX_STORE_U64(r31.u32 + 136, ctx.r10.u64);
	// lfd f13,136(r31)
	ctx.f13.u64 = REX_LOAD_U64(r31.u32 + 136);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f3,f0,f13
	ctx.f3.f64 = double(float(f0.f64 * ctx.f13.f64));
	// bl 0x83078b40
	sub_83078B40(ctx, base);
	// b 0x83080b3c
	goto loc_83080B3C;
loc_83080B24:
	// mullw r11,r11,r21
	r11.s64 = int64_t(r11.s32) * int64_t(r21.s32);
	// fmr f2,f26
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f26.f64;
	// add r6,r11,r20
	ctx.r6.u64 = r11.u64 + r20.u64;
	// fmr f1,f27
	ctx.f1.f64 = f27.f64;
	// addi r7,r31,80
	ctx.r7.s64 = r31.s64 + 80;
	// bl 0x83078c60
	sub_83078C60(ctx, base);
loc_83080B3C:
	// addi r5,r31,80
	ctx.r5.s64 = r31.s64 + 80;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// addi r3,r31,376
	ctx.r3.s64 = r31.s64 + 376;
	// bl 0x83070478
	sub_83070478(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r5,r31,80
	ctx.r5.s64 = r31.s64 + 80;
	// addi r4,r31,204
	ctx.r4.s64 = r31.s64 + 204;
	// addi r3,r31,312
	ctx.r3.s64 = r31.s64 + 312;
	// lwz r29,0(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r28,4(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r27,8(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r29,144(r31)
	REX_STORE_U32(r31.u32 + 144, r29.u32);
	// stw r28,148(r31)
	REX_STORE_U32(r31.u32 + 148, r28.u32);
	// stw r27,152(r31)
	REX_STORE_U32(r31.u32 + 152, r27.u32);
	// bl 0x83070478
	sub_83070478(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r5,r31,80
	ctx.r5.s64 = r31.s64 + 80;
	// addi r4,r31,216
	ctx.r4.s64 = r31.s64 + 216;
	// addi r3,r31,344
	ctx.r3.s64 = r31.s64 + 344;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r10,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r10.u32);
	// stw r9,160(r31)
	REX_STORE_U32(r31.u32 + 160, ctx.r9.u32);
	// stw r11,164(r31)
	REX_STORE_U32(r31.u32 + 164, r11.u32);
	// bl 0x83070478
	sub_83070478(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r5,r31,80
	ctx.r5.s64 = r31.s64 + 80;
	// addi r4,r31,228
	ctx.r4.s64 = r31.s64 + 228;
	// addi r3,r31,248
	ctx.r3.s64 = r31.s64 + 248;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r10,168(r31)
	REX_STORE_U32(r31.u32 + 168, ctx.r10.u32);
	// stw r9,172(r31)
	REX_STORE_U32(r31.u32 + 172, ctx.r9.u32);
	// stw r11,176(r31)
	REX_STORE_U32(r31.u32 + 176, r11.u32);
	// bl 0x83070478
	sub_83070478(ctx, base);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mullw r11,r11,r21
	r11.s64 = int64_t(r11.s32) * int64_t(r21.s32);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 20);
	// add r11,r11,r20
	r11.u64 = r11.u64 + r20.u64;
	// rlwinm r8,r11,6,0,25
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,184(r31)
	REX_STORE_U32(r31.u32 + 184, ctx.r10.u32);
	// stw r9,188(r31)
	REX_STORE_U32(r31.u32 + 188, ctx.r9.u32);
	// stw r11,180(r31)
	REX_STORE_U32(r31.u32 + 180, r11.u32);
	// lwzx r11,r17,r7
	r11.u64 = REX_LOAD_U32(r17.u32 + ctx.r7.u32);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
	// stw r28,4(r11)
	REX_STORE_U32(r11.u32 + 4, r28.u32);
	// stw r27,8(r11)
	REX_STORE_U32(r11.u32 + 8, r27.u32);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// lwz r10,156(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 156);
	// lwz r9,160(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 160);
	// lwz r8,164(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 164);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// lwz r10,168(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 168);
	// lwz r9,172(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 172);
	// lwz r8,176(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 176);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// lwz r10,180(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r9,184(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 184);
	// lwz r8,188(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 188);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// stw r9,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r9.u32);
	// stw r8,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r8.u32);
	// lwz r11,4(r18)
	r11.u64 = REX_LOAD_U32(r18.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83080c84
	if (cr0.eq) goto loc_83080C84;
	// lwz r10,8(r18)
	ctx.r10.u64 = REX_LOAD_U32(r18.u32 + 8);
	// li r9,100
	ctx.r9.s64 = 100;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r9
	ctx.r10.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
	// cmplw cr6,r16,r10
	cr6.compare<uint32_t>(r16.u32, ctx.r10.u32, xer);
	// blt cr6,0x83080c88
	if (cr6.lt) goto loc_83080C88;
loc_83080C84:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83080C88:
	// mulli r10,r16,100
	ctx.r10.s64 = static_cast<int64_t>(r16.u64 * static_cast<uint64_t>(100));
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r11,84(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83080f18
	if (cr0.eq) goto loc_83080F18;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stfs f30,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// stfs f31,84(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// addi r5,r31,80
	ctx.r5.s64 = r31.s64 + 80;
	// stfs f31,88(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// stfs f31,92(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 92, temp.u32);
	// stfs f30,96(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 96, temp.u32);
	// stfs f31,100(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 100, temp.u32);
	// stfs f31,104(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 104, temp.u32);
	// stfs f31,108(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 108, temp.u32);
	// stfs f30,112(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83080cf4
	if (cr0.eq) goto loc_83080CF4;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mullw r11,r11,r21
	r11.s64 = int64_t(r11.s32) * int64_t(r21.s32);
	// add r4,r11,r20
	ctx.r4.u64 = r11.u64 + r20.u64;
	// bl 0x83078e30
	sub_83078E30(ctx, base);
	// b 0x83080d1c
	goto loc_83080D1C;
loc_83080CF4:
	// addi r11,r21,1
	r11.s64 = r21.s64 + 1;
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 16);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// lfsx f0,r15,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r15.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// std r11,240(r31)
	REX_STORE_U64(r31.u32 + 240, r11.u64);
	// lfd f13,240(r31)
	ctx.f13.u64 = REX_LOAD_U64(r31.u32 + 240);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f13.f64));
	// bl 0x83078d58
	sub_83078D58(ctx, base);
loc_83080D1C:
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// lwz r11,4(r18)
	r11.u64 = REX_LOAD_U32(r18.u32 + 4);
	// mullw r10,r10,r21
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r21.s32);
	// lwz r9,68(r22)
	ctx.r9.u64 = REX_LOAD_U32(r22.u32 + 68);
	// add r10,r10,r20
	ctx.r10.u64 = ctx.r10.u64 + r20.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// mulli r10,r10,36
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(36));
	// add r29,r10,r9
	r29.u64 = ctx.r10.u64 + ctx.r9.u64;
	// beq 0x83080d58
	if (cr0.eq) goto loc_83080D58;
	// lwz r10,8(r18)
	ctx.r10.u64 = REX_LOAD_U32(r18.u32 + 8);
	// li r9,100
	ctx.r9.s64 = 100;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r9
	ctx.r10.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
	// cmplw cr6,r16,r10
	cr6.compare<uint32_t>(r16.u32, ctx.r10.u32, xer);
	// blt cr6,0x83080d5c
	if (cr6.lt) goto loc_83080D5C;
loc_83080D58:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83080D5C:
	// mulli r10,r16,100
	ctx.r10.s64 = static_cast<int64_t>(r16.u64 * static_cast<uint64_t>(100));
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r4,88(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 88);
	// bl 0x83079f38
	sub_83079F38(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x83080f18
	if (cr6.eq) goto loc_83080F18;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83080f18
	if (cr6.eq) goto loc_83080F18;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mullw r11,r11,r21
	r11.s64 = int64_t(r11.s32) * int64_t(r21.s32);
	// add r10,r11,r20
	ctx.r10.u64 = r11.u64 + r20.u64;
	// lwz r11,84(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 84);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83080dac
	if (cr0.eq) goto loc_83080DAC;
	// lwz r9,88(r22)
	ctx.r9.u64 = REX_LOAD_U32(r22.u32 + 88);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// srawi r9,r9,5
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1F) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 5;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x83080db0
	if (cr6.lt) goto loc_83080DB0;
loc_83080DAC:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83080DB0:
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// add r24,r10,r11
	r24.u64 = ctx.r10.u64 + r11.u64;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// lwz r28,4(r24)
	r28.u64 = REX_LOAD_U32(r24.u32 + 4);
	// lwz r27,12(r24)
	r27.u64 = REX_LOAD_U32(r24.u32 + 12);
	// lwz r26,16(r24)
	r26.u64 = REX_LOAD_U32(r24.u32 + 16);
	// lwz r25,20(r24)
	r25.u64 = REX_LOAD_U32(r24.u32 + 20);
	// ble cr6,0x83080de0
	if (!cr6.gt) goto loc_83080DE0;
	// fmr f28,f0
	f28.f64 = f0.f64;
	// b 0x83080de4
	goto loc_83080DE4;
loc_83080DE0:
	// fmr f28,f13
	ctx.fpscr.disableFlushMode();
	f28.f64 = ctx.f13.f64;
loc_83080DE4:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// li r23,0
	r23.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x83080f18
	if (!cr6.gt) goto loc_83080F18;
	// addi r19,r3,28
	r19.s64 = ctx.r3.s64 + 28;
	// li r22,0
	r22.s64 = 0;
loc_83080DFC:
	// lwz r11,4(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 4);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83080e20
	if (cr0.eq) goto loc_83080E20;
	// lwz r10,8(r19)
	ctx.r10.u64 = REX_LOAD_U32(r19.u32 + 8);
	// li r9,56
	ctx.r9.s64 = 56;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r9
	ctx.r10.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
	// cmplw cr6,r23,r10
	cr6.compare<uint32_t>(r23.u32, ctx.r10.u32, xer);
	// blt cr6,0x83080e24
	if (cr6.lt) goto loc_83080E24;
loc_83080E20:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83080E24:
	// add r29,r11,r22
	r29.u64 = r11.u64 + r22.u64;
	// fmr f1,f28
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f28.f64;
	// addi r3,r31,328
	ctx.r3.s64 = r31.s64 + 328;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r14,r31,80
	r14.s64 = r31.s64 + 80;
	// bl 0x8305edd8
	sub_8305EDD8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,296
	ctx.r3.s64 = r31.s64 + 296;
	// mr r5,r14
	ctx.r5.u64 = r14.u64;
	// bl 0x83070478
	sub_83070478(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r5,r31,80
	ctx.r5.s64 = r31.s64 + 80;
	// addi r4,r29,12
	ctx.r4.s64 = r29.s64 + 12;
	// addi r3,r31,360
	ctx.r3.s64 = r31.s64 + 360;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r28)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r28.u32 + 0, temp.u32);
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r28)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r28.u32 + 4, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r28)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r28.u32 + 8, temp.u32);
	// bl 0x83070478
	sub_83070478(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r5,r31,80
	ctx.r5.s64 = r31.s64 + 80;
	// addi r4,r29,24
	ctx.r4.s64 = r29.s64 + 24;
	// addi r3,r31,264
	ctx.r3.s64 = r31.s64 + 264;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r27)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r27.u32 + 0, temp.u32);
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r27)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r27.u32 + 4, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r27)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r27.u32 + 8, temp.u32);
	// bl 0x83070478
	sub_83070478(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r5,r31,80
	ctx.r5.s64 = r31.s64 + 80;
	// addi r4,r29,36
	ctx.r4.s64 = r29.s64 + 36;
	// addi r3,r31,280
	ctx.r3.s64 = r31.s64 + 280;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r26)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r26.u32 + 0, temp.u32);
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r26)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r26.u32 + 4, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r26)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r26.u32 + 8, temp.u32);
	// bl 0x83070478
	sub_83070478(ctx, base);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// stfs f0,0(r25)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r25.u32 + 0, temp.u32);
	// addi r28,r28,12
	r28.s64 = r28.s64 + 12;
	// lfs f0,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// addi r27,r27,12
	r27.s64 = r27.s64 + 12;
	// stfs f0,4(r25)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r25.u32 + 4, temp.u32);
	// addi r26,r26,12
	r26.s64 = r26.s64 + 12;
	// lfs f0,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	f0.f64 = double(temp.f32);
	// addi r22,r22,56
	r22.s64 = r22.s64 + 56;
	// stfs f0,8(r25)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r25.u32 + 8, temp.u32);
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// addi r25,r25,12
	r25.s64 = r25.s64 + 12;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(r23.s32, r11.s32, xer);
	// blt cr6,0x83080dfc
	if (cr6.lt) goto loc_83080DFC;
	// lwz r22,132(r31)
	r22.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r14,620(r31)
	r14.u64 = REX_LOAD_U32(r31.u32 + 620);
	// lwz r19,628(r31)
	r19.u64 = REX_LOAD_U32(r31.u32 + 628);
loc_83080F18:
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// addi r15,r15,4
	r15.s64 = r15.s64 + 4;
	// cmpw cr6,r20,r11
	cr6.compare<int32_t>(r20.s32, r11.s32, xer);
	// blt cr6,0x83080aa4
	if (cr6.lt) goto loc_83080AA4;
loc_83080F2C:
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpw cr6,r21,r11
	cr6.compare<int32_t>(r21.s32, r11.s32, xer);
	// blt cr6,0x830809c8
	if (cr6.lt) goto loc_830809C8;
loc_83080F40:
	// li r11,1
	r11.s64 = 1;
	// stb r11,72(r22)
	REX_STORE_U8(r22.u32 + 72, r11.u8);
	// lis r11,-31989
	r11.s64 = -2096431104;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r6,r11,18928
	ctx.r6.s64 = r11.s64 + 18928;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x82a9a9a8
	sub_82A9A9A8(ctx, base);
	// lis r11,-31989
	r11.s64 = -2096431104;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r6,r11,18928
	ctx.r6.s64 = r11.s64 + 18928;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x82a9a9a8
	sub_82A9A9A8(ctx, base);
loc_83080F78:
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x8307fdb8
	sub_8307FDB8(ctx, base);
	// stw r19,4(r14)
	REX_STORE_U32(r14.u32 + 4, r19.u32);
loc_83080F88:
	// addi r1,r31,592
	ctx.r1.s64 = r31.s64 + 592;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b8c
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_830F0B18) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830f0b4c
	if (cr6.eq) goto loc_830F0B4C;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r3,28
	ctx.r3.s64 = ctx.r3.s64 + 28;
	// b 0x830f0b50
	goto loc_830F0B50;
loc_830F0B4C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_830F0B50:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830F3ED8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x830f3efc
	if (!cr6.eq) goto loc_830F3EFC;
	// bl 0x831677c0
	sub_831677C0(ctx, base);
	// b 0x830f4038
	goto loc_830F4038;
loc_830F3EFC:
	// cmplwi cr6,r5,8
	cr6.compare<uint32_t>(ctx.r5.u32, 8, xer);
	// bge cr6,0x830f3f0c
	if (!cr6.lt) goto loc_830F3F0C;
	// li r31,8
	r31.s64 = 8;
	// b 0x830f3f54
	goto loc_830F3F54;
loc_830F3F0C:
	// addi r11,r5,-1
	r11.s64 = ctx.r5.s64 + -1;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(f0.f64));
	// bl 0x82a95d60
	sub_82A95D60(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f0,27804(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 27804);
	f0.f64 = double(temp.f32);
	// lfs f13,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f0,f12,f0,f13
	f0.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, ctx.f13.f64)));
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, f0.u64);
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// slw r31,r9,r11
	r31.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
loc_830F3F54:
	// li r10,323
	ctx.r10.s64 = 323;
	// li r27,0
	r27.s64 = 0;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// rlwinm r11,r31,5,0,26
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 5) & 0xFFFFFFE0;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r4,r11,8
	ctx.r4.s64 = r11.s64 + 8;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x826d0070
	sub_826D0070(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// stw r27,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r26,-2
	r26.s64 = -2;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// beq cr6,0x830f3fb4
	if (cr6.eq) goto loc_830F3FB4;
	// mr r11,r27
	r11.u64 = r27.u64;
	// mtctr r31
	ctr.u64 = r31.u64;
loc_830F3FA0:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// stw r26,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r26.u32);
	// bdnz 0x830f3fa0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830F3FA0;
loc_830F3FB4:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830f4024
	if (cr6.eq) goto loc_830F4024;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r29,r27
	r29.u64 = r27.u64;
	// addi r28,r11,1
	r28.s64 = r11.s64 + 1;
loc_830F3FCC:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// add r11,r29,r11
	r11.u64 = r29.u64 + r11.u64;
	// addi r31,r11,8
	r31.s64 = r11.s64 + 8;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r11,-2
	cr6.compare<int32_t>(r11.s32, -2, xer);
	// beq cr6,0x830f4010
	if (cr6.eq) goto loc_830F4010;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r30,r31,8
	r30.s64 = r31.s64 + 8;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r6,16(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x830f4c50
	sub_830F4C50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83167260
	sub_83167260(ctx, base);
	// stw r26,0(r31)
	REX_STORE_U32(r31.u32 + 0, r26.u32);
loc_830F4010:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,32
	r29.s64 = r29.s64 + 32;
	// bne 0x830f3fcc
	if (!cr0.eq) goto loc_830F3FCC;
	// lwz r3,0(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 0);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830F4024:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// stw r11,0(r24)
	REX_STORE_U32(r24.u32 + 0, r11.u32);
	// bl 0x830f1da0
	sub_830F1DA0(ctx, base);
loc_830F4038:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8310DB58) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// b 0x8310b9d8
	sub_8310B9D8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8310EFB8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8310efcc
	if (cr6.eq) goto loc_8310EFCC;
	// lwz r10,80(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
loc_8310EFCC:
	// lwz r10,88(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 88);
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
	// stw r3,88(r11)
	REX_STORE_U32(r11.u32 + 88, ctx.r3.u32);
	// stw r3,80(r11)
	REX_STORE_U32(r11.u32 + 80, ctx.r3.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83110F60) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lwz r31,0(r4)
	r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// bne 0x83110f9c
	if (!cr0.eq) goto loc_83110F9C;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_83110F9C:
	// stw r31,0(r30)
	REX_STORE_U32(r30.u32 + 0, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83117420) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,108(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83117564
	if (cr6.eq) goto loc_83117564;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83117468
	if (cr6.eq) goto loc_83117468;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,0,4,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
loc_83117468:
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// li r31,0
	r31.s64 = 0;
	// lwz r24,0(r29)
	r24.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x831174a0
	if (cr6.eq) goto loc_831174A0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8315b1c0
	sub_8315B1C0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x831174a0
	if (cr0.eq) goto loc_831174A0;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_831174A0:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x831174b0
	if (cr6.eq) goto loc_831174B0;
	// addi r30,r24,16
	r30.s64 = r24.s64 + 16;
	// b 0x831174c0
	goto loc_831174C0;
loc_831174B0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// addi r30,r31,108
	r30.s64 = r31.s64 + 108;
	// bne cr6,0x831174c0
	if (!cr6.eq) goto loc_831174C0;
	// li r30,0
	r30.s64 = 0;
loc_831174C0:
	// lwz r3,108(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 108);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r29,8
	ctx.r4.s64 = r29.s64 + 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83163620
	sub_83163620(ctx, base);
	// lwz r10,12(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 12);
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// lwz r8,28(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 28);
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm r10,r8,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// srawi r11,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r11.s64 = r11.s32 >> 4;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r8,r11,-32
	ctx.r8.s64 = r11.s64 + -32;
	// bl 0x830f5198
	sub_830F5198(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8311754c
	if (cr6.eq) goto loc_8311754C;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8311754C:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x8311755c
	if (cr6.eq) goto loc_8311755C;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8311755C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x83117568
	goto loc_83117568;
loc_83117564:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83117568:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8312B020) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	r11.s64 = 0;
	// li r9,1
	ctx.r9.s64 = 1;
	// lis r8,4
	ctx.r8.s64 = 262144;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// addi r10,r10,-6072
	ctx.r10.s64 = ctx.r10.s64 + -6072;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// stw r8,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r8.u32);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r4,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r4.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, r11.u32);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, r11.u32);
	// stb r11,48(r3)
	REX_STORE_U8(ctx.r3.u32 + 48, r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83131CE0) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,5381
	ctx.r5.s64 = 5381;
	// rlwinm r10,r11,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// clrlwi r4,r11,1
	ctx.r4.u64 = r11.u32 & 0x7FFFFFFF;
	// bl 0x826d5338
	sub_826D5338(ctx, base);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// rlwinm r9,r11,25,7,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x1FFFFFF;
	// xor r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
	// xor r3,r11,r3
	ctx.r3.u64 = r11.u64 ^ ctx.r3.u64;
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

DEFINE_REX_FUNC(sub_83136EF0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	r27.s64 = 0;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r4,52
	ctx.r4.s64 = ctx.r4.s64 + 52;
	// stw r27,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r27.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r27,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r27.u32);
	// stw r27,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r27.u32);
	// bl 0x83136080
	sub_83136080(ctx, base);
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// stw r27,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r27.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// ld r11,88(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// mr r28,r27
	r28.u64 = r27.u64;
	// std r11,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, r11.u64);
	// mr r31,r27
	r31.u64 = r27.u64;
	// mr r29,r27
	r29.u64 = r27.u64;
	// bl 0x830f1ab8
	sub_830F1AB8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83136fa8
	if (!cr0.eq) goto loc_83136FA8;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// stw r27,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r27.u32);
	// ld r11,88(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// lwz r30,96(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// std r11,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, r11.u64);
loc_83136F60:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lhz r11,12(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 12);
	// bne 0x83137000
	if (!cr0.eq) goto loc_83137000;
	// li r29,1
	r29.s64 = 1;
	// mr r28,r11
	r28.u64 = r11.u64;
loc_83136F84:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r31,r11
	r31.u64 = r11.u64;
	// bl 0x83131d68
	sub_83131D68(ctx, base);
	// lwz r30,96(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
loc_83136F94:
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x830f1ab8
	sub_830F1AB8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83136f60
	if (cr0.eq) goto loc_83136F60;
loc_83136FA8:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83136fc4
	if (cr0.eq) goto loc_83136FC4;
	// sth r28,88(r1)
	REX_STORE_U16(ctx.r1.u32 + 88, r28.u16);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// sth r31,90(r1)
	REX_STORE_U16(ctx.r1.u32 + 90, r31.u16);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x831360d0
	sub_831360D0(ctx, base);
loc_83136FC4:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stb r27,0(r11)
	REX_STORE_U8(r11.u32 + 0, r27.u8);
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x83132570
	sub_83132570(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x83135850
	sub_83135850(ctx, base);
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f60
	return;
loc_83137000:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// clrlwi r9,r31,16
	ctx.r9.u64 = r31.u32 & 0xFFFF;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// beq cr6,0x83136f84
	if (cr6.eq) goto loc_83136F84;
	// sth r28,88(r1)
	REX_STORE_U16(ctx.r1.u32 + 88, r28.u16);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// sth r31,90(r1)
	REX_STORE_U16(ctx.r1.u32 + 90, r31.u16);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x831360d0
	sub_831360D0(ctx, base);
	// mr r29,r27
	r29.u64 = r27.u64;
	// b 0x83136f94
	goto loc_83136F94;
}

DEFINE_REX_FUNC(sub_83149A78) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee8
	// stfd f31,-144(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -144, f31.u64);
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,300(r3)
	REX_STORE_U32(ctx.r3.u32 + 300, r11.u32);
	// mr r16,r4
	r16.u64 = ctx.r4.u64;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r17,-1
	r17.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x83149b10
	if (!cr6.gt) goto loc_83149B10;
	// li r4,0
	ctx.r4.s64 = 0;
loc_83149AB4:
	// lwz r11,0(r16)
	r11.u64 = REX_LOAD_U32(r16.u32 + 0);
	// lwzx r9,r4,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + r11.u32);
	// lwz r11,44(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 44);
	// stw r5,52(r9)
	REX_STORE_U32(ctx.r9.u32 + 52, ctx.r5.u32);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83149afc
	if (cr0.eq) goto loc_83149AFC;
	// lwz r10,300(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 300);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 296);
	// mr r7,r17
	ctx.r7.u64 = r17.u64;
	// mulli r6,r10,12
	ctx.r6.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// add r11,r6,r11
	r11.u64 = ctx.r6.u64 + r11.u64;
	// addi r6,r10,1
	ctx.r6.s64 = ctx.r10.s64 + 1;
	// addi r10,r31,296
	ctx.r10.s64 = r31.s64 + 296;
	// stw r6,300(r31)
	REX_STORE_U32(r31.u32 + 300, ctx.r6.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r17,8(r11)
	REX_STORE_U32(r11.u32 + 8, r17.u32);
loc_83149AFC:
	// lwz r11,4(r16)
	r11.u64 = REX_LOAD_U32(r16.u32 + 4);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// blt cr6,0x83149ab4
	if (cr6.lt) goto loc_83149AB4;
loc_83149B10:
	// li r18,0
	r18.s64 = 0;
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r26,0
	r26.s64 = 0;
	// stw r18,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r18.u32);
	// li r25,0
	r25.s64 = 0;
	// mr r19,r17
	r19.u64 = r17.u64;
	// li r21,0
	r21.s64 = 0;
	// li r20,0
	r20.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// li r29,0
	r29.s64 = 0;
loc_83149B38:
	// lwz r11,288(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 288);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// bge cr6,0x83149bb4
	if (!cr6.lt) goto loc_83149BB4;
	// lwz r10,300(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 300);
	// cmplw cr6,r25,r10
	cr6.compare<uint32_t>(r25.u32, ctx.r10.u32, xer);
	// bge cr6,0x83149bb4
	if (!cr6.lt) goto loc_83149BB4;
	// lwz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 296);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwz r11,284(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 284);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r27,r10,r29
	r27.u64 = ctx.r10.u64 + r29.u64;
	// add r28,r11,r30
	r28.u64 = r11.u64 + r30.u64;
	// lwzx r4,r10,r29
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r29.u32);
	// lwzx r11,r11,r30
	r11.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// lwz r9,52(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 52);
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 52);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x83149b98
	if (!cr6.eq) goto loc_83149B98;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x83146d78
	sub_83146D78(ctx, base);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// stw r3,8(r27)
	REX_STORE_U32(r27.u32 + 8, ctx.r3.u32);
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// b 0x83149bdc
	goto loc_83149BDC;
loc_83149B98:
	// li r6,1
	ctx.r6.s64 = 1;
	// bge cr6,0x83149bac
	if (!cr6.lt) goto loc_83149BAC;
	// bl 0x83146d78
	sub_83146D78(ctx, base);
	// stw r3,8(r27)
	REX_STORE_U32(r27.u32 + 8, ctx.r3.u32);
	// b 0x83149be0
	goto loc_83149BE0;
loc_83149BAC:
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// b 0x83149c0c
	goto loc_83149C0C;
loc_83149BB4:
	// lwz r10,300(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 300);
	// cmplw cr6,r25,r10
	cr6.compare<uint32_t>(r25.u32, ctx.r10.u32, xer);
	// bge cr6,0x83149bec
	if (!cr6.lt) goto loc_83149BEC;
	// lwz r11,296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 296);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// add r28,r11,r29
	r28.u64 = r11.u64 + r29.u64;
	// lwzx r4,r11,r29
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// bl 0x83146d78
	sub_83146D78(ctx, base);
loc_83149BDC:
	// stw r3,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r3.u32);
loc_83149BE0:
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// b 0x83149b38
	goto loc_83149B38;
loc_83149BEC:
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// bge cr6,0x83149c20
	if (!cr6.lt) goto loc_83149C20;
	// lwz r11,284(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 284);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// add r28,r11,r30
	r28.u64 = r11.u64 + r30.u64;
	// lwzx r4,r11,r30
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
loc_83149C0C:
	// bl 0x83146d78
	sub_83146D78(ctx, base);
	// stw r3,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r3.u32);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// b 0x83149b38
	goto loc_83149B38;
loc_83149C20:
	// li r23,0
	r23.s64 = 0;
	// li r22,0
	r22.s64 = 0;
loc_83149C28:
	// lwz r11,288(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 288);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// bge cr6,0x83149f40
	if (!cr6.lt) goto loc_83149F40;
	// lwz r10,300(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 300);
	// cmplw cr6,r22,r10
	cr6.compare<uint32_t>(r22.u32, ctx.r10.u32, xer);
	// bge cr6,0x83149f40
	if (!cr6.lt) goto loc_83149F40;
	// lwz r10,284(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 284);
	// mulli r24,r23,12
	r24.s64 = static_cast<int64_t>(r23.u64 * static_cast<uint64_t>(12));
	// lwz r11,296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 296);
	// mulli r27,r22,12
	r27.s64 = static_cast<int64_t>(r22.u64 * static_cast<uint64_t>(12));
	// add r29,r24,r10
	r29.u64 = r24.u64 + ctx.r10.u64;
	// add r26,r11,r27
	r26.u64 = r11.u64 + r27.u64;
	// lwz r30,8(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r5,8(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 8);
	// cmplw cr6,r30,r5
	cr6.compare<uint32_t>(r30.u32, ctx.r5.u32, xer);
	// beq cr6,0x83149db0
	if (cr6.eq) goto loc_83149DB0;
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r9,52(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 52);
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// subfc r11,r11,r9
	xer.ca = ctx.r9.u32 >= r11.u32;
	r11.u64 = ctx.r9.u64 - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x83149db0
	if (cr6.eq) goto loc_83149DB0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// beq cr6,0x83149d00
	if (cr6.eq) goto loc_83149D00;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x83149c28
	if (!cr6.eq) goto loc_83149C28;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// oris r5,r11,16384
	ctx.r5.u64 = r11.u64 | 1073741824;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(r18.u32, 0, xer);
	// beq cr6,0x83149ce4
	if (cr6.eq) goto loc_83149CE4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83147ed0
	sub_83147ED0(ctx, base);
	// lwz r18,100(r1)
	r18.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
loc_83149CE4:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83147120
	sub_83147120(ctx, base);
	// mr r21,r29
	r21.u64 = r29.u64;
	// b 0x8314a000
	goto loc_8314A000;
loc_83149D00:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x83149d84
	if (cr6.eq) goto loc_83149D84;
	// lwz r11,4(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83149d84
	if (cr6.eq) goto loc_83149D84;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r9,36(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lbzx r11,r11,r9
	r11.u64 = REX_LOAD_U8(r11.u32 + ctx.r9.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83149d84
	if (cr0.eq) goto loc_83149D84;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(r18.u32, 0, xer);
	// beq cr6,0x83149d38
	if (cr6.eq) goto loc_83149D38;
	// addi r18,r18,1
	r18.s64 = r18.s64 + 1;
	// b 0x83149d4c
	goto loc_83149D4C;
loc_83149D38:
	// lwz r11,32(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// li r18,1
	r18.s64 = 1;
	// stw r22,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r22.u32);
	// stw r19,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r19.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_83149D4C:
	// stw r18,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r18.u32);
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x83149da8
	if (cr6.eq) goto loc_83149DA8;
	// lwz r11,4(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83149da8
	if (cr6.eq) goto loc_83149DA8;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83149da8
	if (cr6.eq) goto loc_83149DA8;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bne cr6,0x83149da8
	if (!cr6.eq) goto loc_83149DA8;
	// stw r5,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r5.u32);
	// b 0x83149da8
	goto loc_83149DA8;
loc_83149D84:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// oris r5,r11,16384
	ctx.r5.u64 = r11.u64 | 1073741824;
	// bl 0x83149a18
	sub_83149A18(ctx, base);
loc_83149DA8:
	// mr r20,r26
	r20.u64 = r26.u64;
	// b 0x83149f84
	goto loc_83149F84;
loc_83149DB0:
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, xer);
	// beq cr6,0x83149f08
	if (cr6.eq) goto loc_83149F08;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(r18.u32, 0, xer);
	// beq cr6,0x83149dfc
	if (cr6.eq) goto loc_83149DFC;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83147ed0
	sub_83147ED0(ctx, base);
	// lwz r18,100(r1)
	r18.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
loc_83149DFC:
	// addi r7,r22,1
	ctx.r7.s64 = r22.s64 + 1;
	// addi r28,r23,1
	r28.s64 = r23.s64 + 1;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83143bc8
	sub_83143BC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83149eb0
	if (cr0.eq) goto loc_83149EB0;
	// oris r25,r30,16384
	r25.u64 = r30.u64 | 1073741824;
loc_83149E24:
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne cr6,0x83149e58
	if (!cr6.eq) goto loc_83149E58;
	// lwz r11,296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 296);
	// addi r27,r27,12
	r27.s64 = r27.s64 + 12;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r20,r26
	r20.u64 = r26.u64;
	// mr r22,r7
	r22.u64 = ctx.r7.u64;
	// add r26,r27,r11
	r26.u64 = r27.u64 + r11.u64;
	// bl 0x83149a18
	sub_83149A18(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// b 0x83149e7c
	goto loc_83149E7C;
loc_83149E58:
	// lwz r11,284(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 284);
	// addi r24,r24,12
	r24.s64 = r24.s64 + 12;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r21,r29
	r21.u64 = r29.u64;
	// mr r23,r28
	r23.u64 = r28.u64;
	// add r29,r24,r11
	r29.u64 = r24.u64 + r11.u64;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
loc_83149E7C:
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// addi r7,r22,1
	ctx.r7.s64 = r22.s64 + 1;
	// addi r28,r23,1
	r28.s64 = r23.s64 + 1;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83143bc8
	sub_83143BC8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x83149e24
	if (!cr0.eq) goto loc_83149E24;
loc_83149EB0:
	// oris r28,r30,16384
	r28.u64 = r30.u64 | 1073741824;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lwz r10,36(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x83149ef8
	if (!cr6.eq) goto loc_83149EF8;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// b 0x83149f24
	goto loc_83149F24;
loc_83149EF8:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x83149a18
	sub_83149A18(ctx, base);
	// b 0x83149f2c
	goto loc_83149F2C;
loc_83149F08:
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(r18.u32, 0, xer);
	// beq cr6,0x83149f24
	if (cr6.eq) goto loc_83149F24;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83147ed0
	sub_83147ED0(ctx, base);
	// lwz r18,100(r1)
	r18.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
loc_83149F24:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r11,4(r26)
	REX_STORE_U32(r26.u32 + 4, r11.u32);
loc_83149F2C:
	// mr r19,r22
	r19.u64 = r22.u64;
	// mr r21,r29
	r21.u64 = r29.u64;
	// mr r20,r26
	r20.u64 = r26.u64;
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// b 0x83149f84
	goto loc_83149F84;
loc_83149F40:
	// lwz r10,300(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 300);
	// cmplw cr6,r22,r10
	cr6.compare<uint32_t>(r22.u32, ctx.r10.u32, xer);
	// bge cr6,0x83149f8c
	if (!cr6.lt) goto loc_83149F8C;
	// lwz r11,296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 296);
	// mulli r10,r22,12
	ctx.r10.s64 = static_cast<int64_t>(r22.u64 * static_cast<uint64_t>(12));
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,8(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// oris r5,r11,16384
	ctx.r5.u64 = r11.u64 | 1073741824;
	// bl 0x83149a18
	sub_83149A18(ctx, base);
	// mr r20,r30
	r20.u64 = r30.u64;
loc_83149F84:
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// b 0x83149c28
	goto loc_83149C28;
loc_83149F8C:
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// bge cr6,0x8314a00c
	if (!cr6.lt) goto loc_8314A00C;
	// lwz r11,284(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 284);
	// mulli r10,r23,12
	ctx.r10.s64 = static_cast<int64_t>(r23.u64 * static_cast<uint64_t>(12));
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,8(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// oris r5,r11,16384
	ctx.r5.u64 = r11.u64 | 1073741824;
	// bl 0x831499b0
	sub_831499B0(ctx, base);
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(r18.u32, 0, xer);
	// beq cr6,0x83149fe8
	if (cr6.eq) goto loc_83149FE8;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83147ed0
	sub_83147ED0(ctx, base);
	// lwz r18,100(r1)
	r18.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
loc_83149FE8:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83147120
	sub_83147120(ctx, base);
	// mr r21,r30
	r21.u64 = r30.u64;
loc_8314A000:
	// mr r19,r17
	r19.u64 = r17.u64;
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// b 0x83149c28
	goto loc_83149C28;
loc_8314A00C:
	// addi r4,r31,296
	ctx.r4.s64 = r31.s64 + 296;
	// addi r3,r31,284
	ctx.r3.s64 = r31.s64 + 284;
	// bl 0x83145b68
	sub_83145B68(ctx, base);
	// lwz r10,4(r16)
	ctx.r10.u64 = REX_LOAD_U32(r16.u32 + 4);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x8314a058
	if (!cr6.gt) goto loc_8314A058;
	// li r10,0
	ctx.r10.s64 = 0;
loc_8314A02C:
	// lwz r9,0(r16)
	ctx.r9.u64 = REX_LOAD_U32(r16.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwzx r9,r10,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r8,32(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// lwz r7,40(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 40);
	// stw r8,28(r9)
	REX_STORE_U32(ctx.r9.u32 + 28, ctx.r8.u32);
	// stw r7,36(r9)
	REX_STORE_U32(ctx.r9.u32 + 36, ctx.r7.u32);
	// lwz r9,4(r16)
	ctx.r9.u64 = REX_LOAD_U32(r16.u32 + 4);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8314a02c
	if (cr6.lt) goto loc_8314A02C;
loc_8314A058:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-144(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -144);
	// b 0x82a90f38
	return;
}

DEFINE_REX_FUNC(sub_8318EC50) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,15
	ctx.r4.s64 = 15;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x83163380
	sub_83163380(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8318ec8c
	if (!cr0.eq) goto loc_8318EC8C;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,8128
	ctx.r4.s64 = r11.s64 + 8128;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831633d8
	sub_831633D8(ctx, base);
	// b 0x8318ed28
	goto loc_8318ED28;
loc_8318EC8C:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r29,r11,-16
	r29.s64 = r11.s64 + -16;
	// bne cr6,0x8318eca0
	if (!cr6.eq) goto loc_8318ECA0;
	// li r29,0
	r29.s64 = 0;
loc_8318ECA0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8318ed28
	if (cr6.eq) goto loc_8318ED28;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x8318ed28
	if (!cr6.gt) goto loc_8318ED28;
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// bne cr6,0x8318ed28
	if (!cr6.eq) goto loc_8318ED28;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8318e818
	sub_8318E818(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x8318e818
	sub_8318E818(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x830a1840
	sub_830A1840(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x8318e9e0
	sub_8318E9E0(ctx, base);
loc_8318ED28:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8319AB18) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x8319ac3c
	if (cr6.eq) goto loc_8319AC3C;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// ble cr6,0x8319ac3c
	if (!cr6.gt) goto loc_8319AC3C;
	// cmpwi cr6,r4,360
	cr6.compare<int32_t>(ctx.r4.s32, 360, xer);
	// blt cr6,0x8319ab50
	if (cr6.lt) goto loc_8319AB50;
	// li r11,360
	r11.s64 = 360;
	// divw r11,r4,r11
	r11.u64 = uint32_t((r11.s32 && !(ctx.r4.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r4.s32 / r11.s32 : 0);
	// mulli r11,r11,360
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(360));
	// subf r4,r11,r4
	ctx.r4.u64 = ctx.r4.u64 - r11.u64;
loc_8319AB50:
	// subfic r10,r5,255
	xer.ca = ctx.r5.u32 <= 255;
	ctx.r10.u64 = static_cast<uint64_t>(255) - ctx.r5.u64;
	// li r11,60
	r11.s64 = 60;
	// mullw r10,r10,r6
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r6.s32);
	// divw r9,r4,r11
	ctx.r9.u64 = uint32_t((r11.s32 && !(ctx.r4.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r4.s32 / r11.s32 : 0);
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// divw r11,r4,r11
	r11.u64 = uint32_t((r11.s32 && !(ctx.r4.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r4.s32 / r11.s32 : 0);
	// mulli r9,r9,60
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(60));
	// li r31,510
	r31.s64 = 510;
	// addi r10,r10,255
	ctx.r10.s64 = ctx.r10.s64 + 255;
	// clrlwi. r30,r11,31
	r30.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// subf r9,r9,r4
	ctx.r9.u64 = ctx.r4.u64 - ctx.r9.u64;
	// divwu r10,r10,r31
	ctx.r10.u64 = uint32_t(r31.u32 ? ctx.r10.u32 / r31.u32 : 0);
	// beq 0x8319abdc
	if (cr0.eq) goto loc_8319ABDC;
	// mullw r9,r9,r5
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r5.s32);
	// subfic r9,r9,15300
	xer.ca = ctx.r9.u32 <= 15300;
	ctx.r9.u64 = static_cast<uint64_t>(15300) - ctx.r9.u64;
	// li r5,30600
	ctx.r5.s64 = 30600;
	// mullw r9,r9,r6
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r6.s32);
	// addi r9,r9,7650
	ctx.r9.s64 = ctx.r9.s64 + 7650;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r9,r9,r5
	ctx.r9.u64 = uint32_t(ctx.r5.u32 ? ctx.r9.u32 / ctx.r5.u32 : 0);
	// beq cr6,0x8319abcc
	if (cr6.eq) goto loc_8319ABCC;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x8319abc4
	if (cr6.eq) goto loc_8319ABC4;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// bne cr6,0x8319ac3c
	if (!cr6.eq) goto loc_8319AC3C;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// b 0x8319ac28
	goto loc_8319AC28;
loc_8319ABC4:
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// b 0x8319ac38
	goto loc_8319AC38;
loc_8319ABCC:
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
	// b 0x8319ac3c
	goto loc_8319AC3C;
loc_8319ABDC:
	// subfic r9,r9,60
	xer.ca = ctx.r9.u32 <= 60;
	ctx.r9.u64 = static_cast<uint64_t>(60) - ctx.r9.u64;
	// li r4,30600
	ctx.r4.s64 = 30600;
	// mullw r9,r9,r5
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r5.s32);
	// subfic r9,r9,15300
	xer.ca = ctx.r9.u32 <= 15300;
	ctx.r9.u64 = static_cast<uint64_t>(15300) - ctx.r9.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// mullw r9,r9,r6
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r6.s32);
	// addi r9,r9,7650
	ctx.r9.s64 = ctx.r9.s64 + 7650;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// divwu r9,r9,r4
	ctx.r9.u64 = uint32_t(ctx.r4.u32 ? ctx.r9.u32 / ctx.r4.u32 : 0);
	// beq cr6,0x8319ac30
	if (cr6.eq) goto loc_8319AC30;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x8319ac20
	if (cr6.eq) goto loc_8319AC20;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x8319ac3c
	if (!cr6.eq) goto loc_8319AC3C;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// b 0x8319ac3c
	goto loc_8319AC3C;
loc_8319AC20:
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
loc_8319AC28:
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// b 0x8319ac3c
	goto loc_8319AC3C;
loc_8319AC30:
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// mr r6,r10
	ctx.r6.u64 = ctx.r10.u64;
loc_8319AC38:
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
loc_8319AC3C:
	// stb r8,1(r3)
	REX_STORE_U8(ctx.r3.u32 + 1, ctx.r8.u8);
	// stb r7,2(r3)
	REX_STORE_U8(ctx.r3.u32 + 2, ctx.r7.u8);
	// stb r6,3(r3)
	REX_STORE_U8(ctx.r3.u32 + 3, ctx.r6.u8);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831AB920) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831ab938
	if (cr0.eq) goto loc_831AB938;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x831ab93c
	if (!cr6.eq) goto loc_831AB93C;
loc_831AB938:
	// li r11,1
	r11.s64 = 1;
loc_831AB93C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// stfs f1,48(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stw r4,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831ADC88) {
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
	// addi r11,r11,18232
	r11.s64 = r11.s64 + 18232;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x831adcb8
	if (cr0.eq) goto loc_831ADCB8;
	// li r4,20
	ctx.r4.s64 = 20;
	// bl 0x831a3030
	sub_831A3030(ctx, base);
loc_831ADCB8:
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

DEFINE_REX_FUNC(sub_831B08F0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B0B70) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,18756
	r11.s64 = r11.s64 + 18756;
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x831a6940
	sub_831A6940(ctx, base);
	// lwz r4,40(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 36);
	// bl 0x831a3030
	sub_831A3030(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// stw r11,44(r31)
	REX_STORE_U32(r31.u32 + 44, r11.u32);
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// bl 0x831b0890
	sub_831B0890(ctx, base);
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

DEFINE_REX_FUNC(sub_831B4528) {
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
	// lis r31,-31959
	r31.s64 = -2094465024;
	// lwz r3,17288(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 17288);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x831b4550
	if (!cr6.eq) goto loc_831B4550;
	// bl 0x831b4448
	sub_831B4448(ctx, base);
	// stw r3,17288(r31)
	REX_STORE_U32(r31.u32 + 17288, ctx.r3.u32);
loc_831B4550:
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

DEFINE_REX_FUNC(sub_831B69F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// addi r31,r1,-176
	r31.s64 = ctx.r1.s64 + -176;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31964
	r28.s64 = -2094792704;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r3,-9504(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + -9504);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x831bd080
	sub_831BD080(ctx, base);
	// addi r4,r31,80
	ctx.r4.s64 = r31.s64 + 80;
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// bl 0x831c27c8
	sub_831C27C8(ctx, base);
	// lwz r3,-9504(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + -9504);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,32(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r31,176
	ctx.r1.s64 = r31.s64 + 176;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_831C2400) {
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -56, f30.u64);
	// stfd f31,-48(r1)
	REX_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// addi r31,r1,-144
	r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r3,164(r31)
	REX_STORE_U32(r31.u32 + 164, ctx.r3.u32);
	// bl 0x831d5178
	sub_831D5178(ctx, base);
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// bl 0x831d5178
	sub_831D5178(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// addi r11,r30,32
	r11.s64 = r30.s64 + 32;
	// stw r29,32(r30)
	REX_STORE_U32(r30.u32 + 32, r29.u32);
	// stw r29,36(r30)
	REX_STORE_U32(r30.u32 + 36, r29.u32);
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// addi r10,r30,40
	ctx.r10.s64 = r30.s64 + 40;
	// stw r29,40(r30)
	REX_STORE_U32(r30.u32 + 40, r29.u32);
	// stw r29,44(r30)
	REX_STORE_U32(r30.u32 + 44, r29.u32);
	// stw r10,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r10.u32);
	// addi r11,r30,56
	r11.s64 = r30.s64 + 56;
	// stw r29,48(r30)
	REX_STORE_U32(r30.u32 + 48, r29.u32);
	// li r28,-1
	r28.s64 = -1;
	// stw r29,52(r30)
	REX_STORE_U32(r30.u32 + 52, r29.u32);
	// addi r9,r11,8
	ctx.r9.s64 = r11.s64 + 8;
	// stw r29,56(r30)
	REX_STORE_U32(r30.u32 + 56, r29.u32);
	// stw r29,60(r30)
	REX_STORE_U32(r30.u32 + 60, r29.u32);
	// stw r29,64(r30)
	REX_STORE_U32(r30.u32 + 64, r29.u32);
	// stw r29,68(r30)
	REX_STORE_U32(r30.u32 + 68, r29.u32);
	// stw r28,72(r30)
	REX_STORE_U32(r30.u32 + 72, r28.u32);
	// stw r29,76(r30)
	REX_STORE_U32(r30.u32 + 76, r29.u32);
	// stw r29,80(r30)
	REX_STORE_U32(r30.u32 + 80, r29.u32);
	// stw r9,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r9.u32);
	// addi r11,r30,84
	r11.s64 = r30.s64 + 84;
	// stw r29,84(r30)
	REX_STORE_U32(r30.u32 + 84, r29.u32);
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
	// stw r29,88(r30)
	REX_STORE_U32(r30.u32 + 88, r29.u32);
	// stw r29,92(r30)
	REX_STORE_U32(r30.u32 + 92, r29.u32);
	// stw r29,96(r30)
	REX_STORE_U32(r30.u32 + 96, r29.u32);
	// stw r28,100(r30)
	REX_STORE_U32(r30.u32 + 100, r28.u32);
	// stw r29,104(r30)
	REX_STORE_U32(r30.u32 + 104, r29.u32);
	// stw r29,108(r30)
	REX_STORE_U32(r30.u32 + 108, r29.u32);
	// stw r8,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r8.u32);
	// addi r11,r30,112
	r11.s64 = r30.s64 + 112;
	// stw r29,112(r30)
	REX_STORE_U32(r30.u32 + 112, r29.u32);
	// addi r7,r11,8
	ctx.r7.s64 = r11.s64 + 8;
	// stw r29,116(r30)
	REX_STORE_U32(r30.u32 + 116, r29.u32);
	// stw r29,120(r30)
	REX_STORE_U32(r30.u32 + 120, r29.u32);
	// stw r29,124(r30)
	REX_STORE_U32(r30.u32 + 124, r29.u32);
	// stw r28,128(r30)
	REX_STORE_U32(r30.u32 + 128, r28.u32);
	// stw r29,132(r30)
	REX_STORE_U32(r30.u32 + 132, r29.u32);
	// stw r7,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r7.u32);
	// stw r29,136(r30)
	REX_STORE_U32(r30.u32 + 136, r29.u32);
	// addi r6,r30,140
	ctx.r6.s64 = r30.s64 + 140;
	// stw r29,140(r30)
	REX_STORE_U32(r30.u32 + 140, r29.u32);
	// stw r6,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r6.u32);
	// stw r29,144(r30)
	REX_STORE_U32(r30.u32 + 144, r29.u32);
	// addi r3,r30,148
	ctx.r3.s64 = r30.s64 + 148;
	// bl 0x831d3b78
	sub_831D3B78(ctx, base);
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// stw r4,412(r30)
	REX_STORE_U32(r30.u32 + 412, ctx.r4.u32);
	// lfs f31,3844(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3844);
	f31.f64 = double(temp.f32);
	// stfs f31,416(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 416, temp.u32);
	// bl 0x831c8f00
	sub_831C8F00(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831c2518
	if (cr6.eq) goto loc_831C2518;
	// bl 0x831c3380
	sub_831C3380(ctx, base);
	// b 0x831c251c
	goto loc_831C251C;
loc_831C2518:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_831C251C:
	// stw r3,420(r30)
	REX_STORE_U32(r30.u32 + 420, ctx.r3.u32);
	// li r3,48
	ctx.r3.s64 = 48;
	// bl 0x831c8f00
	sub_831C8F00(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831c2538
	if (cr6.eq) goto loc_831C2538;
	// bl 0x831d51f8
	sub_831D51F8(ctx, base);
	// b 0x831c253c
	goto loc_831C253C;
loc_831C2538:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_831C253C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stw r3,424(r30)
	REX_STORE_U32(r30.u32 + 424, ctx.r3.u32);
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r29,428(r30)
	REX_STORE_U32(r30.u32 + 428, r29.u32);
	// stw r29,432(r30)
	REX_STORE_U32(r30.u32 + 432, r29.u32);
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// stw r29,436(r30)
	REX_STORE_U32(r30.u32 + 436, r29.u32);
	// stw r10,440(r30)
	REX_STORE_U32(r30.u32 + 440, ctx.r10.u32);
	// lfs f30,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f30.f64 = double(temp.f32);
	// stw r29,444(r30)
	REX_STORE_U32(r30.u32 + 444, r29.u32);
	// stfs f30,452(r30)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r30.u32 + 452, temp.u32);
	// stw r29,448(r30)
	REX_STORE_U32(r30.u32 + 448, r29.u32);
	// stfs f30,456(r30)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r30.u32 + 456, temp.u32);
	// stw r29,460(r30)
	REX_STORE_U32(r30.u32 + 460, r29.u32);
	// lwz r3,-9504(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + -9504);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,24(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f1,464(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 464, temp.u32);
	// stfs f31,468(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 468, temp.u32);
	// addi r6,r30,468
	ctx.r6.s64 = r30.s64 + 468;
	// stfs f31,472(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 472, temp.u32);
	// addi r3,r30,488
	ctx.r3.s64 = r30.s64 + 488;
	// stfs f30,476(r30)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r30.u32 + 476, temp.u32);
	// stb r29,480(r30)
	REX_STORE_U8(r30.u32 + 480, r29.u8);
	// stb r29,481(r30)
	REX_STORE_U8(r30.u32 + 481, r29.u8);
	// stb r29,482(r30)
	REX_STORE_U8(r30.u32 + 482, r29.u8);
	// stb r29,483(r30)
	REX_STORE_U8(r30.u32 + 483, r29.u8);
	// stb r29,484(r30)
	REX_STORE_U8(r30.u32 + 484, r29.u8);
	// stw r29,488(r30)
	REX_STORE_U32(r30.u32 + 488, r29.u32);
	// stw r29,492(r30)
	REX_STORE_U32(r30.u32 + 492, r29.u32);
	// stw r28,496(r30)
	REX_STORE_U32(r30.u32 + 496, r28.u32);
	// stw r29,500(r30)
	REX_STORE_U32(r30.u32 + 500, r29.u32);
	// stw r29,504(r30)
	REX_STORE_U32(r30.u32 + 504, r29.u32);
	// stw r6,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r6.u32);
	// bl 0x831bf4f8
	sub_831BF4F8(ctx, base);
	// li r10,32
	ctx.r10.s64 = 32;
	// addi r11,r30,504
	r11.s64 = r30.s64 + 504;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831C25DC:
	// stfs f31,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f31,8(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f31,12(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stfsu f31,16(r11)
	ea = 16 + r11.u32;
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ea, temp.u32);
	r11.u32 = ea;
	// bdnz 0x831c25dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831C25DC;
	// stw r29,1024(r30)
	REX_STORE_U32(r30.u32 + 1024, r29.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831c2340
	sub_831C2340(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r31,144
	ctx.r1.s64 = r31.s64 + 144;
	// lfd f30,-56(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// lfd f31,-48(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(__restvmx_19) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// li r11,-208
	ctx.r11.s64 = -208;
	// lvx v19,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v19.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-192
	ctx.r11.s64 = -192;
	// lvx v20,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v20.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-176
	ctx.r11.s64 = -176;
	// lvx v21,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v21.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-160
	ctx.r11.s64 = -160;
	// lvx v22,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v22.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-144
	ctx.r11.s64 = -144;
	// lvx v23,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v23.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-128
	ctx.r11.s64 = -128;
	// lvx v24,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v24.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-112
	ctx.r11.s64 = -112;
	// lvx v25,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v25.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// lvx v26,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v26.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// lvx v27,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v27.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// lvx v28,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v28.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// lvx v29,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v29.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// lvx v30,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v30.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// lvx v31,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v31.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831DF708) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r26,4(r4)
	r26.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r25,0
	r25.s64 = 0;
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(r26.u32, 1, xer);
	// bne cr6,0x831df7e4
	if (!cr6.eq) goto loc_831DF7E4;
	// addi r27,r4,12
	r27.s64 = ctx.r4.s64 + 12;
	// addi r29,r3,12548
	r29.s64 = ctx.r3.s64 + 12548;
	// li r28,26
	r28.s64 = 26;
loc_831DF738:
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831df748
	if (cr6.eq) goto loc_831DF748;
	// bl 0x82d8bc90
	sub_82D8BC90(ctx, base);
loc_831DF748:
	// lwzu r11,4(r29)
	ea = 4 + r29.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// stwu r11,4(r27)
	ea = 4 + r27.u32;
	REX_STORE_U32(ea, r11.u32);
	r27.u32 = ea;
	// bne 0x831df738
	if (!cr0.eq) goto loc_831DF738;
	// mr r28,r25
	r28.u64 = r25.u64;
	// addi r29,r30,184
	r29.s64 = r30.s64 + 184;
loc_831DF760:
	// addi r6,r29,64
	ctx.r6.s64 = r29.s64 + 64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d8a298
	sub_82D8A298(ctx, base);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// stw r3,-64(r29)
	REX_STORE_U32(r29.u32 + -64, ctx.r3.u32);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplwi cr6,r28,16
	cr6.compare<uint32_t>(r28.u32, 16, xer);
	// blt cr6,0x831df760
	if (cr6.lt) goto loc_831DF760;
	// lwz r3,12444(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12444);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831df798
	if (cr6.eq) goto loc_831DF798;
	// bl 0x82d8bc90
	sub_82D8BC90(ctx, base);
loc_831DF798:
	// lwz r11,12444(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12444);
	// addi r4,r31,12656
	ctx.r4.s64 = r31.s64 + 12656;
	// addi r3,r30,336
	ctx.r3.s64 = r30.s64 + 336;
	// li r5,28
	ctx.r5.s64 = 28;
	// stw r11,312(r30)
	REX_STORE_U32(r30.u32 + 312, r11.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,12684(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12684);
	// addi r3,r30,380
	ctx.r3.s64 = r30.s64 + 380;
	// addi r4,r31,10272
	ctx.r4.s64 = r31.s64 + 10272;
	// li r5,96
	ctx.r5.s64 = 96;
	// stw r11,364(r30)
	REX_STORE_U32(r30.u32 + 364, r11.u32);
	// lwz r11,12688(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12688);
	// stw r11,368(r30)
	REX_STORE_U32(r30.u32 + 368, r11.u32);
	// lwz r11,12692(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12692);
	// stw r11,372(r30)
	REX_STORE_U32(r30.u32 + 372, r11.u32);
	// lwz r11,12696(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12696);
	// stw r11,376(r30)
	REX_STORE_U32(r30.u32 + 376, r11.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// b 0x831df7ec
	goto loc_831DF7EC;
loc_831DF7E4:
	// cmplwi cr6,r26,3
	cr6.compare<uint32_t>(r26.u32, 3, xer);
	// bne cr6,0x831df8c4
	if (!cr6.eq) goto loc_831DF8C4;
loc_831DF7EC:
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r29,r25
	r29.u64 = r25.u64;
	// addi r27,r11,31256
	r27.s64 = r11.s64 + 31256;
loc_831DF7F8:
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r29,119
	ctx.r10.s64 = r29.s64 + 119;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r28,r10,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r11,r11,r27
	r11.u64 = REX_LOAD_U16(r11.u32 + r27.u32);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r11,548(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 548);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stwx r3,r28,r30
	REX_STORE_U32(r28.u32 + r30.u32, ctx.r3.u32);
	// cmplwi cr6,r29,11
	cr6.compare<uint32_t>(r29.u32, 11, xer);
	// blt cr6,0x831df7f8
	if (cr6.lt) goto loc_831DF7F8;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// addi r4,r31,1920
	ctx.r4.s64 = r31.s64 + 1920;
	// addi r3,r30,1808
	ctx.r3.s64 = r30.s64 + 1808;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r31,10144
	ctx.r4.s64 = r31.s64 + 10144;
	// addi r3,r30,10032
	ctx.r3.s64 = r30.s64 + 10032;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r31,10112
	ctx.r4.s64 = r31.s64 + 10112;
	// addi r3,r30,10000
	ctx.r3.s64 = r30.s64 + 10000;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// lwz r3,12704(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12704);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831df86c
	if (cr6.eq) goto loc_831DF86C;
	// bl 0x82d8bc90
	sub_82D8BC90(ctx, base);
loc_831DF86C:
	// lwz r11,12704(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12704);
	// addi r10,r31,12200
	ctx.r10.s64 = r31.s64 + 12200;
	// stw r11,316(r30)
	REX_STORE_U32(r30.u32 + 316, r11.u32);
	// lwz r11,11824(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 11824);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x831df89c
	if (!cr6.eq) goto loc_831DF89C;
	// li r11,2
	r11.s64 = 2;
	// stw r11,332(r30)
	REX_STORE_U32(r30.u32 + 332, r11.u32);
	// lwz r11,12440(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12440);
	// stw r25,320(r30)
	REX_STORE_U32(r30.u32 + 320, r25.u32);
	// stw r11,328(r30)
	REX_STORE_U32(r30.u32 + 328, r11.u32);
	// b 0x831df8c4
	goto loc_831DF8C4;
loc_831DF89C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x831df8ac
	if (!cr6.eq) goto loc_831DF8AC;
	// stw r25,332(r30)
	REX_STORE_U32(r30.u32 + 332, r25.u32);
	// b 0x831df8bc
	goto loc_831DF8BC;
loc_831DF8AC:
	// li r11,1
	r11.s64 = 1;
	// stw r11,332(r30)
	REX_STORE_U32(r30.u32 + 332, r11.u32);
	// lwz r3,11824(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 11824);
	// bl 0x82d8bc90
	sub_82D8BC90(ctx, base);
loc_831DF8BC:
	// lwz r11,11824(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 11824);
	// stw r11,320(r30)
	REX_STORE_U32(r30.u32 + 320, r11.u32);
loc_831DF8C4:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(r26.u32, 1, xer);
	// beq cr6,0x831df8d4
	if (cr6.eq) goto loc_831DF8D4;
	// cmplwi cr6,r26,2
	cr6.compare<uint32_t>(r26.u32, 2, xer);
	// bne cr6,0x831df9ac
	if (!cr6.eq) goto loc_831DF9AC;
loc_831DF8D4:
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r29,r25
	r29.u64 = r25.u64;
	// addi r27,r11,31120
	r27.s64 = r11.s64 + 31120;
loc_831DF8E0:
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r10,r29,130
	ctx.r10.s64 = r29.s64 + 130;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r28,r10,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lhzx r11,r11,r27
	r11.u64 = REX_LOAD_U16(r11.u32 + r27.u32);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r11,548(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 548);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stwx r3,r28,r30
	REX_STORE_U32(r28.u32 + r30.u32, ctx.r3.u32);
	// cmplwi cr6,r29,62
	cr6.compare<uint32_t>(r29.u32, 62, xer);
	// blt cr6,0x831df8e0
	if (cr6.lt) goto loc_831DF8E0;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r27,r25
	r27.u64 = r25.u64;
	// addi r28,r30,768
	r28.s64 = r30.s64 + 768;
	// addi r26,r11,31244
	r26.s64 = r11.s64 + 31244;
loc_831DF924:
	// mr r29,r25
	r29.u64 = r25.u64;
loc_831DF928:
	// lbzx r11,r29,r26
	r11.u64 = REX_LOAD_U8(r29.u32 + r26.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r11,952(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 952);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// stw r3,0(r28)
	REX_STORE_U32(r28.u32 + 0, ctx.r3.u32);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplwi cr6,r29,10
	cr6.compare<uint32_t>(r29.u32, 10, xer);
	// blt cr6,0x831df928
	if (cr6.lt) goto loc_831DF928;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// cmplwi cr6,r27,26
	cr6.compare<uint32_t>(r27.u32, 26, xer);
	// blt cr6,0x831df924
	if (cr6.lt) goto loc_831DF924;
	// li r5,4096
	ctx.r5.s64 = 4096;
	// addi r4,r31,6016
	ctx.r4.s64 = r31.s64 + 6016;
	// addi r3,r30,5904
	ctx.r3.s64 = r30.s64 + 5904;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r31,10208
	ctx.r4.s64 = r31.s64 + 10208;
	// addi r3,r30,10096
	ctx.r3.s64 = r30.s64 + 10096;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// li r5,16
	ctx.r5.s64 = 16;
	// addi r4,r31,10128
	ctx.r4.s64 = r31.s64 + 10128;
	// addi r3,r30,10016
	ctx.r3.s64 = r30.s64 + 10016;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// lwz r3,12700(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12700);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831df9a4
	if (cr6.eq) goto loc_831DF9A4;
	// bl 0x82d8bc90
	sub_82D8BC90(ctx, base);
loc_831DF9A4:
	// lwz r11,12700(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12700);
	// stw r11,324(r30)
	REX_STORE_U32(r30.u32 + 324, r11.u32);
loc_831DF9AC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

