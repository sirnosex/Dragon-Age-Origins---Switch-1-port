#include "dao_funcs.211.h"

DEFINE_REX_FUNC(sub_8221D210) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82220d80
	sub_82220D80(ctx, base);
	// lis r11,20553
	r11.s64 = 1346961408;
	// li r10,3
	ctx.r10.s64 = 3;
	// ori r11,r11,20039
	r11.u64 = r11.u64 | 20039;
	// stw r10,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r10.u32);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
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

DEFINE_REX_FUNC(sub_8221EEC0) {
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-21084
	r11.s64 = r11.s64 + -21084;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq cr6,0x8221ef14
	if (cr6.eq) goto loc_8221EF14;
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
loc_8221EF14:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8221ef40
	if (cr6.eq) goto loc_8221EF40;
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
loc_8221EF40:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,-21524
	r11.s64 = r11.s64 + -21524;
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

DEFINE_REX_FUNC(sub_82224890) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// std r5,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, ctx.r5.u64);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// std r6,152(r1)
	REX_STORE_U64(ctx.r1.u32 + 152, ctx.r6.u64);
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// std r7,160(r1)
	REX_STORE_U64(ctx.r1.u32 + 160, ctx.r7.u64);
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x822248cc
	if (!cr6.eq) goto loc_822248CC;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
loc_822248CC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, xer);
	// bge cr6,0x82224978
	if (!cr6.lt) goto loc_82224978;
	// mulli r11,r11,76
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(76));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mulli r11,r11,76
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(76));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r3,r11,52
	ctx.r3.s64 = r11.s64 + 52;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// cmplwi cr6,r30,16
	cr6.compare<uint32_t>(r30.u32, 16, xer);
	// ble cr6,0x82224938
	if (!cr6.gt) goto loc_82224938;
	// lis r11,-31958
	r11.s64 = -2094399488;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r7,16
	ctx.r7.s64 = 16;
	// addi r5,r10,-31920
	ctx.r5.s64 = ctx.r10.s64 + -31920;
	// lwz r3,-26080(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + -26080);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r30,16
	r30.s64 = 16;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82224938:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mulli r11,r11,76
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(76));
	// stwx r30,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r30.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mulli r11,r11,76
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(76));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x8222497c
	goto loc_8222497C;
loc_82224978:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222497C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8222C648) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,168(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 168);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,-18848
	r11.s64 = r11.s64 + -18848;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x8222c678
	if (cr6.eq) goto loc_8222C678;
	// bl 0x82aaf040
	sub_82AAF040(ctx, base);
loc_8222C678:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,8340(r10)
	REX_STORE_U32(ctx.r10.u32 + 8340, r11.u32);
	// bl 0x822290b0
	sub_822290B0(ctx, base);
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

DEFINE_REX_FUNC(sub_8222FB40) {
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
	// lis r11,-31958
	r11.s64 = -2094399488;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r3,-26084(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + -26084);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// bl 0x82234668
	sub_82234668(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8222fba8
	if (cr0.eq) goto loc_8222FBA8;
	// addi r4,r31,36
	ctx.r4.s64 = r31.s64 + 36;
	// bl 0x82233630
	sub_82233630(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8222fba8
	if (cr0.eq) goto loc_8222FBA8;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82233348
	sub_82233348(ctx, base);
	// b 0x8222fbac
	goto loc_8222FBAC;
loc_8222FBA8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8222FBAC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82235B70) {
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
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,32(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82235d84
	if (!cr6.eq) goto loc_82235D84;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// li r31,0
	r31.s64 = 0;
	// addi r4,r11,18896
	ctx.r4.s64 = r11.s64 + 18896;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// bl 0x822206d0
	sub_822206D0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r27,1
	r27.s64 = 1;
	// stb r3,88(r1)
	REX_STORE_U8(ctx.r1.u32 + 88, ctx.r3.u8);
	// addi r25,r11,-21896
	r25.s64 = r11.s64 + -21896;
	// std r31,256(r1)
	REX_STORE_U64(ctx.r1.u32 + 256, r31.u64);
	// li r22,1970
	r22.s64 = 1970;
	// stw r31,264(r1)
	REX_STORE_U32(ctx.r1.u32 + 264, r31.u32);
	// stw r25,276(r1)
	REX_STORE_U32(ctx.r1.u32 + 276, r25.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stb r27,280(r1)
	REX_STORE_U8(ctx.r1.u32 + 280, r27.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r27,281(r1)
	REX_STORE_U8(ctx.r1.u32 + 281, r27.u8);
	// sth r22,282(r1)
	REX_STORE_U16(ctx.r1.u32 + 282, r22.u16);
	// stb r31,284(r1)
	REX_STORE_U8(ctx.r1.u32 + 284, r31.u8);
	// stb r31,285(r1)
	REX_STORE_U8(ctx.r1.u32 + 285, r31.u8);
	// stb r31,286(r1)
	REX_STORE_U8(ctx.r1.u32 + 286, r31.u8);
	// stb r31,224(r1)
	REX_STORE_U8(ctx.r1.u32 + 224, r31.u8);
	// stw r31,272(r1)
	REX_STORE_U32(ctx.r1.u32 + 272, r31.u32);
	// stb r31,288(r1)
	REX_STORE_U8(ctx.r1.u32 + 288, r31.u8);
	// bl 0x82213848
	sub_82213848(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82235d78
	if (cr0.eq) goto loc_82235D78;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r24,-1
	r24.s64 = -1;
	// addi r26,r10,-16952
	r26.s64 = ctx.r10.s64 + -16952;
	// addi r23,r11,-21924
	r23.s64 = r11.s64 + -21924;
loc_82235C18:
	// lwz r30,224(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 224);
	// lwz r29,228(r28)
	r29.u64 = REX_LOAD_U32(r28.u32 + 228);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// stb r31,120(r1)
	REX_STORE_U8(ctx.r1.u32 + 120, r31.u8);
	// stw r31,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r31.u32);
	// stw r26,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r26.u32);
	// stb r27,204(r1)
	REX_STORE_U8(ctx.r1.u32 + 204, r27.u8);
	// stb r27,205(r1)
	REX_STORE_U8(ctx.r1.u32 + 205, r27.u8);
	// sth r22,206(r1)
	REX_STORE_U16(ctx.r1.u32 + 206, r22.u16);
	// stw r25,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, r25.u32);
	// stb r31,208(r1)
	REX_STORE_U8(ctx.r1.u32 + 208, r31.u8);
	// stb r31,209(r1)
	REX_STORE_U8(ctx.r1.u32 + 209, r31.u8);
	// stb r31,210(r1)
	REX_STORE_U8(ctx.r1.u32 + 210, r31.u8);
	// stb r31,156(r1)
	REX_STORE_U8(ctx.r1.u32 + 156, r31.u8);
	// stw r24,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r24.u32);
	// stw r24,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r24.u32);
	// stw r31,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, r31.u32);
	// stb r31,212(r1)
	REX_STORE_U8(ctx.r1.u32 + 212, r31.u8);
	// b 0x82235c84
	goto loc_82235C84;
loc_82235C6C:
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// bl 0x82233630
	sub_82233630(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x82235c90
	if (!cr0.eq) goto loc_82235C90;
	// addi r30,r30,100
	r30.s64 = r30.s64 + 100;
loc_82235C84:
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x82235c6c
	if (!cr6.eq) goto loc_82235C6C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
loc_82235C90:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// beq cr6,0x82235d58
	if (cr6.eq) goto loc_82235D58;
	// bl 0x82233988
	sub_82233988(ctx, base);
	// lwz r11,272(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 272);
	// li r3,20
	ctx.r3.s64 = 20;
	// stw r11,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, r11.u32);
	// lwz r30,244(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 244);
	// bl 0x82214348
	sub_82214348(ctx, base);
	// addic. r11,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	r11.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82235cf4
	if (cr0.eq) goto loc_82235CF4;
	// stw r23,0(r11)
	REX_STORE_U32(r11.u32 + 0, r23.u32);
	// lbz r10,280(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 280);
	// stb r10,4(r11)
	REX_STORE_U8(r11.u32 + 4, ctx.r10.u8);
	// lbz r10,281(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 281);
	// stb r10,5(r11)
	REX_STORE_U8(r11.u32 + 5, ctx.r10.u8);
	// lhz r10,282(r1)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r1.u32 + 282);
	// sth r10,6(r11)
	REX_STORE_U16(r11.u32 + 6, ctx.r10.u16);
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
	// lbz r10,284(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 284);
	// stb r10,8(r11)
	REX_STORE_U8(r11.u32 + 8, ctx.r10.u8);
	// lbz r10,285(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 285);
	// stb r10,9(r11)
	REX_STORE_U8(r11.u32 + 9, ctx.r10.u8);
	// lbz r10,286(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 286);
	// stb r10,10(r11)
	REX_STORE_U8(r11.u32 + 10, ctx.r10.u8);
loc_82235CF4:
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// stw r3,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r3.u32);
	// lwz r11,244(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 244);
	// addic. r11,r11,8
	xer.ca = r11.u32 > 4294967287;
	r11.s64 = r11.s64 + 8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82235d48
	if (cr0.eq) goto loc_82235D48;
	// lbz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 4);
	// stb r10,204(r1)
	REX_STORE_U8(ctx.r1.u32 + 204, ctx.r10.u8);
	// lbz r10,5(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 5);
	// stb r10,205(r1)
	REX_STORE_U8(ctx.r1.u32 + 205, ctx.r10.u8);
	// lhz r10,6(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 6);
	// sth r10,206(r1)
	REX_STORE_U16(ctx.r1.u32 + 206, ctx.r10.u16);
	// lbz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 8);
	// stb r10,208(r1)
	REX_STORE_U8(ctx.r1.u32 + 208, ctx.r10.u8);
	// lbz r10,9(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 9);
	// stb r10,209(r1)
	REX_STORE_U8(ctx.r1.u32 + 209, ctx.r10.u8);
	// lbz r11,10(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 10);
	// stb r11,210(r1)
	REX_STORE_U8(ctx.r1.u32 + 210, r11.u8);
loc_82235D48:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82234940
	sub_82234940(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
loc_82235D58:
	// stw r26,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r26.u32);
	// stw r23,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, r23.u32);
	// bl 0x822331e8
	sub_822331E8(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82213848
	sub_82213848(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82235c18
	if (!cr0.eq) goto loc_82235C18;
loc_82235D78:
	// li r11,3
	r11.s64 = 3;
	// stw r11,72(r28)
	REX_STORE_U32(r28.u32 + 72, r11.u32);
	// b 0x82235d98
	goto loc_82235D98;
loc_82235D84:
	// li r11,5
	r11.s64 = 5;
	// stw r11,72(r28)
	REX_STORE_U32(r28.u32 + 72, r11.u32);
	// lwz r3,32(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// bl 0x82233150
	sub_82233150(ctx, base);
	// stw r3,76(r28)
	REX_STORE_U32(r28.u32 + 76, ctx.r3.u32);
loc_82235D98:
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_8225ADAC) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8225BCA0) {
	REX_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// li r24,0
	r24.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stw r24,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r24.u32);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// mr r26,r24
	r26.u64 = r24.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lbz r11,20(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8225bd88
	if (!cr6.eq) goto loc_8225BD88;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8225bd98
	if (cr6.eq) goto loc_8225BD98;
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// addi r29,r31,52
	r29.s64 = r31.s64 + 52;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8225bd34
	if (!cr6.eq) goto loc_8225BD34;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r31,24
	ctx.r5.s64 = r31.s64 + 24;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x8225b038
	sub_8225B038(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8225bd30
	if (cr6.eq) goto loc_8225BD30;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225BD30:
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
loc_8225BD34:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// stw r11,48(r10)
	REX_STORE_U32(ctx.r10.u32 + 48, r11.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,0(r23)
	REX_STORE_U32(r23.u32 + 0, r11.u32);
	// beq cr6,0x8225bd74
	if (cr6.eq) goto loc_8225BD74;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8225BD58:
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
	// bne 0x8225bd58
	if (!cr0.eq) goto loc_8225BD58;
loc_8225BD74:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x8225be84
	goto loc_8225BE84;
loc_8225BD88:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8225bd98
	if (cr6.eq) goto loc_8225BD98;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stw r24,48(r11)
	REX_STORE_U32(r11.u32 + 48, r24.u32);
loc_8225BD98:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8225bb38
	sub_8225BB38(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8262c340
	sub_8262C340(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8225be38
	if (cr0.eq) goto loc_8225BE38;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8262c108
	sub_8262C108(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x8225be30
	if (cr0.eq) goto loc_8225BE30;
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(r28.u32, 1, xer);
	// blt cr6,0x8225bde8
	if (cr6.lt) goto loc_8225BDE8;
	// beq cr6,0x8225bed0
	if (cr6.eq) goto loc_8225BED0;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(r28.u32, 4, xer);
	// blt cr6,0x8225be90
	if (cr6.lt) goto loc_8225BE90;
	// bne cr6,0x8225be28
	if (!cr6.eq) goto loc_8225BE28;
loc_8225BDE8:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x8262c018
	sub_8262C018(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x8225c1d0
	sub_8225C1D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8225be20
	if (cr6.eq) goto loc_8225BE20;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225BE20:
	// stw r24,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r24.u32);
loc_8225BE24:
	// lwz r26,80(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_8225BE28:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8262c210
	sub_8262C210(ctx, base);
loc_8225BE30:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8262c398
	sub_8262C398(ctx, base);
loc_8225BE38:
	// stw r26,0(r23)
	REX_STORE_U32(r23.u32 + 0, r26.u32);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x8225be64
	if (cr6.eq) goto loc_8225BE64;
	// addi r11,r26,4
	r11.s64 = r26.s64 + 4;
loc_8225BE48:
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
	// bne 0x8225be48
	if (!cr0.eq) goto loc_8225BE48;
loc_8225BE64:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x8225be84
	if (cr6.eq) goto loc_8225BE84;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225BE84:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f54
	return;
loc_8225BE90:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8262c210
	sub_8262C210(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// bl 0x8225c0b8
	sub_8225C0B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8225bec8
	if (cr6.eq) goto loc_8225BEC8;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225BEC8:
	// stw r24,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r24.u32);
	// b 0x8225be24
	goto loc_8225BE24;
loc_8225BED0:
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x8225bfd0
	sub_8225BFD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8225bf04
	if (cr6.eq) goto loc_8225BF04;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225BF04:
	// stw r24,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r24.u32);
	// b 0x8225be24
	goto loc_8225BE24;
}

DEFINE_REX_FUNC(sub_8227E900) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8227e890
	sub_8227E890(ctx, base);
	// lwz r4,24(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r11,-32156
	r11.s64 = -2107375616;
	// addi r31,r3,16
	r31.s64 = ctx.r3.s64 + 16;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// addi r6,r11,29032
	ctx.r6.s64 = r11.s64 + 29032;
	// li r10,12
	ctx.r10.s64 = 12;
	// subf r11,r3,r4
	r11.u64 = ctx.r4.u64 - ctx.r3.u64;
	// divw r5,r11,r10
	ctx.r5.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	// bl 0x82632ee0
	sub_82632EE0(ctx, base);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8227e954
	if (!cr6.eq) goto loc_8227E954;
	// li r11,1
	r11.s64 = 1;
	// stw r11,12(r30)
	REX_STORE_U32(r30.u32 + 12, r11.u32);
loc_8227E954:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227e890
	sub_8227E890(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227e970
	if (cr6.eq) goto loc_8227E970;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8227E970:
	// addi r29,r29,28
	r29.s64 = r29.s64 + 28;
	// li r11,0
	r11.s64 = 0;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// lwz r31,8(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r30,4(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x8227e018
	sub_8227E018(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// beq cr6,0x8227e9bc
	if (cr6.eq) goto loc_8227E9BC;
	// subf r11,r30,r11
	r11.u64 = r11.u64 - r30.u64;
	// srawi r28,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	r28.s64 = r11.s32 >> 5;
	// cmpwi cr6,r28,-1
	cr6.compare<int32_t>(r28.s32, -1, xer);
	// bne cr6,0x8227e9d0
	if (!cr6.eq) goto loc_8227E9D0;
loc_8227E9BC:
	// subf r11,r30,r31
	r11.u64 = r31.u64 - r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// srawi r28,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	r28.s64 = r11.s32 >> 5;
	// bl 0x8227e5e0
	sub_8227E5E0(ctx, base);
loc_8227E9D0:
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8227e9e0
	if (cr6.eq) goto loc_8227E9E0;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8227E9E0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8228A038) {
	REX_FUNC_PROLOGUE();
	// li r3,500
	ctx.r3.s64 = 500;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8228A118) {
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
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r31,r11,-8424
	r31.s64 = r11.s64 + -8424;
	// lwz r11,-8396(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8396);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8228a164
	if (!cr0.eq) goto loc_8228A164;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,-8396(r10)
	REX_STORE_U32(ctx.r10.u32 + -8396, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-23400
	ctx.r3.s64 = r11.s64 + -23400;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_8228A164:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8261bec8
	sub_8261BEC8(ctx, base);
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

DEFINE_REX_FUNC(sub_82297FB8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
	// b 0x8229cb40
	sub_8229CB40(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82298128) {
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r11,r11,1952
	r11.s64 = r11.s64 + 1952;
	// addi r10,r10,2044
	ctx.r10.s64 = ctx.r10.s64 + 2044;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// bl 0x8261f2e0
	sub_8261F2E0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,-7840
	r11.s64 = r11.s64 + -7840;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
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

DEFINE_REX_FUNC(sub_8229CB90) {
	REX_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r28,r31,28
	r28.s64 = r31.s64 + 28;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r27,r31,56
	r27.s64 = r31.s64 + 56;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r26,r31,84
	r26.s64 = r31.s64 + 84;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// li r29,1
	r29.s64 = 1;
	// stb r30,149(r31)
	REX_STORE_U8(r31.u32 + 149, r30.u8);
	// addi r3,r31,172
	ctx.r3.s64 = r31.s64 + 172;
	// stb r30,150(r31)
	REX_STORE_U8(r31.u32 + 150, r30.u8);
	// stb r30,151(r31)
	REX_STORE_U8(r31.u32 + 151, r30.u8);
	// stw r30,152(r31)
	REX_STORE_U32(r31.u32 + 152, r30.u32);
	// stb r29,160(r31)
	REX_STORE_U8(r31.u32 + 160, r29.u8);
	// stb r29,161(r31)
	REX_STORE_U8(r31.u32 + 161, r29.u8);
	// stw r30,164(r31)
	REX_STORE_U32(r31.u32 + 164, r30.u32);
	// stb r30,168(r31)
	REX_STORE_U8(r31.u32 + 168, r30.u8);
	// stb r30,169(r31)
	REX_STORE_U8(r31.u32 + 169, r30.u8);
	// stb r30,170(r31)
	REX_STORE_U8(r31.u32 + 170, r30.u8);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,200
	ctx.r3.s64 = r31.s64 + 200;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,228
	ctx.r3.s64 = r31.s64 + 228;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,256
	ctx.r3.s64 = r31.s64 + 256;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,284
	ctx.r3.s64 = r31.s64 + 284;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,312
	ctx.r3.s64 = r31.s64 + 312;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,340
	ctx.r3.s64 = r31.s64 + 340;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,368
	ctx.r3.s64 = r31.s64 + 368;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,396
	ctx.r3.s64 = r31.s64 + 396;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,424
	ctx.r3.s64 = r31.s64 + 424;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// stw r30,452(r31)
	REX_STORE_U32(r31.u32 + 452, r30.u32);
	// stw r30,456(r31)
	REX_STORE_U32(r31.u32 + 456, r30.u32);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// stb r29,148(r31)
	REX_STORE_U8(r31.u32 + 148, r29.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,140(r31)
	REX_STORE_U32(r31.u32 + 140, r11.u32);
	// stw r11,144(r31)
	REX_STORE_U32(r31.u32 + 144, r11.u32);
	// stw r30,152(r31)
	REX_STORE_U32(r31.u32 + 152, r30.u32);
	// stb r29,160(r31)
	REX_STORE_U8(r31.u32 + 160, r29.u8);
	// stb r30,170(r31)
	REX_STORE_U8(r31.u32 + 170, r30.u8);
	// stb r30,151(r31)
	REX_STORE_U8(r31.u32 + 151, r30.u8);
	// stw r30,460(r31)
	REX_STORE_U32(r31.u32 + 460, r30.u32);
	// stw r30,452(r31)
	REX_STORE_U32(r31.u32 + 452, r30.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_822B3F60) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,76(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,5472
	r11.s64 = r11.s64 + 5472;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x822b3f98
	if (cr6.eq) goto loc_822B3F98;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_822B3F98:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822b3338
	sub_822B3338(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822b3fb0
	if (cr0.eq) goto loc_822B3FB0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_822B3FB0:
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

DEFINE_REX_FUNC(sub_822B63B8) {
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
	// beq 0x822b63f4
	if (cr0.eq) goto loc_822B63F4;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,12308
	ctx.r9.s64 = r11.s64 + 12308;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822b63f8
	goto loc_822B63F8;
loc_822B63F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822B63F8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B90A8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,5256
	ctx.r3.s64 = r11.s64 + 5256;
	// lwz r11,-8016(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8016);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// addi r9,r9,4728
	ctx.r9.s64 = ctx.r9.s64 + 4728;
	// stw r11,-8016(r10)
	REX_STORE_U32(ctx.r10.u32 + -8016, r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C5CF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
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
	// beq 0x822c5d38
	if (cr0.eq) goto loc_822C5D38;
	// lbz r11,246(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 246);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822c5d34
	if (!cr0.eq) goto loc_822C5D34;
	// bl 0x82420020
	sub_82420020(ctx, base);
loc_822C5D34:
	// li r3,1
	ctx.r3.s64 = 1;
loc_822C5D38:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822CA7B8) {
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
	// beq cr6,0x822ca854
	if (cr6.eq) goto loc_822CA854;
	// lis r11,1638
	r11.s64 = 107347968;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// ori r11,r11,26214
	r11.u64 = r11.u64 | 26214;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bge cr6,0x822ca83c
	if (!cr6.lt) goto loc_822CA83C;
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
loc_822CA83C:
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
loc_822CA854:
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

DEFINE_REX_FUNC(sub_822DBBA0) {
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
	// blt cr6,0x822dbbd0
	if (cr6.lt) goto loc_822DBBD0;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822dbbd4
	goto loc_822DBBD4;
loc_822DBBD0:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822DBBD4:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,15048
	r11.s64 = r11.s64 + 15048;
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

DEFINE_REX_FUNC(sub_822E1000) {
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
	// blt cr6,0x822e1030
	if (cr6.lt) goto loc_822E1030;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822e1034
	goto loc_822E1034;
loc_822E1030:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822E1034:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,20360
	r11.s64 = r11.s64 + 20360;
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

DEFINE_REX_FUNC(sub_822E4E70) {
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
	// li r3,60
	ctx.r3.s64 = 60;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x822e4ec4
	if (cr0.eq) goto loc_822E4EC4;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// addi r9,r11,31168
	ctx.r9.s64 = r11.s64 + 31168;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x822e4ec8
	goto loc_822E4EC8;
loc_822E4EC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E4EC8:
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

DEFINE_REX_FUNC(sub_822EA0C0) {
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
	// beq 0x822ea0fc
	if (cr0.eq) goto loc_822EA0FC;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,29540
	ctx.r9.s64 = r11.s64 + 29540;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822ea100
	goto loc_822EA100;
loc_822EA0FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822EA100:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822EE080) {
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
	// addi r31,r11,-1684
	r31.s64 = r11.s64 + -1684;
	// lwz r11,-176(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -176);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822ee0cc
	if (!cr0.eq) goto loc_822EE0CC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-176(r10)
	REX_STORE_U32(ctx.r10.u32 + -176, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,17136
	ctx.r4.s64 = ctx.r9.s64 + 17136;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-17936
	ctx.r3.s64 = r11.s64 + -17936;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822EE0CC:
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

DEFINE_REX_FUNC(sub_822F2BB0) {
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
	// lwz r10,-16(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -16);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,5704
	ctx.r5.s64 = r11.s64 + 5704;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822f2c00
	if (!cr0.eq) goto loc_822F2C00;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,-16(r9)
	REX_STORE_U32(ctx.r9.u32 + -16, ctx.r10.u32);
	// bne 0x822f2bfc
	if (!cr0.eq) goto loc_822F2BFC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822F2BFC:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822F2C00:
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

DEFINE_REX_FUNC(sub_82302B20) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee4
	// stwu r1,-672(r1)
	ea = -672 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r18,0
	r18.s64 = 0;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// stw r18,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r18.u32);
	// bl 0x82303498
	sub_82303498(ctx, base);
	// lwz r11,248(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 248);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823033b0
	if (cr6.eq) goto loc_823033B0;
	// lwz r11,136(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 136);
	// addi r25,r21,136
	r25.s64 = r21.s64 + 136;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,152(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 152);
	// addi r17,r21,152
	r17.s64 = r21.s64 + 152;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,168(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 168);
	// addi r16,r21,168
	r16.s64 = r21.s64 + 168;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r16
	ctx.r3.u64 = r16.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,184(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 184);
	// addi r15,r21,184
	r15.s64 = r21.s64 + 184;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = r15.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x825d7958
	sub_825D7958(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82305490
	sub_82305490(ctx, base);
	// lwz r11,480(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 480);
	// addi r24,r21,472
	r24.s64 = r21.s64 + 472;
	// li r23,0
	r23.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82302bf4
	if (!cr6.eq) goto loc_82302BF4;
	// li r27,0
	r27.s64 = 0;
	// addi r31,r24,16
	r31.s64 = r24.s64 + 16;
	// b 0x82302c04
	goto loc_82302C04;
loc_82302BF4:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// li r27,1
	r27.s64 = 1;
	// lwz r23,0(r11)
	r23.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r31,r23,8
	r31.s64 = r23.s64 + 8;
loc_82302C04:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// lis r10,-32232
	ctx.r10.s64 = -2112356352;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// clrlwi. r28,r27,24
	r28.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r22,r11,-30896
	r22.s64 = r11.s64 + -30896;
	// addi r20,r10,-30908
	r20.s64 = ctx.r10.s64 + -30908;
	// addi r19,r9,21744
	r19.s64 = ctx.r9.s64 + 21744;
	// beq 0x82302e94
	if (cr0.eq) goto loc_82302E94;
	// addi r26,r21,228
	r26.s64 = r21.s64 + 228;
loc_82302C28:
	// lwz r10,64(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 64);
	// addi r11,r31,40
	r11.s64 = r31.s64 + 40;
	// lwz r7,60(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82302c44
	if (cr6.lt) goto loc_82302C44;
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82302c48
	goto loc_82302C48;
loc_82302C44:
	// addi r6,r11,4
	ctx.r6.s64 = r11.s64 + 4;
loc_82302C48:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 20);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82302e6c
	if (!cr0.eq) goto loc_82302E6C;
	// lwz r11,268(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 268);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82302e6c
	if (!cr6.eq) goto loc_82302E6C;
	// lbz r11,8(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82302e6c
	if (!cr0.eq) goto loc_82302E6C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82305490
	sub_82305490(ctx, base);
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82302cc8
	if (cr0.eq) goto loc_82302CC8;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r7,r1,352
	ctx.r7.s64 = ctx.r1.s64 + 352;
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r6,72(r31)
	ctx.r6.u64 = REX_LOAD_U64(r31.u32 + 72);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// ori r18,r18,1
	r18.u64 = r18.u64 | 1;
	// bl 0x82304138
	sub_82304138(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x82302ccc
	goto loc_82302CCC;
loc_82302CC8:
	// li r29,0
	r29.s64 = 0;
loc_82302CCC:
	// stw r29,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r29.u32);
	// clrlwi. r11,r18,31
	r11.u64 = r18.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82302cec
	if (cr0.eq) goto loc_82302CEC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// rlwinm r18,r18,0,0,30
	r18.u64 = __builtin_rotateleft64(r18.u32 | (r18.u64 << 32), 0) & 0xFFFFFFFE;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82302CEC:
	// lis r4,76
	ctx.r4.s64 = 4980736;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// ori r4,r4,20077
	ctx.r4.u64 = ctx.r4.u64 | 20077;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82302d10
	if (!cr0.eq) goto loc_82302D10;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_82302D10:
	// addi r4,r30,8
	ctx.r4.s64 = r30.s64 + 8;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r11,r31,12
	r11.s64 = r31.s64 + 12;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82302d5c
	if (cr6.lt) goto loc_82302D5C;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82302d60
	goto loc_82302D60;
loc_82302D5C:
	// addi r7,r11,4
	ctx.r7.s64 = r11.s64 + 4;
loc_82302D60:
	// lwz r11,184(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r6,164(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82302d74
	if (!cr6.lt) goto loc_82302D74;
	// addi r6,r1,164
	ctx.r6.s64 = ctx.r1.s64 + 164;
loc_82302D74:
	// lwz r11,280(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r5,260(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82302d88
	if (!cr6.lt) goto loc_82302D88;
	// addi r5,r1,260
	ctx.r5.s64 = ctx.r1.s64 + 260;
loc_82302D88:
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r29,152
	ctx.r3.s64 = r29.s64 + 152;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// lwz r11,372(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 372);
	// lwz r10,376(r21)
	ctx.r10.u64 = REX_LOAD_U32(r21.u32 + 376);
	// addi r31,r21,368
	r31.s64 = r21.s64 + 368;
	// li r9,0
	ctx.r9.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82302df0
	if (cr0.eq) goto loc_82302DF0;
	// ld r8,96(r29)
	ctx.r8.u64 = REX_LOAD_U64(r29.u32 + 96);
loc_82302DB8:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// ld r7,96(r7)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r7.u32 + 96);
	// cmpld cr6,r8,r7
	cr6.compare<uint64_t>(ctx.r8.u64, ctx.r7.u64, xer);
	// bgt cr6,0x82302ddc
	if (cr6.gt) goto loc_82302DDC;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// blt cr6,0x82302db8
	if (cr6.lt) goto loc_82302DB8;
	// b 0x82302df0
	goto loc_82302DF0;
loc_82302DDC:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82305150
	sub_82305150(ctx, base);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r29,128(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
loc_82302DF0:
	// clrlwi. r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82302e4c
	if (!cr0.eq) goto loc_82302E4C;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82302e0c
	if (!cr6.eq) goto loc_82302E0C;
	// li r11,0
	r11.s64 = 0;
	// b 0x82302e18
	goto loc_82302E18;
loc_82302E0C:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_82302E18:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r10,r10,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x82302e3c
	if (!cr6.lt) goto loc_82302E3C;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r29,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r29.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x82302e4c
	goto loc_82302E4C;
loc_82302E3C:
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c8ac0
	sub_823C8AC0(ctx, base);
loc_82302E4C:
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
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82302E6C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82302e88
	if (cr6.eq) goto loc_82302E88;
	// lwz r23,0(r23)
	r23.u64 = REX_LOAD_U32(r23.u32 + 0);
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// bne cr6,0x82302eb4
	if (!cr6.eq) goto loc_82302EB4;
	// li r27,0
	r27.s64 = 0;
loc_82302E88:
	// addi r31,r24,16
	r31.s64 = r24.s64 + 16;
loc_82302E8C:
	// clrlwi. r28,r27,24
	r28.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// bne 0x82302c28
	if (!cr0.eq) goto loc_82302C28;
loc_82302E94:
	// lwz r9,148(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// li r4,31
	ctx.r4.s64 = 31;
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r7,4(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
loc_82302EA4:
	// lbz r6,17(r7)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + 17);
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// b 0x82302edc
	goto loc_82302EDC;
loc_82302EB4:
	// addi r31,r23,8
	r31.s64 = r23.s64 + 8;
	// b 0x82302e8c
	goto loc_82302E8C;
loc_82302EBC:
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmpw cr6,r6,r8
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r8.s32, xer);
	// bge cr6,0x82302ed0
	if (!cr6.lt) goto loc_82302ED0;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82302ed8
	goto loc_82302ED8;
loc_82302ED0:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82302ED8:
	// lbz r6,17(r11)
	ctx.r6.u64 = REX_LOAD_U8(r11.u32 + 17);
loc_82302EDC:
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq 0x82302ebc
	if (cr0.eq) goto loc_82302EBC;
	// stw r10,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82302f04
	if (cr6.eq) goto loc_82302F04;
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, r11.s32, xer);
	// blt cr6,0x82302f04
	if (cr6.lt) goto loc_82302F04;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// b 0x82302f0c
	goto loc_82302F0C;
loc_82302F04:
	// stw r9,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// addi r11,r1,132
	r11.s64 = ctx.r1.s64 + 132;
loc_82302F0C:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82302f28
	if (cr6.eq) goto loc_82302F28;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// cmpwi cr6,r8,31
	cr6.compare<int32_t>(ctx.r8.s32, 31, xer);
	// blt cr6,0x82302ea4
	if (cr6.lt) goto loc_82302EA4;
	// b 0x82302f2c
	goto loc_82302F2C;
loc_82302F28:
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
loc_82302F2C:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,212(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 212);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82303240
	if (cr6.eq) goto loc_82303240;
	// lwz r11,8(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82302f64
	if (!cr6.eq) goto loc_82302F64;
	// li r29,0
	r29.s64 = 0;
	// addi r31,r24,16
	r31.s64 = r24.s64 + 16;
	// b 0x82302f74
	goto loc_82302F74;
loc_82302F64:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// li r29,1
	r29.s64 = 1;
	// lwz r23,0(r11)
	r23.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r31,r23,8
	r31.s64 = r23.s64 + 8;
loc_82302F74:
	// clrlwi. r30,r29,24
	r30.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x823031f8
	if (cr0.eq) goto loc_823031F8;
	// addi r28,r21,228
	r28.s64 = r21.s64 + 228;
loc_82302F80:
	// lwz r10,64(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 64);
	// addi r11,r31,40
	r11.s64 = r31.s64 + 40;
	// lwz r7,60(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82302f9c
	if (cr6.lt) goto loc_82302F9C;
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82302fa0
	goto loc_82302FA0;
loc_82302F9C:
	// addi r6,r11,4
	ctx.r6.s64 = r11.s64 + 4;
loc_82302FA0:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r28)
	ctx.r5.u64 = REX_LOAD_U32(r28.u32 + 20);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82302fe0
	if (!cr0.eq) goto loc_82302FE0;
	// lwz r11,268(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 268);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82302fe0
	if (!cr6.eq) goto loc_82302FE0;
	// lbz r11,8(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82302fe0
	if (cr0.eq) goto loc_82302FE0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82303014
	if (cr6.eq) goto loc_82303014;
loc_82302FE0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82302ffc
	if (cr6.eq) goto loc_82302FFC;
	// lwz r23,0(r23)
	r23.u64 = REX_LOAD_U32(r23.u32 + 0);
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// bne cr6,0x8230300c
	if (!cr6.eq) goto loc_8230300C;
	// li r29,0
	r29.s64 = 0;
loc_82302FFC:
	// addi r31,r24,16
	r31.s64 = r24.s64 + 16;
loc_82303000:
	// clrlwi. r30,r29,24
	r30.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x82302f80
	if (!cr0.eq) goto loc_82302F80;
	// b 0x823031f8
	goto loc_823031F8;
loc_8230300C:
	// addi r31,r23,8
	r31.s64 = r23.s64 + 8;
	// b 0x82303000
	goto loc_82303000;
loc_82303014:
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82303054
	if (cr0.eq) goto loc_82303054;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r7,r1,320
	ctx.r7.s64 = ctx.r1.s64 + 320;
	// li r5,1
	ctx.r5.s64 = 1;
	// ld r6,72(r31)
	ctx.r6.u64 = REX_LOAD_U64(r31.u32 + 72);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// ori r18,r18,2
	r18.u64 = r18.u64 | 2;
	// bl 0x82304138
	sub_82304138(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x82303058
	goto loc_82303058;
loc_82303054:
	// li r29,0
	r29.s64 = 0;
loc_82303058:
	// stw r29,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r29.u32);
	// rlwinm. r11,r18,0,30,30
	r11.u64 = __builtin_rotateleft64(r18.u32 | (r18.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82303078
	if (cr0.eq) goto loc_82303078;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// rlwinm r18,r18,0,31,29
	r18.u64 = __builtin_rotateleft64(r18.u32 | (r18.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82303078:
	// lis r4,6
	ctx.r4.s64 = 393216;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// ori r4,r4,6363
	ctx.r4.u64 = ctx.r4.u64 | 6363;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8230309c
	if (!cr0.eq) goto loc_8230309C;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_8230309C:
	// addi r4,r30,8
	ctx.r4.s64 = r30.s64 + 8;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,440
	ctx.r3.s64 = ctx.r1.s64 + 440;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r11,r31,12
	r11.s64 = r31.s64 + 12;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x823030e8
	if (cr6.lt) goto loc_823030E8;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x823030ec
	goto loc_823030EC;
loc_823030E8:
	// addi r7,r11,4
	ctx.r7.s64 = r11.s64 + 4;
loc_823030EC:
	// lwz r11,216(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 216);
	// lwz r6,196(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82303100
	if (!cr6.lt) goto loc_82303100;
	// addi r6,r1,196
	ctx.r6.s64 = ctx.r1.s64 + 196;
loc_82303100:
	// lwz r11,248(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 248);
	// lwz r5,228(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82303114
	if (!cr6.lt) goto loc_82303114;
	// addi r5,r1,228
	ctx.r5.s64 = ctx.r1.s64 + 228;
loc_82303114:
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r29,152
	ctx.r3.s64 = r29.s64 + 152;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// lwz r11,372(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 372);
	// lwz r10,376(r21)
	ctx.r10.u64 = REX_LOAD_U32(r21.u32 + 376);
	// addi r31,r21,368
	r31.s64 = r21.s64 + 368;
	// li r9,0
	ctx.r9.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8230317c
	if (cr0.eq) goto loc_8230317C;
	// ld r8,96(r29)
	ctx.r8.u64 = REX_LOAD_U64(r29.u32 + 96);
loc_82303144:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// ld r7,96(r7)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r7.u32 + 96);
	// cmpld cr6,r8,r7
	cr6.compare<uint64_t>(ctx.r8.u64, ctx.r7.u64, xer);
	// bgt cr6,0x82303168
	if (cr6.gt) goto loc_82303168;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// blt cr6,0x82303144
	if (cr6.lt) goto loc_82303144;
	// b 0x8230317c
	goto loc_8230317C;
loc_82303168:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82305150
	sub_82305150(ctx, base);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r29,128(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
loc_8230317C:
	// clrlwi. r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823031d8
	if (!cr0.eq) goto loc_823031D8;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82303198
	if (!cr6.eq) goto loc_82303198;
	// li r11,0
	r11.s64 = 0;
	// b 0x823031a4
	goto loc_823031A4;
loc_82303198:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_823031A4:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r10,r10,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x823031c8
	if (!cr6.lt) goto loc_823031C8;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r29,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r29.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x823031d8
	goto loc_823031D8;
loc_823031C8:
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c8ac0
	sub_823C8AC0(ctx, base);
loc_823031D8:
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
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_823031F8:
	// lwz r11,0(r17)
	r11.u64 = REX_LOAD_U32(r17.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r16)
	r11.u64 = REX_LOAD_U32(r16.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r16
	ctx.r3.u64 = r16.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r15)
	r11.u64 = REX_LOAD_U32(r15.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r15
	ctx.r3.u64 = r15.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82303240:
	// lwz r11,212(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 212);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82303380
	if (!cr6.eq) goto loc_82303380;
	// li r3,400
	ctx.r3.s64 = 400;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8230328c
	if (cr0.eq) goto loc_8230328C;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r7,r1,288
	ctx.r7.s64 = ctx.r1.s64 + 288;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r18,r18,4
	r18.u64 = r18.u64 | 4;
	// bl 0x82304138
	sub_82304138(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82303290
	goto loc_82303290;
loc_8230328C:
	// li r30,0
	r30.s64 = 0;
loc_82303290:
	// stw r30,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r30.u32);
	// rlwinm. r11,r18,0,29,29
	r11.u64 = __builtin_rotateleft64(r18.u32 | (r18.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823032ac
	if (cr0.eq) goto loc_823032AC;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_823032AC:
	// lis r4,5
	ctx.r4.s64 = 327680;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// ori r4,r4,8562
	ctx.r4.u64 = ctx.r4.u64 | 8562;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823032d0
	if (!cr0.eq) goto loc_823032D0;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_823032D0:
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x823032e8
	if (cr6.lt) goto loc_823032E8;
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x823032ec
	goto loc_823032EC;
loc_823032E8:
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
loc_823032EC:
	// addi r3,r30,152
	ctx.r3.s64 = r30.s64 + 152;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,488
	ctx.r3.s64 = ctx.r1.s64 + 488;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82303320
	if (cr6.eq) goto loc_82303320;
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82303324
	goto loc_82303324;
loc_82303320:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82303324:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8230335c
	if (cr6.eq) goto loc_8230335C;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8230333c
	if (cr6.eq) goto loc_8230333C;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82303340
	goto loc_82303340;
loc_8230333C:
	// li r11,0
	r11.s64 = 0;
loc_82303340:
	// lwz r3,536(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 536);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8230335c
	if (cr0.eq) goto loc_8230335C;
	// lwz r3,1728(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1728);
	// bl 0x8244ac48
	sub_8244AC48(ctx, base);
	// stw r3,192(r30)
	REX_STORE_U32(r30.u32 + 192, ctx.r3.u32);
loc_8230335C:
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// lwz r3,212(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 212);
	// bl 0x8233a1e0
	sub_8233A1E0(ctx, base);
	// addi r4,r30,328
	ctx.r4.s64 = r30.s64 + 328;
	// bl 0x82463858
	sub_82463858(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r21,368
	ctx.r3.s64 = r21.s64 + 368;
	// bl 0x82305150
	sub_82305150(ctx, base);
loc_82303380:
	// lwz r11,356(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 356);
	// addi r3,r21,356
	ctx.r3.s64 = r21.s64 + 356;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r6,148(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// bl 0x82305668
	sub_82305668(ctx, base);
	// lwz r3,148(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823033B0:
	// addi r1,r1,672
	ctx.r1.s64 = ctx.r1.s64 + 672;
	// b 0x82a90f34
	return;
}

DEFINE_REX_FUNC(sub_8233B180) {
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
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x8233b1c4
	if (!cr6.eq) goto loc_8233B1C4;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8233b250
	if (cr6.eq) goto loc_8233B250;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233b250
	if (cr0.eq) goto loc_8233B250;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x823d2018
	sub_823D2018(ctx, base);
	// b 0x8233b254
	goto loc_8233B254;
loc_8233B1C4:
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// bne cr6,0x8233b208
	if (!cr6.eq) goto loc_8233B208;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8233b250
	if (cr6.eq) goto loc_8233B250;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8233b250
	if (cr6.eq) goto loc_8233B250;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x82343fe0
	sub_82343FE0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8246a6a0
	sub_8246A6A0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x8233b254
	goto loc_8233B254;
loc_8233B208:
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// beq cr6,0x8233b22c
	if (cr6.eq) goto loc_8233B22C;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// beq cr6,0x8233b22c
	if (cr6.eq) goto loc_8233B22C;
	// addi r11,r4,-5
	r11.s64 = ctx.r4.s64 + -5;
	// addic r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r31
	ctx.r3.u64 = r11.u64 & r31.u64;
	// b 0x8233b254
	goto loc_8233B254;
loc_8233B22C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8233b250
	if (cr6.eq) goto loc_8233B250;
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233b250
	if (cr0.eq) goto loc_8233B250;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8252a7f8
	sub_8252A7F8(ctx, base);
	// b 0x8233b254
	goto loc_8233B254;
loc_8233B250:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8233B254:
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

DEFINE_REX_FUNC(sub_82381A98) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	uint32_t ea{};
	// li r11,0
	r11.s64 = 0;
	// addi r10,r1,-16
	ctx.r10.s64 = ctx.r1.s64 + -16;
	// std r11,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, r11.u64);
	// addi r8,r3,16
	ctx.r8.s64 = ctx.r3.s64 + 16;
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// std r11,16(r3)
	REX_STORE_U64(ctx.r3.u32 + 16, r11.u64);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// std r11,24(r3)
	REX_STORE_U64(ctx.r3.u32 + 24, r11.u64);
	// std r11,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, r11.u64);
	// std r11,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, r11.u64);
	// beq cr6,0x82381ae8
	if (cr6.eq) goto loc_82381AE8;
	// cmpwi cr6,r4,128
	cr6.compare<int32_t>(ctx.r4.s32, 128, xer);
	// bge cr6,0x82381ae8
	if (!cr6.lt) goto loc_82381AE8;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_82381AD0:
	// addi r9,r10,64
	ctx.r9.s64 = ctx.r10.s64 + 64;
	// cmpw cr6,r4,r9
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r9.s32, xer);
	// blt cr6,0x82381b34
	if (cr6.lt) goto loc_82381B34;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,128
	cr6.compare<int32_t>(ctx.r9.s32, 128, xer);
	// blt cr6,0x82381ad0
	if (cr6.lt) goto loc_82381AD0;
loc_82381AE8:
	// addi r10,r1,-16
	ctx.r10.s64 = ctx.r1.s64 + -16;
	// std r11,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, r11.u64);
	// std r11,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, r11.u64);
loc_82381AF4:
	// addi r11,r1,-16
	r11.s64 = ctx.r1.s64 + -16;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// ld r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U64(r11.u32 + 0);
	// ld r11,8(r11)
	r11.u64 = REX_LOAD_U64(r11.u32 + 8);
	// std r10,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, ctx.r10.u64);
	// std r11,8(r3)
	REX_STORE_U64(ctx.r3.u32 + 8, r11.u64);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r11,r8,-8
	r11.s64 = ctx.r8.s64 + -8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82381B1C:
	// ld r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U64(r11.u32 + 8);
	// ld r9,-8(r11)
	ctx.r9.u64 = REX_LOAD_U64(r11.u32 + -8);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stdu r10,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U64(ea, ctx.r10.u64);
	r11.u32 = ea;
	// bdnz 0x82381b1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82381B1C;
	// blr 
	return;
loc_82381B34:
	// srawi r11,r10,6
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3F) != 0);
	r11.s64 = ctx.r10.s32 >> 6;
	// subf r10,r10,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r10.u64;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// extsw r10,r10
	ctx.r10.s64 = ctx.r10.s32;
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r7,r1,-16
	ctx.r7.s64 = ctx.r1.s64 + -16;
	// sld r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x40 ? 0 : (ctx.r9.u64 << (ctx.r10.u8 & 0x7F));
	// stdx r10,r11,r7
	REX_STORE_U64(r11.u32 + ctx.r7.u32, ctx.r10.u64);
	// b 0x82381af4
	goto loc_82381AF4;
}

DEFINE_REX_FUNC(sub_823B4B18) {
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
	// bl 0x823b4a78
	sub_823B4A78(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822fb650
	sub_822FB650(ctx, base);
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

DEFINE_REX_FUNC(sub_823B7E50) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1696(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1696);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823b7e80
	if (cr6.eq) goto loc_823B7E80;
	// lhz r3,88(r11)
	ctx.r3.u64 = REX_LOAD_U16(r11.u32 + 88);
	// bl 0x823b7110
	sub_823B7110(ctx, base);
loc_823B7E80:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823b7f68
	if (cr0.eq) goto loc_823B7F68;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r5,-29704
	ctx.r5.s64 = -1946681344;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lhz r4,756(r30)
	ctx.r4.u64 = REX_LOAD_U16(r30.u32 + 756);
	// ori r5,r5,64632
	ctx.r5.u64 = ctx.r5.u64 | 64632;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8263fc70
	sub_8263FC70(ctx, base);
	// lwz r11,148(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823b7ec8
	if (cr6.eq) goto loc_823B7EC8;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823a50f8
	sub_823A50F8(ctx, base);
loc_823B7EC8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r5,21564
	ctx.r5.s64 = 1413218304;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lhz r4,756(r30)
	ctx.r4.u64 = REX_LOAD_U16(r30.u32 + 756);
	// ori r5,r5,50439
	ctx.r5.u64 = ctx.r5.u64 | 50439;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8263fc70
	sub_8263FC70(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lis r5,-10832
	ctx.r5.s64 = -709885952;
	// lhz r4,756(r30)
	ctx.r4.u64 = REX_LOAD_U16(r30.u32 + 756);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,44578
	ctx.r5.u64 = ctx.r5.u64 | 44578;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x823b7f28
	if (!cr0.gt) goto loc_823B7F28;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,-3036(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -3036);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823b0768
	sub_823B0768(ctx, base);
	// b 0x823b7f48
	goto loc_823B7F48;
loc_823B7F28:
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823b7f48
	if (cr6.eq) goto loc_823B7F48;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823a50f8
	sub_823A50F8(ctx, base);
loc_823B7F48:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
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
loc_823B7F68:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_823C5F70) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-52
	ctx.r3.s64 = ctx.r3.s64 + -52;
	// b 0x823a1dd8
	sub_823A1DD8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823C5F90) {
	REX_FUNC_PROLOGUE();
	// lwz r3,2064(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 2064);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823C6130) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r31,r11,6888
	r31.s64 = r11.s64 + 6888;
	// lwz r11,944(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 944);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x823c6168
	if (!cr0.eq) goto loc_823C6168;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,944(r10)
	REX_STORE_U32(ctx.r10.u32 + 944, r11.u32);
	// bl 0x8224de30
	sub_8224DE30(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_823C6168:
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

DEFINE_REX_FUNC(sub_823C82D0) {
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
	// lha r10,12(r3)
	ctx.r10.s64 = int16_t(REX_LOAD_U16(ctx.r3.u32 + 12));
	// extsh r11,r4
	r11.s64 = ctx.r4.s16;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// beq cr6,0x823c8310
	if (cr6.eq) goto loc_823C8310;
	// sth r4,12(r3)
	REX_STORE_U16(ctx.r3.u32 + 12, ctx.r4.u16);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823C8310:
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

DEFINE_REX_FUNC(sub_823CCC70) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x823ccdd0
	sub_823CCDD0(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x823ccce0
	if (cr0.eq) goto loc_823CCCE0;
	// li r11,-1
	r11.s64 = -1;
	// lwz r5,620(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 620);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r11,468(r31)
	REX_STORE_U32(r31.u32 + 468, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823739e8
	sub_823739E8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x82373748
	sub_82373748(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,264(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 264);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,340(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 340);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823CCCE0:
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

DEFINE_REX_FUNC(sub_823D5E48) {
	REX_FUNC_PROLOGUE();
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r3,-148
	ctx.r3.s64 = ctx.r3.s64 + -148;
	// b 0x823d6370
	sub_823D6370(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823D67A8) {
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
	// li r11,0
	r11.s64 = 0;
	// lis r10,-31963
	ctx.r10.s64 = -2094727168;
	// stb r11,308(r3)
	REX_STORE_U8(ctx.r3.u32 + 308, r11.u8);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,8888(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 8888);
	// bl 0x82735b58
	sub_82735B58(ctx, base);
	// lwz r11,328(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 328);
	// addi r31,r30,328
	r31.s64 = r30.s64 + 328;
	// ori r11,r11,16
	r11.u64 = r11.u64 | 16;
	// stw r11,328(r30)
	REX_STORE_U32(r30.u32 + 328, r11.u32);
	// lwz r11,336(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 336);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x823d6854
	if (!cr6.eq) goto loc_823D6854;
	// bl 0x822b4198
	sub_822B4198(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823d6854
	if (cr0.eq) goto loc_823D6854;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// ori r11,r11,9
	r11.u64 = r11.u64 | 9;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// oris r11,r11,8
	r11.u64 = r11.u64 | 524288;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r3,712(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 712);
	// bl 0x82726090
	sub_82726090(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lbz r11,304(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 304);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d6854
	if (cr0.eq) goto loc_823D6854;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lbz r11,305(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 305);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823d6854
	if (cr0.eq) goto loc_823D6854;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// ori r11,r11,34
	r11.u64 = r11.u64 | 34;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_823D6854:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823d6878
	sub_823D6878(ctx, base);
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

DEFINE_REX_FUNC(sub_823F2890) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x823f2a8c
	if (cr6.eq) goto loc_823F2A8C;
	// lwz r27,8(r4)
	r27.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r26,52
	r26.s64 = 52;
	// lwz r28,4(r4)
	r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// subf r11,r28,r27
	r11.u64 = r27.u64 - r28.u64;
	// divw. r11,r11,r26
	r11.u64 = uint32_t((r26.s32 && !(r11.s32 == INT32_MIN && r26.s32 == -1)) ? r11.s32 / r26.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823f290c
	if (!cr0.eq) goto loc_823F290C;
	// lwz r29,4(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r30,8(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(r29.u32, r30.u32, xer);
	// beq cr6,0x823f2a8c
	if (cr6.eq) goto loc_823F2A8C;
	// mr r28,r30
	r28.u64 = r30.u64;
	// cmplw cr6,r30,r30
	cr6.compare<uint32_t>(r30.u32, r30.u32, xer);
	// beq cr6,0x823f28fc
	if (cr6.eq) goto loc_823F28FC;
loc_823F28E0:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822fa088
	sub_822FA088(ctx, base);
	// addi r28,r28,52
	r28.s64 = r28.s64 + 52;
	// addi r29,r29,52
	r29.s64 = r29.s64 + 52;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// bne cr6,0x823f28e0
	if (!cr6.eq) goto loc_823F28E0;
loc_823F28FC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x823f2480
	sub_823F2480(ctx, base);
	// b 0x823f2a88
	goto loc_823F2A88;
loc_823F290C:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// divw r10,r10,r26
	ctx.r10.u64 = uint32_t((r26.s32 && !(ctx.r10.s32 == INT32_MIN && r26.s32 == -1)) ? ctx.r10.s32 / r26.s32 : 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x823f2974
	if (cr6.gt) goto loc_823F2974;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x823f293c
	goto loc_823F293C;
loc_823F292C:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x822fa088
	sub_822FA088(ctx, base);
	// addi r28,r28,52
	r28.s64 = r28.s64 + 52;
	// addi r30,r30,52
	r30.s64 = r30.s64 + 52;
loc_823F293C:
	// cmplw cr6,r28,r27
	cr6.compare<uint32_t>(r28.u32, r27.u32, xer);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bne cr6,0x823f292c
	if (!cr6.eq) goto loc_823F292C;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x823f2480
	sub_823F2480(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r9,4(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// divw r11,r11,r26
	r11.u64 = uint32_t((r26.s32 && !(r11.s32 == INT32_MIN && r26.s32 == -1)) ? r11.s32 / r26.s32 : 0);
	// mulli r11,r11,52
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(52));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x823f2a8c
	goto loc_823F2A8C;
loc_823F2974:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x823f2988
	if (!cr6.eq) goto loc_823F2988;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// b 0x823f2994
	goto loc_823F2994;
loc_823F2988:
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r9,r3,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r3.u64;
	// divw r9,r9,r26
	ctx.r9.u64 = uint32_t((r26.s32 && !(ctx.r9.s32 == INT32_MIN && r26.s32 == -1)) ? ctx.r9.s32 / r26.s32 : 0);
loc_823F2994:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bgt cr6,0x823f2a08
	if (cr6.gt) goto loc_823F2A08;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mulli r10,r10,52
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(52));
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r11
	r28.u64 = r11.u64;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// beq cr6,0x823f29d4
	if (cr6.eq) goto loc_823F29D4;
loc_823F29B8:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822fa088
	sub_822FA088(ctx, base);
	// addi r28,r28,52
	r28.s64 = r28.s64 + 52;
	// addi r27,r27,52
	r27.s64 = r27.s64 + 52;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// bne cr6,0x823f29b8
	if (!cr6.eq) goto loc_823F29B8;
loc_823F29D4:
	// lwz r28,8(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r29,8(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 8);
	// b 0x823f29fc
	goto loc_823F29FC;
loc_823F29E0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x823f29f4
	if (cr6.eq) goto loc_823F29F4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823f3250
	sub_823F3250(ctx, base);
loc_823F29F4:
	// addi r30,r30,52
	r30.s64 = r30.s64 + 52;
	// addi r29,r29,52
	r29.s64 = r29.s64 + 52;
loc_823F29FC:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// bne cr6,0x823f29e0
	if (!cr6.eq) goto loc_823F29E0;
	// b 0x823f2a88
	goto loc_823F2A88;
loc_823F2A08:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823f2a1c
	if (cr6.eq) goto loc_823F2A1C;
	// bl 0x823f2480
	sub_823F2480(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823F2A1C:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// divw. r4,r11,r26
	ctx.r4.u64 = uint32_t((r26.s32 && !(r11.s32 == INT32_MIN && r26.s32 == -1)) ? r11.s32 / r26.s32 : 0);
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x823f2a44
	if (!cr0.eq) goto loc_823F2A44;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x823f2a4c
	goto loc_823F2A4C;
loc_823F2A44:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823f2348
	sub_823F2348(ctx, base);
loc_823F2A4C:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823f2a8c
	if (cr0.eq) goto loc_823F2A8C;
	// lwz r28,8(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r30,4(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r29,4(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x823f2a80
	goto loc_823F2A80;
loc_823F2A64:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x823f2a78
	if (cr6.eq) goto loc_823F2A78;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823f3250
	sub_823F3250(ctx, base);
loc_823F2A78:
	// addi r30,r30,52
	r30.s64 = r30.s64 + 52;
	// addi r29,r29,52
	r29.s64 = r29.s64 + 52;
loc_823F2A80:
	// cmplw cr6,r30,r28
	cr6.compare<uint32_t>(r30.u32, r28.u32, xer);
	// bne cr6,0x823f2a64
	if (!cr6.eq) goto loc_823F2A64;
loc_823F2A88:
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
loc_823F2A8C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82412F08) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31954
	r31.s64 = -2094137344;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r30,-1
	r30.s64 = -1;
	// lwz r3,8392(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82412f40
	if (cr0.eq) goto loc_82412F40;
	// lwz r3,8392(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// lwz r30,16(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
loc_82412F40:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// li r28,47
	r28.s64 = 47;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82412fb8
	if (cr6.eq) goto loc_82412FB8;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82412f6c
	if (cr0.eq) goto loc_82412F6C;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82412f70
	goto loc_82412F70;
loc_82412F6C:
	// li r31,0
	r31.s64 = 0;
loc_82412F70:
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// stw r28,32(r31)
	REX_STORE_U32(r31.u32 + 32, r28.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,8(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
loc_82412FB8:
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8241302c
	if (cr6.eq) goto loc_8241302C;
	// li r3,80
	ctx.r3.s64 = 80;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82412fe0
	if (cr0.eq) goto loc_82412FE0;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82412fe4
	goto loc_82412FE4;
loc_82412FE0:
	// li r31,0
	r31.s64 = 0;
loc_82412FE4:
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// stw r28,32(r31)
	REX_STORE_U32(r31.u32 + 32, r28.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 12);
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
loc_8241302C:
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82413064
	if (cr6.eq) goto loc_82413064;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82414940
	sub_82414940(ctx, base);
	// lwz r3,276(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82413064
	if (cr6.eq) goto loc_82413064;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// lfs f1,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82507b38
	sub_82507B38(ctx, base);
loc_82413064:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82424320) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r31,r11,7376
	r31.s64 = r11.s64 + 7376;
	// lwz r11,8820(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8820);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82424358
	if (!cr0.eq) goto loc_82424358;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,8820(r10)
	REX_STORE_U32(ctx.r10.u32 + 8820, r11.u32);
	// bl 0x823c8e98
	sub_823C8E98(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_82424358:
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

DEFINE_REX_FUNC(sub_82429680) {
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
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r31,r11,10328
	r31.s64 = r11.s64 + 10328;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,12
	ctx.r7.s64 = 12;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825e1308
	sub_825E1308(ctx, base);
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
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// addi r11,r11,8972
	r11.s64 = r11.s64 + 8972;
	// addi r10,r10,9004
	ctx.r10.s64 = ctx.r10.s64 + 9004;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// addi r9,r9,9016
	ctx.r9.s64 = ctx.r9.s64 + 9016;
	// stw r10,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r10.u32);
	// addi r11,r8,9108
	r11.s64 = ctx.r8.s64 + 9108;
	// stw r9,28(r29)
	REX_STORE_U32(r29.u32 + 28, ctx.r9.u32);
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r11,32(r29)
	REX_STORE_U32(r29.u32 + 32, r11.u32);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// li r31,0
	r31.s64 = 0;
	// addi r11,r10,1840
	r11.s64 = ctx.r10.s64 + 1840;
	// addi r25,r7,-7876
	r25.s64 = ctx.r7.s64 + -7876;
	// stw r31,208(r29)
	REX_STORE_U32(r29.u32 + 208, r31.u32);
	// addi r10,r9,1932
	ctx.r10.s64 = ctx.r9.s64 + 1932;
	// stw r31,204(r29)
	REX_STORE_U32(r29.u32 + 204, r31.u32);
	// stw r25,200(r29)
	REX_STORE_U32(r29.u32 + 200, r25.u32);
	// addi r26,r29,212
	r26.s64 = r29.s64 + 212;
	// stw r11,196(r29)
	REX_STORE_U32(r29.u32 + 196, r11.u32);
	// addi r28,r29,196
	r28.s64 = r29.s64 + 196;
	// stw r10,200(r29)
	REX_STORE_U32(r29.u32 + 200, ctx.r10.u32);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r31,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r31.u32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// stw r31,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r31.u32);
	// addi r27,r29,28
	r27.s64 = r29.s64 + 28;
	// bl 0x82295c38
	sub_82295C38(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8229aa38
	sub_8229AA38(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// addi r30,r29,240
	r30.s64 = r29.s64 + 240;
	// addi r11,r11,-7840
	r11.s64 = r11.s64 + -7840;
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// addi r3,r30,12
	ctx.r3.s64 = r30.s64 + 12;
	// stw r11,240(r29)
	REX_STORE_U32(r29.u32 + 240, r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r31,256(r29)
	REX_STORE_U32(r29.u32 + 256, r31.u32);
	// stw r31,260(r29)
	REX_STORE_U32(r29.u32 + 260, r31.u32);
	// stw r31,264(r29)
	REX_STORE_U32(r29.u32 + 264, r31.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// addi r9,r11,9128
	ctx.r9.s64 = r11.s64 + 9128;
	// stw r25,244(r29)
	REX_STORE_U32(r29.u32 + 244, r25.u32);
	// stw r31,248(r29)
	REX_STORE_U32(r29.u32 + 248, r31.u32);
	// addi r10,r10,9220
	ctx.r10.s64 = ctx.r10.s64 + 9220;
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// stw r9,240(r29)
	REX_STORE_U32(r29.u32 + 240, ctx.r9.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r10,244(r29)
	REX_STORE_U32(r29.u32 + 244, ctx.r10.u32);
	// beq cr6,0x824297e4
	if (cr6.eq) goto loc_824297E4;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824297E4:
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// addi r4,r11,8452
	ctx.r4.s64 = r11.s64 + 8452;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x8228a048
	sub_8228A048(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r4,r11,8236
	ctx.r4.s64 = r11.s64 + 8236;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,8476
	ctx.r4.s64 = r11.s64 + 8476;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,8500
	ctx.r4.s64 = r11.s64 + 8500;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,8128
	ctx.r4.s64 = r11.s64 + 8128;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82287e00
	sub_82287E00(ctx, base);
	// lwz r11,152(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x824298dc
	if (!cr6.lt) goto loc_824298DC;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
loc_824298DC:
	// lwz r4,148(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32189
	r11.s64 = -2109538304;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-30624
	r11.s64 = r11.s64 + -30624;
	// addi r3,r1,244
	ctx.r3.s64 = ctx.r1.s64 + 244;
	// stw r11,240(r1)
	REX_STORE_U32(ctx.r1.u32 + 240, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// stw r31,272(r1)
	REX_STORE_U32(ctx.r1.u32 + 272, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82288648
	sub_82288648(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// bl 0x82288340
	sub_82288340(ctx, base);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82288738
	sub_82288738(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,8176
	ctx.r4.s64 = r11.s64 + 8176;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82287e00
	sub_82287E00(ctx, base);
	// lwz r11,184(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,164(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8242995c
	if (!cr6.lt) goto loc_8242995C;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
loc_8242995C:
	// lwz r4,180(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32189
	r11.s64 = -2109538304;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r11,r11,-22568
	r11.s64 = r11.s64 + -22568;
	// addi r3,r1,196
	ctx.r3.s64 = ctx.r1.s64 + 196;
	// stw r11,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// stw r31,224(r1)
	REX_STORE_U32(ctx.r1.u32 + 224, r31.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82288648
	sub_82288648(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// bl 0x82288340
	sub_82288340(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82288738
	sub_82288738(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,544
	ctx.r1.s64 = ctx.r1.s64 + 544;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82451BB0) {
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
	// bl 0x82451aa0
	sub_82451AA0(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824560B0) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x82454270
	sub_82454270(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r31,28(r29)
	REX_STORE_U32(r29.u32 + 28, r31.u32);
	// beq cr6,0x82456164
	if (cr6.eq) goto loc_82456164;
	// lwz r30,884(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 884);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x824560fc
	if (cr6.eq) goto loc_824560FC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824544c0
	sub_824544C0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// beq 0x82456100
	if (cr0.eq) goto loc_82456100;
loc_824560FC:
	// li r11,1
	r11.s64 = 1;
loc_82456100:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82456164
	if (cr0.eq) goto loc_82456164;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82456158
	if (cr6.eq) goto loc_82456158;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823b7648
	sub_823B7648(ctx, base);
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
	// b 0x82456164
	goto loc_82456164;
loc_82456158:
	// li r11,1
	r11.s64 = 1;
	// stw r31,28(r29)
	REX_STORE_U32(r29.u32 + 28, r31.u32);
	// stb r11,0(r29)
	REX_STORE_U8(r29.u32 + 0, r11.u8);
loc_82456164:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8245F188) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8239b4c8
	sub_8239B4C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,12211
	ctx.r5.s64 = 12211;
	// bl 0x823f9d08
	sub_823F9D08(ctx, base);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r7,4(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// lhz r8,14(r3)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r3.u32 + 14);
	// beq cr6,0x8245f1e4
	if (cr6.eq) goto loc_8245F1E4;
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r7,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// b 0x8245f1f4
	goto loc_8245F1F4;
loc_8245F1E4:
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// stw r6,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
loc_8245F1F4:
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// beq cr6,0x8245f24c
	if (cr6.eq) goto loc_8245F24C;
	// rlwinm r10,r8,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// lis r9,17237
	ctx.r9.s64 = 1129644032;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// ori r10,r9,21536
	ctx.r10.u64 = ctx.r9.u64 | 21536;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8245f24c
	if (!cr6.eq) goto loc_8245F24C;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r9,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// stw r8,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r8.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// b 0x8245f25c
	goto loc_8245F25C;
loc_8245F24C:
	// stw r6,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r6.u32);
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
	// stw r6,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r6.u32);
	// stw r6,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r6.u32);
loc_8245F25C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

DEFINE_REX_FUNC(sub_8246C420) {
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
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8246c474
	if (cr0.eq) goto loc_8246C474;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823ac888
	sub_823AC888(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,376(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 376);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8246C474:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8246c620
	sub_8246C620(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_824759B0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// li r4,93
	ctx.r4.s64 = 93;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82475a04
	if (cr0.eq) goto loc_82475A04;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,-28354
	ctx.r5.s64 = -1858207744;
	// addi r6,r31,1284
	ctx.r6.s64 = r31.s64 + 1284;
	// lhz r4,896(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 896);
	// ori r5,r5,12436
	ctx.r5.u64 = ctx.r5.u64 | 12436;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82475A04:
	// addi r4,r31,232
	ctx.r4.s64 = r31.s64 + 232;
	// addi r3,r31,752
	ctx.r3.s64 = r31.s64 + 752;
	// bl 0x822481a0
	sub_822481A0(ctx, base);
	// lwz r11,740(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 740);
	// addi r3,r31,740
	ctx.r3.s64 = r31.s64 + 740;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82479fe0
	sub_82479FE0(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r30,16(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x822aff98
	sub_822AFF98(ctx, base);
	// lwz r11,1168(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1168);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82475b10
	if (!cr6.eq) goto loc_82475B10;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r11,1268(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1268);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82475a84
	if (cr6.eq) goto loc_82475A84;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8247a7c0
	sub_8247A7C0(ctx, base);
	// b 0x82475a9c
	goto loc_82475A9C;
loc_82475A84:
	// lis r5,-636
	ctx.r5.s64 = -41680896;
	// lhz r4,896(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 896);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,981
	ctx.r5.u64 = ctx.r5.u64 | 981;
	// li r3,93
	ctx.r3.s64 = 93;
	// bl 0x8263fc70
	sub_8263FC70(ctx, base);
loc_82475A9C:
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82475b00
	if (cr6.eq) goto loc_82475B00;
	// li r30,1
	r30.s64 = 1;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82475ac0
	if (cr6.eq) goto loc_82475AC0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_82475AC0:
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82475b00
	if (!cr0.eq) goto loc_82475B00;
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82475adc
	if (!cr6.lt) goto loc_82475ADC;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82475ADC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82477eb8
	sub_82477EB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82475B00:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82475B10:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82475b68
	if (!cr0.eq) goto loc_82475B68;
	// li r5,1
	ctx.r5.s64 = 1;
	// lhz r4,1256(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 1256);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82478cd8
	sub_82478CD8(ctx, base);
	// lwz r11,116(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r31,116
	ctx.r3.s64 = r31.s64 + 116;
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r30,0(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,320(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 320);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8247a8a0
	sub_8247A8A0(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stfs f1,1364(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 1364, temp.u32);
	// stb r11,1376(r31)
	REX_STORE_U8(r31.u32 + 1376, r11.u8);
loc_82475B68:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,148(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 148);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x82475b90
	if (cr0.eq) goto loc_82475B90;
	// bl 0x823d13a8
	sub_823D13A8(ctx, base);
	// b 0x82475b94
	goto loc_82475B94;
loc_82475B90:
	// bl 0x823d14d0
	sub_823D14D0(ctx, base);
loc_82475B94:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82495510) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x82402c78
	sub_82402C78(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,31052
	ctx.r4.s64 = r11.s64 + 31052;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8224a700
	sub_8224A700(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// bl 0x8224a840
	sub_8224A840(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82497D60) {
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
	PPCRegister f0{};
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
	// lha r11,170(r3)
	r11.s64 = int16_t(REX_LOAD_U16(ctx.r3.u32 + 170));
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bge cr6,0x82497ea4
	if (!cr6.lt) goto loc_82497EA4;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r10,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r10.u32);
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82497da8
	if (cr6.eq) goto loc_82497DA8;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82497dac
	goto loc_82497DAC;
loc_82497DA8:
	// li r11,0
	r11.s64 = 0;
loc_82497DAC:
	// lbz r11,772(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 772);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82497dc4
	if (!cr0.eq) goto loc_82497DC4;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// bl 0x823c3360
	sub_823C3360(ctx, base);
loc_82497DC4:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// lwz r4,20(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 20);
	// li r7,1
	ctx.r7.s64 = 1;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f2,-2296(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -2296);
	ctx.f2.f64 = double(temp.f32);
	// lfs f31,-3140(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -3140);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// lwz r11,176(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 176);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r3,220(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 220);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfd f13,216(r31)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(r31.u32 + 216);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// fsub f13,f1,f13
	ctx.f13.f64 = ctx.f1.f64 - ctx.f13.f64;
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// lfd f0,824(r11)
	f0.u64 = REX_LOAD_U64(r11.u32 + 824);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82497e44
	if (!cr6.gt) goto loc_82497E44;
	// stfd f1,216(r31)
	REX_STORE_U64(r31.u32 + 216, ctx.f1.u64);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r4,28(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 28);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x823a45e0
	sub_823A45E0(ctx, base);
loc_82497E44:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82497078
	sub_82497078(ctx, base);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// li r29,0
	r29.s64 = 0;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_82497E58:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82497e74
	if (cr6.eq) goto loc_82497E74;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, xer);
	// blt cr6,0x82497e58
	if (cr6.lt) goto loc_82497E58;
loc_82497E74:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r9,r29,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r31,292
	ctx.r3.s64 = r31.s64 + 292;
	// stwx r10,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r10.u32);
	// lwz r11,292(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 292);
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,36(r30)
	REX_STORE_U32(r30.u32 + 36, r29.u32);
	// lhz r11,170(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 170);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r11,170(r31)
	REX_STORE_U16(r31.u32 + 170, r11.u16);
loc_82497EA4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824A6808) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x822860d8
	sub_822860D8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824a688c
	if (cr0.eq) goto loc_824A688C;
	// lwz r11,356(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824a683c
	if (cr6.eq) goto loc_824A683C;
	// lwz r4,324(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 324);
	// b 0x824a6840
	goto loc_824A6840;
loc_824A683C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_824A6840:
	// lis r5,-5743
	ctx.r5.s64 = -376373248;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,48465
	ctx.r5.u64 = ctx.r5.u64 | 48465;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// beq cr6,0x824a6868
	if (cr6.eq) goto loc_824A6868;
	// li r11,-1
	r11.s64 = -1;
loc_824A6868:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x824a688c
	if (cr6.eq) goto loc_824A688C;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// addic r10,r30,-1
	xer.ca = r30.u32 > 0;
	ctx.r10.s64 = r30.s64 + -1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// subfe r5,r10,r30
	temp.u8 = (~ctx.r10.u32 + r30.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r30.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r10.u64 + r30.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,-796(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -796);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x823cb110
	sub_823CB110(ctx, base);
loc_824A688C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824AAA88) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x824aaadc
	if (!cr6.eq) goto loc_824AAADC;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lbz r11,636(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 636);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x824aacec
	if (!cr0.eq) goto loc_824AACEC;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8396(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8396);
	// lbz r11,1656(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 1656);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x824aacec
	if (!cr0.eq) goto loc_824AACEC;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lbz r11,637(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 637);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x824aacec
	if (!cr0.eq) goto loc_824AACEC;
loc_824AAADC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824aacec
	if (cr0.eq) goto loc_824AACEC;
	// lwz r11,1728(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1728);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824aac0c
	if (cr6.eq) goto loc_824AAC0C;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x824aac0c
	if (!cr6.eq) goto loc_824AAC0C;
	// lwz r11,444(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 444);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824aab14
	if (cr6.eq) goto loc_824AAB14;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// b 0x824aab18
	goto loc_824AAB18;
loc_824AAB14:
	// li r11,0
	r11.s64 = 0;
loc_824AAB18:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824aac0c
	if (cr6.eq) goto loc_824AAC0C;
	// lis r31,-31954
	r31.s64 = -2094137344;
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r9,r11,-4956
	ctx.r9.s64 = r11.s64 + -4956;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,9040(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9040);
	// addi r4,r10,-5224
	ctx.r4.s64 = ctx.r10.s64 + -5224;
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r31)
	REX_STORE_U32(r31.u32 + 9040, r11.u32);
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82382570
	sub_82382570(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82629aa8
	sub_82629AA8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// lwz r11,8392(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824aab94
	if (cr6.eq) goto loc_824AAB94;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824aab98
	goto loc_824AAB98;
loc_824AAB94:
	// li r11,0
	r11.s64 = 0;
loc_824AAB98:
	// lwz r11,536(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 536);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bne cr6,0x824aabfc
	if (!cr6.eq) goto loc_824AABFC;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-32564
	ctx.r4.s64 = r11.s64 + -32564;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lis r4,18241
	ctx.r4.s64 = 1195442176;
	// lis r5,19521
	ctx.r5.s64 = 1279328256;
	// ori r4,r4,19781
	ctx.r4.u64 = ctx.r4.u64 | 19781;
	// ori r5,r5,21844
	ctx.r5.u64 = ctx.r5.u64 | 21844;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82713c68
	sub_82713C68(ctx, base);
	// lwz r11,8392(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// lwz r3,288(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 288);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x824aabec
	if (cr6.eq) goto loc_824AABEC;
	// bl 0x82333150
	sub_82333150(ctx, base);
loc_824AABEC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_824AABFC:
	// lwz r11,9040(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9040);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,9040(r31)
	REX_STORE_U32(r31.u32 + 9040, r11.u32);
	// b 0x824aacec
	goto loc_824AACEC;
loc_824AAC0C:
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,-3640
	ctx.r4.s64 = r11.s64 + -3640;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r5,r31,24
	ctx.r5.s64 = r31.s64 + 24;
	// bl 0x8228a048
	sub_8228A048(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824aacac
	if (cr6.eq) goto loc_824AACAC;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x824aac60
	if (!cr6.eq) goto loc_824AAC60;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x824aac6c
	goto loc_824AAC6C;
loc_824AAC60:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x824aacac
	if (!cr6.eq) goto loc_824AACAC;
	// li r4,46
	ctx.r4.s64 = 46;
loc_824AAC6C:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824aacac
	if (cr6.eq) goto loc_824AACAC;
	// stw r29,196(r3)
	REX_STORE_U32(ctx.r3.u32 + 196, r29.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x824aacac
	if (!cr6.eq) goto loc_824AACAC;
	// lwz r11,204(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 204);
	// addic r10,r28,-1
	xer.ca = r28.u32 > 0;
	ctx.r10.s64 = r28.s64 + -1;
	// addi r3,r3,204
	ctx.r3.s64 = ctx.r3.s64 + 204;
	// subfe r4,r10,r28
	temp.u8 = (~ctx.r10.u32 + r28.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r28.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r10.u64 + r28.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824AACAC:
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824aacd4
	if (cr6.eq) goto loc_824AACD4;
	// addi r10,r30,-1
	ctx.r10.s64 = r30.s64 + -1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r10,136(r11)
	REX_STORE_U8(r11.u32 + 136, ctx.r10.u8);
loc_824AACD4:
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r3,280(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 280);
	// bl 0x82346c80
	sub_82346C80(ctx, base);
loc_824AACEC:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_824CDC80) {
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
	// lis r5,28803
	ctx.r5.s64 = 1887633408;
	// li r4,3
	ctx.r4.s64 = 3;
	// ori r5,r5,63444
	ctx.r5.u64 = ctx.r5.u64 | 63444;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824cdcd0
	sub_824CDCD0(ctx, base);
	// lis r5,-23358
	ctx.r5.s64 = -1530789888;
	// li r4,4
	ctx.r4.s64 = 4;
	// ori r5,r5,51211
	ctx.r5.u64 = ctx.r5.u64 | 51211;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824cdcd0
	sub_824CDCD0(ctx, base);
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

DEFINE_REX_FUNC(sub_824D0EB8) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r31,r11,14392
	r31.s64 = r11.s64 + 14392;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r29,4(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r30,r29
	r30.u64 = r29.u64;
	// lbz r10,101(r29)
	ctx.r10.u64 = REX_LOAD_U8(r29.u32 + 101);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x824d0f48
	if (!cr0.eq) goto loc_824D0F48;
loc_824D0EE4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x824d1180
	sub_824D1180(ctx, base);
	// addi r27,r29,12
	r27.s64 = r29.s64 + 12;
	// addi r28,r27,28
	r28.s64 = r27.s64 + 28;
	// addi r3,r28,44
	ctx.r3.s64 = r28.s64 + 44;
	// lwz r30,0(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82249580
	sub_82249580(ctx, base);
	// addi r3,r28,28
	ctx.r3.s64 = r28.s64 + 28;
	// bl 0x82249580
	sub_82249580(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lbz r11,101(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 101);
	// mr r29,r30
	r29.u64 = r30.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x824d0ee4
	if (cr0.eq) goto loc_824D0EE4;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
loc_824D0F48:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,8(r11)
	REX_STORE_U32(r11.u32 + 8, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_824D8D40) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824d8ef0
	if (cr6.eq) goto loc_824D8EF0;
	// bl 0x823ce7d0
	sub_823CE7D0(ctx, base);
	// lwz r11,768(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 768);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16150
	ctx.r4.s64 = 16150;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822b1408
	sub_822B1408(ctx, base);
	// lwz r11,752(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 752);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16151
	ctx.r4.s64 = 16151;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822b1408
	sub_822B1408(ctx, base);
	// lwz r11,772(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 772);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16152
	ctx.r4.s64 = 16152;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822b1408
	sub_822B1408(ctx, base);
	// lwz r11,776(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 776);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16153
	ctx.r4.s64 = 16153;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x822b1408
	sub_822B1408(ctx, base);
	// li r5,16154
	ctx.r5.s64 = 16154;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822fd0b0
	sub_822FD0B0(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824d8e4c
	if (cr6.eq) goto loc_824D8E4C;
	// lwz r11,788(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 788);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r10,784(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 784);
	// addi r31,r30,780
	r31.s64 = r30.s64 + 780;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r4,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r4.s64 = r11.s32 >> 2;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// lwz r11,788(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 788);
	// lwz r10,784(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 784);
	// li r29,0
	r29.s64 = 0;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824d8e4c
	if (cr0.eq) goto loc_824D8E4C;
	// li r28,0
	r28.s64 = 0;
loc_824D8E18:
	// lwz r11,784(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 784);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// add r5,r11,r28
	ctx.r5.u64 = r11.u64 + r28.u64;
	// bl 0x82336590
	sub_82336590(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x824d8e18
	if (cr6.lt) goto loc_824D8E18;
loc_824D8E4C:
	// li r5,16155
	ctx.r5.s64 = 16155;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x822fd0b0
	sub_822FD0B0(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824d8ed4
	if (cr6.eq) goto loc_824D8ED4;
	// lwz r11,804(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 804);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r10,800(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 800);
	// addi r31,r30,796
	r31.s64 = r30.s64 + 796;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r4,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r4.s64 = r11.s32 >> 2;
	// bl 0x82646140
	sub_82646140(ctx, base);
	// lwz r11,804(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 804);
	// lwz r10,800(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 800);
	// li r29,0
	r29.s64 = 0;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824d8ed4
	if (cr0.eq) goto loc_824D8ED4;
	// li r28,0
	r28.s64 = 0;
loc_824D8EA0:
	// lwz r11,800(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 800);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// add r5,r28,r11
	ctx.r5.u64 = r28.u64 + r11.u64;
	// bl 0x82336590
	sub_82336590(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x824d8ea0
	if (cr6.lt) goto loc_824D8EA0;
loc_824D8ED4:
	// lwz r3,736(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 736);
	// li r5,16156
	ctx.r5.s64 = 16156;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824D8EF0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_824F85A8) {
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
	// bl 0x824f8600
	sub_824F8600(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824f85d8
	if (cr0.eq) goto loc_824F85D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824F85D8:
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

DEFINE_REX_FUNC(sub_824FCD98) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824fcfc0
	sub_824FCFC0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824fce48
	if (cr0.eq) goto loc_824FCE48;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x824fce48
	if (cr6.eq) goto loc_824FCE48;
	// lwz r11,100(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 100);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x8262c018
	sub_8262C018(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262c210
	sub_8262C210(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262c108
	sub_8262C108(ctx, base);
	// stw r3,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// li r11,0
	r11.s64 = 0;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x824fa698
	sub_824FA698(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// bl 0x822811c8
	sub_822811C8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x824fce38
	if (!cr0.eq) goto loc_824FCE38;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r11,8992
	ctx.r4.s64 = r11.s64 + 8992;
loc_824FCE38:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
loc_824FCE48:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_825029B8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,8080
	ctx.r3.s64 = r11.s64 + 8080;
	// lwz r11,8600(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8600);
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
	// stw r11,8600(r9)
	REX_STORE_U32(ctx.r9.u32 + 8600, r11.u32);
	// addi r9,r8,4736
	ctx.r9.s64 = ctx.r8.s64 + 4736;
	// lwz r11,-8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8848);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82502a04
	if (!cr0.eq) goto loc_82502A04;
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
loc_82502A04:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82506C30) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,580(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 580);
	ctx.f1.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,19
	ctx.r4.s64 = 19;
	// b 0x8250ec70
	sub_8250EC70(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82507868) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,652(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 652);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825084E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,108(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 108);
	// lwz r11,1076(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 1076);
	// lfs f1,96(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 96);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8250F190) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// li r25,0
	r25.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8250f230
	if (cr6.eq) goto loc_8250F230;
	// lwz r9,8(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r27,28
	r27.s64 = 28;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,8(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r8,4(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// subf r8,r8,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r8.u64;
	// divw r10,r9,r27
	ctx.r10.u64 = uint32_t((r27.s32 && !(ctx.r9.s32 == INT32_MIN && r27.s32 == -1)) ? ctx.r9.s32 / r27.s32 : 0);
	// divw r9,r8,r27
	ctx.r9.u64 = uint32_t((r27.s32 && !(ctx.r8.s32 == INT32_MIN && r27.s32 == -1)) ? ctx.r8.s32 / r27.s32 : 0);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bne cr6,0x8250f230
	if (!cr6.eq) goto loc_8250F230;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8250f234
	if (cr6.eq) goto loc_8250F234;
	// li r31,0
	r31.s64 = 0;
loc_8250F1F4:
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// add r3,r31,r11
	ctx.r3.u64 = r31.u64 + r11.u64;
	// add r4,r31,r10
	ctx.r4.u64 = r31.u64 + ctx.r10.u64;
	// bl 0x8261c178
	sub_8261C178(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8250f230
	if (!cr0.eq) goto loc_8250F230;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r27
	ctx.r10.u64 = uint32_t((r27.s32 && !(ctx.r10.s32 == INT32_MIN && r27.s32 == -1)) ? ctx.r10.s32 / r27.s32 : 0);
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, xer);
	// blt cr6,0x8250f1f4
	if (cr6.lt) goto loc_8250F1F4;
	// b 0x8250f234
	goto loc_8250F234;
loc_8250F230:
	// li r25,1
	r25.s64 = 1;
loc_8250F234:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// clrlwi. r10,r25,24
	ctx.r10.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r29,8848(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 8848);
	// beq 0x8250f290
	if (cr0.eq) goto loc_8250F290;
	// lwz r3,0(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8250f254
	if (cr6.eq) goto loc_8250F254;
	// bl 0x8256dcc8
	sub_8256DCC8(ctx, base);
loc_8250F254:
	// lwz r31,0(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// li r7,-1
	ctx.r7.s64 = -1;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r26)
	REX_STORE_U32(r26.u32 + 0, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8228a938
	sub_8228A938(ctx, base);
loc_8250F290:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8251BF60) {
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
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// addi r4,r3,8
	ctx.r4.s64 = ctx.r3.s64 + 8;
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// bl 0x82a90dd0
	sub_82A90DD0(ctx, base);
	// extsb r3,r3
	ctx.r3.s64 = ctx.r3.s8;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8251E3F8) {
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
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x8251e420
	if (!cr6.eq) goto loc_8251E420;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8251e450
	goto loc_8251E450;
loc_8251E420:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9000(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9000);
	// bl 0x8262cd58
	sub_8262CD58(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8251e44c
	if (cr6.eq) goto loc_8251E44C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8251E44C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8251E450:
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8251e488
	if (cr6.eq) goto loc_8251E488;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8251e47c
	if (cr0.eq) goto loc_8251E47C;
	// li r11,0
	r11.s64 = 0;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
loc_8251E47C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9000(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9000);
	// bl 0x8262c7a8
	sub_8262C7A8(ctx, base);
loc_8251E488:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,9000(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9000);
	// bl 0x8262c840
	sub_8262C840(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82527A18) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-29256
	ctx.r4.s64 = r11.s64 + -29256;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261c508
	sub_8261C508(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82527aa0
	if (cr0.eq) goto loc_82527AA0;
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-4
	ctx.r4.s64 = r11.s64 + -4;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// bgt cr6,0x82527a94
	if (cr6.gt) goto loc_82527A94;
	// li r5,-1
	ctx.r5.s64 = -1;
	// bl 0x82252e60
	sub_82252E60(ctx, base);
	// b 0x82527aa0
	goto loc_82527AA0;
loc_82527A94:
	// li r5,0
	ctx.r5.s64 = 0;
	// subf r4,r11,r4
	ctx.r4.u64 = ctx.r4.u64 - r11.u64;
	// bl 0x825e9320
	sub_825E9320(ctx, base);
loc_82527AA0:
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r31,244
	ctx.r4.s64 = r31.s64 + 244;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r31,108
	ctx.r3.s64 = r31.s64 + 108;
	// bl 0x82386b70
	sub_82386B70(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82527ad0
	if (!cr6.eq) goto loc_82527AD0;
	// lis r31,32767
	r31.s64 = 2147418112;
	// ori r31,r31,65535
	r31.u64 = r31.u64 | 65535;
loc_82527AD0:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82527af4
	if (!cr6.eq) goto loc_82527AF4;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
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
loc_82527AF4:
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
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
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

DEFINE_REX_FUNC(sub_82534CE0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi. r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,888(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 888);
	// lwz r10,884(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 884);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// li r25,0
	r25.s64 = 0;
	// addi r30,r3,880
	r30.s64 = ctx.r3.s64 + 880;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// beq 0x82534dd4
	if (cr0.eq) goto loc_82534DD4;
	// mr r27,r25
	r27.u64 = r25.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82534fe8
	if (cr0.eq) goto loc_82534FE8;
	// mr r28,r25
	r28.u64 = r25.u64;
loc_82534D20:
	// lwz r11,884(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 884);
	// lwzx r31,r28,r11
	r31.u64 = REX_LOAD_U32(r28.u32 + r11.u32);
	// lwz r11,780(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 780);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82534d78
	if (cr6.eq) goto loc_82534D78;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,784(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 784);
	// bl 0x82aaff88
	sub_82AAFF88(ctx, base);
	// lwz r11,780(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 780);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,24(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 24);
	// bl 0x825339b0
	sub_825339B0(ctx, base);
	// lwz r3,780(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 780);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82534d74
	if (cr6.eq) goto loc_82534D74;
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
loc_82534D74:
	// stw r25,780(r31)
	REX_STORE_U32(r31.u32 + 780, r25.u32);
loc_82534D78:
	// lwz r11,732(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 732);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82534db0
	if (!cr6.eq) goto loc_82534DB0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,680(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 680);
	// bl 0x82535958
	sub_82535958(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r4,676(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 676);
	// stw r11,732(r31)
	REX_STORE_U32(r31.u32 + 732, r11.u32);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// stw r10,728(r31)
	REX_STORE_U32(r31.u32 + 728, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825339b0
	sub_825339B0(ctx, base);
loc_82534DB0:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x82534d20
	if (cr6.lt) goto loc_82534D20;
	// b 0x82534fe8
	goto loc_82534FE8;
loc_82534DD4:
	// mr r28,r25
	r28.u64 = r25.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82534e38
	if (cr0.eq) goto loc_82534E38;
	// mr r31,r25
	r31.u64 = r25.u64;
loc_82534DE4:
	// lwz r11,884(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 884);
	// li r10,-1
	ctx.r10.s64 = -1;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwzx r11,r31,r11
	r11.u64 = REX_LOAD_U32(r31.u32 + r11.u32);
	// stw r10,732(r11)
	REX_STORE_U32(r11.u32 + 732, ctx.r10.u32);
	// lwz r11,884(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 884);
	// lwzx r3,r31,r11
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + r11.u32);
	// bl 0x825335e8
	sub_825335E8(ctx, base);
	// lwz r11,884(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 884);
	// lwzx r3,r31,r11
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + r11.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82534e18
	if (cr6.eq) goto loc_82534E18;
	// bl 0x825345c8
	sub_825345C8(ctx, base);
loc_82534E18:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x82534de4
	if (cr6.lt) goto loc_82534DE4;
loc_82534E38:
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r5,8(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 8);
	// subf r11,r3,r5
	r11.u64 = ctx.r5.u64 - ctx.r3.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82534e7c
	if (cr0.eq) goto loc_82534E7C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82534e7c
	if (cr6.eq) goto loc_82534E7C;
	// cmplw cr6,r3,r5
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r5.u32, xer);
	// beq cr6,0x82534e7c
	if (cr6.eq) goto loc_82534E7C;
	// subf r11,r5,r5
	r11.u64 = ctx.r5.u64 - ctx.r5.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r6,r3
	r31.u64 = ctx.r6.u64 + ctx.r3.u64;
	// ble 0x82534e78
	if (!cr0.gt) goto loc_82534E78;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_82534E78:
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
loc_82534E7C:
	// lwz r11,20(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 20);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,612(r29)
	REX_STORE_U32(r29.u32 + 612, ctx.r10.u32);
	// cmpwi cr6,r11,-3
	cr6.compare<int32_t>(r11.s32, -3, xer);
	// bne cr6,0x82534f08
	if (!cr6.eq) goto loc_82534F08;
	// lwz r11,688(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 688);
	// addi r31,r29,680
	r31.s64 = r29.s64 + 680;
	// lwz r10,684(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 684);
	// mr r28,r25
	r28.u64 = r25.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82534efc
	if (cr0.eq) goto loc_82534EFC;
	// mr r30,r25
	r30.u64 = r25.u64;
loc_82534EB0:
	// lwz r11,684(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 684);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,1256(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 1256);
	// lwzx r4,r11,r30
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x82565f58
	sub_82565F58(ctx, base);
	// lwz r11,684(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 684);
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82534edc
	if (cr6.eq) goto loc_82534EDC;
	// rotlwi r3,r10,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// bl 0x8256dcc8
	sub_8256DCC8(ctx, base);
loc_82534EDC:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x82534eb0
	if (cr6.lt) goto loc_82534EB0;
loc_82534EFC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82536dc8
	sub_82536DC8(ctx, base);
loc_82534F08:
	// lwz r11,20(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 20);
	// cmpwi cr6,r11,-3
	cr6.compare<int32_t>(r11.s32, -3, xer);
	// beq cr6,0x82534f60
	if (cr6.eq) goto loc_82534F60;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r30,r29,824
	r30.s64 = r29.s64 + 824;
	// li r31,2
	r31.s64 = 2;
	// addi r28,r11,2764
	r28.s64 = r11.s64 + 2764;
loc_82534F24:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8261fbd0
	sub_8261FBD0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82621978
	sub_82621978(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// bne 0x82534f24
	if (!cr0.eq) goto loc_82534F24;
loc_82534F60:
	// lwz r4,260(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 260);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82534fb4
	if (cr6.eq) goto loc_82534FB4;
	// lwz r11,1256(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 1256);
	// lwz r3,196(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 196);
	// bl 0x82676f48
	sub_82676F48(ctx, base);
	// lwz r11,1256(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 1256);
	// lwz r4,264(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 264);
	// lwz r3,196(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 196);
	// bl 0x82676f48
	sub_82676F48(ctx, base);
	// lwz r3,260(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 260);
	// bl 0x82561128
	sub_82561128(ctx, base);
	// lwz r3,260(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 260);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82534fb0
	if (cr6.eq) goto loc_82534FB0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,132(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 132);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82534FB0:
	// stw r25,260(r29)
	REX_STORE_U32(r29.u32 + 260, r25.u32);
loc_82534FB4:
	// lwz r3,264(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82534fe8
	if (cr6.eq) goto loc_82534FE8;
	// bl 0x82561128
	sub_82561128(ctx, base);
	// lwz r3,264(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 264);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82534fe4
	if (cr6.eq) goto loc_82534FE4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,132(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 132);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82534FE4:
	// stw r25,264(r29)
	REX_STORE_U32(r29.u32 + 264, r25.u32);
loc_82534FE8:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r29,680
	ctx.r3.s64 = r29.s64 + 680;
	// bl 0x82536dc8
	sub_82536DC8(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82564818) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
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

DEFINE_REX_FUNC(sub_82566B10) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lis r29,-31954
	r29.s64 = -2094137344;
	// addi r11,r11,-4936
	r11.s64 = r11.s64 + -4936;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,8784(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 8784);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,284(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 284);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8784(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8784);
	// lwz r3,192(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 192);
	// lwz r4,112(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 112);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 140);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-16868
	r11.s64 = r11.s64 + -16868;
	// clrlwi. r9,r30,31
	ctx.r9.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r10,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r10.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x82566b8c
	if (cr0.eq) goto loc_82566B8C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82566B8C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8256C738) {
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
	// lwz r11,640(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 640);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8256c7e4
	if (!cr6.eq) goto loc_8256C7E4;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8256c7dc
	if (cr0.eq) goto loc_8256C7DC;
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8256c780
	if (cr0.eq) goto loc_8256C780;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
loc_8256C780:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8256c78c
	if (cr0.eq) goto loc_8256C78C;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
loc_8256C78C:
	// addic. r11,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	r11.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8256c798
	if (cr0.eq) goto loc_8256C798;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
loc_8256C798:
	// li r11,1
	r11.s64 = 1;
	// stb r30,21(r3)
	REX_STORE_U8(ctx.r3.u32 + 21, r30.u8);
	// stb r11,20(r3)
	REX_STORE_U8(ctx.r3.u32 + 20, r11.u8);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// stb r11,21(r3)
	REX_STORE_U8(ctx.r3.u32 + 21, r11.u8);
	// mr r11,r31
	r11.u64 = r31.u64;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r10,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r10,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r10,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// b 0x8256c7e0
	goto loc_8256C7E0;
loc_8256C7DC:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_8256C7E0:
	// stw r11,640(r29)
	REX_STORE_U32(r29.u32 + 640, r11.u32);
loc_8256C7E4:
	// lwz r28,68(r27)
	r28.u64 = REX_LOAD_U32(r27.u32 + 68);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r29,640(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 640);
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// bl 0x822a6670
	sub_822A6670(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x8256c84c
	if (!cr6.eq) goto loc_8256C84C;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8256c830
	if (cr0.eq) goto loc_8256C830;
	// stw r30,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// stw r30,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r30.u32);
	// b 0x8256c834
	goto loc_8256C834;
loc_8256C830:
	// mr r31,r30
	r31.u64 = r30.u64;
loc_8256C834:
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82615ab0
	sub_82615AB0(ctx, base);
loc_8256C84C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8256c864
	if (cr6.eq) goto loc_8256C864;
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r30,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r30.s64 = ctx.r10.s32 >> 2;
loc_8256C864:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bge cr6,0x8256c888
	if (!cr6.lt) goto loc_8256C888;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r27,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r27.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8256c898
	goto loc_8256C898;
loc_8256C888:
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8226d6a8
	sub_8226D6A8(ctx, base);
loc_8256C898:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82580398) {
	REX_FUNC_PROLOGUE();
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r4,20(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// addi r27,r5,4
	r27.s64 = ctx.r5.s64 + 4;
	// blt cr6,0x825803d0
	if (cr6.lt) goto loc_825803D0;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x825803d4
	goto loc_825803D4;
loc_825803D0:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
loc_825803D4:
	// lwz r5,32(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 32);
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lwz r10,36(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 36);
	// and r11,r3,r5
	r11.u64 = ctx.r3.u64 & ctx.r5.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bgt cr6,0x825803f8
	if (cr6.gt) goto loc_825803F8;
	// rlwinm r10,r5,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_825803F8:
	// rlwinm r26,r11,2,0,29
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r25,r11
	r25.u64 = r11.u64;
	// lwz r11,20(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 20);
	// add r11,r26,r11
	r11.u64 = r26.u64 + r11.u64;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82580458
	goto loc_82580458;
loc_82580414:
	// lwz r31,4(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r31,8
	r30.s64 = r31.s64 + 8;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82580434
	if (cr6.lt) goto loc_82580434;
	// lwz r6,4(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x82580438
	goto loc_82580438;
loc_82580434:
	// addi r6,r30,4
	ctx.r6.s64 = r30.s64 + 4;
loc_82580438:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r28)
	ctx.r5.u64 = REX_LOAD_U32(r28.u32 + 20);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x825804ac
	if (!cr0.lt) goto loc_825804AC;
	// lwz r11,20(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 20);
	// lwzx r11,r26,r11
	r11.u64 = REX_LOAD_U32(r26.u32 + r11.u32);
loc_82580458:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x82580414
	if (!cr6.eq) goto loc_82580414;
loc_82580460:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// beq cr6,0x82580510
	if (cr6.eq) goto loc_82580510;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r5,r29,4
	ctx.r5.s64 = r29.s64 + 4;
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// beq cr6,0x82580524
	if (cr6.eq) goto loc_82580524;
	// lwz r7,0(r24)
	ctx.r7.u64 = REX_LOAD_U32(r24.u32 + 0);
	// cmplw cr6,r5,r5
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r5.u32, xer);
	// bne cr6,0x82580498
	if (!cr6.eq) goto loc_82580498;
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(r31.u32, r24.u32, xer);
	// beq cr6,0x82580524
	if (cr6.eq) goto loc_82580524;
	// cmplw cr6,r31,r7
	cr6.compare<uint32_t>(r31.u32, ctx.r7.u32, xer);
	// beq cr6,0x82580524
	if (cr6.eq) goto loc_82580524;
loc_82580498:
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x825811e0
	sub_825811E0(ctx, base);
	// b 0x82580524
	goto loc_82580524;
loc_825804AC:
	// lwz r11,24(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 24);
	// lwz r7,20(r28)
	ctx.r7.u64 = REX_LOAD_U32(r28.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825804c4
	if (cr6.lt) goto loc_825804C4;
	// lwz r6,0(r27)
	ctx.r6.u64 = REX_LOAD_U32(r27.u32 + 0);
	// b 0x825804c8
	goto loc_825804C8;
loc_825804C4:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
loc_825804C8:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 20);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8224a478
	sub_8224A478(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x825804e8
	if (!cr0.lt) goto loc_825804E8;
	// lwz r31,0(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 0);
	// b 0x82580460
	goto loc_82580460;
loc_825804E8:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// beq cr6,0x82580504
	if (cr6.eq) goto loc_82580504;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r4,r29,4
	ctx.r4.s64 = r29.s64 + 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82580d78
	sub_82580D78(ctx, base);
loc_82580504:
	// li r11,0
	r11.s64 = 0;
	// stw r31,0(r23)
	REX_STORE_U32(r23.u32 + 0, r31.u32);
	// b 0x825805d4
	goto loc_825805D4;
loc_82580510:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r29,4
	ctx.r3.s64 = r29.s64 + 4;
	// bl 0x82581108
	sub_82581108(ctx, base);
	// lwz r24,4(r31)
	r24.u64 = REX_LOAD_U32(r31.u32 + 4);
loc_82580524:
	// lwz r11,20(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 20);
	// lwzx r10,r26,r11
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + r11.u32);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x8258055c
	if (!cr6.eq) goto loc_8258055C;
	// mr r10,r26
	ctx.r10.u64 = r26.u64;
loc_82580538:
	// stwx r24,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, r24.u32);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x8258055c
	if (cr6.eq) goto loc_8258055C;
	// addi r25,r25,-1
	r25.s64 = r25.s64 + -1;
	// lwz r11,20(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 20);
	// rlwinm r10,r25,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, xer);
	// beq cr6,0x82580538
	if (cr6.eq) goto loc_82580538;
loc_8258055C:
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// lfs f0,40(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 40);
	f0.f64 = double(temp.f32);
	// lwz r4,36(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 36);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r4,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fdivs f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 / ctx.f12.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x825805cc
	if (!cr6.lt) goto loc_825805CC;
	// li r11,0
	r11.s64 = 0;
loc_8258059C:
	// lis r10,8191
	ctx.r10.s64 = 536805376;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x825805bc
	if (!cr6.lt) goto loc_825805BC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r4,r4,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// blt cr6,0x8258059c
	if (cr6.lt) goto loc_8258059C;
loc_825805BC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825dc8f0
	sub_825DC8F0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82580d20
	sub_82580D20(ctx, base);
loc_825805CC:
	// li r11,1
	r11.s64 = 1;
	// stw r24,0(r23)
	REX_STORE_U32(r23.u32 + 0, r24.u32);
loc_825805D4:
	// stb r11,4(r23)
	REX_STORE_U8(r23.u32 + 4, r11.u8);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_825A61C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,1
	r11.s64 = 1;
	// stb r11,25(r3)
	REX_STORE_U8(ctx.r3.u32 + 25, r11.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825A75C0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82255378
	sub_82255378(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8225c7d8
	sub_8225C7D8(ctx, base);
	// mr r29,r31
	r29.u64 = r31.u64;
	// li r30,0
	r30.s64 = 0;
	// b 0x825a761c
	goto loc_825A761C;
loc_825A7600:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8262dab0
	sub_8262DAB0(ctx, base);
	// bl 0x82a91488
	sub_82A91488(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x825a762c
	if (!cr0.eq) goto loc_825A762C;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8262dbc0
	sub_8262DBC0(ctx, base);
loc_825A761C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8262d9d0
	sub_8262D9D0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825a7600
	if (cr0.eq) goto loc_825A7600;
loc_825A762C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8262d9d0
	sub_8262D9D0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x825a768c
	if (cr6.eq) goto loc_825A768C;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x825a7660
	if (!cr6.eq) goto loc_825A7660;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823f21f0
	sub_823F21F0(ctx, base);
	// lhz r11,80(r1)
	r11.u64 = REX_LOAD_U16(ctx.r1.u32 + 80);
	// sth r11,0(r31)
	REX_STORE_U16(r31.u32 + 0, r11.u16);
	// b 0x825a767c
	goto loc_825A767C;
loc_825A7660:
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x825a767c
	if (!cr6.eq) goto loc_825A767C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228ab70
	sub_8228AB70(ctx, base);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_825A767C:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x825a761c
	goto loc_825A761C;
loc_825A768C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253478
	sub_82253478(ctx, base);
	// subfic r11,r28,0
	xer.ca = r28.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r28.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// mullw r3,r11,r30
	ctx.r3.s64 = int64_t(r11.s32) * int64_t(r30.s32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_825BB998) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x825bba30
	sub_825BBA30(ctx, base);
	// lwz r10,200(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 200);
	// addi r11,r31,196
	r11.s64 = r31.s64 + 196;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x825bb9d0
	if (!cr6.eq) goto loc_825BB9D0;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x825bb9dc
	goto loc_825BB9DC;
loc_825BB9D0:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
loc_825BB9DC:
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// subf r10,r10,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x825bba08
	if (!cr6.lt) goto loc_825BBA08;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x825bb9fc
	if (cr0.eq) goto loc_825BB9FC;
	// stw r3,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
loc_825BB9FC:
	// addi r10,r4,4
	ctx.r10.s64 = ctx.r4.s64 + 4;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// b 0x825bba18
	goto loc_825BBA18;
loc_825BBA08:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x824912c8
	sub_824912C8(ctx, base);
loc_825BBA18:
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

DEFINE_REX_FUNC(sub_825C3F88) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,156
	ctx.r3.s64 = ctx.r3.s64 + 156;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825C46F8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,0(r4)
	r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// mr r23,r8
	r23.u64 = ctx.r8.u64;
	// mr r22,r9
	r22.u64 = ctx.r9.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825c4788
	if (cr6.eq) goto loc_825C4788;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r6,13
	ctx.r6.s64 = 13;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8259a8d8
	sub_8259A8D8(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// addi r11,r11,16400
	r11.s64 = r11.s64 + 16400;
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,16512
	ctx.r10.s64 = ctx.r10.s64 + 16512;
	// addi r9,r9,16540
	ctx.r9.s64 = ctx.r9.s64 + 16540;
	// li r11,0
	r11.s64 = 0;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,72(r31)
	REX_STORE_U32(r31.u32 + 72, r11.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,68(r31)
	REX_STORE_U32(r31.u32 + 68, ctx.r3.u32);
	// b 0x825c478c
	goto loc_825C478C;
loc_825C4788:
	// li r31,0
	r31.s64 = 0;
loc_825C478C:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r11,r11,80
	r11.s64 = r11.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// lwz r11,240(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 240);
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// bl 0x8259d698
	sub_8259D698(ctx, base);
	// lwz r11,192(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 192);
	// lwz r10,188(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 188);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825c4818
	if (cr0.eq) goto loc_825C4818;
	// li r27,0
	r27.s64 = 0;
	// mr r26,r11
	r26.u64 = r11.u64;
loc_825C47CC:
	// lwz r11,188(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 188);
	// mr r9,r22
	ctx.r9.u64 = r22.u64;
	// mr r8,r23
	ctx.r8.u64 = r23.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// lwzx r3,r27,r11
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + r11.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x825c480c
	if (cr0.eq) goto loc_825C480C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8259b000
	sub_8259B000(ctx, base);
loc_825C480C:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// bne 0x825c47cc
	if (!cr0.eq) goto loc_825C47CC;
loc_825C4818:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8256c738
	sub_8256C738(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_825CBC18) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// stfs f1,200(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 200, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825D3138) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x825d3248
	sub_825D3248(ctx, base);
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

DEFINE_REX_FUNC(sub_825D6A98) {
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
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r29,4(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x825d71a8
	sub_825D71A8(ctx, base);
	// stw r3,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r3.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lbz r11,69(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 69);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825d6b2c
	if (!cr0.eq) goto loc_825D6B2C;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x825d6af0
	goto loc_825D6AF0;
loc_825D6AE8:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_825D6AF0:
	// lbz r8,69(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 69);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x825d6ae8
	if (cr0.eq) goto loc_825D6AE8;
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x825d6b18
	goto loc_825D6B18;
loc_825D6B10:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_825D6B18:
	// lbz r8,69(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 69);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x825d6b10
	if (cr0.eq) goto loc_825D6B10;
	// stw r10,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r10.u32);
	// b 0x825d6b38
	goto loc_825D6B38;
loc_825D6B2C:
	// stw r9,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r9.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,8(r11)
	REX_STORE_U32(r11.u32 + 8, r11.u32);
loc_825D6B38:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_825DE6F0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,48
	ctx.r3.s64 = 48;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825de71c
	if (cr0.eq) goto loc_825DE71C;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
loc_825DE71C:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825de728
	if (cr0.eq) goto loc_825DE728;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
loc_825DE728:
	// addic. r11,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	r11.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825de734
	if (cr0.eq) goto loc_825DE734;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
loc_825DE734:
	// li r11,1
	r11.s64 = 1;
	// stb r30,45(r3)
	REX_STORE_U8(ctx.r3.u32 + 45, r30.u8);
	// addi r29,r31,12
	r29.s64 = r31.s64 + 12;
	// stb r11,44(r3)
	REX_STORE_U8(ctx.r3.u32 + 44, r11.u8);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// stb r11,45(r3)
	REX_STORE_U8(ctx.r3.u32 + 45, r11.u8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// stw r30,40(r31)
	REX_STORE_U32(r31.u32 + 40, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r28,r31,40
	r28.s64 = r31.s64 + 40;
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825de7b8
	if (cr6.eq) goto loc_825DE7B8;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_825DE7B8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r30,0(r27)
	REX_STORE_U32(r27.u32 + 0, r30.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_825E7600) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r7,r1,208
	ctx.r7.s64 = ctx.r1.s64 + 208;
	// addi r4,r10,29860
	ctx.r4.s64 = ctx.r10.s64 + 29860;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x82a94078
	sub_82A94078(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cafb0
	sub_826CAFB0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825e76ec
	if (cr0.eq) goto loc_825E76EC;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x825e76ec
	if (cr0.eq) goto loc_825E76EC;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r4,20(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825e769c
	if (cr6.lt) goto loc_825E769C;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825e76a0
	goto loc_825E76A0;
loc_825E769C:
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
loc_825E76A0:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x825e76ec
	if (cr6.eq) goto loc_825E76EC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825e7758
	sub_825E7758(ctx, base);
loc_825E76EC:
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// bge cr6,0x825e7700
	if (!cr6.lt) goto loc_825E7700;
	// addi r11,r1,100
	r11.s64 = ctx.r1.s64 + 100;
loc_825E7700:
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r11.u32);
	// lwz r3,28(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 28);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// stw r10,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r4,r11,16972
	ctx.r4.s64 = r11.s64 + 16972;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_825F9130) {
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
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r11,0
	r11.s64 = 0;
	// lwz r9,4(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// srawi. r4,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x825f9178
	if (cr0.eq) goto loc_825F9178;
	// bl 0x825f34b0
	sub_825F34B0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
loc_825F9178:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825f91b4
	if (cr0.eq) goto loc_825F91B4;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x825f91a8
	goto loc_825F91A8;
loc_825F9190:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x825f91a0
	if (cr6.eq) goto loc_825F91A0;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
loc_825F91A0:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_825F91A8:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x825f9190
	if (!cr6.eq) goto loc_825F9190;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
loc_825F91B4:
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

DEFINE_REX_FUNC(sub_82600F20) {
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
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// bl 0x8260a950
	sub_8260A950(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8260a9c0
	sub_8260A9C0(ctx, base);
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261d310
	sub_8261D310(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r4,r11,31296
	ctx.r4.s64 = r11.s64 + 31296;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82601014
	if (cr0.eq) goto loc_82601014;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8784(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8784);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82600fb4
	if (cr0.eq) goto loc_82600FB4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,296(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 296);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82600fb8
	goto loc_82600FB8;
loc_82600FB4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82600FB8:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82600fe4
	if (cr0.eq) goto loc_82600FE4;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r11,r11,10280
	r11.s64 = r11.s64 + 10280;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x82600fdc
	if (cr6.lt) goto loc_82600FDC;
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82600fec
	goto loc_82600FEC;
loc_82600FDC:
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// b 0x82600fec
	goto loc_82600FEC;
loc_82600FE4:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r4,r11,31312
	ctx.r4.s64 = r11.s64 + 31312;
loc_82600FEC:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8260a9c0
	sub_8260A9C0(ctx, base);
	// stw r3,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82601014:
	// li r11,46
	r11.s64 = 46;
	// li r6,1
	ctx.r6.s64 = 1;
	// sth r11,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261e128
	sub_8261E128(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r29,-1
	r29.s64 = -1;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bne cr6,0x82601050
	if (!cr6.eq) goto loc_82601050;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// b 0x826010ac
	goto loc_826010AC;
loc_82601050:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_826010AC:
	// lwz r11,376(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 376);
	// addi r31,r28,368
	r31.s64 = r28.s64 + 368;
	// lwz r10,372(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 372);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82601398
	if (!cr6.eq) goto loc_82601398;
	// lwz r26,0(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(r11.u32, 12, xer);
	// bge cr6,0x82601204
	if (!cr6.lt) goto loc_82601204;
	// li r29,16
	r29.s64 = 16;
	// li r3,1028
	ctx.r3.s64 = 1028;
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82601114
	if (cr0.eq) goto loc_82601114;
	// addi r30,r3,4
	r30.s64 = ctx.r3.s64 + 4;
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// li r28,15
	r28.s64 = 15;
	// addi r29,r30,32
	r29.s64 = r30.s64 + 32;
loc_826010F4:
	// addi r3,r29,-28
	ctx.r3.s64 = r29.s64 + -28;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,64
	r29.s64 = r29.s64 + 64;
	// bge 0x826010f4
	if (!cr0.lt) goto loc_826010F4;
	// b 0x82601118
	goto loc_82601118;
loc_82601114:
	// li r30,0
	r30.s64 = 0;
loc_82601118:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// sradi r9,r10,31
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s64 >> 31;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// add. r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826011b0
	if (cr0.eq) goto loc_826011B0;
	// addi r30,r26,32
	r30.s64 = r26.s64 + 32;
	// subfic r27,r26,-32
	xer.ca = r26.u32 <= 4294967264;
	r27.u64 = static_cast<uint64_t>(-32) - r26.u64;
loc_8260114C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r10,r27,r30
	ctx.r10.u64 = r27.u64 + r30.u64;
	// lwz r9,-32(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + -32);
	// addi r4,r30,-28
	ctx.r4.s64 = r30.s64 + -28;
	// add r29,r10,r11
	r29.u64 = ctx.r10.u64 + r11.u64;
	// addi r3,r29,4
	ctx.r3.s64 = r29.s64 + 4;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r29,32
	ctx.r3.s64 = r29.s64 + 32;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,64
	r30.s64 = r30.s64 + 64;
	// stw r11,60(r29)
	REX_STORE_U32(r29.u32 + 60, r11.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// sradi r9,r10,31
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s64 >> 31;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x8260114c
	if (cr6.lt) goto loc_8260114C;
loc_826011B0:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82601398
	if (cr6.eq) goto loc_82601398;
	// lwz r10,-4(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + -4);
	// addi r28,r26,-4
	r28.s64 = r26.s64 + -4;
	// rlwinm r11,r10,6,0,25
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// addic. r30,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r30.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// blt 0x82601390
	if (cr0.lt) goto loc_82601390;
	// addi r29,r11,4
	r29.s64 = r11.s64 + 4;
loc_826011D4:
	// addi r29,r29,-64
	r29.s64 = r29.s64 + -64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r29,28
	ctx.r3.s64 = r29.s64 + 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bge 0x826011d4
	if (!cr0.lt) goto loc_826011D4;
	// b 0x82601390
	goto loc_82601390;
loc_82601204:
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lis r11,1023
	r11.s64 = 67043328;
	// frsp f13,f0
	ctx.f13.f64 = double(float(f0.f64));
	// lfs f0,-2896(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -2896);
	f0.f64 = double(temp.f32);
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, f0.u64);
	// lwz r30,92(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// rlwinm r11,r30,6,0,25
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 6) & 0xFFFFFFC0;
	// ble cr6,0x8260124c
	if (!cr6.gt) goto loc_8260124C;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_8260124C:
	// li r10,-5
	ctx.r10.s64 = -5;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82601260
	if (!cr6.gt) goto loc_82601260;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_82601260:
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826012a4
	if (cr0.eq) goto loc_826012A4;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r28,r3,4
	r28.s64 = ctx.r3.s64 + 4;
	// blt 0x8260129c
	if (cr0.lt) goto loc_8260129C;
	// addi r29,r28,32
	r29.s64 = r28.s64 + 32;
loc_82601280:
	// addi r3,r29,-28
	ctx.r3.s64 = r29.s64 + -28;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r29,r29,64
	r29.s64 = r29.s64 + 64;
	// bge 0x82601280
	if (!cr0.lt) goto loc_82601280;
loc_8260129C:
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// b 0x826012a8
	goto loc_826012A8;
loc_826012A4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_826012A8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - r11.u64;
	// sradi r9,r10,31
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s64 >> 31;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// add. r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82601340
	if (cr0.eq) goto loc_82601340;
	// addi r30,r26,32
	r30.s64 = r26.s64 + 32;
	// subfic r27,r26,-32
	xer.ca = r26.u32 <= 4294967264;
	r27.u64 = static_cast<uint64_t>(-32) - r26.u64;
loc_826012DC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r30,-28
	ctx.r4.s64 = r30.s64 + -28;
	// lwz r10,-32(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + -32);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// add r29,r11,r27
	r29.u64 = r11.u64 + r27.u64;
	// addi r3,r29,4
	ctx.r3.s64 = r29.s64 + 4;
	// stwx r10,r11,r27
	REX_STORE_U32(r11.u32 + r27.u32, ctx.r10.u32);
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r29,32
	ctx.r3.s64 = r29.s64 + 32;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r30,r30,64
	r30.s64 = r30.s64 + 64;
	// stw r11,60(r29)
	REX_STORE_U32(r29.u32 + 60, r11.u32);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - r11.u64;
	// sradi r9,r10,31
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x7FFFFFFF) != 0);
	ctx.r9.s64 = ctx.r10.s64 >> 31;
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x826012dc
	if (cr6.lt) goto loc_826012DC;
loc_82601340:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82601398
	if (cr6.eq) goto loc_82601398;
	// lwz r10,-4(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + -4);
	// addi r28,r26,-4
	r28.s64 = r26.s64 + -4;
	// rlwinm r11,r10,6,0,25
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// addic. r30,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r30.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// blt 0x82601390
	if (cr0.lt) goto loc_82601390;
	// addi r29,r11,4
	r29.s64 = r11.s64 + 4;
loc_82601364:
	// addi r29,r29,-64
	r29.s64 = r29.s64 + -64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r29,28
	ctx.r3.s64 = r29.s64 + 28;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bge 0x82601364
	if (!cr0.lt) goto loc_82601364;
loc_82601390:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82601398:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// rlwinm r10,r11,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0xFFFFFFC0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r30,r10,r9
	r30.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r3,r30,4
	ctx.r3.s64 = r30.s64 + 4;
	// stwx r8,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, ctx.r8.u32);
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r30,32
	ctx.r3.s64 = r30.s64 + 32;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lwz r11,156(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r11,60(r30)
	REX_STORE_U32(r30.u32 + 60, r11.u32);
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8263FCD0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8263fd24
	if (cr0.eq) goto loc_8263FD24;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8263fd28
	goto loc_8263FD28;
loc_8263FD24:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8263FD28:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826456F8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// li r30,0
	r30.s64 = 0;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,84
	ctx.r8.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// bl 0x82645618
	sub_82645618(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r27,84(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r25,88(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// add r29,r27,r25
	r29.u64 = r27.u64 + r25.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x826431e0
	sub_826431E0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,255
	ctx.r4.s64 = 255;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// add r29,r3,r27
	r29.u64 = ctx.r3.u64 + r27.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// li r3,24
	ctx.r3.s64 = 24;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826457a4
	if (cr0.eq) goto loc_826457A4;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// stw r26,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r26.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r29,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r29.u32);
	// stw r25,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r25.u32);
	// stw r31,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r31.u32);
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r30.u32);
	// b 0x826457a8
	goto loc_826457A8;
loc_826457A4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_826457A8:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// rlwinm. r11,r11,1,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826457b8
	if (cr0.eq) goto loc_826457B8;
	// stw r24,0(r29)
	REX_STORE_U32(r29.u32 + 0, r24.u32);
loc_826457B8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8264E718) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r28,r11,-30096
	r28.s64 = r11.s64 + -30096;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8264e74c
	if (!cr6.eq) goto loc_8264E74C;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x8264e758
	goto loc_8264E758;
loc_8264E74C:
	// lwz r11,12(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r9,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	ctx.r9.s64 = r11.s32 >> 3;
loc_8264E758:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8264eab4
	if (cr6.eq) goto loc_8264EAB4;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lis r8,8191
	ctx.r8.s64 = 536805376;
	// subf r7,r10,r11
	ctx.r7.u64 = r11.u64 - ctx.r10.u64;
	// ori r8,r8,65535
	ctx.r8.u64 = ctx.r8.u64 | 65535;
	// srawi r7,r7,3
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 3;
	// subf r7,r7,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r7.u64;
	// cmplw cr6,r7,r30
	cr6.compare<uint32_t>(ctx.r7.u32, r30.u32, xer);
	// bge cr6,0x8264e7c8
	if (!cr6.lt) goto loc_8264E7C8;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-16468
	ctx.r4.s64 = r11.s64 + -16468;
	// bl 0x8223b960
	sub_8223B960(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253ea0
	sub_82253EA0(ctx, base);
	// bl 0x8223b880
	sub_8223B880(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r11,r11,-7044
	r11.s64 = r11.s64 + -7044;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// bl 0x82253fa0
	sub_82253FA0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// b 0x8264eab4
	goto loc_8264EAB4;
loc_8264E7C8:
	// subf r7,r10,r11
	ctx.r7.u64 = r11.u64 - ctx.r10.u64;
	// srawi r7,r7,3
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x7) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 3;
	// add r7,r7,r30
	ctx.r7.u64 = ctx.r7.u64 + r30.u64;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bge cr6,0x8264e978
	if (!cr6.lt) goto loc_8264E978;
	// rlwinm r7,r9,31,1,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// li r26,0
	r26.s64 = 0;
	// subf r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// blt cr6,0x8264e7f4
	if (cr6.lt) goto loc_8264E7F4;
	// add r26,r7,r9
	r26.u64 = ctx.r7.u64 + ctx.r9.u64;
loc_8264E7F4:
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r9,r9,3
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 3;
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + r30.u64;
	// cmplw cr6,r26,r9
	cr6.compare<uint32_t>(r26.u32, ctx.r9.u32, xer);
	// bge cr6,0x8264e814
	if (!cr6.lt) goto loc_8264E814;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// add r26,r11,r30
	r26.u64 = r11.u64 + r30.u64;
loc_8264E814:
	// mr r31,r26
	r31.u64 = r26.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x8264e85c
	if (cr6.eq) goto loc_8264E85C;
	// li r11,-1
	r11.s64 = -1;
	// twllei r26,0
	if (r26.s32 == 0 || r26.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r26
	r11.u64 = uint32_t(r26.u32 ? r11.u32 / r26.u32 : 0);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8264e85c
	if (!cr6.lt) goto loc_8264E85C;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-16436
	r11.s64 = r11.s64 + -16436;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8223b880
	sub_8223B880(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,-16448
	r11.s64 = r11.s64 + -16448;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
loc_8264E85C:
	// rlwinm r3,r31,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// subf r10,r11,r29
	ctx.r10.u64 = r29.u64 - r11.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// srawi r9,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 3;
	// rlwinm r10,r9,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 + ctx.r3.u64;
	// beq cr6,0x8264e8b0
	if (cr6.eq) goto loc_8264E8B0;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_8264E888:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8264e8a0
	if (cr6.eq) goto loc_8264E8A0;
	// lwz r8,0(r27)
	ctx.r8.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r27)
	ctx.r8.u64 = REX_LOAD_U32(r27.u32 + 4);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
loc_8264E8A0:
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bne 0x8264e888
	if (!cr0.eq) goto loc_8264E888;
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
loc_8264E8B0:
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x8264e8e8
	if (cr6.eq) goto loc_8264E8E8;
loc_8264E8BC:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8264e8d4
	if (cr6.eq) goto loc_8264E8D4;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
loc_8264E8D4:
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// bne cr6,0x8264e8bc
	if (!cr6.eq) goto loc_8264E8BC;
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
loc_8264E8E8:
	// add r10,r9,r30
	ctx.r10.u64 = ctx.r9.u64 + r30.u64;
	// lwz r8,8(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 8);
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// cmplw cr6,r29,r8
	cr6.compare<uint32_t>(r29.u32, ctx.r8.u32, xer);
	// add r10,r9,r31
	ctx.r10.u64 = ctx.r9.u64 + r31.u64;
	// beq cr6,0x8264e93c
	if (cr6.eq) goto loc_8264E93C;
	// subf r11,r9,r10
	r11.u64 = ctx.r10.u64 - ctx.r9.u64;
	// subf r11,r31,r11
	r11.u64 = r11.u64 - r31.u64;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
loc_8264E90C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8264e924
	if (cr6.eq) goto loc_8264E924;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
loc_8264E924:
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x8264e90c
	if (!cr6.eq) goto loc_8264E90C;
	// lwz r8,8(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
loc_8264E93C:
	// subf r10,r11,r8
	ctx.r10.u64 = ctx.r8.u64 - r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// add r30,r10,r30
	r30.u64 = ctx.r10.u64 + r30.u64;
	// beq cr6,0x8264e958
	if (cr6.eq) goto loc_8264E958;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8264E958:
	// rlwinm r11,r26,3,0,28
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r31,4(r28)
	REX_STORE_U32(r28.u32 + 4, r31.u32);
	// rlwinm r10,r30,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// stw r11,12(r28)
	REX_STORE_U32(r28.u32 + 12, r11.u32);
	// stw r10,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r10.u32);
	// b 0x8264eab4
	goto loc_8264EAB4;
loc_8264E978:
	// subf r10,r29,r11
	ctx.r10.u64 = r11.u64 - r29.u64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, xer);
	// bge cr6,0x8264ea24
	if (!cr6.lt) goto loc_8264EA24;
	// rlwinm r8,r30,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// ld r7,0(r27)
	ctx.r7.u64 = REX_LOAD_U64(r27.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// add r10,r8,r29
	ctx.r10.u64 = ctx.r8.u64 + r29.u64;
	// beq cr6,0x8264e9cc
	if (cr6.eq) goto loc_8264E9CC;
	// subf r9,r8,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r8.u64;
loc_8264E9A0:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8264e9b8
	if (cr6.eq) goto loc_8264E9B8;
	// lwz r6,0(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// lwz r6,4(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r6,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
loc_8264E9B8:
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x8264e9a0
	if (!cr6.eq) goto loc_8264E9A0;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
loc_8264E9CC:
	// subf r10,r29,r11
	ctx.r10.u64 = r11.u64 - r29.u64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// subf. r10,r10,r30
	ctx.r10.u64 = r30.u64 - ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8264e9f8
	if (cr0.eq) goto loc_8264E9F8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_8264E9E0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8264e9ec
	if (cr6.eq) goto loc_8264E9EC;
	// std r7,0(r11)
	REX_STORE_U64(r11.u32 + 0, ctx.r7.u64);
loc_8264E9EC:
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bdnz 0x8264e9e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8264E9E0;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
loc_8264E9F8:
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// subf r9,r8,r11
	ctx.r9.u64 = r11.u64 - ctx.r8.u64;
	// stw r11,8(r28)
	REX_STORE_U32(r28.u32 + 8, r11.u32);
	// cmplw cr6,r29,r9
	cr6.compare<uint32_t>(r29.u32, ctx.r9.u32, xer);
	// beq cr6,0x8264eab4
	if (cr6.eq) goto loc_8264EAB4;
loc_8264EA10:
	// std r7,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, ctx.r7.u64);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x8264ea10
	if (!cr6.eq) goto loc_8264EA10;
	// b 0x8264eab4
	goto loc_8264EAB4;
loc_8264EA24:
	// rlwinm r7,r30,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// ld r6,0(r27)
	ctx.r6.u64 = REX_LOAD_U64(r27.u32 + 0);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// subf r10,r7,r11
	ctx.r10.u64 = r11.u64 - ctx.r7.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x8264ea68
	if (cr6.eq) goto loc_8264EA68;
loc_8264EA40:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8264ea58
	if (cr6.eq) goto loc_8264EA58;
	// lwz r5,0(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// stw r5,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r5.u32);
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// stw r5,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r5.u32);
loc_8264EA58:
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// bne cr6,0x8264ea40
	if (!cr6.eq) goto loc_8264EA40;
loc_8264EA68:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// stw r9,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r9.u32);
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, xer);
	// beq cr6,0x8264ea94
	if (cr6.eq) goto loc_8264EA94;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
loc_8264EA7C:
	// lwzu r9,-8(r11)
	ea = -8 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// stwu r9,-8(r10)
	ea = -8 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// bne cr6,0x8264ea7c
	if (!cr6.eq) goto loc_8264EA7C;
loc_8264EA94:
	// add r10,r7,r29
	ctx.r10.u64 = ctx.r7.u64 + r29.u64;
	// mr r11,r29
	r11.u64 = r29.u64;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, xer);
	// beq cr6,0x8264eab4
	if (cr6.eq) goto loc_8264EAB4;
loc_8264EAA4:
	// std r6,0(r11)
	REX_STORE_U64(r11.u32 + 0, ctx.r6.u64);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8264eaa4
	if (!cr6.eq) goto loc_8264EAA4;
loc_8264EAB4:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_826856B8) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,16(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 16);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8268571c
	if (cr0.eq) goto loc_8268571C;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8268571c
	if (cr6.eq) goto loc_8268571C;
	// lwz r11,0(r13)
	r11.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r10,136
	ctx.r10.s64 = 136;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,452(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 452);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8268571C:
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

DEFINE_REX_FUNC(sub_8268C5F0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r3,8
	ctx.r4.s64 = ctx.r3.s64 + 8;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// lbz r31,77(r31)
	r31.u64 = REX_LOAD_U8(r31.u32 + 77);
	// bne cr6,0x8268c63c
	if (!cr6.eq) goto loc_8268C63C;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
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
loc_8268C63C:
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

DEFINE_REX_FUNC(sub_82691840) {
	REX_FUNC_PROLOGUE();
	// lwz r3,112(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82691D10) {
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
	// bl 0x82694528
	sub_82694528(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82691d40
	if (cr0.eq) goto loc_82691D40;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82691D40:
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

DEFINE_REX_FUNC(sub_82695C40) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,1
	r11.s64 = 1;
	// stw r4,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r4.u32);
	// stw r5,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r5.u32);
	// stb r11,88(r3)
	REX_STORE_U8(ctx.r3.u32 + 88, r11.u8);
	// stw r6,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r6.u32);
	// stw r7,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r7.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826982A0) {
	REX_FUNC_PROLOGUE();
	// lwz r3,180(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82698670) {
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
	// lis r11,-32229
	r11.s64 = -2112159744;
	// lbz r10,29(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 29);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-6780
	r11.s64 = r11.s64 + -6780;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r3,36(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// beq 0x826986a8
	if (cr0.eq) goto loc_826986A8;
	// bl 0x82d8cda8
	sub_82D8CDA8(ctx, base);
	// b 0x826986ac
	goto loc_826986AC;
loc_826986A8:
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_826986AC:
	// lwz r3,44(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826986bc
	if (cr6.eq) goto loc_826986BC;
	// bl 0x82d8cda8
	sub_82D8CDA8(ctx, base);
loc_826986BC:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r11,r11,-6964
	r11.s64 = r11.s64 + -6964;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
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

DEFINE_REX_FUNC(sub_8269D870) {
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
	// stw r4,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r4.u32);
	// addi r30,r3,12
	r30.s64 = ctx.r3.s64 + 12;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r4,r1,156
	ctx.r4.s64 = ctx.r1.s64 + 156;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8269e028
	sub_8269E028(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82d8d910
	sub_82D8D910(ctx, base);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r9,48(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 48);
	// and r11,r10,r29
	r11.u64 = ctx.r10.u64 & r29.u64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bgt cr6,0x8269d8c0
	if (cr6.gt) goto loc_8269D8C0;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_8269D8C0:
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8269d8e8
	goto loc_8269D8E8;
loc_8269D8D8:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpw cr6,r9,r29
	cr6.compare<int32_t>(ctx.r9.s32, r29.s32, xer);
	// bge cr6,0x8269d8f4
	if (!cr6.lt) goto loc_8269D8F4;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_8269D8E8:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x8269d8d8
	if (!cr6.eq) goto loc_8269D8D8;
	// b 0x8269d920
	goto loc_8269D920;
loc_8269D8F4:
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x8269d920
	if (cr6.eq) goto loc_8269D920;
loc_8269D900:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpw cr6,r29,r9
	cr6.compare<int32_t>(r29.s32, ctx.r9.s32, xer);
	// blt cr6,0x8269d918
	if (cr6.lt) goto loc_8269D918;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x8269d900
	if (!cr6.eq) goto loc_8269D900;
loc_8269D918:
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// bne cr6,0x8269d928
	if (!cr6.eq) goto loc_8269D928;
loc_8269D920:
	// lwz r5,8(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
loc_8269D928:
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// beq cr6,0x8269d940
	if (cr6.eq) goto loc_8269D940;
loc_8269D934:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x8269d934
	if (!cr6.eq) goto loc_8269D934;
loc_8269D940:
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8269e0f8
	sub_8269E0F8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826B3200) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// bl 0x82a90f1c
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bne cr6,0x826b3224
	if (!cr6.eq) goto loc_826B3224;
loc_826B321C:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x826b3614
	goto loc_826B3614;
loc_826B3224:
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x826b3240
	if (!cr0.eq) goto loc_826B3240;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b324c
	goto loc_826B324C;
loc_826B3240:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B324C:
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, xer);
	// bgt cr6,0x826b3360
	if (cr6.gt) goto loc_826B3360;
	// beq cr6,0x826b32b4
	if (cr6.eq) goto loc_826B32B4;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x826b32a0
	if (cr6.eq) goto loc_826B32A0;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x826b3294
	if (cr6.eq) goto loc_826B3294;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// beq cr6,0x826b3288
	if (cr6.eq) goto loc_826B3288;
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// bne cr6,0x826b33c4
	if (!cr6.eq) goto loc_826B33C4;
	// addi r4,r10,2
	ctx.r4.s64 = ctx.r10.s64 + 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826b2270
	sub_826B2270(ctx, base);
	// b 0x826b3614
	goto loc_826B3614;
loc_826B3288:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// b 0x826b32a8
	goto loc_826B32A8;
loc_826B3294:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// b 0x826b32a8
	goto loc_826B32A8;
loc_826B32A0:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
loc_826B32A8:
	// bge cr6,0x826b33c4
	if (!cr6.lt) goto loc_826B33C4;
	// li r3,-2
	ctx.r3.s64 = -2;
	// b 0x826b3614
	goto loc_826B3614;
loc_826B32B4:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b321c
	if (cr6.eq) goto loc_826B321C;
	// lbz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826b32dc
	if (!cr0.eq) goto loc_826B32DC;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b32e4
	goto loc_826B32E4;
loc_826B32DC:
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B32E4:
	// cmpwi cr6,r3,20
	cr6.compare<int32_t>(ctx.r3.s32, 20, xer);
	// beq cr6,0x826b3304
	if (cr6.eq) goto loc_826B3304;
	// cmpwi cr6,r3,27
	cr6.compare<int32_t>(ctx.r3.s32, 27, xer);
	// bne cr6,0x826b33c4
	if (!cr6.eq) goto loc_826B33C4;
	// addi r4,r10,2
	ctx.r4.s64 = ctx.r10.s64 + 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826b1ee0
	sub_826B1EE0(ctx, base);
	// b 0x826b3614
	goto loc_826B3614;
loc_826B3304:
	// addi r11,r10,2
	r11.s64 = ctx.r10.s64 + 2;
	// subf r10,r11,r5
	ctx.r10.u64 = ctx.r5.u64 - r11.u64;
	// cmpwi cr6,r10,12
	cr6.compare<int32_t>(ctx.r10.s32, 12, xer);
	// blt cr6,0x826b321c
	if (cr6.lt) goto loc_826B321C;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r9,r9,-11768
	ctx.r9.s64 = ctx.r9.s64 + -11768;
loc_826B3320:
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne 0x826b3358
	if (!cr0.eq) goto loc_826B3358;
	// lbz r8,1(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 1);
	// lbzx r7,r10,r9
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + ctx.r9.u32);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x826b3358
	if (!cr6.eq) goto loc_826B3358;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// cmpwi cr6,r10,6
	cr6.compare<int32_t>(ctx.r10.s32, 6, xer);
	// blt cr6,0x826b3320
	if (cr6.lt) goto loc_826B3320;
	// li r3,8
	ctx.r3.s64 = 8;
loc_826B3350:
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// b 0x826b3614
	goto loc_826B3614;
loc_826B3358:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826b3350
	goto loc_826B3350;
loc_826B3360:
	// cmpwi cr6,r3,17
	cr6.compare<int32_t>(ctx.r3.s32, 17, xer);
	// beq cr6,0x826b3608
	if (cr6.eq) goto loc_826B3608;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// li r31,1
	r31.s64 = 1;
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, xer);
	// addi r8,r11,-11768
	ctx.r8.s64 = r11.s64 + -11768;
	// beq cr6,0x826b33d0
	if (cr6.eq) goto loc_826B33D0;
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// beq cr6,0x826b33d0
	if (cr6.eq) goto loc_826B33D0;
	// cmpwi cr6,r3,29
	cr6.compare<int32_t>(ctx.r3.s32, 29, xer);
	// bne cr6,0x826b33c4
	if (!cr6.eq) goto loc_826B33C4;
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r7,1(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// addi r4,r8,-4208
	ctx.r4.s64 = ctx.r8.s64 + -4208;
	// rlwinm r9,r7,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x7FFFFFF;
	// addi r3,r8,-5488
	ctx.r3.s64 = ctx.r8.s64 + -5488;
	// clrlwi r7,r7,27
	ctx.r7.u64 = ctx.r7.u32 & 0x1F;
	// lbzx r11,r11,r4
	r11.u64 = REX_LOAD_U8(r11.u32 + ctx.r4.u32);
	// slw r7,r31,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (r31.u32 << (ctx.r7.u8 & 0x3F));
	// rotlwi r11,r11,3
	r11.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r3
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r3.u32);
	// and. r11,r11,r7
	r11.u64 = r11.u64 & ctx.r7.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x826b33d0
	if (!cr0.eq) goto loc_826B33D0;
loc_826B33C4:
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826b3614
	goto loc_826B3614;
loc_826B33D0:
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x826b34e4
	goto loc_826B34E4;
loc_826B33D8:
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x826b33f4
	if (!cr0.eq) goto loc_826B33F4;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b3400
	goto loc_826B3400;
loc_826B33F4:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B3400:
	// addi r11,r3,-5
	r11.s64 = ctx.r3.s64 + -5;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(r11.u32, 24, xer);
	// bgt cr6,0x826b33c4
	if (cr6.gt) goto loc_826B33C4;
	// lis r12,-32233
	r12.s64 = -2112421888;
	// addi r12,r12,-28816
	r12.s64 = r12.s64 + -28816;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32149
	r12.s64 = -2106916864;
	// nop 
	// addi r12,r12,12936
	r12.s64 = r12.s64 + 12936;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_826B32A0;
	case 1:
		goto loc_826B3294;
	case 2:
		goto loc_826B3288;
	case 3:
		goto loc_826B33C4;
	case 4:
		goto loc_826B356C;
	case 5:
		goto loc_826B356C;
	case 6:
		goto loc_826B3558;
	case 7:
		goto loc_826B33C4;
	case 8:
		goto loc_826B33C4;
	case 9:
		goto loc_826B33C4;
	case 10:
		goto loc_826B33C4;
	case 11:
		goto loc_826B33C4;
	case 12:
		goto loc_826B35DC;
	case 13:
		goto loc_826B33C4;
	case 14:
		goto loc_826B33C4;
	case 15:
		goto loc_826B33C4;
	case 16:
		goto loc_826B356C;
	case 17:
		goto loc_826B34E4;
	case 18:
		goto loc_826B343C;
	case 19:
		goto loc_826B34E4;
	case 20:
		goto loc_826B34E4;
	case 21:
		goto loc_826B34E4;
	case 22:
		goto loc_826B34E4;
	case 23:
		goto loc_826B33C4;
	case 24:
		goto loc_826B3434;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_826B3434:
	// addi r3,r8,-3952
	ctx.r3.s64 = ctx.r8.s64 + -3952;
	// b 0x826b34b0
	goto loc_826B34B0;
loc_826B343C:
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne cr6,0x826b33c4
	if (!cr6.eq) goto loc_826B33C4;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b321c
	if (cr6.eq) goto loc_826B321C;
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x826b3470
	if (!cr0.eq) goto loc_826B3470;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b347c
	goto loc_826B347C;
loc_826B3470:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B347C:
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x826b32a0
	if (cr6.eq) goto loc_826B32A0;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x826b3294
	if (cr6.eq) goto loc_826B3294;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// beq cr6,0x826b3288
	if (cr6.eq) goto loc_826B3288;
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, xer);
	// beq cr6,0x826b34e4
	if (cr6.eq) goto loc_826B34E4;
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// beq cr6,0x826b34e4
	if (cr6.eq) goto loc_826B34E4;
	// cmpwi cr6,r3,29
	cr6.compare<int32_t>(ctx.r3.s32, 29, xer);
	// bne cr6,0x826b33c4
	if (!cr6.eq) goto loc_826B33C4;
	// addi r3,r8,-4208
	ctx.r3.s64 = ctx.r8.s64 + -4208;
loc_826B34B0:
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// addi r29,r8,-5488
	r29.s64 = ctx.r8.s64 + -5488;
	// rlwinm r9,r4,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r4,r4,27
	ctx.r4.u64 = ctx.r4.u32 & 0x1F;
	// lbzx r11,r11,r3
	r11.u64 = REX_LOAD_U8(r11.u32 + ctx.r3.u32);
	// slw r4,r31,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x20 ? 0 : (r31.u32 << (ctx.r4.u8 & 0x3F));
	// rotlwi r11,r11,3
	r11.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r29
	r11.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// and. r11,r11,r4
	r11.u64 = r11.u64 & ctx.r4.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826b33c4
	if (cr0.eq) goto loc_826B33C4;
loc_826B34E4:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bne cr6,0x826b33d8
	if (!cr6.eq) goto loc_826B33D8;
	// b 0x826b321c
	goto loc_826B321C;
loc_826B34F4:
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x826b3510
	if (!cr0.eq) goto loc_826B3510;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b351c
	goto loc_826B351C;
loc_826B3510:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B351C:
	// cmpwi cr6,r3,17
	cr6.compare<int32_t>(ctx.r3.s32, 17, xer);
	// bgt cr6,0x826b3564
	if (cr6.gt) goto loc_826B3564;
	// beq cr6,0x826b35dc
	if (cr6.eq) goto loc_826B35DC;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x826b32a0
	if (cr6.eq) goto loc_826B32A0;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x826b3294
	if (cr6.eq) goto loc_826B3294;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// beq cr6,0x826b3288
	if (cr6.eq) goto loc_826B3288;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// ble cr6,0x826b33c4
	if (!cr6.gt) goto loc_826B33C4;
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// ble cr6,0x826b356c
	if (!cr6.gt) goto loc_826B356C;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// bne cr6,0x826b33c4
	if (!cr6.eq) goto loc_826B33C4;
loc_826B3558:
	// li r3,2
	ctx.r3.s64 = 2;
loc_826B355C:
	// addi r11,r10,2
	r11.s64 = ctx.r10.s64 + 2;
	// b 0x826b3350
	goto loc_826B3350;
loc_826B3564:
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// bne cr6,0x826b357c
	if (!cr6.eq) goto loc_826B357C;
loc_826B356C:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bne cr6,0x826b34f4
	if (!cr6.eq) goto loc_826B34F4;
	// b 0x826b321c
	goto loc_826B321C;
loc_826B357C:
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, xer);
	// beq cr6,0x826b35cc
	if (cr6.eq) goto loc_826B35CC;
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// beq cr6,0x826b35cc
	if (cr6.eq) goto loc_826B35CC;
	// cmpwi cr6,r3,29
	cr6.compare<int32_t>(ctx.r3.s32, 29, xer);
	// bne cr6,0x826b33c4
	if (!cr6.eq) goto loc_826B33C4;
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r7,1(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// addi r4,r8,-4208
	ctx.r4.s64 = ctx.r8.s64 + -4208;
	// rlwinm r9,r7,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x7FFFFFF;
	// addi r8,r8,-5488
	ctx.r8.s64 = ctx.r8.s64 + -5488;
	// clrlwi r7,r7,27
	ctx.r7.u64 = ctx.r7.u32 & 0x1F;
	// lbzx r11,r11,r4
	r11.u64 = REX_LOAD_U8(r11.u32 + ctx.r4.u32);
	// slw r7,r31,r7
	ctx.r7.u64 = ctx.r7.u8 & 0x20 ? 0 : (r31.u32 << (ctx.r7.u8 & 0x3F));
	// rotlwi r11,r11,3
	r11.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// and. r11,r11,r7
	r11.u64 = r11.u64 & ctx.r7.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826b33c4
	if (cr0.eq) goto loc_826B33C4;
loc_826B35CC:
	// addi r4,r10,2
	ctx.r4.s64 = ctx.r10.s64 + 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826b2da0
	sub_826B2DA0(ctx, base);
	// b 0x826b3614
	goto loc_826B3614;
loc_826B35DC:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b321c
	if (cr6.eq) goto loc_826B321C;
	// lbz r11,0(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826b33c4
	if (!cr0.eq) goto loc_826B33C4;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// cmplwi cr6,r11,62
	cr6.compare<uint32_t>(r11.u32, 62, xer);
	// bne cr6,0x826b33c4
	if (!cr6.eq) goto loc_826B33C4;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x826b355c
	goto loc_826B355C;
loc_826B3608:
	// addi r4,r10,2
	ctx.r4.s64 = ctx.r10.s64 + 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826b2818
	sub_826B2818(ctx, base);
loc_826B3614:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826F1BD8) {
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
	// std r6,40(r1)
	REX_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	REX_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	REX_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	REX_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	REX_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addic. r31,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	r31.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bge 0x826f1c14
	if (!cr0.lt) goto loc_826F1C14;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826f1c4c
	goto loc_826F1C4C;
loc_826F1C14:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,152
	ctx.r10.s64 = ctx.r1.s64 + 152;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a95820
	sub_82A95820(ctx, base);
	// cmpw cr6,r3,r31
	cr6.compare<int32_t>(ctx.r3.s32, r31.s32, xer);
	// bgt cr6,0x826f1c40
	if (cr6.gt) goto loc_826F1C40;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x826f1c44
	if (!cr6.lt) goto loc_826F1C44;
loc_826F1C40:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826F1C44:
	// li r11,0
	r11.s64 = 0;
	// stbx r11,r3,r30
	REX_STORE_U8(ctx.r3.u32 + r30.u32, r11.u8);
loc_826F1C4C:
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

DEFINE_REX_FUNC(sub_826FA900) {
	REX_FUNC_PROLOGUE();
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x831f09ac
	__imp__NetDll_XNetRandom(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_826FAA78) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// cmplwi cr6,r10,1334
	cr6.compare<uint32_t>(ctx.r10.u32, 1334, xer);
	// blt cr6,0x826fab30
	if (cr6.lt) goto loc_826FAB30;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x826fab30
	if (cr6.eq) goto loc_826FAB30;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// lis r4,11
	ctx.r4.s64 = 720896;
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// li r7,20
	ctx.r7.s64 = 20;
	// stw r10,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r10.u32);
	// std r3,84(r1)
	REX_STORE_U64(ctx.r1.u32 + 84, ctx.r3.u64);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// ori r4,r4,27
	ctx.r4.u64 = ctx.r4.u64 | 27;
	// li r3,251
	ctx.r3.s64 = 251;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// bl 0x831f093c
	__imp__XMsgStartIORequest(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x826fab08
	if (!cr0.lt) goto loc_826FAB08;
	// lis r11,-32747
	r11.s64 = -2146107392;
	// ori r11,r11,20999
	r11.u64 = r11.u64 | 20999;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// beq cr6,0x826fab30
	if (cr6.eq) goto loc_826FAB30;
	// li r3,1627
	ctx.r3.s64 = 1627;
	// b 0x826fab3c
	goto loc_826FAB3C;
loc_826FAB08:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x826fab28
	if (!cr6.eq) goto loc_826FAB28;
	// bl 0x82aaffe8
	sub_82AAFFE8(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - ctx.r3.u64;
	// li r10,1627
	ctx.r10.s64 = 1627;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = r11.u64 & ctx.r10.u64;
	// b 0x826fab3c
	goto loc_826FAB3C;
loc_826FAB28:
	// li r3,997
	ctx.r3.s64 = 997;
	// b 0x826fab3c
	goto loc_826FAB3C;
loc_826FAB30:
	// li r11,1334
	r11.s64 = 1334;
	// li r3,122
	ctx.r3.s64 = 122;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_826FAB3C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

DEFINE_REX_FUNC(sub_8270B698) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r30,12(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// slw r9,r10,r5
	ctx.r9.u64 = ctx.r5.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r5.u8 & 0x3F));
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lhz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U16(r11.u32 + 0);
	// addi r31,r9,-1
	r31.s64 = ctx.r9.s64 + -1;
	// lbz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U8(r30.u32 + 0);
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lhz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r3.u32 + 4);
	// add r7,r10,r5
	ctx.r7.u64 = ctx.r10.u64 + ctx.r5.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// rlwinm. r5,r7,0,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// beq 0x8270b73c
	if (cr0.eq) goto loc_8270B73C;
	// lbz r5,0(r8)
	ctx.r5.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// clrlwi r29,r6,16
	r29.u64 = ctx.r6.u32 & 0xFFFF;
	// subfic r6,r9,8
	xer.ca = ctx.r9.u32 <= 8;
	ctx.r6.u64 = static_cast<uint64_t>(8) - ctx.r9.u64;
	// srw r10,r5,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r10.u8 & 0x3F));
	// stb r10,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// addi r9,r8,1
	ctx.r9.s64 = ctx.r8.s64 + 1;
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r10,0(r11)
	REX_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// blt cr6,0x8270b718
	if (cr6.lt) goto loc_8270B718;
	// li r10,0
	ctx.r10.s64 = 0;
	// sth r10,0(r11)
	REX_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
loc_8270B718:
	// lbz r11,0(r9)
	r11.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// sraw r10,r31,r6
	temp.u32 = ctx.r6.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (r31.s32 < 0) & (((r31.s32 >> temp.u32) << temp.u32) != r31.s32);
	ctx.r10.s64 = r31.s32 >> temp.u32;
	// and r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	// lbz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// addi r7,r7,-8
	ctx.r7.s64 = ctx.r7.s64 + -8;
	// slw r11,r11,r6
	r11.u64 = ctx.r6.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r6.u8 & 0x3F));
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stb r11,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, r11.u8);
	// b 0x8270b77c
	goto loc_8270B77C;
loc_8270B73C:
	// lbz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r8.u32 + 0);
	// clrlwi r8,r31,24
	ctx.r8.u64 = r31.u32 & 0xFF;
	// cmpwi cr6,r7,8
	cr6.compare<int32_t>(ctx.r7.s32, 8, xer);
	// srw r10,r9,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r10.u8 & 0x3F));
	// and r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 & ctx.r8.u64;
	// stb r10,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, ctx.r10.u8);
	// bne cr6,0x8270b77c
	if (!cr6.eq) goto loc_8270B77C;
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// clrlwi r9,r6,16
	ctx.r9.u64 = ctx.r6.u32 & 0xFFFF;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r10,0(r11)
	REX_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x8270b77c
	if (cr6.lt) goto loc_8270B77C;
	// sth r7,0(r11)
	REX_STORE_U16(r11.u32 + 0, ctx.r7.u16);
loc_8270B77C:
	// stb r7,0(r30)
	REX_STORE_U8(r30.u32 + 0, ctx.r7.u8);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8271CCFC) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-3856
	ctx.r31.s64 = ctx.r12.s64 + -3856;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
	// bl 0x8224a578
	sub_8224A578(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8271D810) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	// addi r31,r1,-640
	r31.s64 = ctx.r1.s64 + -640;
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,660(r31)
	REX_STORE_U32(r31.u32 + 660, ctx.r3.u32);
	// stw r4,668(r31)
	REX_STORE_U32(r31.u32 + 668, ctx.r4.u32);
	// stw r5,676(r31)
	REX_STORE_U32(r31.u32 + 676, ctx.r5.u32);
	// stw r6,684(r31)
	REX_STORE_U32(r31.u32 + 684, ctx.r6.u32);
	// stw r7,692(r31)
	REX_STORE_U32(r31.u32 + 692, ctx.r7.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,604(r31)
	REX_STORE_U32(r31.u32 + 604, r11.u32);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r10,676(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 676);
	// stw r10,612(r31)
	REX_STORE_U32(r31.u32 + 612, ctx.r10.u32);
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,21
	cr6.compare<int32_t>(ctx.r9.s32, 21, xer);
	// bgt cr6,0x8271db68
	if (cr6.gt) goto loc_8271DB68;
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,21
	cr6.compare<int32_t>(ctx.r8.s32, 21, xer);
	// beq cr6,0x8271e420
	if (cr6.eq) goto loc_8271E420;
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,-251
	cr6.compare<int32_t>(ctx.r7.s32, -251, xer);
	// bgt cr6,0x8271da04
	if (cr6.gt) goto loc_8271DA04;
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r6,-251
	cr6.compare<int32_t>(ctx.r6.s32, -251, xer);
	// beq cr6,0x8271e8e0
	if (cr6.eq) goto loc_8271E8E0;
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r5,-710
	cr6.compare<int32_t>(ctx.r5.s32, -710, xer);
	// bgt cr6,0x8271d944
	if (cr6.gt) goto loc_8271D944;
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r4,-710
	cr6.compare<int32_t>(ctx.r4.s32, -710, xer);
	// beq cr6,0x8271e04c
	if (cr6.eq) goto loc_8271E04C;
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r3,-716
	cr6.compare<int32_t>(ctx.r3.s32, -716, xer);
	// bgt cr6,0x8271d90c
	if (cr6.gt) goto loc_8271D90C;
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r11,-716
	cr6.compare<int32_t>(r11.s32, -716, xer);
	// beq cr6,0x8271e0b0
	if (cr6.eq) goto loc_8271E0B0;
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r10,-720
	cr6.compare<int32_t>(ctx.r10.s32, -720, xer);
	// bgt cr6,0x8271d8f0
	if (cr6.gt) goto loc_8271D8F0;
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,-720
	cr6.compare<int32_t>(ctx.r9.s32, -720, xer);
	// beq cr6,0x8271e088
	if (cr6.eq) goto loc_8271E088;
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,-5003
	cr6.compare<int32_t>(ctx.r8.s32, -5003, xer);
	// beq cr6,0x8271e840
	if (cr6.eq) goto loc_8271E840;
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,-722
	cr6.compare<int32_t>(ctx.r7.s32, -722, xer);
	// beq cr6,0x8271e074
	if (cr6.eq) goto loc_8271E074;
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r6,-721
	cr6.compare<int32_t>(ctx.r6.s32, -721, xer);
	// beq cr6,0x8271e060
	if (cr6.eq) goto loc_8271E060;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271D8F0:
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r5,-719
	cr6.compare<int32_t>(ctx.r5.s32, -719, xer);
	// beq cr6,0x8271e8cc
	if (cr6.eq) goto loc_8271E8CC;
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r4,-717
	cr6.compare<int32_t>(ctx.r4.s32, -717, xer);
	// beq cr6,0x8271e09c
	if (cr6.eq) goto loc_8271E09C;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271D90C:
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// addi r11,r3,715
	r11.s64 = ctx.r3.s64 + 715;
	// stw r11,612(r31)
	REX_STORE_U32(r31.u32 + 612, r11.u32);
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bgt cr6,0x8271e944
	if (cr6.gt) goto loc_8271E944;
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8271e0c4
	if (cr6.eq) goto loc_8271E0C4;
	// bdz 0x8271e0d8
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E0D8;
	// bdz 0x8271e0ec
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E0EC;
	// bdz 0x8271e100
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E100;
	// b 0x8271e114
	goto loc_8271E114;
loc_8271D944:
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,-263
	cr6.compare<int32_t>(ctx.r8.s32, -263, xer);
	// bgt cr6,0x8271d9a4
	if (cr6.gt) goto loc_8271D9A4;
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,-263
	cr6.compare<int32_t>(ctx.r7.s32, -263, xer);
	// beq cr6,0x8271e890
	if (cr6.eq) goto loc_8271E890;
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// addi r5,r6,709
	ctx.r5.s64 = ctx.r6.s64 + 709;
	// stw r5,612(r31)
	REX_STORE_U32(r31.u32 + 612, ctx.r5.u32);
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// bgt cr6,0x8271e944
	if (cr6.gt) goto loc_8271E944;
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8271e010
	if (cr6.eq) goto loc_8271E010;
	// bdz 0x8271e944
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E944;
	// bdz 0x8271dffc
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271DFFC;
	// bdz 0x8271e128
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E128;
	// bdz 0x8271e944
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E944;
	// bdz 0x8271e944
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E944;
	// bdz 0x8271e13c
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E13C;
	// bdz 0x8271e024
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E024;
	// b 0x8271e038
	goto loc_8271E038;
loc_8271D9A4:
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// addi r10,r11,262
	ctx.r10.s64 = r11.s64 + 262;
	// stw r10,612(r31)
	REX_STORE_U32(r31.u32 + 612, ctx.r10.u32);
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmplwi cr6,r9,10
	cr6.compare<uint32_t>(ctx.r9.u32, 10, xer);
	// bgt cr6,0x8271e944
	if (cr6.gt) goto loc_8271E944;
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// lis r12,-32142
	r12.s64 = -2106458112;
	// rlwinm r0,r8,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-9768
	r12.s64 = r12.s64 + -9768;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r8.u32) {
	case 0:
		goto loc_8271E8A4;
	case 1:
		goto loc_8271E944;
	case 2:
		goto loc_8271E87C;
	case 3:
		goto loc_8271E944;
	case 4:
		goto loc_8271E944;
	case 5:
		goto loc_8271E944;
	case 6:
		goto loc_8271E944;
	case 7:
		goto loc_8271E944;
	case 8:
		goto loc_8271E8F4;
	case 9:
		goto loc_8271E908;
	case 10:
		goto loc_8271E91C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8271DA04:
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,-114
	cr6.compare<int32_t>(ctx.r7.s32, -114, xer);
	// bgt cr6,0x8271dae0
	if (cr6.gt) goto loc_8271DAE0;
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r6,-114
	cr6.compare<int32_t>(ctx.r6.s32, -114, xer);
	// beq cr6,0x8271e3f8
	if (cr6.eq) goto loc_8271E3F8;
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r5,-211
	cr6.compare<int32_t>(ctx.r5.s32, -211, xer);
	// bgt cr6,0x8271da90
	if (cr6.gt) goto loc_8271DA90;
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r4,-211
	cr6.compare<int32_t>(ctx.r4.s32, -211, xer);
	// beq cr6,0x8271e330
	if (cr6.eq) goto loc_8271E330;
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r3,-220
	cr6.compare<int32_t>(ctx.r3.s32, -220, xer);
	// bgt cr6,0x8271da74
	if (cr6.gt) goto loc_8271DA74;
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r11,-220
	cr6.compare<int32_t>(r11.s32, -220, xer);
	// beq cr6,0x8271e31c
	if (cr6.eq) goto loc_8271E31C;
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r10,-250
	cr6.compare<int32_t>(ctx.r10.s32, -250, xer);
	// beq cr6,0x8271e930
	if (cr6.eq) goto loc_8271E930;
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,-230
	cr6.compare<int32_t>(ctx.r9.s32, -230, xer);
	// beq cr6,0x8271e36c
	if (cr6.eq) goto loc_8271E36C;
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,-221
	cr6.compare<int32_t>(ctx.r8.s32, -221, xer);
	// beq cr6,0x8271e380
	if (cr6.eq) goto loc_8271E380;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DA74:
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,-213
	cr6.compare<int32_t>(ctx.r7.s32, -213, xer);
	// beq cr6,0x8271e358
	if (cr6.eq) goto loc_8271E358;
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r6,-212
	cr6.compare<int32_t>(ctx.r6.s32, -212, xer);
	// beq cr6,0x8271e344
	if (cr6.eq) goto loc_8271E344;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DA90:
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r5,-201
	cr6.compare<int32_t>(ctx.r5.s32, -201, xer);
	// bgt cr6,0x8271dac4
	if (cr6.gt) goto loc_8271DAC4;
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r4,-201
	cr6.compare<int32_t>(ctx.r4.s32, -201, xer);
	// beq cr6,0x8271e2e0
	if (cr6.eq) goto loc_8271E2E0;
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r3,-203
	cr6.compare<int32_t>(ctx.r3.s32, -203, xer);
	// beq cr6,0x8271e308
	if (cr6.eq) goto loc_8271E308;
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r11,-202
	cr6.compare<int32_t>(r11.s32, -202, xer);
	// beq cr6,0x8271e2f4
	if (cr6.eq) goto loc_8271E2F4;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DAC4:
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r10,-165
	cr6.compare<int32_t>(ctx.r10.s32, -165, xer);
	// beq cr6,0x8271df84
	if (cr6.eq) goto loc_8271DF84;
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,-115
	cr6.compare<int32_t>(ctx.r9.s32, -115, xer);
	// beq cr6,0x8271e3d0
	if (cr6.eq) goto loc_8271E3D0;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DAE0:
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,20
	cr6.compare<int32_t>(ctx.r8.s32, 20, xer);
	// bgt cr6,0x8271db64
	if (cr6.gt) goto loc_8271DB64;
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,20
	cr6.compare<int32_t>(ctx.r7.s32, 20, xer);
	// beq cr6,0x8271dfe8
	if (cr6.eq) goto loc_8271DFE8;
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// addi r5,r6,113
	ctx.r5.s64 = ctx.r6.s64 + 113;
	// stw r5,612(r31)
	REX_STORE_U32(r31.u32 + 612, ctx.r5.u32);
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmplwi cr6,r4,13
	cr6.compare<uint32_t>(ctx.r4.u32, 13, xer);
	// bgt cr6,0x8271e944
	if (cr6.gt) goto loc_8271E944;
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// lis r12,-32142
	r12.s64 = -2106458112;
	// rlwinm r0,r3,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-9428
	r12.s64 = r12.s64 + -9428;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r3.u32) {
	case 0:
		goto loc_8271E3E4;
	case 1:
		goto loc_8271E778;
	case 2:
		goto loc_8271E750;
	case 3:
		goto loc_8271E40C;
	case 4:
		goto loc_8271E728;
	case 5:
		goto loc_8271E944;
	case 6:
		goto loc_8271E944;
	case 7:
		goto loc_8271E944;
	case 8:
		goto loc_8271E394;
	case 9:
		goto loc_8271E3BC;
	case 10:
		goto loc_8271E73C;
	case 11:
		goto loc_8271E764;
	case 12:
		goto loc_8271E944;
	case 13:
		goto loc_8271E3A8;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8271DB64:
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DB68:
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r11,4005
	cr6.compare<int32_t>(r11.s32, 4005, xer);
	// bgt cr6,0x8271dd44
	if (cr6.gt) goto loc_8271DD44;
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r10,4005
	cr6.compare<int32_t>(ctx.r10.s32, 4005, xer);
	// beq cr6,0x8271e7dc
	if (cr6.eq) goto loc_8271E7DC;
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,160
	cr6.compare<int32_t>(ctx.r9.s32, 160, xer);
	// bgt cr6,0x8271dc80
	if (cr6.gt) goto loc_8271DC80;
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,160
	cr6.compare<int32_t>(ctx.r8.s32, 160, xer);
	// beq cr6,0x8271df98
	if (cr6.eq) goto loc_8271DF98;
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,105
	cr6.compare<int32_t>(ctx.r7.s32, 105, xer);
	// bgt cr6,0x8271dc0c
	if (cr6.gt) goto loc_8271DC0C;
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r6,105
	cr6.compare<int32_t>(ctx.r6.s32, 105, xer);
	// beq cr6,0x8271def8
	if (cr6.eq) goto loc_8271DEF8;
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r5,101
	cr6.compare<int32_t>(ctx.r5.s32, 101, xer);
	// bgt cr6,0x8271dbf0
	if (cr6.gt) goto loc_8271DBF0;
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r4,101
	cr6.compare<int32_t>(ctx.r4.s32, 101, xer);
	// beq cr6,0x8271dea8
	if (cr6.eq) goto loc_8271DEA8;
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r3,26
	cr6.compare<int32_t>(ctx.r3.s32, 26, xer);
	// beq cr6,0x8271e854
	if (cr6.eq) goto loc_8271E854;
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r11,99
	cr6.compare<int32_t>(r11.s32, 99, xer);
	// beq cr6,0x8271e854
	if (cr6.eq) goto loc_8271E854;
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r10,100
	cr6.compare<int32_t>(ctx.r10.s32, 100, xer);
	// beq cr6,0x8271de80
	if (cr6.eq) goto loc_8271DE80;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DBF0:
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,102
	cr6.compare<int32_t>(ctx.r9.s32, 102, xer);
	// beq cr6,0x8271debc
	if (cr6.eq) goto loc_8271DEBC;
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,103
	cr6.compare<int32_t>(ctx.r8.s32, 103, xer);
	// beq cr6,0x8271dee4
	if (cr6.eq) goto loc_8271DEE4;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DC0C:
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// addi r6,r7,-108
	ctx.r6.s64 = ctx.r7.s64 + -108;
	// stw r6,612(r31)
	REX_STORE_U32(r31.u32 + 612, ctx.r6.u32);
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmplwi cr6,r5,15
	cr6.compare<uint32_t>(ctx.r5.u32, 15, xer);
	// bgt cr6,0x8271e944
	if (cr6.gt) goto loc_8271E944;
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// lis r12,-32142
	r12.s64 = -2106458112;
	// rlwinm r0,r4,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-9152
	r12.s64 = r12.s64 + -9152;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8271DED0;
	case 1:
		goto loc_8271E944;
	case 2:
		goto loc_8271E944;
	case 3:
		goto loc_8271E944;
	case 4:
		goto loc_8271E944;
	case 5:
		goto loc_8271E944;
	case 6:
		goto loc_8271E944;
	case 7:
		goto loc_8271E944;
	case 8:
		goto loc_8271E944;
	case 9:
		goto loc_8271E944;
	case 10:
		goto loc_8271E944;
	case 11:
		goto loc_8271E944;
	case 12:
		goto loc_8271DF0C;
	case 13:
		goto loc_8271DF20;
	case 14:
		goto loc_8271DF34;
	case 15:
		goto loc_8271DF48;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8271DC80:
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r3,250
	cr6.compare<int32_t>(ctx.r3.s32, 250, xer);
	// bgt cr6,0x8271dcf4
	if (cr6.gt) goto loc_8271DCF4;
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r11,250
	cr6.compare<int32_t>(r11.s32, 250, xer);
	// beq cr6,0x8271df5c
	if (cr6.eq) goto loc_8271DF5C;
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r10,192
	cr6.compare<int32_t>(ctx.r10.s32, 192, xer);
	// bgt cr6,0x8271dcd8
	if (cr6.gt) goto loc_8271DCD8;
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,192
	cr6.compare<int32_t>(ctx.r9.s32, 192, xer);
	// beq cr6,0x8271e8b8
	if (cr6.eq) goto loc_8271E8B8;
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,161
	cr6.compare<int32_t>(ctx.r8.s32, 161, xer);
	// beq cr6,0x8271dfac
	if (cr6.eq) goto loc_8271DFAC;
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,163
	cr6.compare<int32_t>(ctx.r7.s32, 163, xer);
	// beq cr6,0x8271dfd4
	if (cr6.eq) goto loc_8271DFD4;
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r6,164
	cr6.compare<int32_t>(ctx.r6.s32, 164, xer);
	// beq cr6,0x8271dfc0
	if (cr6.eq) goto loc_8271DFC0;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DCD8:
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r5,193
	cr6.compare<int32_t>(ctx.r5.s32, 193, xer);
	// beq cr6,0x8271e868
	if (cr6.eq) goto loc_8271E868;
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r4,197
	cr6.compare<int32_t>(ctx.r4.s32, 197, xer);
	// beq cr6,0x8271de94
	if (cr6.eq) goto loc_8271DE94;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DCF4:
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r3,4002
	cr6.compare<int32_t>(ctx.r3.s32, 4002, xer);
	// bgt cr6,0x8271dd28
	if (cr6.gt) goto loc_8271DD28;
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r11,4002
	cr6.compare<int32_t>(r11.s32, 4002, xer);
	// beq cr6,0x8271e7a0
	if (cr6.eq) goto loc_8271E7A0;
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r10,251
	cr6.compare<int32_t>(ctx.r10.s32, 251, xer);
	// beq cr6,0x8271df70
	if (cr6.eq) goto loc_8271DF70;
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,4001
	cr6.compare<int32_t>(ctx.r9.s32, 4001, xer);
	// beq cr6,0x8271e78c
	if (cr6.eq) goto loc_8271E78C;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DD28:
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,4003
	cr6.compare<int32_t>(ctx.r8.s32, 4003, xer);
	// beq cr6,0x8271e7b4
	if (cr6.eq) goto loc_8271E7B4;
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,4004
	cr6.compare<int32_t>(ctx.r7.s32, 4004, xer);
	// beq cr6,0x8271e7c8
	if (cr6.eq) goto loc_8271E7C8;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DD44:
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r6,7009
	cr6.compare<int32_t>(ctx.r6.s32, 7009, xer);
	// bgt cr6,0x8271de08
	if (cr6.gt) goto loc_8271DE08;
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r5,7009
	cr6.compare<int32_t>(ctx.r5.s32, 7009, xer);
	// beq cr6,0x8271e1f0
	if (cr6.eq) goto loc_8271E1F0;
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r4,7003
	cr6.compare<int32_t>(ctx.r4.s32, 7003, xer);
	// bgt cr6,0x8271ddd0
	if (cr6.gt) goto loc_8271DDD0;
	// lwz r3,612(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r3,7003
	cr6.compare<int32_t>(ctx.r3.s32, 7003, xer);
	// beq cr6,0x8271e178
	if (cr6.eq) goto loc_8271E178;
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r11,5002
	cr6.compare<int32_t>(r11.s32, 5002, xer);
	// bgt cr6,0x8271ddb4
	if (cr6.gt) goto loc_8271DDB4;
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r10,5002
	cr6.compare<int32_t>(ctx.r10.s32, 5002, xer);
	// beq cr6,0x8271e82c
	if (cr6.eq) goto loc_8271E82C;
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,4006
	cr6.compare<int32_t>(ctx.r9.s32, 4006, xer);
	// beq cr6,0x8271e7f0
	if (cr6.eq) goto loc_8271E7F0;
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,5000
	cr6.compare<int32_t>(ctx.r8.s32, 5000, xer);
	// beq cr6,0x8271e804
	if (cr6.eq) goto loc_8271E804;
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r7,5001
	cr6.compare<int32_t>(ctx.r7.s32, 5001, xer);
	// beq cr6,0x8271e818
	if (cr6.eq) goto loc_8271E818;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DDB4:
	// lwz r6,612(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r6,7001
	cr6.compare<int32_t>(ctx.r6.s32, 7001, xer);
	// beq cr6,0x8271e150
	if (cr6.eq) goto loc_8271E150;
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r5,7002
	cr6.compare<int32_t>(ctx.r5.s32, 7002, xer);
	// beq cr6,0x8271e164
	if (cr6.eq) goto loc_8271E164;
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DDD0:
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// addi r3,r4,-7004
	ctx.r3.s64 = ctx.r4.s64 + -7004;
	// stw r3,612(r31)
	REX_STORE_U32(r31.u32 + 612, ctx.r3.u32);
	// lwz r11,612(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// bgt cr6,0x8271e944
	if (cr6.gt) goto loc_8271E944;
	// lwz r10,612(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 612);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8271e18c
	if (cr6.eq) goto loc_8271E18C;
	// bdz 0x8271e1a0
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E1A0;
	// bdz 0x8271e1b4
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E1B4;
	// bdz 0x8271e1c8
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_8271E1C8;
	// b 0x8271e1dc
	goto loc_8271E1DC;
loc_8271DE08:
	// lwz r9,612(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r9,10003
	cr6.compare<int32_t>(ctx.r9.s32, 10003, xer);
	// bgt cr6,0x8271de7c
	if (cr6.gt) goto loc_8271DE7C;
	// lwz r8,612(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmpwi cr6,r8,10003
	cr6.compare<int32_t>(ctx.r8.s32, 10003, xer);
	// beq cr6,0x8271e2cc
	if (cr6.eq) goto loc_8271E2CC;
	// lwz r7,612(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 612);
	// addi r6,r7,-7010
	ctx.r6.s64 = ctx.r7.s64 + -7010;
	// stw r6,612(r31)
	REX_STORE_U32(r31.u32 + 612, ctx.r6.u32);
	// lwz r5,612(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 612);
	// cmplwi cr6,r5,9
	cr6.compare<uint32_t>(ctx.r5.u32, 9, xer);
	// bgt cr6,0x8271e944
	if (cr6.gt) goto loc_8271E944;
	// lwz r4,612(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 612);
	// lis r12,-32142
	r12.s64 = -2106458112;
	// rlwinm r0,r4,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-8620
	r12.s64 = r12.s64 + -8620;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_8271E204;
	case 1:
		goto loc_8271E218;
	case 2:
		goto loc_8271E22C;
	case 3:
		goto loc_8271E240;
	case 4:
		goto loc_8271E254;
	case 5:
		goto loc_8271E268;
	case 6:
		goto loc_8271E27C;
	case 7:
		goto loc_8271E290;
	case 8:
		goto loc_8271E2A4;
	case 9:
		goto loc_8271E2B8;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8271DE7C:
	// b 0x8271e944
	goto loc_8271E944;
loc_8271DE80:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,564
	ctx.r4.s64 = ctx.r3.s64 + 564;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DE94:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,480
	ctx.r4.s64 = r11.s64 + 480;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DEA8:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,376
	ctx.r4.s64 = ctx.r10.s64 + 376;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DEBC:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,344
	ctx.r4.s64 = ctx.r9.s64 + 344;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DED0:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,296
	ctx.r4.s64 = ctx.r8.s64 + 296;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DEE4:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,264
	ctx.r4.s64 = ctx.r7.s64 + 264;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DEF8:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,224
	ctx.r4.s64 = ctx.r6.s64 + 224;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DF0C:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,164
	ctx.r4.s64 = ctx.r5.s64 + 164;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DF20:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,96
	ctx.r4.s64 = ctx.r4.s64 + 96;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DF34:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,56
	ctx.r4.s64 = ctx.r3.s64 + 56;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DF48:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,16
	ctx.r4.s64 = r11.s64 + 16;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DF5C:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-44
	ctx.r4.s64 = ctx.r10.s64 + -44;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DF70:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-100
	ctx.r4.s64 = ctx.r9.s64 + -100;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DF84:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-176
	ctx.r4.s64 = ctx.r8.s64 + -176;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DF98:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-240
	ctx.r4.s64 = ctx.r7.s64 + -240;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DFAC:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-288
	ctx.r4.s64 = ctx.r6.s64 + -288;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DFC0:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-344
	ctx.r4.s64 = ctx.r5.s64 + -344;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DFD4:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-408
	ctx.r4.s64 = ctx.r4.s64 + -408;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DFE8:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-452
	ctx.r4.s64 = ctx.r3.s64 + -452;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271DFFC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-520
	ctx.r4.s64 = r11.s64 + -520;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E010:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-600
	ctx.r4.s64 = ctx.r10.s64 + -600;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E024:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-720
	ctx.r4.s64 = ctx.r9.s64 + -720;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E038:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-840
	ctx.r4.s64 = ctx.r8.s64 + -840;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E04C:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-960
	ctx.r4.s64 = ctx.r7.s64 + -960;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E060:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-1040
	ctx.r4.s64 = ctx.r6.s64 + -1040;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E074:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-1100
	ctx.r4.s64 = ctx.r5.s64 + -1100;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E088:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-1148
	ctx.r4.s64 = ctx.r4.s64 + -1148;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E09C:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-1224
	ctx.r4.s64 = ctx.r3.s64 + -1224;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E0B0:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-1320
	ctx.r4.s64 = r11.s64 + -1320;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E0C4:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-1440
	ctx.r4.s64 = ctx.r10.s64 + -1440;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E0D8:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-1560
	ctx.r4.s64 = ctx.r9.s64 + -1560;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E0EC:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-1656
	ctx.r4.s64 = ctx.r8.s64 + -1656;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E100:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-1752
	ctx.r4.s64 = ctx.r7.s64 + -1752;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E114:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-1804
	ctx.r4.s64 = ctx.r6.s64 + -1804;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E128:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-1852
	ctx.r4.s64 = ctx.r5.s64 + -1852;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E13C:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-1928
	ctx.r4.s64 = ctx.r4.s64 + -1928;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E150:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-1972
	ctx.r4.s64 = ctx.r3.s64 + -1972;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E164:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-2016
	ctx.r4.s64 = r11.s64 + -2016;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E178:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-2064
	ctx.r4.s64 = ctx.r10.s64 + -2064;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E18C:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-2108
	ctx.r4.s64 = ctx.r9.s64 + -2108;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E1A0:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-2144
	ctx.r4.s64 = ctx.r8.s64 + -2144;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E1B4:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-2188
	ctx.r4.s64 = ctx.r7.s64 + -2188;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E1C8:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-2264
	ctx.r4.s64 = ctx.r6.s64 + -2264;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E1DC:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-2328
	ctx.r4.s64 = ctx.r5.s64 + -2328;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E1F0:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-2364
	ctx.r4.s64 = ctx.r4.s64 + -2364;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E204:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-2440
	ctx.r4.s64 = ctx.r3.s64 + -2440;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E218:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-2496
	ctx.r4.s64 = r11.s64 + -2496;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E22C:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-2544
	ctx.r4.s64 = ctx.r10.s64 + -2544;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E240:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-2608
	ctx.r4.s64 = ctx.r9.s64 + -2608;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E254:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-2656
	ctx.r4.s64 = ctx.r8.s64 + -2656;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E268:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-2704
	ctx.r4.s64 = ctx.r7.s64 + -2704;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E27C:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-2764
	ctx.r4.s64 = ctx.r6.s64 + -2764;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E290:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-2796
	ctx.r4.s64 = ctx.r5.s64 + -2796;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E2A4:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-2828
	ctx.r4.s64 = ctx.r4.s64 + -2828;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E2B8:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-2888
	ctx.r4.s64 = ctx.r3.s64 + -2888;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E2CC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-2936
	ctx.r4.s64 = r11.s64 + -2936;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E2E0:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-2976
	ctx.r4.s64 = ctx.r10.s64 + -2976;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E2F4:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-3048
	ctx.r4.s64 = ctx.r9.s64 + -3048;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E308:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-3104
	ctx.r4.s64 = ctx.r8.s64 + -3104;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E31C:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-3148
	ctx.r4.s64 = ctx.r7.s64 + -3148;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E330:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-3184
	ctx.r4.s64 = ctx.r6.s64 + -3184;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E344:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-3220
	ctx.r4.s64 = ctx.r5.s64 + -3220;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E358:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-3312
	ctx.r4.s64 = ctx.r4.s64 + -3312;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E36C:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-3384
	ctx.r4.s64 = ctx.r3.s64 + -3384;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E380:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-3464
	ctx.r4.s64 = r11.s64 + -3464;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E394:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-3536
	ctx.r4.s64 = ctx.r10.s64 + -3536;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E3A8:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-3632
	ctx.r4.s64 = ctx.r9.s64 + -3632;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E3BC:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-3680
	ctx.r4.s64 = ctx.r8.s64 + -3680;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E3D0:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-3752
	ctx.r4.s64 = ctx.r7.s64 + -3752;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E3E4:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-3816
	ctx.r4.s64 = ctx.r6.s64 + -3816;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E3F8:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-3868
	ctx.r4.s64 = ctx.r5.s64 + -3868;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E40C:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-3968
	ctx.r4.s64 = ctx.r4.s64 + -3968;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E420:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,124(r31)
	REX_STORE_U32(r31.u32 + 124, ctx.r3.u32);
	// b 0x8271e438
	goto loc_8271E438;
loc_8271E42C:
	// lwz r11,124(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 124);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,124(r31)
	REX_STORE_U32(r31.u32 + 124, ctx.r10.u32);
loc_8271E438:
	// lwz r9,124(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 124);
	// lwz r8,684(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 684);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bge cr6,0x8271e700
	if (!cr6.lt) goto loc_8271E700;
	// lwz r7,124(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 124);
	// rlwinm r6,r7,3,0,28
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r5,692(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 692);
	// add r4,r5,r6
	ctx.r4.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lwz r3,4(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stw r3,616(r31)
	REX_STORE_U32(r31.u32 + 616, ctx.r3.u32);
	// lwz r11,616(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 616);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// bgt cr6,0x8271e65c
	if (cr6.gt) goto loc_8271E65C;
	// lwz r10,616(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 616);
	// lis r12,-32142
	r12.s64 = -2106458112;
	// rlwinm r0,r10,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-7032
	r12.s64 = r12.s64 + -7032;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r10.u32) {
	case 0:
		goto loc_8271E4CC;
	case 1:
		goto loc_8271E65C;
	case 2:
		goto loc_8271E4F4;
	case 3:
		goto loc_8271E51C;
	case 4:
		goto loc_8271E544;
	case 5:
		goto loc_8271E56C;
	case 6:
		goto loc_8271E65C;
	case 7:
		goto loc_8271E594;
	case 8:
		goto loc_8271E5BC;
	case 9:
		goto loc_8271E65C;
	case 10:
		goto loc_8271E65C;
	case 11:
		goto loc_8271E65C;
	case 12:
		goto loc_8271E5E4;
	case 13:
		goto loc_8271E65C;
	case 14:
		goto loc_8271E65C;
	case 15:
		goto loc_8271E60C;
	case 16:
		goto loc_8271E634;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8271E4CC:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-4040
	ctx.r4.s64 = ctx.r9.s64 + -4040;
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,160
	ctx.r4.s64 = r31.s64 + 160;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E4F4:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-4100
	ctx.r4.s64 = ctx.r8.s64 + -4100;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E51C:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-4160
	ctx.r4.s64 = ctx.r7.s64 + -4160;
	// addi r3,r31,224
	ctx.r3.s64 = r31.s64 + 224;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,224
	ctx.r4.s64 = r31.s64 + 224;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,224
	ctx.r3.s64 = r31.s64 + 224;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E544:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-4224
	ctx.r4.s64 = ctx.r6.s64 + -4224;
	// addi r3,r31,256
	ctx.r3.s64 = r31.s64 + 256;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,256
	ctx.r4.s64 = r31.s64 + 256;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,256
	ctx.r3.s64 = r31.s64 + 256;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E56C:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-4264
	ctx.r4.s64 = ctx.r5.s64 + -4264;
	// addi r3,r31,288
	ctx.r3.s64 = r31.s64 + 288;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,288
	ctx.r4.s64 = r31.s64 + 288;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,288
	ctx.r3.s64 = r31.s64 + 288;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E594:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-4344
	ctx.r4.s64 = ctx.r4.s64 + -4344;
	// addi r3,r31,320
	ctx.r3.s64 = r31.s64 + 320;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,320
	ctx.r4.s64 = r31.s64 + 320;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,320
	ctx.r3.s64 = r31.s64 + 320;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E5BC:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-4416
	ctx.r4.s64 = ctx.r3.s64 + -4416;
	// addi r3,r31,352
	ctx.r3.s64 = r31.s64 + 352;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,352
	ctx.r4.s64 = r31.s64 + 352;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,352
	ctx.r3.s64 = r31.s64 + 352;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E5E4:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-4468
	ctx.r4.s64 = r11.s64 + -4468;
	// addi r3,r31,384
	ctx.r3.s64 = r31.s64 + 384;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,384
	ctx.r4.s64 = r31.s64 + 384;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,384
	ctx.r3.s64 = r31.s64 + 384;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E60C:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-4560
	ctx.r4.s64 = ctx.r10.s64 + -4560;
	// addi r3,r31,416
	ctx.r3.s64 = r31.s64 + 416;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,416
	ctx.r4.s64 = r31.s64 + 416;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,416
	ctx.r3.s64 = r31.s64 + 416;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E634:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-4656
	ctx.r4.s64 = ctx.r9.s64 + -4656;
	// addi r3,r31,448
	ctx.r3.s64 = r31.s64 + 448;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,448
	ctx.r4.s64 = r31.s64 + 448;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,448
	ctx.r3.s64 = r31.s64 + 448;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e680
	goto loc_8271E680;
loc_8271E65C:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-4704
	ctx.r4.s64 = ctx.r8.s64 + -4704;
	// addi r3,r31,480
	ctx.r3.s64 = r31.s64 + 480;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,480
	ctx.r4.s64 = r31.s64 + 480;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,480
	ctx.r3.s64 = r31.s64 + 480;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
loc_8271E680:
	// lis r7,-32231
	ctx.r7.s64 = -2112290816;
	// addi r4,r7,2268
	ctx.r4.s64 = ctx.r7.s64 + 2268;
	// addi r3,r31,512
	ctx.r3.s64 = r31.s64 + 512;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,512
	ctx.r4.s64 = r31.s64 + 512;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,512
	ctx.r3.s64 = r31.s64 + 512;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lwz r6,124(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 124);
	// rlwinm r5,r6,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r4,692(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 692);
	// lwzx r3,r4,r5
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + ctx.r5.u32);
	// stw r3,608(r31)
	REX_STORE_U32(r31.u32 + 608, ctx.r3.u32);
	// lwz r4,608(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 608);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,128
	ctx.r4.s64 = r31.s64 + 128;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r4,r11,2268
	ctx.r4.s64 = r11.s64 + 2268;
	// addi r3,r31,544
	ctx.r3.s64 = r31.s64 + 544;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,544
	ctx.r4.s64 = r31.s64 + 544;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,544
	ctx.r3.s64 = r31.s64 + 544;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e42c
	goto loc_8271E42C;
loc_8271E700:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-4724
	ctx.r4.s64 = ctx.r10.s64 + -4724;
	// addi r3,r31,576
	ctx.r3.s64 = r31.s64 + 576;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r31,576
	ctx.r4.s64 = r31.s64 + 576;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261cff0
	sub_8261CFF0(ctx, base);
	// addi r3,r31,576
	ctx.r3.s64 = r31.s64 + 576;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E728:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-4824
	ctx.r4.s64 = ctx.r9.s64 + -4824;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E73C:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-4920
	ctx.r4.s64 = ctx.r8.s64 + -4920;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E750:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-5000
	ctx.r4.s64 = ctx.r7.s64 + -5000;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E764:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-5056
	ctx.r4.s64 = ctx.r6.s64 + -5056;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E778:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-5112
	ctx.r4.s64 = ctx.r5.s64 + -5112;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E78C:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-5176
	ctx.r4.s64 = ctx.r4.s64 + -5176;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E7A0:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-5232
	ctx.r4.s64 = ctx.r3.s64 + -5232;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E7B4:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-5296
	ctx.r4.s64 = r11.s64 + -5296;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E7C8:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-5400
	ctx.r4.s64 = ctx.r10.s64 + -5400;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E7DC:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-5520
	ctx.r4.s64 = ctx.r9.s64 + -5520;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E7F0:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-5640
	ctx.r4.s64 = ctx.r8.s64 + -5640;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E804:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-5684
	ctx.r4.s64 = ctx.r7.s64 + -5684;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E818:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-5744
	ctx.r4.s64 = ctx.r6.s64 + -5744;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E82C:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-5824
	ctx.r4.s64 = ctx.r5.s64 + -5824;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E840:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-5904
	ctx.r4.s64 = ctx.r4.s64 + -5904;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E854:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-6000
	ctx.r4.s64 = ctx.r3.s64 + -6000;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E868:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-6080
	ctx.r4.s64 = r11.s64 + -6080;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E87C:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-6116
	ctx.r4.s64 = ctx.r10.s64 + -6116;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E890:
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-6160
	ctx.r4.s64 = ctx.r9.s64 + -6160;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E8A4:
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// addi r4,r8,-6204
	ctx.r4.s64 = ctx.r8.s64 + -6204;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E8B8:
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r4,r7,-6252
	ctx.r4.s64 = ctx.r7.s64 + -6252;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E8CC:
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,-6352
	ctx.r4.s64 = ctx.r6.s64 + -6352;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E8E0:
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,-6448
	ctx.r4.s64 = ctx.r5.s64 + -6448;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E8F4:
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,-6508
	ctx.r4.s64 = ctx.r4.s64 + -6508;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E908:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r4,r3,-6556
	ctx.r4.s64 = ctx.r3.s64 + -6556;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E91C:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,-6624
	ctx.r4.s64 = r11.s64 + -6624;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E930:
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r4,r10,-6672
	ctx.r4.s64 = ctx.r10.s64 + -6672;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261be98
	sub_8261BE98(ctx, base);
	// b 0x8271e958
	goto loc_8271E958;
loc_8271E944:
	// lwz r5,676(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 676);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// addi r4,r9,-6736
	ctx.r4.s64 = ctx.r9.s64 + -6736;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
loc_8271E958:
	// addi r4,r31,96
	ctx.r4.s64 = r31.s64 + 96;
	// lwz r3,660(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 660);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// lwz r8,604(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 604);
	// ori r7,r8,1
	ctx.r7.u64 = ctx.r8.u64 | 1;
	// stw r7,604(r31)
	REX_STORE_U32(r31.u32 + 604, ctx.r7.u32);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// lwz r3,660(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 660);
	// addi r1,r31,640
	ctx.r1.s64 = r31.s64 + 640;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82784D68) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f1,64(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 64);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x822603c0
	sub_822603C0(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82784d98
	if (!cr6.eq) goto loc_82784D98;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82784dc0
	goto loc_82784DC0;
loc_82784D98:
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f0,64(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 64);
	f0.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f13,3844(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82784db8
	if (cr6.gt) goto loc_82784DB8;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82784dc0
	goto loc_82784DC0;
loc_82784DB8:
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827a0c70
	sub_827A0C70(ctx, base);
loc_82784DC0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8283D008) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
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
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// beq cr6,0x8283d064
	if (cr6.eq) goto loc_8283D064;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// beq cr6,0x8283d104
	if (cr6.eq) goto loc_8283D104;
	// cmpwi cr6,r31,25
	cr6.compare<int32_t>(r31.s32, 25, xer);
	// beq cr6,0x8283d0b8
	if (cr6.eq) goto loc_8283D0B8;
	// cmpwi cr6,r31,1023
	cr6.compare<int32_t>(r31.s32, 1023, xer);
	// bne cr6,0x8283d074
	if (!cr6.eq) goto loc_8283D074;
loc_8283D064:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824b5c30
	sub_824B5C30(ctx, base);
loc_8283D074:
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
loc_8283D0B8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824ad900
	sub_824AD900(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8283d0e4
	if (!cr0.eq) goto loc_8283D0E4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8283d074
	if (cr0.eq) goto loc_8283D074;
loc_8283D0E4:
	// lis r31,-31954
	r31.s64 = -2094137344;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824b5c30
	sub_824B5C30(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824b4900
	sub_824B4900(ctx, base);
	// b 0x8283d074
	goto loc_8283D074;
loc_8283D104:
	// lis r31,-31954
	r31.s64 = -2094137344;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824b5c30
	sub_824B5C30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824b4900
	sub_824B4900(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r4,9044(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// ori r5,r5,24611
	ctx.r5.u64 = ctx.r5.u64 | 24611;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// b 0x8283d074
	goto loc_8283D074;
}

DEFINE_REX_FUNC(sub_82854CB0) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(r31.s32, 12, xer);
	// bgt cr6,0x82854e40
	if (cr6.gt) goto loc_82854E40;
	// beq cr6,0x82854d24
	if (cr6.eq) goto loc_82854D24;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// beq cr6,0x82854d88
	if (cr6.eq) goto loc_82854D88;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// beq cr6,0x82854d48
	if (cr6.eq) goto loc_82854D48;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// beq cr6,0x82854d24
	if (cr6.eq) goto loc_82854D24;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(r31.s32, 6, xer);
	// beq cr6,0x82854d30
	if (cr6.eq) goto loc_82854D30;
	// cmpwi cr6,r31,7
	cr6.compare<int32_t>(r31.s32, 7, xer);
	// beq cr6,0x82854d30
	if (cr6.eq) goto loc_82854D30;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(r31.s32, 11, xer);
	// bne cr6,0x82854eb4
	if (!cr6.eq) goto loc_82854EB4;
loc_82854D24:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x82854eb4
	goto loc_82854EB4;
loc_82854D30:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
loc_82854D38:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// b 0x82854eb4
	goto loc_82854EB4;
loc_82854D48:
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r31,9044(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r3,1005
	ctx.r3.s64 = 1005;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// b 0x82854eb4
	goto loc_82854EB4;
loc_82854D88:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a0bc60
	sub_82A0BC60(ctx, base);
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x82a0b050
	sub_82A0B050(ctx, base);
	// fdivs f13,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64 / f31.f64));
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,-20960(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -20960);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82854eb4
	if (!cr6.lt) goto loc_82854EB4;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,15304
	r29.s64 = r11.s64 + 15304;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,27
	ctx.r4.s64 = 27;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82854eb4
	if (!cr0.eq) goto loc_82854EB4;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,27
	ctx.r4.s64 = 27;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82a65e20
	sub_82A65E20(ctx, base);
	// b 0x82854eb4
	goto loc_82854EB4;
loc_82854E40:
	// cmpwi cr6,r31,18
	cr6.compare<int32_t>(r31.s32, 18, xer);
	// beq cr6,0x82854e88
	if (cr6.eq) goto loc_82854E88;
	// cmpwi cr6,r31,25
	cr6.compare<int32_t>(r31.s32, 25, xer);
	// beq cr6,0x82854e78
	if (cr6.eq) goto loc_82854E78;
	// cmpwi cr6,r31,26
	cr6.compare<int32_t>(r31.s32, 26, xer);
	// beq cr6,0x82854d38
	if (cr6.eq) goto loc_82854D38;
	// cmpwi cr6,r31,1001
	cr6.compare<int32_t>(r31.s32, 1001, xer);
	// beq cr6,0x82854d38
	if (cr6.eq) goto loc_82854D38;
	// cmpwi cr6,r31,1019
	cr6.compare<int32_t>(r31.s32, 1019, xer);
	// bne cr6,0x82854eb4
	if (!cr6.eq) goto loc_82854EB4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// b 0x82854eb4
	goto loc_82854EB4;
loc_82854E78:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// b 0x82854d38
	goto loc_82854D38;
loc_82854E88:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a4030
	sub_824A4030(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82854EB4:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-17356
	ctx.r4.s64 = r11.s64 + -17356;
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82876148) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-832(r1)
	ea = -832 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r27,-31954
	r27.s64 = -2094137344;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r29,9044(r27)
	r29.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(r30.s32, 8, xer);
	// beq cr6,0x828761ac
	if (cr6.eq) goto loc_828761AC;
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(r30.s32, 9, xer);
	// bne cr6,0x8287652c
	if (!cr6.eq) goto loc_8287652C;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x8287652c
	goto loc_8287652C;
loc_828761AC:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, r31.u32, xer);
	// beq cr6,0x828761c4
	if (cr6.eq) goto loc_828761C4;
	// cmplw cr6,r3,r28
	cr6.compare<uint32_t>(ctx.r3.u32, r28.u32, xer);
	// bne cr6,0x8287652c
	if (!cr6.eq) goto loc_8287652C;
loc_828761C4:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x824a3478
	sub_824A3478(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r6,r31,-12
	ctx.r6.s64 = r31.s64 + -12;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r28,-1
	r28.s64 = -1;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r3,300
	ctx.r3.s64 = 300;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x824a16f8
	sub_824A16F8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r6,r31,-9
	ctx.r6.s64 = r31.s64 + -9;
	// li r5,9
	ctx.r5.s64 = 9;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r30,r11,-16424
	r30.s64 = r11.s64 + -16424;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,300
	ctx.r3.s64 = 300;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r31,-2
	ctx.r5.s64 = r31.s64 + -2;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-16428
	ctx.r4.s64 = r11.s64 + -16428;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82876324
	if (cr6.eq) goto loc_82876324;
	// li r31,0
	r31.s64 = 0;
	// b 0x82876358
	goto loc_82876358;
loc_82876324:
	// lwz r11,200(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// lwz r5,180(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82876338
	if (!cr6.lt) goto loc_82876338;
	// addi r5,r1,180
	ctx.r5.s64 = ctx.r1.s64 + 180;
loc_82876338:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8287634c
	if (!cr6.lt) goto loc_8287634C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8287634C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82876358:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// addi r31,r11,2
	r31.s64 = r11.s64 + 2;
	// lwz r28,9044(r27)
	r28.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lfs f31,-26688(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -26688);
	f31.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r28,9044(r27)
	r28.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r30,9044(r27)
	r30.u64 = REX_LOAD_U32(r27.u32 + 9044);
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-21020
	ctx.r4.s64 = r11.s64 + -21020;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82876494
	if (cr6.eq) goto loc_82876494;
	// li r31,0
	r31.s64 = 0;
	// b 0x828764c8
	goto loc_828764C8;
loc_82876494:
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828764a8
	if (!cr6.lt) goto loc_828764A8;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
loc_828764A8:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828764bc
	if (!cr6.lt) goto loc_828764BC;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828764BC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828764C8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828764ec
	if (cr0.eq) goto loc_828764EC;
	// li r4,5000
	ctx.r4.s64 = 5000;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a0fa00
	sub_82A0FA00(ctx, base);
loc_828764EC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8287652C:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,832
	ctx.r1.s64 = ctx.r1.s64 + 832;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_828B1CF8) {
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
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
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
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,500
	ctx.r6.s64 = 500;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a118d0
	sub_82A118D0(ctx, base);
	// cmpwi cr6,r31,71
	cr6.compare<int32_t>(r31.s32, 71, xer);
	// bne cr6,0x828b204c
	if (!cr6.eq) goto loc_828B204C;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,17376
	ctx.r4.s64 = r11.s64 + 17376;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-25076
	ctx.r4.s64 = r11.s64 + -25076;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// li r3,600
	ctx.r3.s64 = 600;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// bl 0x824ab1e0
	sub_824AB1E0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x828b2068
	if (cr6.eq) goto loc_828B2068;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-25132
	ctx.r4.s64 = r11.s64 + -25132;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828b1de8
	if (cr6.eq) goto loc_828B1DE8;
	// li r31,0
	r31.s64 = 0;
	// b 0x828b1e1c
	goto loc_828B1E1C;
loc_828B1DE8:
	// lwz r11,200(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// lwz r5,180(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b1dfc
	if (!cr6.lt) goto loc_828B1DFC;
	// addi r5,r1,180
	ctx.r5.s64 = ctx.r1.s64 + 180;
loc_828B1DFC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b1e10
	if (!cr6.lt) goto loc_828B1E10;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828B1E10:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828B1E1C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828b1e50
	if (cr0.eq) goto loc_828B1E50;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,-25664
	ctx.r4.s64 = r11.s64 + -25664;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// b 0x828b2030
	goto loc_828B2030;
loc_828B1E50:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,-20700
	ctx.r4.s64 = r11.s64 + -20700;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828b1e84
	if (!cr6.eq) goto loc_828B1E84;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x824b4b18
	sub_824B4B18(ctx, base);
	// bl 0x824b4cf0
	sub_824B4CF0(ctx, base);
	// b 0x828b203c
	goto loc_828B203C;
loc_828B1E84:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,28492
	ctx.r4.s64 = r11.s64 + 28492;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828b1eac
	if (cr6.eq) goto loc_828B1EAC;
	// li r31,0
	r31.s64 = 0;
	// b 0x828b1ee0
	goto loc_828B1EE0;
loc_828B1EAC:
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b1ec0
	if (!cr6.lt) goto loc_828B1EC0;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
loc_828B1EC0:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b1ed4
	if (!cr6.lt) goto loc_828B1ED4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828B1ED4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828B1EE0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828b1f14
	if (cr0.eq) goto loc_828B1F14;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,13672
	ctx.r4.s64 = r11.s64 + 13672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// b 0x828b2030
	goto loc_828B2030;
loc_828B1F14:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-30264
	ctx.r4.s64 = r11.s64 + -30264;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828b1f3c
	if (cr6.eq) goto loc_828B1F3C;
	// li r31,0
	r31.s64 = 0;
	// b 0x828b1f70
	goto loc_828B1F70;
loc_828B1F3C:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b1f50
	if (!cr6.lt) goto loc_828B1F50;
	// addi r5,r1,148
	ctx.r5.s64 = ctx.r1.s64 + 148;
loc_828B1F50:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b1f64
	if (!cr6.lt) goto loc_828B1F64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828B1F64:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828B1F70:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828b1fa4
	if (cr0.eq) goto loc_828B1FA4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-21784
	ctx.r4.s64 = r11.s64 + -21784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,63
	ctx.r4.s64 = 63;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// b 0x828b2030
	goto loc_828B2030;
loc_828B1FA4:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-30364
	ctx.r4.s64 = r11.s64 + -30364;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,228(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828b1fcc
	if (cr6.eq) goto loc_828B1FCC;
	// li r31,0
	r31.s64 = 0;
	// b 0x828b2000
	goto loc_828B2000;
loc_828B1FCC:
	// lwz r11,232(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 232);
	// lwz r5,212(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b1fe0
	if (!cr6.lt) goto loc_828B1FE0;
	// addi r5,r1,212
	ctx.r5.s64 = ctx.r1.s64 + 212;
loc_828B1FE0:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828b1ff4
	if (!cr6.lt) goto loc_828B1FF4;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828B1FF4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828B2000:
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
	// beq 0x828b203c
	if (cr0.eq) goto loc_828B203C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-25368
	ctx.r4.s64 = r11.s64 + -25368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
loc_828B2030:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_828B203C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828B204C:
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_828B2068:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_828E9B38) {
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
	// stwu r1,-624(r1)
	ea = -624 + ctx.r1.u32;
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
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(r31.s32, 12, xer);
	// bgt cr6,0x828e9f30
	if (cr6.gt) goto loc_828E9F30;
	// beq cr6,0x828e9ba0
	if (cr6.eq) goto loc_828E9BA0;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// beq cr6,0x828e9f0c
	if (cr6.eq) goto loc_828E9F0C;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// beq cr6,0x828e9bc4
	if (cr6.eq) goto loc_828E9BC4;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(r31.s32, 6, xer);
	// beq cr6,0x828e9bac
	if (cr6.eq) goto loc_828E9BAC;
	// cmpwi cr6,r31,7
	cr6.compare<int32_t>(r31.s32, 7, xer);
	// beq cr6,0x828e9bac
	if (cr6.eq) goto loc_828E9BAC;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(r31.s32, 11, xer);
loc_828E9B9C:
	// bne cr6,0x828e9f9c
	if (!cr6.eq) goto loc_828E9F9C;
loc_828E9BA0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x828e9f9c
	goto loc_828E9F9C;
loc_828E9BAC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
loc_828E9BB4:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// b 0x828e9f9c
	goto loc_828E9F9C;
loc_828E9BC4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// lwz r4,9044(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_828E9BE0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,19
	ctx.r5.s64 = 19;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-23696
	ctx.r4.s64 = r11.s64 + -23696;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,228(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828e9c18
	if (cr6.eq) goto loc_828E9C18;
	// li r31,0
	r31.s64 = 0;
	// b 0x828e9c4c
	goto loc_828E9C4C;
loc_828E9C18:
	// lwz r11,232(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 232);
	// lwz r5,212(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
loc_828E9C24:
	// bge cr6,0x828e9c2c
	if (!cr6.lt) goto loc_828E9C2C;
	// addi r5,r1,212
	ctx.r5.s64 = ctx.r1.s64 + 212;
loc_828E9C2C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828e9c40
	if (!cr6.lt) goto loc_828E9C40;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828E9C40:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828E9C4C:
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
	// beq 0x828e9cb0
	if (cr0.eq) goto loc_828E9CB0;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-24244
	ctx.r4.s64 = r11.s64 + -24244;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lwz r11,9044(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-24312
	ctx.r4.s64 = r11.s64 + -24312;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// b 0x828e9eec
	goto loc_828E9EEC;
loc_828E9CB0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-23700
	ctx.r4.s64 = r11.s64 + -23700;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
loc_828E9CC4:
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828e9cd8
	if (cr6.eq) goto loc_828E9CD8;
	// li r31,0
	r31.s64 = 0;
	// b 0x828e9d0c
	goto loc_828E9D0C;
loc_828E9CD8:
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828e9cec
	if (!cr6.lt) goto loc_828E9CEC;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
loc_828E9CEC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828e9d00
	if (!cr6.lt) goto loc_828E9D00;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828E9D00:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_828E9D04:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828E9D0C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828e9d70
	if (cr0.eq) goto loc_828E9D70;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-24468
	ctx.r4.s64 = r11.s64 + -24468;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lwz r11,9044(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-24312
	ctx.r4.s64 = r11.s64 + -24312;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// b 0x828e9eec
	goto loc_828E9EEC;
loc_828E9D70:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-23704
	ctx.r4.s64 = r11.s64 + -23704;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828e9d98
	if (cr6.eq) goto loc_828E9D98;
	// li r31,0
	r31.s64 = 0;
	// b 0x828e9dcc
	goto loc_828E9DCC;
loc_828E9D98:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828e9dac
	if (!cr6.lt) goto loc_828E9DAC;
	// addi r5,r1,148
	ctx.r5.s64 = ctx.r1.s64 + 148;
loc_828E9DAC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828e9dc0
	if (!cr6.lt) goto loc_828E9DC0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828E9DC0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828E9DCC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828e9e30
	if (cr0.eq) goto loc_828E9E30;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-24620
	ctx.r4.s64 = r11.s64 + -24620;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lwz r11,9044(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-24312
	ctx.r4.s64 = r11.s64 + -24312;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// b 0x828e9eec
	goto loc_828E9EEC;
loc_828E9E30:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-23708
	ctx.r4.s64 = r11.s64 + -23708;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828e9e58
	if (cr6.eq) goto loc_828E9E58;
	// li r31,0
	r31.s64 = 0;
	// b 0x828e9e8c
	goto loc_828E9E8C;
loc_828E9E58:
	// lwz r11,200(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// lwz r5,180(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828e9e6c
	if (!cr6.lt) goto loc_828E9E6C;
	// addi r5,r1,180
	ctx.r5.s64 = ctx.r1.s64 + 180;
loc_828E9E6C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828e9e80
	if (!cr6.lt) goto loc_828E9E80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828E9E80:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828E9E8C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828e9f04
	if (cr0.eq) goto loc_828E9F04;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-24392
	ctx.r4.s64 = r11.s64 + -24392;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lwz r11,9044(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-24312
	ctx.r4.s64 = r11.s64 + -24312;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
loc_828E9EEC:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824acd00
	sub_824ACD00(ctx, base);
loc_828E9F04:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828e9f90
	goto loc_828E9F90;
loc_828E9F0C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
loc_828E9F24:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// b 0x828e9f9c
	goto loc_828E9F9C;
loc_828E9F30:
	// cmpwi cr6,r31,18
	cr6.compare<int32_t>(r31.s32, 18, xer);
	// beq cr6,0x828e9f70
	if (cr6.eq) goto loc_828E9F70;
	// cmpwi cr6,r31,25
	cr6.compare<int32_t>(r31.s32, 25, xer);
	// beq cr6,0x828e9f60
	if (cr6.eq) goto loc_828E9F60;
	// cmpwi cr6,r31,26
	cr6.compare<int32_t>(r31.s32, 26, xer);
	// beq cr6,0x828e9bb4
	if (cr6.eq) goto loc_828E9BB4;
	// cmpwi cr6,r31,1001
	cr6.compare<int32_t>(r31.s32, 1001, xer);
	// beq cr6,0x828e9bb4
	if (cr6.eq) goto loc_828E9BB4;
	// cmpwi cr6,r31,1019
	cr6.compare<int32_t>(r31.s32, 1019, xer);
	// bne cr6,0x828e9f9c
	if (!cr6.eq) goto loc_828E9F9C;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x828e9f24
	goto loc_828E9F24;
loc_828E9F60:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// b 0x828e9bb4
	goto loc_828E9BB4;
loc_828E9F70:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x824a4030
	sub_824A4030(ctx, base);
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
loc_828E9F90:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828E9F9C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-17356
	ctx.r4.s64 = r11.s64 + -17356;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,624
	ctx.r1.s64 = ctx.r1.s64 + 624;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82932F08) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef4
	// stfd f30,-128(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -128, f30.u64);
	// stfd f31,-120(r1)
	REX_STORE_U64(ctx.r1.u32 + -120, f31.u64);
	// stwu r1,-1600(r1)
	ea = -1600 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// std r3,1616(r1)
	REX_STORE_U64(ctx.r1.u32 + 1616, ctx.r3.u64);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// std r7,1648(r1)
	REX_STORE_U64(ctx.r1.u32 + 1648, ctx.r7.u64);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// std r4,1624(r1)
	REX_STORE_U64(ctx.r1.u32 + 1624, ctx.r4.u64);
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// lwz r29,1620(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 1620);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82932f64
	if (!cr6.eq) goto loc_82932F64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82932f68
	goto loc_82932F68;
loc_82932F64:
	// lwz r30,1648(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 1648);
loc_82932F68:
	// lwz r31,1628(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 1628);
	// addis r11,r31,-7
	r11.s64 = r31.s64 + -458752;
	// addi r11,r11,28742
	r11.s64 = r11.s64 + 28742;
	// cmplwi cr6,r11,111
	cr6.compare<uint32_t>(r11.u32, 111, xer);
	// bgt cr6,0x82934138
	if (cr6.gt) goto loc_82934138;
	// lis r12,-32248
	r12.s64 = -2113404928;
	// rlwinm r0,r11,1,0,30
	r0.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r12,r12,-29824
	r12.s64 = r12.s64 + -29824;
	// lhzx r0,r12,r0
	r0.u64 = REX_LOAD_U16(r12.u32 + r0.u32);
	// lis r12,-32109
	r12.s64 = -2104295424;
	// addi r12,r12,12196
	r12.s64 = r12.s64 + 12196;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82932FA4;
	case 1:
		goto loc_82933000;
	case 2:
		goto loc_82932FA4;
	case 3:
		goto loc_82934138;
	case 4:
		goto loc_82934138;
	case 5:
		goto loc_82934138;
	case 6:
		goto loc_82934138;
	case 7:
		goto loc_82934138;
	case 8:
		goto loc_82934138;
	case 9:
		goto loc_82934138;
	case 10:
		goto loc_82933024;
	case 11:
		goto loc_8293305C;
	case 12:
		goto loc_82933024;
	case 13:
		goto loc_82934138;
	case 14:
		goto loc_82934138;
	case 15:
		goto loc_82934138;
	case 16:
		goto loc_82934138;
	case 17:
		goto loc_82934138;
	case 18:
		goto loc_82934138;
	case 19:
		goto loc_82934138;
	case 20:
		goto loc_82933088;
	case 21:
		goto loc_829330A4;
	case 22:
		goto loc_829330C0;
	case 23:
		goto loc_829330DC;
	case 24:
		goto loc_82933034;
	case 25:
		goto loc_8293306C;
	case 26:
		goto loc_82933034;
	case 27:
		goto loc_82934138;
	case 28:
		goto loc_82934138;
	case 29:
		goto loc_82934138;
	case 30:
		goto loc_829330F8;
	case 31:
		goto loc_82933210;
	case 32:
		goto loc_82934138;
	case 33:
		goto loc_82934138;
	case 34:
		goto loc_82934138;
	case 35:
		goto loc_82934138;
	case 36:
		goto loc_82934138;
	case 37:
		goto loc_82934138;
	case 38:
		goto loc_82934138;
	case 39:
		goto loc_82934138;
	case 40:
		goto loc_82933430;
	case 41:
		goto loc_82933468;
	case 42:
		goto loc_82934138;
	case 43:
		goto loc_82934138;
	case 44:
		goto loc_82934138;
	case 45:
		goto loc_82934138;
	case 46:
		goto loc_82934138;
	case 47:
		goto loc_82934138;
	case 48:
		goto loc_82934138;
	case 49:
		goto loc_82934138;
	case 50:
		goto loc_82933474;
	case 51:
		goto loc_829334FC;
	case 52:
		goto loc_82933568;
	case 53:
		goto loc_829335D4;
	case 54:
		goto loc_82934138;
	case 55:
		goto loc_82934138;
	case 56:
		goto loc_82934138;
	case 57:
		goto loc_82934138;
	case 58:
		goto loc_82934138;
	case 59:
		goto loc_82934138;
	case 60:
		goto loc_82934138;
	case 61:
		goto loc_82934138;
	case 62:
		goto loc_82934138;
	case 63:
		goto loc_82934138;
	case 64:
		goto loc_82934138;
	case 65:
		goto loc_82934138;
	case 66:
		goto loc_82934138;
	case 67:
		goto loc_82934138;
	case 68:
		goto loc_82934138;
	case 69:
		goto loc_82934138;
	case 70:
		goto loc_82934138;
	case 71:
		goto loc_82934138;
	case 72:
		goto loc_82934138;
	case 73:
		goto loc_82934138;
	case 74:
		goto loc_82934138;
	case 75:
		goto loc_82934138;
	case 76:
		goto loc_82934138;
	case 77:
		goto loc_82934138;
	case 78:
		goto loc_82934138;
	case 79:
		goto loc_82934138;
	case 80:
		goto loc_82934138;
	case 81:
		goto loc_82934138;
	case 82:
		goto loc_82934138;
	case 83:
		goto loc_82934138;
	case 84:
		goto loc_82934138;
	case 85:
		goto loc_82934138;
	case 86:
		goto loc_82934138;
	case 87:
		goto loc_82934138;
	case 88:
		goto loc_82934138;
	case 89:
		goto loc_82934138;
	case 90:
		goto loc_82934138;
	case 91:
		goto loc_82933C00;
	case 92:
		goto loc_82934138;
	case 93:
		goto loc_82934138;
	case 94:
		goto loc_82934138;
	case 95:
		goto loc_82934138;
	case 96:
		goto loc_82934138;
	case 97:
		goto loc_82934138;
	case 98:
		goto loc_82934138;
	case 99:
		goto loc_82934138;
	case 100:
		goto loc_82933B98;
	case 101:
		goto loc_82933BB8;
	case 102:
		goto loc_82933BC0;
	case 103:
		goto loc_82933BC8;
	case 104:
		goto loc_82933BD0;
	case 105:
		goto loc_82933BD8;
	case 106:
		goto loc_82933BE0;
	case 107:
		goto loc_82933BE8;
	case 108:
		goto loc_82933BF0;
	case 109:
		goto loc_82933BF8;
	case 110:
		goto loc_82933640;
	case 111:
		goto loc_82933834;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82932FA4:
	// lwz r30,1616(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r11,r11,-29908
	r11.s64 = r11.s64 + -29908;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lfs f0,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	f0.f64 = double(temp.f32);
loc_82932FC4:
	// li r4,0
	ctx.r4.s64 = 0;
	// fmuls f1,f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x82a0b168
	sub_82A0B168(ctx, base);
loc_82932FD0:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a3a1f8
	sub_82A3A1F8(ctx, base);
	// b 0x82934138
	goto loc_82934138;
loc_82933000:
	// lwz r30,1616(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r11,r11,-29908
	r11.s64 = r11.s64 + -29908;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lfs f0,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	f0.f64 = double(temp.f32);
	// b 0x82932fc4
	goto loc_82932FC4;
loc_82933024:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a102f8
	sub_82A102F8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82934138
	if (!cr6.eq) goto loc_82934138;
loc_82933034:
	// lwz r30,1616(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r11,r11,-29908
	r11.s64 = r11.s64 + -29908;
	// lfs f13,24(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
loc_8293304C:
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// fmadds f1,f1,f0,f13
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, f0.f64, ctx.f13.f64)));
	// bl 0x82a0b970
	sub_82A0B970(ctx, base);
	// b 0x82932fd0
	goto loc_82932FD0;
loc_8293305C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a102f8
	sub_82A102F8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82934138
	if (!cr6.eq) goto loc_82934138;
loc_8293306C:
	// lwz r30,1616(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r11,r11,-29908
	r11.s64 = r11.s64 + -29908;
	// lfs f13,28(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// b 0x8293304c
	goto loc_8293304C;
loc_82933088:
	// lwz r30,1616(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r11,r11,-29908
	r11.s64 = r11.s64 + -29908;
	// lfs f13,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// b 0x8293304c
	goto loc_8293304C;
loc_829330A4:
	// lwz r30,1616(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r11,r11,-29908
	r11.s64 = r11.s64 + -29908;
	// lfs f13,40(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// b 0x8293304c
	goto loc_8293304C;
loc_829330C0:
	// lwz r30,1616(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r11,r11,-29908
	r11.s64 = r11.s64 + -29908;
	// lfs f13,44(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// b 0x8293304c
	goto loc_8293304C;
loc_829330DC:
	// lwz r30,1616(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r11,r11,-29908
	r11.s64 = r11.s64 + -29908;
	// lfs f13,48(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 48);
	ctx.f13.f64 = double(temp.f32);
	// b 0x8293304c
	goto loc_8293304C;
loc_829330F8:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0bf80
	sub_82A0BF80(ctx, base);
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// beq cr6,0x82933114
	if (cr6.eq) goto loc_82933114;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82933114:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a1cf18
	sub_82A1CF18(ctx, base);
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r4,3
	ctx.r4.s64 = 3;
	// lfs f1,32500(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 32500);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b1a90
	sub_824B1A90(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r27,1616(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// addi r4,r11,9424
	ctx.r4.s64 = r11.s64 + 9424;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,1344
	ctx.r6.s64 = ctx.r1.s64 + 1344;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,1216
	ctx.r4.s64 = ctx.r1.s64 + 1216;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f31.f64;
	// li r5,1
	ctx.r5.s64 = 1;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x824a6128
	sub_824A6128(ctx, base);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x82a0b9b0
	sub_82A0B9B0(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// ble 0x82933208
	if (!cr0.gt) goto loc_82933208;
	// addi r11,r1,320
	r11.s64 = ctx.r1.s64 + 320;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
loc_829331D4:
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, xer);
	// blt cr6,0x829331d4
	if (cr6.lt) goto loc_829331D4;
loc_82933208:
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// b 0x82934134
	goto loc_82934134;
loc_82933210:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r28,r11,-29908
	r28.s64 = r11.s64 + -29908;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,60(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 60);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f1,60(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 60);
	ctx.f1.f64 = double(temp.f32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,60(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 60);
	ctx.f1.f64 = double(temp.f32);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,60(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 60);
	ctx.f1.f64 = double(temp.f32);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,60(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 60);
	ctx.f1.f64 = double(temp.f32);
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// beq cr6,0x829332a4
	if (cr6.eq) goto loc_829332A4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_829332A4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a45838
	sub_82A45838(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// addi r4,r11,9424
	ctx.r4.s64 = r11.s64 + 9424;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,576
	ctx.r6.s64 = ctx.r1.s64 + 576;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,1024
	ctx.r4.s64 = ctx.r1.s64 + 1024;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// bl 0x824a6128
	sub_824A6128(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x82a0b9b0
	sub_82A0B9B0(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// ble 0x82933428
	if (!cr0.gt) goto loc_82933428;
	// addi r11,r1,192
	r11.s64 = ctx.r1.s64 + 192;
	// lwz r29,1616(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// stw r10,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// addi r11,r1,192
	r11.s64 = ctx.r1.s64 + 192;
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// stw r9,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
loc_82933354:
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// stw r30,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r30.u32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// stw r30,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r30.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, xer);
	// blt cr6,0x82933354
	if (cr6.lt) goto loc_82933354;
loc_82933428:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// b 0x82934134
	goto loc_82934134;
loc_82933430:
	// lis r3,6
	ctx.r3.s64 = 393216;
	// ori r3,r3,7796
	ctx.r3.u64 = ctx.r3.u64 | 7796;
loc_82933438:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a0cf18
	sub_82A0CF18(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r7,1616(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// addi r11,r11,-29908
	r11.s64 = r11.s64 + -29908;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// lfs f1,64(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 64);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// b 0x82934138
	goto loc_82934138;
loc_82933468:
	// lis r3,6
	ctx.r3.s64 = 393216;
	// ori r3,r3,7797
	ctx.r3.u64 = ctx.r3.u64 | 7797;
	// b 0x82933438
	goto loc_82933438;
loc_82933474:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r31,1616(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// addi r7,r1,640
	ctx.r7.s64 = ctx.r1.s64 + 640;
	// addi r6,r1,480
	ctx.r6.s64 = ctx.r1.s64 + 480;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,20000
	ctx.r3.s64 = 20000;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-29412
	ctx.r4.s64 = r11.s64 + -29412;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,704
	ctx.r5.s64 = ctx.r1.s64 + 704;
	// addi r4,r1,1088
	ctx.r4.s64 = ctx.r1.s64 + 1088;
loc_829334DC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3320
	sub_824A3320(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a596d0
	sub_82A596D0(ctx, base);
	// b 0x82934138
	goto loc_82934138;
loc_829334FC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r31,1616(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// addi r7,r1,768
	ctx.r7.s64 = ctx.r1.s64 + 768;
	// addi r6,r1,1280
	ctx.r6.s64 = ctx.r1.s64 + 1280;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,20001
	ctx.r3.s64 = 20001;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-29460
	ctx.r4.s64 = r11.s64 + -29460;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,832
	ctx.r5.s64 = ctx.r1.s64 + 832;
	// addi r4,r1,1152
	ctx.r4.s64 = ctx.r1.s64 + 1152;
	// b 0x829334dc
	goto loc_829334DC;
loc_82933568:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r31,1616(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// addi r7,r1,896
	ctx.r7.s64 = ctx.r1.s64 + 896;
	// addi r6,r1,1408
	ctx.r6.s64 = ctx.r1.s64 + 1408;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,20002
	ctx.r3.s64 = 20002;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-29508
	ctx.r4.s64 = r11.s64 + -29508;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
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
	// addi r5,r1,960
	ctx.r5.s64 = ctx.r1.s64 + 960;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// b 0x829334dc
	goto loc_829334DC;
loc_829335D4:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r31,1616(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// addi r7,r1,544
	ctx.r7.s64 = ctx.r1.s64 + 544;
	// addi r6,r1,608
	ctx.r6.s64 = ctx.r1.s64 + 608;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,20003
	ctx.r3.s64 = 20003;
	// bl 0x82a3a570
	sub_82A3A570(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-29556
	ctx.r4.s64 = r11.s64 + -29556;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// addi r4,r11,11784
	ctx.r4.s64 = r11.s64 + 11784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,672
	ctx.r5.s64 = ctx.r1.s64 + 672;
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// b 0x829334dc
	goto loc_829334DC;
loc_82933640:
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// beq cr6,0x82933654
	if (cr6.eq) goto loc_82933654;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82933654:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a45838
	sub_82A45838(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// addi r4,r11,9424
	ctx.r4.s64 = r11.s64 + 9424;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,800
	ctx.r6.s64 = ctx.r1.s64 + 800;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,864
	ctx.r4.s64 = ctx.r1.s64 + 864;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// bl 0x824a6128
	sub_824A6128(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x82a0b9b0
	sub_82A0B9B0(ctx, base);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// li r29,0
	r29.s64 = 0;
	// ble 0x8293382c
	if (!cr0.gt) goto loc_8293382C;
	// addi r11,r1,224
	r11.s64 = ctx.r1.s64 + 224;
	// lwz r28,1616(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r9,r1,224
	ctx.r9.s64 = ctx.r1.s64 + 224;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r9,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// addi r27,r11,-29908
	r27.s64 = r11.s64 + -29908;
loc_829336FC:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lfs f1,72(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 72);
	ctx.f1.f64 = double(temp.f32);
	// li r8,2
	ctx.r8.s64 = 2;
	// lfs f2,4(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// bl 0x82a51568
	sub_82A51568(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,72(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 72);
	ctx.f1.f64 = double(temp.f32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// stw r29,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r29.u32);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// stw r29,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r29.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0ae08
	sub_82A0AE08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82933820
	if (!cr0.eq) goto loc_82933820;
	// addi r11,r1,224
	r11.s64 = ctx.r1.s64 + 224;
	// stw r29,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r29.u32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0d388
	sub_82A0D388(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,408
	ctx.r3.s64 = ctx.r1.s64 + 408;
	// bl 0x824acdf0
	sub_824ACDF0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// ld r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U64(r11.u32 + 0);
	// rldicr r6,r10,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x824b1af0
	sub_824B1AF0(ctx, base);
	// addi r11,r1,224
	r11.s64 = ctx.r1.s64 + 224;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// stw r29,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r29.u32);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_82933820:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpw cr6,r29,r26
	cr6.compare<int32_t>(r29.s32, r26.s32, xer);
	// blt cr6,0x829336fc
	if (cr6.lt) goto loc_829336FC;
loc_8293382C:
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// b 0x82934134
	goto loc_82934134;
loc_82933834:
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// beq cr6,0x82933848
	if (cr6.eq) goto loc_82933848;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_82933848:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a45838
	sub_82A45838(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,392
	ctx.r3.s64 = ctx.r1.s64 + 392;
	// bl 0x824acdf0
	sub_824ACDF0(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r29,r11,-29908
	r29.s64 = r11.s64 + -29908;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lfs f0,80(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 80);
	f0.f64 = double(temp.f32);
	// rldicr r5,r10,32,63
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lfs f12,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 + f0.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x824ace10
	sub_824ACE10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a45838
	sub_82A45838(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,424
	ctx.r3.s64 = ctx.r1.s64 + 424;
	// bl 0x824acdf0
	sub_824ACDF0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lfs f0,80(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 80);
	f0.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rldicr r5,r11,32,63
	ctx.r5.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lfs f12,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 - f0.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x824ace10
	sub_824ACE10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a45838
	sub_82A45838(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,456
	ctx.r3.s64 = ctx.r1.s64 + 456;
	// bl 0x824acdf0
	sub_824ACDF0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lfs f0,80(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 80);
	f0.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rldicr r5,r11,32,63
	ctx.r5.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lfs f12,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// fadds f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 + f0.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fsubs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 - f0.f64));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x824ace10
	sub_824ACE10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a45838
	sub_82A45838(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,376
	ctx.r3.s64 = ctx.r1.s64 + 376;
	// bl 0x824acdf0
	sub_824ACDF0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lfs f0,80(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - f0.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// rldicr r5,r11,32,63
	ctx.r5.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 - f0.f64));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x824ace10
	sub_824ACE10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a45838
	sub_82A45838(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// addi r4,r11,9424
	ctx.r4.s64 = r11.s64 + 9424;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,928
	ctx.r6.s64 = ctx.r1.s64 + 928;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,992
	ctx.r4.s64 = ctx.r1.s64 + 992;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// bl 0x824a6128
	sub_824A6128(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// li r4,30
	ctx.r4.s64 = 30;
	// bl 0x82a0b9b0
	sub_82A0B9B0(ctx, base);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// li r28,0
	r28.s64 = 0;
	// ble 0x82933b90
	if (!cr0.gt) goto loc_82933B90;
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// lwz r27,1616(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r9,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
loc_82933A60:
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lfs f1,76(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 76);
	ctx.f1.f64 = double(temp.f32);
	// li r8,2
	ctx.r8.s64 = 2;
	// lfs f2,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// bl 0x82a51568
	sub_82A51568(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f1,76(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 76);
	ctx.f1.f64 = double(temp.f32);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// stw r28,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r28.u32);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// stw r28,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r28.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0e020
	sub_82A0E020(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82933b84
	if (!cr0.eq) goto loc_82933B84;
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r28,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r28.u32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a0d388
	sub_82A0D388(ctx, base);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,440
	ctx.r3.s64 = ctx.r1.s64 + 440;
	// bl 0x824acdf0
	sub_824ACDF0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// ld r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U64(r11.u32 + 0);
	// rldicr r6,r10,32,63
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x824b1af0
	sub_824B1AF0(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// stw r28,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r28.u32);
loc_82933B54:
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r3,2
	ctx.r3.s64 = 2;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_82933B84:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmpw cr6,r28,r26
	cr6.compare<int32_t>(r28.s32, r26.s32, xer);
loc_82933B8C:
	// blt cr6,0x82933a60
	if (cr6.lt) goto loc_82933A60;
loc_82933B90:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// b 0x82934134
	goto loc_82934134;
loc_82933B98:
	// li r3,3
	ctx.r3.s64 = 3;
loc_82933B9C:
	// rldicr r8,r30,32,31
	ctx.r8.u64 = __builtin_rotateleft64(r30.u64, 32) & 0xFFFFFFFF00000000;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82932d80
	sub_82932D80(ctx, base);
	// b 0x82934138
	goto loc_82934138;
loc_82933BB8:
	// li r3,20
	ctx.r3.s64 = 20;
loc_82933BBC:
	// b 0x82933b9c
	goto loc_82933B9C;
loc_82933BC0:
	// li r3,18
	ctx.r3.s64 = 18;
	// b 0x82933b9c
	goto loc_82933B9C;
loc_82933BC8:
	// li r3,30
	ctx.r3.s64 = 30;
	// b 0x82933b9c
	goto loc_82933B9C;
loc_82933BD0:
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x82933b9c
	goto loc_82933B9C;
loc_82933BD8:
	// li r3,27
	ctx.r3.s64 = 27;
	// b 0x82933b9c
	goto loc_82933B9C;
loc_82933BE0:
	// li r3,44
	ctx.r3.s64 = 44;
	// b 0x82933b9c
	goto loc_82933B9C;
loc_82933BE8:
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82933b9c
	goto loc_82933B9C;
loc_82933BF0:
	// li r3,41
	ctx.r3.s64 = 41;
	// b 0x82933b9c
	goto loc_82933B9C;
loc_82933BF8:
	// li r3,26
	ctx.r3.s64 = 26;
	// b 0x82933b9c
	goto loc_82933B9C;
loc_82933C00:
	// lwz r31,1616(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 1616);
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,35
	ctx.r4.s64 = 35;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
loc_82933C34:
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,36
	ctx.r4.s64 = 36;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,1056
	ctx.r7.s64 = ctx.r1.s64 + 1056;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x824a9268
	sub_824A9268(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// li r28,0
	r28.s64 = 0;
	// ble 0x82933cd4
	if (!cr0.gt) goto loc_82933CD4;
	// addi r11,r1,256
	r11.s64 = ctx.r1.s64 + 256;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82933CB0:
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824aa398
	sub_824AA398(ctx, base);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmpw cr6,r28,r29
	cr6.compare<int32_t>(r28.s32, r29.s32, xer);
	// blt cr6,0x82933cb0
	if (cr6.lt) goto loc_82933CB0;
loc_82933CD4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0e330
	sub_82A0E330(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0c868
	sub_82A0C868(ctx, base);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4f628
	sub_82A4F628(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a47c90
	sub_82A47C90(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4e740
	sub_82A4E740(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a508d0
	sub_82A508D0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1120
	ctx.r4.s64 = ctx.r1.s64 + 1120;
	// li r3,20006
	ctx.r3.s64 = 20006;
	// bl 0x8249fae8
	sub_8249FAE8(ctx, base);
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// li r28,0
	r28.s64 = 0;
	// ble 0x82933e30
	if (!cr0.gt) goto loc_82933E30;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// addi r24,r11,-29580
	r24.s64 = r11.s64 + -29580;
	// addi r25,r10,-24324
	r25.s64 = ctx.r10.s64 + -24324;
loc_82933D5C:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,1184
	ctx.r5.s64 = ctx.r1.s64 + 1184;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,20006
	ctx.r3.s64 = 20006;
	// bl 0x824b85f0
	sub_824B85F0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82933e24
	if (cr0.eq) goto loc_82933E24;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a1aa30
	sub_82A1AA30(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a7938
	sub_824A7938(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,1248
	ctx.r6.s64 = ctx.r1.s64 + 1248;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,1312
	ctx.r4.s64 = ctx.r1.s64 + 1312;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82933de4
	if (!cr6.eq) goto loc_82933DE4;
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// b 0x82933e24
	goto loc_82933E24;
loc_82933DE4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,1376
	ctx.r6.s64 = ctx.r1.s64 + 1376;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,1440
	ctx.r4.s64 = ctx.r1.s64 + 1440;
	// li r3,20006
	ctx.r3.s64 = 20006;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82933e20
	if (!cr6.eq) goto loc_82933E20;
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// b 0x82933e24
	goto loc_82933E24;
loc_82933E20:
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
loc_82933E24:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmpw cr6,r28,r27
	cr6.compare<int32_t>(r28.s32, r27.s32, xer);
	// blt cr6,0x82933d5c
	if (cr6.lt) goto loc_82933D5C;
loc_82933E30:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// li r11,6
	r11.s64 = 6;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// li r30,2
	r30.s64 = 2;
	// li r27,1
	r27.s64 = 1;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// li r28,5
	r28.s64 = 5;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r28,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// li r29,4
	r29.s64 = 4;
	// li r30,3
	r30.s64 = 3;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r29,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r29.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r27,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r27.u32);
loc_82933ED4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// addi r10,r1,288
	ctx.r10.s64 = ctx.r1.s64 + 288;
	// li r30,0
	r30.s64 = 0;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
loc_82933F18:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827f9a50
	sub_827F9A50(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// bl 0x824a7168
	sub_824A7168(ctx, base);
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x828c3c50
	sub_828C3C50(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// blt cr6,0x82933f18
	if (cr6.lt) goto loc_82933F18;
	// lis r30,-32248
	r30.s64 = -2113404928;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,-29908(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -29908);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
loc_82933F6C:
	// li r6,2
	ctx.r6.s64 = 2;
	// lfs f1,-29908(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -29908);
	ctx.f1.f64 = double(temp.f32);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,6
	ctx.r4.s64 = 6;
	// lfs f1,-29908(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -29908);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,3
	ctx.r4.s64 = 3;
	// lfs f1,-29908(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -29908);
	ctx.f1.f64 = double(temp.f32);
loc_82933FA0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,5
	ctx.r4.s64 = 5;
	// lfs f1,-29908(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -29908);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,4
	ctx.r4.s64 = 4;
loc_82933FC4:
	// lfs f1,-29908(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -29908);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// addi r11,r1,288
	r11.s64 = ctx.r1.s64 + 288;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// li r30,0
	r30.s64 = 0;
loc_82933FDC:
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
loc_82933FE4:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// bl 0x827f9a50
	sub_827F9A50(ctx, base);
loc_82933FF4:
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,2
	ctx.r5.s64 = 2;
	// bl 0x824a7168
	sub_824A7168(ctx, base);
	// subf r29,r3,r23
	r29.u64 = r23.u64 - ctx.r3.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x827f9a50
	sub_827F9A50(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// add r23,r29,r11
	r23.u64 = r29.u64 + r11.u64;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// blt cr6,0x82933fe4
	if (cr6.lt) goto loc_82933FE4;
	// addi r3,r19,-1
	ctx.r3.s64 = r19.s64 + -1;
	// bl 0x824a1648
	sub_824A1648(ctx, base);
	// li r4,35
	ctx.r4.s64 = 35;
loc_82934030:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x824a1648
	sub_824A1648(ctx, base);
	// li r4,34
	ctx.r4.s64 = 34;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x824a1648
	sub_824A1648(ctx, base);
	// li r4,36
	ctx.r4.s64 = 36;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x824a1648
	sub_824A1648(ctx, base);
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4f628
	sub_82A4F628(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a47c90
	sub_82A47C90(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4e740
	sub_82A4E740(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a508d0
	sub_82A508D0(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r29,0
	r29.s64 = 0;
	// ble 0x82934108
	if (!cr0.gt) goto loc_82934108;
	// addi r11,r1,256
	r11.s64 = ctx.r1.s64 + 256;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_829340DC:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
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
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(r29.s32, r30.s32, xer);
	// blt cr6,0x829340dc
	if (cr6.lt) goto loc_829340DC;
loc_82934108:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824aaf20
	sub_824AAF20(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a53938
	sub_82A53938(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
loc_82934134:
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82934138:
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,1600
	ctx.r1.s64 = ctx.r1.s64 + 1600;
	// lfd f30,-128(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -128);
	// lfd f31,-120(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -120);
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_82A71D98) {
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
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r31,r11,-18000
	r31.s64 = r11.s64 + -18000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r31,r11,23328
	r31.s64 = r11.s64 + 23328;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82a71ee0
	if (cr6.eq) goto loc_82A71EE0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x82a71ee0
	if (!cr6.eq) goto loc_82A71EE0;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-15844
	ctx.r4.s64 = r11.s64 + -15844;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-4032
	ctx.r4.s64 = r11.s64 + -4032;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
loc_82A71EC0:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82a7210c
	goto loc_82A7210C;
loc_82A71EE0:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// beq cr6,0x82a71f58
	if (cr6.eq) goto loc_82A71F58;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x82a71f58
	if (!cr6.eq) goto loc_82A71F58;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,8800
	ctx.r4.s64 = r11.s64 + 8800;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-4420
	ctx.r4.s64 = r11.s64 + -4420;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
loc_82A71F38:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82a7210c
	goto loc_82A7210C;
loc_82A71F58:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x82a71fac
	if (!cr6.eq) goto loc_82A71FAC;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r4,r11,-4796
	ctx.r4.s64 = r11.s64 + -4796;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,23272
	ctx.r4.s64 = r11.s64 + 23272;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// b 0x82a720f0
	goto loc_82A720F0;
loc_82A71FAC:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq cr6,0x82a7205c
	if (cr6.eq) goto loc_82A7205C;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r4,r11,-15844
	ctx.r4.s64 = r11.s64 + -15844;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-4032
	ctx.r4.s64 = r11.s64 + -4032;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// b 0x82a71ec0
	goto loc_82A71EC0;
loc_82A7205C:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// beq cr6,0x82a720ac
	if (cr6.eq) goto loc_82A720AC;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r4,r11,-15844
	ctx.r4.s64 = r11.s64 + -15844;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-4420
	ctx.r4.s64 = r11.s64 + -4420;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// b 0x82a71f38
	goto loc_82A71F38;
loc_82A720AC:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r4,r11,-4796
	ctx.r4.s64 = r11.s64 + -4796;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,23272
	ctx.r4.s64 = r11.s64 + 23272;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
loc_82A720F0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
loc_82A7210C:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,23228
	ctx.r4.s64 = r11.s64 + 23228;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,23176
	ctx.r4.s64 = r11.s64 + 23176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(r25.u32, 1, xer);
	// blt cr6,0x82a7221c
	if (cr6.lt) goto loc_82A7221C;
	// beq cr6,0x82a72204
	if (cr6.eq) goto loc_82A72204;
	// cmplwi cr6,r25,3
	cr6.compare<uint32_t>(r25.u32, 3, xer);
	// blt cr6,0x82a721ec
	if (cr6.lt) goto loc_82A721EC;
	// beq cr6,0x82a721d4
	if (cr6.eq) goto loc_82A721D4;
	// cmplwi cr6,r25,5
	cr6.compare<uint32_t>(r25.u32, 5, xer);
	// bge cr6,0x82a7223c
	if (!cr6.lt) goto loc_82A7223C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82a72230
	goto loc_82A72230;
loc_82A721D4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// b 0x82a72230
	goto loc_82A72230;
loc_82A721EC:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// b 0x82a72230
	goto loc_82A72230;
loc_82A72204:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// b 0x82a72230
	goto loc_82A72230;
loc_82A7221C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_82A72230:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82A7223C:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82AA4600) {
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
	// addi r31,r1,-128
	r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r29,0
	r29.s64 = 0;
	// li r3,7
	ctx.r3.s64 = 7;
	// stw r29,80(r31)
	REX_STORE_U32(r31.u32 + 80, r29.u32);
	// stw r29,84(r31)
	REX_STORE_U32(r31.u32 + 84, r29.u32);
	// stw r29,88(r31)
	REX_STORE_U32(r31.u32 + 88, r29.u32);
	// bl 0x82aa03f0
	sub_82AA03F0(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// bl 0x82aa45e8
	sub_82AA45E8(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82aa4550
	sub_82AA4550(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82aa4658
	if (cr0.eq) goto loc_82AA4658;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9cd48
	sub_82A9CD48(ctx, base);
loc_82AA4658:
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// bl 0x82aa4480
	sub_82AA4480(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82aa4680
	if (cr0.eq) goto loc_82AA4680;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9cd48
	sub_82A9CD48(ctx, base);
loc_82AA4680:
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x82aa44e8
	sub_82AA44E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82aa46a8
	if (cr0.eq) goto loc_82AA46A8;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9cd48
	sub_82A9CD48(ctx, base);
loc_82AA46A8:
	// bl 0x82a990f0
	sub_82A990F0(ctx, base);
	// lis r11,-31963
	r11.s64 = -2094727168;
	// lis r8,-31966
	ctx.r8.s64 = -2094923776;
	// addi r30,r11,22664
	r30.s64 = r11.s64 + 22664;
	// addi r7,r8,-10528
	ctx.r7.s64 = ctx.r8.s64 + -10528;
	// mr r11,r29
	r11.u64 = r29.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,-1
	ctx.r9.s64 = -1;
	// lwz r3,176(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 176);
	// stw r29,172(r30)
	REX_STORE_U32(r30.u32 + 172, r29.u32);
	// stw r10,12(r7)
	REX_STORE_U32(ctx.r7.u32 + 12, ctx.r10.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r9,-10528(r8)
	REX_STORE_U32(ctx.r8.u32 + -10528, ctx.r9.u32);
	// beq cr6,0x82aa46ec
	if (cr6.eq) goto loc_82AA46EC;
	// bl 0x82a94428
	sub_82A94428(ctx, base);
	// mr r11,r29
	r11.u64 = r29.u64;
	// stw r29,176(r30)
	REX_STORE_U32(r30.u32 + 176, r29.u32);
loc_82AA46EC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ab4e08
	sub_82AB4E08(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82aa4768
	if (cr6.eq) goto loc_82AA4768;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r11,1
	r11.s64 = 1;
	// mulli r9,r10,60
	ctx.r9.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(60));
	// stw r9,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r9.u32);
	// lhz r10,70(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 70);
	// stw r11,172(r30)
	REX_STORE_U32(r30.u32 + 172, r11.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r11,84(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 84);
	// beq 0x82aa472c
	if (cr0.eq) goto loc_82AA472C;
	// mulli r10,r11,60
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(60));
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r9,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r9.u32);
loc_82AA472C:
	// lhz r10,154(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 154);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82aa475c
	if (cr0.eq) goto loc_82AA475C;
	// lwz r10,168(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 168);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82aa475c
	if (cr6.eq) goto loc_82AA475C;
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// mulli r11,r11,60
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(60));
	// stw r10,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r10.u32);
	// stw r11,88(r31)
	REX_STORE_U32(r31.u32 + 88, r11.u32);
	// b 0x82aa476c
	goto loc_82AA476C;
loc_82AA475C:
	// stw r29,84(r31)
	REX_STORE_U32(r31.u32 + 84, r29.u32);
	// stw r29,88(r31)
	REX_STORE_U32(r31.u32 + 88, r29.u32);
	// b 0x82aa476c
	goto loc_82AA476C;
loc_82AA4768:
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
loc_82AA476C:
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// bl 0x82aa45d8
	sub_82AA45D8(ctx, base);
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r30,84(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 84);
	// bl 0x82aa45b8
	sub_82AA45B8(ctx, base);
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// lwz r30,88(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 88);
	// bl 0x82aa45c8
	sub_82AA45C8(ctx, base);
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// addi r12,r31,128
	r12.s64 = r31.s64 + 128;
	// bl 0x82aa47a4
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		const auto s_r29 = ctx.r29; ctx.r29 = r29;
		const auto s_r30 = ctx.r30; ctx.r30 = r30;
		const auto s_r31 = ctx.r31; ctx.r31 = r31;
		const auto s_cr0 = ctx.cr0; ctx.cr0 = cr0;
		const auto s_cr6 = ctx.cr6; ctx.cr6 = cr6;
		const auto s_xer = ctx.xer; ctx.xer = xer;
		sub_82AA47A4(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
		r29 = ctx.r29;
		ctx.r29 = s_r29;
		r30 = ctx.r30;
		ctx.r30 = s_r30;
		r31 = ctx.r31;
		ctx.r31 = s_r31;
		ctx.cr0 = s_cr0;
		ctx.cr6 = s_cr6;
		ctx.xer = s_xer;
	}
	// addi r1,r31,128
	ctx.r1.s64 = r31.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82ABE118) {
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
	// lwz r11,136(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// rlwinm. r10,r11,0,6,6
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82abe4fc
	if (!cr0.eq) goto loc_82ABE4FC;
	// oris r11,r11,512
	r11.u64 = r11.u64 | 33554432;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r11,136(r3)
	REX_STORE_U32(ctx.r3.u32 + 136, r11.u32);
	// lwz r11,16(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ab79b8
	sub_82AB79B8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82abe178
	if (cr0.eq) goto loc_82ABE178;
loc_82ABE168:
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// rlwinm r11,r11,0,7,5
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFDFFFFFF;
	// stw r11,136(r31)
	REX_STORE_U32(r31.u32 + 136, r11.u32);
	// b 0x82abe500
	goto loc_82ABE500;
loc_82ABE178:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82abcae8
	sub_82ABCAE8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abe500
	if (!cr0.eq) goto loc_82ABE500;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r27,0
	r27.s64 = 0;
	// addi r29,r11,-17780
	r29.s64 = r11.s64 + -17780;
	// lwz r11,176(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 176);
	// lis r28,-31966
	r28.s64 = -2094923776;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abe22c
	if (cr6.eq) goto loc_82ABE22C;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82abe22c
	if (cr6.eq) goto loc_82ABE22C;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82abe20c
	if (!cr6.gt) goto loc_82ABE20C;
	// mr r11,r27
	r11.u64 = r27.u64;
loc_82ABE1C8:
	// lwz r10,176(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 176);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82abe1f4
	if (cr6.eq) goto loc_82ABE1F4;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r10,180(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 180);
	// stw r27,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r27.u32);
	// lwz r10,176(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 176);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stwx r27,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, r27.u32);
loc_82ABE1F4:
	// lwz r10,176(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 176);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// blt cr6,0x82abe1c8
	if (cr6.lt) goto loc_82ABE1C8;
loc_82ABE20C:
	// lwz r10,176(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 176);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,867
	ctx.r6.s64 = 867;
	// lwz r4,4(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ABE22C:
	// lwz r3,320(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 320);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abe168
	if (!cr0.eq) goto loc_82ABE168;
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r11,r31,28
	r11.s64 = r31.s64 + 28;
	// lwz r9,28(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,32(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// stw r27,36(r31)
	REX_STORE_U32(r31.u32 + 36, r27.u32);
	// lwz r11,176(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 176);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abe364
	if (cr6.eq) goto loc_82ABE364;
	// lwz r4,32(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82abe2a0
	if (cr6.eq) goto loc_82ABE2A0;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,891
	ctx.r6.s64 = 891;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ABE2A0:
	// lwz r11,176(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 176);
	// lwz r4,60(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 60);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82abe2c8
	if (cr6.eq) goto loc_82ABE2C8;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,896
	ctx.r6.s64 = 896;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ABE2C8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ab7278
	sub_82AB7278(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82abe31c
	if (cr0.eq) goto loc_82ABE31C;
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abe2ec
	if (cr6.eq) goto loc_82ABE2EC;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// b 0x82abe2f0
	goto loc_82ABE2F0;
loc_82ABE2EC:
	// mr r11,r27
	r11.u64 = r27.u64;
loc_82ABE2F0:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82abe31c
	if (!cr6.eq) goto loc_82ABE31C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ab7278
	sub_82AB7278(ctx, base);
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r6,905
	ctx.r6.s64 = 905;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ABE31C:
	// lwz r11,176(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 176);
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82abe364
	if (cr6.eq) goto loc_82ABE364;
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abe340
	if (cr6.eq) goto loc_82ABE340;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// b 0x82abe344
	goto loc_82ABE344;
loc_82ABE340:
	// mr r11,r27
	r11.u64 = r27.u64;
loc_82ABE344:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82abe364
	if (!cr6.eq) goto loc_82ABE364;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,917
	ctx.r6.s64 = 917;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ABE364:
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abe378
	if (cr6.eq) goto loc_82ABE378;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82abe37c
	goto loc_82ABE37C;
loc_82ABE378:
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
loc_82ABE37C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82abe3a0
	if (cr6.eq) goto loc_82ABE3A0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abe394
	if (cr6.eq) goto loc_82ABE394;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82abe398
	goto loc_82ABE398;
loc_82ABE394:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
loc_82ABE398:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82ab7958
	sub_82AB7958(ctx, base);
loc_82ABE3A0:
	// lwz r4,88(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 88);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82abe3c4
	if (cr6.eq) goto loc_82ABE3C4;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,929
	ctx.r6.s64 = 929;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ABE3C4:
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abe3d8
	if (cr6.eq) goto loc_82ABE3D8;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82abe3dc
	goto loc_82ABE3DC;
loc_82ABE3D8:
	// mr r11,r27
	r11.u64 = r27.u64;
loc_82ABE3DC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82abe410
	if (!cr6.eq) goto loc_82ABE410;
	// lis r11,-31963
	r11.s64 = -2094727168;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r30,23008(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 23008);
	// lwz r25,0(r30)
	r25.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82ab7220
	sub_82AB7220(ctx, base);
	// lwz r11,224(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 224);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ABE410:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r10,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r10.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r27,16(r31)
	REX_STORE_U32(r31.u32 + 16, r27.u32);
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abe44c
	if (cr6.eq) goto loc_82ABE44C;
	// lwz r30,32(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 32);
	// b 0x82abe450
	goto loc_82ABE450;
loc_82ABE44C:
	// mr r30,r27
	r30.u64 = r27.u64;
loc_82ABE450:
	// lwz r3,320(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 320);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abe168
	if (!cr0.eq) goto loc_82ABE168;
	// lwz r4,176(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 176);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82abe498
	if (cr6.eq) goto loc_82ABE498;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82abe498
	if (!cr6.eq) goto loc_82ABE498;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,966
	ctx.r6.s64 = 966;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ABE498:
	// lwz r4,180(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 180);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82abe4c4
	if (cr6.eq) goto loc_82ABE4C4;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82abe4c4
	if (!cr6.eq) goto loc_82ABE4C4;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,976
	ctx.r6.s64 = 976;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ABE4C4:
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82abe4fc
	if (cr0.eq) goto loc_82ABE4FC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82abe4e0
	if (cr6.eq) goto loc_82ABE4E0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82acf440
	sub_82ACF440(ctx, base);
	// b 0x82abe4fc
	goto loc_82ABE4FC;
loc_82ABE4E0:
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,989
	ctx.r6.s64 = 989;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ABE4FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ABE500:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82AEA2C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r4,156(r3)
	REX_STORE_U32(ctx.r3.u32 + 156, ctx.r4.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r5,160(r11)
	REX_STORE_U32(r11.u32 + 160, ctx.r5.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AF1350) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge cr6,0x82af1364
	if (!cr6.lt) goto loc_82AF1364;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82AF1364:
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82af1378
	if (cr6.eq) goto loc_82AF1378;
	// li r3,32
	ctx.r3.s64 = 32;
	// blr 
	return;
loc_82AF1378:
	// lis r10,0
	ctx.r10.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// ori r9,r10,38068
	ctx.r9.u64 = ctx.r10.u64 | 38068;
	// stwx r4,r11,r9
	REX_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AFADA8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,392(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 392);
	// ori r9,r11,64
	ctx.r9.u64 = r11.u64 | 64;
	// lwz r8,32(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// stw r9,392(r3)
	REX_STORE_U32(ctx.r3.u32 + 392, ctx.r9.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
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

DEFINE_REX_FUNC(sub_82AFD0D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r10,132(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 132);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82afd1a4
	if (!cr6.eq) goto loc_82AFD1A4;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// blt cr6,0x82afd1a0
	if (cr6.lt) goto loc_82AFD1A0;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// bge cr6,0x82afd1a0
	if (!cr6.lt) goto loc_82AFD1A0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82afd1a0
	if (cr6.eq) goto loc_82AFD1A0;
	// lwz r11,200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 200);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r7,204(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 204);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// beq cr6,0x82afd194
	if (cr6.eq) goto loc_82AFD194;
	// lwz r8,136(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 136);
loc_82AFD13C:
	// li r11,1
	r11.s64 = 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82afd160
	if (cr6.eq) goto loc_82AFD160;
	// lwz r6,24(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// lwz r5,152(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 152);
	// subf r4,r6,r5
	ctx.r4.u64 = ctx.r5.u64 - ctx.r6.u64;
	// addic r3,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r3.s64 = ctx.r4.s64 + -1;
	// subfe r5,r6,r6
	temp.u8 = (~ctx.r6.u32 + ctx.r6.u32 < ~ctx.r6.u32) | (~ctx.r6.u32 + ctx.r6.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r6.u64 + ctx.r6.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r5,r11
	r11.u64 = ctx.r5.u64 & r11.u64;
loc_82AFD160:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82afd178
	if (cr6.eq) goto loc_82AFD178;
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, r30.s32, xer);
	// bge cr6,0x82afd190
	if (!cr6.lt) goto loc_82AFD190;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
loc_82AFD178:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// bne cr6,0x82afd13c
	if (!cr6.eq) goto loc_82AFD13C;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
loc_82AFD190:
	// stw r10,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r10.u32);
loc_82AFD194:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
loc_82AFD1A0:
	// li r3,37
	ctx.r3.s64 = 37;
loc_82AFD1A4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B0DE68) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,20
	ctx.r4.s64 = 20;
	// bl 0x82aefbe8
	sub_82AEFBE8(ctx, base);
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

DEFINE_REX_FUNC(sub_82B0F408) {
	REX_FUNC_PROLOGUE();
	// li r3,16
	ctx.r3.s64 = 16;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B0FB28) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82b0fb38
	if (!cr6.eq) goto loc_82B0FB38;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82B0FB38:
	// lwz r11,460(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 460);
	// addi r9,r3,460
	ctx.r9.s64 = ctx.r3.s64 + 460;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82b0fb5c
	if (cr6.eq) goto loc_82B0FB5C;
loc_82B0FB4C:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82b0fb4c
	if (!cr6.eq) goto loc_82B0FB4C;
loc_82B0FB5C:
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B11B00) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,24
	ctx.r5.s64 = 24;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82aefbe8
	sub_82AEFBE8(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b11b4c
	if (cr6.eq) goto loc_82B11B4C;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82aefbe8
	sub_82AEFBE8(ctx, base);
loc_82B11B4C:
	// li r3,0
	ctx.r3.s64 = 0;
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

DEFINE_REX_FUNC(sub_82B1C388) {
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
	// lis r31,-31966
	r31.s64 = -2094923776;
	// li r5,112
	ctx.r5.s64 = 112;
	// addi r30,r31,-4512
	r30.s64 = r31.s64 + -4512;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// addi r11,r11,-10296
	r11.s64 = r11.s64 + -10296;
	// ori r10,r10,256
	ctx.r10.u64 = ctx.r10.u64 | 256;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,-4512(r31)
	REX_STORE_U32(r31.u32 + -4512, r11.u32);
	// lis r5,-32078
	ctx.r5.s64 = -2102263808;
	// stw r10,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// lis r6,-32078
	ctx.r6.s64 = -2102263808;
	// stw r9,12(r30)
	REX_STORE_U32(r30.u32 + 12, ctx.r9.u32);
	// lis r7,-32078
	ctx.r7.s64 = -2102263808;
	// addi r11,r5,-15528
	r11.s64 = ctx.r5.s64 + -15528;
	// addi r10,r6,-22968
	ctx.r10.s64 = ctx.r6.s64 + -22968;
	// addi r9,r7,-22944
	ctx.r9.s64 = ctx.r7.s64 + -22944;
	// stw r11,16(r30)
	REX_STORE_U32(r30.u32 + 16, r11.u32);
	// lis r8,-32078
	ctx.r8.s64 = -2102263808;
	// stw r10,20(r30)
	REX_STORE_U32(r30.u32 + 20, ctx.r10.u32);
	// stw r9,24(r30)
	REX_STORE_U32(r30.u32 + 24, ctx.r9.u32);
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r11,r8,-15504
	r11.s64 = ctx.r8.s64 + -15504;
	// li r9,292
	ctx.r9.s64 = 292;
	// stw r10,64(r30)
	REX_STORE_U32(r30.u32 + 64, ctx.r10.u32);
	// stw r11,32(r30)
	REX_STORE_U32(r30.u32 + 32, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r9,68(r30)
	REX_STORE_U32(r30.u32 + 68, ctx.r9.u32);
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

DEFINE_REX_FUNC(sub_82B27BC0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r23,r9,24
	r23.u64 = ctx.r9.u32 & 0xFF;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// mr r24,r8
	r24.u64 = ctx.r8.u64;
	// li r22,1
	r22.s64 = 1;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// beq cr6,0x82b27c2c
	if (cr6.eq) goto loc_82B27C2C;
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r31,r3
	cr6.compare<uint32_t>(r31.u32, ctx.r3.u32, xer);
	// beq cr6,0x82b27c2c
	if (cr6.eq) goto loc_82B27C2C;
loc_82B27C00:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// bl 0x82aee9b8
	sub_82AEE9B8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b27c20
	if (!cr6.eq) goto loc_82B27C20;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(r11.s32, r27.s32, xer);
	// beq cr6,0x82b27cdc
	if (cr6.eq) goto loc_82B27CDC;
loc_82B27C20:
	// lwz r31,0(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82b27c00
	if (!cr6.eq) goto loc_82B27C00;
loc_82B27C2C:
	// lis r11,-31966
	r11.s64 = -2094923776;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r10,-9584
	ctx.r5.s64 = ctx.r10.s64 + -9584;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r11,-7812(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -7812);
	// li r6,495
	ctx.r6.s64 = 495;
	// li r4,44
	ctx.r4.s64 = 44;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef150
	sub_82AEF150(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b27cf0
	if (cr6.eq) goto loc_82B27CF0;
	// li r29,0
	r29.s64 = 0;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
	// stw r3,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r3.u32);
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// stw r29,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r29.u32);
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// stw r29,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r29.u32);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// stw r29,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r29.u32);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// stw r29,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r29.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r29,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r29.u32);
	// stw r29,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r29.u32);
	// stw r29,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r29.u32);
	// stb r22,36(r3)
	REX_STORE_U8(ctx.r3.u32 + 36, r22.u8);
	// stb r29,37(r3)
	REX_STORE_U8(ctx.r3.u32 + 37, r29.u8);
	// stw r29,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r29.u32);
	// bl 0x82b275d8
	sub_82B275D8(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r31,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r31.u32);
loc_82B27CC8:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// beq cr6,0x82b27cd4
	if (cr6.eq) goto loc_82B27CD4;
	// stb r22,37(r31)
	REX_STORE_U8(r31.u32 + 37, r22.u8);
loc_82B27CD4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
loc_82B27CDC:
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b27740
	sub_82B27740(ctx, base);
	// b 0x82b27cc8
	goto loc_82B27CC8;
loc_82B27CF0:
	// li r3,43
	ctx.r3.s64 = 43;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82B3FA70) {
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
	// bl 0x82a90f14
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b34
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r9,-32247
	ctx.r9.s64 = -2113339392;
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f12,25796(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 25796);
	ctx.f12.f64 = double(temp.f32);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lfs f23,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f23.f64 = double(temp.f32);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// lfs f13,32176(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32176);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,-7628(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -7628);
	ctx.f10.f64 = double(temp.f32);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f9,-7632(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -7632);
	ctx.f9.f64 = double(temp.f32);
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lfs f0,-7636(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -7636);
	f0.f64 = double(temp.f32);
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lfs f11,-32452(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -32452);
	ctx.f11.f64 = double(temp.f32);
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lfs f3,-7640(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -7640);
	ctx.f3.f64 = double(temp.f32);
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lfs f6,-7644(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -7644);
	ctx.f6.f64 = double(temp.f32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f8,-7648(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + -7648);
	ctx.f8.f64 = double(temp.f32);
	// lis r7,-32245
	ctx.r7.s64 = -2113208320;
	// lfs f7,-10172(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + -10172);
	ctx.f7.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f4,-7652(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -7652);
	ctx.f4.f64 = double(temp.f32);
	// lfs f1,-7656(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -7656);
	ctx.f1.f64 = double(temp.f32);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f31,-17732(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -17732);
	f31.f64 = double(temp.f32);
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// lfs f5,-7660(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -7660);
	ctx.f5.f64 = double(temp.f32);
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f2,-7664(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -7664);
	ctx.f2.f64 = double(temp.f32);
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lfs f26,26524(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26524);
	f26.f64 = double(temp.f32);
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// lfs f28,-7668(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -7668);
	f28.f64 = double(temp.f32);
	// li r10,6
	ctx.r10.s64 = 6;
	// lfs f30,-7672(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + -7672);
	f30.f64 = double(temp.f32);
	// li r31,0
	r31.s64 = 0;
	// lfs f29,-7676(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + -7676);
	f29.f64 = double(temp.f32);
	// li r7,1
	ctx.r7.s64 = 1;
	// lfs f27,32524(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32524);
	f27.f64 = double(temp.f32);
	// li r8,2
	ctx.r8.s64 = 2;
	// lfs f25,-7680(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -7680);
	f25.f64 = double(temp.f32);
	// addi r11,r1,82
	r11.s64 = ctx.r1.s64 + 82;
	// lfs f24,-7684(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -7684);
	f24.f64 = double(temp.f32);
	// stfs f23,144(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stb r31,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, r31.u8);
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stb r7,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r7.u8);
	// stfs f13,152(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stb r8,82(r1)
	REX_STORE_U8(ctx.r1.u32 + 82, ctx.r8.u8);
	// stfs f12,156(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// stfs f11,160(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stfs f10,164(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// lis r4,-32245
	ctx.r4.s64 = -2113208320;
	// stfs f9,168(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// lis r3,-32245
	ctx.r3.s64 = -2113208320;
	// stfs f8,172(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stfs f7,176(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f6,180(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f5,184(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f4,188(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// stfs f3,192(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f2,196(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// stfs f1,200(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f31,204(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// stfs f30,208(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f29,212(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f28,216(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// stfs f27,220(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// stfs f26,224(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f25,228(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f24,232(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lfs f0,-7688(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + -7688);
	f0.f64 = double(temp.f32);
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// lfs f13,-7692(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + -7692);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,236(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// stfs f13,240(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// lfs f12,-7696(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -7696);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,-7700(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -7700);
	ctx.f11.f64 = double(temp.f32);
	// stfs f12,244(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f11,248(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
loc_82B3FBF0:
	// stbu r9,1(r11)
	ea = 1 + r11.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	r11.u32 = ea;
	// bdnz 0x82b3fbf0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B3FBF0;
	// addi r11,r1,94
	r11.s64 = ctx.r1.s64 + 94;
	// stb r31,91(r1)
	REX_STORE_U8(ctx.r1.u32 + 91, r31.u8);
	// li r10,17
	ctx.r10.s64 = 17;
	// li r9,18
	ctx.r9.s64 = 18;
	// li r6,19
	ctx.r6.s64 = 19;
	// stb r10,89(r1)
	REX_STORE_U8(ctx.r1.u32 + 89, ctx.r10.u8);
	// li r5,20
	ctx.r5.s64 = 20;
	// stb r9,90(r1)
	REX_STORE_U8(ctx.r1.u32 + 90, ctx.r9.u8);
	// lis r4,-31961
	ctx.r4.s64 = -2094596096;
	// stb r6,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, ctx.r6.u8);
	// lis r3,-31961
	ctx.r3.s64 = -2094596096;
	// stb r5,93(r1)
	REX_STORE_U8(ctx.r1.u32 + 93, ctx.r5.u8);
	// lis r10,-31961
	ctx.r10.s64 = -2094596096;
	// sth r31,0(r11)
	REX_STORE_U16(r11.u32 + 0, r31.u16);
	// sth r31,2(r11)
	REX_STORE_U16(r11.u32 + 2, r31.u16);
	// addi r9,r4,9208
	ctx.r9.s64 = ctx.r4.s64 + 9208;
	// addi r5,r10,9688
	ctx.r5.s64 = ctx.r10.s64 + 9688;
	// addi r6,r3,9304
	ctx.r6.s64 = ctx.r3.s64 + 9304;
	// stb r8,105(r1)
	REX_STORE_U8(ctx.r1.u32 + 105, ctx.r8.u8);
	// li r11,23
	r11.s64 = 23;
	// stw r9,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// li r10,24
	ctx.r10.s64 = 24;
	// stw r6,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r6.u32);
	// li r8,26
	ctx.r8.s64 = 26;
	// stw r5,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r5.u32);
	// stb r7,99(r1)
	REX_STORE_U8(ctx.r1.u32 + 99, ctx.r7.u8);
	// li r4,21
	ctx.r4.s64 = 21;
	// li r3,22
	ctx.r3.s64 = 22;
	// stb r11,101(r1)
	REX_STORE_U8(ctx.r1.u32 + 101, r11.u8);
	// li r9,25
	ctx.r9.s64 = 25;
	// stb r10,103(r1)
	REX_STORE_U8(ctx.r1.u32 + 103, ctx.r10.u8);
	// li r7,5
	ctx.r7.s64 = 5;
	// stb r8,106(r1)
	REX_STORE_U8(ctx.r1.u32 + 106, ctx.r8.u8);
	// li r6,9
	ctx.r6.s64 = 9;
	// stb r4,98(r1)
	REX_STORE_U8(ctx.r1.u32 + 98, ctx.r4.u8);
	// li r5,3
	ctx.r5.s64 = 3;
	// stb r3,100(r1)
	REX_STORE_U8(ctx.r1.u32 + 100, ctx.r3.u8);
	// stb r31,102(r1)
	REX_STORE_U8(ctx.r1.u32 + 102, r31.u8);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// stb r9,104(r1)
	REX_STORE_U8(ctx.r1.u32 + 104, ctx.r9.u8);
	// mr r30,r31
	r30.u64 = r31.u64;
	// stw r5,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r5.u32);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r7,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r7.u32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// stw r6,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r6.u32);
loc_82B3FCB0:
	// lwzx r6,r30,r10
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + ctx.r10.u32);
	// lwzx r11,r30,r11
	r11.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// ble cr6,0x82b3fd14
	if (!cr6.gt) goto loc_82B3FD14;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
loc_82B3FCC8:
	// lbz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
loc_82B3FCD4:
	// lbz r9,0(r5)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r5.u32 + 0);
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
loc_82B3FCE0:
	// lbzx r28,r8,r10
	r28.u64 = REX_LOAD_U8(ctx.r8.u32 + ctx.r10.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stb r28,0(r11)
	REX_STORE_U8(r11.u32 + 0, r28.u8);
	// stbu r9,1(r11)
	ea = 1 + r11.u32;
	REX_STORE_U8(ea, ctx.r9.u8);
	r11.u32 = ea;
	// stbu r7,1(r11)
	ea = 1 + r11.u32;
	REX_STORE_U8(ea, ctx.r7.u8);
	r11.u32 = ea;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bdnz 0x82b3fce0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B3FCE0;
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// bne 0x82b3fcd4
	if (!cr0.eq) goto loc_82B3FCD4;
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bne 0x82b3fcc8
	if (!cr0.eq) goto loc_82B3FCC8;
loc_82B3FD14:
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// addi r8,r8,9
	ctx.r8.s64 = ctx.r8.s64 + 9;
	// cmpwi cr6,r30,12
	cr6.compare<int32_t>(r30.s32, 12, xer);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// blt cr6,0x82b3fcb0
	if (cr6.lt) goto loc_82B3FCB0;
	// lis r11,-31961
	r11.s64 = -2094596096;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r27,r11,2296
	r27.s64 = r11.s64 + 2296;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r28,r1,144
	r28.s64 = ctx.r1.s64 + 144;
	// mr r29,r27
	r29.u64 = r27.u64;
	// lfs f30,-31620(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -31620);
	f30.f64 = double(temp.f32);
	// lfd f29,32032(r11)
	f29.u64 = REX_LOAD_U64(r11.u32 + 32032);
loc_82B3FD4C:
	// lfs f31,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	f31.f64 = double(temp.f32);
	// mr r30,r29
	r30.u64 = r29.u64;
	// li r31,3
	r31.s64 = 3;
loc_82B3FD58:
	// extsw r11,r31
	r11.s64 = r31.s32;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// std r11,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// lfd f0,112(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f2,f12,f30
	ctx.f2.f64 = double(float(ctx.f12.f64 * f30.f64));
	// bl 0x82a964b8
	sub_82A964B8(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
	// cmpwi cr6,r31,-60
	cr6.compare<int32_t>(r31.s32, -60, xer);
	// fmuls f10,f11,f31
	ctx.f10.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfs f10,0(r30)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bgt cr6,0x82b3fd58
	if (cr6.gt) goto loc_82B3FD58;
	// addi r29,r29,256
	r29.s64 = r29.s64 + 256;
	// stfs f23,0(r30)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// addi r11,r27,6912
	r11.s64 = r27.s64 + 6912;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, xer);
	// blt cr6,0x82b3fd4c
	if (cr6.lt) goto loc_82B3FD4C;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// addi r12,r1,-48
	r12.s64 = ctx.r1.s64 + -48;
	// bl 0x82a95b80
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82B7C3A8) {
	REX_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82b90a28
	sub_82B90A28(ctx, base);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r11,0
	r11.s64 = 0;
	// addi r7,r8,-2352
	ctx.r7.s64 = ctx.r8.s64 + -2352;
	// li r6,1
	ctx.r6.s64 = 1;
	// lfs f0,26640(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26640);
	f0.f64 = double(temp.f32);
	// lfs f13,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,92(r31)
	REX_STORE_U32(r31.u32 + 92, r11.u32);
	// stfs f0,132(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 132, temp.u32);
	// stw r7,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r7.u32);
	// stfs f13,136(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 136, temp.u32);
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// stw r11,100(r31)
	REX_STORE_U32(r31.u32 + 100, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,104(r31)
	REX_STORE_U32(r31.u32 + 104, r11.u32);
	// stb r11,140(r31)
	REX_STORE_U8(r31.u32 + 140, r11.u8);
	// stb r6,141(r31)
	REX_STORE_U8(r31.u32 + 141, ctx.r6.u8);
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

DEFINE_REX_FUNC(sub_82B864E0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b865d0
	if (cr6.eq) goto loc_82B865D0;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82b86524
	if (!cr6.gt) goto loc_82B86524;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
loc_82B86524:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82b8654c
	if (cr6.eq) goto loc_82B8654C;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b865d0
	if (cr6.eq) goto loc_82B865D0;
loc_82B8654C:
	// lwz r11,24(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 24);
	// rlwinm r10,r11,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b86580
	if (cr6.eq) goto loc_82B86580;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// rlwinm r3,r11,0,0,30
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// bl 0x82b864e0
	sub_82B864E0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82B86580:
	// lwz r11,24(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 24);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// subfic r10,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r8,r11,40
	ctx.r8.s64 = r11.s64 + 40;
	// subfe r7,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 & ctx.r8.u64;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82b865d0
	if (cr6.eq) goto loc_82B865D0;
	// subfic r10,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r8,r11,40
	ctx.r8.s64 = r11.s64 + 40;
	// subfe r3,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// and r3,r3,r8
	ctx.r3.u64 = ctx.r3.u64 & ctx.r8.u64;
	// bl 0x82b864e0
	sub_82B864E0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82B865D0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82B93718) {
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
	// addi r9,r11,-104
	ctx.r9.s64 = r11.s64 + -104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82b9374c
	if (cr6.eq) goto loc_82B9374C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82B9374C:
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

DEFINE_REX_FUNC(sub_82B94380) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B98980) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r3,180(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 180);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// li r30,0
	r30.s64 = 0;
	// li r4,96
	ctx.r4.s64 = 96;
	// mr r25,r30
	r25.u64 = r30.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r23,-31961
	r23.s64 = -2094596096;
	// lfs f0,3844(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bne cr6,0x82b98a34
	if (!cr6.eq) goto loc_82B98A34;
	// lwz r11,13744(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 13744);
	// mr r31,r30
	r31.u64 = r30.u64;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi. r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82b98a34
	if (cr0.eq) goto loc_82B98A34;
	// mr r29,r30
	r29.u64 = r30.u64;
loc_82B989EC:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwzx r10,r29,r11
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// lwz r3,16(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82b98ba8
	if (cr6.eq) goto loc_82B98BA8;
	// lwz r11,13744(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 13744);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// cmplw cr6,r31,r7
	cr6.compare<uint32_t>(r31.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b989ec
	if (cr6.lt) goto loc_82B989EC;
loc_82B98A34:
	// addi r24,r28,96
	r24.s64 = r28.s64 + 96;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82b6c318
	sub_82B6C318(ctx, base);
	// lis r26,-31961
	r26.s64 = -2094596096;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,224
	ctx.r4.s64 = 224;
	// lwz r3,13460(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b98d00
	if (cr6.eq) goto loc_82B98D00;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r5,99
	ctx.r5.s64 = 99;
	// addi r10,r11,-5872
	ctx.r10.s64 = r11.s64 + -5872;
	// li r4,24
	ctx.r4.s64 = 24;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r30,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// stw r30,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r30.u32);
	// stw r30,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r30.u32);
	// stw r30,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r30.u32);
	// stw r30,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r30.u32);
	// stw r30,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, r30.u32);
	// stw r30,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, r30.u32);
	// stw r30,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, r30.u32);
	// stw r30,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, r30.u32);
	// stw r30,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, r30.u32);
	// stw r30,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, r30.u32);
	// stw r30,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, r30.u32);
	// stw r30,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, r30.u32);
	// stw r30,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, r30.u32);
	// stw r30,104(r3)
	REX_STORE_U32(ctx.r3.u32 + 104, r30.u32);
	// stw r30,108(r3)
	REX_STORE_U32(ctx.r3.u32 + 108, r30.u32);
	// stw r30,112(r3)
	REX_STORE_U32(ctx.r3.u32 + 112, r30.u32);
	// stw r30,124(r3)
	REX_STORE_U32(ctx.r3.u32 + 124, r30.u32);
	// stw r30,128(r3)
	REX_STORE_U32(ctx.r3.u32 + 128, r30.u32);
	// stw r30,132(r3)
	REX_STORE_U32(ctx.r3.u32 + 132, r30.u32);
	// stw r30,144(r3)
	REX_STORE_U32(ctx.r3.u32 + 144, r30.u32);
	// stw r30,148(r3)
	REX_STORE_U32(ctx.r3.u32 + 148, r30.u32);
	// stw r30,152(r3)
	REX_STORE_U32(ctx.r3.u32 + 152, r30.u32);
	// stw r30,164(r3)
	REX_STORE_U32(ctx.r3.u32 + 164, r30.u32);
	// stw r30,168(r3)
	REX_STORE_U32(ctx.r3.u32 + 168, r30.u32);
	// stw r30,172(r3)
	REX_STORE_U32(ctx.r3.u32 + 172, r30.u32);
	// stw r30,184(r3)
	REX_STORE_U32(ctx.r3.u32 + 184, r30.u32);
	// stw r30,188(r3)
	REX_STORE_U32(ctx.r3.u32 + 188, r30.u32);
	// stw r30,192(r3)
	REX_STORE_U32(ctx.r3.u32 + 192, r30.u32);
	// lwz r3,13460(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 13460);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b98d00
	if (cr6.eq) goto loc_82B98D00;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r10,r11,-104
	ctx.r10.s64 = r11.s64 + -104;
	// stw r10,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r10.u32);
	// bl 0x82b9c358
	sub_82B9C358(ctx, base);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// stw r31,16(r29)
	REX_STORE_U32(r29.u32 + 16, r31.u32);
	// addi r7,r9,272
	ctx.r7.s64 = ctx.r9.s64 + 272;
	// stw r30,20(r29)
	REX_STORE_U32(r29.u32 + 20, r30.u32);
	// addi r6,r8,268
	ctx.r6.s64 = ctx.r8.s64 + 268;
	// stw r7,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r7.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r6,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r6.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b9c640
	sub_82B9C640(ctx, base);
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,16(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,84(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 84);
	// addi r31,r28,76
	r31.s64 = r28.s64 + 76;
	// lwz r11,80(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 80);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bgt cr6,0x82b98cac
	if (cr6.gt) goto loc_82B98CAC;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// rlwinm r11,r8,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// bne cr6,0x82b98c08
	if (!cr6.eq) goto loc_82B98C08;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// b 0x82b98c10
	goto loc_82B98C10;
loc_82B98BA8:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,2784
	ctx.r8.s64 = r11.s64 + 2784;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,296
	ctx.r4.s64 = ctx.r9.s64 + 296;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1027
	ctx.r5.s64 = 1027;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82b98d34
	if (cr6.eq) goto loc_82B98D34;
	// mr r31,r25
	r31.u64 = r25.u64;
loc_82B98BDC:
	// lwz r11,13744(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 13744);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// lwz r3,16(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82b98bdc
	if (!cr0.eq) goto loc_82B98BDC;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
loc_82B98C08:
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
loc_82B98C10:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x82b98cac
	if (!cr6.lt) goto loc_82B98CAC;
	// lwz r3,13460(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 13460);
	// rlwinm r27,r11,2,0,29
	r27.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,289
	ctx.r5.s64 = 289;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82b98c64
	if (cr6.eq) goto loc_82B98C64;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
loc_82B98C50:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bne cr6,0x82b98c50
	if (!cr6.eq) goto loc_82B98C50;
loc_82B98C64:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b98c84
	if (cr6.eq) goto loc_82B98C84;
	// lwz r3,13460(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B98C84:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r10,r27,r28
	ctx.r10.u64 = r27.u64 + r28.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
	// srawi r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r28
	ctx.r6.u64 = r11.u64 + r28.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82B98CAC:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82b98cf4
	if (cr6.eq) goto loc_82B98CF4;
	// mr r31,r25
	r31.u64 = r25.u64;
loc_82B98CD4:
	// lwz r11,13744(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 13744);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// lwz r3,16(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82b98cd4
	if (!cr0.eq) goto loc_82B98CD4;
loc_82B98CF4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
loc_82B98D00:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82b98d34
	if (cr6.eq) goto loc_82B98D34;
	// mr r31,r25
	r31.u64 = r25.u64;
loc_82B98D14:
	// lwz r11,13744(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 13744);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// lwz r3,16(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82b98d14
	if (!cr0.eq) goto loc_82B98D14;
loc_82B98D34:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82BC5C68) {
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
	// bl 0x82c37120
	sub_82C37120(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bc5cb0
	if (cr6.eq) goto loc_82BC5CB0;
	// lis r11,-31961
	r11.s64 = -2094596096;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,13460(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 13460);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BC5CB0:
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

DEFINE_REX_FUNC(sub_82BC8848) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r22,-31961
	r22.s64 = -2094596096;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r23,0
	r23.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
	// li r30,4
	r30.s64 = 4;
	// mr r24,r23
	r24.u64 = r23.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,20(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 20);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82bc8984
	if (cr6.eq) goto loc_82BC8984;
loc_82BC8894:
	// lwz r28,20(r26)
	r28.u64 = REX_LOAD_U32(r26.u32 + 20);
	// addic. r9,r24,-1
	xer.ca = r24.u32 > 0;
	ctx.r9.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// mr r31,r23
	r31.u64 = r23.u64;
	// blt 0x82bc88d8
	if (cr0.lt) goto loc_82BC88D8;
loc_82BC88A4:
	// add r11,r9,r31
	r11.u64 = ctx.r9.u64 + r31.u64;
	// srawi r10,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r10.s64 = r11.s32 >> 1;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r11.s64 = temp.s64;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r8,r27
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + r27.u32);
	// cmplw cr6,r10,r28
	cr6.compare<uint32_t>(ctx.r10.u32, r28.u32, xer);
	// ble cr6,0x82bc88c8
	if (!cr6.gt) goto loc_82BC88C8;
	// addi r9,r11,-1
	ctx.r9.s64 = r11.s64 + -1;
	// b 0x82bc88d0
	goto loc_82BC88D0;
loc_82BC88C8:
	// beq cr6,0x82bc896c
	if (cr6.eq) goto loc_82BC896C;
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
loc_82BC88D0:
	// cmpw cr6,r9,r31
	cr6.compare<int32_t>(ctx.r9.s32, r31.s32, xer);
	// bge cr6,0x82bc88a4
	if (!cr6.lt) goto loc_82BC88A4;
loc_82BC88D8:
	// cmplw cr6,r30,r24
	cr6.compare<uint32_t>(r30.u32, r24.u32, xer);
	// bgt cr6,0x82bc8944
	if (cr6.gt) goto loc_82BC8944;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r29,r11,1
	r29.s64 = r11.s64 + 1;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bge cr6,0x82bc8944
	if (!cr6.lt) goto loc_82BC8944;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r4,r29,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r5,r24,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82bc893c
	if (cr6.eq) goto loc_82BC893C;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BC893C:
	// mr r27,r30
	r27.u64 = r30.u64;
	// mr r30,r29
	r30.u64 = r29.u64;
loc_82BC8944:
	// subf. r11,r31,r24
	r11.u64 = r24.u64 - r31.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82bc8960
	if (cr0.eq) goto loc_82BC8960;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r10,r27
	ctx.r4.u64 = ctx.r10.u64 + r27.u64;
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// bl 0x82a91a70
	sub_82A91A70(ctx, base);
loc_82BC8960:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// stwx r28,r11,r27
	REX_STORE_U32(r11.u32 + r27.u32, r28.u32);
loc_82BC896C:
	// lwz r11,20(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 20);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stw r10,20(r26)
	REX_STORE_U32(r26.u32 + 20, ctx.r10.u32);
	// bne cr6,0x82bc8894
	if (!cr6.eq) goto loc_82BC8894;
loc_82BC8984:
	// lwz r10,12(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 12);
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// mullw r9,r10,r11
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// cmplw cr6,r24,r9
	cr6.compare<uint32_t>(r24.u32, ctx.r9.u32, xer);
	// beq cr6,0x82bc8a54
	if (cr6.eq) goto loc_82BC8A54;
	// mr r25,r23
	r25.u64 = r23.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bc8a54
	if (cr6.eq) goto loc_82BC8A54;
	// mr r28,r23
	r28.u64 = r23.u64;
loc_82BC89A8:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// mr r29,r23
	r29.u64 = r23.u64;
	// lwz r10,12(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwzx r31,r28,r11
	r31.u64 = REX_LOAD_U32(r28.u32 + r11.u32);
	// ble cr6,0x82bc8a40
	if (!cr6.gt) goto loc_82BC8A40;
	// addi r30,r24,-1
	r30.s64 = r24.s64 + -1;
loc_82BC89C4:
	// mr r9,r23
	ctx.r9.u64 = r23.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// blt cr6,0x82bc8a14
	if (cr6.lt) goto loc_82BC8A14;
loc_82BC89D4:
	// add r11,r8,r9
	r11.u64 = ctx.r8.u64 + ctx.r9.u64;
	// srawi r10,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	ctx.r10.s64 = r11.s32 >> 1;
	// addze r11,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r11.s64 = temp.s64;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r7,r27
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + r27.u32);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, xer);
	// ble cr6,0x82bc89f8
	if (!cr6.gt) goto loc_82BC89F8;
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// b 0x82bc8a00
	goto loc_82BC8A00;
loc_82BC89F8:
	// beq cr6,0x82bc8a0c
	if (cr6.eq) goto loc_82BC8A0C;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
loc_82BC8A00:
	// cmpw cr6,r8,r9
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r9.s32, xer);
	// bge cr6,0x82bc89d4
	if (!cr6.lt) goto loc_82BC89D4;
	// b 0x82bc8a14
	goto loc_82BC8A14;
loc_82BC8A0C:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82bc8a2c
	if (!cr6.eq) goto loc_82BC8A2C;
loc_82BC8A14:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BC8A2C:
	// lwz r11,12(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 12);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,68
	r31.s64 = r31.s64 + 68;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82bc89c4
	if (cr6.lt) goto loc_82BC89C4;
loc_82BC8A40:
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// blt cr6,0x82bc89a8
	if (cr6.lt) goto loc_82BC89A8;
loc_82BC8A54:
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// mr r30,r23
	r30.u64 = r23.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82bc8aac
	if (!cr6.gt) goto loc_82BC8AAC;
	// mr r31,r23
	r31.u64 = r23.u64;
loc_82BC8A68:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwzx r10,r31,r11
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82bc8a98
	if (cr6.eq) goto loc_82BC8A98;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
	// rotlwi r4,r10,0
	ctx.r4.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 0);
	// stwx r23,r31,r9
	REX_STORE_U32(r31.u32 + ctx.r9.u32, r23.u32);
loc_82BC8A98:
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82bc8a68
	if (cr6.lt) goto loc_82BC8A68;
loc_82BC8AAC:
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// stw r23,8(r26)
	REX_STORE_U32(r26.u32 + 8, r23.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r23,4(r26)
	REX_STORE_U32(r26.u32 + 4, r23.u32);
	// beq cr6,0x82bc8ad8
	if (cr6.eq) goto loc_82BC8AD8;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r23,0(r26)
	REX_STORE_U32(r26.u32 + 0, r23.u32);
loc_82BC8AD8:
	// stw r23,0(r26)
	REX_STORE_U32(r26.u32 + 0, r23.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// stw r23,20(r26)
	REX_STORE_U32(r26.u32 + 20, r23.u32);
	// beq cr6,0x82bc8b24
	if (cr6.eq) goto loc_82BC8B24;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bc8b24
	if (cr6.eq) goto loc_82BC8B24;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r23,0(r26)
	REX_STORE_U32(r26.u32 + 0, r23.u32);
loc_82BC8B24:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82BEA3B0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,372(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 372);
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

DEFINE_REX_FUNC(sub_82BECC20) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r4,20(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,188(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 188);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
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

DEFINE_REX_FUNC(sub_82BF4698) {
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
	// bl 0x82a90f10
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a95b40
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// bl 0x82b4cf40
	sub_82B4CF40(ctx, base);
	// bl 0x82bc3e80
	sub_82BC3E80(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,12
	r30.s64 = 12;
loc_82BF46D4:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lwzu r11,4(r31)
	ea = 4 + r31.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r31.u32 = ea;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r9,r11,r8
	ctx.r9.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// add r6,r11,r6
	ctx.r6.u64 = r11.u64 + ctx.r6.u64;
	// add r5,r10,r5
	ctx.r5.u64 = ctx.r10.u64 + ctx.r5.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bl 0x82bf36b8
	sub_82BF36B8(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x82bf46d4
	if (!cr0.eq) goto loc_82BF46D4;
	// clrlwi r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bf480c
	if (cr6.eq) goto loc_82BF480C;
	// lfs f0,24(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 24);
	f0.f64 = double(temp.f32);
	// lis r7,255
	ctx.r7.s64 = 16711680;
	// lfs f13,36(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f12,48(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 48);
	ctx.f12.f64 = double(temp.f32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lfs f11,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f10,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f8,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f13.f64));
	// fadds f6,f8,f12
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// stfs f9,80(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r11,r29,24
	r11.s64 = r29.s64 + 24;
	// lfs f31,28(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 28);
	f31.f64 = double(temp.f32);
	// lfs f30,40(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 40);
	f30.f64 = double(temp.f32);
	// lfs f29,52(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 52);
	f29.f64 = double(temp.f32);
	// lfs f28,32(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 32);
	f28.f64 = double(temp.f32);
	// lfs f27,44(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 44);
	f27.f64 = double(temp.f32);
	// lfs f26,56(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 56);
	f26.f64 = double(temp.f32);
	// bl 0x82bf36b8
	sub_82BF36B8(ctx, base);
	// lfs f5,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fadds f3,f5,f31
	ctx.f3.f64 = double(float(ctx.f5.f64 + f31.f64));
	// lfs f2,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f4,f30
	ctx.f1.f64 = double(float(ctx.f4.f64 + f30.f64));
	// fadds f0,f2,f29
	f0.f64 = double(float(ctx.f2.f64 + f29.f64));
	// stfs f3,80(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f1,84(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lis r7,0
	ctx.r7.s64 = 0;
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r7,r7,65280
	ctx.r7.u64 = ctx.r7.u64 | 65280;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82bf36b8
	sub_82BF36B8(ctx, base);
	// lfs f13,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f28
	ctx.f11.f64 = double(float(ctx.f13.f64 + f28.f64));
	// lfs f10,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f12,f27
	ctx.f9.f64 = double(float(ctx.f12.f64 + f27.f64));
	// fadds f8,f10,f26
	ctx.f8.f64 = double(float(ctx.f10.f64 + f26.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// li r7,255
	ctx.r7.s64 = 255;
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82bf36b8
	sub_82BF36B8(ctx, base);
loc_82BF480C:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// addi r12,r1,-56
	r12.s64 = ctx.r1.s64 + -56;
	// bl 0x82a95b8c
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82C11DB8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// lwz r3,36(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,140(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 140);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// addic r8,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r8.s64 = ctx.r9.s64 + -1;
	// subfe r3,r8,r9
	temp.u8 = (~ctx.r8.u32 + ctx.r9.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r8.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C177D8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f0{};
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -104, f29.u64);
	// stfd f30,-96(r1)
	REX_STORE_U64(ctx.r1.u32 + -96, f30.u64);
	// stfd f31,-88(r1)
	REX_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// li r27,0
	r27.s64 = 0;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stw r27,228(r1)
	REX_STORE_U32(ctx.r1.u32 + 228, r27.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,88(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82c17850
	if (!cr6.eq) goto loc_82C17850;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r7,r11,-19616
	ctx.r7.s64 = r11.s64 + -19616;
	// addi r4,r10,-19916
	ctx.r4.s64 = ctx.r10.s64 + -19916;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,241
	ctx.r5.s64 = 241;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f30,-96(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a90f54
	return;
loc_82C17850:
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(f0.f64 * f0.f64));
	// lfs f13,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f29,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f29.f64 = double(temp.f32);
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f30,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f30.f64 = double(temp.f32);
	// fmadds f10,f13,f13,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f11.f64)));
	// fmadds f9,f12,f12,f10
	ctx.f9.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f10.f64)));
	// fsqrts f11,f9
	ctx.f11.f64 = double(float(sqrt(ctx.f9.f64)));
	// fcmpu cr6,f11,f29
	cr6.compare(ctx.f11.f64, f29.f64);
	// beq cr6,0x82c178ac
	if (cr6.eq) goto loc_82C178AC;
	// fdivs f11,f30,f11
	ctx.f11.f64 = double(float(f30.f64 / ctx.f11.f64));
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f9,100(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fmuls f8,f13,f11
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f8,104(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
loc_82C178AC:
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,232
	ctx.r4.s64 = ctx.r1.s64 + 232;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82b752e0
	sub_82B752E0(ctx, base);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lfs f31,26152(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26152);
	f31.f64 = double(temp.f32);
	// li r30,0
	r30.s64 = 0;
	// lis r28,-31961
	r28.s64 = -2094596096;
	// addi r26,r11,-19628
	r26.s64 = r11.s64 + -19628;
	// addi r25,r10,-19640
	r25.s64 = ctx.r10.s64 + -19640;
	// addi r24,r9,-19648
	r24.s64 = ctx.r9.s64 + -19648;
	// addi r23,r8,-19656
	r23.s64 = ctx.r8.s64 + -19656;
loc_82C178EC:
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// rlwinm r31,r11,2,0,29
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r31,r29
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + r29.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c17974
	if (cr6.eq) goto loc_82C17974;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// ori r27,r27,1
	r27.u64 = r27.u64 | 1;
	// bl 0x82bfdd88
	sub_82BFDD88(ctx, base);
	// lfs f0,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f0.f64 = double(temp.f32);
	// lfs f12,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// lfs f11,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f9,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f0,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	f0.f64 = double(temp.f32);
	// lfs f6,24(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,28(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f4.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f3,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f12,f6,f0,f10
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, f0.f64, ctx.f10.f64)));
	// fmadds f11,f5,f0,f8
	ctx.f11.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f8.f64)));
	// fmadds f10,f4,f0,f7
	ctx.f10.f64 = double(float(std::fma(ctx.f4.f64, f0.f64, ctx.f7.f64)));
	// fmadds f9,f3,f13,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f3.f64, ctx.f13.f64, ctx.f12.f64)));
	// stfs f9,176(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fmadds f8,f2,f13,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f11.f64)));
	// stfs f8,180(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// fmadds f7,f1,f13,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f10.f64)));
	// stfs f7,184(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// b 0x82c17978
	goto loc_82C17978;
loc_82C17974:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
loc_82C17978:
	// clrlwi r10,r27,31
	ctx.r10.u64 = r27.u32 & 0x1;
	// lfs f10,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f11,116(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// beq cr6,0x82c179a0
	if (cr6.eq) goto loc_82C179A0;
	// rlwinm r27,r27,0,0,30
	r27.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xFFFFFFFE;
loc_82C179A0:
	// lwzx r4,r31,r29
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + r29.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c17a2c
	if (cr6.eq) goto loc_82C17A2C;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// ori r27,r27,2
	r27.u64 = r27.u64 | 2;
	// bl 0x82bfdd88
	sub_82BFDD88(ctx, base);
	// lfs f0,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f0.f64 = double(temp.f32);
	// lfs f12,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// lfs f10,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f12,f0
	ctx.f8.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f7,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f10,f0
	ctx.f6.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f5,f7,f0
	ctx.f5.f64 = double(float(ctx.f7.f64 * f0.f64));
	// lfs f0,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	f0.f64 = double(temp.f32);
	// lfs f4,24(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,28(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f2.f64 = double(temp.f32);
	// lfs f13,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f13.f64 = double(temp.f32);
	// lfs f1,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f4,f4,f0,f8
	ctx.f4.f64 = double(float(std::fma(ctx.f4.f64, f0.f64, ctx.f8.f64)));
	// lfs f9,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f3,f3,f0,f6
	ctx.f3.f64 = double(float(std::fma(ctx.f3.f64, f0.f64, ctx.f6.f64)));
	// lfs f11,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f2,f2,f0,f5
	ctx.f2.f64 = double(float(std::fma(ctx.f2.f64, f0.f64, ctx.f5.f64)));
	// lfs f10,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f1,f1,f13,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f4.f64)));
	// stfs f1,144(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmadds f0,f12,f13,f3
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f13.f64, ctx.f3.f64)));
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmadds f13,f7,f13,f2
	ctx.f13.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f2.f64)));
	// stfs f13,152(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// b 0x82c17a30
	goto loc_82C17A30;
loc_82C17A2C:
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
loc_82C17A30:
	// rlwinm r10,r27,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0x2;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f13,164(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f12,168(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// beq cr6,0x82c17a58
	if (cr6.eq) goto loc_82C17A58;
	// rlwinm r27,r27,0,31,29
	r27.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
loc_82C17A58:
	// fmuls f8,f12,f10
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// stfs f0,192(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fmuls f7,f13,f9
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// stfs f13,204(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// fmuls f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f12,216(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// stfs f10,200(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f11,212(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f9,224(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// fmsubs f6,f9,f0,f8
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, -ctx.f8.f64)));
	// stfs f6,208(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fmsubs f8,f12,f11,f7
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f11.f64, -ctx.f7.f64)));
	// stfs f8,196(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fmsubs f7,f13,f10,f5
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, -ctx.f5.f64)));
	// stfs f7,220(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// fadds f4,f6,f9
	ctx.f4.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fadds f5,f0,f4
	ctx.f5.f64 = double(float(f0.f64 + ctx.f4.f64));
	// fcmpu cr6,f5,f29
	cr6.compare(ctx.f5.f64, f29.f64);
	// blt cr6,0x82c17ae0
	if (cr6.lt) goto loc_82C17AE0;
	// fadds f0,f5,f30
	f0.f64 = double(float(ctx.f5.f64 + f30.f64));
	// fsubs f9,f13,f8
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// fsubs f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// fsubs f10,f10,f12
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fsqrts f8,f0
	ctx.f8.f64 = double(float(sqrt(f0.f64)));
	// fdivs f7,f31,f8
	ctx.f7.f64 = double(float(f31.f64 / ctx.f8.f64));
	// fmuls f6,f8,f31
	ctx.f6.f64 = double(float(ctx.f8.f64 * f31.f64));
	// stfs f6,92(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmuls f5,f11,f7
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// stfs f5,80(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f4,f10,f7
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// stfs f4,84(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f3,f9,f7
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f7.f64));
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x82c17bdc
	goto loc_82C17BDC;
loc_82C17AE0:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f6,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f6.f64, f0.f64);
	// ble cr6,0x82c17af0
	if (!cr6.gt) goto loc_82C17AF0;
	// li r11,1
	r11.s64 = 1;
loc_82C17AF0:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// lfsx f5,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f5.f64 = double(temp.f32);
	// fcmpu cr6,f9,f5
	cr6.compare(ctx.f9.f64, ctx.f5.f64);
	// ble cr6,0x82c17b08
	if (!cr6.gt) goto loc_82C17B08;
	// li r11,2
	r11.s64 = 2;
loc_82C17B08:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82c17ba0
	if (cr6.lt) goto loc_82C17BA0;
	// beq cr6,0x82c17b5c
	if (cr6.eq) goto loc_82C17B5C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82c17bdc
	if (!cr6.lt) goto loc_82C17BDC;
	// fadds f0,f6,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f6.f64 + f0.f64));
	// fadds f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fsubs f10,f13,f8
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// fadds f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// fsubs f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 - f0.f64));
	// fadds f8,f9,f30
	ctx.f8.f64 = double(float(ctx.f9.f64 + f30.f64));
	// fsqrts f7,f8
	ctx.f7.f64 = double(float(sqrt(ctx.f8.f64)));
	// fdivs f6,f31,f7
	ctx.f6.f64 = double(float(f31.f64 / ctx.f7.f64));
	// fmuls f5,f7,f31
	ctx.f5.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f4,f12,f6
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f3,f11,f6
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// stfs f3,84(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f2,f10,f6
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// stfs f2,92(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// b 0x82c17bd8
	goto loc_82C17BD8;
loc_82C17B5C:
	// fadds f0,f9,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f9.f64 + f0.f64));
	// fadds f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// fadds f9,f13,f8
	ctx.f9.f64 = double(float(ctx.f13.f64 + ctx.f8.f64));
	// fsubs f8,f10,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// fsubs f7,f6,f0
	ctx.f7.f64 = double(float(ctx.f6.f64 - f0.f64));
	// fadds f6,f7,f30
	ctx.f6.f64 = double(float(ctx.f7.f64 + f30.f64));
	// fsqrts f5,f6
	ctx.f5.f64 = double(float(sqrt(ctx.f6.f64)));
	// fdivs f4,f31,f5
	ctx.f4.f64 = double(float(f31.f64 / ctx.f5.f64));
	// fmuls f3,f5,f31
	ctx.f3.f64 = double(float(ctx.f5.f64 * f31.f64));
	// stfs f3,84(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f2,f11,f4
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f4.f64));
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f1,f9,f4
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// stfs f1,80(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f0,f8,f4
	f0.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// b 0x82c17bdc
	goto loc_82C17BDC;
loc_82C17BA0:
	// fsubs f0,f0,f4
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f4.f64));
	// fadds f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// fadds f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f8.f64));
	// fsubs f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// fadds f10,f0,f30
	ctx.f10.f64 = double(float(f0.f64 + f30.f64));
	// fsqrts f9,f10
	ctx.f9.f64 = double(float(sqrt(ctx.f10.f64)));
	// fdivs f8,f31,f9
	ctx.f8.f64 = double(float(f31.f64 / ctx.f9.f64));
	// fmuls f7,f9,f31
	ctx.f7.f64 = double(float(ctx.f9.f64 * f31.f64));
	// stfs f7,80(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f6,f13,f8
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f4,f11,f8
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// stfs f4,92(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmuls f5,f12,f8
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
loc_82C17BD8:
	// stfs f5,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
loc_82C17BDC:
	// lwz r3,24(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 24);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwzx r11,r31,r29
	r11.u64 = REX_LOAD_U32(r31.u32 + r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c17c18
	if (cr6.eq) goto loc_82C17C18;
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c17c18
	if (cr6.eq) goto loc_82C17C18;
	// addi r3,r11,20
	ctx.r3.s64 = r11.s64 + 20;
	// bl 0x82bf7f98
	sub_82BF7F98(ctx, base);
loc_82C17C18:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// mr r31,r23
	r31.u64 = r23.u64;
	// beq cr6,0x82c17c28
	if (cr6.eq) goto loc_82C17C28;
	// mr r31,r24
	r31.u64 = r24.u64;
loc_82C17C28:
	// lwz r11,13464(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 13464);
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
	// li r8,8
	ctx.r8.s64 = 8;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,64(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// mr r31,r25
	r31.u64 = r25.u64;
	// beq cr6,0x82c17c74
	if (cr6.eq) goto loc_82C17C74;
	// mr r31,r26
	r31.u64 = r26.u64;
loc_82C17C74:
	// lwz r11,13464(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 13464);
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
	// li r8,8
	ctx.r8.s64 = 8;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lwz r11,64(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(r30.u32, 2, xer);
	// blt cr6,0x82c178ec
	if (cr6.lt) goto loc_82C178EC;
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// lfd f29,-104(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f30,-96(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// lfd f31,-88(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82C61EF8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x82a90f1c
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b10
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,60(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r3,12
	r31.s64 = ctx.r3.s64 + 12;
	// beq cr6,0x82c62104
	if (cr6.eq) goto loc_82C62104;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lfs f0,24(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	f0.f64 = double(temp.f32);
	// lfs f13,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f30,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	f30.f64 = double(temp.f32);
	// lfs f11,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,28(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f8,40(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f0,f9
	ctx.f7.f64 = double(float(f0.f64 * ctx.f9.f64));
	// fmuls f5,f13,f9
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// lfs f6,52(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f4,f12,f9
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// lfs f1,36(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f2,f0,f8
	ctx.f2.f64 = double(float(f0.f64 * ctx.f8.f64));
	// lfs f10,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f13,f8
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// lfs f31,48(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 48);
	f31.f64 = double(temp.f32);
	// fmuls f8,f12,f8
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// lfs f3,24(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f0,f0,f6
	f0.f64 = double(float(f0.f64 * ctx.f6.f64));
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// fmuls f13,f13,f6
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f6.f64));
	// lfs f29,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	f29.f64 = double(temp.f32);
	// fmuls f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// lfs f6,44(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f6.f64 = double(temp.f32);
	// lfs f28,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	f28.f64 = double(temp.f32);
	// fmadds f7,f11,f3,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f11.f64, ctx.f3.f64, ctx.f7.f64)));
	// lfs f24,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	f24.f64 = double(temp.f32);
	// fmadds f5,f10,f3,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f10.f64, ctx.f3.f64, ctx.f5.f64)));
	// lfs f25,56(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 56);
	f25.f64 = double(temp.f32);
	// fmadds f4,f30,f3,f4
	ctx.f4.f64 = double(float(std::fma(f30.f64, ctx.f3.f64, ctx.f4.f64)));
	// lfs f3,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f2,f11,f1,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f11.f64, ctx.f1.f64, ctx.f2.f64)));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmadds f9,f10,f1,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f10.f64, ctx.f1.f64, ctx.f9.f64)));
	// fmadds f8,f30,f1,f8
	ctx.f8.f64 = double(float(std::fma(f30.f64, ctx.f1.f64, ctx.f8.f64)));
	// fmadds f1,f11,f31,f0
	ctx.f1.f64 = double(float(std::fma(ctx.f11.f64, f31.f64, f0.f64)));
	// fmadds f0,f10,f31,f13
	f0.f64 = double(float(std::fma(ctx.f10.f64, f31.f64, ctx.f13.f64)));
	// fmadds f13,f30,f31,f12
	ctx.f13.f64 = double(float(std::fma(f30.f64, f31.f64, ctx.f12.f64)));
	// fmadds f26,f28,f29,f7
	f26.f64 = double(float(std::fma(f28.f64, f29.f64, ctx.f7.f64)));
	// stfs f26,128(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmadds f17,f24,f29,f5
	f17.f64 = double(float(std::fma(f24.f64, f29.f64, ctx.f5.f64)));
	// stfs f17,132(r1)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmadds f29,f3,f29,f4
	f29.f64 = double(float(std::fma(ctx.f3.f64, f29.f64, ctx.f4.f64)));
	// stfs f29,136(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmadds f27,f28,f6,f2
	f27.f64 = double(float(std::fma(f28.f64, ctx.f6.f64, ctx.f2.f64)));
	// stfs f27,140(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fmadds f18,f24,f6,f9
	f18.f64 = double(float(std::fma(f24.f64, ctx.f6.f64, ctx.f9.f64)));
	// stfs f18,144(r1)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmadds f30,f3,f6,f8
	f30.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, ctx.f8.f64)));
	// stfs f30,148(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmadds f28,f28,f25,f1
	f28.f64 = double(float(std::fma(f28.f64, f25.f64, ctx.f1.f64)));
	// stfs f28,152(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fmadds f19,f24,f25,f0
	f19.f64 = double(float(std::fma(f24.f64, f25.f64, f0.f64)));
	// stfs f19,156(r1)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fmadds f31,f3,f25,f13
	f31.f64 = double(float(std::fma(ctx.f3.f64, f25.f64, ctx.f13.f64)));
	// stfs f31,160(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c62144
	if (cr6.eq) goto loc_82C62144;
	// lwz r3,60(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 60);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,36(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 36);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,384(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 384);
	f0.f64 = double(temp.f32);
	// fmuls f2,f0,f27
	ctx.f2.f64 = double(float(f0.f64 * f27.f64));
	// lfs f11,372(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 372);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,396(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 396);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f5,f0,f30
	ctx.f5.f64 = double(float(f0.f64 * f30.f64));
	// fmuls f6,f0,f18
	ctx.f6.f64 = double(float(f0.f64 * f18.f64));
	// lfs f12,376(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 376);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f11,f18
	f0.f64 = double(float(ctx.f11.f64 * f18.f64));
	// lfs f10,388(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 388);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f3,f13,f30
	ctx.f3.f64 = double(float(ctx.f13.f64 * f30.f64));
	// lfs f9,400(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 400);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f4,f13,f18
	ctx.f4.f64 = double(float(ctx.f13.f64 * f18.f64));
	// lfs f8,380(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 380);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f1,f13,f27
	ctx.f1.f64 = double(float(ctx.f13.f64 * f27.f64));
	// lfs f7,392(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 392);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f30,f11,f30
	f30.f64 = double(float(ctx.f11.f64 * f30.f64));
	// fmuls f13,f12,f28
	ctx.f13.f64 = double(float(ctx.f12.f64 * f28.f64));
	// fmadds f2,f10,f28,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f10.f64, f28.f64, ctx.f2.f64)));
	// fmadds f5,f10,f31,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f10.f64, f31.f64, ctx.f5.f64)));
	// fmadds f6,f10,f19,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, f19.f64, ctx.f6.f64)));
	// fmadds f10,f12,f19,f0
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, f19.f64, f0.f64)));
	// fmadds f3,f9,f31,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f9.f64, f31.f64, ctx.f3.f64)));
	// fmadds f4,f9,f19,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f9.f64, f19.f64, ctx.f4.f64)));
	// fmadds f1,f9,f28,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f9.f64, f28.f64, ctx.f1.f64)));
	// fmadds f9,f12,f31,f30
	ctx.f9.f64 = double(float(std::fma(ctx.f12.f64, f31.f64, f30.f64)));
	// lfs f0,368(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 368);
	f0.f64 = double(temp.f32);
	// fmadds f12,f0,f26,f13
	ctx.f12.f64 = double(float(std::fma(f0.f64, f26.f64, ctx.f13.f64)));
	// fmadds f13,f8,f26,f2
	ctx.f13.f64 = double(float(std::fma(ctx.f8.f64, f26.f64, ctx.f2.f64)));
	// stfs f13,140(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fmadds f30,f8,f29,f5
	f30.f64 = double(float(std::fma(ctx.f8.f64, f29.f64, ctx.f5.f64)));
	// stfs f30,148(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmadds f18,f8,f17,f6
	f18.f64 = double(float(std::fma(ctx.f8.f64, f17.f64, ctx.f6.f64)));
	// stfs f18,144(r1)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmadds f31,f7,f29,f3
	f31.f64 = double(float(std::fma(ctx.f7.f64, f29.f64, ctx.f3.f64)));
	// stfs f31,160(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fmadds f19,f7,f17,f4
	f19.f64 = double(float(std::fma(ctx.f7.f64, f17.f64, ctx.f4.f64)));
	// stfs f19,156(r1)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fmadds f28,f7,f26,f1
	f28.f64 = double(float(std::fma(ctx.f7.f64, f26.f64, ctx.f1.f64)));
	// stfs f28,152(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fmadds f17,f17,f0,f10
	f17.f64 = double(float(std::fma(f17.f64, f0.f64, ctx.f10.f64)));
	// stfs f17,132(r1)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fmadds f29,f29,f0,f9
	f29.f64 = double(float(std::fma(f29.f64, f0.f64, ctx.f9.f64)));
	// stfs f29,136(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmadds f26,f11,f27,f12
	f26.f64 = double(float(std::fma(ctx.f11.f64, f27.f64, ctx.f12.f64)));
	// stfs f26,128(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmr f27,f13
	f27.f64 = ctx.f13.f64;
	// b 0x82c62144
	goto loc_82C62144;
loc_82C62104:
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r10,r1,124
	ctx.r10.s64 = ctx.r1.s64 + 124;
	// addi r11,r31,-4
	r11.s64 = r31.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C62114:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c62114
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C62114;
	// lfs f31,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	f31.f64 = double(temp.f32);
	// lfs f19,156(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 156);
	f19.f64 = double(temp.f32);
	// lfs f28,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	f28.f64 = double(temp.f32);
	// lfs f30,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	f30.f64 = double(temp.f32);
	// lfs f18,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	f18.f64 = double(temp.f32);
	// lfs f27,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	f27.f64 = double(temp.f32);
	// lfs f29,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	f29.f64 = double(temp.f32);
	// lfs f17,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f17.f64 = double(temp.f32);
	// lfs f26,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	f26.f64 = double(temp.f32);
loc_82C62144:
	// lwz r11,60(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c622c8
	if (cr6.eq) goto loc_82C622C8;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lfs f0,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	f0.f64 = double(temp.f32);
	// lfs f11,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r3,24
	r11.s64 = ctx.r3.s64 + 24;
	// lfs f10,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,28(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f8,40(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f6,52(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 52);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f4,f6,f0
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64));
	// lfs f3,24(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,36(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f9,f11
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f0,48(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 48);
	f0.f64 = double(temp.f32);
	// fmuls f6,f6,f11
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// fmuls f9,f8,f11
	ctx.f9.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f8,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f11,44(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lfs f25,56(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 56);
	f25.f64 = double(temp.f32);
	// lfs f16,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	f16.f64 = double(temp.f32);
	// lfs f22,60(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 60);
	f22.f64 = double(temp.f32);
	// fmadds f7,f13,f3,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f3.f64, ctx.f7.f64)));
	// lfs f21,64(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 64);
	f21.f64 = double(temp.f32);
	// fmadds f5,f2,f13,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f5.f64)));
	// lfs f20,68(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 68);
	f20.f64 = double(temp.f32);
	// fmadds f4,f0,f13,f4
	ctx.f4.f64 = double(float(std::fma(f0.f64, ctx.f13.f64, ctx.f4.f64)));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmadds f3,f3,f10,f1
	ctx.f3.f64 = double(float(std::fma(ctx.f3.f64, ctx.f10.f64, ctx.f1.f64)));
	// fmadds f1,f0,f10,f6
	ctx.f1.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, ctx.f6.f64)));
	// fmadds f2,f2,f10,f9
	ctx.f2.f64 = double(float(std::fma(ctx.f2.f64, ctx.f10.f64, ctx.f9.f64)));
	// fmadds f0,f8,f12,f7
	f0.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f7.f64)));
	// fmadds f13,f11,f12,f5
	ctx.f13.f64 = double(float(std::fma(ctx.f11.f64, ctx.f12.f64, ctx.f5.f64)));
	// fmadds f12,f25,f12,f4
	ctx.f12.f64 = double(float(std::fma(f25.f64, ctx.f12.f64, ctx.f4.f64)));
	// fmadds f23,f8,f16,f3
	f23.f64 = double(float(std::fma(ctx.f8.f64, f16.f64, ctx.f3.f64)));
	// fmadds f25,f25,f16,f1
	f25.f64 = double(float(std::fma(f25.f64, f16.f64, ctx.f1.f64)));
	// fmadds f24,f11,f16,f2
	f24.f64 = double(float(std::fma(ctx.f11.f64, f16.f64, ctx.f2.f64)));
	// fadds f22,f0,f22
	f22.f64 = double(float(f0.f64 + f22.f64));
	// fadds f21,f21,f13
	f21.f64 = double(float(f21.f64 + ctx.f13.f64));
	// fadds f20,f20,f12
	f20.f64 = double(float(f20.f64 + ctx.f12.f64));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c62300
	if (cr6.eq) goto loc_82C62300;
	// lwz r3,60(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 60);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,36(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 36);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f13,340(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 340);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,324(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 324);
	f0.f64 = double(temp.f32);
	// fmuls f6,f13,f20
	ctx.f6.f64 = double(float(ctx.f13.f64 * f20.f64));
	// lfs f12,352(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 352);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f5,f0,f21
	ctx.f5.f64 = double(float(f0.f64 * f21.f64));
	// lfs f11,336(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 336);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f4,f12,f20
	ctx.f4.f64 = double(float(ctx.f12.f64 * f20.f64));
	// fmuls f3,f11,f24
	ctx.f3.f64 = double(float(ctx.f11.f64 * f24.f64));
	// lfs f8,332(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 332);
	ctx.f8.f64 = double(temp.f32);
	// lfs f10,348(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 348);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,328(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 328);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f1,f10,f24
	ctx.f1.f64 = double(float(ctx.f10.f64 * f24.f64));
	// lfs f7,344(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 344);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f2,f9,f25
	ctx.f2.f64 = double(float(ctx.f9.f64 * f25.f64));
	// fmadds f6,f8,f22,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, f22.f64, ctx.f6.f64)));
	// fmadds f5,f9,f20,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f9.f64, f20.f64, ctx.f5.f64)));
	// fmadds f4,f7,f22,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f7.f64, f22.f64, ctx.f4.f64)));
	// fmadds f3,f13,f25,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f13.f64, f25.f64, ctx.f3.f64)));
	// fmadds f1,f12,f25,f1
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, f25.f64, ctx.f1.f64)));
	// lfs f13,320(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 320);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f9,f23,f13,f2
	ctx.f9.f64 = double(float(std::fma(f23.f64, ctx.f13.f64, ctx.f2.f64)));
	// lfs f12,356(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 356);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f6,f11,f21,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, f21.f64, ctx.f6.f64)));
	// lfs f2,360(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 360);
	ctx.f2.f64 = double(temp.f32);
	// fmadds f11,f13,f22,f5
	ctx.f11.f64 = double(float(std::fma(ctx.f13.f64, f22.f64, ctx.f5.f64)));
	// lfs f5,364(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 364);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f10,f21,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f10.f64, f21.f64, ctx.f4.f64)));
	// fmadds f13,f8,f23,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f8.f64, f23.f64, ctx.f3.f64)));
	// fmadds f25,f7,f23,f1
	f25.f64 = double(float(std::fma(ctx.f7.f64, f23.f64, ctx.f1.f64)));
	// fmadds f23,f0,f24,f9
	f23.f64 = double(float(std::fma(f0.f64, f24.f64, ctx.f9.f64)));
	// fadds f21,f6,f2
	f21.f64 = double(float(ctx.f6.f64 + ctx.f2.f64));
	// fadds f22,f11,f12
	f22.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// fadds f20,f4,f5
	f20.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// fmr f24,f13
	f24.f64 = ctx.f13.f64;
	// b 0x82c62300
	goto loc_82C62300;
loc_82C622C8:
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r11,r1,416
	r11.s64 = ctx.r1.s64 + 416;
	// addi r10,r11,-4
	ctx.r10.s64 = r11.s64 + -4;
	// addi r11,r31,-4
	r11.s64 = r31.s64 + -4;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C622DC:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c622dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C622DC;
	// lfs f22,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	f22.f64 = double(temp.f32);
	// lfs f25,444(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 444);
	f25.f64 = double(temp.f32);
	// lfs f21,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	f21.f64 = double(temp.f32);
	// lfs f24,432(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 432);
	f24.f64 = double(temp.f32);
	// lfs f23,420(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 420);
	f23.f64 = double(temp.f32);
	// lfs f20,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	f20.f64 = double(temp.f32);
loc_82C62300:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,116(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// lfs f0,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	f0.f64 = double(temp.f32);
	// addi r10,r11,-4
	ctx.r10.s64 = r11.s64 + -4;
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f0,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// addi r11,r8,-4
	r11.s64 = ctx.r8.s64 + -4;
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f11,f23,f12
	ctx.f11.f64 = double(float(f23.f64 * ctx.f12.f64));
	// fmuls f10,f25,f12
	ctx.f10.f64 = double(float(f25.f64 * ctx.f12.f64));
	// fmuls f9,f24,f12
	ctx.f9.f64 = double(float(f24.f64 * ctx.f12.f64));
	// fneg f8,f11
	ctx.f8.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fneg f7,f10
	ctx.f7.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// fneg f6,f9
	ctx.f6.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// fadds f25,f11,f22
	f25.f64 = double(float(ctx.f11.f64 + f22.f64));
	// fadds f24,f9,f21
	f24.f64 = double(float(ctx.f9.f64 + f21.f64));
	// fadds f23,f10,f20
	f23.f64 = double(float(ctx.f10.f64 + f20.f64));
	// fadds f22,f22,f8
	f22.f64 = double(float(f22.f64 + ctx.f8.f64));
	// fadds f20,f20,f7
	f20.f64 = double(float(f20.f64 + ctx.f7.f64));
	// fadds f21,f21,f6
	f21.f64 = double(float(f21.f64 + ctx.f6.f64));
loc_82C6236C:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82c6236c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C6236C;
	// lfs f0,112(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	f0.f64 = double(temp.f32);
	// lis r11,-128
	r11.s64 = -8388608;
	// fmuls f13,f26,f0
	ctx.f13.f64 = double(float(f26.f64 * f0.f64));
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// fmuls f12,f27,f0
	ctx.f12.f64 = double(float(f27.f64 * f0.f64));
	// ori r31,r11,255
	r31.u64 = r11.u64 | 255;
	// fmuls f11,f28,f0
	ctx.f11.f64 = double(float(f28.f64 * f0.f64));
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// fmuls f10,f26,f0
	ctx.f10.f64 = double(float(f26.f64 * f0.f64));
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// fmuls f9,f27,f0
	ctx.f9.f64 = double(float(f27.f64 * f0.f64));
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmuls f8,f28,f0
	ctx.f8.f64 = double(float(f28.f64 * f0.f64));
	// fadds f7,f25,f13
	ctx.f7.f64 = double(float(f25.f64 + ctx.f13.f64));
	// stfs f7,240(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// fadds f6,f24,f12
	ctx.f6.f64 = double(float(f24.f64 + ctx.f12.f64));
	// stfs f6,244(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// fadds f5,f23,f11
	ctx.f5.f64 = double(float(f23.f64 + ctx.f11.f64));
	// stfs f5,248(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// fadds f4,f10,f22
	ctx.f4.f64 = double(float(ctx.f10.f64 + f22.f64));
	// stfs f4,224(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// fadds f3,f9,f21
	ctx.f3.f64 = double(float(ctx.f9.f64 + f21.f64));
	// stfs f3,228(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// fadds f2,f8,f20
	ctx.f2.f64 = double(float(ctx.f8.f64 + f20.f64));
	// stfs f2,232(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lfs f1,112(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f1,f26
	f0.f64 = double(float(ctx.f1.f64 * f26.f64));
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// fmuls f13,f27,f1
	ctx.f13.f64 = double(float(f27.f64 * ctx.f1.f64));
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// fmuls f12,f28,f1
	ctx.f12.f64 = double(float(f28.f64 * ctx.f1.f64));
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// fmuls f11,f1,f26
	ctx.f11.f64 = double(float(ctx.f1.f64 * f26.f64));
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmuls f10,f27,f1
	ctx.f10.f64 = double(float(f27.f64 * ctx.f1.f64));
	// fmuls f9,f28,f1
	ctx.f9.f64 = double(float(f28.f64 * ctx.f1.f64));
	// fsubs f8,f25,f0
	ctx.f8.f64 = double(float(f25.f64 - f0.f64));
	// stfs f8,256(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// fsubs f7,f24,f13
	ctx.f7.f64 = double(float(f24.f64 - ctx.f13.f64));
	// stfs f7,260(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// fsubs f6,f23,f12
	ctx.f6.f64 = double(float(f23.f64 - ctx.f12.f64));
	// stfs f6,264(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// fsubs f5,f22,f11
	ctx.f5.f64 = double(float(f22.f64 - ctx.f11.f64));
	// stfs f5,304(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// fsubs f4,f21,f10
	ctx.f4.f64 = double(float(f21.f64 - ctx.f10.f64));
	// stfs f4,308(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 308, temp.u32);
	// fsubs f3,f20,f9
	ctx.f3.f64 = double(float(f20.f64 - ctx.f9.f64));
	// stfs f3,312(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 312, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lfs f2,112(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f29,f2
	ctx.f1.f64 = double(float(f29.f64 * ctx.f2.f64));
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// fmuls f0,f30,f2
	f0.f64 = double(float(f30.f64 * ctx.f2.f64));
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// fmuls f13,f31,f2
	ctx.f13.f64 = double(float(f31.f64 * ctx.f2.f64));
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// fmuls f12,f29,f2
	ctx.f12.f64 = double(float(f29.f64 * ctx.f2.f64));
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmuls f11,f30,f2
	ctx.f11.f64 = double(float(f30.f64 * ctx.f2.f64));
	// fmuls f10,f31,f2
	ctx.f10.f64 = double(float(f31.f64 * ctx.f2.f64));
	// fadds f9,f1,f25
	ctx.f9.f64 = double(float(ctx.f1.f64 + f25.f64));
	// stfs f9,192(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fadds f8,f0,f24
	ctx.f8.f64 = double(float(f0.f64 + f24.f64));
	// stfs f8,196(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fadds f7,f13,f23
	ctx.f7.f64 = double(float(ctx.f13.f64 + f23.f64));
	// stfs f7,200(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fadds f6,f12,f22
	ctx.f6.f64 = double(float(ctx.f12.f64 + f22.f64));
	// stfs f6,288(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// fadds f5,f11,f21
	ctx.f5.f64 = double(float(ctx.f11.f64 + f21.f64));
	// stfs f5,292(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// fadds f4,f10,f20
	ctx.f4.f64 = double(float(ctx.f10.f64 + f20.f64));
	// stfs f4,296(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lfs f3,112(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f3.f64 = double(temp.f32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// fmuls f2,f29,f3
	ctx.f2.f64 = double(float(f29.f64 * ctx.f3.f64));
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// fmuls f1,f30,f3
	ctx.f1.f64 = double(float(f30.f64 * ctx.f3.f64));
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmuls f0,f31,f3
	f0.f64 = double(float(f31.f64 * ctx.f3.f64));
	// fmuls f13,f29,f3
	ctx.f13.f64 = double(float(f29.f64 * ctx.f3.f64));
	// fmuls f12,f30,f3
	ctx.f12.f64 = double(float(f30.f64 * ctx.f3.f64));
	// fmuls f11,f31,f3
	ctx.f11.f64 = double(float(f31.f64 * ctx.f3.f64));
	// fsubs f10,f25,f2
	ctx.f10.f64 = double(float(f25.f64 - ctx.f2.f64));
	// stfs f10,272(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// fsubs f9,f24,f1
	ctx.f9.f64 = double(float(f24.f64 - ctx.f1.f64));
	// stfs f9,276(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// fsubs f8,f23,f0
	ctx.f8.f64 = double(float(f23.f64 - f0.f64));
	// stfs f8,280(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// fsubs f7,f22,f13
	ctx.f7.f64 = double(float(f22.f64 - ctx.f13.f64));
	// stfs f7,208(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fsubs f6,f21,f12
	ctx.f6.f64 = double(float(f21.f64 - ctx.f12.f64));
	// stfs f6,212(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fsubs f5,f20,f11
	ctx.f5.f64 = double(float(f20.f64 - ctx.f11.f64));
	// stfs f5,216(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// fneg f0,f26
	ctx.fpscr.disableFlushMode();
	f0.u64 = f26.u64 ^ 0x8000000000000000;
	// fneg f13,f27
	ctx.f13.u64 = f27.u64 ^ 0x8000000000000000;
	// stfs f29,88(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fneg f12,f28
	ctx.f12.u64 = f28.u64 ^ 0x8000000000000000;
	// stfs f30,100(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fneg f16,f17
	f16.u64 = f17.u64 ^ 0x8000000000000000;
	// stfs f31,112(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fneg f15,f18
	f15.u64 = f18.u64 ^ 0x8000000000000000;
	// stfs f22,116(r1)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fneg f14,f19
	f14.u64 = f19.u64 ^ 0x8000000000000000;
	// stfs f21,120(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f20,124(r1)
	temp.f32 = float(f20.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stfs f16,80(r1)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stfs f15,92(r1)
	temp.f32 = float(f15.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f14,104(r1)
	temp.f32 = float(f14.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// li r4,20
	ctx.r4.s64 = 20;
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f12,108(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f1,112(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// stfs f0,180(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f12,176(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f13,184(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// bl 0x82bf3d60
	sub_82BF3D60(ctx, base);
	// lfs f0,180(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 180);
	f0.f64 = double(temp.f32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// lfs f0,184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 184);
	f0.f64 = double(temp.f32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f0,176(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 176);
	f0.f64 = double(temp.f32);
	// li r4,20
	ctx.r4.s64 = 20;
	// lfs f17,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f17.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f18,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	f18.f64 = double(temp.f32);
	// lfs f19,156(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 156);
	f19.f64 = double(temp.f32);
	// stfs f17,80(r1)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f18,92(r1)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f19,104(r1)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f29,88(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f30,100(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,112(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f25,116(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f24,120(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f23,124(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f1,112(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82bf3d60
	sub_82BF3D60(ctx, base);
	// stfs f29,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f30,96(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stfs f26,88(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f27,100(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// li r4,20
	ctx.r4.s64 = 20;
	// stfs f28,112(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stfs f22,116(r1)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f21,120(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f20,124(r1)
	temp.f32 = float(f20.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f16,80(r1)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f15,92(r1)
	temp.f32 = float(f15.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f14,104(r1)
	temp.f32 = float(f14.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f1,112(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82bf3d60
	sub_82BF3D60(ctx, base);
	// stfs f17,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f17.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f18,92(r1)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stfs f19,104(r1)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stfs f29,84(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f30,96(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// li r4,20
	ctx.r4.s64 = 20;
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stfs f26,88(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f27,100(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f28,112(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f25,116(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f24,120(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f23,124(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f1,112(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82bf3d60
	sub_82BF3D60(ctx, base);
	// stfs f29,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f30,92(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f26,84(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f27,96(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// li r4,20
	ctx.r4.s64 = 20;
	// stfs f28,108(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stfs f17,88(r1)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f18,100(r1)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f19,112(r1)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f22,116(r1)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f21,120(r1)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f20,124(r1)
	temp.f32 = float(f20.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f1,112(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82bf3d60
	sub_82BF3D60(ctx, base);
	// stfs f25,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f24,120(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f23,124(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f1,112(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82bf3d60
	sub_82BF3D60(ctx, base);
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b5c
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D128E0) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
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
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x82d12c10
	if (!cr6.lt) goto loc_82D12C10;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// rlwinm r10,r3,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 5) & 0xFFFFFFE0;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d12c10
	if (cr6.eq) goto loc_82D12C10;
	// lfs f0,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// lfs f12,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f10,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// li r29,0
	r29.s64 = 0;
	// lfs f9,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f12,f10
	ctx.f8.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f7,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fadds f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// lfs f31,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f31.f64 = double(temp.f32);
	// lfs f5,32(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 32);
	ctx.f5.f64 = double(temp.f32);
	// addi r26,r4,8
	r26.s64 = ctx.r4.s64 + 8;
	// fmuls f29,f5,f5
	f29.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f30,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	f30.f64 = double(temp.f32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// fmuls f4,f11,f31
	ctx.f4.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// fmuls f3,f8,f31
	ctx.f3.f64 = double(float(ctx.f8.f64 * f31.f64));
	// stfs f3,84(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// fmuls f2,f6,f31
	ctx.f2.f64 = double(float(ctx.f6.f64 * f31.f64));
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f1,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// addi r11,r31,12
	r11.s64 = r31.s64 + 12;
	// lfs f0,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// fsubs f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 - f0.f64));
	// lfs f12,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f31
	ctx.f11.f64 = double(float(ctx.f13.f64 * f31.f64));
	// lfs f10,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// lfs f8,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f31
	ctx.f7.f64 = double(float(ctx.f9.f64 * f31.f64));
	// lfs f6,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// std r29,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, r29.u64);
	// fmuls f4,f5,f31
	ctx.f4.f64 = double(float(ctx.f5.f64 * f31.f64));
	// std r29,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, r29.u64);
	// stfs f4,96(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// std r29,16(r10)
	REX_STORE_U64(ctx.r10.u32 + 16, r29.u64);
	// stfs f11,100(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// std r29,24(r10)
	REX_STORE_U64(ctx.r10.u32 + 24, r29.u64);
	// stw r29,32(r10)
	REX_STORE_U32(ctx.r10.u32 + 32, r29.u32);
	// stfs f7,104(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f30,176(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f30,160(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f30,144(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// bl 0x82d29718
	sub_82D29718(ctx, base);
	// fcmpu cr6,f1,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f29.f64);
	// li r11,1
	r11.s64 = 1;
	// blt cr6,0x82d12a10
	if (cr6.lt) goto loc_82D12A10;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82D12A10:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d12c10
	if (cr6.eq) goto loc_82D12C10;
	// lwz r31,28(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82d12bf0
	if (cr6.eq) goto loc_82D12BF0;
	// lis r28,-31961
	r28.s64 = -2094596096;
loc_82D12A2C:
	// lwz r25,16(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82d12a3c
	if (cr6.eq) goto loc_82D12A3C;
	// dcbt r0,r25
loc_82D12A3C:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r10,40(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 40);
	// and r9,r11,r10
	ctx.r9.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82d12be4
	if (cr6.eq) goto loc_82D12BE4;
	// lhz r11,32(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 32);
	// lwz r30,44(r27)
	r30.u64 = REX_LOAD_U32(r27.u32 + 44);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// bne cr6,0x82d12a68
	if (!cr6.eq) goto loc_82D12A68;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x82d12ac8
	goto loc_82D12AC8;
loc_82D12A68:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r9,r10,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x82d12ab0
	if (!cr6.eq) goto loc_82D12AB0;
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// lwz r10,28580(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 28580);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d12ab0
	if (cr6.eq) goto loc_82D12AB0;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r8,28580(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 28580);
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 20);
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// add r4,r11,r9
	ctx.r4.u64 = r11.u64 + ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D12AB0:
	// lhz r11,32(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 32);
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 20);
	// rotlwi r10,r11,1
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 1);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
loc_82D12AC8:
	// lfs f8,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// lfs f7,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// fadds f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// lfs f0,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f12,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f10,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// fadds f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f5,24(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f29,f5,f5
	f29.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// fmuls f2,f6,f31
	ctx.f2.f64 = double(float(ctx.f6.f64 * f31.f64));
	// stfs f2,120(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f4,f11,f31
	ctx.f4.f64 = double(float(ctx.f11.f64 * f31.f64));
	// stfs f4,112(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f3,f9,f31
	ctx.f3.f64 = double(float(ctx.f9.f64 * f31.f64));
	// stfs f3,116(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f1,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f10,f1,f12
	ctx.f10.f64 = double(float(ctx.f1.f64 - ctx.f12.f64));
	// lfs f11,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f6,f10,f31
	ctx.f6.f64 = double(float(ctx.f10.f64 * f31.f64));
	// lfs f9,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f13,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f8,f13,f0
	ctx.f8.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fsubs f7,f11,f9
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// std r29,0(r9)
	REX_STORE_U64(ctx.r9.u32 + 0, r29.u64);
	// std r29,8(r9)
	REX_STORE_U64(ctx.r9.u32 + 8, r29.u64);
	// fmuls f5,f8,f31
	ctx.f5.f64 = double(float(ctx.f8.f64 * f31.f64));
	// std r29,16(r9)
	REX_STORE_U64(ctx.r9.u32 + 16, r29.u64);
	// stfs f6,132(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// std r29,24(r9)
	REX_STORE_U64(ctx.r9.u32 + 24, r29.u64);
	// stw r29,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, r29.u32);
	// stfs f30,224(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f30,208(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f30,192(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f5,128(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f4,f7,f31
	ctx.f4.f64 = double(float(ctx.f7.f64 * f31.f64));
	// stfs f4,136(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x82d29718
	sub_82D29718(ctx, base);
	// fcmpu cr6,f1,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f29.f64);
	// li r11,1
	r11.s64 = 1;
	// blt cr6,0x82d12b9c
	if (cr6.lt) goto loc_82D12B9C;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82D12B9C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d12be4
	if (cr6.eq) goto loc_82D12BE4;
	// lwz r30,36(r27)
	r30.u64 = REX_LOAD_U32(r27.u32 + 36);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82d12bc8
	if (!cr6.eq) goto loc_82D12BC8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82D12BC8:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r31.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// stw r8,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r8.u32);
loc_82D12BE4:
	// mr r31,r25
	r31.u64 = r25.u64;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// bne cr6,0x82d12a2c
	if (!cr6.eq) goto loc_82D12A2C;
loc_82D12BF0:
	// li r31,1
	r31.s64 = 1;
	// rlwinm r30,r24,3,0,28
	r30.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 3) & 0xFFFFFFF8;
loc_82D12BF8:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// add r3,r30,r31
	ctx.r3.u64 = r30.u64 + r31.u64;
	// bl 0x82d128e0
	sub_82D128E0(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplwi cr6,r31,8
	cr6.compare<uint32_t>(r31.u32, 8, xer);
	// ble cr6,0x82d12bf8
	if (!cr6.gt) goto loc_82D12BF8;
loc_82D12C10:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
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

DEFINE_REX_FUNC(sub_82D39878) {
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
	// bl 0x82d37318
	sub_82D37318(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// li r5,29
	ctx.r5.s64 = 29;
	// addi r4,r11,32496
	ctx.r4.s64 = r11.s64 + 32496;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82bc3080
	sub_82BC3080(ctx, base);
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

DEFINE_REX_FUNC(sub_82D41FF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,128(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 128, temp.u32);
	// stfs f2,132(r3)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 132, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D42168) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,172(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 172, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D43830) {
	REX_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,20(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,24(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D43E58) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,108(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 108);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D44C38) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// rlwinm r11,r4,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lfs f1,92(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D44EC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,388(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 388, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D49A40) {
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
	PPCRegister f0{};
	PPCRegister temp{};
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
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// addi r11,r31,28
	r11.s64 = r31.s64 + 28;
	// lbz r29,1(r31)
	r29.u64 = REX_LOAD_U8(r31.u32 + 1);
	// lfs f11,3840(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	ctx.f11.f64 = double(temp.f32);
	// addi r30,r29,1
	r30.s64 = r29.s64 + 1;
	// lfs f12,-20952(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -20952);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
loc_82D49A78:
	// lbz r9,-26(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + -26);
	// rlwinm r8,r9,0,30,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82d49a98
	if (cr6.eq) goto loc_82D49A98;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// fsel f10,f0,f0,f13
	ctx.f10.f64 = __builtin_isgreaterequal(f0.f64, 0.0) ? f0.f64 : ctx.f13.f64;
	// stfs f10,0(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// b 0x82d49a9c
	goto loc_82D49A9C;
loc_82D49A98:
	// stfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
loc_82D49A9C:
	// lfs f0,84(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 84);
	f0.f64 = double(temp.f32);
	// fabs f10,f0
	ctx.f10.u64 = f0.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f12
	cr6.compare(ctx.f10.f64, ctx.f12.f64);
	// ble cr6,0x82d49ac0
	if (!cr6.gt) goto loc_82D49AC0;
	// lfs f10,80(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// fdivs f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 / f0.f64));
	// lfs f8,48(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 48);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f8.f64));
	// stfs f7,48(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 48, temp.u32);
loc_82D49AC0:
	// stfs f11,64(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 64, temp.u32);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,128
	r11.s64 = r11.s64 + 128;
	// bne 0x82d49a78
	if (!cr0.eq) goto loc_82D49A78;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d49890
	sub_82D49890(ctx, base);
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
loc_82D49ADC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d49b00
	if (cr6.eq) goto loc_82D49B00;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r4,r31,-12
	ctx.r4.s64 = r31.s64 + -12;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D49B00:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,128
	r31.s64 = r31.s64 + 128;
	// bne 0x82d49adc
	if (!cr0.eq) goto loc_82D49ADC;
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// rlwinm r3,r11,7,0,24
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0xFFFFFF80;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D60E18) {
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
	PPCRegister temp{};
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bge cr6,0x82d60f90
	if (!cr6.lt) goto loc_82D60F90;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// li r5,422
	ctx.r5.s64 = 422;
	// addi r29,r11,28720
	r29.s64 = r11.s64 + 28720;
	// mulli r3,r30,136
	ctx.r3.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(136));
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82bc3070
	sub_82BC3070(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mulli r5,r10,136
	ctx.r5.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(136));
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r5,429
	ctx.r5.s64 = 429;
	// bl 0x82bc3080
	sub_82BC3080(ctx, base);
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// stw r28,0(r31)
	REX_STORE_U32(r31.u32 + 0, r28.u32);
	// addi r7,r11,-32272
	ctx.r7.s64 = r11.s64 + -32272;
	// lfs f0,3844(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r6,r11,r30
	ctx.r6.u64 = r30.u64 - r11.u64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, xer);
	// blt cr6,0x82d60f50
	if (cr6.lt) goto loc_82D60F50;
	// subf r11,r8,r30
	r11.u64 = r30.u64 - ctx.r8.u64;
	// mulli r9,r8,136
	ctx.r9.s64 = static_cast<int64_t>(ctx.r8.u64 * static_cast<uint64_t>(136));
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r11,r8
	ctx.r8.u64 = r11.u64 + ctx.r8.u64;
loc_82D60EB8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add. r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82d60ed8
	if (cr0.eq) goto loc_82D60ED8;
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// stfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
loc_82D60ED8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// addic. r11,r11,136
	xer.ca = r11.u32 > 4294967159;
	r11.s64 = r11.s64 + 136;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82d60efc
	if (cr0.eq) goto loc_82D60EFC;
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// stfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
loc_82D60EFC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r10,r9,408
	ctx.r10.s64 = ctx.r9.s64 + 408;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addic. r11,r11,-136
	xer.ca = r11.u32 > 135;
	r11.s64 = r11.s64 + -136;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82d60f24
	if (cr0.eq) goto loc_82D60F24;
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// stfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
loc_82D60F24:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add. r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82d60f44
	if (cr0.eq) goto loc_82D60F44;
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// stfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
loc_82D60F44:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// addi r9,r9,544
	ctx.r9.s64 = ctx.r9.s64 + 544;
	// bne 0x82d60eb8
	if (!cr0.eq) goto loc_82D60EB8;
loc_82D60F50:
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, r30.u32, xer);
	// bge cr6,0x82d60f8c
	if (!cr6.lt) goto loc_82D60F8C;
	// mulli r10,r8,136
	ctx.r10.s64 = static_cast<int64_t>(ctx.r8.u64 * static_cast<uint64_t>(136));
	// subf r9,r8,r30
	ctx.r9.u64 = r30.u64 - ctx.r8.u64;
loc_82D60F60:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add. r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82d60f80
	if (cr0.eq) goto loc_82D60F80;
	// addi r11,r11,120
	r11.s64 = r11.s64 + 120;
	// stfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
loc_82D60F80:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r10,r10,136
	ctx.r10.s64 = ctx.r10.s64 + 136;
	// bne 0x82d60f60
	if (!cr0.eq) goto loc_82D60F60;
loc_82D60F8C:
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
loc_82D60F90:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82D7E8F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f0{};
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
	// bl 0x82a90ef4
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a95b24
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// lfs f27,8(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	f27.f64 = double(temp.f32);
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// lwz r29,8(r4)
	r29.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f0,0(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// fsubs f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f12,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,4(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f7,f9,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// lfs f8,8(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f6,f8,f10
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// lfs f4,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f2.f64 = double(temp.f32);
	// lfs f3,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f1,f2,f2
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f2.f64));
	// lfs f5,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f5.f64 = double(temp.f32);
	// lfs f13,32508(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32508);
	ctx.f13.f64 = double(temp.f32);
	// lfs f31,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	f31.f64 = double(temp.f32);
	// fmuls f22,f27,f13
	f22.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmuls f12,f4,f11
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// lfs f28,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f28.f64 = double(temp.f32);
	// fmuls f10,f3,f11
	ctx.f10.f64 = double(float(ctx.f3.f64 * ctx.f11.f64));
	// lfs f0,52(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 52);
	f0.f64 = double(temp.f32);
	// fmuls f9,f7,f5
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// lfs f30,3844(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	f30.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// fmuls f8,f3,f6
	ctx.f8.f64 = double(float(ctx.f3.f64 * ctx.f6.f64));
	// fmsubs f1,f1,f31,f28
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, f31.f64, -f28.f64)));
	// fmsubs f13,f7,f3,f12
	ctx.f13.f64 = double(float(std::fma(ctx.f7.f64, ctx.f3.f64, -ctx.f12.f64)));
	// fmadds f12,f5,f6,f10
	ctx.f12.f64 = double(float(std::fma(ctx.f5.f64, ctx.f6.f64, ctx.f10.f64)));
	// fmsubs f10,f4,f6,f9
	ctx.f10.f64 = double(float(std::fma(ctx.f4.f64, ctx.f6.f64, -ctx.f9.f64)));
	// fmsubs f9,f5,f11,f8
	ctx.f9.f64 = double(float(std::fma(ctx.f5.f64, ctx.f11.f64, -ctx.f8.f64)));
	// fmuls f8,f1,f11
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// fmuls f11,f7,f1
	ctx.f11.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// fmuls f13,f13,f2
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// fmadds f12,f7,f4,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f7.f64, ctx.f4.f64, ctx.f12.f64)));
	// fmuls f7,f6,f1
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmuls f6,f10,f2
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fmuls f2,f9,f2
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fmuls f1,f13,f31
	ctx.f1.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f13,f3,f12
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f12.f64));
	// fmuls f9,f5,f12
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// fmuls f10,f4,f12
	ctx.f10.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// fmuls f5,f2,f31
	ctx.f5.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f6,f6,f31
	ctx.f6.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fsubs f4,f7,f1
	ctx.f4.f64 = double(float(ctx.f7.f64 - ctx.f1.f64));
	// fmuls f3,f13,f31
	ctx.f3.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f1,f9,f31
	ctx.f1.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f2,f10,f31
	ctx.f2.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fsubs f12,f11,f5
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f5.f64));
	// fsubs f13,f8,f6
	ctx.f13.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// fadds f26,f4,f1
	f26.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// fadds f24,f12,f2
	f24.f64 = double(float(ctx.f12.f64 + ctx.f2.f64));
	// fadds f25,f13,f3
	f25.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// bge cr6,0x82d7ea1c
	if (!cr6.lt) goto loc_82D7EA1C;
	// fadds f13,f24,f27
	ctx.f13.f64 = double(float(f24.f64 + f27.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82d7ea30
	if (!cr6.lt) goto loc_82D7EA30;
loc_82D7EA08:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a95b70
	// b 0x82a90f44
	return;
loc_82D7EA1C:
	// fcmpu cr6,f0,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82d7ea30
	if (!cr6.gt) goto loc_82D7EA30;
	// fsubs f13,f24,f27
	ctx.f13.f64 = double(float(f24.f64 - f27.f64));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x82d7ea08
	if (cr6.gt) goto loc_82D7EA08;
loc_82D7EA30:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f2,f26
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f26.f64;
	// fmr f1,f25
	ctx.f1.f64 = f25.f64;
	// bl 0x82d4bd60
	sub_82D4BD60(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d7eb5c
	if (cr6.eq) goto loc_82D7EB5C;
	// lfs f0,24(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 24);
	f0.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f13,20(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f2,f0,f26
	ctx.f2.f64 = double(float(f0.f64 * f26.f64));
	// fmuls f1,f13,f25
	ctx.f1.f64 = double(float(ctx.f13.f64 * f25.f64));
	// bl 0x82d68ee8
	sub_82D68EE8(ctx, base);
	// lfs f12,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fnmsubs f29,f1,f12,f24
	f29.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, ctx.f12.f64, f24.f64)));
	// fmr f2,f22
	ctx.f2.f64 = f22.f64;
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x82d6d600
	sub_82D6D600(ctx, base);
	// extsb r11,r3
	r11.s64 = ctx.r3.s8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82d7eb5c
	if (cr6.eq) goto loc_82D7EB5C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f2,f26
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f26.f64;
	// fmr f1,f25
	ctx.f1.f64 = f25.f64;
	// bl 0x82d4e5f0
	sub_82D4E5F0(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// cmpwi cr6,r8,-1
	cr6.compare<int32_t>(ctx.r8.s32, -1, xer);
	// beq cr6,0x82d7ea08
	if (cr6.eq) goto loc_82D7EA08;
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f0
	ctx.f12.f64 = double(float(f0.f64 * f0.f64));
	// lfs f11,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f8,f13,f10
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmadds f7,f13,f13,f12
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f12.f64)));
	// fmadds f6,f10,f0,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, ctx.f9.f64)));
	// fmsubs f5,f0,f11,f8
	ctx.f5.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, -ctx.f8.f64)));
	// fnmsubs f0,f7,f31,f28
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, f31.f64, f28.f64)));
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmuls f13,f6,f31
	ctx.f13.f64 = double(float(ctx.f6.f64 * f31.f64));
	// stfs f13,152(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fmuls f12,f5,f31
	ctx.f12.f64 = double(float(ctx.f5.f64 * f31.f64));
	// stfs f12,144(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lfs f4,52(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 52);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f4,f30
	cr6.compare(ctx.f4.f64, f30.f64);
	// bgt cr6,0x82d7eb08
	if (cr6.gt) goto loc_82D7EB08;
	// lfs f11,56(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f30
	cr6.compare(ctx.f11.f64, f30.f64);
	// bgt cr6,0x82d7eb08
	if (cr6.gt) goto loc_82D7EB08;
	// fsubs f1,f29,f27
	ctx.f1.f64 = double(float(f29.f64 - f27.f64));
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// b 0x82d7eb2c
	goto loc_82D7EB2C;
loc_82D7EB08:
	// fneg f11,f29
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = f29.u64 ^ 0x8000000000000000;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// fneg f10,f12
	ctx.f10.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f10,128(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fneg f9,f0
	ctx.f9.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f9,132(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fneg f8,f13
	ctx.f8.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f8,136(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fsubs f1,f11,f27
	ctx.f1.f64 = double(float(ctx.f11.f64 - f27.f64));
loc_82D7EB2C:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a95b70
	// b 0x82a90f44
	return;
loc_82D7EB5C:
	// lfs f0,20(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 20);
	f0.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fabs f13,f0
	ctx.f13.u64 = f0.u64 & ~0x8000000000000000;
	// lfs f12,24(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f29,f0,f25
	f29.f64 = double(float(f0.f64 * f25.f64));
	// fabs f11,f12
	ctx.f11.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fmuls f23,f27,f27
	f23.f64 = double(float(f27.f64 * f27.f64));
	// fmuls f21,f12,f26
	f21.f64 = double(float(ctx.f12.f64 * f26.f64));
	// fmuls f20,f13,f27
	f20.f64 = double(float(ctx.f13.f64 * f27.f64));
	// fmuls f19,f11,f27
	f19.f64 = double(float(ctx.f11.f64 * f27.f64));
	// fsubs f1,f29,f20
	ctx.f1.f64 = double(float(f29.f64 - f20.f64));
	// bl 0x82d69280
	sub_82D69280(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fadds f1,f29,f20
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(f29.f64 + f20.f64));
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82d692f0
	sub_82D692F0(ctx, base);
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fsubs f1,f21,f19
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(f21.f64 - f19.f64));
	// bl 0x82d69360
	sub_82D69360(ctx, base);
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fadds f1,f21,f19
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(f21.f64 + f19.f64));
	// bl 0x82d693d0
	sub_82D693D0(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// li r25,0
	r25.s64 = 0;
	// mr r22,r31
	r22.u64 = r31.u64;
	// cmplw cr6,r31,r19
	cr6.compare<uint32_t>(r31.u32, r19.u32, xer);
	// bge cr6,0x82d7efb0
	if (!cr6.lt) goto loc_82D7EFB0;
loc_82D7EBD0:
	// mr r23,r20
	r23.u64 = r20.u64;
	// cmplw cr6,r20,r21
	cr6.compare<uint32_t>(r20.u32, r21.u32, xer);
	// bge cr6,0x82d7efa4
	if (!cr6.lt) goto loc_82D7EFA4;
loc_82D7EBDC:
	// stfs f25,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// stfs f24,116(r1)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// stfs f26,120(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r7,r1,240
	ctx.r7.s64 = ctx.r1.s64 + 240;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82d4f7b8
	sub_82D4F7B8(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d7ef98
	if (cr6.eq) goto loc_82D7EF98;
	// addi r28,r1,192
	r28.s64 = ctx.r1.s64 + 192;
	// addi r31,r1,248
	r31.s64 = ctx.r1.s64 + 248;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
loc_82D7EC1C:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82d7ef88
	if (cr6.eq) goto loc_82D7EF88;
	// lfs f0,-4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + -4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f24,f0
	f0.f64 = double(float(f24.f64 - f0.f64));
	// lfs f11,56(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 56);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f13,f26,f13
	ctx.f13.f64 = double(float(f26.f64 - ctx.f13.f64));
	// lfs f12,-8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f11,f30
	cr6.compare(ctx.f11.f64, f30.f64);
	// fsubs f12,f25,f12
	ctx.f12.f64 = double(float(f25.f64 - ctx.f12.f64));
	// bne cr6,0x82d7ec50
	if (!cr6.eq) goto loc_82D7EC50;
	// lfs f11,52(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 52);
	ctx.f11.f64 = double(temp.f32);
loc_82D7EC50:
	// fcmpu cr6,f11,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, f30.f64);
	// bgt cr6,0x82d7ec60
	if (cr6.gt) goto loc_82D7EC60;
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bgt cr6,0x82d7ec70
	if (cr6.gt) goto loc_82D7EC70;
loc_82D7EC60:
	// fcmpu cr6,f11,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, f30.f64);
	// ble cr6,0x82d7ec78
	if (!cr6.gt) goto loc_82D7EC78;
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// bge cr6,0x82d7ec78
	if (!cr6.lt) goto loc_82D7EC78;
loc_82D7EC70:
	// li r11,1
	r11.s64 = 1;
	// b 0x82d7ec7c
	goto loc_82D7EC7C;
loc_82D7EC78:
	// li r11,0
	r11.s64 = 0;
loc_82D7EC7C:
	// extsb r10,r11
	ctx.r10.s64 = r11.s8;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82d7ef88
	if (cr6.eq) goto loc_82D7EF88;
	// fmuls f11,f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f10,f12,f12,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f11.f64)));
	// fmadds f11,f0,f0,f10
	ctx.f11.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f10.f64)));
	// fcmpu cr6,f11,f23
	cr6.compare(ctx.f11.f64, f23.f64);
	// bgt cr6,0x82d7ef88
	if (cr6.gt) goto loc_82D7EF88;
	// lwz r11,64(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 64);
	// fsqrts f29,f11
	f29.f64 = double(float(sqrt(ctx.f11.f64)));
	// rlwinm r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d7ed8c
	if (cr6.eq) goto loc_82D7ED8C;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f2,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// lfs f1,-8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82d4ff60
	sub_82D4FF60(ctx, base);
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f11,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f11,f11
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// lfs f13,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f7,f0,f10
	ctx.f7.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f8,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f8,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfs f5,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f12,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f4,f5,f13
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f3,f8,f12
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmsubs f2,f9,f31,f28
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, f31.f64, -f28.f64)));
	// fmsubs f1,f5,f12,f7
	ctx.f1.f64 = double(float(std::fma(ctx.f5.f64, ctx.f12.f64, -ctx.f7.f64)));
	// fmadds f9,f5,f0,f6
	ctx.f9.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f6.f64)));
	// fmsubs f7,f0,f8,f4
	ctx.f7.f64 = double(float(std::fma(f0.f64, ctx.f8.f64, -ctx.f4.f64)));
	// fmsubs f6,f13,f10,f3
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, -ctx.f3.f64)));
	// fmuls f4,f8,f2
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f3,f1,f11
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// fmuls f8,f10,f2
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fmadds f1,f10,f12,f9
	ctx.f1.f64 = double(float(std::fma(ctx.f10.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmuls f9,f7,f11
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f7,f6,f11
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// fmuls f6,f5,f2
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f2.f64));
	// fmuls f5,f3,f31
	ctx.f5.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f3,f13,f1
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// fmuls f13,f9,f31
	ctx.f13.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f2,f12,f1
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmuls f12,f0,f1
	ctx.f12.f64 = double(float(f0.f64 * ctx.f1.f64));
	// fmuls f11,f7,f31
	ctx.f11.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fadds f10,f4,f5
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// fmuls f9,f3,f31
	ctx.f9.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fadds f5,f8,f13
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// fmuls f7,f2,f31
	ctx.f7.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f4,f12,f31
	ctx.f4.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f3,f6,f11
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f11.f64));
	// fadds f13,f10,f9
	ctx.f13.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// fadds f12,f5,f7
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fadds f0,f3,f4
	f0.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// fmuls f2,f13,f13
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f1,f12,f12,f2
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f2.f64)));
	// fmadds f11,f0,f0,f1
	ctx.f11.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f1.f64)));
	// fcmpu cr6,f11,f30
	cr6.compare(ctx.f11.f64, f30.f64);
	// ble cr6,0x82d7ef14
	if (!cr6.gt) goto loc_82D7EF14;
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// fdivs f10,f28,f11
	ctx.f10.f64 = double(float(f28.f64 / ctx.f11.f64));
	// fmuls f0,f0,f10
	f0.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// b 0x82d7ef20
	goto loc_82D7EF20;
loc_82D7ED8C:
	// fcmpu cr6,f29,f22
	ctx.fpscr.disableFlushMode();
	cr6.compare(f29.f64, f22.f64);
	// ble cr6,0x82d7ee38
	if (!cr6.gt) goto loc_82D7EE38;
	// lfs f11,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// fdivs f10,f28,f29
	ctx.f10.f64 = double(float(f28.f64 / f29.f64));
	// lfs f9,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f12
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f7,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f5,f7,f13
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// lfs f4,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f9,f13
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f2,f4,f4
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// fmsubs f1,f7,f0,f8
	ctx.f1.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, -ctx.f8.f64)));
	// fmsubs f8,f11,f13,f6
	ctx.f8.f64 = double(float(std::fma(ctx.f11.f64, ctx.f13.f64, -ctx.f6.f64)));
	// fmsubs f6,f9,f12,f5
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, -ctx.f5.f64)));
	// fmadds f5,f11,f0,f3
	ctx.f5.f64 = double(float(std::fma(ctx.f11.f64, f0.f64, ctx.f3.f64)));
	// fmsubs f3,f2,f31,f28
	ctx.f3.f64 = double(float(std::fma(ctx.f2.f64, f31.f64, -f28.f64)));
	// fmuls f2,f1,f4
	ctx.f2.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f1,f8,f4
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f8,f6,f4
	ctx.f8.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// fmadds f6,f7,f12,f5
	ctx.f6.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f5.f64)));
	// fmuls f5,f3,f12
	ctx.f5.f64 = double(float(ctx.f3.f64 * ctx.f12.f64));
	// fmuls f4,f3,f0
	ctx.f4.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f3,f13,f3
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f1,f1,f31
	ctx.f1.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f0,f8,f31
	f0.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f12,f11,f6
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmuls f13,f7,f6
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f6.f64));
	// fmuls f11,f9,f6
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// fadds f9,f3,f2
	ctx.f9.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fadds f8,f5,f1
	ctx.f8.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// fadds f7,f4,f0
	ctx.f7.f64 = double(float(ctx.f4.f64 + f0.f64));
	// fmuls f5,f12,f31
	ctx.f5.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmuls f6,f13,f31
	ctx.f6.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f4,f11,f31
	ctx.f4.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fadds f2,f7,f5
	ctx.f2.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// fadds f3,f8,f6
	ctx.f3.f64 = double(float(ctx.f8.f64 + ctx.f6.f64));
	// fadds f1,f9,f4
	ctx.f1.f64 = double(float(ctx.f9.f64 + ctx.f4.f64));
	// fmuls f13,f2,f10
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f10.f64));
	// fmuls f0,f3,f10
	f0.f64 = double(float(ctx.f3.f64 * ctx.f10.f64));
	// fmuls f12,f1,f10
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f10.f64));
	// b 0x82d7ef20
	goto loc_82D7EF20;
loc_82D7EE38:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f2,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lfs f1,-8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82d6e210
	sub_82D6E210(ctx, base);
	// lfs f0,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f11,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f11,f11
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// lfs f13,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f7,f0,f10
	ctx.f7.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f8,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f8,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfs f5,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f12,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f4,f5,f13
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f3,f8,f12
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmsubs f2,f9,f31,f28
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, f31.f64, -f28.f64)));
	// fmsubs f1,f5,f12,f7
	ctx.f1.f64 = double(float(std::fma(ctx.f5.f64, ctx.f12.f64, -ctx.f7.f64)));
	// fmadds f9,f5,f0,f6
	ctx.f9.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f6.f64)));
	// fmsubs f7,f0,f8,f4
	ctx.f7.f64 = double(float(std::fma(f0.f64, ctx.f8.f64, -ctx.f4.f64)));
	// fmsubs f6,f13,f10,f3
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f10.f64, -ctx.f3.f64)));
	// fmuls f4,f8,f2
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f3,f1,f11
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// fmuls f8,f10,f2
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fmadds f1,f10,f12,f9
	ctx.f1.f64 = double(float(std::fma(ctx.f10.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmuls f9,f7,f11
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f7,f6,f11
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// fmuls f6,f5,f2
	ctx.f6.f64 = double(float(ctx.f5.f64 * ctx.f2.f64));
	// fmuls f5,f3,f31
	ctx.f5.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f3,f13,f1
	ctx.f3.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// fmuls f13,f9,f31
	ctx.f13.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f2,f12,f1
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmuls f12,f0,f1
	ctx.f12.f64 = double(float(f0.f64 * ctx.f1.f64));
	// fmuls f11,f7,f31
	ctx.f11.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fadds f10,f4,f5
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// fmuls f9,f3,f31
	ctx.f9.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fadds f5,f8,f13
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// fmuls f7,f2,f31
	ctx.f7.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f4,f12,f31
	ctx.f4.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f3,f6,f11
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f11.f64));
	// fadds f13,f10,f9
	ctx.f13.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// fadds f12,f5,f7
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fadds f0,f3,f4
	f0.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// fmuls f2,f13,f13
	ctx.f2.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// fmadds f1,f12,f12,f2
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f2.f64)));
	// fmadds f11,f0,f0,f1
	ctx.f11.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f1.f64)));
	// fcmpu cr6,f11,f30
	cr6.compare(ctx.f11.f64, f30.f64);
	// ble cr6,0x82d7ef14
	if (!cr6.gt) goto loc_82D7EF14;
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// fdivs f10,f28,f11
	ctx.f10.f64 = double(float(f28.f64 / ctx.f11.f64));
	// fmuls f0,f0,f10
	f0.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// b 0x82d7ef20
	goto loc_82D7EF20;
loc_82D7EF14:
	// fmr f13,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = f30.f64;
	// fmr f0,f30
	f0.f64 = f30.f64;
	// fmr f12,f30
	ctx.f12.f64 = f30.f64;
loc_82D7EF20:
	// stfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f0,f0,f27
	f0.f64 = double(float(f0.f64 * f27.f64));
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f13,f13,f27
	ctx.f13.f64 = double(float(ctx.f13.f64 * f27.f64));
	// fmuls f10,f12,f27
	ctx.f10.f64 = double(float(ctx.f12.f64 * f27.f64));
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lfs f11,0(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lwz r8,0(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lfs f9,4(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f8,8(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f1,f29,f27
	ctx.f1.f64 = double(float(f29.f64 - f27.f64));
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// fsubs f7,f11,f0
	ctx.f7.f64 = double(float(ctx.f11.f64 - f0.f64));
	// stfs f7,96(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fsubs f5,f8,f10
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
loc_82D7EF88:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// bne 0x82d7ec1c
	if (!cr0.eq) goto loc_82D7EC1C;
loc_82D7EF98:
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// cmplw cr6,r23,r21
	cr6.compare<uint32_t>(r23.u32, r21.u32, xer);
	// blt cr6,0x82d7ebdc
	if (cr6.lt) goto loc_82D7EBDC;
loc_82D7EFA4:
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// cmplw cr6,r22,r19
	cr6.compare<uint32_t>(r22.u32, r19.u32, xer);
	// blt cr6,0x82d7ebd0
	if (cr6.lt) goto loc_82D7EBD0;
loc_82D7EFB0:
	// subfic r11,r25,0
	xer.ca = r25.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r25.u64;
	// subfe r10,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r10,31
	ctx.r3.u64 = ctx.r10.u32 & 0x1;
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a95b70
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_82DCF378) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82DCF390:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82dcf390
	if (!cr6.eq) goto loc_82DCF390;
	// subf r11,r29,r11
	r11.u64 = r11.u64 - r29.u64;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r31,r11,1
	r31.s64 = r11.s64 + 1;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82dcf3d0
	if (!cr0.eq) goto loc_82DCF3D0;
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82dcf400
	goto loc_82DCF400;
loc_82DCF3D0:
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// stw r11,16(r30)
	REX_STORE_U32(r30.u32 + 16, r11.u32);
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,20(r30)
	REX_STORE_U32(r30.u32 + 20, r11.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DCF400:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82DD7FB0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82dd8008
	if (cr6.eq) goto loc_82DD8008;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
loc_82DD7FC4:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bge cr6,0x82dd7fe0
	if (!cr6.lt) goto loc_82DD7FE0;
	// lwz r7,20(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	// b 0x82dd7fe4
	goto loc_82DD7FE4;
loc_82DD7FE0:
	// li r11,0
	r11.s64 = 0;
loc_82DD7FE4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82dd8010
	if (cr6.eq) goto loc_82DD8010;
	// lwz r11,104(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 104);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82dd8010
	if (cr6.eq) goto loc_82DD8010;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// blt cr6,0x82dd7fc4
	if (cr6.lt) goto loc_82DD7FC4;
loc_82DD8008:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82DD8010:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DE6930) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee8
	// stfd f29,-160(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -160, f29.u64);
	// stfd f30,-152(r1)
	REX_STORE_U64(ctx.r1.u32 + -152, f30.u64);
	// stfd f31,-144(r1)
	REX_STORE_U64(ctx.r1.u32 + -144, f31.u64);
	// stwu r1,-480(r1)
	ea = -480 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r21,r4
	r21.u64 = ctx.r4.u64;
	// mr r16,r5
	r16.u64 = ctx.r5.u64;
	// mr r20,r6
	r20.u64 = ctx.r6.u64;
	// mr r19,r7
	r19.u64 = ctx.r7.u64;
	// mr r29,r8
	r29.u64 = ctx.r8.u64;
	// mr r31,r9
	r31.u64 = ctx.r9.u64;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82de6b5c
	if (cr6.eq) goto loc_82DE6B5C;
	// li r17,0
	r17.s64 = 0;
	// li r26,1
	r26.s64 = 1;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82de698c
	if (cr6.eq) goto loc_82DE698C;
	// divwu r25,r8,r6
	r25.u64 = uint32_t(ctx.r6.u32 ? ctx.r8.u32 / ctx.r6.u32 : 0);
	// twllei r6,0
	if (ctx.r6.s32 == 0 || ctx.r6.u32 < 0u) ppc_trap(ctx, base, 0);
	// b 0x82de6990
	goto loc_82DE6990;
loc_82DE698C:
	// mr r25,r26
	r25.u64 = r26.u64;
loc_82DE6990:
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// lwz r4,0(r24)
	ctx.r4.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd72b0
	sub_82DD72B0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lfd f29,4056(r11)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(r11.u32 + 4056);
	// blt 0x82de6a84
	if (cr0.lt) goto loc_82DE6A84;
	// lfd f0,192(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 192);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// bge cr6,0x82de69c8
	if (!cr6.lt) goto loc_82DE69C8;
	// lfd f13,184(r30)
	ctx.f13.u64 = REX_LOAD_U64(r30.u32 + 184);
	// fsub f30,f0,f13
	f30.f64 = f0.f64 - ctx.f13.f64;
	// b 0x82de69e0
	goto loc_82DE69E0;
loc_82DE69C8:
	// fcmpu cr6,f0,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f29.f64);
	// ble cr6,0x82de69dc
	if (!cr6.gt) goto loc_82DE69DC;
	// lfd f13,184(r30)
	ctx.f13.u64 = REX_LOAD_U64(r30.u32 + 184);
	// fadd f30,f13,f0
	f30.f64 = ctx.f13.f64 + f0.f64;
	// b 0x82de69e0
	goto loc_82DE69E0;
loc_82DE69DC:
	// fmr f30,f29
	ctx.fpscr.disableFlushMode();
	f30.f64 = f29.f64;
loc_82DE69E0:
	// lfd f0,200(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 200);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// bge cr6,0x82de69f8
	if (!cr6.lt) goto loc_82DE69F8;
	// lfd f13,184(r30)
	ctx.f13.u64 = REX_LOAD_U64(r30.u32 + 184);
	// fsub f31,f0,f13
	f31.f64 = f0.f64 - ctx.f13.f64;
	// b 0x82de6a10
	goto loc_82DE6A10;
loc_82DE69F8:
	// fcmpu cr6,f0,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f29.f64);
	// ble cr6,0x82de6a0c
	if (!cr6.gt) goto loc_82DE6A0C;
	// lfd f13,184(r30)
	ctx.f13.u64 = REX_LOAD_U64(r30.u32 + 184);
	// fadd f31,f13,f0
	f31.f64 = ctx.f13.f64 + f0.f64;
	// b 0x82de6a10
	goto loc_82DE6A10;
loc_82DE6A0C:
	// fmr f31,f29
	ctx.fpscr.disableFlushMode();
	f31.f64 = f29.f64;
loc_82DE6A10:
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82de6a38
	if (cr0.eq) goto loc_82DE6A38;
	// fcmpu cr6,f30,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f30.f64, f29.f64);
	// blt cr6,0x82de6a38
	if (cr6.lt) goto loc_82DE6A38;
	// fctidz f0,f30
	f0.s64 = rex::ppc::fctidz(f30.f64);
	// stfd f0,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, f0.u64);
	// lwz r17,196(r1)
	r17.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// b 0x82de6a3c
	goto loc_82DE6A3C;
loc_82DE6A38:
	// li r17,0
	r17.s64 = 0;
loc_82DE6A3C:
	// fcmpu cr6,f31,f29
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, f29.f64);
	// blt cr6,0x82de6b40
	if (cr6.lt) goto loc_82DE6B40;
	// mullw r11,r17,r20
	r11.s64 = int64_t(r17.s32) * int64_t(r20.s32);
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// bge cr6,0x82de6b40
	if (!cr6.lt) goto loc_82DE6B40;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a96fa8
	sub_82A96FA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82de6a70
	if (cr0.eq) goto loc_82DE6A70;
	// fctidz f0,f31
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctidz(f31.f64);
	// stfd f0,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, f0.u64);
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// b 0x82de6a74
	goto loc_82DE6A74;
loc_82DE6A70:
	// addi r11,r25,-1
	r11.s64 = r25.s64 + -1;
loc_82DE6A74:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// ble cr6,0x82de6a84
	if (!cr6.gt) goto loc_82DE6A84;
	// mr r25,r11
	r25.u64 = r11.u64;
loc_82DE6A84:
	// cmplwi cr6,r16,0
	cr6.compare<uint32_t>(r16.u32, 0, xer);
	// beq cr6,0x82de7e0c
	if (cr6.eq) goto loc_82DE7E0C;
	// lwz r27,564(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 564);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x82de6ab4
	if (!cr6.eq) goto loc_82DE6AB4;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ddcf30
	sub_82DDCF30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
loc_82DE6AB4:
	// li r18,-1
	r18.s64 = -1;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r18
	r11.u64 = r18.u64;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82de6b04
	if (cr6.eq) goto loc_82DE6B04;
	// lwz r8,8(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r9,r19,-4
	ctx.r9.s64 = r19.s64 + -4;
	// mtctr r29
	ctr.u64 = r29.u64;
	// lwz r7,20(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// lwz r6,16(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 16);
loc_82DE6ADC:
	// lwzu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r7
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwz r8,4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r6
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r6.u32);
	// lwz r8,4(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// or r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 | ctx.r10.u64;
	// and r11,r8,r11
	r11.u64 = ctx.r8.u64 & r11.u64;
	// bdnz 0x82de6adc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE6ADC;
loc_82DE6B04:
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// rlwinm. r10,r10,0,11,11
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x100000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r28,r9,25,31,31
	r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 25) & 0x1;
	// rlwinm r31,r11,0,30,30
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// rlwinm r3,r11,0,25,25
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	// rlwinm r4,r11,0,21,21
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400;
	// beq 0x82de6b6c
	if (cr0.eq) goto loc_82DE6B6C;
	// lwz r11,108(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 108);
	// cmplw cr6,r17,r11
	cr6.compare<uint32_t>(r17.u32, r11.u32, xer);
	// blt cr6,0x82de6b38
	if (cr6.lt) goto loc_82DE6B38;
	// lwz r11,112(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 112);
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// ble cr6,0x82de6b88
	if (!cr6.gt) goto loc_82DE6B88;
loc_82DE6B38:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82de6b84
	goto loc_82DE6B84;
loc_82DE6B40:
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82de6b5c
	if (cr6.eq) goto loc_82DE6B5C;
	// cmplwi cr6,r16,0
	cr6.compare<uint32_t>(r16.u32, 0, xer);
	// stw r26,92(r30)
	REX_STORE_U32(r30.u32 + 92, r26.u32);
	// beq cr6,0x82de7e0c
	if (cr6.eq) goto loc_82DE7E0C;
	// b 0x82de6c78
	goto loc_82DE6C78;
loc_82DE6B5C:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,3030
	ctx.r5.s64 = 3030;
	// addi r6,r11,30120
	ctx.r6.s64 = r11.s64 + 30120;
	// b 0x82de6d70
	goto loc_82DE6D70;
loc_82DE6B6C:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x82de6b88
	if (!cr6.eq) goto loc_82DE6B88;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,112(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 112);
	// rlwinm. r11,r11,0,10,10
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82de6b88
	if (!cr0.eq) goto loc_82DE6B88;
loc_82DE6B84:
	// stw r26,96(r30)
	REX_STORE_U32(r30.u32 + 96, r26.u32);
loc_82DE6B88:
	// addi r11,r17,1
	r11.s64 = r17.s64 + 1;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bne cr6,0x82de6ba4
	if (!cr6.eq) goto loc_82DE6BA4;
	// mullw r11,r17,r20
	r11.s64 = int64_t(r17.s32) * int64_t(r20.s32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r19
	ctx.r4.u64 = r11.u64 + r19.u64;
	// b 0x82de6c7c
	goto loc_82DE6C7C;
loc_82DE6BA4:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r7,r20
	ctx.r7.u64 = r20.u64;
	// cmplw cr6,r20,r29
	cr6.compare<uint32_t>(r20.u32, r29.u32, xer);
	// bge cr6,0x82de6c5c
	if (!cr6.lt) goto loc_82DE6C5C;
	// rlwinm r11,r20,2,0,29
	r11.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r9,r19
	ctx.r9.u64 = r19.u64;
	// add r8,r11,r19
	ctx.r8.u64 = r11.u64 + r19.u64;
loc_82DE6BC4:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne cr6,0x82de6bd4
	if (!cr6.eq) goto loc_82DE6BD4;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82de6c64
	if (cr6.eq) goto loc_82DE6C64;
loc_82DE6BD4:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r23,0(r8)
	r23.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r23,r23,2,0,29
	r23.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r22,20(r11)
	r22.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwzx r11,r10,r22
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r22.u32);
	// lwzx r10,r23,r22
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + r22.u32);
	// lwz r23,4(r11)
	r23.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r22,4(r10)
	r22.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r23,r22
	cr6.compare<uint32_t>(r23.u32, r22.u32, xer);
	// bne cr6,0x82de6c40
	if (!cr6.eq) goto loc_82DE6C40;
	// lwz r23,8(r11)
	r23.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r22,8(r10)
	r22.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplw cr6,r23,r22
	cr6.compare<uint32_t>(r23.u32, r22.u32, xer);
	// bne cr6,0x82de6c40
	if (!cr6.eq) goto loc_82DE6C40;
	// lwz r23,12(r11)
	r23.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r22,12(r10)
	r22.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// subf r23,r23,r22
	r23.u64 = r22.u64 - r23.u64;
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// addic r23,r23,-1
	xer.ca = r23.u32 > 0;
	r23.s64 = r23.s64 + -1;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// subfe r11,r23,r23
	temp.u8 = (~r23.u32 + r23.u32 < ~r23.u32) | (~r23.u32 + r23.u32 + xer.ca < xer.ca);
	r11.u64 = ~r23.u64 + r23.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r11,r5
	ctx.r5.u64 = r11.u64 & ctx.r5.u64;
	// beq cr6,0x82de6c48
	if (cr6.eq) goto loc_82DE6C48;
	// b 0x82de6c44
	goto loc_82DE6C44;
loc_82DE6C40:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82DE6C44:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82DE6C48:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r7,r29
	cr6.compare<uint32_t>(ctx.r7.u32, r29.u32, xer);
	// blt cr6,0x82de6bc4
	if (cr6.lt) goto loc_82DE6BC4;
loc_82DE6C5C:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82de6c68
	if (!cr6.eq) goto loc_82DE6C68;
loc_82DE6C64:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82DE6C68:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82de6c8c
	if (cr6.eq) goto loc_82DE6C8C;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82de6c8c
	if (cr6.eq) goto loc_82DE6C8C;
loc_82DE6C78:
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
loc_82DE6C7C:
	// rlwinm r5,r20,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r16
	ctx.r3.u64 = r16.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// b 0x82de7e0c
	goto loc_82DE7E0C;
loc_82DE6C8C:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82de6d38
	if (cr6.eq) goto loc_82DE6D38;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne cr6,0x82de6d30
	if (!cr6.eq) goto loc_82DE6D30;
	// rlwinm r11,r20,2,0,29
	r11.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r8,0(r19)
	ctx.r8.u64 = REX_LOAD_U32(r19.u32 + 0);
	// mr r9,r26
	ctx.r9.u64 = r26.u64;
	// add r11,r11,r19
	r11.u64 = r11.u64 + r19.u64;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(r20.u32, 1, xer);
	// lwz r7,20(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r7
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwzx r7,r6,r7
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// lwz r7,12(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// subf r7,r8,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r8.u64;
	// ble cr6,0x82de6d30
	if (!cr6.gt) goto loc_82DE6D30;
	// lwz r8,20(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// addi r10,r19,4
	ctx.r10.s64 = r19.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82DE6CE8:
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r23,0(r10)
	r23.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r23,r23,2,0,29
	r23.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r6,r8
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r8.u32);
	// lwzx r23,r23,r8
	r23.u64 = REX_LOAD_U32(r23.u32 + ctx.r8.u32);
	// lwz r6,12(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 12);
	// lwz r23,12(r23)
	r23.u64 = REX_LOAD_U32(r23.u32 + 12);
	// subf r6,r23,r6
	ctx.r6.u64 = ctx.r6.u64 - r23.u64;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// bne cr6,0x82de6d2c
	if (!cr6.eq) goto loc_82DE6D2C;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r9,r20
	cr6.compare<uint32_t>(ctx.r9.u32, r20.u32, xer);
	// blt cr6,0x82de6ce8
	if (cr6.lt) goto loc_82DE6CE8;
	// b 0x82de6d30
	goto loc_82DE6D30;
loc_82DE6D2C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_82DE6D30:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x82de6d3c
	if (!cr6.eq) goto loc_82DE6D3C;
loc_82DE6D38:
	// li r31,0
	r31.s64 = 0;
loc_82DE6D3C:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82de6d80
	if (cr6.eq) goto loc_82DE6D80;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x82de6d80
	if (!cr6.eq) goto loc_82DE6D80;
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82de6d64
	if (cr6.eq) goto loc_82DE6D64;
	// lwz r11,68(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82de7268
	if (!cr6.eq) goto loc_82DE7268;
loc_82DE6D64:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,3042
	ctx.r5.s64 = 3042;
	// addi r6,r11,30048
	ctx.r6.s64 = r11.s64 + 30048;
loc_82DE6D70:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8e68
	sub_82DD8E68(ctx, base);
	// b 0x82de7268
	goto loc_82DE7268;
loc_82DE6D80:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82de7240
	if (cr6.eq) goto loc_82DE7240;
	// mr r11,r26
	r11.u64 = r26.u64;
	// cmplw cr6,r29,r20
	cr6.compare<uint32_t>(r29.u32, r20.u32, xer);
	// ble cr6,0x82de6dc4
	if (!cr6.gt) goto loc_82DE6DC4;
	// rlwinm r11,r20,2,0,29
	r11.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r9,0(r19)
	ctx.r9.u64 = REX_LOAD_U32(r19.u32 + 0);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r19
	r11.u64 = REX_LOAD_U32(r11.u32 + r19.u32);
	// lwz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r10,12(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
loc_82DE6DC4:
	// lwz r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lis r9,8256
	ctx.r9.s64 = 541065216;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// ori r27,r9,1
	r27.u64 = ctx.r9.u64 | 1;
	// stw r10,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// bne cr6,0x82de6dec
	if (!cr6.eq) goto loc_82DE6DEC;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,108(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 108);
	// rlwinm. r10,r10,0,25,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82de6f40
	if (!cr0.eq) goto loc_82DE6F40;
loc_82DE6DEC:
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r6,0
	ctx.r6.s64 = 0;
	// std r11,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, r11.u64);
	// li r5,0
	ctx.r5.s64 = 0;
	// lfd f0,192(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f1,f0
	ctx.f1.f64 = double(f0.s64);
	// lwz r4,120(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// stw r3,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r11,r18
	r11.u64 = r18.u64;
	// lwz r8,160(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r18,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r18.u32);
	// stw r18,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r18.u32);
	// stw r18,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r18.u32);
	// stw r18,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r18.u32);
	// stw r18,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, r18.u32);
	// lwz r11,20(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// lwzx r11,r8,r11
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82de6f0c
	if (!cr0.eq) goto loc_82DE6F0C;
	// lis r5,4128
	ctx.r5.s64 = 270532608;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lis r5,4160
	ctx.r5.s64 = 272629760;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,208
	ctx.r7.s64 = ctx.r1.s64 + 208;
	// addi r6,r1,212
	ctx.r6.s64 = ctx.r1.s64 + 212;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lis r5,4112
	ctx.r5.s64 = 269484032;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,212
	ctx.r7.s64 = ctx.r1.s64 + 212;
	// addi r6,r1,216
	ctx.r6.s64 = ctx.r1.s64 + 216;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// li r9,6
	ctx.r9.s64 = 6;
	// addi r8,r1,208
	ctx.r8.s64 = ctx.r1.s64 + 208;
	// addi r7,r1,216
	ctx.r7.s64 = ctx.r1.s64 + 216;
	// addi r6,r1,220
	ctx.r6.s64 = ctx.r1.s64 + 220;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,220(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 220);
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
loc_82DE6F0C:
	// lis r5,8272
	ctx.r5.s64 = 542113792;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,224(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 224);
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
loc_82DE6F40:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,0(r19)
	ctx.r10.u64 = REX_LOAD_U32(r19.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// stw r10,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// beq cr6,0x82de7098
	if (cr6.eq) goto loc_82DE7098;
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,136(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 136);
	// addi r7,r1,240
	ctx.r7.s64 = ctx.r1.s64 + 240;
	// mr r11,r18
	r11.u64 = r18.u64;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stw r18,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r18.u32);
	// stw r18,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, r18.u32);
	// stw r18,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r18.u32);
	// stw r18,12(r7)
	REX_STORE_U32(ctx.r7.u32 + 12, r18.u32);
	// stw r18,16(r7)
	REX_STORE_U32(ctx.r7.u32 + 16, r18.u32);
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82de7068
	if (!cr0.eq) goto loc_82DE7068;
	// lis r5,4128
	ctx.r5.s64 = 270532608;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,164
	ctx.r7.s64 = ctx.r1.s64 + 164;
	// addi r6,r1,240
	ctx.r6.s64 = ctx.r1.s64 + 240;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lis r5,4160
	ctx.r5.s64 = 272629760;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,240
	ctx.r7.s64 = ctx.r1.s64 + 240;
	// addi r6,r1,244
	ctx.r6.s64 = ctx.r1.s64 + 244;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lis r5,4112
	ctx.r5.s64 = 269484032;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,244
	ctx.r7.s64 = ctx.r1.s64 + 244;
	// addi r6,r1,248
	ctx.r6.s64 = ctx.r1.s64 + 248;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// li r9,6
	ctx.r9.s64 = 6;
	// addi r8,r1,240
	ctx.r8.s64 = ctx.r1.s64 + 240;
	// addi r7,r1,248
	ctx.r7.s64 = ctx.r1.s64 + 248;
	// addi r6,r1,252
	ctx.r6.s64 = ctx.r1.s64 + 252;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,252(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 252);
	// stw r11,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r11.u32);
loc_82DE7068:
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,160
	ctx.r8.s64 = ctx.r1.s64 + 160;
	// addi r7,r1,164
	ctx.r7.s64 = ctx.r1.s64 + 164;
	// addi r6,r1,256
	ctx.r6.s64 = ctx.r1.s64 + 256;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,256(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 256);
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
loc_82DE7098:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82de70f8
	if (cr6.eq) goto loc_82DE70F8;
	// stw r18,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r18.u32);
	// lis r5,4096
	ctx.r5.s64 = 268435456;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,168
	ctx.r6.s64 = ctx.r1.s64 + 168;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lwz r10,140(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 140);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_82DE70F8:
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82de7e0c
	if (cr6.eq) goto loc_82DE7E0C;
	// mr r29,r19
	r29.u64 = r19.u64;
	// subf r27,r19,r16
	r27.u64 = r16.u64 - r19.u64;
loc_82DE710C:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// lwz r4,136(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// stwx r3,r27,r29
	REX_STORE_U32(r27.u32 + r29.u32, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwzx r31,r10,r11
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwzx r4,r9,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e58a80
	sub_82E58A80(ctx, base);
	// li r11,31
	r11.s64 = 31;
	// stw r18,52(r31)
	REX_STORE_U32(r31.u32 + 52, r18.u32);
	// cmplw cr6,r17,r25
	cr6.compare<uint32_t>(r17.u32, r25.u32, xer);
	// lwz r10,160(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lfd f0,168(r30)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r30.u32 + 168);
	// stfd f0,32(r31)
	REX_STORE_U64(r31.u32 + 32, f0.u64);
	// lfd f0,176(r30)
	f0.u64 = REX_LOAD_U64(r30.u32 + 176);
	// stfd f0,40(r31)
	REX_STORE_U64(r31.u32 + 40, f0.u64);
	// bge cr6,0x82de71fc
	if (!cr6.lt) goto loc_82DE71FC;
	// mullw r11,r17,r20
	r11.s64 = int64_t(r17.s32) * int64_t(r20.s32);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// subf r8,r17,r25
	ctx.r8.u64 = r25.u64 - r17.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r20,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r19
	ctx.r10.u64 = r11.u64 + r19.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82DE719C:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwzx r11,r8,r11
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// and r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 & ctx.r8.u64;
	// stw r8,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r8,r8,0,23,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82de71f4
	if (cr0.eq) goto loc_82DE71F4;
	// lfd f0,32(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r11.u32 + 32);
	// lfd f13,32(r31)
	ctx.f13.u64 = REX_LOAD_U64(r31.u32 + 32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82de71e0
	if (!cr6.gt) goto loc_82DE71E0;
	// stfd f0,32(r31)
	REX_STORE_U64(r31.u32 + 32, f0.u64);
loc_82DE71E0:
	// lfd f0,40(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r11.u32 + 40);
	// lfd f13,40(r31)
	ctx.f13.u64 = REX_LOAD_U64(r31.u32 + 40);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82de71f4
	if (!cr6.lt) goto loc_82DE71F4;
	// stfd f0,40(r31)
	REX_STORE_U64(r31.u32 + 40, f0.u64);
loc_82DE71F4:
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bdnz 0x82de719c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE719C;
loc_82DE71FC:
	// lfd f0,32(r31)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r31.u32 + 32);
	// lfd f13,40(r31)
	ctx.f13.u64 = REX_LOAD_U64(r31.u32 + 40);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82de7218
	if (cr6.gt) goto loc_82DE7218;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// ori r11,r11,256
	r11.u64 = r11.u64 | 256;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82DE7218:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x82de722c
	if (!cr6.eq) goto loc_82DE722C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// ori r11,r11,128
	r11.u64 = r11.u64 | 128;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82DE722C:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r28,r20
	cr6.compare<uint32_t>(r28.u32, r20.u32, xer);
	// blt cr6,0x82de710c
	if (cr6.lt) goto loc_82DE710C;
	// b 0x82de7e0c
	goto loc_82DE7E0C;
loc_82DE7240:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x82de7274
	if (!cr6.eq) goto loc_82DE7274;
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82de7264
	if (!cr6.eq) goto loc_82DE7264;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r5,3512
	ctx.r5.s64 = 3512;
	// addi r6,r11,29992
	ctx.r6.s64 = r11.s64 + 29992;
	// b 0x82de6d70
	goto loc_82DE6D70;
loc_82DE7264:
	// stw r26,96(r30)
	REX_STORE_U32(r30.u32 + 96, r26.u32);
loc_82DE7268:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82de7e10
	goto loc_82DE7E10;
loc_82DE7274:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82de7314
	if (cr0.eq) goto loc_82DE7314;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8b68
	sub_82DD8B68(ctx, base);
	// mr. r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82de7d98
	if (cr0.eq) goto loc_82DE7D98;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82de72e8
	if (cr6.eq) goto loc_82DE72E8;
	// addi r11,r8,-4
	r11.s64 = ctx.r8.s64 + -4;
	// mtctr r20
	ctr.u64 = r20.u64;
loc_82DE72B8:
	// lwz r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 0);
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82de72b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE72B8;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82de72e8
	if (cr6.eq) goto loc_82DE72E8;
	// addi r11,r16,-4
	r11.s64 = r16.s64 + -4;
	// mr r10,r18
	ctx.r10.u64 = r18.u64;
	// cmplwi r20,0
	cr0.compare<uint32_t>(r20.u32, 0, xer);
	// beq 0x82de72e8
	if (cr0.eq) goto loc_82DE72E8;
	// mtctr r20
	ctr.u64 = r20.u64;
loc_82DE72E0:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82de72e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE72E0;
loc_82DE72E8:
	// rlwinm r11,r20,2,0,29
	r11.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r9,r20
	ctx.r9.u64 = r20.u64;
	// add r7,r11,r19
	ctx.r7.u64 = r11.u64 + r19.u64;
	// mr r6,r19
	ctx.r6.u64 = r19.u64;
	// mr r5,r16
	ctx.r5.u64 = r16.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ddbad0
	sub_82DDBAD0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// b 0x82de7e0c
	goto loc_82DE7E0C;
loc_82DE7314:
	// subf r22,r17,r25
	r22.u64 = r25.u64 - r17.u64;
	// cmplwi cr6,r22,4
	cr6.compare<uint32_t>(r22.u32, 4, xer);
	// bgt cr6,0x82de7860
	if (cr6.gt) goto loc_82DE7860;
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(r20.u32, 1, xer);
	// bne cr6,0x82de7330
	if (!cr6.eq) goto loc_82DE7330;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82de7340
	if (cr6.eq) goto loc_82DE7340;
loc_82DE7330:
	// cmplwi cr6,r20,4
	cr6.compare<uint32_t>(r20.u32, 4, xer);
	// bgt cr6,0x82de7860
	if (cr6.gt) goto loc_82DE7860;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82de7860
	if (cr6.eq) goto loc_82DE7860;
loc_82DE7340:
	// lwz r10,88(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82de7364
	if (cr6.eq) goto loc_82DE7364;
	// cmplwi cr6,r20,1
	cr6.compare<uint32_t>(r20.u32, 1, xer);
	// bgt cr6,0x82de7360
	if (cr6.gt) goto loc_82DE7360;
	// lwz r11,112(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 112);
	// rlwinm. r11,r11,0,10,10
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82de7364
	if (!cr0.eq) goto loc_82DE7364;
loc_82DE7360:
	// stw r26,96(r30)
	REX_STORE_U32(r30.u32 + 96, r26.u32);
loc_82DE7364:
	// mulli r11,r22,7
	r11.s64 = static_cast<int64_t>(r22.u64 * static_cast<uint64_t>(7));
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82dd8b68
	sub_82DD8B68(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82de7d98
	if (cr0.eq) goto loc_82DE7D98;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82de73a4
	if (cr6.eq) goto loc_82DE73A4;
	// addi r10,r11,-4
	ctx.r10.s64 = r11.s64 + -4;
	// mr r9,r18
	ctx.r9.u64 = r18.u64;
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x82de73a4
	if (cr0.eq) goto loc_82DE73A4;
	// mtctr r31
	ctr.u64 = r31.u64;
loc_82DE739C:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82de739c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE739C;
loc_82DE73A4:
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r1,268
	ctx.r9.s64 = ctx.r1.s64 + 268;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82DE73B0:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82de73b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE73B0;
	// li r9,7
	ctx.r9.s64 = 7;
	// rlwinm r8,r22,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,284
	ctx.r10.s64 = ctx.r1.s64 + 284;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82DE73CC:
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// bdnz 0x82de73cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE73CC;
	// lwz r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lis r9,8256
	ctx.r9.s64 = 541065216;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// ori r27,r9,1
	r27.u64 = ctx.r9.u64 | 1;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm. r9,r9,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82de74e0
	if (!cr0.eq) goto loc_82DE74E0;
	// lwz r9,112(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 112);
	// rlwinm. r9,r9,0,10,10
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82de741c
	if (cr0.eq) goto loc_82DE741C;
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82de74e0
	if (!cr0.eq) goto loc_82DE74E0;
loc_82DE741C:
	// lwz r29,272(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 272);
	// lis r5,4128
	ctx.r5.s64 = 270532608;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r28,276(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 276);
	// lis r5,4160
	ctx.r5.s64 = 272629760;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r31,280(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lis r5,4112
	ctx.r5.s64 = 269484032;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r28,284(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 284);
	// li r9,6
	ctx.r9.s64 = 6;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// stw r10,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
loc_82DE74E0:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r25,308(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r11,112(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// rlwinm. r11,r11,0,10,10
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82de76bc
	if (cr0.eq) goto loc_82DE76BC;
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(r17.u32, 0, xer);
	// beq cr6,0x82de7560
	if (cr6.eq) goto loc_82DE7560;
	// clrldi r11,r17,32
	r11.u64 = r17.u64 & 0xFFFFFFFF;
	// lwz r4,120(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// li r6,0
	ctx.r6.s64 = 0;
	// std r11,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, r11.u64);
	// lfd f0,192(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// li r5,0
	ctx.r5.s64 = 0;
	// fneg f1,f0
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// stw r3,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// stw r18,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r18.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,172
	ctx.r6.s64 = ctx.r1.s64 + 172;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,172(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
loc_82DE7560:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82de75c0
	if (cr6.eq) goto loc_82DE75C0;
	// stw r18,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r18.u32);
	// lis r5,4096
	ctx.r5.s64 = 268435456;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,176(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 176);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwz r10,140(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 140);
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_82DE75C0:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r10,72(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 72);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// lfd f31,25416(r11)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(r11.u32 + 25416);
	// bne cr6,0x82de764c
	if (!cr6.eq) goto loc_82DE764C;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r4,r11,12204
	ctx.r4.s64 = r11.s64 + 12204;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1873
	ctx.r5.s64 = 1873;
	// bl 0x82e59060
	sub_82E59060(ctx, base);
	// stw r3,72(r30)
	REX_STORE_U32(r30.u32 + 72, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// li r29,0
	r29.s64 = 0;
loc_82DE7600:
	// li r31,0
	r31.s64 = 0;
loc_82DE7604:
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// bne cr6,0x82de7614
	if (!cr6.eq) goto loc_82DE7614;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// b 0x82de7618
	goto loc_82DE7618;
loc_82DE7614:
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
loc_82DE7618:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// lwz r4,72(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 72);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, xer);
	// blt cr6,0x82de7604
	if (cr6.lt) goto loc_82DE7604;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(r29.u32, 4, xer);
	// blt cr6,0x82de7600
	if (cr6.lt) goto loc_82DE7600;
loc_82DE764C:
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82de77b0
	if (cr6.eq) goto loc_82DE77B0;
	// addi r29,r25,-4
	r29.s64 = r25.s64 + -4;
loc_82DE765C:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// lwz r4,72(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 72);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// stw r3,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwzu r11,4(r29)
	ea = 4 + r29.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// li r9,279
	ctx.r9.s64 = 279;
	// lwz r8,160(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// cmplw cr6,r31,r22
	cr6.compare<uint32_t>(r31.u32, r22.u32, xer);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// stfd f29,32(r11)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(r11.u32 + 32, f29.u64);
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// stfd f31,40(r11)
	REX_STORE_U64(r11.u32 + 40, f31.u64);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// blt cr6,0x82de765c
	if (cr6.lt) goto loc_82DE765C;
	// b 0x82de77b0
	goto loc_82DE77B0;
loc_82DE76BC:
	// lwz r27,292(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 292);
	// li r29,0
	r29.s64 = 0;
	// lwz r26,288(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82de772c
	if (cr6.eq) goto loc_82DE772C;
	// mr r31,r27
	r31.u64 = r27.u64;
	// subf r28,r27,r26
	r28.u64 = r26.u64 - r27.u64;
	// b 0x82de76e0
	goto loc_82DE76E0;
loc_82DE76DC:
	// lwz r10,160(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
loc_82DE76E0:
	// stwx r10,r28,r31
	REX_STORE_U32(r28.u32 + r31.u32, ctx.r10.u32);
	// add r11,r29,r17
	r11.u64 = r29.u64 + r17.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// std r11,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, r11.u64);
	// lfd f0,192(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lwz r4,120(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// fneg f1,f0
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmplw cr6,r29,r22
	cr6.compare<uint32_t>(r29.u32, r22.u32, xer);
	// blt cr6,0x82de76dc
	if (cr6.lt) goto loc_82DE76DC;
loc_82DE772C:
	// lwz r29,296(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 296);
	// clrlwi r31,r22,12
	r31.u64 = r22.u32 & 0xFFFFF;
	// li r9,2
	ctx.r9.s64 = 2;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// oris r5,r31,8256
	ctx.r5.u64 = r31.u64 | 541065216;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r28,304(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// mr r8,r22
	ctx.r8.u64 = r22.u64;
	// lwz r27,300(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 300);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ddc700
	sub_82DDC700(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// li r9,23
	ctx.r9.s64 = 23;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// oris r5,r31,8240
	ctx.r5.u64 = r31.u64 | 540016640;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
loc_82DE77B0:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82de77d4
	if (cr6.eq) goto loc_82DE77D4;
	// addi r11,r16,-4
	r11.s64 = r16.s64 + -4;
	// mr r10,r18
	ctx.r10.u64 = r18.u64;
	// cmplwi r20,0
	cr0.compare<uint32_t>(r20.u32, 0, xer);
	// beq 0x82de77d4
	if (cr0.eq) goto loc_82DE77D4;
	// mtctr r20
	ctr.u64 = r20.u64;
loc_82DE77CC:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82de77cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE77CC;
loc_82DE77D4:
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82de7e0c
	if (cr6.eq) goto loc_82DE7E0C;
	// clrlwi r11,r22,12
	r11.u64 = r22.u32 & 0xFFFFF;
	// lwz r31,312(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 312);
	// mr r28,r16
	r28.u64 = r16.u64;
	// oris r27,r11,20480
	r27.u64 = r11.u64 | 1342177280;
loc_82DE77F0:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82de7824
	if (cr6.eq) goto loc_82DE7824;
	// mullw r11,r17,r20
	r11.s64 = int64_t(r17.s32) * int64_t(r20.s32);
	// mtctr r22
	ctr.u64 = r22.u64;
	// add r10,r11,r29
	ctx.r10.u64 = r11.u64 + r29.u64;
	// rlwinm r11,r20,2,0,29
	r11.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,-4
	ctx.r9.s64 = r31.s64 + -4;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// add r10,r10,r19
	ctx.r10.u64 = ctx.r10.u64 + r19.u64;
loc_82DE7818:
	// lwzux r8,r10,r11
	ea = ctx.r10.u32 + r11.u32;
	ctx.r8.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82de7818
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE7818;
loc_82DE7824:
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplw cr6,r29,r20
	cr6.compare<uint32_t>(r29.u32, r20.u32, xer);
	// blt cr6,0x82de77f0
	if (cr6.lt) goto loc_82DE77F0;
	// b 0x82de7e0c
	goto loc_82DE7E0C;
loc_82DE7860:
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82de7870
	if (cr6.eq) goto loc_82DE7870;
	// stw r26,96(r30)
	REX_STORE_U32(r30.u32 + 96, r26.u32);
loc_82DE7870:
	// mulli r11,r22,3
	r11.s64 = static_cast<int64_t>(r22.u64 * static_cast<uint64_t>(3));
	// add r11,r11,r20
	r11.u64 = r11.u64 + r20.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// rlwinm r31,r11,1,0,30
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82dd8b68
	sub_82DD8B68(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82de7d98
	if (cr0.eq) goto loc_82DE7D98;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82de78b8
	if (cr6.eq) goto loc_82DE78B8;
	// addi r10,r11,-4
	ctx.r10.s64 = r11.s64 + -4;
	// mr r9,r18
	ctx.r9.u64 = r18.u64;
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x82de78b8
	if (cr0.eq) goto loc_82DE78B8;
	// mtctr r31
	ctr.u64 = r31.u64;
loc_82DE78B0:
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82de78b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE78B0;
loc_82DE78B8:
	// li r10,4
	ctx.r10.s64 = 4;
	// addi r9,r1,268
	ctx.r9.s64 = ctx.r1.s64 + 268;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82DE78C4:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82de78c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE78C4;
	// li r9,6
	ctx.r9.s64 = 6;
	// rlwinm r8,r22,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,284
	ctx.r10.s64 = ctx.r1.s64 + 284;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82DE78E0:
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// bdnz 0x82de78e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE78E0;
	// li r9,2
	ctx.r9.s64 = 2;
	// rlwinm r23,r20,2,0,29
	r23.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r1,308
	ctx.r10.s64 = ctx.r1.s64 + 308;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82DE78FC:
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// add r11,r23,r11
	r11.u64 = r23.u64 + r11.u64;
	// bdnz 0x82de78fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE78FC;
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lis r10,8256
	ctx.r10.s64 = 541065216;
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 8);
	// ori r27,r10,1
	r27.u64 = ctx.r10.u64 | 1;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
	// lwz r10,20(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// lwzx r10,r8,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82de79f8
	if (!cr0.eq) goto loc_82DE79F8;
	// lwz r29,272(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 272);
	// lis r5,4128
	ctx.r5.s64 = 270532608;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r28,276(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 276);
	// lis r5,4160
	ctx.r5.s64 = 272629760;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r31,280(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lis r5,4112
	ctx.r5.s64 = 269484032;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r28,284(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 284);
	// li r9,6
	ctx.r9.s64 = 6;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
loc_82DE79F8:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r24,308(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// lwz r10,112(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// rlwinm. r10,r10,0,10,10
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82de7bdc
	if (cr0.eq) goto loc_82DE7BDC;
	// cmplwi cr6,r22,4
	cr6.compare<uint32_t>(r22.u32, 4, xer);
	// bgt cr6,0x82de7bdc
	if (cr6.gt) goto loc_82DE7BDC;
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(r17.u32, 0, xer);
	// beq cr6,0x82de7a80
	if (cr6.eq) goto loc_82DE7A80;
	// clrldi r11,r17,32
	r11.u64 = r17.u64 & 0xFFFFFFFF;
	// lwz r4,120(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// li r6,0
	ctx.r6.s64 = 0;
	// std r11,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, r11.u64);
	// lfd f0,192(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// li r5,0
	ctx.r5.s64 = 0;
	// fneg f1,f0
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// stw r3,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// stw r18,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r18.u32);
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,180
	ctx.r6.s64 = ctx.r1.s64 + 180;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
loc_82DE7A80:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82de7ae0
	if (cr6.eq) goto loc_82DE7AE0;
	// stw r18,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r18.u32);
	// lis r5,4096
	ctx.r5.s64 = 268435456;
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,184
	ctx.r6.s64 = ctx.r1.s64 + 184;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r11,184(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
	// lwz r11,140(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 140);
	// lwz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
loc_82DE7AE0:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r10,72(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 72);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// lfd f31,25416(r11)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(r11.u32 + 25416);
	// bne cr6,0x82de7b6c
	if (!cr6.eq) goto loc_82DE7B6C;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r7,4
	ctx.r7.s64 = 4;
	// addi r4,r11,12204
	ctx.r4.s64 = r11.s64 + 12204;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1873
	ctx.r5.s64 = 1873;
	// bl 0x82e59060
	sub_82E59060(ctx, base);
	// stw r3,72(r30)
	REX_STORE_U32(r30.u32 + 72, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// li r29,0
	r29.s64 = 0;
loc_82DE7B20:
	// li r31,0
	r31.s64 = 0;
loc_82DE7B24:
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// bne cr6,0x82de7b34
	if (!cr6.eq) goto loc_82DE7B34;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// b 0x82de7b38
	goto loc_82DE7B38;
loc_82DE7B34:
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
loc_82DE7B38:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// lwz r4,72(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 72);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplwi cr6,r31,4
	cr6.compare<uint32_t>(r31.u32, 4, xer);
	// blt cr6,0x82de7b24
	if (cr6.lt) goto loc_82DE7B24;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplwi cr6,r29,4
	cr6.compare<uint32_t>(r29.u32, 4, xer);
	// blt cr6,0x82de7b20
	if (cr6.lt) goto loc_82DE7B20;
loc_82DE7B6C:
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82de7cd0
	if (cr6.eq) goto loc_82DE7CD0;
	// addi r29,r24,-4
	r29.s64 = r24.s64 + -4;
loc_82DE7B7C:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// lwz r4,72(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 72);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// stw r3,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwzu r11,4(r29)
	ea = 4 + r29.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// li r9,279
	ctx.r9.s64 = 279;
	// lwz r8,160(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// cmplw cr6,r31,r22
	cr6.compare<uint32_t>(r31.u32, r22.u32, xer);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,20(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// stfd f29,32(r11)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(r11.u32 + 32, f29.u64);
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// stfd f31,40(r11)
	REX_STORE_U64(r11.u32 + 40, f31.u64);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// blt cr6,0x82de7b7c
	if (cr6.lt) goto loc_82DE7B7C;
	// b 0x82de7cd0
	goto loc_82DE7CD0;
loc_82DE7BDC:
	// lwz r27,292(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 292);
	// li r29,0
	r29.s64 = 0;
	// lwz r26,288(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 288);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82de7c4c
	if (cr6.eq) goto loc_82DE7C4C;
	// mr r31,r27
	r31.u64 = r27.u64;
	// subf r28,r27,r26
	r28.u64 = r26.u64 - r27.u64;
	// b 0x82de7c00
	goto loc_82DE7C00;
loc_82DE7BFC:
	// lwz r11,160(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
loc_82DE7C00:
	// add r10,r29,r17
	ctx.r10.u64 = r29.u64 + r17.u64;
	// stwx r11,r28,r31
	REX_STORE_U32(r28.u32 + r31.u32, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// clrldi r11,r10,32
	r11.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// li r5,0
	ctx.r5.s64 = 0;
	// std r11,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, r11.u64);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lfd f0,192(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lwz r4,120(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// fneg f1,f0
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82de7d98
	if (cr6.eq) goto loc_82DE7D98;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmplw cr6,r29,r22
	cr6.compare<uint32_t>(r29.u32, r22.u32, xer);
	// blt cr6,0x82de7bfc
	if (cr6.lt) goto loc_82DE7BFC;
loc_82DE7C4C:
	// lwz r29,296(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 296);
	// clrlwi r31,r22,12
	r31.u64 = r22.u32 & 0xFFFFF;
	// li r9,2
	ctx.r9.s64 = 2;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// oris r5,r31,8256
	ctx.r5.u64 = r31.u64 | 541065216;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// lwz r28,304(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 304);
	// mr r8,r22
	ctx.r8.u64 = r22.u64;
	// lwz r27,300(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 300);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ddc700
	sub_82DDC700(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// li r9,23
	ctx.r9.s64 = 23;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// oris r5,r31,8240
	ctx.r5.u64 = r31.u64 | 540016640;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
loc_82DE7CD0:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82de7cec
	if (cr6.eq) goto loc_82DE7CEC;
	// mtctr r20
	ctr.u64 = r20.u64;
	// addi r11,r16,-4
	r11.s64 = r16.s64 + -4;
loc_82DE7CE0:
	// lwz r10,36(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 36);
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82de7ce0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE7CE0;
loc_82DE7CEC:
	// li r25,0
	r25.s64 = 0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82de7e0c
	if (cr6.eq) goto loc_82DE7E0C;
	// mullw r11,r17,r20
	r11.s64 = int64_t(r17.s32) * int64_t(r20.s32);
	// lwz r27,316(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 316);
	// lwz r28,312(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 312);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r26,r24
	r26.u64 = r24.u64;
	// add r29,r11,r19
	r29.u64 = r11.u64 + r19.u64;
loc_82DE7D10:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82de7d5c
	if (cr6.eq) goto loc_82DE7D5C;
	// mr r11,r16
	r11.u64 = r16.u64;
	// mtctr r20
	ctr.u64 = r20.u64;
	// subf r10,r16,r28
	ctx.r10.u64 = r28.u64 - r16.u64;
	// subf r9,r16,r27
	ctx.r9.u64 = r27.u64 - r16.u64;
loc_82DE7D28:
	// lwz r8,0(r26)
	ctx.r8.u64 = REX_LOAD_U32(r26.u32 + 0);
	// stwx r8,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r8.u32);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stwx r8,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82de7d28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE7D28;
	// addi r11,r16,-4
	r11.s64 = r16.s64 + -4;
	// mr r10,r18
	ctx.r10.u64 = r18.u64;
	// cmplwi r20,0
	cr0.compare<uint32_t>(r20.u32, 0, xer);
	// beq 0x82de7d5c
	if (cr0.eq) goto loc_82DE7D5C;
	// mtctr r20
	ctr.u64 = r20.u64;
loc_82DE7D54:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82de7d54
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DE7D54;
loc_82DE7D5C:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// rlwinm. r10,r11,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82de7da4
	if (cr0.eq) goto loc_82DE7DA4;
	// rlwinm. r11,r11,0,3,3
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82de7da4
	if (!cr0.eq) goto loc_82DE7DA4;
	// mr r9,r20
	ctx.r9.u64 = r20.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r16
	ctx.r5.u64 = r16.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ddbad0
	sub_82DDBAD0(ctx, base);
	// b 0x82de7df0
	goto loc_82DE7DF0;
loc_82DE7D98:
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82de7e10
	goto loc_82DE7E10;
loc_82DE7DA4:
	// clrlwi r31,r20,12
	r31.u64 = r20.u32 & 0xFFFFF;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r16
	ctx.r6.u64 = r16.u64;
	// oris r5,r31,8272
	ctx.r5.u64 = r31.u64 | 542113792;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r16
	ctx.r7.u64 = r16.u64;
	// mr r6,r16
	ctx.r6.u64 = r16.u64;
	// oris r5,r31,8256
	ctx.r5.u64 = r31.u64 | 541065216;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
loc_82DE7DF0:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82de7e10
	if (cr0.lt) goto loc_82DE7E10;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// add r29,r29,r23
	r29.u64 = r29.u64 + r23.u64;
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// cmplw cr6,r25,r22
	cr6.compare<uint32_t>(r25.u32, r22.u32, xer);
	// blt cr6,0x82de7d10
	if (cr6.lt) goto loc_82DE7D10;
loc_82DE7E0C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DE7E10:
	// addi r1,r1,480
	ctx.r1.s64 = ctx.r1.s64 + 480;
	// lfd f29,-160(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -160);
	// lfd f30,-152(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -152);
	// lfd f31,-144(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -144);
	// b 0x82a90f38
	return;
}

DEFINE_REX_FUNC(sub_82EC9080) {
	REX_FUNC_PROLOGUE();
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a9bb18
	sub_82A9BB18(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82EF8A38) {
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
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,66
	ctx.r6.s64 = 66;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ef8a88
	if (cr6.eq) goto loc_82EF8A88;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 12);
	// bl 0x82eef790
	sub_82EEF790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82EF8A88:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// rlwinm r11,r30,0,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r3,44(r30)
	REX_STORE_U32(r30.u32 + 44, ctx.r3.u32);
	// addi r10,r31,24
	ctx.r10.s64 = r31.s64 + 24;
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r10,r10,-36
	ctx.r10.s64 = ctx.r10.s64 + -36;
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 24);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r8,r11,-36
	ctx.r8.s64 = r11.s64 + -36;
	// ori r7,r10,1
	ctx.r7.u64 = ctx.r10.u64 | 1;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// stw r7,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r10,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82F0ACE8) {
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
	// addi r29,r3,8
	r29.s64 = ctx.r3.s64 + 8;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82f0a030
	sub_82F0A030(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82f0ad34
	if (!cr6.eq) goto loc_82F0AD34;
loc_82F0AD10:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82f0ad48
	goto loc_82F0AD48;
loc_82F0AD18:
	// addi r5,r11,-1
	ctx.r5.s64 = r11.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82f0a598
	sub_82F0A598(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82f0ad44
	if (cr6.eq) goto loc_82F0AD44;
	// addi r31,r3,1
	r31.s64 = ctx.r3.s64 + 1;
loc_82F0AD34:
	// add r11,r31,r30
	r11.u64 = r31.u64 + r30.u64;
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(r11.u32, 256, xer);
	// ble cr6,0x82f0ad18
	if (!cr6.gt) goto loc_82F0AD18;
	// b 0x82f0ad10
	goto loc_82F0AD10;
loc_82F0AD44:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82F0AD48:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82F118D8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r18,44(r4)
	r18.u64 = REX_LOAD_U32(ctx.r4.u32 + 44);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r21,48(r4)
	r21.u64 = REX_LOAD_U32(ctx.r4.u32 + 48);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,44(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// mr r15,r5
	r15.u64 = ctx.r5.u64;
	// lwz r24,28(r4)
	r24.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// lwz r10,12(r18)
	ctx.r10.u64 = REX_LOAD_U32(r18.u32 + 12);
	// li r22,1
	r22.s64 = 1;
	// lwz r16,12(r21)
	r16.u64 = REX_LOAD_U32(r21.u32 + 12);
	// rlwinm. r11,r11,25,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// beq 0x82f11934
	if (cr0.eq) goto loc_82F11934;
	// rlwinm r11,r10,18,29,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x7;
	// slw r11,r22,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (r22.u32 << (r11.u8 & 0x3F));
	// addi r27,r11,-1
	r27.s64 = r11.s64 + -1;
	// b 0x82f11938
	goto loc_82F11938;
loc_82F11934:
	// rlwinm r27,r10,31,28,31
	r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0xF;
loc_82F11938:
	// li r25,0
	r25.s64 = 0;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// stw r25,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r25.u32);
	// beq cr6,0x82f1195c
	if (cr6.eq) goto loc_82F1195C;
	// addi r11,r27,-1
	r11.s64 = r27.s64 + -1;
	// andc r11,r27,r11
	r11.u64 = r27.u64 & ~r11.u64;
	// subf. r11,r11,r27
	r11.u64 = r27.u64 - r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r11,r22
	r11.u64 = r22.u64;
	// beq 0x82f11960
	if (cr0.eq) goto loc_82F11960;
loc_82F1195C:
	// li r11,0
	r11.s64 = 0;
loc_82F11960:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f119b0
	if (!cr0.eq) goto loc_82F119B0;
	// rlwinm. r11,r10,27,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f119b0
	if (!cr0.eq) goto loc_82F119B0;
	// lis r11,-28311
	r11.s64 = -1855389696;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,5192
	r11.u64 = r11.u64 | 5192;
	// ori r10,r10,36262
	ctx.r10.u64 = ctx.r10.u64 | 36262;
	// clrldi r9,r27,32
	ctx.r9.u64 = r27.u64 & 0xFFFFFFFF;
	// rldimi r11,r10,32,0
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFF00000000) | (r11.u64 & 0xFFFFFFFF);
	// li r5,0
	ctx.r5.s64 = 0;
	// srd r11,r11,r9
	r11.u64 = ctx.r9.u8 & 0x40 ? 0 : (r11.u64 >> (ctx.r9.u8 & 0x7F));
	// srd r11,r11,r9
	r11.u64 = ctx.r9.u8 & 0x40 ? 0 : (r11.u64 >> (ctx.r9.u8 & 0x7F));
	// srd r11,r11,r9
	r11.u64 = ctx.r9.u8 & 0x40 ? 0 : (r11.u64 >> (ctx.r9.u8 & 0x7F));
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// clrlwi r6,r11,29
	ctx.r6.u64 = r11.u32 & 0x7;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fa5818
	sub_82FA5818(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
loc_82F119B0:
	// li r19,0
	r19.s64 = 0;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82f11c8c
	if (cr6.eq) goto loc_82F11C8C;
	// addi r11,r28,-36
	r11.s64 = r28.s64 + -36;
	// clrlwi r20,r30,24
	r20.u64 = r30.u32 & 0xFF;
	// ori r17,r11,1
	r17.u64 = r11.u64 | 1;
loc_82F119C8:
	// addi r11,r27,-1
	r11.s64 = r27.s64 + -1;
	// li r8,1
	ctx.r8.s64 = 1;
	// andc r11,r27,r11
	r11.u64 = r27.u64 & ~r11.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// mr r6,r15
	ctx.r6.u64 = r15.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// subf r27,r11,r27
	r27.u64 = r27.u64 - r11.u64;
	// subfic r23,r10,31
	xer.ca = ctx.r10.u32 <= 31;
	r23.u64 = static_cast<uint64_t>(31) - ctx.r10.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// lwz r11,0(r18)
	r11.u64 = REX_LOAD_U32(r18.u32 + 0);
	// rlwinm r25,r23,1,0,30
	r25.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r10,r11,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// srw r10,r10,r25
	ctx.r10.u64 = r25.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (r25.u8 & 0x3F));
	// clrlwi r30,r10,30
	r30.u64 = ctx.r10.u32 & 0x3;
	// clrlwi r14,r11,27
	r14.u64 = r11.u32 & 0x1F;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r14
	ctx.r4.u64 = r14.u64;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r3,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// rlwimi r10,r22,26,4,6
	ctx.r10.u64 = (__builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 26) & 0xE000000) | (ctx.r10.u64 & 0xFFFFFFFFF1FFFFFF);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// bl 0x82ef6228
	sub_82EF6228(ctx, base);
	// li r11,224
	r11.s64 = 224;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// rlwimi r11,r30,2,27,29
	r11.u64 = (__builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0x1C) | (r11.u64 & 0xFFFFFFFFFFFFFFE3);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// or r11,r11,r30
	r11.u64 = r11.u64 | r30.u64;
	// lwz r30,88(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r10,r10,0,27,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFC1F;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// bl 0x82f10108
	sub_82F10108(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f0f790
	sub_82F0F790(ctx, base);
	// lwz r11,0(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 0);
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// rlwinm r10,r11,27,24,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0xFF;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// srw r10,r10,r25
	ctx.r10.u64 = r25.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (r25.u8 & 0x3F));
	// clrlwi r25,r10,30
	r25.u64 = ctx.r10.u32 & 0x3;
	// beq cr6,0x82f11ae8
	if (cr6.eq) goto loc_82F11AE8;
	// li r5,6
	ctx.r5.s64 = 6;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82eeedf0
	sub_82EEEDF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// lwz r11,0(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 0);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r16
	ctx.r4.u64 = r16.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r6,r11,27
	ctx.r6.u64 = r11.u32 & 0x1F;
	// bl 0x82ef68d0
	sub_82EF68D0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x82f11bf4
	goto loc_82F11BF4;
loc_82F11AE8:
	// mr r4,r16
	ctx.r4.u64 = r16.u64;
	// clrlwi r14,r11,27
	r14.u64 = r11.u32 & 0x1F;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r14
	ctx.r4.u64 = r14.u64;
	// stw r3,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// rlwimi r10,r22,26,4,6
	ctx.r10.u64 = (__builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 26) & 0xE000000) | (ctx.r10.u64 & 0xFFFFFFFFF1FFFFFF);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// bl 0x82ef6228
	sub_82EF6228(ctx, base);
	// li r11,224
	r11.s64 = 224;
	// lwz r14,88(r1)
	r14.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// clrlwi r10,r25,27
	ctx.r10.u64 = r25.u32 & 0x1F;
	// rlwimi r11,r25,2,27,29
	r11.u64 = (__builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0x1C) | (r11.u64 & 0xFFFFFFFFFFFFFFE3);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r6,r14
	ctx.r6.u64 = r14.u64;
	// lwz r10,0(r14)
	ctx.r10.u64 = REX_LOAD_U32(r14.u32 + 0);
	// rlwinm r10,r10,0,27,21
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFC1F;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stw r11,0(r14)
	REX_STORE_U32(r14.u32 + 0, r11.u32);
	// bl 0x82f10108
	sub_82F10108(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f0f790
	sub_82F0F790(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fa5818
	sub_82FA5818(ctx, base);
	// mr r14,r3
	r14.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,44(r14)
	REX_STORE_U32(r14.u32 + 44, ctx.r3.u32);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,48(r14)
	REX_STORE_U32(r14.u32 + 48, ctx.r3.u32);
	// mr r4,r14
	ctx.r4.u64 = r14.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// rlwimi r11,r22,26,4,6
	r11.u64 = (__builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 26) & 0xE000000) | (r11.u64 & 0xFFFFFFFFF1FFFFFF);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bl 0x82ef6228
	sub_82EF6228(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r11,57
	r11.s64 = 57;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// rlwimi r10,r11,7,19,26
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0x1FE0) | (ctx.r10.u64 & 0xFFFFFFFFFFFFE01F);
	// stw r10,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r10.u32);
loc_82F11BF4:
	// rlwinm r11,r26,0,0,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// addi r8,r11,-36
	ctx.r8.s64 = r11.s64 + -36;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 0);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// stw r17,4(r11)
	REX_STORE_U32(r11.u32 + 4, r17.u32);
	// stw r10,0(r28)
	REX_STORE_U32(r28.u32 + 0, ctx.r10.u32);
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,44(r26)
	REX_STORE_U32(r26.u32 + 44, ctx.r3.u32);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f11c44
	if (cr0.eq) goto loc_82F11C44;
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,8(r26)
	REX_STORE_U32(r26.u32 + 8, r11.u32);
loc_82F11C44:
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82f3b6b0
	sub_82F3B6B0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82f3b750
	sub_82F3B750(ctx, base);
	// lwz r25,80(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r8,r23
	ctx.r8.u64 = r23.u64;
	// mr r7,r19
	ctx.r7.u64 = r19.u64;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f0f790
	sub_82F0F790(ctx, base);
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// bne cr6,0x82f119c8
	if (!cr6.eq) goto loc_82F119C8;
loc_82F11C8C:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82f11cc8
	if (cr6.eq) goto loc_82F11CC8;
	// rlwinm r11,r25,0,0,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r10,r28,-36
	ctx.r10.s64 = r28.s64 + -36;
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
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 0);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// stw r10,0(r28)
	REX_STORE_U32(r28.u32 + 0, ctx.r10.u32);
loc_82F11CC8:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82F6D6A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90eec
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lis r17,-1
	r17.s64 = -65536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm r11,r11,0,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFF0000;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r22,r5
	r22.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// mr r23,r8
	r23.u64 = ctx.r8.u64;
	// mr r18,r9
	r18.u64 = ctx.r9.u64;
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(r11.u32, r17.u32, xer);
	// beq cr6,0x82f6d6ec
	if (cr6.eq) goto loc_82F6D6EC;
	// lis r11,-31965
	r11.s64 = -2094858240;
	// li r28,19
	r28.s64 = 19;
	// addi r20,r11,-28912
	r20.s64 = r11.s64 + -28912;
	// b 0x82f6d6f8
	goto loc_82F6D6F8;
loc_82F6D6EC:
	// lis r11,-31965
	r11.s64 = -2094858240;
	// li r28,3
	r28.s64 = 3;
	// addi r20,r11,-28760
	r20.s64 = r11.s64 + -28760;
loc_82F6D6F8:
	// li r21,0
	r21.s64 = 0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82f6d7f0
	if (cr6.eq) goto loc_82F6D7F0;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r30,r20,4
	r30.s64 = r20.s64 + 4;
	// li r19,1
	r19.s64 = 1;
	// addi r27,r11,-14056
	r27.s64 = r11.s64 + -14056;
	// addi r29,r10,31812
	r29.s64 = ctx.r10.s64 + 31812;
loc_82F6D71C:
	// cmpwi cr6,r25,-1
	cr6.compare<int32_t>(r25.s32, -1, xer);
	// bne cr6,0x82f6d740
	if (!cr6.eq) goto loc_82F6D740;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r4,-4(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + -4);
	// rlwinm r5,r11,4,28,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xF;
	// bl 0x82a93670
	sub_82A93670(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f6d750
	if (cr0.eq) goto loc_82F6D750;
loc_82F6D740:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r11,20,28,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0xF;
	// cmplw cr6,r25,r11
	cr6.compare<uint32_t>(r25.u32, r11.u32, xer);
	// bne cr6,0x82f6d7e0
	if (!cr6.eq) goto loc_82F6D7E0;
loc_82F6D750:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82f6d7c8
	if (cr6.eq) goto loc_82F6D7C8;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r5,10
	ctx.r5.s64 = 10;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// rlwinm r11,r11,4,28,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xF;
	// add r3,r11,r24
	ctx.r3.u64 = r11.u64 + r24.u64;
	// bl 0x82a95728
	sub_82A95728(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// add r22,r3,r26
	r22.u64 = ctx.r3.u64 + r26.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82f6d7c8
	if (cr0.eq) goto loc_82F6D7C8;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm. r10,r10,0,10,12
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x380000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f6d7f0
	if (!cr0.eq) goto loc_82F6D7F0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82f6d7c8
	if (cr0.eq) goto loc_82F6D7C8;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82f6d7f0
	if (!cr0.eq) goto loc_82F6D7F0;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f6d7c8
	if (cr6.eq) goto loc_82F6D7C8;
	// stw r19,28(r11)
	REX_STORE_U32(r11.u32 + 28, r19.u32);
loc_82F6D7C8:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm. r11,r10,13,29,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x7;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r6,r10,10,26,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x3F;
	// beq 0x82f6d878
	if (cr0.eq) goto loc_82F6D878;
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(r22.u32, r11.u32, xer);
	// blt cr6,0x82f6d7fc
	if (cr6.lt) goto loc_82F6D7FC;
loc_82F6D7E0:
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// cmplw cr6,r21,r28
	cr6.compare<uint32_t>(r21.u32, r28.u32, xer);
	// blt cr6,0x82f6d71c
	if (cr6.lt) goto loc_82F6D71C;
loc_82F6D7F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82F6D7F4:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a90f3c
	return;
loc_82F6D7FC:
	// rlwinm r11,r21,3,0,28
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r20
	r11.u64 = r11.u64 + r20.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm. r11,r10,24,28,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f6d824
	if (cr0.eq) goto loc_82F6D824;
	// rlwinm r9,r10,16,29,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x7;
	// cmplw cr6,r23,r9
	cr6.compare<uint32_t>(r23.u32, ctx.r9.u32, xer);
	// beq cr6,0x82f6d82c
	if (cr6.eq) goto loc_82F6D82C;
	// rlwinm r3,r10,20,25,27
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 20) & 0x70;
	// b 0x82f6d7f4
	goto loc_82F6D7F4;
loc_82F6D824:
	// slw r11,r19,r23
	r11.u64 = r23.u8 & 0x20 ? 0 : (r19.u32 << (r23.u8 & 0x3F));
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_82F6D82C:
	// add r9,r6,r22
	ctx.r9.u64 = ctx.r6.u64 + r22.u64;
	// lwz r7,336(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 336);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwimi r11,r9,4,0,27
	r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0) | (r11.u64 & 0xFFFFFFFF0000000F);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// mr r30,r11
	r30.u64 = r11.u64;
	// beq cr6,0x82f6d8e8
	if (cr6.eq) goto loc_82F6D8E8;
	// addi r11,r31,128
	r11.s64 = r31.s64 + 128;
loc_82F6D84C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r30
	cr6.compare<uint32_t>(ctx.r9.u32, r30.u32, xer);
	// beq cr6,0x82f6d870
	if (cr6.eq) goto loc_82F6D870;
	// lwz r9,336(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 336);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82f6d84c
	if (cr6.lt) goto loc_82F6D84C;
	// b 0x82f6d8e8
	goto loc_82F6D8E8;
loc_82F6D870:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x82f6d7f4
	goto loc_82F6D7F4;
loc_82F6D878:
	// lwz r7,336(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 336);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82f6d8cc
	if (cr6.eq) goto loc_82F6D8CC;
	// addi r8,r31,124
	ctx.r8.s64 = r31.s64 + 124;
loc_82F6D88C:
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm r10,r11,27,28,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0xF;
	// cmplw cr6,r10,r22
	cr6.compare<uint32_t>(ctx.r10.u32, r22.u32, xer);
	// bne cr6,0x82f6d8b8
	if (!cr6.eq) goto loc_82F6D8B8;
	// rlwinm r10,r21,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r20
	ctx.r10.u64 = ctx.r10.u64 + r20.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r10,r10,20,28,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 20) & 0xF;
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
	// clrlwi. r11,r11,27
	r11.u64 = r11.u32 & 0x1F;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f6da78
	if (cr0.eq) goto loc_82F6DA78;
loc_82F6D8B8:
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// blt cr6,0x82f6d88c
	if (cr6.lt) goto loc_82F6D88C;
loc_82F6D8CC:
	// lwz r11,340(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 340);
	// slw r10,r19,r23
	ctx.r10.u64 = r23.u8 & 0x20 ? 0 : (r19.u32 << (r23.u8 & 0x3F));
	// add r9,r11,r6
	ctx.r9.u64 = r11.u64 + ctx.r6.u64;
	// addi r30,r10,-1
	r30.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwimi r30,r9,4,0,27
	r30.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0) | (r30.u64 & 0xFFFFFFFF0000000F);
	// stw r11,340(r31)
	REX_STORE_U32(r31.u32 + 340, r11.u32);
loc_82F6D8E8:
	// cmplwi cr6,r7,18
	cr6.compare<uint32_t>(ctx.r7.u32, 18, xer);
	// beq cr6,0x82f6d7f0
	if (cr6.eq) goto loc_82F6D7F0;
	// rlwinm r11,r21,3,0,28
	r11.u64 = __builtin_rotateleft64(r21.u32 | (r21.u64 << 32), 3) & 0xFFFFFFF8;
	// add r29,r11,r20
	r29.u64 = r11.u64 + r20.u64;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// rlwinm. r11,r11,0,24,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f6d914
	if (cr0.eq) goto loc_82F6D914;
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f6d914
	if (cr6.eq) goto loc_82F6D914;
	// stw r19,28(r11)
	REX_STORE_U32(r11.u32 + 28, r19.u32);
loc_82F6D914:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// bne cr6,0x82f6d9a0
	if (!cr6.eq) goto loc_82F6D9A0;
	// lwz r24,0(r29)
	r24.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82f6d9a0
	if (cr6.eq) goto loc_82F6D9A0;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r7,r22
	ctx.r7.u64 = r22.u64;
	// addi r5,r11,-16308
	ctx.r5.s64 = r11.s64 + -16308;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// li r4,100
	ctx.r4.s64 = 100;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a94620
	sub_82A94620(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_82F6D94C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82f6d94c
	if (!cr6.eq) goto loc_82F6D94C;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// rlwinm r4,r11,0,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// bl 0x82f0ad50
	sub_82F0AD50(ctx, base);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// subf r10,r10,r3
	ctx.r10.u64 = ctx.r3.u64 - ctx.r10.u64;
loc_82F6D98C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// stbx r9,r10,r11
	REX_STORE_U8(ctx.r10.u32 + r11.u32, ctx.r9.u8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// bne 0x82f6d98c
	if (!cr0.eq) goto loc_82F6D98C;
loc_82F6D9A0:
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// clrlwi r10,r18,24
	ctx.r10.u64 = r18.u32 & 0xFF;
	// addi r11,r11,10
	r11.s64 = r11.s64 + 10;
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// stwx r24,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, r24.u32);
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stw r30,128(r11)
	REX_STORE_U32(r11.u32 + 128, r30.u32);
	// lwz r9,4(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// rlwinm r9,r9,20,28,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0xF;
	// lwz r8,124(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 124);
	// rlwinm r8,r8,0,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stw r9,124(r11)
	REX_STORE_U32(r11.u32 + 124, ctx.r9.u32);
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r9,124(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 124);
	// rlwimi r9,r22,5,23,26
	ctx.r9.u64 = (__builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 5) & 0x1E0) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFE1F);
	// stw r9,124(r11)
	REX_STORE_U32(r11.u32 + 124, ctx.r9.u32);
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r9,124(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 124);
	// rlwimi r9,r10,18,13,13
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x40000) | (ctx.r9.u64 & 0xFFFFFFFFFFFBFFFF);
	// stw r9,124(r11)
	REX_STORE_U32(r11.u32 + 124, ctx.r9.u32);
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f6da64
	if (cr0.eq) goto loc_82F6DA64;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// rlwinm r11,r11,0,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFF0000;
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(r11.u32, r17.u32, xer);
	// beq cr6,0x82f6da64
	if (cr6.eq) goto loc_82F6DA64;
	// rlwinm r11,r30,0,0,27
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFF0;
	// cmplwi cr6,r11,992
	cr6.compare<uint32_t>(r11.u32, 992, xer);
	// bne cr6,0x82f6da64
	if (!cr6.eq) goto loc_82F6DA64;
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r10,124(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 124);
	// oris r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 262144;
	// stw r10,124(r11)
	REX_STORE_U32(r11.u32 + 124, ctx.r10.u32);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// ori r11,r11,32768
	r11.u64 = r11.u64 | 32768;
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
loc_82F6DA64:
	// lwz r11,336(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 336);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,336(r31)
	REX_STORE_U32(r31.u32 + 336, r11.u32);
	// b 0x82f6d7f4
	goto loc_82F6D7F4;
loc_82F6DA78:
	// mulli r11,r9,12
	r11.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r3,128(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 128);
	// b 0x82f6d7f4
	goto loc_82F6D7F4;
}

DEFINE_REX_FUNC(sub_82FB7450) {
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
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82fb7480
	if (cr6.eq) goto loc_82FB7480;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x82fb12c0
	sub_82FB12C0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
loc_82FB7480:
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// li r30,0
	r30.s64 = 0;
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 100);
	// mullw r11,r11,r29
	r11.s64 = int64_t(r11.s32) * int64_t(r29.s32);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r8,104(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 104);
	// mullw r9,r9,r27
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(r27.s32);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// add r29,r11,r10
	r29.u64 = r11.u64 + ctx.r10.u64;
	// ble cr6,0x82fb74e0
	if (!cr6.gt) goto loc_82FB74E0;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
loc_82FB74B0:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82db1d80
	sub_82DB1D80(ctx, base);
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,2
	r29.s64 = r29.s64 + 2;
	// addi r28,r28,16
	r28.s64 = r28.s64 + 16;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82fb74b0
	if (cr6.lt) goto loc_82FB74B0;
loc_82FB74E0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82FBBE18) {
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
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82fbbe5c
	if (!cr6.eq) goto loc_82FBBE5C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,6248
	ctx.r6.s64 = r11.s64 + 6248;
	// addi r5,r10,29056
	ctx.r5.s64 = ctx.r10.s64 + 29056;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,988
	ctx.r7.s64 = 988;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FBBE5C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82fbbe78
	if (cr6.eq) goto loc_82FBBE78;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,38
	ctx.r4.s64 = 38;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82edc268
	sub_82EDC268(ctx, base);
loc_82FBBE78:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82fbbeb4
	if (cr6.eq) goto loc_82FBBEB4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82fbbeb4
	if (cr6.eq) goto loc_82FBBEB4;
	// lis r11,-31965
	r11.s64 = -2094858240;
	// mtctr r30
	ctr.u64 = r30.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,26152
	r11.s64 = r11.s64 + 26152;
	// addi r4,r10,6344
	ctx.r4.s64 = ctx.r10.s64 + 6344;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// li r6,63
	ctx.r6.s64 = 63;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,252(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 252);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBBEB4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FBDF48) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82fbdf90
	if (!cr6.eq) goto loc_82FBDF90;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,6248
	ctx.r6.s64 = r11.s64 + 6248;
	// addi r5,r10,29056
	ctx.r5.s64 = ctx.r10.s64 + 29056;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,2631
	ctx.r7.s64 = 2631;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FBDF90:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,48
	ctx.r4.s64 = 48;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82edbf60
	sub_82EDBF60(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bgt cr6,0x82fbe008
	if (cr6.gt) goto loc_82FBE008;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82fbdfc4
	if (cr6.eq) goto loc_82FBDFC4;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82edc268
	sub_82EDC268(ctx, base);
loc_82FBDFC4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82fbe000
	if (cr6.eq) goto loc_82FBE000;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82fbe000
	if (cr6.eq) goto loc_82FBE000;
	// lis r11,-31965
	r11.s64 = -2094858240;
	// mtctr r28
	ctr.u64 = r28.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,26152
	r11.s64 = r11.s64 + 26152;
	// addi r4,r10,6344
	ctx.r4.s64 = ctx.r10.s64 + 6344;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,53
	ctx.r6.s64 = 53;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r5,212(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 212);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBE000:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82fbe064
	goto loc_82FBE064;
loc_82FBE008:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82fbe024
	if (cr6.eq) goto loc_82FBE024;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82edc268
	sub_82EDC268(ctx, base);
loc_82FBE024:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82fbe060
	if (cr6.eq) goto loc_82FBE060;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82fbe060
	if (cr6.eq) goto loc_82FBE060;
	// lis r11,-31965
	r11.s64 = -2094858240;
	// mtctr r28
	ctr.u64 = r28.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,26152
	r11.s64 = r11.s64 + 26152;
	// addi r4,r10,6344
	ctx.r4.s64 = ctx.r10.s64 + 6344;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,53
	ctx.r6.s64 = 53;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r5,212(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 212);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBE060:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82FBE064:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82FCA780) {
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
	// lwz r11,128(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 128);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82fca7ec
	if (!cr6.eq) goto loc_82FCA7EC;
	// lwz r3,140(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 140);
	// bl 0x82fd3260
	sub_82FD3260(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,964
	ctx.r4.s64 = 964;
	// lwz r29,1456(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 1456);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
	// beq 0x82fca7d8
	if (cr0.eq) goto loc_82FCA7D8;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82fe5518
	sub_82FE5518(ctx, base);
	// b 0x82fca7dc
	goto loc_82FCA7DC;
loc_82FCA7D8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FCA7DC:
	// li r11,0
	r11.s64 = 0;
	// stw r3,128(r31)
	REX_STORE_U32(r31.u32 + 128, ctx.r3.u32);
	// stw r30,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, r30.u32);
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, r11.u32);
loc_82FCA7EC:
	// lwz r3,128(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 128);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FD11C0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x82fe2238
	sub_82FE2238(ctx, base);
	// b 0x82fd11fc
	goto loc_82FD11FC;
loc_82FD11E0:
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82fe2178
	sub_82FE2178(ctx, base);
loc_82FD11FC:
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// bne cr6,0x82fd11e0
	if (!cr6.eq) goto loc_82FD11E0;
	// lwz r31,4(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82fd122c
	if (cr6.eq) goto loc_82FD122C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fe2108
	sub_82FE2108(ctx, base);
	// addi r4,r31,-4
	ctx.r4.s64 = r31.s64 + -4;
	// lwz r3,-4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + -4);
	// bl 0x82f9d4e0
	sub_82F9D4E0(ctx, base);
loc_82FD122C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,28
	ctx.r4.s64 = 28;
	// lwz r29,1452(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 1452);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// addic. r31,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r31.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// beq 0x82fd1274
	if (cr0.eq) goto loc_82FD1274;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lis r10,-32003
	ctx.r10.s64 = -2097348608;
	// lis r9,-32003
	ctx.r9.s64 = -2097348608;
	// li r7,16
	ctx.r7.s64 = 16;
	// addi r6,r10,2352
	ctx.r6.s64 = ctx.r10.s64 + 2352;
	// addi r5,r9,2368
	ctx.r5.s64 = ctx.r9.s64 + 2368;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,1452(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 1452);
	// bl 0x82fd08a0
	sub_82FD08A0(ctx, base);
	// b 0x82fd1278
	goto loc_82FD1278;
loc_82FD1274:
	// li r31,0
	r31.s64 = 0;
loc_82FD1278:
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FDFE80) {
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
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b24
	// stwu r1,-1024(r1)
	ea = -1024 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31965
	r11.s64 = -2094858240;
	// stw r3,1044(r1)
	REX_STORE_U32(ctx.r1.u32 + 1044, ctx.r3.u32);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// stw r6,1068(r1)
	REX_STORE_U32(ctx.r1.u32 + 1068, ctx.r6.u32);
	// addi r7,r11,-31076
	ctx.r7.s64 = r11.s64 + -31076;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r26,16
	r26.s64 = 16;
	// stw r7,240(r1)
	REX_STORE_U32(ctx.r1.u32 + 240, ctx.r7.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82fdff1c
	if (cr6.eq) goto loc_82FDFF1C;
	// lfs f0,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r11,r26
	r11.u64 = r26.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r26
	ctr.u64 = r26.u64;
	// addi r9,r4,12
	ctx.r9.s64 = ctx.r4.s64 + 12;
loc_82FDFED0:
	// lfs f13,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82fdfee0
	if (!cr6.lt) goto loc_82FDFEE0;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82FDFEE0:
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// bdnz 0x82fdfed0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FDFED0;
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// bne cr6,0x82fdff0c
	if (!cr6.eq) goto loc_82FDFF0C;
	// li r11,-1
	r11.s64 = -1;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r11,2(r8)
	REX_STORE_U16(ctx.r8.u32 + 2, r11.u16);
	// stw r10,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r10.u32);
	// sth r9,0(r8)
	REX_STORE_U16(ctx.r8.u32 + 0, ctx.r9.u16);
	// b 0x82fe07f0
	goto loc_82FE07F0;
loc_82FDFF0C:
	// subfic r11,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x82fdff20
	goto loc_82FDFF20;
loc_82FDFF1C:
	// li r11,4
	r11.s64 = 4;
loc_82FDFF20:
	// stw r11,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r11.u32);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82fdff3c
	if (cr6.eq) goto loc_82FDFF3C;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
loc_82FDFF3C:
	// addi r10,r1,256
	ctx.r10.s64 = ctx.r1.s64 + 256;
	// mtctr r26
	ctr.u64 = r26.u64;
	// addi r9,r1,332
	ctx.r9.s64 = ctx.r1.s64 + 332;
	// addi r8,r1,336
	ctx.r8.s64 = ctx.r1.s64 + 336;
	// mr r11,r26
	r11.u64 = r26.u64;
	// subf r11,r31,r10
	r11.u64 = ctx.r10.u64 - r31.u64;
	// subf r10,r31,r9
	ctx.r10.u64 = ctx.r9.u64 - r31.u64;
	// subf r9,r31,r8
	ctx.r9.u64 = ctx.r8.u64 - r31.u64;
	// stw r11,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r11.u32);
	// addi r27,r1,300
	r27.s64 = ctx.r1.s64 + 300;
	// stw r10,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, ctx.r10.u32);
	// lis r8,-31965
	ctx.r8.s64 = -2094858240;
	// stw r9,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, ctx.r9.u32);
	// subf r20,r31,r27
	r20.u64 = r27.u64 - r31.u64;
	// lwz r15,172(r1)
	r15.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
	// addi r25,r1,304
	r25.s64 = ctx.r1.s64 + 304;
	// lis r27,-32255
	r27.s64 = -2113863680;
	// subf r19,r31,r25
	r19.u64 = r25.u64 - r31.u64;
	// lfs f27,27792(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 27792);
	f27.f64 = double(temp.f32);
	// addi r25,r8,27792
	r25.s64 = ctx.r8.s64 + 27792;
	// lis r8,-32241
	ctx.r8.s64 = -2112946176;
	// addi r5,r1,264
	ctx.r5.s64 = ctx.r1.s64 + 264;
	// lfs f21,-26676(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + -26676);
	f21.f64 = double(temp.f32);
	// lis r27,-32243
	r27.s64 = -2113077248;
	// subf r30,r31,r5
	r30.u64 = ctx.r5.u64 - r31.u64;
	// stw r27,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r27.u32);
	// addi r4,r1,268
	ctx.r4.s64 = ctx.r1.s64 + 268;
	// lfs f22,24556(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 24556);
	f22.f64 = double(temp.f32);
	// lwz r8,144(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 144);
	// lis r5,-32243
	ctx.r5.s64 = -2113077248;
	// lfs f29,8(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 8);
	f29.f64 = double(temp.f32);
	// addi r29,r1,272
	r29.s64 = ctx.r1.s64 + 272;
	// lfs f28,4(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 4);
	f28.f64 = double(temp.f32);
	// addi r24,r1,312
	r24.s64 = ctx.r1.s64 + 312;
	// addi r28,r1,296
	r28.s64 = ctx.r1.s64 + 296;
	// addi r23,r1,316
	r23.s64 = ctx.r1.s64 + 316;
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// lfs f19,-28664(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -28664);
	f19.f64 = double(temp.f32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r18,r1,320
	r18.s64 = ctx.r1.s64 + 320;
	// std r11,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, r11.u64);
	// addi r17,r1,328
	r17.s64 = ctx.r1.s64 + 328;
	// std r10,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// subf r22,r31,r4
	r22.u64 = ctx.r4.u64 - r31.u64;
	// subf r21,r31,r29
	r21.u64 = r29.u64 - r31.u64;
	// subf r4,r31,r24
	ctx.r4.u64 = r24.u64 - r31.u64;
	// subf r29,r31,r28
	r29.u64 = r28.u64 - r31.u64;
	// subf r24,r31,r23
	r24.u64 = r23.u64 - r31.u64;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// subf r23,r31,r18
	r23.u64 = r18.u64 - r31.u64;
	// subf r28,r31,r17
	r28.u64 = r17.u64 - r31.u64;
	// rotlwi r14,r9,0
	r14.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f30,7164(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 7164);
	f30.f64 = double(temp.f32);
	// lis r18,-32243
	r18.s64 = -2113077248;
	// lfs f31,7160(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 7160);
	f31.f64 = double(temp.f32);
	// lis r17,-32256
	r17.s64 = -2113929216;
	// ld r11,128(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 128);
	// lis r5,-32243
	ctx.r5.s64 = -2113077248;
	// ld r10,96(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// addi r7,r1,516
	ctx.r7.s64 = ctx.r1.s64 + 516;
	// addi r16,r1,512
	r16.s64 = ctx.r1.s64 + 512;
	// lfs f23,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	f23.f64 = double(temp.f32);
	// subf r3,r31,r7
	ctx.r3.u64 = ctx.r7.u64 - r31.u64;
	// lfs f20,7140(r18)
	temp.u32 = REX_LOAD_U32(r18.u32 + 7140);
	f20.f64 = double(temp.f32);
	// subf r7,r31,r16
	ctx.r7.u64 = r16.u64 - r31.u64;
	// lwz r16,1068(r1)
	r16.u64 = REX_LOAD_U32(ctx.r1.u32 + 1068);
	// lfs f6,3840(r17)
	temp.u32 = REX_LOAD_U32(r17.u32 + 3840);
	ctx.f6.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfs f7,7156(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 7156);
	ctx.f7.f64 = double(temp.f32);
	// addi r27,r9,26152
	r27.s64 = ctx.r9.s64 + 26152;
	// lfs f8,7152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 7152);
	ctx.f8.f64 = double(temp.f32);
loc_82FE0060:
	// lfs f13,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, xer);
	// lfs f12,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// beq cr6,0x82fe0098
	if (cr6.eq) goto loc_82FE0098;
	// lwz r8,164(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// addi r9,r1,260
	ctx.r9.s64 = ctx.r1.s64 + 260;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lfsx f11,r8,r11
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	ctx.f11.f64 = double(temp.f32);
	// fadds f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f11,-4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fadds f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// fadds f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
loc_82FE0098:
	// fmadds f11,f13,f8,f23
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, f23.f64)));
	// addi r8,r1,512
	ctx.r8.s64 = ctx.r1.s64 + 512;
	// fmadds f10,f12,f7,f23
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, ctx.f7.f64, f23.f64)));
	// addi r5,r1,516
	ctx.r5.s64 = ctx.r1.s64 + 516;
	// fmadds f9,f0,f8,f23
	ctx.f9.f64 = double(float(std::fma(f0.f64, ctx.f8.f64, f23.f64)));
	// stfsx f6,r3,r11
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + r11.u32, temp.u32);
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, xer);
	// fctiwz f11,f11
	ctx.f11.s64 = rex::ppc::fctiwz(ctx.f11.f64);
	// stfd f11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f11.u64);
	// fctiwz f11,f10
	ctx.f11.s64 = rex::ppc::fctiwz(ctx.f10.f64);
	// lwa r9,100(r1)
	ctx.r9.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 100));
	// fctiwz f10,f9
	ctx.f10.s64 = rex::ppc::fctiwz(ctx.f9.f64);
	// stfd f10,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, ctx.f10.u64);
	// stfd f11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f11.u64);
	// std r9,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// lwa r17,132(r1)
	r17.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 132));
	// lfd f10,112(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// std r17,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r17.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lwa r18,100(r1)
	r18.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 100));
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// std r18,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, r18.u64);
	// lfd f11,144(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// mr r18,r17
	r18.u64 = r17.u64;
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// fmuls f10,f10,f31
	ctx.f10.f64 = double(float(ctx.f10.f64 * f31.f64));
	// stfsx f10,r10,r8
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, temp.u32);
	// fmuls f11,f11,f30
	ctx.f11.f64 = double(float(ctx.f11.f64 * f30.f64));
	// stfsx f11,r5,r10
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r10.u32, temp.u32);
	// fmuls f9,f9,f31
	ctx.f9.f64 = double(float(ctx.f9.f64 * f31.f64));
	// stfsx f9,r7,r11
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r7.u32 + r11.u32, temp.u32);
	// beq cr6,0x82fe01e8
	if (cr6.eq) goto loc_82FE01E8;
	// clrlwi r9,r6,30
	ctx.r9.u64 = ctx.r6.u32 & 0x3;
	// fsubs f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// fsubs f0,f0,f9
	f0.f64 = double(float(f0.f64 - ctx.f9.f64));
	// beq cr6,0x82fe0164
	if (cr6.eq) goto loc_82FE0164;
	// lfsx f5,r30,r11
	temp.u32 = REX_LOAD_U32(r30.u32 + r11.u32);
	ctx.f5.f64 = double(temp.f32);
	// lfsx f4,r22,r11
	temp.u32 = REX_LOAD_U32(r22.u32 + r11.u32);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f5,f13,f22,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f13.f64, f22.f64, ctx.f5.f64)));
	// lfsx f3,r21,r11
	temp.u32 = REX_LOAD_U32(r21.u32 + r11.u32);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f4,f12,f22,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f12.f64, f22.f64, ctx.f4.f64)));
	// fmadds f3,f0,f22,f3
	ctx.f3.f64 = double(float(std::fma(f0.f64, f22.f64, ctx.f3.f64)));
	// stfsx f5,r30,r11
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r30.u32 + r11.u32, temp.u32);
	// stfsx f4,r22,r11
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r22.u32 + r11.u32, temp.u32);
	// stfsx f3,r21,r11
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r21.u32 + r11.u32, temp.u32);
loc_82FE0164:
	// cmplwi cr6,r6,12
	cr6.compare<uint32_t>(ctx.r6.u32, 12, xer);
	// bge cr6,0x82fe01e8
	if (!cr6.lt) goto loc_82FE01E8;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82fe0198
	if (cr6.eq) goto loc_82FE0198;
	// lfsx f5,r29,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + r11.u32);
	ctx.f5.f64 = double(temp.f32);
	// lfsx f4,r20,r11
	temp.u32 = REX_LOAD_U32(r20.u32 + r11.u32);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f5,f13,f21,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f13.f64, f21.f64, ctx.f5.f64)));
	// lfsx f3,r19,r11
	temp.u32 = REX_LOAD_U32(r19.u32 + r11.u32);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f4,f12,f21,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f12.f64, f21.f64, ctx.f4.f64)));
	// fmadds f3,f0,f21,f3
	ctx.f3.f64 = double(float(std::fma(f0.f64, f21.f64, ctx.f3.f64)));
	// stfsx f5,r29,r11
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r29.u32 + r11.u32, temp.u32);
	// stfsx f4,r20,r11
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r20.u32 + r11.u32, temp.u32);
	// stfsx f3,r19,r11
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r19.u32 + r11.u32, temp.u32);
loc_82FE0198:
	// lfsx f5,r4,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + r11.u32);
	ctx.f5.f64 = double(temp.f32);
	// cmplwi cr6,r9,3
	cr6.compare<uint32_t>(ctx.r9.u32, 3, xer);
	// lfsx f4,r24,r11
	temp.u32 = REX_LOAD_U32(r24.u32 + r11.u32);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f5,f13,f20,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f13.f64, f20.f64, ctx.f5.f64)));
	// lfsx f3,r23,r11
	temp.u32 = REX_LOAD_U32(r23.u32 + r11.u32);
	ctx.f3.f64 = double(temp.f32);
	// fmadds f4,f12,f20,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f12.f64, f20.f64, ctx.f4.f64)));
	// fmadds f3,f0,f20,f3
	ctx.f3.f64 = double(float(std::fma(f0.f64, f20.f64, ctx.f3.f64)));
	// stfsx f5,r4,r11
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r4.u32 + r11.u32, temp.u32);
	// stfsx f4,r24,r11
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r24.u32 + r11.u32, temp.u32);
	// stfsx f3,r23,r11
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r23.u32 + r11.u32, temp.u32);
	// beq cr6,0x82fe01e8
	if (cr6.eq) goto loc_82FE01E8;
	// lfsx f5,r28,r11
	temp.u32 = REX_LOAD_U32(r28.u32 + r11.u32);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f13,f13,f19,f5
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, f19.f64, ctx.f5.f64)));
	// lfsx f4,r15,r11
	temp.u32 = REX_LOAD_U32(r15.u32 + r11.u32);
	ctx.f4.f64 = double(temp.f32);
	// lfsx f5,r14,r11
	temp.u32 = REX_LOAD_U32(r14.u32 + r11.u32);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f12,f12,f19,f4
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, f19.f64, ctx.f4.f64)));
	// fmadds f0,f0,f19,f5
	f0.f64 = double(float(std::fma(f0.f64, f19.f64, ctx.f5.f64)));
	// stfsx f13,r28,r11
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r28.u32 + r11.u32, temp.u32);
	// stfsx f12,r15,r11
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r15.u32 + r11.u32, temp.u32);
	// stfsx f0,r14,r11
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r14.u32 + r11.u32, temp.u32);
loc_82FE01E8:
	// fmuls f0,f10,f27
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f10.f64 * f27.f64));
	// stfsx f0,r10,r8
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, temp.u32);
	// fmuls f0,f11,f28
	f0.f64 = double(float(ctx.f11.f64 * f28.f64));
	// stfsx f0,r5,r10
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r5.u32 + ctx.r10.u32, temp.u32);
	// fmuls f0,f9,f29
	f0.f64 = double(float(ctx.f9.f64 * f29.f64));
	// stfsx f0,r7,r11
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + r11.u32, temp.u32);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x82fe0060
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FE0060;
	// lwz r18,168(r1)
	r18.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// addi r5,r1,512
	ctx.r5.s64 = ctx.r1.s64 + 512;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r6,r18
	ctx.r6.u64 = r18.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82fdfa00
	sub_82FDFA00(ctx, base);
	// lis r11,-31965
	r11.s64 = -2094858240;
	// lfs f11,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f11.f64 = double(temp.f32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r10,r11,27808
	ctx.r10.s64 = r11.s64 + 27808;
	// lfs f10,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,27808(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 27808);
	f0.f64 = double(temp.f32);
	// fmuls f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f10,f10,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f9,f9,f12
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f11,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f11,f0
	f0.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f10,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f12,f11,f12
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x82fdf920
	sub_82FDF920(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82fdf920
	sub_82FDF920(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r18,4
	cr6.compare<uint32_t>(r18.u32, 4, xer);
	// bne cr6,0x82fe02cc
	if (!cr6.eq) goto loc_82FE02CC;
	// clrlwi r10,r3,16
	ctx.r10.u64 = ctx.r3.u32 & 0xFFFF;
	// clrlwi r9,r8,16
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFF;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82fe02cc
	if (!cr6.eq) goto loc_82FE02CC;
	// lwz r10,1044(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 1044);
	// li r9,0
	ctx.r9.s64 = 0;
	// sth r8,0(r10)
	REX_STORE_U16(ctx.r10.u32 + 0, ctx.r8.u16);
	// sth r3,2(r10)
	REX_STORE_U16(ctx.r10.u32 + 2, ctx.r3.u16);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// b 0x82fe07f0
	goto loc_82FE07F0;
loc_82FE02CC:
	// rlwinm r9,r8,21,27,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 21) & 0x1F;
	// lwz r17,1044(r1)
	r17.u64 = REX_LOAD_U32(ctx.r1.u32 + 1044);
	// clrlwi r10,r11,27
	ctx.r10.u64 = r11.u32 & 0x1F;
	// std r9,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r9.u64);
	// rlwinm r9,r8,27,26,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x3F;
	// rlwinm r7,r11,27,26,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x3F;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// std r9,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f9,96(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// std r7,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// rlwinm r10,r11,21,27,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 21) & 0x1F;
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// clrlwi r9,r8,16
	ctx.r9.u64 = ctx.r8.u32 & 0xFFFF;
	// lfd f13,112(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// std r10,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfd f10,112(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// clrlwi r10,r8,27
	ctx.r10.u64 = ctx.r8.u32 & 0x1F;
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// fcfid f9,f9
	ctx.f9.f64 = double(ctx.f9.s64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// clrlwi r7,r11,16
	ctx.r7.u64 = r11.u32 & 0xFFFF;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// addi r6,r18,-3
	ctx.r6.s64 = r18.s64 + -3;
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// li r5,-1
	ctx.r5.s64 = -1;
	// frsp f9,f9
	ctx.f9.f64 = double(float(ctx.f9.f64));
	// subfc r10,r9,r7
	xer.ca = ctx.r7.u32 >= ctx.r9.u32;
	ctx.r10.u64 = ctx.r7.u64 - ctx.r9.u64;
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// cntlzw r6,r6
	ctx.r6.u64 = ctx.r6.u32 == 0 ? 32 : __builtin_clz(ctx.r6.u32);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// subfze r10,r5
	temp.u8 = ~ctx.r5.u32 + xer.ca < ~ctx.r5.u32;
	ctx.r10.u64 = ~ctx.r5.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r6,r6,27,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 27) & 0x1;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// cmpw cr6,r6,r10
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r10.s32, xer);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f10,f10,f31
	ctx.f10.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fmuls f9,f9,f30
	ctx.f9.f64 = double(float(ctx.f9.f64 * f30.f64));
	// fmuls f11,f11,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// fmuls f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 * f30.f64));
	// fmuls f13,f27,f13
	ctx.f13.f64 = double(float(f27.f64 * ctx.f13.f64));
	// stfs f13,144(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmuls f13,f10,f27
	ctx.f13.f64 = double(float(ctx.f10.f64 * f27.f64));
	// stfs f13,128(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f13,f9,f28
	ctx.f13.f64 = double(float(ctx.f9.f64 * f28.f64));
	// stfs f13,148(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmuls f11,f11,f29
	ctx.f11.f64 = double(float(ctx.f11.f64 * f29.f64));
	// stfs f11,152(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fmuls f0,f0,f29
	f0.f64 = double(float(f0.f64 * f29.f64));
	// stfs f0,136(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmuls f13,f12,f28
	ctx.f13.f64 = double(float(ctx.f12.f64 * f28.f64));
	// stfs f13,132(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// bne cr6,0x82fe03f4
	if (!cr6.eq) goto loc_82FE03F4;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// std r7,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r7.u64);
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// sth r8,0(r17)
	REX_STORE_U16(r17.u32 + 0, ctx.r8.u16);
	// sth r11,2(r17)
	REX_STORE_U16(r17.u32 + 2, r11.u16);
	// lwz r9,4(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r7,8(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// stw r9,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r9.u32);
	// stw r7,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r7.u32);
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// ld r7,112(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// b 0x82fe0424
	goto loc_82FE0424;
loc_82FE03F4:
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// std r7,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r7.u64);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// sth r11,0(r17)
	REX_STORE_U16(r17.u32 + 0, r11.u16);
	// sth r8,2(r17)
	REX_STORE_U16(r17.u32 + 2, ctx.r8.u16);
	// lwz r9,4(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r7,8(r6)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// stw r9,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r9.u32);
	// stw r7,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r7.u32);
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// ld r7,112(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
loc_82FE0424:
	// lwz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// lwz r30,4(r10)
	r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r18,3
	cr6.compare<uint32_t>(r18.u32, 3, xer);
	// lwz r29,8(r10)
	r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// lwz r28,0(r6)
	r28.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r3,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r3.u32);
	// lwz r6,12(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 12);
	// stw r29,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, r29.u32);
	// stw r28,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r28.u32);
	// stw r10,12(r5)
	REX_STORE_U32(ctx.r5.u32 + 12, ctx.r10.u32);
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// stw r30,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, r30.u32);
	// stw r6,12(r4)
	REX_STORE_U32(ctx.r4.u32 + 12, ctx.r6.u32);
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lvlx128 v62,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v61,r26,r8
	temp.u32 = r26.u32 + ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)v61.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// bne cr6,0x82fe04b0
	if (!cr6.eq) goto loc_82FE04B0;
	// lvlx128 v63,r0,r27
	temp.u32 = r27.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// vspltw128 v12,v63,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v63.u32), 0xFF));
	// lvrx128 v63,r26,r11
	temp.u32 = r26.u32 + r11.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v0,v62,v63
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8)));
	// lvlx128 v63,r0,r6
	temp.u32 = ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v63,v63,v61
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v61.u8)));
	// lis r11,-32241
	r11.s64 = -2112946176;
	// addi r28,r11,24544
	r28.s64 = r11.s64 + 24544;
	// vsubfp128 v13,v63,v0
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v13,v12,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvlx v0,0,r5
	ea = ctx.r5.u32;
	for (size_t i = 0; i < (16 - (ea & 0xF)); i++)
		REX_STORE_U8(ea + i, ctx.v0.u8[15 - i]);
	// stvrx v0,r4,r26
	ea = ctx.r4.u32 + r26.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, ctx.v0.u8[i]);
	// b 0x82fe0548
	goto loc_82FE0548;
loc_82FE04B0:
	// lvrx128 v63,r26,r11
	temp.u32 = r26.u32 + r11.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lis r5,-32246
	ctx.r5.s64 = -2113273856;
	// vor128 v0,v62,v63
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8)));
	// lvlx128 v63,r0,r6
	temp.u32 = ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v63,v63,v61
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v61.u8)));
	// addi r11,r5,-31620
	r11.s64 = ctx.r5.s64 + -31620;
	// addi r10,r1,208
	ctx.r10.s64 = ctx.r1.s64 + 208;
	// lwz r15,172(r1)
	r15.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// lwz r14,160(r1)
	r14.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// addi r30,r1,176
	r30.s64 = ctx.r1.s64 + 176;
	// lwz r16,1068(r1)
	r16.u64 = REX_LOAD_U32(ctx.r1.u32 + 1068);
	// vsubfp128 v13,v63,v0
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v0.f32)));
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// lvlx128 v62,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lis r11,-32247
	r11.s64 = -2113339392;
	// vspltw128 v12,v62,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v62.u32), 0xFF));
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// addi r3,r11,32176
	ctx.r3.s64 = r11.s64 + 32176;
	// addi r29,r1,224
	r29.s64 = ctx.r1.s64 + 224;
	// addi r27,r1,224
	r27.s64 = ctx.r1.s64 + 224;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// addi r28,r11,21156
	r28.s64 = r11.s64 + 21156;
	// vmaddfp v0,v13,v12,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvlx v0,0,r4
	ea = ctx.r4.u32;
	for (size_t i = 0; i < (16 - (ea & 0xF)); i++)
		REX_STORE_U8(ea + i, ctx.v0.u8[15 - i]);
	// stvrx v0,r10,r26
	ea = ctx.r10.u32 + r26.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, ctx.v0.u8[i]);
	// lvrx128 v60,r26,r5
	temp.u32 = r26.u32 + ctx.r5.u32;
	simde_mm_store_si128((simde__m128i*)v60.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v59,r0,r30
	temp.u32 = r30.u32;
	simde_mm_store_si128((simde__m128i*)v59.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvlx128 v61,r0,r3
	temp.u32 = ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v63,r26,r8
	temp.u32 = r26.u32 + ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v62,r0,r6
	temp.u32 = ctx.r6.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v63,v62,v63
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8)));
	// vor128 v0,v59,v60
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v59.u8), simde_mm_load_si128((simde__m128i*)v60.u8)));
	// vspltw128 v12,v61,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v61.u32), 0xFF));
	// vsubfp128 v13,v63,v0
	simde_mm_store_ps(ctx.v13.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vmaddfp v0,v13,v12,v0
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32)));
	// stvlx v0,0,r29
	ea = r29.u32;
	for (size_t i = 0; i < (16 - (ea & 0xF)); i++)
		REX_STORE_U8(ea + i, ctx.v0.u8[15 - i]);
	// stvrx v0,r27,r26
	ea = r27.u32 + r26.u32;
	for (size_t i = 0; i < (ea & 0xF); i++)
		REX_STORE_U8(ea - i - 1, ctx.v0.u8[i]);
loc_82FE0548:
	// addi r11,r18,-1
	r11.s64 = r18.s64 + -1;
	// lfs f0,192(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	f0.f64 = double(temp.f32);
	// lfs f27,176(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 176);
	f27.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fsubs f13,f0,f27
	ctx.f13.f64 = double(float(f0.f64 - f27.f64));
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// lfs f0,200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	f0.f64 = double(temp.f32);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// lfs f25,184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 184);
	f25.f64 = double(temp.f32);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// fsubs f11,f0,f25
	ctx.f11.f64 = double(float(f0.f64 - f25.f64));
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lfs f26,180(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 180);
	f26.f64 = double(temp.f32);
	// lfs f12,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	ctx.f12.f64 = double(temp.f32);
	// frsp f24,f0
	f24.f64 = double(float(f0.f64));
	// lfs f28,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f28.f64 = double(temp.f32);
	// fsubs f12,f12,f26
	ctx.f12.f64 = double(float(ctx.f12.f64 - f26.f64));
	// beq cr6,0x82fe05a8
	if (cr6.eq) goto loc_82FE05A8;
	// fmuls f0,f12,f12
	f0.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f0,f11,f11,f0
	f0.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, f0.f64)));
	// fmadds f0,f13,f13,f0
	f0.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// fdivs f0,f24,f0
	f0.f64 = double(float(f24.f64 / f0.f64));
	// b 0x82fe05ac
	goto loc_82FE05AC;
loc_82FE05A8:
	// fmr f0,f28
	ctx.fpscr.disableFlushMode();
	f0.f64 = f28.f64;
loc_82FE05AC:
	// fmuls f31,f0,f13
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(f0.f64 * ctx.f13.f64));
	// li r29,0
	r29.s64 = 0;
	// fmuls f30,f0,f12
	f30.f64 = double(float(f0.f64 * ctx.f12.f64));
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, xer);
	// fmuls f29,f0,f11
	f29.f64 = double(float(f0.f64 * ctx.f11.f64));
	// beq cr6,0x82fe05d4
	if (cr6.eq) goto loc_82FE05D4;
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
loc_82FE05D4:
	// addi r10,r1,260
	ctx.r10.s64 = ctx.r1.s64 + 260;
	// lfs f10,8(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// addi r7,r1,520
	ctx.r7.s64 = ctx.r1.s64 + 520;
	// lfs f9,4(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// subf r30,r31,r10
	r30.u64 = ctx.r10.u64 - r31.u64;
	// lwz r10,240(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 240);
	// addi r4,r1,324
	ctx.r4.s64 = ctx.r1.s64 + 324;
	// lfs f8,0(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// addi r6,r1,276
	ctx.r6.s64 = ctx.r1.s64 + 276;
	// mtctr r26
	ctr.u64 = r26.u64;
	// addi r5,r1,308
	ctx.r5.s64 = ctx.r1.s64 + 308;
	// addi r27,r1,340
	r27.s64 = ctx.r1.s64 + 340;
	// subf r3,r31,r7
	ctx.r3.u64 = ctx.r7.u64 - r31.u64;
	// lfs f7,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// mr r11,r26
	r11.u64 = r26.u64;
	// subf r7,r31,r4
	ctx.r7.u64 = ctx.r4.u64 - r31.u64;
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r1,256
	ctx.r8.s64 = ctx.r1.s64 + 256;
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// subf r6,r31,r6
	ctx.r6.u64 = ctx.r6.u64 - r31.u64;
	// subf r5,r31,r5
	ctx.r5.u64 = ctx.r5.u64 - r31.u64;
	// subf r4,r31,r27
	ctx.r4.u64 = r27.u64 - r31.u64;
loc_82FE062C:
	// cmplwi cr6,r18,3
	cr6.compare<uint32_t>(r18.u32, 3, xer);
	// bne cr6,0x82fe064c
	if (!cr6.eq) goto loc_82FE064C;
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f7
	cr6.compare(f0.f64, ctx.f7.f64);
	// bge cr6,0x82fe064c
	if (!cr6.lt) goto loc_82FE064C;
	// rlwinm r10,r29,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 30) & 0x3FFFFFFF;
	// oris r29,r10,49152
	r29.u64 = ctx.r10.u64 | 3221225472;
	// b 0x82fe07d8
	goto loc_82FE07D8;
loc_82FE064C:
	// lfs f0,-4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, xer);
	// fmuls f13,f0,f8
	ctx.f13.f64 = double(float(f0.f64 * ctx.f8.f64));
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f12,f12,f9
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// fmuls f11,f0,f10
	ctx.f11.f64 = double(float(f0.f64 * ctx.f10.f64));
	// beq cr6,0x82fe0688
	if (cr6.eq) goto loc_82FE0688;
	// lwz r10,164(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lfs f0,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	f0.f64 = double(temp.f32);
	// fadds f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lfsx f6,r30,r11
	temp.u32 = REX_LOAD_U32(r30.u32 + r11.u32);
	ctx.f6.f64 = double(temp.f32);
	// fadds f11,f6,f11
	ctx.f11.f64 = double(float(ctx.f6.f64 + ctx.f11.f64));
	// lfsx f0,r11,r10
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fadds f12,f0,f12
	ctx.f12.f64 = double(float(f0.f64 + ctx.f12.f64));
loc_82FE0688:
	// fsubs f0,f12,f26
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f12.f64 - f26.f64));
	// fsubs f6,f11,f25
	ctx.f6.f64 = double(float(ctx.f11.f64 - f25.f64));
	// fsubs f5,f13,f27
	ctx.f5.f64 = double(float(ctx.f13.f64 - f27.f64));
	// fmuls f0,f0,f30
	f0.f64 = double(float(f0.f64 * f30.f64));
	// fmadds f0,f6,f29,f0
	f0.f64 = double(float(std::fma(ctx.f6.f64, f29.f64, f0.f64)));
	// fmadds f0,f5,f31,f0
	f0.f64 = double(float(std::fma(ctx.f5.f64, f31.f64, f0.f64)));
	// fcmpu cr6,f0,f28
	cr6.compare(f0.f64, f28.f64);
	// bgt cr6,0x82fe06b0
	if (cr6.gt) goto loc_82FE06B0;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82fe06d8
	goto loc_82FE06D8;
loc_82FE06B0:
	// fcmpu cr6,f0,f24
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f24.f64);
	// blt cr6,0x82fe06c0
	if (cr6.lt) goto loc_82FE06C0;
	// li r10,1
	ctx.r10.s64 = 1;
	// b 0x82fe06d8
	goto loc_82FE06D8;
loc_82FE06C0:
	// fadds f0,f0,f23
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 + f23.f64));
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r28
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r28.u32);
loc_82FE06D8:
	// rlwinm r31,r10,30,0,1
	r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0xC0000000;
	// rlwinm r29,r29,30,2,31
	r29.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 30) & 0x3FFFFFFF;
	// cmpwi cr6,r16,0
	cr6.compare<int32_t>(r16.s32, 0, xer);
	// or r29,r31,r29
	r29.u64 = r31.u64 | r29.u64;
	// beq cr6,0x82fe07d8
	if (cr6.eq) goto loc_82FE07D8;
	// rlwinm r31,r10,4,0,27
	r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lfsx f6,r3,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + r11.u32);
	ctx.f6.f64 = double(temp.f32);
	// addi r27,r1,176
	r27.s64 = ctx.r1.s64 + 176;
	// addi r26,r1,180
	r26.s64 = ctx.r1.s64 + 180;
	// addi r25,r1,184
	r25.s64 = ctx.r1.s64 + 184;
	// clrlwi r10,r9,30
	ctx.r10.u64 = ctx.r9.u32 & 0x3;
	// lfsx f0,r31,r27
	temp.u32 = REX_LOAD_U32(r31.u32 + r27.u32);
	f0.f64 = double(temp.f32);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// lfsx f5,r31,r26
	temp.u32 = REX_LOAD_U32(r31.u32 + r26.u32);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfsx f13,r31,r25
	temp.u32 = REX_LOAD_U32(r31.u32 + r25.u32);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f12,f5
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f5.f64));
	// fsubs f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fmuls f0,f0,f6
	f0.f64 = double(float(f0.f64 * ctx.f6.f64));
	// fmuls f13,f12,f6
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// fmuls f12,f11,f6
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// beq cr6,0x82fe0754
	if (cr6.eq) goto loc_82FE0754;
	// lfsx f11,r11,r22
	temp.u32 = REX_LOAD_U32(r11.u32 + r22.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f6,r11,r21
	temp.u32 = REX_LOAD_U32(r11.u32 + r21.u32);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f11,f0,f22,f11
	ctx.f11.f64 = double(float(std::fma(f0.f64, f22.f64, ctx.f11.f64)));
	// lfsx f5,r6,r11
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + r11.u32);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f6,f13,f22,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, f22.f64, ctx.f6.f64)));
	// fmadds f5,f12,f22,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f12.f64, f22.f64, ctx.f5.f64)));
	// stfsx f11,r11,r22
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + r22.u32, temp.u32);
	// stfsx f6,r11,r21
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + r21.u32, temp.u32);
	// stfsx f5,r6,r11
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r6.u32 + r11.u32, temp.u32);
loc_82FE0754:
	// cmplwi cr6,r9,12
	cr6.compare<uint32_t>(ctx.r9.u32, 12, xer);
	// bge cr6,0x82fe07d8
	if (!cr6.lt) goto loc_82FE07D8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82fe0788
	if (cr6.eq) goto loc_82FE0788;
	// lfsx f11,r11,r20
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r20.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f6,r11,r19
	temp.u32 = REX_LOAD_U32(r11.u32 + r19.u32);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f11,f0,f21,f11
	ctx.f11.f64 = double(float(std::fma(f0.f64, f21.f64, ctx.f11.f64)));
	// lfsx f5,r5,r11
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + r11.u32);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f6,f13,f21,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, f21.f64, ctx.f6.f64)));
	// fmadds f5,f12,f21,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f12.f64, f21.f64, ctx.f5.f64)));
	// stfsx f11,r11,r20
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + r20.u32, temp.u32);
	// stfsx f6,r11,r19
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + r19.u32, temp.u32);
	// stfsx f5,r5,r11
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r5.u32 + r11.u32, temp.u32);
loc_82FE0788:
	// lfsx f11,r11,r24
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r24.u32);
	ctx.f11.f64 = double(temp.f32);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// lfsx f6,r11,r23
	temp.u32 = REX_LOAD_U32(r11.u32 + r23.u32);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f11,f0,f20,f11
	ctx.f11.f64 = double(float(std::fma(f0.f64, f20.f64, ctx.f11.f64)));
	// lfsx f5,r11,r7
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f6,f13,f20,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, f20.f64, ctx.f6.f64)));
	// fmadds f5,f12,f20,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f12.f64, f20.f64, ctx.f5.f64)));
	// stfsx f11,r11,r24
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + r24.u32, temp.u32);
	// stfsx f6,r11,r23
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + r23.u32, temp.u32);
	// stfsx f5,r11,r7
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r11.u32 + ctx.r7.u32, temp.u32);
	// beq cr6,0x82fe07d8
	if (cr6.eq) goto loc_82FE07D8;
	// lfsx f11,r11,r15
	temp.u32 = REX_LOAD_U32(r11.u32 + r15.u32);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f0,f0,f19,f11
	f0.f64 = double(float(std::fma(f0.f64, f19.f64, ctx.f11.f64)));
	// lfsx f6,r11,r14
	temp.u32 = REX_LOAD_U32(r11.u32 + r14.u32);
	ctx.f6.f64 = double(temp.f32);
	// lfsx f11,r11,r4
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r4.u32);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f13,f13,f19,f6
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, f19.f64, ctx.f6.f64)));
	// fmadds f12,f12,f19,f11
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, f19.f64, ctx.f11.f64)));
	// stfsx f0,r11,r15
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + r15.u32, temp.u32);
	// stfsx f13,r11,r14
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + r14.u32, temp.u32);
	// stfsx f12,r11,r4
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + ctx.r4.u32, temp.u32);
loc_82FE07D8:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// bdnz 0x82fe062c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FE062C;
	// rotlwi r11,r29,16
	r11.u64 = __builtin_rotateleft32(r29.u32, 16);
	// stw r11,4(r17)
	REX_STORE_U32(r17.u32 + 4, r11.u32);
loc_82FE07F0:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,1024
	ctx.r1.s64 = ctx.r1.s64 + 1024;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b70
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_83052E18) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,116(r3)
	REX_STORE_U32(ctx.r3.u32 + 116, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8307CC54) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-304
	ctx.r31.s64 = ctx.r12.s64 + -304;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,208
	ctx.r3.s64 = ctx.r31.s64 + 208;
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

DEFINE_REX_FUNC(sub_8307F424) {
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
	// addi r3,r31,80
	ctx.r3.s64 = ctx.r31.s64 + 80;
	// bl 0x83073808
	sub_83073808(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83081BFC) {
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
	// lwz r11,180(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// addi r3,r11,80
	ctx.r3.s64 = ctx.r11.s64 + 80;
	// bl 0x830814f8
	sub_830814F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83085830) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x83085854
	if (!cr0.eq) goto loc_83085854;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x83085860
	goto loc_83085860;
loc_83085854:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
loc_83085860:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83085894
	if (cr6.eq) goto loc_83085894;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x83085894
	if (!cr6.lt) goto loc_83085894;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f0,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// b 0x830858bc
	goto loc_830858BC;
loc_83085894:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x830858a4
	if (!cr6.gt) goto loc_830858A4;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_830858A4:
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// ld r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// bl 0x83085670
	sub_83085670(ctx, base);
loc_830858BC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8308CAE8) {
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
	// lwz r30,80(r31)
	ctx.r30.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r29,164(r31)
	ctx.r29.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// cmplw cr6,r30,r29
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, ctx.xer);
	// beq cr6,0x8308cb1c
	if (ctx.cr6.eq) goto loc_8308CB1C;
loc_8308CB08:
	// mr r3,r30
	ctx.r3.u64 = ctx.r30.u64;
	// bl 0x83089aa0
	sub_83089AA0(ctx, base);
	// addi r30,r30,572
	ctx.r30.s64 = ctx.r30.s64 + 572;
	// cmplw cr6,r30,r29
	ctx.cr6.compare<uint32_t>(ctx.r30.u32, ctx.r29.u32, ctx.xer);
	// bne cr6,0x8308cb08
	if (!ctx.cr6.eq) goto loc_8308CB08;
loc_8308CB1C:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
}

DEFINE_REX_FUNC(sub_830912C8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lfs f0,-30608(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -30608);
	f0.f64 = double(temp.f32);
	// addi r11,r1,-16
	r11.s64 = ctx.r1.s64 + -16;
	// fmuls f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfiwx f0,0,r11
	REX_STORE_U32(r11.u32, f0.u32);
	// lwz r11,-16(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// cmpwi cr6,r11,499
	cr6.compare<int32_t>(r11.s32, 499, xer);
	// bne cr6,0x830912f4
	if (!cr6.eq) goto loc_830912F4;
	// lfs f0,5292(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 5292);
	f0.f64 = double(temp.f32);
	// b 0x83091338
	goto loc_83091338;
loc_830912F4:
	// extsw r9,r11
	ctx.r9.s64 = r11.s32;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r3
	r11.u64 = ctx.r10.u64 + ctx.r3.u64;
	// std r9,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.r9.u64);
	// lfd f13,-16(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lfs f0,1300(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 1300);
	f0.f64 = double(temp.f32);
	// lfs f12,1308(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 1308);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// fsubs f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 - f0.f64));
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f13,-30612(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -30612);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f11,f13
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fsubs f11,f1,f11
	ctx.f11.f64 = double(float(ctx.f1.f64 - ctx.f11.f64));
	// fdivs f13,f11,f13
	ctx.f13.f64 = double(float(ctx.f11.f64 / ctx.f13.f64));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
loc_83091338:
	// lfs f13,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f12,f12,f13
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fadds f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 + ctx.f13.f64));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83098CB0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x826d03f0
	sub_826D03F0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// addi r11,r11,-25716
	r11.s64 = r11.s64 + -25716;
	// addi r4,r30,24
	ctx.r4.s64 = r30.s64 + 24;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x826d6728
	sub_826D6728(ctx, base);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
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

DEFINE_REX_FUNC(sub_8309AFA0) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x822aa210
	sub_822AA210(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r8,r11,-25580
	ctx.r8.s64 = r11.s64 + -25580;
	// li r11,0
	r11.s64 = 0;
	// stw r8,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// lfs f0,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f0.f64 = double(temp.f32);
	// lfs f13,32504(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32504);
	ctx.f13.f64 = double(temp.f32);
	// stw r29,28(r31)
	REX_STORE_U32(r31.u32 + 28, r29.u32);
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// stfs f13,32(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 32, temp.u32);
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8309ad68
	sub_8309AD68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8309F9D0) {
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
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,-24928
	r11.s64 = r11.s64 + -24928;
	// addi r10,r10,-24948
	ctx.r10.s64 = ctx.r10.s64 + -24948;
	// addi r9,r9,-24924
	ctx.r9.s64 = ctx.r9.s64 + -24924;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// stw r9,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r9.u32);
	// bl 0x830c7340
	sub_830C7340(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8309fa30
	if (cr6.eq) goto loc_8309FA30;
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
loc_8309FA30:
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-25420
	r11.s64 = r11.s64 + -25420;
	// addi r10,r10,-26192
	ctx.r10.s64 = ctx.r10.s64 + -26192;
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// bl 0x826d0470
	sub_826D0470(ctx, base);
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

DEFINE_REX_FUNC(sub_830A6920) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830a6ab8
	if (cr6.eq) goto loc_830A6AB8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// li r5,4
	ctx.r5.s64 = 4;
	// stb r11,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, r11.u8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r11,82(r1)
	REX_STORE_U8(ctx.r1.u32 + 82, r11.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,83(r1)
	REX_STORE_U8(ctx.r1.u32 + 83, r11.u8);
	// li r30,1
	r30.s64 = 1;
	// lwz r11,40(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x830a6994
	if (cr0.gt) goto loc_830A6994;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x830a6ab8
	goto loc_830A6AB8;
loc_830A6994:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,67
	cr6.compare<int32_t>(r11.s32, 67, xer);
	// beq cr6,0x830a6ae0
	if (cr6.eq) goto loc_830A6AE0;
	// cmpwi cr6,r11,68
	cr6.compare<int32_t>(r11.s32, 68, xer);
	// beq cr6,0x830a6ac0
	if (cr6.eq) goto loc_830A6AC0;
	// cmpwi cr6,r11,70
	cr6.compare<int32_t>(r11.s32, 70, xer);
	// beq cr6,0x830a6ae0
	if (cr6.eq) goto loc_830A6AE0;
	// cmpwi cr6,r11,71
	cr6.compare<int32_t>(r11.s32, 71, xer);
	// beq cr6,0x830a6a08
	if (cr6.eq) goto loc_830A6A08;
	// cmpwi cr6,r11,137
	cr6.compare<int32_t>(r11.s32, 137, xer);
	// beq cr6,0x830a69dc
	if (cr6.eq) goto loc_830A69DC;
	// cmpwi cr6,r11,255
	cr6.compare<int32_t>(r11.s32, 255, xer);
	// bne cr6,0x830a6a4c
	if (!cr6.eq) goto loc_830A6A4C;
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi cr6,r11,216
	cr6.compare<uint32_t>(r11.u32, 216, xer);
	// bne cr6,0x830a6a4c
	if (!cr6.eq) goto loc_830A6A4C;
	// li r30,10
	r30.s64 = 10;
	// b 0x830a6a4c
	goto loc_830A6A4C;
loc_830A69DC:
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(r11.u32, 80, xer);
	// bne cr6,0x830a6a4c
	if (!cr6.eq) goto loc_830A6A4C;
	// lbz r11,82(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 82);
	// cmplwi cr6,r11,78
	cr6.compare<uint32_t>(r11.u32, 78, xer);
	// bne cr6,0x830a6a4c
	if (!cr6.eq) goto loc_830A6A4C;
	// lbz r11,83(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 83);
	// cmplwi cr6,r11,71
	cr6.compare<uint32_t>(r11.u32, 71, xer);
	// bne cr6,0x830a6a4c
	if (!cr6.eq) goto loc_830A6A4C;
	// li r30,11
	r30.s64 = 11;
	// b 0x830a6a4c
	goto loc_830A6A4C;
loc_830A6A08:
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// lbz r10,82(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 82);
	// cmplwi cr6,r11,73
	cr6.compare<uint32_t>(r11.u32, 73, xer);
	// bne cr6,0x830a6a34
	if (!cr6.eq) goto loc_830A6A34;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r9,70
	cr6.compare<uint32_t>(ctx.r9.u32, 70, xer);
	// bne cr6,0x830a6a34
	if (!cr6.eq) goto loc_830A6A34;
	// lbz r9,83(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 83);
	// cmplwi cr6,r9,56
	cr6.compare<uint32_t>(ctx.r9.u32, 56, xer);
	// bne cr6,0x830a6a34
	if (!cr6.eq) goto loc_830A6A34;
	// li r30,12
	r30.s64 = 12;
loc_830A6A34:
	// cmplwi cr6,r11,70
	cr6.compare<uint32_t>(r11.u32, 70, xer);
	// bne cr6,0x830a6a4c
	if (!cr6.eq) goto loc_830A6A4C;
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r11,88
	cr6.compare<uint32_t>(r11.u32, 88, xer);
	// bne cr6,0x830a6a4c
	if (!cr6.eq) goto loc_830A6A4C;
	// li r30,3
	r30.s64 = 3;
loc_830A6A4C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x830a6ab4
	if (!cr6.eq) goto loc_830A6AB4;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830a6ab4
	if (cr0.eq) goto loc_830A6AB4;
	// li r4,46
	ctx.r4.s64 = 46;
	// bl 0x82aaacf0
	sub_82AAACF0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830a6ab4
	if (cr0.eq) goto loc_830A6AB4;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r4,r11,-22536
	ctx.r4.s64 = r11.s64 + -22536;
	// bl 0x826d5218
	sub_826D5218(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x830a6ab4
	if (!cr0.eq) goto loc_830A6AB4;
	// li r30,13
	r30.s64 = 13;
loc_830A6AB4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_830A6AB8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
loc_830A6AC0:
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi cr6,r11,68
	cr6.compare<uint32_t>(r11.u32, 68, xer);
	// bne cr6,0x830a6a4c
	if (!cr6.eq) goto loc_830A6A4C;
	// lbz r11,82(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 82);
	// cmplwi cr6,r11,83
	cr6.compare<uint32_t>(r11.u32, 83, xer);
	// bne cr6,0x830a6a4c
	if (!cr6.eq) goto loc_830A6A4C;
	// li r30,14
	r30.s64 = 14;
	// b 0x830a6a4c
	goto loc_830A6A4C;
loc_830A6AE0:
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// lbz r10,82(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 82);
	// cmplwi cr6,r11,87
	cr6.compare<uint32_t>(r11.u32, 87, xer);
	// bne cr6,0x830a6a34
	if (!cr6.eq) goto loc_830A6A34;
	// clrlwi r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r9,83
	cr6.compare<uint32_t>(ctx.r9.u32, 83, xer);
	// bne cr6,0x830a6a34
	if (!cr6.eq) goto loc_830A6A34;
	// li r30,2
	r30.s64 = 2;
	// b 0x830a6a4c
	goto loc_830A6A4C;
}

DEFINE_REX_FUNC(sub_830BF9C0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830bf9f4
	if (cr6.eq) goto loc_830BF9F4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_830BF9F4:
	// lwz r29,4(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x830bfa20
	if (cr6.eq) goto loc_830BFA20;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// bne 0x830bfa20
	if (!cr0.eq) goto loc_830BFA20;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8309e420
	sub_8309E420(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830BFA20:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r4,r30,72
	ctx.r4.s64 = r30.s64 + 72;
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// lfs f0,16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	f0.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 16, temp.u32);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// lwz r11,44(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 44);
	// stw r11,44(r31)
	REX_STORE_U32(r31.u32 + 44, r11.u32);
	// lwz r11,48(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 48);
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// lwz r11,52(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 52);
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
	// lwz r11,56(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 56);
	// stw r11,56(r31)
	REX_STORE_U32(r31.u32 + 56, r11.u32);
	// lfs f0,60(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 60);
	f0.f64 = double(temp.f32);
	// stfs f0,60(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// lfs f0,64(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 64);
	f0.f64 = double(temp.f32);
	// stfs f0,64(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
	// lfs f0,68(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 68);
	f0.f64 = double(temp.f32);
	// stfs f0,68(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 68, temp.u32);
	// bl 0x830beb20
	sub_830BEB20(ctx, base);
	// addi r4,r30,104
	ctx.r4.s64 = r30.s64 + 104;
	// addi r3,r31,104
	ctx.r3.s64 = r31.s64 + 104;
	// bl 0x830be528
	sub_830BE528(ctx, base);
	// lwz r11,116(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,116(r31)
	REX_STORE_U32(r31.u32 + 116, r11.u32);
	// lwz r11,120(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 120);
	// stw r11,120(r31)
	REX_STORE_U32(r31.u32 + 120, r11.u32);
	// lwz r11,124(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 124);
	// stw r11,124(r31)
	REX_STORE_U32(r31.u32 + 124, r11.u32);
	// lwz r11,128(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 128);
	// stw r11,128(r31)
	REX_STORE_U32(r31.u32 + 128, r11.u32);
	// lwz r11,132(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 132);
	// stw r11,132(r31)
	REX_STORE_U32(r31.u32 + 132, r11.u32);
	// lwz r11,136(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 136);
	// stw r11,136(r31)
	REX_STORE_U32(r31.u32 + 136, r11.u32);
	// lwz r11,140(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 140);
	// stw r11,140(r31)
	REX_STORE_U32(r31.u32 + 140, r11.u32);
	// lwz r11,144(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 144);
	// stw r11,144(r31)
	REX_STORE_U32(r31.u32 + 144, r11.u32);
	// lwz r11,148(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 148);
	// stw r11,148(r31)
	REX_STORE_U32(r31.u32 + 148, r11.u32);
	// lwz r11,152(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 152);
	// stw r11,152(r31)
	REX_STORE_U32(r31.u32 + 152, r11.u32);
	// lfs f0,156(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 156);
	f0.f64 = double(temp.f32);
	// stfs f0,156(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 156, temp.u32);
	// lbz r11,160(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 160);
	// stb r11,160(r31)
	REX_STORE_U8(r31.u32 + 160, r11.u8);
	// lbz r11,161(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 161);
	// stb r11,161(r31)
	REX_STORE_U8(r31.u32 + 161, r11.u8);
	// lwz r11,164(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 164);
	// stw r11,164(r31)
	REX_STORE_U32(r31.u32 + 164, r11.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830D51C8) {
	REX_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x826d03f0
	sub_826D03F0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// li r30,0
	r30.s64 = 0;
	// addi r11,r11,-17784
	r11.s64 = r11.s64 + -17784;
	// addi r3,r31,36
	ctx.r3.s64 = r31.s64 + 36;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// bl 0x826d5688
	sub_826D5688(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r10.u32);
	// lfs f0,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stfs f0,40(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 40, temp.u32);
	// stw r29,20(r31)
	REX_STORE_U32(r31.u32 + 20, r29.u32);
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// stw r28,28(r31)
	REX_STORE_U32(r31.u32 + 28, r28.u32);
	// bl 0x830d4f88
	sub_830D4F88(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830DCEB0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	// li r10,4096
	ctx.r10.s64 = 4096;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// li r8,16
	ctx.r8.s64 = 16;
	// subfe r9,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r8,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r11,16384
	r11.s64 = 16384;
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// li r8,6
	ctx.r8.s64 = 6;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r8,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r10,-17256
	ctx.r4.s64 = ctx.r10.s64 + -17256;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,10060(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 10060);
	// bl 0x826d0260
	sub_826D0260(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2536
	ctx.r4.s64 = 2536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830dcf4c
	if (cr0.eq) goto loc_830DCF4C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x830dbdf8
	sub_830DBDF8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x830dcf50
	goto loc_830DCF50;
loc_830DCF4C:
	// li r4,0
	ctx.r4.s64 = 0;
loc_830DCF50:
	// stw r4,76(r30)
	REX_STORE_U32(r30.u32 + 76, ctx.r4.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfba8
	sub_826CFBA8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830dac00
	sub_830DAC00(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830E7820) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x830ef228
	sub_830EF228(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_830E8010) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,164(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 164);
	// lwz r11,284(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 284);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830e802c
	if (cr6.eq) goto loc_830E802C;
	// lhz r10,100(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 100);
	// clrlwi r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	// b 0x830e8038
	goto loc_830E8038;
loc_830E802C:
	// lwz r10,160(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// lhz r10,80(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 80);
	// rlwinm r10,r10,29,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1;
loc_830E8038:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830e8068
	if (cr0.eq) goto loc_830E8068;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830e8054
	if (cr6.eq) goto loc_830E8054;
	// lhz r10,100(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 100);
	// rlwinm r10,r10,31,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	// b 0x830e8060
	goto loc_830E8060;
loc_830E8054:
	// lwz r10,160(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// lhz r10,80(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 80);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
loc_830E8060:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830e8090
	if (cr0.eq) goto loc_830E8090;
loc_830E8068:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830e8090
	if (cr6.eq) goto loc_830E8090;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r11,40(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r10,36(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x830e8088
	if (!cr6.lt) goto loc_830E8088;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_830E8088:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
loc_830E8090:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830F2FB0) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// bge cr6,0x830f3000
	if (!cr6.lt) goto loc_830F3000;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r10,r5,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r4,r5,r11
	ctx.r4.u64 = r11.u64 - ctx.r5.u64;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// bl 0x830f1a58
	sub_830F1A58(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bge cr6,0x830f3020
	if (!cr6.lt) goto loc_830F3020;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// b 0x830f3014
	goto loc_830F3014;
loc_830F3000:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x830f3020
	if (cr6.lt) goto loc_830F3020;
	// rlwinm r11,r31,30,2,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 30) & 0x3FFFFFFF;
	// add r5,r11,r31
	ctx.r5.u64 = r11.u64 + r31.u64;
loc_830F3014:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830f1d08
	sub_830F1D08(ctx, base);
loc_830F3020:
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830F9688) {
	REX_FUNC_PROLOGUE();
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
	// lbz r11,4(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// addi r3,r3,660
	ctx.r3.s64 = ctx.r3.s64 + 660;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, xer);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// ble cr6,0x830f96c8
	if (!cr6.gt) goto loc_830F96C8;
	// bl 0x830f48b0
	sub_830F48B0(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - ctx.r3.u64;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r11,r10
	ctx.r4.u64 = r11.u64 & ctx.r10.u64;
	// b 0x830f96d0
	goto loc_830F96D0;
loc_830F96C8:
	// bl 0x830f7b10
	sub_830F7B10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_830F96D0:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x830f96e0
	if (!cr6.eq) goto loc_830F96E0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x830f96f4
	goto loc_830F96F4;
loc_830F96E0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x830f96f0
	if (cr6.eq) goto loc_830F96F0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8316ca00
	sub_8316CA00(ctx, base);
loc_830F96F0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_830F96F4:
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

DEFINE_REX_FUNC(sub_83107418) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3848(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3848);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83108B98) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x83108bd4
	if (!cr6.eq) goto loc_83108BD4;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83108c0c
	if (cr6.eq) goto loc_83108C0C;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// b 0x83108c0c
	goto loc_83108C0C;
loc_83108BD4:
	// addi r11,r5,3
	r11.s64 = ctx.r5.s64 + 3;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// rlwinm r30,r11,0,0,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// mulli r4,r30,24
	ctx.r4.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(24));
	// beq cr6,0x83108bf0
	if (cr6.eq) goto loc_83108BF0;
	// bl 0x826cffb0
	sub_826CFFB0(ctx, base);
	// b 0x83108c08
	goto loc_83108C08;
loc_83108BF0:
	// li r11,259
	r11.s64 = 259;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,10060(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 10060);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
loc_83108C08:
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
loc_83108C0C:
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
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

DEFINE_REX_FUNC(sub_83110E98) {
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
	// std r5,32(r1)
	REX_STORE_U64(ctx.r1.u32 + 32, ctx.r5.u64);
	// std r6,40(r1)
	REX_STORE_U64(ctx.r1.u32 + 40, ctx.r6.u64);
	// std r7,48(r1)
	REX_STORE_U64(ctx.r1.u32 + 48, ctx.r7.u64);
	// std r8,56(r1)
	REX_STORE_U64(ctx.r1.u32 + 56, ctx.r8.u64);
	// std r9,64(r1)
	REX_STORE_U64(ctx.r1.u32 + 64, ctx.r9.u64);
	// std r10,72(r1)
	REX_STORE_U64(ctx.r1.u32 + 72, ctx.r10.u64);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// addi r3,r3,-20
	ctx.r3.s64 = ctx.r3.s64 + -20;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// bne cr6,0x83110edc
	if (!cr6.eq) goto loc_83110EDC;
	// li r3,0
	ctx.r3.s64 = 0;
loc_83110EDC:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,32
	ctx.r4.s64 = 32;
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831192B0) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x831192dc
	if (!cr6.eq) goto loc_831192DC;
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x83119304
	goto loc_83119304;
loc_831192DC:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mulli r9,r9,5
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(5));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x8311930c
	if (!cr6.gt) goto loc_8311930C;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_83119304:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83114f18
	sub_83114F18(ctx, base);
loc_8311930C:
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & r30.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mulli r9,r10,12
	ctx.r9.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// lwz r7,8(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// addi r31,r9,8
	r31.s64 = ctx.r9.s64 + 8;
	// cmpwi cr6,r7,-2
	cr6.compare<int32_t>(ctx.r7.s32, -2, xer);
	// bne cr6,0x83119370
	if (!cr6.eq) goto loc_83119370;
	// li r11,-1
	r11.s64 = -1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x83119440
	goto loc_83119440;
loc_83119370:
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r30,r10
	r30.u64 = ctx.r10.u64;
loc_83119378:
	// addi r8,r30,1
	ctx.r8.s64 = r30.s64 + 1;
	// and r30,r8,r9
	r30.u64 = ctx.r8.u64 & ctx.r9.u64;
	// mulli r8,r30,12
	ctx.r8.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(12));
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// lwz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmpwi cr6,r6,-2
	cr6.compare<int32_t>(ctx.r6.s32, -2, xer);
	// bne cr6,0x83119378
	if (!cr6.eq) goto loc_83119378;
	// lwz r6,4(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// lwz r6,16(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
	// and r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 & ctx.r9.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x831193ec
	if (!cr6.eq) goto loc_831193EC;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x831193d8
	if (cr6.eq) goto loc_831193D8;
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r10.u32);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r11.u32);
loc_831193D8:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x83110f08
	sub_83110F08(ctx, base);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// b 0x83119440
	goto loc_83119440;
loc_831193E8:
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
loc_831193EC:
	// mulli r9,r9,12
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(12));
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// addi r9,r9,8
	ctx.r9.s64 = ctx.r9.s64 + 8;
	// lwz r6,0(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmpw cr6,r6,r10
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r10.s32, xer);
	// bne cr6,0x831193e8
	if (!cr6.eq) goto loc_831193E8;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x8311942c
	if (cr6.eq) goto loc_8311942C;
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r10.u32);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r11.u32);
loc_8311942C:
	// stw r30,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r30.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x83110f08
	sub_83110F08(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_83119440:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831341B0) {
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
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm r3,r11,0,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// bne 0x831341e8
	if (!cr0.eq) goto loc_831341E8;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_831341E8:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83134208
	if (cr6.eq) goto loc_83134208;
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
loc_83134208:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d0470
	sub_826D0470(ctx, base);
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

DEFINE_REX_FUNC(sub_8313C998) {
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
	// lwz r11,160(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 160);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x8313c9e4
	if (!cr6.gt) goto loc_8313C9E4;
loc_8313C9C4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8313a9d0
	sub_8313A9D0(ctx, base);
	// lwz r11,160(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 160);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x8313c9c4
	if (cr6.lt) goto loc_8313C9C4;
loc_8313C9E4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8315db00
	sub_8315DB00(ctx, base);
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

DEFINE_REX_FUNC(sub_831419C8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// bl 0x830a2478
	sub_830A2478(ctx, base);
	// li r23,0
	r23.s64 = 0;
	// stb r3,0(r28)
	REX_STORE_U8(r28.u32 + 0, ctx.r3.u8);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// stb r23,1(r28)
	REX_STORE_U8(r28.u32 + 1, r23.u8);
	// addi r24,r31,28
	r24.s64 = r31.s64 + 28;
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// addi r4,r11,-2160
	ctx.r4.s64 = r11.s64 + -2160;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x83108c28
	sub_83108C28(ctx, base);
	// lbz r11,0(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x83141a5c
	if (!cr0.eq) goto loc_83141A5C;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830baad0
	sub_830BAAD0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// addi r4,r11,-2172
	ctx.r4.s64 = r11.s64 + -2172;
	// bl 0x83108c28
	sub_83108C28(ctx, base);
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, xer);
	// bge cr6,0x83141a50
	if (!cr6.lt) goto loc_83141A50;
	// lbz r11,1(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 1);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stb r11,1(r28)
	REX_STORE_U8(r28.u32 + 1, r11.u8);
loc_83141A50:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,4(r28)
	REX_STORE_U32(r28.u32 + 4, r11.u32);
	// b 0x83141d8c
	goto loc_83141D8C;
loc_83141A5C:
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83141d28
	if (cr0.eq) goto loc_83141D28;
	// lwz r3,792(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 792);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x83141a74
	if (!cr6.eq) goto loc_83141A74;
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
loc_83141A74:
	// addi r4,r28,16
	ctx.r4.s64 = r28.s64 + 16;
	// bl 0x830ab2e0
	sub_830AB2E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830a2478
	sub_830A2478(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83141a9c
	if (cr0.eq) goto loc_83141A9C;
	// lbz r10,1(r28)
	ctx.r10.u64 = REX_LOAD_U8(r28.u32 + 1);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stb r10,1(r28)
	REX_STORE_U8(r28.u32 + 1, ctx.r10.u8);
loc_83141A9C:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,28
	ctx.r4.s64 = 28;
	// clrlwi r30,r11,28
	r30.u64 = r11.u32 & 0xF;
	// lwz r3,10060(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 10060);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83141ad4
	if (cr0.eq) goto loc_83141AD4;
	// lbz r11,1(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 1);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lbz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U8(r28.u32 + 0);
	// clrlwi r6,r11,31
	ctx.r6.u64 = r11.u32 & 0x1;
	// bl 0x831413a8
	sub_831413A8(ctx, base);
	// b 0x83141ad8
	goto loc_83141AD8;
loc_83141AD4:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
loc_83141AD8:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,4(r28)
	REX_STORE_U32(r28.u32 + 4, ctx.r3.u32);
	// beq cr6,0x83141d1c
	if (cr6.eq) goto loc_83141D1C;
	// lhz r11,18(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 18);
	// clrlwi r27,r30,16
	r27.u64 = r30.u32 & 0xFFFF;
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x83141d00
	if (!cr6.eq) goto loc_83141D00;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// ble cr6,0x83141b60
	if (!cr6.gt) goto loc_83141B60;
	// addi r11,r3,20
	r11.s64 = ctx.r3.s64 + 20;
	// mr r30,r23
	r30.u64 = r23.u64;
	// mr r26,r27
	r26.u64 = r27.u64;
loc_83141B08:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// add r29,r30,r11
	r29.u64 = r30.u64 + r11.u64;
	// bl 0x830a2478
	sub_830A2478(ctx, base);
	// stb r3,0(r29)
	REX_STORE_U8(r29.u32 + 0, ctx.r3.u8);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r29,4
	ctx.r4.s64 = r29.s64 + 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830baad0
	sub_830BAAD0(ctx, base);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r11,r11,20
	r11.s64 = r11.s64 + 20;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// add r10,r30,r10
	ctx.r10.u64 = r30.u64 + ctx.r10.u64;
	// lbz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,255
	cr6.compare<uint32_t>(ctx.r10.u32, 255, xer);
	// bge cr6,0x83141b54
	if (!cr6.lt) goto loc_83141B54;
	// lbz r10,1(r28)
	ctx.r10.u64 = REX_LOAD_U8(r28.u32 + 1);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stb r10,1(r28)
	REX_STORE_U8(r28.u32 + 1, ctx.r10.u8);
loc_83141B54:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// bne 0x83141b08
	if (!cr0.eq) goto loc_83141B08;
loc_83141B60:
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r11,-2204
	ctx.r4.s64 = r11.s64 + -2204;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x83108c28
	sub_83108C28(ctx, base);
	// lbz r11,0(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 0);
	// cmplwi cr6,r11,19
	cr6.compare<uint32_t>(r11.u32, 19, xer);
	// bne cr6,0x83141bb0
	if (!cr6.eq) goto loc_83141BB0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830a24e8
	sub_830A24E8(ctx, base);
	// extsh r11,r3
	r11.s64 = ctx.r3.s16;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 4);
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// lfd f0,88(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f13,f0
	ctx.f13.f64 = double(float(f0.f64));
	// lfs f0,26156(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26156);
	f0.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,24(r9)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 24, temp.u32);
loc_83141BB0:
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r30,228(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 228);
	// addi r10,r30,1
	ctx.r10.s64 = r30.s64 + 1;
	// stw r10,228(r11)
	REX_STORE_U32(r11.u32 + 228, ctx.r10.u32);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// addi r11,r11,84
	r11.s64 = r11.s64 + 84;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83141bec
	if (cr0.eq) goto loc_83141BEC;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x83141bf0
	if (!cr0.eq) goto loc_83141BF0;
loc_83141BEC:
	// mr r11,r23
	r11.u64 = r23.u64;
loc_83141BF0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83141c48
	if (cr0.eq) goto loc_83141C48;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r23,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r23.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r23,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r23.u32);
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// bl 0x830b75b0
	sub_830B75B0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83141c28
	if (cr0.eq) goto loc_83141C28;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r28,8
	ctx.r3.s64 = r28.s64 + 8;
	// bl 0x830a23f8
	sub_830A23F8(ctx, base);
loc_83141C28:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x83141d8c
	if (!cr6.eq) goto loc_83141D8C;
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83141d8c
	if (cr6.eq) goto loc_83141D8C;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
	// b 0x83141d8c
	goto loc_83141D8C;
loc_83141C48:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lwz r29,4(r28)
	r29.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r27,r11,-12552
	r27.s64 = r11.s64 + -12552;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,-12552(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -12552);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r29.u32);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// stw r27,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r27.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x830bbc08
	sub_830BBC08(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r3,108(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x83141ca8
	if (!cr6.eq) goto loc_83141CA8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq cr6,0x83141cac
	if (cr6.eq) goto loc_83141CAC;
loc_83141CA8:
	// mr r11,r23
	r11.u64 = r23.u64;
loc_83141CAC:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83141cc4
	if (!cr0.eq) goto loc_83141CC4;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r28,8
	ctx.r3.s64 = r28.s64 + 8;
	// bl 0x830a23f8
	sub_830A23F8(ctx, base);
	// lwz r3,108(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
loc_83141CC4:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x83141cdc
	if (!cr6.eq) goto loc_83141CDC;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83141cdc
	if (cr6.eq) goto loc_83141CDC;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_83141CDC:
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83141d8c
	if (cr6.eq) goto loc_83141D8C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x83141d8c
	goto loc_83141D8C;
loc_83141D00:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83141d1c
	if (cr6.eq) goto loc_83141D1C;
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
loc_83141D1C:
	// stw r23,4(r28)
	REX_STORE_U32(r28.u32 + 4, r23.u32);
	// stb r23,0(r28)
	REX_STORE_U8(r28.u32 + 0, r23.u8);
	// b 0x83141d8c
	goto loc_83141D8C;
loc_83141D28:
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83141d8c
	if (cr0.eq) goto loc_83141D8C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830a24e8
	sub_830A24E8(ctx, base);
	// clrlwi r30,r3,16
	r30.u64 = ctx.r3.u32 & 0xFFFF;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,-2224
	ctx.r4.s64 = r11.s64 + -2224;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x83108c28
	sub_83108C28(ctx, base);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// addi r4,r28,8
	ctx.r4.s64 = r28.s64 + 8;
	// bl 0x830b75b0
	sub_830B75B0(ctx, base);
	// lwz r11,792(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 792);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83141d74
	if (!cr6.eq) goto loc_83141D74;
	// addi r11,r31,48
	r11.s64 = r31.s64 + 48;
loc_83141D74:
	// addi r4,r28,16
	ctx.r4.s64 = r28.s64 + 16;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x830ab2e0
	sub_830AB2E0(ctx, base);
	// lbz r11,1(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 1);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stb r11,1(r28)
	REX_STORE_U8(r28.u32 + 1, r11.u8);
loc_83141D8C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_83174B00) {
	REX_FUNC_PROLOGUE();
	// li r3,17
	ctx.r3.s64 = 17;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83175900) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-48
	ctx.r3.s64 = ctx.r3.s64 + -48;
	// b 0x83175908
	sub_83175908(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83176118) {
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
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,52
	ctx.r4.s64 = 52;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r3,672(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 672);
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83176160
	if (cr0.eq) goto loc_83176160;
	// lwz r4,24(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 24);
	// bl 0x831760b0
	sub_831760B0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x83176164
	goto loc_83176164;
loc_83176160:
	// li r31,0
	r31.s64 = 0;
loc_83176164:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x83164ae0
	sub_83164AE0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83176180
	if (cr6.eq) goto loc_83176180;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_83176180:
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

DEFINE_REX_FUNC(sub_8317C818) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -112, f30.u64);
	// stfd f31,-104(r1)
	REX_STORE_U64(ctx.r1.u32 + -104, f31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,56(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 56);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// fmr f30,f1
	f30.f64 = ctx.f1.f64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8317c84c
	if (!cr0.eq) goto loc_8317C84C;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8317cc94
	goto loc_8317CC94;
loc_8317C84C:
	// li r24,0
	r24.s64 = 0;
	// lfs f31,292(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 292);
	f31.f64 = double(temp.f32);
	// lfs f0,44(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 44);
	f0.f64 = double(temp.f32);
	// mr r31,r24
	r31.u64 = r24.u64;
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// blt cr6,0x8317cc90
	if (cr6.lt) goto loc_8317CC90;
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// mr r23,r24
	r23.u64 = r24.u64;
	// stb r24,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r24.u8);
	// mr r21,r24
	r21.u64 = r24.u64;
	// stw r24,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r24.u32);
	// mr r22,r24
	r22.u64 = r24.u64;
	// stw r24,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r24.u32);
	// mr r26,r24
	r26.u64 = r24.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8317c89c
	if (cr6.eq) goto loc_8317C89C;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8316ca00
	sub_8316CA00(ctx, base);
	// b 0x8317ca3c
	goto loc_8317CA3C;
loc_8317C89C:
	// lwz r11,12(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8317c8b8
	if (cr6.eq) goto loc_8317C8B8;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,0,4,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
loc_8317C8B8:
	// lwz r31,12(r25)
	r31.u64 = REX_LOAD_U32(r25.u32 + 12);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8317c8d4
	if (cr6.eq) goto loc_8317C8D4;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_8317C8D4:
	// mr r21,r31
	r21.u64 = r31.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8317c8f0
	if (cr6.eq) goto loc_8317C8F0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
	// addi r23,r31,16
	r23.s64 = r31.s64 + 16;
	// b 0x8317c988
	goto loc_8317C988;
loc_8317C8F0:
	// addi r4,r25,16
	ctx.r4.s64 = r25.s64 + 16;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83125890
	sub_83125890(ctx, base);
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8317c930
	if (cr6.eq) goto loc_8317C930;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8317C930:
	// mr r22,r31
	r22.u64 = r31.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8317ca3c
	if (cr6.eq) goto loc_8317CA3C;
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
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r23,r31,108
	r23.s64 = r31.s64 + 108;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
loc_8317C988:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// beq cr6,0x8317ca3c
	if (cr6.eq) goto loc_8317CA3C;
	// stb r24,128(r1)
	REX_STORE_U8(ctx.r1.u32 + 128, r24.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8310fd90
	sub_8310FD90(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r4,r3,120
	ctx.r4.s64 = ctx.r3.s64 + 120;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r25,24
	ctx.r5.s64 = r25.s64 + 24;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8317ca34
	if (cr0.eq) goto loc_8317CA34;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x83164a38
	sub_83164A38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8316ca00
	sub_8316CA00(ctx, base);
	// lbz r11,112(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 112);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8317ca10
	if (!cr0.eq) goto loc_8317CA10;
	// lwz r3,104(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8317ca10
	if (cr6.eq) goto loc_8317CA10;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8317CA10:
	// lbz r11,112(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 112);
	// stw r24,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r24.u32);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8317ca30
	if (!cr0.eq) goto loc_8317CA30;
	// lwz r3,108(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8317ca30
	if (cr6.eq) goto loc_8317CA30;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8317CA30:
	// stw r24,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r24.u32);
loc_8317CA34:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8317CA3C:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8317cbd8
	if (cr6.eq) goto loc_8317CBD8;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// stb r24,144(r1)
	REX_STORE_U8(ctx.r1.u32 + 144, r24.u8);
	// bne cr6,0x8317cadc
	if (!cr6.eq) goto loc_8317CADC;
	// lwz r3,52(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 52);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8317cabc
	if (cr6.eq) goto loc_8317CABC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8315b1c0
	sub_8315B1C0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8317ca84
	if (cr0.eq) goto loc_8317CA84;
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
loc_8317CA84:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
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
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// bne cr6,0x8317cadc
	if (!cr6.eq) goto loc_8317CADC;
loc_8317CABC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8310fd90
	sub_8310FD90(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
loc_8317CADC:
	// lwz r29,32(r25)
	r29.u64 = REX_LOAD_U32(r25.u32 + 32);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x8317cb40
	if (!cr6.gt) goto loc_8317CB40;
	// addic. r27,r29,-1
	xer.ca = r29.u32 > 0;
	r27.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// blt 0x8317cb40
	if (cr0.lt) goto loc_8317CB40;
	// addi r31,r26,8
	r31.s64 = r26.s64 + 8;
	// rlwinm r30,r27,4,0,27
	r30.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 4) & 0xFFFFFFF0;
loc_8317CAF8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,28(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 28);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// add r28,r10,r30
	r28.u64 = ctx.r10.u64 + r30.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8317cb20
	if (cr6.lt) goto loc_8317CB20;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e3d10
	sub_830E3D10(ctx, base);
loc_8317CB20:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8317cb34
	if (cr6.eq) goto loc_8317CB34;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x83163c70
	sub_83163C70(ctx, base);
loc_8317CB34:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r30,r30,-16
	r30.s64 = r30.s64 + -16;
	// bge 0x8317caf8
	if (!cr0.lt) goto loc_8317CAF8;
loc_8317CB40:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lwz r9,12(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 12);
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// addi r10,r10,-12072
	ctx.r10.s64 = ctx.r10.s64 + -12072;
	// lwz r7,28(r26)
	ctx.r7.u64 = REX_LOAD_U32(r26.u32 + 28);
	// subf r9,r9,r11
	ctx.r9.u64 = r11.u64 - ctx.r9.u64;
	// stw r8,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, ctx.r8.u32);
	// stw r10,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// rlwinm r11,r7,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0xFFFFFFE0;
	// srawi r10,r9,4
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	ctx.r10.s64 = ctx.r9.s32 >> 4;
	// stw r23,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r23.u32);
	// stb r24,180(r1)
	REX_STORE_U8(ctx.r1.u32 + 180, r24.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r24,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r24.u32);
	// stw r24,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r24.u32);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r11,r11,-32
	r11.s64 = r11.s64 + -32;
	// stw r26,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r26.u32);
	// stw r29,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r29.u32);
	// addi r31,r26,8
	r31.s64 = r26.s64 + 8;
	// stw r11,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r11.u32);
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r5,92(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x830f4ee8
	sub_830F4EE8(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x8317cbd0
	if (!cr6.gt) goto loc_8317CBD0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830f6748
	sub_830F6748(ctx, base);
loc_8317CBD0:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8317CBD8:
	// lbz r11,57(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 57);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8317cbec
	if (cr0.eq) goto loc_8317CBEC;
	// stb r24,56(r25)
	REX_STORE_U8(r25.u32 + 56, r24.u8);
	// b 0x8317cc20
	goto loc_8317CC20;
loc_8317CBEC:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// fmr f2,f30
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f30.f64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x8317c238
	sub_8317C238(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// ble cr6,0x8317cc1c
	if (!cr6.gt) goto loc_8317CC1C;
	// lfs f0,44(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 44);
	f0.f64 = double(temp.f32);
	// fadds f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 + f0.f64));
	// stfs f0,44(r25)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r25.u32 + 44, temp.u32);
	// b 0x8317cc20
	goto loc_8317CC20;
loc_8317CC1C:
	// stfs f31,44(r25)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r25.u32 + 44, temp.u32);
loc_8317CC20:
	// li r31,1
	r31.s64 = 1;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x8317cc44
	if (cr6.eq) goto loc_8317CC44;
	// lwz r11,8(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 8);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8317CC44:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x8317cc54
	if (cr6.eq) goto loc_8317CC54;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8317CC54:
	// lbz r11,96(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8317cc70
	if (!cr0.eq) goto loc_8317CC70;
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8317cc70
	if (cr6.eq) goto loc_8317CC70;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8317CC70:
	// lbz r11,96(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// stw r24,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r24.u32);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8317cc90
	if (!cr0.eq) goto loc_8317CC90;
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8317cc90
	if (cr6.eq) goto loc_8317CC90;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8317CC90:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_8317CC94:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_831B0EF8) {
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
	// addi r11,r11,18900
	r11.s64 = r11.s64 + 18900;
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

DEFINE_REX_FUNC(sub_831B5140) {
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
	// lwz r3,17296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 17296);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x831b5168
	if (!cr6.eq) goto loc_831B5168;
	// bl 0x831b50c0
	sub_831B50C0(ctx, base);
	// stw r3,17296(r31)
	REX_STORE_U32(r31.u32 + 17296, ctx.r3.u32);
loc_831B5168:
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

DEFINE_REX_FUNC(sub_831B77A8) {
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
	// addi r31,r1,-128
	r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831b7810
	if (cr6.eq) goto loc_831B7810;
	// lis r29,-31964
	r29.s64 = -2094792704;
	// lwz r3,-9504(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + -9504);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
	// lwz r3,-9504(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + -9504);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,32(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 32);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_831B7810:
	// addi r1,r31,128
	ctx.r1.s64 = r31.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831C2F90) {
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
	// lwz r3,180(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 180);
	// bl 0x82b9c378
	sub_82B9C378(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831C6BC0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r8,r10,-30580
	ctx.r8.s64 = ctx.r10.s64 + -30580;
	// rlwinm r7,r9,0,3,3
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x10000000;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// add r6,r11,r9
	ctx.r6.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r6,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 3) & 0xFFFFFFF8;
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// beq cr6,0x831c6c0c
	if (cr6.eq) goto loc_831C6C0C;
	// bl 0x831c5bf0
	sub_831C5BF0(ctx, base);
loc_831C6C0C:
	// lfs f8,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// fcmpu cr6,f8,f6
	cr6.compare(ctx.f8.f64, ctx.f6.f64);
	// blt cr6,0x831c6c28
	if (cr6.lt) goto loc_831C6C28;
loc_831C6C1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_831C6C28:
	// lfs f7,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f4,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f7,f4
	cr6.compare(ctx.f7.f64, ctx.f4.f64);
	// bge cr6,0x831c6c1c
	if (!cr6.lt) goto loc_831C6C1C;
	// lfs f5,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f3,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f3.f64 = double(temp.f32);
	// fcmpu cr6,f5,f3
	cr6.compare(ctx.f5.f64, ctx.f3.f64);
	// bge cr6,0x831c6c1c
	if (!cr6.lt) goto loc_831C6C1C;
	// lfs f12,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x831c6c1c
	if (!cr6.gt) goto loc_831C6C1C;
	// lfs f10,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// ble cr6,0x831c6c1c
	if (!cr6.gt) goto loc_831C6C1C;
	// lfs f9,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f9,f11
	cr6.compare(ctx.f9.f64, ctx.f11.f64);
	// ble cr6,0x831c6c1c
	if (!cr6.gt) goto loc_831C6C1C;
	// fcmpu cr6,f8,f0
	cr6.compare(ctx.f8.f64, f0.f64);
	// blt cr6,0x831c6cac
	if (cr6.lt) goto loc_831C6CAC;
	// fcmpu cr6,f12,f6
	cr6.compare(ctx.f12.f64, ctx.f6.f64);
	// bgt cr6,0x831c6cac
	if (cr6.gt) goto loc_831C6CAC;
	// fcmpu cr6,f7,f13
	cr6.compare(ctx.f7.f64, ctx.f13.f64);
	// blt cr6,0x831c6cac
	if (cr6.lt) goto loc_831C6CAC;
	// fcmpu cr6,f10,f4
	cr6.compare(ctx.f10.f64, ctx.f4.f64);
	// bgt cr6,0x831c6cac
	if (cr6.gt) goto loc_831C6CAC;
	// fcmpu cr6,f5,f11
	cr6.compare(ctx.f5.f64, ctx.f11.f64);
	// blt cr6,0x831c6cac
	if (cr6.lt) goto loc_831C6CAC;
	// fcmpu cr6,f9,f3
	cr6.compare(ctx.f9.f64, ctx.f3.f64);
	// li r11,1
	r11.s64 = 1;
	// ble cr6,0x831c6cb0
	if (!cr6.gt) goto loc_831C6CB0;
loc_831C6CAC:
	// li r11,0
	r11.s64 = 0;
loc_831C6CB0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831c6cc8
	if (cr6.eq) goto loc_831C6CC8;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_831C6CC8:
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lis r9,-31958
	ctx.r9.s64 = -2094399488;
	// addi r8,r9,-30568
	ctx.r8.s64 = ctx.r9.s64 + -30568;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// add r7,r11,r9
	ctx.r7.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r7,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// add r30,r11,r10
	r30.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x831c7c60
	sub_831C7C60(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x831d5730
	sub_831D5730(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831DCBE0) {
	REX_FUNC_PROLOGUE();
	// lis r5,32767
	ctx.r5.s64 = 2147418112;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,65535
	ctx.r5.u64 = ctx.r5.u64 | 65535;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ab16c8
	sub_82AB16C8(ctx, base);
	return;
}

DEFINE_REX_FUNC(__savevmx_29) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// li r11,-48
	ctx.r11.s64 = -48;
	// stvx v29,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v29.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// stvx v30,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v30.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// stvx v31,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v31.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(__savevmx_113) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// li r11,-240
	ctx.r11.s64 = -240;
	// stvx128 v113,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v113.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-224
	ctx.r11.s64 = -224;
	// stvx128 v114,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v114.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-208
	ctx.r11.s64 = -208;
	// stvx128 v115,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v115.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-192
	ctx.r11.s64 = -192;
	// stvx128 v116,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v116.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-176
	ctx.r11.s64 = -176;
	// stvx128 v117,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v117.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-160
	ctx.r11.s64 = -160;
	// stvx128 v118,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v118.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-144
	ctx.r11.s64 = -144;
	// stvx128 v119,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v119.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-128
	ctx.r11.s64 = -128;
	// stvx128 v120,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v120.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-112
	ctx.r11.s64 = -112;
	// stvx128 v121,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v121.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-96
	ctx.r11.s64 = -96;
	// stvx128 v122,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v122.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-80
	ctx.r11.s64 = -80;
	// stvx128 v123,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v123.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-64
	ctx.r11.s64 = -64;
	// stvx128 v124,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v124.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-48
	ctx.r11.s64 = -48;
	// stvx128 v125,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v125.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-32
	ctx.r11.s64 = -32;
	// stvx128 v126,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-16
	ctx.r11.s64 = -16;
	// stvx128 v127,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831DFD78) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// rlwinm. r11,r6,0,16,16
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwinm r8,r6,16,16,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF;
	// rlwinm r7,r6,12,20,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 12) & 0xFFF;
loc_831DFD94:
	// li r11,1
	r11.s64 = 1;
	// slw r11,r11,r9
	r11.u64 = ctx.r9.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r9.u8 & 0x3F));
	// and r10,r11,r8
	ctx.r10.u64 = r11.u64 & ctx.r8.u64;
	// and r11,r7,r11
	r11.u64 = ctx.r7.u64 & r11.u64;
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// clrlwi r11,r11,28
	r11.u64 = r11.u32 & 0xF;
	// addic r5,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r5.s64 = ctx.r10.s64 + -1;
	// subfe r10,r5,r10
	temp.u8 = (~ctx.r5.u32 + ctx.r10.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r5.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r5,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r5.s64 = r11.s64 + -1;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// subfe r11,r5,r11
	temp.u8 = (~ctx.r5.u32 + r11.u32 < ~ctx.r5.u32) | (~ctx.r5.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r5.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x831dfdf4
	if (cr6.lt) goto loc_831DFDF4;
	// beq cr6,0x831dfdec
	if (cr6.eq) goto loc_831DFDEC;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// blt cr6,0x831dfde4
	if (cr6.lt) goto loc_831DFDE4;
	// bne cr6,0x831dfe00
	if (!cr6.eq) goto loc_831DFE00;
	// ori r3,r3,8
	ctx.r3.u64 = ctx.r3.u64 | 8;
	// b 0x831dfe00
	goto loc_831DFE00;
loc_831DFDE4:
	// ori r3,r3,1
	ctx.r3.u64 = ctx.r3.u64 | 1;
	// b 0x831dfe00
	goto loc_831DFE00;
loc_831DFDEC:
	// ori r3,r3,2
	ctx.r3.u64 = ctx.r3.u64 | 2;
	// b 0x831dfe00
	goto loc_831DFE00;
loc_831DFDF4:
	// rlwinm. r11,r6,0,17,17
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831dfe00
	if (cr0.eq) goto loc_831DFE00;
	// ori r3,r3,4
	ctx.r3.u64 = ctx.r3.u64 | 4;
loc_831DFE00:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// blt cr6,0x831dfd94
	if (cr6.lt) goto loc_831DFD94;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831E5090) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-13216
	ctx.r3.s64 = r11.s64 + -13216;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831E59A0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-9160
	ctx.r3.s64 = r11.s64 + -9160;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831E6738) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-6504
	ctx.r3.s64 = r11.s64 + -6504;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831E6B50) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-5480
	ctx.r3.s64 = r11.s64 + -5480;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831E6E08) {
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
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r4,r11,4524
	ctx.r4.s64 = r11.s64 + 4524;
	// addi r3,r10,17140
	ctx.r3.s64 = ctx.r10.s64 + 17140;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-4896
	ctx.r3.s64 = r11.s64 + -4896;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831E8380) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r11,4596
	ctx.r3.s64 = r11.s64 + 4596;
	// bl 0x82437748
	sub_82437748(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-1728
	ctx.r3.s64 = r11.s64 + -1728;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831E9880) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,2208
	ctx.r3.s64 = r11.s64 + 2208;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EA358) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r3,r11,7520
	ctx.r3.s64 = r11.s64 + 7520;
	// b 0x8227b3c0
	sub_8227B3C0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EAC10) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-6460
	ctx.r3.s64 = r11.s64 + -6460;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EB348) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-1816
	ctx.r3.s64 = r11.s64 + -1816;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EBB70) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-4588
	ctx.r3.s64 = r11.s64 + -4588;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EC738) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,1380
	ctx.r3.s64 = r11.s64 + 1380;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831ED118) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,3440
	ctx.r3.s64 = r11.s64 + 3440;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EE000) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r31,r11,15196
	r31.s64 = r11.s64 + 15196;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// bl 0x8253c188
	sub_8253C188(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_831FE400) {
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
	// cmpwi cr6,r3,128
	cr6.compare<int32_t>(ctx.r3.s32, 128, xer);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bne cr6,0x831fe468
	if (!cr6.eq) goto loc_831FE468;
	// addi r11,r5,-8
	r11.s64 = ctx.r5.s64 + -8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r11,r6
	ctx.r9.u64 = r11.u64 + ctx.r6.u64;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x831fd5a8
	sub_831FD5A8(ctx, base);
	// addi r8,r5,-32
	ctx.r8.s64 = ctx.r5.s64 + -32;
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r6
	ctx.r4.u64 = r11.u64 + ctx.r6.u64;
	// bl 0x831fd9b8
	sub_831FD9B8(ctx, base);
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// addi r3,r10,256
	ctx.r3.s64 = ctx.r10.s64 + 256;
	// bl 0x831fd5a8
	sub_831FD5A8(ctx, base);
	// addi r3,r10,384
	ctx.r3.s64 = ctx.r10.s64 + 384;
	// bl 0x831fd5a8
	sub_831FD5A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_831FE468:
	// addi r11,r5,-16
	r11.s64 = ctx.r5.s64 + -16;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r4,r11,r6
	ctx.r4.u64 = r11.u64 + ctx.r6.u64;
	// bl 0x831fded0
	sub_831FDED0(ctx, base);
	// addi r3,r10,64
	ctx.r3.s64 = ctx.r10.s64 + 64;
	// bl 0x831fe058
	sub_831FE058(ctx, base);
	// addi r3,r10,128
	ctx.r3.s64 = ctx.r10.s64 + 128;
	// bl 0x831fded0
	sub_831FDED0(ctx, base);
	// addi r3,r10,192
	ctx.r3.s64 = ctx.r10.s64 + 192;
	// bl 0x831fded0
	sub_831FDED0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

