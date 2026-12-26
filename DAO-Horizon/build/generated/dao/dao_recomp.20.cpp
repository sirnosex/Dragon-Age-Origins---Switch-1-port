#include "dao_funcs.20.h"

DEFINE_REX_FUNC(sub_82214E40) {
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
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r11,r11,-92
	r11.s64 = r11.s64 + -92;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82220d80
	sub_82220D80(ctx, base);
	// lis r11,25448
	r11.s64 = 1667760128;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// ori r11,r11,28267
	r11.u64 = r11.u64 | 28267;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// stw r11,24(r30)
	REX_STORE_U32(r30.u32 + 24, r11.u32);
	// addi r4,r10,-25136
	ctx.r4.s64 = ctx.r10.s64 + -25136;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82220728
	sub_82220728(ctx, base);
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

DEFINE_REX_FUNC(sub_82217148) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82217228
	if (cr6.eq) goto loc_82217228;
	// addi r29,r3,24
	r29.s64 = ctx.r3.s64 + 24;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826e4668
	sub_826E4668(ctx, base);
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bgt cr6,0x822171a4
	if (cr6.gt) goto loc_822171A4;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x822171f0
	if (!cr6.eq) goto loc_822171F0;
loc_822171A4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r11,r30,0,0,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFF8;
	// addi r11,r11,128
	r11.s64 = r11.s64 + 128;
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 20);
	// stw r3,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
loc_822171F0:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r10,r1,168
	ctx.r10.s64 = ctx.r1.s64 + 168;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82a93cc0
	sub_82A93CC0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826e4718
	sub_826E4718(ctx, base);
loc_82217228:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8221DA48) {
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-5892
	r11.s64 = r11.s64 + -5892;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq 0x8221da78
	if (cr0.eq) goto loc_8221DA78;
	// bl 0x822143a8
	sub_822143A8(ctx, base);
loc_8221DA78:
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

DEFINE_REX_FUNC(sub_8221FE68) {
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
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-21936
	ctx.r10.s64 = ctx.r10.s64 + -21936;
	// li r9,4
	ctx.r9.s64 = 4;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// sth r11,8(r3)
	REX_STORE_U16(ctx.r3.u32 + 8, r11.u16);
	// stw r11,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, r11.u32);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r9,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r9.u32);
	// stb r11,44(r3)
	REX_STORE_U8(ctx.r3.u32 + 44, r11.u8);
	// bl 0x82220208
	sub_82220208(ctx, base);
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

DEFINE_REX_FUNC(sub_82224100) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,26224
	ctx.r10.s64 = 1718616064;
	// lwz r11,24(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// ori r10,r10,27745
	ctx.r10.u64 = ctx.r10.u64 | 27745;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x822241d8
	if (cr6.gt) goto loc_822241D8;
	// beq cr6,0x822241d0
	if (cr6.eq) goto loc_822241D0;
	// lis r10,25448
	ctx.r10.s64 = 1667760128;
	// ori r10,r10,28267
	ctx.r10.u64 = ctx.r10.u64 | 28267;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x82224188
	if (cr6.gt) goto loc_82224188;
	// beq cr6,0x82224180
	if (cr6.eq) goto loc_82224180;
	// addis r11,r11,-24931
	r11.s64 = r11.s64 + -1633878016;
	// addic. r11,r11,-25460
	xer.ca = r11.u32 > 25459;
	r11.s64 = r11.s64 + -25460;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82224178
	if (cr0.eq) goto loc_82224178;
	// cmplwi cr6,r11,1269
	cr6.compare<uint32_t>(r11.u32, 1269, xer);
	// beq cr6,0x82224170
	if (cr6.eq) goto loc_82224170;
	// lis r10,16
	ctx.r10.s64 = 1048576;
	// ori r10,r10,4091
	ctx.r10.u64 = ctx.r10.u64 | 4091;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82224168
	if (cr6.eq) goto loc_82224168;
	// lis r10,265
	ctx.r10.s64 = 17367040;
	// ori r10,r10,3054
	ctx.r10.u64 = ctx.r10.u64 | 3054;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82224248
	if (!cr6.eq) goto loc_82224248;
	// lwz r3,120(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 120);
	// blr 
	return;
loc_82224168:
	// lwz r3,116(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 116);
	// blr 
	return;
loc_82224170:
	// lwz r3,112(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 112);
	// blr 
	return;
loc_82224178:
	// lwz r3,108(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 108);
	// blr 
	return;
loc_82224180:
	// lwz r3,124(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 124);
	// blr 
	return;
loc_82224188:
	// lis r10,25452
	ctx.r10.s64 = 1668022272;
	// ori r10,r10,30050
	ctx.r10.u64 = ctx.r10.u64 | 30050;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x822241c8
	if (cr6.eq) goto loc_822241C8;
	// lis r10,26212
	ctx.r10.s64 = 1717829632;
	// ori r10,r10,25195
	ctx.r10.u64 = ctx.r10.u64 | 25195;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x822241c0
	if (cr6.eq) goto loc_822241C0;
	// lis r10,26217
	ctx.r10.s64 = 1718157312;
	// ori r10,r10,27764
	ctx.r10.u64 = ctx.r10.u64 | 27764;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82224248
	if (!cr6.eq) goto loc_82224248;
	// lwz r3,168(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 168);
	// blr 
	return;
loc_822241C0:
	// lwz r3,140(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 140);
	// blr 
	return;
loc_822241C8:
	// lwz r3,128(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 128);
	// blr 
	return;
loc_822241D0:
	// lwz r3,144(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 144);
	// blr 
	return;
loc_822241D8:
	// lis r10,26227
	ctx.r10.s64 = 1718812672;
	// ori r10,r10,31091
	ctx.r10.u64 = ctx.r10.u64 | 31091;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82224280
	if (cr6.eq) goto loc_82224280;
	// lis r10,26483
	ctx.r10.s64 = 1735589888;
	// ori r10,r10,30061
	ctx.r10.u64 = ctx.r10.u64 | 30061;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82224278
	if (cr6.eq) goto loc_82224278;
	// lis r10,28782
	ctx.r10.s64 = 1886257152;
	// ori r10,r10,28535
	ctx.r10.u64 = ctx.r10.u64 | 28535;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82224270
	if (cr6.eq) goto loc_82224270;
	// lis r10,28786
	ctx.r10.s64 = 1886519296;
	// ori r10,r10,25971
	ctx.r10.u64 = ctx.r10.u64 | 25971;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82224268
	if (cr6.eq) goto loc_82224268;
	// lis r10,29281
	ctx.r10.s64 = 1918959616;
	// ori r10,r10,28267
	ctx.r10.u64 = ctx.r10.u64 | 28267;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82224260
	if (cr6.eq) goto loc_82224260;
	// lis r10,29285
	ctx.r10.s64 = 1919221760;
	// ori r10,r10,25456
	ctx.r10.u64 = ctx.r10.u64 | 25456;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82224258
	if (cr6.eq) goto loc_82224258;
	// lis r10,30829
	ctx.r10.s64 = 2020409344;
	// ori r10,r10,29543
	ctx.r10.u64 = ctx.r10.u64 | 29543;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x82224250
	if (cr6.eq) goto loc_82224250;
loc_82224248:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82224250:
	// lwz r3,136(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 136);
	// blr 
	return;
loc_82224258:
	// lwz r3,176(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 176);
	// blr 
	return;
loc_82224260:
	// lwz r3,172(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 172);
	// blr 
	return;
loc_82224268:
	// lwz r3,164(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 164);
	// blr 
	return;
loc_82224270:
	// lwz r3,160(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 160);
	// blr 
	return;
loc_82224278:
	// lwz r3,148(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 148);
	// blr 
	return;
loc_82224280:
	// lwz r3,132(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 132);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82230F10) {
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
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8222f270
	sub_8222F270(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82231014
	if (cr0.eq) goto loc_82231014;
	// li r5,256
	ctx.r5.s64 = 256;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8221fe00
	sub_8221FE00(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// addi r10,r31,4
	ctx.r10.s64 = r31.s64 + 4;
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lis r30,-31958
	r30.s64 = -2094399488;
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r3,-26084(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + -26084);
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
	// lwz r11,-26084(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -26084);
	// li r10,1
	ctx.r10.s64 = 1;
	// std r3,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r3.u64);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// stw r10,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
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
	// li r7,1
	ctx.r7.s64 = 1;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,-26084(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + -26084);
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8221fed0
	sub_8221FED0(ctx, base);
loc_82231014:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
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

DEFINE_REX_FUNC(sub_82247870) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x822478a4
	if (!cr6.eq) goto loc_822478A4;
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// b 0x82247acc
	goto loc_82247ACC;
loc_822478A4:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lis r9,4096
	ctx.r9.s64 = 268435456;
	// rlwinm r10,r11,0,0,3
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xF0000000;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82247948
	if (cr6.eq) goto loc_82247948;
	// lis r9,8192
	ctx.r9.s64 = 536870912;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x822478fc
	if (cr6.eq) goto loc_822478FC;
	// lis r9,12288
	ctx.r9.s64 = 805306368;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x822478f0
	if (cr6.eq) goto loc_822478F0;
	// lis r9,16384
	ctx.r9.s64 = 1073741824;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82247980
	if (!cr6.eq) goto loc_82247980;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r3,r10,9752
	ctx.r3.s64 = ctx.r10.s64 + 9752;
	// b 0x82247950
	goto loc_82247950;
loc_822478F0:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r3,r10,9696
	ctx.r3.s64 = ctx.r10.s64 + 9696;
	// b 0x82247950
	goto loc_82247950;
loc_822478FC:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lwz r10,8396(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8396);
	// lbz r10,896(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 896);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x8224793c
	if (cr0.eq) goto loc_8224793C;
	// clrlwi r10,r11,16
	ctx.r10.u64 = r11.u32 & 0xFFFF;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x8224792c
	if (!cr6.eq) goto loc_8224792C;
	// li r11,0
	r11.s64 = 0;
loc_82247920:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r3,r10,9640
	ctx.r3.s64 = ctx.r10.s64 + 9640;
	// b 0x82247954
	goto loc_82247954;
loc_8224792C:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x8224793c
	if (!cr6.eq) goto loc_8224793C;
	// li r11,1
	r11.s64 = 1;
	// b 0x82247920
	goto loc_82247920;
loc_8224793C:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r3,r10,9640
	ctx.r3.s64 = ctx.r10.s64 + 9640;
	// b 0x82247950
	goto loc_82247950;
loc_82247948:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r3,r10,9584
	ctx.r3.s64 = ctx.r10.s64 + 9584;
loc_82247950:
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
loc_82247954:
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82247fd8
	sub_82247FD8(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82247974
	if (!cr0.eq) goto loc_82247974;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_82247974:
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_82247980:
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x822479b4
	if (!cr6.eq) goto loc_822479B4;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r31,r11,9928
	r31.s64 = r11.s64 + 9928;
	// lbz r11,9928(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 9928);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822479a8
	if (!cr0.eq) goto loc_822479A8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_822479A8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_822479B4:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm. r11,r11,0,11,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82247a08
	if (cr0.eq) goto loc_82247A08;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r31,r11,9808
	r31.s64 = r11.s64 + 9808;
	// lbz r11,9808(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 9808);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822479dc
	if (!cr0.eq) goto loc_822479DC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_822479DC:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// bl 0x8261cde0
	sub_8261CDE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82247A08:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82247a5c
	if (cr0.eq) goto loc_82247A5C;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r31,r11,9888
	r31.s64 = r11.s64 + 9888;
	// lbz r11,9888(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 9888);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82247a30
	if (!cr0.eq) goto loc_82247A30;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_82247A30:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// bl 0x8261cde0
	sub_8261CDE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82247A5C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm. r11,r11,0,10,10
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82247ab0
	if (cr0.eq) goto loc_82247AB0;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r31,r11,9848
	r31.s64 = r11.s64 + 9848;
	// lbz r11,9848(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 9848);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82247a84
	if (!cr0.eq) goto loc_82247A84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_82247A84:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// bl 0x8261cde0
	sub_8261CDE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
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
loc_82247AB0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82247ACC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82267450) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,4
	r28.s64 = ctx.r3.s64 + 4;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// li r29,-1
	r29.s64 = -1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8261edc0
	sub_8261EDC0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r27,r31,60
	r27.s64 = r31.s64 + 60;
	// addi r4,r11,-5600
	ctx.r4.s64 = r11.s64 + -5600;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8261c3a0
	sub_8261C3A0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822674d0
	if (cr0.eq) goto loc_822674D0;
	// lbz r11,88(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x822674c8
	if (!cr6.eq) goto loc_822674C8;
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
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
loc_822674C8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82267630
	goto loc_82267630;
loc_822674D0:
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,52(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lfs f0,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	f0.f64 = double(temp.f32);
	// lwz r8,56(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 56);
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// lfs f13,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// stw r10,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// lfs f12,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// lfs f11,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f10,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stw r9,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// lfs f9,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stw r8,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r8.u32);
	// lfs f8,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f7,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f7.f64 = double(temp.f32);
	// stfs f11,96(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f10,100(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f8,108(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f7,112(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// bl 0x82260098
	sub_82260098(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// lwz r3,44(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 44);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,144(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 144);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// bl 0x82262360
	sub_82262360(ctx, base);
	// lwz r11,156(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 156);
	// addi r3,r30,152
	ctx.r3.s64 = r30.s64 + 152;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8226758c
	if (!cr6.eq) goto loc_8226758C;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82267598
	goto loc_82267598;
loc_8226758C:
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
loc_82267598:
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x822675bc
	if (!cr6.lt) goto loc_822675BC;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r29,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r29.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// b 0x822675c8
	goto loc_822675C8;
loc_822675BC:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8226d6a8
	sub_8226D6A8(ctx, base);
loc_822675C8:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r29,r3,16
	r29.u64 = ctx.r3.u32 & 0xFFFF;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r3,r30,100
	ctx.r3.s64 = r30.s64 + 100;
	// bl 0x825fd260
	sub_825FD260(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r30,56
	ctx.r3.s64 = r30.s64 + 56;
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// bl 0x8224bd50
	sub_8224BD50(ctx, base);
	// lbz r11,88(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 88);
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r29.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8226762c
	if (!cr6.eq) goto loc_8226762C;
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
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
loc_8226762C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_82267630:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82281170) {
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
	// b 0x82281198
	goto loc_82281198;
loc_82281188:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r6,8
	ctx.r5.s64 = ctx.r6.s64 + 8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82280ee8
	sub_82280EE8(ctx, base);
loc_82281198:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bne cr6,0x82281188
	if (!cr6.eq) goto loc_82281188;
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

DEFINE_REX_FUNC(sub_82285BE0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r10,96(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 96);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// beq cr6,0x82285c7c
	if (cr6.eq) goto loc_82285C7C;
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// beq cr6,0x82285c10
	if (cr6.eq) goto loc_82285C10;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82285C10:
	// lwz r11,224(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 224);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82285c68
	if (cr6.eq) goto loc_82285C68;
	// lwz r9,292(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 292);
	// li r8,96
	ctx.r8.s64 = 96;
	// lwz r7,288(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 288);
	// li r10,0
	ctx.r10.s64 = 0;
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// divw. r9,r9,r8
	ctx.r9.u64 = uint32_t((ctx.r8.s32 && !(ctx.r9.s32 == INT32_MIN && ctx.r8.s32 == -1)) ? ctx.r9.s32 / ctx.r8.s32 : 0);
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82285c58
	if (cr0.eq) goto loc_82285C58;
	// rotlwi r11,r7,0
	r11.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
loc_82285C3C:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// beq cr6,0x82285c74
	if (cr6.eq) goto loc_82285C74;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,96
	r11.s64 = r11.s64 + 96;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82285c3c
	if (cr6.lt) goto loc_82285C3C;
loc_82285C58:
	// li r11,0
	r11.s64 = 0;
loc_82285C5C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x82285c6c
	if (!cr0.eq) goto loc_82285C6C;
loc_82285C68:
	// li r11,0
	r11.s64 = 0;
loc_82285C6C:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
loc_82285C74:
	// li r11,1
	r11.s64 = 1;
	// b 0x82285c5c
	goto loc_82285C5C;
loc_82285C7C:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// b 0x8239fac0
	sub_8239FAC0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8228DB78) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lbz r11,12(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8228db90
	if (cr0.eq) goto loc_8228DB90;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f1,-3140(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -3140);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_8228DB90:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f1,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82297800) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82297840
	if (cr6.eq) goto loc_82297840;
	// lwz r8,0(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
loc_82297828:
	// lwz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpw cr6,r7,r8
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r8.s32, xer);
	// beq cr6,0x82297840
	if (cr6.eq) goto loc_82297840;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82297828
	if (!cr6.eq) goto loc_82297828;
loc_82297840:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82297858
	if (cr6.eq) goto loc_82297858;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r31,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r31.s64 = ctx.r10.s32 >> 2;
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, xer);
	// bne cr6,0x82297864
	if (!cr6.eq) goto loc_82297864;
loc_82297858:
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// srawi r31,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r31.s64 = r11.s32 >> 2;
	// bl 0x822978e8
	sub_822978E8(ctx, base);
loc_82297864:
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

DEFINE_REX_FUNC(sub_822A2260) {
	REX_FUNC_PROLOGUE();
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stwu r1,-672(r1)
	ea = -672 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x822a2750
	sub_822A2750(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822a2750
	sub_822A2750(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822a2750
	sub_822A2750(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lwz r11,8392(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8392);
	// lwz r3,288(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 288);
	// bl 0x82334df8
	sub_82334DF8(ctx, base);
	// li r11,56
	r11.s64 = 56;
	// lwz r24,84(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r21,88(r1)
	r21.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// subf r10,r24,r21
	ctx.r10.u64 = r21.u64 - r24.u64;
	// divw. r11,r10,r11
	r11.u64 = uint32_t((r11.s32 && !(ctx.r10.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r10.s32 / r11.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822a23d8
	if (cr0.eq) goto loc_822A23D8;
	// addi r26,r24,28
	r26.s64 = r24.s64 + 28;
	// mr r22,r11
	r22.u64 = r11.u64;
loc_822A22E8:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8229cb90
	sub_8229CB90(ctx, base);
	// addi r25,r26,-28
	r25.s64 = r26.s64 + -28;
	// addi r3,r1,140
	ctx.r3.s64 = ctx.r1.s64 + 140;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r27,8(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x822a3020
	sub_822A3020(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bne cr6,0x822a232c
	if (!cr6.eq) goto loc_822A232C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x822a23bc
	goto loc_822A23BC;
loc_822A232C:
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x822a3020
	sub_822A3020(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x822a2358
	if (!cr6.eq) goto loc_822A2358;
	// li r11,-1
	r11.s64 = -1;
	// b 0x822a2368
	goto loc_822A2368;
loc_822A2358:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r9,464
	ctx.r9.s64 = 464;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r9
	r11.u64 = uint32_t((ctx.r9.s32 && !(r11.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? r11.s32 / ctx.r9.s32 : 0);
loc_822A2368:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mulli r27,r11,464
	r27.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(464));
	// add r11,r10,r27
	r11.u64 = ctx.r10.u64 + r27.u64;
	// lbz r11,148(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 148);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822a2398
	if (!cr0.eq) goto loc_822A2398;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82250598
	sub_82250598(ctx, base);
loc_822A2398:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// lbz r10,149(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 149);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x822a23c4
	if (cr0.eq) goto loc_822A23C4;
	// lbz r11,150(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 150);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x822a23c4
	if (!cr0.eq) goto loc_822A23C4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_822A23BC:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82250598
	sub_82250598(ctx, base);
loc_822A23C4:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8229d658
	sub_8229D658(ctx, base);
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, xer);
	// addi r26,r26,56
	r26.s64 = r26.s64 + 56;
	// bne 0x822a22e8
	if (!cr0.eq) goto loc_822A22E8;
loc_822A23D8:
	// lwz r9,4(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 4);
	// li r11,28
	r11.s64 = 28;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// lwz r8,8(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r7,4(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// lwz r6,8(r28)
	ctx.r6.u64 = REX_LOAD_U32(r28.u32 + 8);
	// subf r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	// lwz r5,4(r28)
	ctx.r5.u64 = REX_LOAD_U32(r28.u32 + 4);
	// divw r9,r10,r11
	ctx.r9.u64 = uint32_t((r11.s32 && !(ctx.r10.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r10.s32 / r11.s32 : 0);
	// divw r10,r8,r11
	ctx.r10.u64 = uint32_t((r11.s32 && !(ctx.r8.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r8.s32 / r11.s32 : 0);
	// subf r8,r5,r6
	ctx.r8.u64 = ctx.r6.u64 - ctx.r5.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// divw r11,r8,r11
	r11.u64 = uint32_t((r11.s32 && !(ctx.r8.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r8.s32 / r11.s32 : 0);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r31,r11,27,31,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// beq cr6,0x822a2438
	if (cr6.eq) goto loc_822A2438;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8268bb18
	sub_8268BB18(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_822A2438:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,672
	ctx.r1.s64 = ctx.r1.s64 + 672;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_822C3A60) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-512(r1)
	ea = -512 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r20,r4
	r20.u64 = ctx.r4.u64;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x822c3a90
	if (cr6.eq) goto loc_822C3A90;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x822c3a94
	goto loc_822C3A94;
loc_822C3A90:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_822C3A94:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// neg r10,r20
	ctx.r10.s64 = static_cast<int64_t>(-r20.u64);
	// lwz r9,844(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 844);
	// addi r11,r27,844
	r11.s64 = r27.s64 + 844;
	// andc r10,r10,r20
	ctx.r10.u64 = ctx.r10.u64 & ~r20.u64;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// stb r10,856(r27)
	REX_STORE_U8(r27.u32 + 856, ctx.r10.u8);
	// lwz r11,36(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r24,0
	r24.s64 = 0;
	// lwz r11,828(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 828);
	// addi r26,r27,828
	r26.s64 = r27.s64 + 828;
	// stb r24,840(r27)
	REX_STORE_U8(r27.u32 + 840, r24.u8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// li r19,12
	r19.s64 = 12;
	// mr r21,r24
	r21.u64 = r24.u64;
	// bl 0x823c18d8
	sub_823C18D8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822c3c28
	if (cr0.eq) goto loc_822C3C28;
	// mr r30,r24
	r30.u64 = r24.u64;
loc_822C3B00:
	// lwz r11,1728(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 1728);
	// stw r30,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r30.u32);
	// lwz r11,444(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 444);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x822c3b40
	if (cr6.eq) goto loc_822C3B40;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mulli r10,r10,20
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(20));
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// addi r3,r11,276
	ctx.r3.s64 = r11.s64 + 276;
	// bl 0x823824e0
	sub_823824E0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x822c3b40
	if (cr6.eq) goto loc_822C3B40;
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x822c3b44
	goto loc_822C3B44;
loc_822C3B40:
	// mr r31,r24
	r31.u64 = r24.u64;
loc_822C3B44:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x822c3c18
	if (cr6.eq) goto loc_822C3C18;
	// stw r24,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r24.u32);
	// lis r5,-21265
	ctx.r5.s64 = -1393623040;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// ori r5,r5,50370
	ctx.r5.u64 = ctx.r5.u64 | 50370;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// stw r24,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r24.u32);
	// lis r5,-7768
	ctx.r5.s64 = -509083648;
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// ori r5,r5,62698
	ctx.r5.u64 = ctx.r5.u64 | 62698;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r11,128(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x822c3c18
	if (cr6.eq) goto loc_822C3C18;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x822c3c18
	if (cr6.eq) goto loc_822C3C18;
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x822c3c18
	if (cr6.eq) goto loc_822C3C18;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,177
	ctx.r3.s64 = ctx.r1.s64 + 177;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r29,1728(r25)
	r29.u64 = REX_LOAD_U32(r25.u32 + 1728);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r5,33
	ctx.r5.s64 = 33;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// ld r7,144(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 144);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// ld r8,152(r1)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r1.u32 + 152);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// ld r9,160(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 160);
	// ld r10,168(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 168);
	// bl 0x8244d470
	sub_8244D470(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_822C3C18:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// blt cr6,0x822c3b00
	if (cr6.lt) goto loc_822C3B00;
	// b 0x822c3e48
	goto loc_822C3E48;
loc_822C3C28:
	// lis r4,1
	ctx.r4.s64 = 65536;
	// lwz r3,1728(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 1728);
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,34485
	ctx.r4.u64 = ctx.r4.u64 | 34485;
	// bl 0x8244a5b8
	sub_8244A5B8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822c3ccc
	if (cr0.eq) goto loc_822C3CCC;
	// mulli r11,r20,10
	r11.s64 = static_cast<int64_t>(r20.u64 * static_cast<uint64_t>(10));
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bgt cr6,0x822c3cc8
	if (cr6.gt) goto loc_822C3CC8;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,177
	ctx.r3.s64 = ctx.r1.s64 + 177;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r31,1728(r25)
	r31.u64 = REX_LOAD_U32(r25.u32 + 1728);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r5,33
	ctx.r5.s64 = 33;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ld r7,144(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 144);
	// li r4,12
	ctx.r4.s64 = 12;
	// ld r8,152(r1)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r1.u32 + 152);
	// ori r5,r5,34485
	ctx.r5.u64 = ctx.r5.u64 | 34485;
	// ld r9,160(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 160);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// ld r10,168(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 168);
	// bl 0x8244d470
	sub_8244D470(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// li r19,13
	r19.s64 = 13;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_822C3CC8:
	// li r21,1
	r21.s64 = 1;
loc_822C3CCC:
	// li r23,1
	r23.s64 = 1;
	// mr r22,r24
	r22.u64 = r24.u64;
loc_822C3CD4:
	// addi r10,r23,-1
	ctx.r10.s64 = r23.s64 + -1;
	// lwz r11,1728(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 1728);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bge cr6,0x822c3ce8
	if (!cr6.lt) goto loc_822C3CE8;
	// add r11,r22,r11
	r11.u64 = r22.u64 + r11.u64;
loc_822C3CE8:
	// addi r31,r11,344
	r31.s64 = r11.s64 + 344;
	// mr r28,r24
	r28.u64 = r24.u64;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x822c3e38
	if (cr0.eq) goto loc_822C3E38;
	// mr r30,r24
	r30.u64 = r24.u64;
loc_822C3D08:
	// stw r24,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r24.u32);
	// lis r5,-21265
	ctx.r5.s64 = -1393623040;
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// lwzx r4,r30,r11
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// ori r5,r5,50370
	ctx.r5.u64 = ctx.r5.u64 | 50370;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// stw r24,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r24.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lis r5,-7768
	ctx.r5.s64 = -509083648;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// ori r5,r5,62698
	ctx.r5.u64 = ctx.r5.u64 | 62698;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwzx r4,r11,r30
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x822c3df8
	if (cr6.eq) goto loc_822C3DF8;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x822c3df8
	if (cr6.eq) goto loc_822C3DF8;
	// lwz r11,128(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x822c3df8
	if (cr6.eq) goto loc_822C3DF8;
	// mulli r11,r20,10
	r11.s64 = static_cast<int64_t>(r20.u64 * static_cast<uint64_t>(10));
	// cmpw cr6,r21,r11
	cr6.compare<int32_t>(r21.s32, r11.s32, xer);
	// blt cr6,0x822c3df4
	if (cr6.lt) goto loc_822C3DF4;
	// addi r11,r11,10
	r11.s64 = r11.s64 + 10;
	// cmpw cr6,r21,r11
	cr6.compare<int32_t>(r21.s32, r11.s32, xer);
	// bge cr6,0x822c3e1c
	if (!cr6.lt) goto loc_822C3E1C;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,177
	ctx.r3.s64 = ctx.r1.s64 + 177;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r29,4(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r18,1728(r25)
	r18.u64 = REX_LOAD_U32(r25.u32 + 1728);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r5,33
	ctx.r5.s64 = 33;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// ld r7,144(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 144);
	// mr r6,r17
	ctx.r6.u64 = r17.u64;
	// ld r8,152(r1)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r1.u32 + 152);
	// lwzx r5,r29,r30
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + r30.u32);
	// ld r9,160(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 160);
	// ld r10,168(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 168);
	// bl 0x8244d470
	sub_8244D470(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_822C3DF4:
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
loc_822C3DF8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// blt cr6,0x822c3d08
	if (cr6.lt) goto loc_822C3D08;
	// b 0x822c3e38
	goto loc_822C3E38;
loc_822C3E1C:
	// li r11,1
	r11.s64 = 1;
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 0);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stb r11,840(r27)
	REX_STORE_U8(r27.u32 + 840, r11.u8);
	// lwz r11,36(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_822C3E38:
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r22,r22,16
	r22.s64 = r22.s64 + 16;
	// cmplwi cr6,r23,4
	cr6.compare<uint32_t>(r23.u32, 4, xer);
	// blt cr6,0x822c3cd4
	if (cr6.lt) goto loc_822C3CD4;
loc_822C3E48:
	// mr r31,r19
	r31.u64 = r19.u64;
	// cmpwi cr6,r19,22
	cr6.compare<int32_t>(r19.s32, 22, xer);
	// bge cr6,0x822c3ed0
	if (!cr6.lt) goto loc_822C3ED0;
loc_822C3E54:
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,177
	ctx.r3.s64 = ctx.r1.s64 + 177;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r30,1728(r25)
	r30.u64 = REX_LOAD_U32(r25.u32 + 1728);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// li r5,33
	ctx.r5.s64 = 33;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// ld r7,144(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 144);
	// li r5,0
	ctx.r5.s64 = 0;
	// ld r8,152(r1)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r1.u32 + 152);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// ld r9,160(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 160);
	// ld r10,168(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 168);
	// bl 0x8244d470
	sub_8244D470(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,22
	cr6.compare<int32_t>(r31.s32, 22, xer);
	// blt cr6,0x822c3e54
	if (cr6.lt) goto loc_822C3E54;
loc_822C3ED0:
	// lwz r11,1728(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 1728);
	// lwz r3,444(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 444);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822c3ee4
	if (cr6.eq) goto loc_822C3EE4;
	// bl 0x823965e8
	sub_823965E8(ctx, base);
loc_822C3EE4:
	// addi r1,r1,512
	ctx.r1.s64 = ctx.r1.s64 + 512;
	// b 0x82a90f3c
	return;
}

DEFINE_REX_FUNC(sub_822CA028) {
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
	// beq 0x822ca064
	if (cr0.eq) goto loc_822CA064;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,12588
	ctx.r9.s64 = r11.s64 + 12588;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822ca068
	goto loc_822CA068;
loc_822CA064:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822CA068:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823358A0) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x823450b0
	sub_823450B0(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// li r31,0
	r31.s64 = 0;
	// lis r10,22348
	ctx.r10.s64 = 1464598528;
	// li r29,5
	r29.s64 = 5;
	// ori r10,r10,17492
	ctx.r10.u64 = ctx.r10.u64 | 17492;
	// std r31,0(r11)
	REX_STORE_U64(r11.u32 + 0, r31.u64);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// std r31,8(r11)
	REX_STORE_U64(r11.u32 + 8, r31.u64);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r31,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r31.u32);
	// li r4,16701
	ctx.r4.s64 = 16701;
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r31,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r31.u32);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16702
	ctx.r4.s64 = 16702;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82643db8
	sub_82643DB8(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82335930
	if (cr6.eq) goto loc_82335930;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82335930:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lis r10,18253
	ctx.r10.s64 = 1196228608;
	// oris r9,r27,16384
	ctx.r9.u64 = r27.u64 | 1073741824;
	// ori r10,r10,21332
	ctx.r10.u64 = ctx.r10.u64 | 21332;
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// std r31,0(r11)
	REX_STORE_U64(r11.u32 + 0, r31.u64);
	// li r4,16700
	ctx.r4.s64 = 16700;
	// std r31,8(r11)
	REX_STORE_U64(r11.u32 + 8, r31.u64);
	// stw r31,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// stw r31,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r31.u32);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// oris r11,r28,16384
	r11.u64 = r28.u64 | 1073741824;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// li r4,16636
	ctx.r4.s64 = 16636;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16626
	ctx.r4.s64 = 16626;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82643db8
	sub_82643DB8(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823359bc
	if (cr6.eq) goto loc_823359BC;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823359BC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82342310) {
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
	// lis r31,-31964
	r31.s64 = -2094792704;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263f2e8
	sub_8263F2E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82342350
	if (!cr0.eq) goto loc_82342350;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x823423b8
	goto loc_823423B8;
loc_82342350:
	// lwz r30,80(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,1
	ctx.r4.s64 = 1;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82342378
	if (cr6.eq) goto loc_82342378;
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82342378
	if (cr6.eq) goto loc_82342378;
	// lwz r11,72(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 72);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8234237c
	if (!cr6.eq) goto loc_8234237C;
loc_82342378:
	// li r4,0
	ctx.r4.s64 = 0;
loc_8234237C:
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ee00
	sub_8263EE00(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82342394
	if (!cr0.eq) goto loc_82342394;
	// li r3,-638
	ctx.r3.s64 = -638;
	// b 0x823423b8
	goto loc_823423B8;
loc_82342394:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x823423b4
	if (cr6.eq) goto loc_823423B4;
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
loc_823423B4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823423B8:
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

DEFINE_REX_FUNC(sub_82352800) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// li r30,0
	r30.s64 = 0;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82352838
	if (!cr0.eq) goto loc_82352838;
loc_82352830:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82352898
	goto loc_82352898;
loc_82352838:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f530
	sub_8263F530(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82352830
	if (cr0.eq) goto loc_82352830;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r31,88(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82352894
	if (cr6.eq) goto loc_82352894;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r6,8(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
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
loc_82352894:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82352898:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82358980) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f2e8
	sub_8263F2E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823589e4
	if (!cr0.eq) goto loc_823589E4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,-639
	ctx.r3.s64 = -639;
loc_823589CC:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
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
loc_823589E4:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82358a14
	if (!cr0.eq) goto loc_82358A14;
	// li r31,-639
	r31.s64 = -639;
loc_823589FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x823589cc
	goto loc_823589CC;
loc_82358A14:
	// lwz r30,80(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8251fab8
	sub_8251FAB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8234bef0
	sub_8234BEF0(ctx, base);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82358a44
	if (!cr6.lt) goto loc_82358A44;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
loc_82358A44:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f088
	sub_8263F088(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82358a94
	if (!cr0.eq) goto loc_82358A94;
	// li r31,-638
	r31.s64 = -638;
	// b 0x823589fc
	goto loc_823589FC;
loc_82358A94:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82358ab4
	if (cr6.eq) goto loc_82358AB4;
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
loc_82358AB4:
	// li r31,0
	r31.s64 = 0;
	// b 0x823589fc
	goto loc_823589FC;
}

DEFINE_REX_FUNC(sub_82363EB8) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f2e8
	sub_8263F2E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82363ef4
	if (!cr0.eq) goto loc_82363EF4;
loc_82363EEC:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8236406c
	goto loc_8236406C;
loc_82363EF4:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82363eec
	if (cr0.eq) goto loc_82363EEC;
	// lwz r30,84(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r29,683
	cr6.compare<int32_t>(r29.s32, 683, xer);
	// bne cr6,0x82363f40
	if (!cr6.eq) goto loc_82363F40;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// lwz r11,9292(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x8263ee00
	sub_8263EE00(ctx, base);
loc_82363F30:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82364048
	if (!cr0.eq) goto loc_82364048;
loc_82363F38:
	// li r3,-638
	ctx.r3.s64 = -638;
	// b 0x8236406c
	goto loc_8236406C;
loc_82363F40:
	// cmpwi cr6,r29,685
	cr6.compare<int32_t>(r29.s32, 685, xer);
	// bne cr6,0x82363f60
	if (!cr6.eq) goto loc_82363F60;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824b1910
	sub_824B1910(ctx, base);
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263eec0
	sub_8263EEC0(ctx, base);
	// b 0x82363f30
	goto loc_82363F30;
loc_82363F60:
	// cmpwi cr6,r29,687
	cr6.compare<int32_t>(r29.s32, 687, xer);
	// bne cr6,0x82363f88
	if (!cr6.eq) goto loc_82363F88;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824b19c0
	sub_824B19C0(ctx, base);
	// lwz r11,9292(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x8263f450
	sub_8263F450(ctx, base);
	// b 0x82363f30
	goto loc_82363F30;
loc_82363F88:
	// cmpwi cr6,r29,689
	cr6.compare<int32_t>(r29.s32, 689, xer);
	// bne cr6,0x82364048
	if (!cr6.eq) goto loc_82364048;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82363fb8
	if (cr6.eq) goto loc_82363FB8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8251fab8
	sub_8251FAB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_82363FB8:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8234bef0
	sub_8234BEF0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82363fe8
	if (!cr6.lt) goto loc_82363FE8;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
loc_82363FE8:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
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
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f088
	sub_8263F088(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bne 0x82364044
	if (!cr0.eq) goto loc_82364044;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x82363f38
	goto loc_82363F38;
loc_82364044:
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82364048:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82364068
	if (cr6.eq) goto loc_82364068;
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
loc_82364068:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8236406C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82382840) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-244
	ctx.r3.s64 = ctx.r3.s64 + -244;
	// b 0x82383e98
	sub_82383E98(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82383280) {
	REX_FUNC_PROLOGUE();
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
	// addi r4,r4,24
	ctx.r4.s64 = ctx.r4.s64 + 24;
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f0,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f0,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f0,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// lfs f0,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	f0.f64 = double(temp.f32);
	// stfs f0,16(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 16, temp.u32);
	// lfs f0,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	f0.f64 = double(temp.f32);
	// stfs f0,20(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 20, temp.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r3,r31,52
	ctx.r3.s64 = r31.s64 + 52;
	// addi r4,r30,52
	ctx.r4.s64 = r30.s64 + 52;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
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

DEFINE_REX_FUNC(sub_82391E20) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r4,360(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 360);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r30,-31954
	r30.s64 = -2094137344;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82391e64
	if (cr6.eq) goto loc_82391E64;
	// lwz r11,8392(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,-1
	r11.s64 = -1;
	// stw r11,360(r29)
	REX_STORE_U32(r29.u32 + 360, r11.u32);
loc_82391E64:
	// lbz r11,348(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 348);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82391e80
	if (cr0.eq) goto loc_82391E80;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,716
	ctx.r3.s64 = ctx.r3.s64 + 716;
	// bl 0x822cfb38
	sub_822CFB38(ctx, base);
loc_82391E80:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,8392(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822853f8
	sub_822853F8(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r11,684(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 684);
	// lbz r10,136(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 136);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82391eb0
	if (cr0.eq) goto loc_82391EB0;
	// lwz r31,140(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 140);
	// li r10,1
	ctx.r10.s64 = 1;
loc_82391EB0:
	// lwz r11,8392(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8392);
	// lwz r30,300(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82391f64
	if (cr6.eq) goto loc_82391F64;
	// clrlwi. r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82391f64
	if (cr0.eq) goto loc_82391F64;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// lwz r10,684(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 684);
	// subfc r11,r11,r31
	xer.ca = r31.u32 >= r11.u32;
	r11.u64 = r31.u64 - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82391eec
	if (!cr0.eq) goto loc_82391EEC;
	// li r11,0
	r11.s64 = 0;
	// b 0x82391f0c
	goto loc_82391F0C;
loc_82391EEC:
	// rlwinm r11,r31,5,0,26
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// ld r11,16(r11)
	r11.u64 = REX_LOAD_U64(r11.u32 + 16);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x82391f08
	if (!cr6.eq) goto loc_82391F08;
	// li r11,0
	r11.s64 = 0;
loc_82391F08:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
loc_82391F0C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82391f64
	if (!cr0.eq) goto loc_82391F64;
	// lis r4,76
	ctx.r4.s64 = 4980736;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// ori r4,r4,19990
	ctx.r4.u64 = ctx.r4.u64 | 19990;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,63339
	ctx.r4.u64 = ctx.r4.u64 | 63339;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822c66b0
	sub_822C66B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// b 0x82391fc0
	goto loc_82391FC0;
loc_82391F64:
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r11,824(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 824);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82391fcc
	if (!cr6.eq) goto loc_82391FCC;
	// lis r4,76
	ctx.r4.s64 = 4980736;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// ori r4,r4,20033
	ctx.r4.u64 = ctx.r4.u64 | 20033;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,63339
	ctx.r4.u64 = ctx.r4.u64 | 63339;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822c66b0
	sub_822C66B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
loc_82391FC0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82391FCC:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,0
	r11.s64 = 0;
	// stb r11,349(r29)
	REX_STORE_U8(r29.u32 + 349, r11.u8);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_823AF7E8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef0
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,1628(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 1628);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r21,r4
	r21.u64 = ctx.r4.u64;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// mr r19,r6
	r19.u64 = ctx.r6.u64;
	// mr r31,r7
	r31.u64 = ctx.r7.u64;
	// mr r18,r8
	r18.u64 = ctx.r8.u64;
	// rlwinm. r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823af820
	if (!cr0.eq) goto loc_823AF820;
loc_823AF818:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823afc58
	goto loc_823AFC58;
loc_823AF820:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x823af818
	if (cr6.eq) goto loc_823AF818;
	// lwz r11,116(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 116);
	// addi r30,r29,116
	r30.s64 = r29.s64 + 116;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r22,r3
	r22.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r22.s32, 0, xer);
	// bne 0x823af850
	if (!cr0.eq) goto loc_823AF850;
loc_823AF848:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x823afc58
	goto loc_823AFC58;
loc_823AF850:
	// clrlwi. r28,r31,24
	r28.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// li r31,1
	r31.s64 = 1;
	// bne 0x823af884
	if (!cr0.eq) goto loc_823AF884;
	// lwz r11,1696(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 1696);
	// lhz r10,88(r21)
	ctx.r10.u64 = REX_LOAD_U16(r21.u32 + 88);
	// lhz r9,88(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 88);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x823af884
	if (!cr6.eq) goto loc_823AF884;
	// lbz r11,80(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 80);
	// lbz r10,80(r21)
	ctx.r10.u64 = REX_LOAD_U8(r21.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x823af888
	if (cr6.eq) goto loc_823AF888;
loc_823AF884:
	// mr r11,r31
	r11.u64 = r31.u64;
loc_823AF888:
	// clrlwi r26,r19,24
	r26.u64 = r19.u32 & 0xFF;
	// lis r24,-31954
	r24.s64 = -2094137344;
	// cntlzw r10,r26
	ctx.r10.u64 = r26.u32 == 0 ? 32 : __builtin_clz(r26.u32);
	// clrlwi r23,r11,24
	r23.u64 = r11.u32 & 0xFF;
	// rlwinm. r25,r10,27,31,31
	r25.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// beq 0x823afb6c
	if (cr0.eq) goto loc_823AFB6C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823cd5c0
	sub_823CD5C0(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,255
	cr6.compare<int32_t>(ctx.r3.s32, 255, xer);
	// bne cr6,0x823afa10
	if (!cr6.eq) goto loc_823AFA10;
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r8,16(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 16);
	// lwz r9,212(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823af8e4
	if (cr6.eq) goto loc_823AF8E4;
	// lwz r10,96(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 96);
	// b 0x823af8e8
	goto loc_823AF8E8;
loc_823AF8E4:
	// li r10,-1
	ctx.r10.s64 = -1;
loc_823AF8E8:
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x823af8f8
	if (!cr6.eq) goto loc_823AF8F8;
loc_823AF8F0:
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x823af9fc
	goto loc_823AF9FC;
loc_823AF8F8:
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823af918
	if (cr6.eq) goto loc_823AF918;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823af918
	if (cr6.eq) goto loc_823AF918;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x823af91c
	goto loc_823AF91C;
loc_823AF918:
	// li r11,-1
	r11.s64 = -1;
loc_823AF91C:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// bne cr6,0x823af9a4
	if (!cr6.eq) goto loc_823AF9A4;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823af934
	if (cr6.eq) goto loc_823AF934;
	// lwz r11,92(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 92);
	// b 0x823af938
	goto loc_823AF938;
loc_823AF934:
	// li r11,0
	r11.s64 = 0;
loc_823AF938:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823af988
	if (cr6.eq) goto loc_823AF988;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x823af950
	if (cr6.eq) goto loc_823AF950;
	// lwz r11,92(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 92);
	// b 0x823af954
	goto loc_823AF954;
loc_823AF950:
	// li r11,0
	r11.s64 = 0;
loc_823AF954:
	// lwz r10,592(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 592);
	// lwz r11,588(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 588);
	// b 0x823af970
	goto loc_823AF970;
loc_823AF960:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x823af978
	if (cr6.eq) goto loc_823AF978;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_823AF970:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x823af960
	if (!cr6.eq) goto loc_823AF960;
loc_823AF978:
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe. r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823af8f0
	if (!cr0.eq) goto loc_823AF8F0;
loc_823AF988:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r11,2864
	ctx.r3.s64 = r11.s64 + 2864;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824d4800
	sub_824D4800(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// b 0x823af9fc
	goto loc_823AF9FC;
loc_823AF9A4:
	// lwz r11,356(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 356);
	// li r4,3
	ctx.r4.s64 = 3;
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
loc_823AF9B0:
	// slw r10,r31,r4
	ctx.r10.u64 = ctx.r4.u8 & 0x20 ? 0 : (r31.u32 << (ctx.r4.u8 & 0x3F));
	// and. r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & r11.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x823af9c8
	if (cr0.eq) goto loc_823AF9C8;
	// addic. r4,r4,-1
	xer.ca = ctx.r4.u32 > 0;
	ctx.r4.s64 = ctx.r4.s64 + -1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bge 0x823af9b0
	if (!cr0.lt) goto loc_823AF9B0;
	// b 0x823af9dc
	goto loc_823AF9DC;
loc_823AF9C8:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,324(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 324);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823AF9DC:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,255
	cr6.compare<int32_t>(ctx.r3.s32, 255, xer);
	// bne cr6,0x823afa10
	if (!cr6.eq) goto loc_823AFA10;
	// li r4,3
	ctx.r4.s64 = 3;
loc_823AF9FC:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,324(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 324);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823AFA10:
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// lis r10,-32197
	ctx.r10.s64 = -2110062592;
	// stb r31,710(r29)
	REX_STORE_U8(r29.u32 + 710, r31.u8);
	// clrlwi. r27,r23,24
	r27.u64 = r23.u32 & 0xFF;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r10,r10,13616
	ctx.r10.s64 = ctx.r10.s64 + 13616;
	// stw r11,364(r22)
	REX_STORE_U32(r22.u32 + 364, r11.u32);
	// stw r10,360(r22)
	REX_STORE_U32(r22.u32 + 360, ctx.r10.u32);
	// beq 0x823afad4
	if (cr0.eq) goto loc_823AFAD4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x823afa4c
	if (!cr6.eq) goto loc_823AFA4C;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r3,1728(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 1728);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8244b2e8
	sub_8244B2E8(ctx, base);
loc_823AFA4C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823d0818
	sub_823D0818(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,140(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 140);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r28,356(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 356);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x823afab8
	if (cr6.eq) goto loc_823AFAB8;
	// lbz r11,16(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 16);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823afab8
	if (cr0.eq) goto loc_823AFAB8;
	// li r30,0
	r30.s64 = 0;
loc_823AFA84:
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, xer);
	// beq cr6,0x823afaac
	if (cr6.eq) goto loc_823AFAAC;
	// li r31,0
	r31.s64 = 0;
loc_823AFA90:
	// addi r5,r31,3
	ctx.r5.s64 = r31.s64 + 3;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8252bf28
	sub_8252BF28(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// blt cr6,0x823afa90
	if (cr6.lt) goto loc_823AFA90;
loc_823AFAAC:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(r30.u32, 2, xer);
	// blt cr6,0x823afa84
	if (cr6.lt) goto loc_823AFA84;
loc_823AFAB8:
	// lhz r3,88(r21)
	ctx.r3.u64 = REX_LOAD_U16(r21.u32 + 88);
	// bl 0x823b7110
	sub_823B7110(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823afad4
	if (!cr0.eq) goto loc_823AFAD4;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823bee88
	sub_823BEE88(ctx, base);
loc_823AFAD4:
	// clrlwi. r11,r20,24
	r11.u64 = r20.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// beq 0x823afb24
	if (cr0.eq) goto loc_823AFB24;
	// li r3,592
	ctx.r3.s64 = 592;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823afaf8
	if (cr0.eq) goto loc_823AFAF8;
	// bl 0x8245b8f0
	sub_8245B8F0(ctx, base);
	// b 0x823afafc
	goto loc_823AFAFC;
loc_823AFAF8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823AFAFC:
	// stw r3,1700(r29)
	REX_STORE_U32(r29.u32 + 1700, ctx.r3.u32);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// bl 0x8245bcd0
	sub_8245BCD0(ctx, base);
	// mr r11,r25
	r11.u64 = r25.u64;
	// lbz r10,1628(r29)
	ctx.r10.u64 = REX_LOAD_U8(r29.u32 + 1628);
	// rlwimi r11,r27,1,30,30
	r11.u64 = (__builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0x2) | (r11.u64 & 0xFFFFFFFFFFFFFFFD);
	// lwz r3,1700(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 1700);
	// rlwimi r10,r11,1,29,30
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x6) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFF9);
	// rlwimi r10,r26,0,31,31
	ctx.r10.u64 = (__builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x1) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFE);
	// stb r10,1628(r29)
	REX_STORE_U8(r29.u32 + 1628, ctx.r10.u8);
loc_823AFB24:
	// mr r7,r18
	ctx.r7.u64 = r18.u64;
	// lwz r6,16(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 16);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// bl 0x823adef8
	sub_823ADEF8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823afb6c
	if (!cr0.eq) goto loc_823AFB6C;
	// lwz r3,1700(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 1700);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823af848
	if (cr6.eq) goto loc_823AF848;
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
	// stw r11,1700(r29)
	REX_STORE_U32(r29.u32 + 1700, r11.u32);
	// b 0x823af848
	goto loc_823AF848;
loc_823AFB6C:
	// clrlwi. r11,r20,24
	r11.u64 = r20.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823afb7c
	if (cr0.eq) goto loc_823AFB7C;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// bne cr6,0x823af818
	if (!cr6.eq) goto loc_823AF818;
loc_823AFB7C:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8432(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8432);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823afc40
	if (cr0.eq) goto loc_823AFC40;
	// lwz r11,8392(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8392);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x823afbb0
	if (cr6.eq) goto loc_823AFBB0;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823afbb0
	if (cr6.eq) goto loc_823AFBB0;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x823afbb4
	goto loc_823AFBB4;
loc_823AFBB0:
	// li r11,-1
	r11.s64 = -1;
loc_823AFBB4:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// bne cr6,0x823afc40
	if (!cr6.eq) goto loc_823AFC40;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
	// stb r23,88(r1)
	REX_STORE_U8(ctx.r1.u32 + 88, r23.u8);
	// li r9,12
	ctx.r9.s64 = 12;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r21,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r21.u32);
	// stb r25,89(r1)
	REX_STORE_U8(ctx.r1.u32 + 89, r25.u8);
	// stb r19,90(r1)
	REX_STORE_U8(ctx.r1.u32 + 90, r19.u8);
	// bne cr6,0x823afbec
	if (!cr6.eq) goto loc_823AFBEC;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x823afbf8
	goto loc_823AFBF8;
loc_823AFBEC:
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r10,r9
	ctx.r10.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
loc_823AFBF8:
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// divw r11,r11,r9
	r11.u64 = uint32_t((ctx.r9.s32 && !(r11.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? r11.s32 / ctx.r9.s32 : 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x823afc30
	if (!cr6.lt) goto loc_823AFC30;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x823afc24
	if (cr0.eq) goto loc_823AFC24;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r29,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r29.u32);
	// stw r8,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r8.u32);
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, r11.u32);
loc_823AFC24:
	// addi r11,r4,12
	r11.s64 = ctx.r4.s64 + 12;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// b 0x823af818
	goto loc_823AF818;
loc_823AFC30:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82381e20
	sub_82381E20(ctx, base);
	// b 0x823af818
	goto loc_823AF818;
loc_823AFC40:
	// mr r7,r19
	ctx.r7.u64 = r19.u64;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823afc60
	sub_823AFC60(ctx, base);
loc_823AFC58:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_823FDBE8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
	// b 0x823fc150
	sub_823FC150(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823FF6B8) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,188(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 188);
	// li r9,72
	ctx.r9.s64 = 72;
	// lwz r8,184(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 184);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,200(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 200);
	// subf r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
	// divw r10,r10,r9
	ctx.r10.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// blt cr6,0x823ff6f4
	if (cr6.lt) goto loc_823FF6F4;
	// li r3,1
	ctx.r3.s64 = 1;
loc_823FF6EC:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f68
	return;
loc_823FF6F4:
	// mulli r10,r11,72
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(72));
	// lwz r11,184(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 184);
	// lwzx r28,r10,r11
	r28.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r29,r30,4
	r29.s64 = r30.s64 + 4;
	// stw r28,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r28.u32);
	// addi r4,r29,33
	ctx.r4.s64 = r29.s64 + 33;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stb r11,36(r30)
	REX_STORE_U8(r30.u32 + 36, r11.u8);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r4,288(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 288);
	// bl 0x823314f0
	sub_823314F0(ctx, base);
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823ff768
	if (cr6.eq) goto loc_823FF768;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,23
	ctx.r4.s64 = 23;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_823FF768:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82285ef8
	sub_82285EF8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823ff7bc
	if (cr0.eq) goto loc_823FF7BC;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r11,-7704
	ctx.r4.s64 = r11.s64 + -7704;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_823FF7A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,18
	ctx.r3.s64 = 18;
	// b 0x823ff6ec
	goto loc_823FF6EC;
loc_823FF7BC:
	// li r3,1644
	ctx.r3.s64 = 1644;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823ff818
	if (cr0.eq) goto loc_823FF818;
	// stw r28,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r28.u32);
	// lwz r11,200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 200);
	// lwz r10,184(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 184);
	// mulli r11,r11,72
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(72));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// ld r30,60(r11)
	r30.u64 = REX_LOAD_U64(r11.u32 + 60);
	// lbz r29,68(r11)
	r29.u64 = REX_LOAD_U8(r11.u32 + 68);
	// ld r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U64(r11.u32 + 4);
	// ld r5,12(r11)
	ctx.r5.u64 = REX_LOAD_U64(r11.u32 + 12);
	// ld r6,20(r11)
	ctx.r6.u64 = REX_LOAD_U64(r11.u32 + 20);
	// ld r7,28(r11)
	ctx.r7.u64 = REX_LOAD_U64(r11.u32 + 28);
	// ld r8,36(r11)
	ctx.r8.u64 = REX_LOAD_U64(r11.u32 + 36);
	// ld r9,44(r11)
	ctx.r9.u64 = REX_LOAD_U64(r11.u32 + 44);
	// ld r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U64(r11.u32 + 52);
	// std r30,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r30.u64);
	// stb r29,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r29.u8);
	// bl 0x823712a8
	sub_823712A8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x823ff81c
	goto loc_823FF81C;
loc_823FF818:
	// li r30,0
	r30.s64 = 0;
loc_823FF81C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x823ff7a4
	if (cr6.eq) goto loc_823FF7A4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823743d8
	sub_823743D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823ff868
	if (!cr0.eq) goto loc_823FF868;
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
	// li r29,18
	r29.s64 = 18;
loc_823FF850:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x823ff6ec
	goto loc_823FF6EC;
loc_823FF868:
	// lwz r11,200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 200);
	// li r29,0
	r29.s64 = 0;
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r9,184(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 184);
	// mulli r11,r11,72
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(72));
	// stwx r10,r11,r9
	REX_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r10.u32);
	// lwz r11,200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 200);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,200(r31)
	REX_STORE_U32(r31.u32 + 200, r11.u32);
	// b 0x823ff850
	goto loc_823FF850;
}

DEFINE_REX_FUNC(sub_82417778) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x824176a8
	sub_824176A8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82417DE8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// li r3,212
	ctx.r3.s64 = 212;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82417e18
	if (cr0.eq) goto loc_82417E18;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82417eb0
	sub_82417EB0(ctx, base);
	// b 0x82417e1c
	goto loc_82417E1C;
loc_82417E18:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82417E1C:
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

DEFINE_REX_FUNC(sub_8241BDB8) {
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
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,7256
	r31.s64 = r11.s64 + 7256;
	// lwz r11,8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8848);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8241bdf8
	if (!cr0.eq) goto loc_8241BDF8;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,8848(r10)
	REX_STORE_U32(ctx.r10.u32 + 8848, r11.u32);
	// bl 0x823c8e98
	sub_823C8E98(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_8241BDF8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8241be1c
	if (!cr6.eq) goto loc_8241BE1C;
	// bl 0x823c8e98
	sub_823C8E98(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8241be1c
	if (!cr6.eq) goto loc_8241BE1C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8224dd90
	sub_8224DD90(ctx, base);
loc_8241BE1C:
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

DEFINE_REX_FUNC(sub_824249D8) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,6088
	r11.s64 = r11.s64 + 6088;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// addi r10,r10,6120
	ctx.r10.s64 = ctx.r10.s64 + 6120;
	// addi r9,r9,6136
	ctx.r9.s64 = ctx.r9.s64 + 6136;
	// addi r11,r8,6228
	r11.s64 = ctx.r8.s64 + 6228;
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// stw r9,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r9.u32);
	// addi r3,r3,368
	ctx.r3.s64 = ctx.r3.s64 + 368;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// bl 0x822f55e0
	sub_822F55E0(ctx, base);
	// addi r3,r31,352
	ctx.r3.s64 = r31.s64 + 352;
	// bl 0x822cc958
	sub_822CC958(ctx, base);
	// addi r3,r31,336
	ctx.r3.s64 = r31.s64 + 336;
	// bl 0x822cc958
	sub_822CC958(ctx, base);
	// addi r3,r31,320
	ctx.r3.s64 = r31.s64 + 320;
	// bl 0x82298068
	sub_82298068(ctx, base);
	// addi r3,r31,304
	ctx.r3.s64 = r31.s64 + 304;
	// bl 0x82298068
	sub_82298068(ctx, base);
	// addi r3,r31,276
	ctx.r3.s64 = r31.s64 + 276;
	// bl 0x824253b0
	sub_824253B0(ctx, base);
	// addi r3,r31,260
	ctx.r3.s64 = r31.s64 + 260;
	// bl 0x823c8e40
	sub_823C8E40(ctx, base);
	// addi r3,r31,244
	ctx.r3.s64 = r31.s64 + 244;
	// bl 0x823c8e40
	sub_823C8E40(ctx, base);
	// addi r3,r31,228
	ctx.r3.s64 = r31.s64 + 228;
	// bl 0x824250b0
	sub_824250B0(ctx, base);
	// addi r3,r31,212
	ctx.r3.s64 = r31.s64 + 212;
	// bl 0x824250b0
	sub_824250B0(ctx, base);
	// addi r3,r31,196
	ctx.r3.s64 = r31.s64 + 196;
	// bl 0x8228ae90
	sub_8228AE90(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825e1460
	sub_825E1460(ctx, base);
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

DEFINE_REX_FUNC(sub_8242F9E0) {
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
	// addi r31,r11,7584
	r31.s64 = r11.s64 + 7584;
	// lwz r11,8808(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8808);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x8242fa18
	if (!cr0.eq) goto loc_8242FA18;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,8808(r10)
	REX_STORE_U32(ctx.r10.u32 + 8808, r11.u32);
	// bl 0x823c8e98
	sub_823C8E98(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_8242FA18:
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

DEFINE_REX_FUNC(sub_82436440) {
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
	// lwz r4,4(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// bl 0x824361f8
	sub_824361F8(ctx, base);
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

DEFINE_REX_FUNC(sub_82437D88) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,7736
	ctx.r3.s64 = r11.s64 + 7736;
	// lwz r11,8268(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8268);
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
	// stw r11,8268(r10)
	REX_STORE_U32(ctx.r10.u32 + 8268, r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8243C220) {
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
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8243c27c
	if (cr0.eq) goto loc_8243C27C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r9,r11,17648
	ctx.r9.s64 = r11.s64 + 17648;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// stw r9,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r9.u32);
	// b 0x8243c280
	goto loc_8243C280;
loc_8243C27C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8243C280:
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

DEFINE_REX_FUNC(sub_824476E8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x8243dee0
	sub_8243DEE0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82447718) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-56
	ctx.r3.s64 = ctx.r3.s64 + -56;
	// b 0x8243dee0
	sub_8243DEE0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82447A20) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
	// b 0x82447a30
	sub_82447A30(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82447E48) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lwz r11,3920(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 3920);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82447e7c
	if (!cr0.eq) goto loc_82447E7C;
	// lis r8,-31954
	ctx.r8.s64 = -2094137344;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,3920(r10)
	REX_STORE_U32(ctx.r10.u32 + 3920, r11.u32);
	// lwz r3,8364(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 8364);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// stw r11,8364(r8)
	REX_STORE_U32(ctx.r8.u32 + 8364, r11.u32);
	// stw r3,3924(r9)
	REX_STORE_U32(ctx.r9.u32 + 3924, ctx.r3.u32);
	// blr 
	return;
loc_82447E7C:
	// lwz r3,3924(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 3924);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8244C6D0) {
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
	// lwz r9,96(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8244c79c
	if (cr6.eq) goto loc_8244C79C;
	// lwz r11,444(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 444);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8244c79c
	if (cr6.eq) goto loc_8244C79C;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r10,212(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 212);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8244c720
	if (cr6.eq) goto loc_8244C720;
	// lwz r11,96(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 96);
	// b 0x8244c724
	goto loc_8244C724;
loc_8244C720:
	// li r11,-1
	r11.s64 = -1;
loc_8244C724:
	// lwz r30,16(r9)
	r30.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// beq cr6,0x8244c750
	if (cr6.eq) goto loc_8244C750;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8244c79c
	if (cr6.eq) goto loc_8244C79C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,332(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 332);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// bne cr6,0x8244c79c
	if (!cr6.eq) goto loc_8244C79C;
loc_8244C750:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8244c7b8
	sub_8244C7B8(ctx, base);
	// lwz r11,444(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 444);
	// lwz r10,452(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 452);
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// mulli r9,r9,20
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(20));
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// addi r9,r11,276
	ctx.r9.s64 = r11.s64 + 276;
	// lwz r11,284(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 284);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x8244c794
	if (cr6.lt) goto loc_8244C794;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8244c8b0
	sub_8244C8B0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// b 0x8244c798
	goto loc_8244C798;
loc_8244C794:
	// addi r11,r10,1
	r11.s64 = ctx.r10.s64 + 1;
loc_8244C798:
	// stw r11,452(r31)
	REX_STORE_U32(r31.u32 + 452, r11.u32);
loc_8244C79C:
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

DEFINE_REX_FUNC(sub_82455F48) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82455fa8
	if (cr6.eq) goto loc_82455FA8;
	// lis r27,-31954
	r27.s64 = -2094137344;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,8560(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8560);
	// mr r28,r11
	r28.u64 = r11.u64;
	// ori r11,r11,8
	r11.u64 = r11.u64 | 8;
	// stw r11,8560(r27)
	REX_STORE_U32(r27.u32 + 8560, r11.u32);
	// bl 0x82454588
	sub_82454588(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82455fc0
	sub_82455FC0(ctx, base);
	// stw r28,8560(r27)
	REX_STORE_U32(r27.u32 + 8560, r28.u32);
	// b 0x82455fb0
	goto loc_82455FB0;
loc_82455FA8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82454270
	sub_82454270(ctx, base);
loc_82455FB0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8245B248) {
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
	// lwz r11,584(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 584);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8245b2f0
	if (cr6.eq) goto loc_8245B2F0;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r31,r3,576
	r31.s64 = ctx.r3.s64 + 576;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8245b2b8
	if (cr6.eq) goto loc_8245B2B8;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// lwz r30,8(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// beq cr6,0x8245b2b0
	if (cr6.eq) goto loc_8245B2B0;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_8245B2B0:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// b 0x8245b2bc
	goto loc_8245B2BC;
loc_8245B2B8:
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
loc_8245B2BC:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8245b2f0
	if (cr6.eq) goto loc_8245B2F0;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8245b2f0
	if (cr6.eq) goto loc_8245B2F0;
	// lwz r3,108(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 108);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8245B2F0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824655D0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-12
	ctx.r3.s64 = ctx.r3.s64 + -12;
	// b 0x824655d8
	sub_824655D8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82466468) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x823cdc00
	sub_823CDC00(ctx, base);
	// li r11,13
	r11.s64 = 13;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// li r31,14
	r31.s64 = 14;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16201
	ctx.r4.s64 = 16201;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16221
	ctx.r4.s64 = 16221;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823cdc70
	sub_823CDC70(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x823f81e8
	sub_823F81E8(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,16112
	ctx.r4.s64 = 16112;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// lis r11,-32768
	r11.s64 = -2147483648;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r11,r11,10
	r11.u64 = r11.u64 | 10;
	// li r4,16101
	ctx.r4.s64 = 16101;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8246FBD8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8246ffd8
	if (cr6.eq) goto loc_8246FFD8;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r25,r11,-12804
	r25.s64 = r11.s64 + -12804;
	// li r30,0
	r30.s64 = 0;
	// beq 0x8246fc38
	if (cr0.eq) goto loc_8246FC38;
	// stw r25,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r25.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r30,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// stw r30,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r30.u32);
	// stw r30,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r30.u32);
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r30.u32);
	// stw r30,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r30.u32);
	// stw r30,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r30.u32);
	// b 0x8246fc3c
	goto loc_8246FC3C;
loc_8246FC38:
	// mr r28,r30
	r28.u64 = r30.u64;
loc_8246FC3C:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246fc6c
	if (cr6.eq) goto loc_8246FC6C;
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
	// beq 0x8246fc6c
	if (cr0.eq) goto loc_8246FC6C;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x8246fc70
	goto loc_8246FC70;
loc_8246FC6C:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
loc_8246FC70:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246fcb0
	if (cr6.eq) goto loc_8246FCB0;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// ble cr6,0x8246fcb0
	if (!cr6.gt) goto loc_8246FCB0;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,8(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x8246fcb4
	goto loc_8246FCB4;
loc_8246FCB0:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
loc_8246FCB4:
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246fcf4
	if (cr6.eq) goto loc_8246FCF4;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// ble cr6,0x8246fcf4
	if (!cr6.gt) goto loc_8246FCF4;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,16(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 16);
	// b 0x8246fcf8
	goto loc_8246FCF8;
loc_8246FCF4:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
loc_8246FCF8:
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246fd38
	if (cr6.eq) goto loc_8246FD38;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// ble cr6,0x8246fd38
	if (!cr6.gt) goto loc_8246FD38;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,20(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 20);
	// b 0x8246fd3c
	goto loc_8246FD3C;
loc_8246FD38:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
loc_8246FD3C:
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246fd7c
	if (cr6.eq) goto loc_8246FD7C;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// ble cr6,0x8246fd7c
	if (!cr6.gt) goto loc_8246FD7C;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,28(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 28);
	// b 0x8246fd80
	goto loc_8246FD80;
loc_8246FD7C:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
loc_8246FD80:
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246fdc0
	if (cr6.eq) goto loc_8246FDC0;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// ble cr6,0x8246fdc0
	if (!cr6.gt) goto loc_8246FDC0;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lfs f1,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// b 0x8246fdc8
	goto loc_8246FDC8;
loc_8246FDC0:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f1,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	ctx.f1.f64 = double(temp.f32);
loc_8246FDC8:
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8251fc50
	sub_8251FC50(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246fe08
	if (cr6.eq) goto loc_8246FE08;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// ble cr6,0x8246fe08
	if (!cr6.gt) goto loc_8246FE08;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r5,16(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 16);
	// b 0x8246fe0c
	goto loc_8246FE0C;
loc_8246FE08:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
loc_8246FE0C:
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8251fd10
	sub_8251FD10(ctx, base);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246fe4c
	if (cr6.eq) goto loc_8246FE4C;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// ble cr6,0x8246fe4c
	if (!cr6.gt) goto loc_8246FE4C;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r31,28(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 28);
	// b 0x8246fe50
	goto loc_8246FE50;
loc_8246FE4C:
	// mr r31,r30
	r31.u64 = r30.u64;
loc_8246FE50:
	// lis r29,-31954
	r29.s64 = -2094137344;
	// lwz r11,8392(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r3,112(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 112);
	// bl 0x8245a3a0
	sub_8245A3A0(ctx, base);
	// cntlzw r11,r31
	r11.u64 = r31.u32 == 0 ? 32 : __builtin_clz(r31.u32);
	// stw r28,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r28.u32);
	// li r10,37
	ctx.r10.s64 = 37;
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r30.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r11,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, r11.u8);
	// lwz r11,592(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 592);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x82339058
	sub_82339058(ctx, base);
	// lwz r3,4(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246fecc
	if (cr6.eq) goto loc_8246FECC;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x8246fecc
	if (!cr6.gt) goto loc_8246FECC;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r28,4(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x8246fed0
	goto loc_8246FED0;
loc_8246FECC:
	// mr r28,r30
	r28.u64 = r30.u64;
loc_8246FED0:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x8251fab8
	sub_8251FAB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8246ffc0
	if (cr6.eq) goto loc_8246FFC0;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8246ff28
	if (cr0.eq) goto loc_8246FF28;
	// stw r25,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r25.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r30,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r30.u32);
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// stw r30,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r30.u32);
	// stw r30,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r30.u32);
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r30.u32);
	// stw r30,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r30.u32);
	// stw r30,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r30.u32);
	// b 0x8246ff2c
	goto loc_8246FF2C;
loc_8246FF28:
	// mr r31,r30
	r31.u64 = r30.u64;
loc_8246FF2C:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fe50
	sub_8251FE50(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x8246ffa8
	if (cr6.eq) goto loc_8246FFA8;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// beq cr6,0x8246ffa8
	if (cr6.eq) goto loc_8246FFA8;
	// cmpwi cr6,r28,2
	cr6.compare<int32_t>(r28.s32, 2, xer);
	// bne cr6,0x8246ffc0
	if (!cr6.eq) goto loc_8246FFC0;
	// lwz r11,8392(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r3,112(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 112);
	// bl 0x8245a3a0
	sub_8245A3A0(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// stw r31,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r31.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r30.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stb r10,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// lwz r11,592(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 592);
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 16);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// bl 0x82339058
	sub_82339058(ctx, base);
	// b 0x8246ffc0
	goto loc_8246FFC0;
loc_8246FFA8:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8245a880
	sub_8245A880(ctx, base);
loc_8246FFC0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8246ffdc
	goto loc_8246FFDC;
loc_8246FFD8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8246FFDC:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_824A88C8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	r30.s64 = 0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// stw r30,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824a8964
	if (cr0.eq) goto loc_824A8964;
	// addic. r31,r3,2704
	xer.ca = ctx.r3.u32 > 4294964591;
	r31.s64 = ctx.r3.s64 + 2704;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824a8964
	if (cr0.eq) goto loc_824A8964;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r29,r30
	r29.u64 = r30.u64;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x824a8964
	if (cr0.eq) goto loc_824A8964;
loc_824A8918:
	// lwzx r3,r30,r11
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// bl 0x82286088
	sub_82286088(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824a8944
	if (cr0.eq) goto loc_824A8944;
	// lwz r11,868(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 868);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// beq cr6,0x824a8944
	if (cr6.eq) goto loc_824A8944;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822978e8
	sub_822978E8(ctx, base);
loc_824A8944:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r29,r10
	cr6.compare<uint32_t>(r29.u32, ctx.r10.u32, xer);
	// blt cr6,0x824a8918
	if (cr6.lt) goto loc_824A8918;
loc_824A8964:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b8c10
	sub_824B8C10(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_824AFCF0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r3,108(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 108);
	// bl 0x8246c160
	sub_8246C160(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x824afd30
	if (cr6.lt) goto loc_824AFD30;
	// lwz r4,4(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x824afd34
	goto loc_824AFD34;
loc_824AFD30:
	// addi r4,r30,4
	ctx.r4.s64 = r30.s64 + 4;
loc_824AFD34:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,9048(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9048);
	// lwz r10,104(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 104);
	// addi r10,r10,1467
	ctx.r10.s64 = ctx.r10.s64 + 1467;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x824afdec
	if (!cr6.eq) goto loc_824AFDEC;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824afdbc
	if (cr0.eq) goto loc_824AFDBC;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-12804
	ctx.r10.s64 = ctx.r10.s64 + -12804;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// b 0x824afdc0
	goto loc_824AFDC0;
loc_824AFDBC:
	// li r31,0
	r31.s64 = 0;
loc_824AFDC0:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fe50
	sub_8251FE50(ctx, base);
	// li r11,18
	r11.s64 = 18;
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// stb r11,2(r29)
	REX_STORE_U8(r29.u32 + 2, r11.u8);
loc_824AFDEC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8249ea70
	sub_8249EA70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_824C0148) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r27{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -64, f30.u64);
	// stfd f31,-56(r1)
	REX_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// li r12,-80
	r12.s64 = -80;
	// stvx128 v127,r1,r12
	ea = (ctx.r1.u32 + r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824c03c4
	if (cr6.eq) goto loc_824C03C4;
	// lwz r10,20(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824c03c4
	if (cr6.eq) goto loc_824C03C4;
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824c019c
	if (cr6.eq) goto loc_824C019C;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824c01a0
	goto loc_824C01A0;
loc_824C019C:
	// li r11,0
	r11.s64 = 0;
loc_824C01A0:
	// lwz r3,520(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 520);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x823ccdd0
	sub_823CCDD0(ctx, base);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lbz r9,332(r30)
	ctx.r9.u64 = REX_LOAD_U8(r30.u32 + 332);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r29,r11,-640
	r29.s64 = r11.s64 + -640;
	// addi r28,r10,-27328
	r28.s64 = ctx.r10.s64 + -27328;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lfs f31,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f31.f64 = double(temp.f32);
	// lfs f30,-2500(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -2500);
	f30.f64 = double(temp.f32);
	// beq 0x824c02e8
	if (cr0.eq) goto loc_824C02E8;
	// lwz r3,344(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 344);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824c03c4
	if (cr0.eq) goto loc_824C03C4;
	// li r11,304
	r11.s64 = 304;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lvx128 v63,r3,r11
	ea = (ctx.r3.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r31,r11
	ea = (r31.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vor128 v127,v63,v63
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vsubfp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// lfs f13,-4284(r9)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4284);
	ctx.f13.f64 = double(temp.f32);
	// vmsum3fp128 v62,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x824c0270
	if (cr6.gt) goto loc_824C0270;
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r11,r11,-8576
	r11.s64 = r11.s64 + -8576;
	// lwz r10,-8584(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -8584);
	// clrlwi. r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x824c025c
	if (!cr0.eq) goto loc_824C025C;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stfs f30,0(r11)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f31,4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fmr f12,f30
	ctx.f12.f64 = f30.f64;
	// stfs f31,8(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f0,f31
	f0.f64 = f31.f64;
	// stw r10,-8584(r9)
	REX_STORE_U32(ctx.r9.u32 + -8584, ctx.r10.u32);
	// b 0x824c0268
	goto loc_824C0268;
loc_824C025C:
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
loc_824C0268:
	// stfs f12,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// b 0x824c02cc
	goto loc_824C02CC;
loc_824C0270:
	// frsqrte f11,f0
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = rex::ppc::frsqrte(f0.f64);
	// lfs f13,-1764(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -1764);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-1760(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + -1760);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f7,f0,f11
	ctx.f7.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fnmsubs f7,f7,f11,f13
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f11.f64, ctx.f13.f64)));
	// fmuls f7,f7,f12
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fmuls f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f7,f0,f11
	ctx.f7.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fnmsubs f7,f7,f11,f13
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f11.f64, ctx.f13.f64)));
	// fmuls f7,f7,f12
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fmuls f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fnmsubs f0,f0,f11,f13
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f11.f64, ctx.f13.f64)));
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmuls f13,f10,f0
	ctx.f13.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f0,f8,f0
	f0.f64 = double(float(ctx.f8.f64 * f0.f64));
loc_824C02CC:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// stfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// b 0x824c0348
	goto loc_824C0348;
loc_824C02E8:
	// addi r5,r31,304
	ctx.r5.s64 = r31.s64 + 304;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x8237c6c8
	sub_8237C6C8(ctx, base);
	// lwz r11,72(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824c03c4
	if (cr6.eq) goto loc_824C03C4;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lfs f0,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	f0.f64 = double(temp.f32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f13,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lfs f12,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f11,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f9,88(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvx128 v127,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_824C0348:
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f2,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f2.f64 = double(temp.f32);
	// fneg f1,f0
	ctx.f1.u64 = f0.u64 ^ 0x8000000000000000;
	// bl 0x82a96a88
	sub_82A96A88(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// stfs f31,80(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f30,88(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f0,176(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 176);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 * ctx.f13.f64));
	// bl 0x82625e18
	sub_82625E18(ctx, base);
	// addi r11,r30,208
	r11.s64 = r30.s64 + 208;
	// addi r10,r30,224
	ctx.r10.s64 = r30.s64 + 224;
	// stvx128 v127,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r9,116(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 116);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x824c03bc
	if (cr6.eq) goto loc_824C03BC;
	// li r9,176
	ctx.r9.s64 = 176;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,192
	r11.s64 = 192;
	// stvx128 v63,r30,r9
	ea = (r30.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r30,r11
	ea = (r30.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_824C03BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824c03c8
	goto loc_824C03C8;
loc_824C03C4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824C03C8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// li r0,-80
	r0.s64 = -80;
	// lvx128 v127,r1,r0
	ea = (ctx.r1.u32 + r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfd f30,-64(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_825001B8) {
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
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825001ec
	if (cr6.eq) goto loc_825001EC;
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 52);
	// addi r3,r11,52
	ctx.r3.s64 = r11.s64 + 52;
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_825001EC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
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
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82503028) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31954
	r27.s64 = -2094137344;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lwz r3,8392(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// bl 0x82283800
	sub_82283800(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x82503344
	if (cr0.eq) goto loc_82503344;
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// bne cr6,0x82503150
	if (!cr6.eq) goto loc_82503150;
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// li r3,336
	ctx.r3.s64 = 336;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// lwz r31,36(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 36);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8250308c
	if (cr0.eq) goto loc_8250308C;
	// addi r5,r31,160
	ctx.r5.s64 = r31.s64 + 160;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x8238eeb0
	sub_8238EEB0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// b 0x82503090
	goto loc_82503090;
loc_8250308C:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82503090:
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r3,280(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 280);
	// bl 0x82346c80
	sub_82346C80(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x822b07a8
	sub_822B07A8(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x825031c8
	if (cr0.eq) goto loc_825031C8;
	// lwz r3,1492(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 1492);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825030d8
	if (cr6.eq) goto loc_825030D8;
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
	// b 0x825030dc
	goto loc_825030DC;
loc_825030D8:
	// li r29,0
	r29.s64 = 0;
loc_825030DC:
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x8250311c
	if (!cr6.gt) goto loc_8250311C;
loc_825030E8:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8237d388
	sub_8237D388(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82503110
	if (cr0.eq) goto loc_82503110;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,136(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 136);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82503110:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x825030e8
	if (cr6.lt) goto loc_825030E8;
loc_8250311C:
	// lwz r11,1492(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 1492);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825031c8
	if (cr6.eq) goto loc_825031C8;
	// lwz r3,1336(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 1336);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825031c8
	if (cr6.eq) goto loc_825031C8;
	// lwz r4,620(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 620);
	// rlwinm r11,r4,0,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r11,620(r3)
	REX_STORE_U32(ctx.r3.u32 + 620, r11.u32);
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// beq cr6,0x825031c8
	if (cr6.eq) goto loc_825031C8;
	// bl 0x8256c5c8
	sub_8256C5C8(ctx, base);
	// b 0x825031c8
	goto loc_825031C8;
loc_82503150:
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82503164
	if (cr6.eq) goto loc_82503164;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x82503168
	goto loc_82503168;
loc_82503164:
	// li r11,0
	r11.s64 = 0;
loc_82503168:
	// lwz r10,4(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r11,536(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 536);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x825031c8
	if (!cr6.eq) goto loc_825031C8;
	// lwz r11,12(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 12);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x825031c8
	if (!cr6.eq) goto loc_825031C8;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23364
	ctx.r4.s64 = r11.s64 + -23364;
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
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82713c68
	sub_82713C68(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_825031C8:
	// li r3,80
	ctx.r3.s64 = 80;
	// lwz r30,16(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 16);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x825031e8
	if (cr0.eq) goto loc_825031E8;
	// bl 0x823d1f30
	sub_823D1F30(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x825031ec
	goto loc_825031EC;
loc_825031E8:
	// li r31,0
	r31.s64 = 0;
loc_825031EC:
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,4(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 4);
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// li r11,59
	r11.s64 = 59;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,8(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 8);
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,12(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 12);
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
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8250332c
	if (cr6.eq) goto loc_8250332C;
	// lwz r10,288(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 288);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8250332c
	if (cr6.eq) goto loc_8250332C;
	// lwz r10,212(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82503264
	if (cr6.eq) goto loc_82503264;
	// lwz r9,92(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 92);
	// b 0x82503268
	goto loc_82503268;
loc_82503264:
	// li r9,0
	ctx.r9.s64 = 0;
loc_82503268:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8250332c
	if (cr6.eq) goto loc_8250332C;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82503280
	if (cr6.eq) goto loc_82503280;
	// lwz r11,92(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 92);
	// b 0x82503284
	goto loc_82503284;
loc_82503280:
	// li r11,0
	r11.s64 = 0;
loc_82503284:
	// lwz r3,536(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 536);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8250332c
	if (cr0.eq) goto loc_8250332C;
	// lbz r10,2684(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 2684);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x825032f0
	if (!cr0.eq) goto loc_825032F0;
	// lwz r10,212(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x825032b8
	if (cr6.eq) goto loc_825032B8;
	// lwz r10,92(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 92);
	// b 0x825032bc
	goto loc_825032BC;
loc_825032B8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_825032BC:
	// lwz r9,4(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 4);
	// lwz r10,536(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 536);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x825032f0
	if (!cr6.eq) goto loc_825032F0;
	// lwz r10,12(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 12);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x825032f0
	if (!cr6.eq) goto loc_825032F0;
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x825032f0
	if (cr6.eq) goto loc_825032F0;
	// lwz r3,288(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 288);
	// bl 0x82333150
	sub_82333150(ctx, base);
	// b 0x82503328
	goto loc_82503328;
loc_825032F0:
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8250332c
	if (!cr6.eq) goto loc_8250332C;
	// lwz r3,288(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 288);
	// bl 0x82333150
	sub_82333150(ctx, base);
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8250332c
	if (cr6.eq) goto loc_8250332C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82503328:
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
loc_8250332C:
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82503344
	if (!cr6.eq) goto loc_82503344;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,380(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 380);
	// bl 0x82344d60
	sub_82344D60(ctx, base);
loc_82503344:
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-3640
	ctx.r4.s64 = r11.s64 + -3640;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82289f70
	sub_82289F70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82530928) {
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
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stfs f1,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lfs f12,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lwz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x825ed998
	sub_825ED998(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82530a10
	if (cr0.eq) goto loc_82530A10;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82530a10
	if (cr6.eq) goto loc_82530A10;
	// lwz r11,32(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82530990
	if (!cr6.gt) goto loc_82530990;
	// lwz r11,36(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bgt cr6,0x82530994
	if (cr6.gt) goto loc_82530994;
loc_82530990:
	// li r11,0
	r11.s64 = 0;
loc_82530994:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82530a10
	if (cr0.eq) goto loc_82530A10;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f11,48(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 48);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r11,-3160
	ctx.r10.s64 = r11.s64 + -3160;
	// lfs f13,-3160(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3160);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	f0.f64 = double(temp.f32);
	// fadds f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 + f0.f64));
	// fmuls f0,f0,f13
	f0.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fdivs f1,f0,f11
	ctx.f1.f64 = double(float(f0.f64 / ctx.f11.f64));
	// bl 0x82a943e8
	sub_82A943E8(ctx, base);
	// frsp f13,f1
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f1.f64));
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// lfs f0,400(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 400);
	f0.f64 = double(temp.f32);
	// fctiwz f13,f13
	ctx.f13.s64 = rex::ppc::fctiwz(ctx.f13.f64);
	// stfd f13,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r11,r11,r11
	r11.s64 = int64_t(r11.s32) * int64_t(r11.s32);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x82a943e8
	sub_82A943E8(ctx, base);
	// frsp f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64));
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r30,84(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x82530a14
	goto loc_82530A14;
loc_82530A10:
	// li r30,-1
	r30.s64 = -1;
loc_82530A14:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lbz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 76);
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(r30.s32, ctx.r10.s32, xer);
	// ble cr6,0x82530a80
	if (!cr6.gt) goto loc_82530A80;
	// lwz r3,72(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 72);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82530a40
	if (cr6.eq) goto loc_82530A40;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// li r11,0
	r11.s64 = 0;
	// stw r11,72(r10)
	REX_STORE_U32(ctx.r10.u32 + 72, r11.u32);
loc_82530A40:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r3,72(r11)
	REX_STORE_U32(r11.u32 + 72, ctx.r3.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stb r30,76(r11)
	REX_STORE_U8(r11.u32 + 76, r30.u8);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lbz r11,64(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 64);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82530a80
	if (cr0.eq) goto loc_82530A80;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lis r4,0
	ctx.r4.s64 = 0;
	// ori r4,r4,65535
	ctx.r4.u64 = ctx.r4.u64 | 65535;
	// lbz r5,76(r11)
	ctx.r5.u64 = REX_LOAD_U8(r11.u32 + 76);
	// lwz r3,72(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 72);
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
loc_82530A80:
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

DEFINE_REX_FUNC(sub_82549C38) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r26,1
	r26.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r29,r26
	r29.u64 = r26.u64;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lbz r10,21(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82549ca8
	if (!cr0.eq) goto loc_82549CA8;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
loc_82549C70:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mr r30,r11
	r30.u64 = r11.u64;
	// subfc r8,r9,r10
	xer.ca = ctx.r10.u32 >= ctx.r9.u32;
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// eqv r9,r9,r10
	ctx.r9.u64 = ~(ctx.r9.u64 ^ ctx.r10.u64);
	// rlwinm r9,r9,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// clrlwi. r29,r9,31
	r29.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x82549c98
	if (cr0.eq) goto loc_82549C98;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82549c9c
	goto loc_82549C9C;
loc_82549C98:
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_82549C9C:
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82549c70
	if (cr0.eq) goto loc_82549C70;
loc_82549CA8:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// mr r11,r30
	r11.u64 = r30.u64;
	// beq 0x82549cf8
	if (cr0.eq) goto loc_82549CF8;
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x82549cf0
	if (!cr6.eq) goto loc_82549CF0;
	// li r5,1
	ctx.r5.s64 = 1;
loc_82549CD0:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// bl 0x82529e10
	sub_82529E10(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stb r26,4(r31)
	REX_STORE_U8(r31.u32 + 4, r26.u8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82549d1c
	goto loc_82549D1C;
loc_82549CF0:
	// bl 0x8262bc18
	sub_8262BC18(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_82549CF8:
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r9,0(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bge cr6,0x82549d14
	if (!cr6.lt) goto loc_82549D14;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82549cd0
	goto loc_82549CD0;
loc_82549D14:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,4(r31)
	REX_STORE_U8(r31.u32 + 4, ctx.r10.u8);
loc_82549D1C:
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82554448) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r29,r11,16096
	r29.s64 = r11.s64 + 16096;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8255447c
	if (!cr6.eq) goto loc_8255447C;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82554488
	goto loc_82554488;
loc_8255447C:
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
loc_82554488:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82554768
	if (cr6.eq) goto loc_82554768;
	// lwz r31,8(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lis r9,16383
	ctx.r9.s64 = 1073676288;
	// subf r8,r11,r31
	ctx.r8.u64 = r31.u64 - r11.u64;
	// ori r9,r9,65535
	ctx.r9.u64 = ctx.r9.u64 | 65535;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// subf r8,r8,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r8.u64;
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, r30.u32, xer);
	// bge cr6,0x825544f8
	if (!cr6.lt) goto loc_825544F8;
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
	// b 0x82554768
	goto loc_82554768;
loc_825544F8:
	// subf r8,r11,r31
	ctx.r8.u64 = r31.u64 - r11.u64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// add r8,r8,r30
	ctx.r8.u64 = ctx.r8.u64 + r30.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bge cr6,0x8255465c
	if (!cr6.lt) goto loc_8255465C;
	// rlwinm r8,r10,31,1,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// li r26,0
	r26.s64 = 0;
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// blt cr6,0x82554524
	if (cr6.lt) goto loc_82554524;
	// add r26,r8,r10
	r26.u64 = ctx.r8.u64 + ctx.r10.u64;
loc_82554524:
	// subf r10,r11,r31
	ctx.r10.u64 = r31.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// cmplw cr6,r26,r10
	cr6.compare<uint32_t>(r26.u32, ctx.r10.u32, xer);
	// bge cr6,0x82554544
	if (!cr6.lt) goto loc_82554544;
	// subf r11,r11,r31
	r11.u64 = r31.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// add r26,r11,r30
	r26.u64 = r11.u64 + r30.u64;
loc_82554544:
	// mr r31,r26
	r31.u64 = r26.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x8255458c
	if (cr6.eq) goto loc_8255458C;
	// li r11,-1
	r11.s64 = -1;
	// twllei r26,0
	if (r26.s32 == 0 || r26.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r26
	r11.u64 = uint32_t(r26.u32 ? r11.u32 / r26.u32 : 0);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// bge cr6,0x8255458c
	if (!cr6.lt) goto loc_8255458C;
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
loc_8255458C:
	// rlwinm r3,r31,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// subf r11,r5,r28
	r11.u64 = r28.u64 - ctx.r5.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// srawi r27,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r27.s64 = r11.s32 >> 2;
	// rlwinm r11,r27,2,0,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// beq cr6,0x825545cc
	if (cr6.eq) goto loc_825545CC;
	// mtctr r30
	ctr.u64 = r30.u64;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
loc_825545BC:
	// lwz r10,0(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 0);
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x825545bc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825545BC;
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
loc_825545CC:
	// subf r11,r5,r28
	r11.u64 = r28.u64 - ctx.r5.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825545ec
	if (cr0.eq) goto loc_825545EC;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
loc_825545EC:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r10,r28,r11
	ctx.r10.u64 = r11.u64 - r28.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82554620
	if (cr0.eq) goto loc_82554620;
	// add r11,r27,r30
	r11.u64 = r27.u64 + r30.u64;
	// rlwinm r4,r10,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
loc_82554620:
	// subf r11,r5,r11
	r11.u64 = r11.u64 - ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// beq cr6,0x8255463c
	if (cr6.eq) goto loc_8255463C;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8255463C:
	// rlwinm r11,r26,2,0,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// stw r11,12(r29)
	REX_STORE_U32(r29.u32 + 12, r11.u32);
	// stw r10,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r10.u32);
	// b 0x82554768
	goto loc_82554768;
loc_8255465C:
	// subf r11,r28,r31
	r11.u64 = r31.u64 - r28.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bge cr6,0x825546f0
	if (!cr6.lt) goto loc_825546F0;
	// lwz r27,0(r25)
	r27.u64 = REX_LOAD_U32(r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82554694
	if (cr0.eq) goto loc_82554694;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// add r3,r11,r28
	ctx.r3.u64 = r11.u64 + r28.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
	// lwz r31,8(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 8);
loc_82554694:
	// subf r11,r28,r31
	r11.u64 = r31.u64 - r28.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// subf. r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825546c0
	if (cr0.eq) goto loc_825546C0;
	// addi r10,r31,-4
	ctx.r10.s64 = r31.s64 + -4;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825546c0
	if (cr0.eq) goto loc_825546C0;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_825546B4:
	// stwu r27,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r27.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x825546b4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_825546B4;
	// lwz r31,8(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 8);
loc_825546C0:
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// add r11,r10,r31
	r11.u64 = ctx.r10.u64 + r31.u64;
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// beq cr6,0x82554768
	if (cr6.eq) goto loc_82554768;
loc_825546DC:
	// stw r27,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r27.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x825546dc
	if (!cr6.eq) goto loc_825546DC;
	// b 0x82554768
	goto loc_82554768;
loc_825546F0:
	// rlwinm r27,r30,2,0,29
	r27.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r25,0(r25)
	r25.u64 = REX_LOAD_U32(r25.u32 + 0);
	// subf r30,r27,r31
	r30.u64 = r31.u64 - r27.u64;
	// subf r11,r30,r31
	r11.u64 = r31.u64 - r30.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r26,r6,r31
	r26.u64 = ctx.r6.u64 + r31.u64;
	// beq 0x82554720
	if (cr0.eq) goto loc_82554720;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_82554720:
	// subf r11,r28,r30
	r11.u64 = r30.u64 - r28.u64;
	// stw r26,8(r29)
	REX_STORE_U32(r29.u32 + 8, r26.u32);
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x82554748
	if (!cr0.gt) goto loc_82554748;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// subf r3,r11,r31
	ctx.r3.u64 = r31.u64 - r11.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_82554748:
	// add r10,r27,r28
	ctx.r10.u64 = r27.u64 + r28.u64;
	// mr r11,r28
	r11.u64 = r28.u64;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// beq cr6,0x82554768
	if (cr6.eq) goto loc_82554768;
loc_82554758:
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82554758
	if (!cr6.eq) goto loc_82554758;
loc_82554768:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82585250) {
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
	// addi r11,r11,112
	r11.s64 = r11.s64 + 112;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8259c720
	sub_8259C720(ctx, base);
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

DEFINE_REX_FUNC(sub_82590F88) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// cmplw cr6,r3,r4
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r4.u32, xer);
	// beq cr6,0x82590ffc
	if (cr6.eq) goto loc_82590FFC;
	// addi r10,r5,20
	ctx.r10.s64 = ctx.r5.s64 + 20;
	// addi r11,r3,16
	r11.s64 = ctx.r3.s64 + 16;
	// subf r9,r3,r5
	ctx.r9.u64 = ctx.r5.u64 - ctx.r3.u64;
loc_82590F9C:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82590fe4
	if (cr6.eq) goto loc_82590FE4;
	// lfs f0,-16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -16);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// lfs f0,-12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -12);
	f0.f64 = double(temp.f32);
	// stfs f0,-16(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + -16, temp.u32);
	// lfs f0,-8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	f0.f64 = double(temp.f32);
	// stfs f0,-12(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + -12, temp.u32);
	// lfs f0,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	f0.f64 = double(temp.f32);
	// stfs f0,-8(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + -8, temp.u32);
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfsx f0,r9,r11
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + r11.u32, temp.u32);
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f0,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
loc_82590FE4:
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// addi r5,r5,32
	ctx.r5.s64 = ctx.r5.s64 + 32;
	// addi r8,r11,-16
	ctx.r8.s64 = r11.s64 + -16;
	// addi r10,r10,32
	ctx.r10.s64 = ctx.r10.s64 + 32;
	// cmplw cr6,r8,r4
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r4.u32, xer);
	// bne cr6,0x82590f9c
	if (!cr6.eq) goto loc_82590F9C;
loc_82590FFC:
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82599EA0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// lwz r3,-40(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + -40);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82599ec4
	if (cr6.eq) goto loc_82599EC4;
	// bl 0x825fae90
	sub_825FAE90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82599ec8
	goto loc_82599EC8;
loc_82599EC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82599EC8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8259BF20) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCVRegister v63{};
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
	// lwz r3,28(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82568128
	sub_82568128(ctx, base);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// li r7,16
	ctx.r7.s64 = 16;
	// lhz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 32);
	// li r8,32
	ctx.r8.s64 = 32;
	// li r9,48
	ctx.r9.s64 = 48;
	// mulli r10,r10,176
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(176));
	// lwz r11,68(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 68);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r30
	ea = (r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r7
	ea = (r11.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r30,r7
	ea = (r30.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r8
	ea = (r11.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r30,r8
	ea = (r30.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r9
	ea = (r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r30,r9
	ea = (r30.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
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

DEFINE_REX_FUNC(sub_825AA240) {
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
	// lwz r31,0(r4)
	r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// li r4,8020
	ctx.r4.s64 = 8020;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// stw r31,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r31.u32);
	// beq 0x825aa2cc
	if (cr0.eq) goto loc_825AA2CC;
	// lhz r9,6(r3)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r3.u32 + 6);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,8(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r9,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r9.u32);
	// b 0x825aa2d4
	goto loc_825AA2D4;
loc_825AA2CC:
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, r11.u32);
loc_825AA2D4:
	// stw r11,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, r11.u32);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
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

DEFINE_REX_FUNC(sub_825BC7E0) {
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
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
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
	// beq 0x825bc920
	if (cr0.eq) goto loc_825BC920;
	// lwz r7,4(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm. r11,r7,3,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825bc920
	if (cr0.eq) goto loc_825BC920;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// addi r11,r31,44
	r11.s64 = r31.s64 + 44;
	// lwz r8,48(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 48);
	// clrlwi r9,r7,16
	ctx.r9.u64 = ctx.r7.u32 & 0xFFFF;
	// lwz r4,52(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lwz r31,8(r5)
	r31.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// cmplwi cr6,r9,65535
	cr6.compare<uint32_t>(ctx.r9.u32, 65535, xer);
	// subf r4,r8,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r8.u64;
	// lwz r30,48(r10)
	r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// lwz r10,52(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 52);
	// subf r10,r30,r10
	ctx.r10.u64 = ctx.r10.u64 - r30.u64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// subfic r4,r4,0
	xer.ca = ctx.r4.u32 <= 0;
	ctx.r4.u64 = static_cast<uint64_t>(0) - ctx.r4.u64;
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & r30.u64;
	// subfe r4,r4,r4
	temp.u8 = (~ctx.r4.u32 + ctx.r4.u32 < ~ctx.r4.u32) | (~ctx.r4.u32 + ctx.r4.u32 + xer.ca < xer.ca);
	ctx.r4.u64 = ~ctx.r4.u64 + ctx.r4.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 & ctx.r8.u64;
	// subf r8,r8,r31
	ctx.r8.u64 = r31.u64 - ctx.r8.u64;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// bne cr6,0x825bc8e4
	if (!cr6.eq) goto loc_825BC8E4;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,8(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// subf r7,r8,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r8.u64;
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r6,4(r5)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// subfic r7,r7,0
	xer.ca = ctx.r7.u32 <= 0;
	ctx.r7.u64 = static_cast<uint64_t>(0) - ctx.r7.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// subfe r11,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// oris r7,r6,16384
	ctx.r7.u64 = ctx.r6.u64 | 1073741824;
	// and r11,r11,r8
	r11.u64 = r11.u64 & ctx.r8.u64;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// b 0x825bc920
	goto loc_825BC920;
loc_825BC8E4:
	// rlwinm. r8,r7,2,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x825bc920
	if (cr0.eq) goto loc_825BC920;
	// lwz r8,4(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x825bc920
	if (!cr6.eq) goto loc_825BC920;
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r7,r8,r11
	ctx.r7.u64 = r11.u64 - ctx.r8.u64;
	// lwz r11,8(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// subfic r7,r7,0
	xer.ca = ctx.r7.u32 <= 0;
	ctx.r7.u64 = static_cast<uint64_t>(0) - ctx.r7.u64;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// subfe r9,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 & ctx.r8.u64;
	// stwx r10,r11,r9
	REX_STORE_U32(r11.u32 + ctx.r9.u32, ctx.r10.u32);
loc_825BC920:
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

DEFINE_REX_FUNC(sub_825D29B8) {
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
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// li r27,0
	r27.s64 = 0;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r3,28
	r30.s64 = ctx.r3.s64 + 28;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x825d29e8
	if (!cr6.eq) goto loc_825D29E8;
	// mr r11,r27
	r11.u64 = r27.u64;
	// b 0x825d29f8
	goto loc_825D29F8;
loc_825D29E8:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// li r11,1
	r11.s64 = 1;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
loc_825D29F8:
	// stb r11,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r11.u8);
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825d2ac0
	if (cr0.eq) goto loc_825D2AC0;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r27,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r27.u32);
	// stw r27,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r27.u32);
	// addi r28,r10,23028
	r28.s64 = ctx.r10.s64 + 23028;
loc_825D2A14:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825d2a28
	if (cr6.eq) goto loc_825D2A28;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// b 0x825d2a2c
	goto loc_825D2A2C;
loc_825D2A28:
	// addi r11,r29,40
	r11.s64 = r29.s64 + 40;
loc_825D2A2C:
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// beq cr6,0x825d2a58
	if (cr6.eq) goto loc_825D2A58;
	// lwz r11,92(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 92);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x825d2a4c
	if (!cr6.eq) goto loc_825D2A4C;
	// stw r27,92(r29)
	REX_STORE_U32(r29.u32 + 92, r27.u32);
loc_825D2A4C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r29,76
	ctx.r3.s64 = r29.s64 + 76;
	// bl 0x824d15f0
	sub_824D15F0(ctx, base);
loc_825D2A58:
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dba18
	sub_825DBA18(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x825d2a94
	if (cr6.eq) goto loc_825D2A94;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D2A94:
	// li r11,1
	r11.s64 = 1;
	// stb r27,257(r31)
	REX_STORE_U8(r31.u32 + 257, r27.u8);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,56(r31)
	REX_STORE_U32(r31.u32 + 56, r11.u32);
	// bl 0x825db308
	sub_825DB308(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825d7a78
	sub_825D7A78(ctx, base);
	// lbz r11,92(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 92);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825d2a14
	if (!cr0.eq) goto loc_825D2A14;
loc_825D2AC0:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// b 0x825d2afc
	goto loc_825D2AFC;
loc_825D2AD0:
	// lwz r31,12(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825d2aec
	if (cr6.eq) goto loc_825D2AEC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825daeb8
	sub_825DAEB8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825D2AEC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822b3100
	sub_822B3100(ctx, base);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_825D2AFC:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x825d2ad0
	if (!cr6.eq) goto loc_825D2AD0;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x825d2b28
	goto loc_825D2B28;
loc_825D2B10:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x823c5940
	sub_823C5940(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r31,0(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825D2B28:
	// lbz r11,17(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825d2b10
	if (cr0.eq) goto loc_825D2B10;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r3,r29,44
	ctx.r3.s64 = r29.s64 + 44;
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r27,8(r30)
	REX_STORE_U32(r30.u32 + 8, r27.u32);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r11,8(r11)
	REX_STORE_U32(r11.u32 + 8, r11.u32);
	// bl 0x82402010
	sub_82402010(ctx, base);
	// addi r3,r29,60
	ctx.r3.s64 = r29.s64 + 60;
	// bl 0x82402010
	sub_82402010(ctx, base);
	// stw r27,96(r29)
	REX_STORE_U32(r29.u32 + 96, r27.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_825E5730) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825e5878
	if (cr6.eq) goto loc_825E5878;
loc_825E5750:
	// lwz r10,24(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 24);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x825e5764
	if (cr6.lt) goto loc_825E5764;
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// b 0x825e5768
	goto loc_825E5768;
loc_825E5764:
	// addi r10,r28,4
	ctx.r10.s64 = r28.s64 + 4;
loc_825E5768:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// rlwinm r9,r31,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// ble cr6,0x825e5778
	if (!cr6.gt) goto loc_825E5778;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_825E5778:
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,60
	cr6.compare<uint32_t>(ctx.r10.u32, 60, xer);
	// bne cr6,0x825e5868
	if (!cr6.eq) goto loc_825E5868;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bgt cr6,0x825e5878
	if (cr6.gt) goto loc_825E5878;
	// li r11,62
	r11.s64 = 62;
	// li r6,1
	ctx.r6.s64 = 1;
	// sth r11,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261e128
	sub_8261E128(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x825e5878
	if (cr6.eq) goto loc_825E5878;
	// subf r11,r31,r3
	r11.u64 = ctx.r3.u64 - r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x825e5998
	sub_825E5998(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825e5840
	if (cr6.eq) goto loc_825E5840;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261c178
	sub_8261C178(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825e5838
	if (cr0.eq) goto loc_825E5838;
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r29,148(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r30,100(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x825e5814
	if (!cr6.lt) goto loc_825E5814;
	// addi r30,r1,100
	r30.s64 = ctx.r1.s64 + 100;
loc_825E5814:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a937f8
	sub_82A937F8(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261dec8
	sub_8261DEC8(ctx, base);
	// b 0x825e5844
	goto loc_825E5844;
loc_825E5838:
	// addi r31,r30,1
	r31.s64 = r30.s64 + 1;
	// b 0x825e5844
	goto loc_825E5844;
loc_825E5840:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_825E5844:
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
	// b 0x825e586c
	goto loc_825E586C;
loc_825E5868:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_825E586C:
	// lwz r11,20(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 20);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x825e5750
	if (cr6.lt) goto loc_825E5750;
loc_825E5878:
	// li r11,60
	r11.s64 = 60;
	// li r6,1
	ctx.r6.s64 = 1;
	// sth r11,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261e128
	sub_8261E128(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x825e598c
	if (cr0.lt) goto loc_825E598C;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cafb0
	sub_826CAFB0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825e598c
	if (cr0.eq) goto loc_825E598C;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r4,143
	ctx.r4.s64 = 143;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x825e598c
	if (cr0.eq) goto loc_825E598C;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// ble 0x825e596c
	if (!cr0.gt) goto loc_825E596C;
loc_825E58F8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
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
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r6,0
	ctx.r6.s64 = 0;
loc_825E593C:
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261c7f0
	sub_8261C7F0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x825e5960
	if (cr6.eq) goto loc_825E5960;
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// add r6,r11,r3
	ctx.r6.u64 = r11.u64 + ctx.r3.u64;
	// b 0x825e593c
	goto loc_825E593C;
loc_825E5960:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// blt cr6,0x825e58f8
	if (cr6.lt) goto loc_825E58F8;
loc_825E596C:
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
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_825E598C:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82602AD8) {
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
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r5,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, ctx.r5.u32);
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82602ba8
	if (!cr6.eq) goto loc_82602BA8;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bne cr6,0x82602ba8
	if (!cr6.eq) goto loc_82602BA8;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// mr r30,r31
	r30.u64 = r31.u64;
	// lbz r11,21(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 21);
	// b 0x82602b54
	goto loc_82602B54;
loc_82602B20:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x82602bc0
	sub_82602BC0(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r30,0(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 0);
	// beq cr6,0x82602b40
	if (cr6.eq) goto loc_82602B40;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_82602B40:
	// stw r28,16(r31)
	REX_STORE_U32(r31.u32 + 16, r28.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lbz r11,21(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 21);
	// mr r31,r30
	r31.u64 = r30.u64;
loc_82602B54:
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82602b20
	if (cr0.eq) goto loc_82602B20;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r28,8(r29)
	REX_STORE_U32(r29.u32 + 8, r28.u32);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r11,8(r11)
	REX_STORE_U32(r11.u32 + 8, r11.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// b 0x82602bb4
	goto loc_82602BB4;
loc_82602B88:
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x825f90b8
	sub_825F90B8(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82603508
	sub_82603508(ctx, base);
	// lwz r5,180(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
loc_82602BA8:
	// cmplw cr6,r5,r31
	cr6.compare<uint32_t>(ctx.r5.u32, r31.u32, xer);
	// bne cr6,0x82602b88
	if (!cr6.eq) goto loc_82602B88;
	// stw r5,0(r27)
	REX_STORE_U32(r27.u32 + 0, ctx.r5.u32);
loc_82602BB4:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8260F6E0) {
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
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-27820
	ctx.r4.s64 = r11.s64 + -27820;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f710
	if (cr0.eq) goto loc_8260F710;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F710:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27792
	ctx.r4.s64 = r11.s64 + -27792;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f730
	if (cr0.eq) goto loc_8260F730;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F730:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27764
	ctx.r4.s64 = r11.s64 + -27764;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f750
	if (cr0.eq) goto loc_8260F750;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F750:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27736
	ctx.r4.s64 = r11.s64 + -27736;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f770
	if (cr0.eq) goto loc_8260F770;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F770:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27704
	ctx.r4.s64 = r11.s64 + -27704;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f790
	if (cr0.eq) goto loc_8260F790;
	// li r3,4
	ctx.r3.s64 = 4;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F790:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27672
	ctx.r4.s64 = r11.s64 + -27672;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f7b0
	if (cr0.eq) goto loc_8260F7B0;
	// li r3,5
	ctx.r3.s64 = 5;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F7B0:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27640
	ctx.r4.s64 = r11.s64 + -27640;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f7d0
	if (cr0.eq) goto loc_8260F7D0;
	// li r3,6
	ctx.r3.s64 = 6;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F7D0:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27600
	ctx.r4.s64 = r11.s64 + -27600;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f7f0
	if (cr0.eq) goto loc_8260F7F0;
	// li r3,7
	ctx.r3.s64 = 7;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F7F0:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27564
	ctx.r4.s64 = r11.s64 + -27564;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8260f864
	if (!cr0.eq) goto loc_8260F864;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27524
	ctx.r4.s64 = r11.s64 + -27524;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f828
	if (cr0.eq) goto loc_8260F828;
	// li r3,9
	ctx.r3.s64 = 9;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F828:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27488
	ctx.r4.s64 = r11.s64 + -27488;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260f848
	if (cr0.eq) goto loc_8260F848;
	// li r3,10
	ctx.r3.s64 = 10;
	// b 0x8260f868
	goto loc_8260F868;
loc_8260F848:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-27452
	ctx.r4.s64 = r11.s64 + -27452;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r3,11
	ctx.r3.s64 = 11;
	// bne 0x8260f868
	if (!cr0.eq) goto loc_8260F868;
loc_8260F864:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8260F868:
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

DEFINE_REX_FUNC(sub_8261F2E0) {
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
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r10,r10,-7876
	ctx.r10.s64 = ctx.r10.s64 + -7876;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// beq cr6,0x8261f3b4
	if (cr6.eq) goto loc_8261F3B4;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// li r27,0
	r27.s64 = 0;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r28,r27
	r28.u64 = r27.u64;
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// rlwinm. r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8261f380
	if (cr0.eq) goto loc_8261F380;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r29,r27
	r29.u64 = r27.u64;
loc_8261F32C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwzx r30,r11,r29
	r30.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// addi r3,r30,4
	ctx.r3.s64 = r30.s64 + 4;
	// bl 0x8251df60
	sub_8251DF60(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bne cr6,0x8261f32c
	if (!cr6.eq) goto loc_8261F32C;
loc_8261F380:
	// lwz r30,4(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8261f3b0
	if (cr6.eq) goto loc_8261F3B0;
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8261f39c
	if (cr6.eq) goto loc_8261F39C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8261F39C:
	// stw r27,4(r30)
	REX_STORE_U32(r30.u32 + 4, r27.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r27,8(r30)
	REX_STORE_U32(r30.u32 + 8, r27.u32);
	// stw r27,12(r30)
	REX_STORE_U32(r30.u32 + 12, r27.u32);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8261F3B0:
	// stw r27,4(r31)
	REX_STORE_U32(r31.u32 + 4, r27.u32);
loc_8261F3B4:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,-7892
	r11.s64 = r11.s64 + -7892;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8262E790) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r11,r1,-16
	r11.s64 = ctx.r1.s64 + -16;
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// lfs f11,-4284(r10)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4284);
	ctx.f11.f64 = double(temp.f32);
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,-16(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f11
	cr6.compare(f0.f64, ctx.f11.f64);
	// bgt cr6,0x8262e80c
	if (cr6.gt) goto loc_8262E80C;
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r11,r11,-8576
	r11.s64 = r11.s64 + -8576;
	// lwz r10,-8584(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -8584);
	// clrlwi. r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8262e7fc
	if (!cr0.eq) goto loc_8262E7FC;
	// lis r8,-32234
	ctx.r8.s64 = -2112487424;
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// addi r8,r8,-2400
	ctx.r8.s64 = ctx.r8.s64 + -2400;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,-8584(r9)
	REX_STORE_U32(ctx.r9.u32 + -8584, ctx.r10.u32);
	// lfs f0,-27328(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -27328);
	f0.f64 = double(temp.f32);
	// lfs f12,-740(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -740);
	ctx.f12.f64 = double(temp.f32);
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// b 0x8262e86c
	goto loc_8262E86C;
loc_8262E7FC:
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
	// b 0x8262e86c
	goto loc_8262E86C;
loc_8262E80C:
	// frsqrte f10,f0
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = rex::ppc::frsqrte(f0.f64);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f9,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// addi r10,r11,-2400
	ctx.r10.s64 = r11.s64 + -2400;
	// lfs f8,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f12,-2400(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -2400);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmuls f6,f0,f10
	ctx.f6.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fnmsubs f6,f6,f10,f13
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f10.f64, ctx.f13.f64)));
	// fmuls f6,f6,f12
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f10,f6,f10
	ctx.f10.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// fmuls f6,f0,f10
	ctx.f6.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fnmsubs f6,f6,f10,f13
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f10.f64, ctx.f13.f64)));
	// fmuls f6,f6,f12
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
	// fmuls f10,f6,f10
	ctx.f10.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// fmuls f0,f0,f10
	f0.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fnmsubs f0,f0,f10,f13
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f10.f64, ctx.f13.f64)));
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fmuls f0,f0,f10
	f0.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f12,f9,f0
	ctx.f12.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f13,f8,f0
	ctx.f13.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f0,f7,f0
	f0.f64 = double(float(ctx.f7.f64 * f0.f64));
loc_8262E86C:
	// lis r11,-31953
	r11.s64 = -2094071808;
	// stfs f0,-8(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// stfs f13,-12(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,-8600
	r11.s64 = r11.s64 + -8600;
	// stfs f12,-16(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8262e8e4
	if (cr6.eq) goto loc_8262E8E4;
	// addi r9,r8,8
	ctx.r9.s64 = ctx.r8.s64 + 8;
loc_8262E898:
	// lfs f10,-8(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f10,f12,f10
	ctx.f10.f64 = double(float(ctx.f12.f64 - ctx.f10.f64));
	// fabs f10,f10
	ctx.f10.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// bge cr6,0x8262e8d4
	if (!cr6.lt) goto loc_8262E8D4;
	// lfs f10,-4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f10,f13,f10
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f10.f64));
	// fabs f10,f10
	ctx.f10.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// bge cr6,0x8262e8d4
	if (!cr6.lt) goto loc_8262E8D4;
	// lfs f10,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f10,f0,f10
	ctx.f10.f64 = double(float(f0.f64 - ctx.f10.f64));
	// fabs f10,f10
	ctx.f10.u64 = ctx.f10.u64 & ~0x8000000000000000;
	// fcmpu cr6,f10,f11
	cr6.compare(ctx.f10.f64, ctx.f11.f64);
	// bltlr cr6
	if (cr6.lt) return;
loc_8262E8D4:
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// blt cr6,0x8262e898
	if (cr6.lt) goto loc_8262E898;
loc_8262E8E4:
	// addi r9,r1,-16
	ctx.r9.s64 = ctx.r1.s64 + -16;
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r10,r8
	ea = (ctx.r10.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r3,1
	ctx.r10.s64 = ctx.r3.s64 + 1;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8264B900) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// addi r31,r29,4
	r31.s64 = r29.s64 + 4;
	// stb r10,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r10.u8);
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// ble cr6,0x8264b95c
	if (!cr6.gt) goto loc_8264B95C;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// add r5,r9,r10
	ctx.r5.u64 = ctx.r9.u64 + ctx.r10.u64;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8263f810
	sub_8263F810(ctx, base);
	// b 0x8264b988
	goto loc_8264B988;
loc_8264B95C:
	// bge cr6,0x8264b988
	if (!cr6.lt) goto loc_8264B988;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x8264b988
	if (cr6.eq) goto loc_8264B988;
	// subf. r6,r11,r11
	ctx.r6.u64 = r11.u64 - r11.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r30,r6,r3
	r30.u64 = ctx.r6.u64 + ctx.r3.u64;
	// ble 0x8264b984
	if (!cr0.gt) goto loc_8264B984;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_8264B984:
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
loc_8264B988:
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// bge cr6,0x8264b99c
	if (!cr6.lt) goto loc_8264B99C;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
loc_8264B99C:
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,8(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r11,24(r29)
	REX_STORE_U32(r29.u32 + 24, r11.u32);
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826569E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r9,72(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// slw r9,r11,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r9.u8 & 0x3F));
	// lwz r8,76(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// lwz r5,24(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// xor r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 ^ r11.u64;
	// lwz r7,4(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// slw r8,r10,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r10.u32 << (ctx.r8.u8 & 0x3F));
	// lwz r6,68(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 68);
	// and r11,r5,r11
	r11.u64 = ctx.r5.u64 & r11.u64;
	// lwz r4,28(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// xor r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// slw r6,r7,r6
	ctx.r6.u64 = ctx.r6.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r6.u8 & 0x3F));
	// lwz r5,64(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// and r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 & ctx.r10.u64;
	// lwz r30,20(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// xor r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r7.u64;
	// lwz r4,40(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// slw r5,r31,r5
	ctx.r5.u64 = ctx.r5.u8 & 0x20 ? 0 : (r31.u32 << (ctx.r5.u8 & 0x3F));
	// lwz r31,88(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// and r7,r30,r7
	ctx.r7.u64 = r30.u64 & ctx.r7.u64;
	// lwz r29,44(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// srw r9,r9,r4
	ctx.r9.u64 = ctx.r4.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (ctx.r4.u8 & 0x3F));
	// lwz r30,92(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 92);
	// slw r11,r11,r31
	r11.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// srw r8,r8,r29
	ctx.r8.u64 = r29.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (r29.u8 & 0x3F));
	// slw r10,r10,r30
	ctx.r10.u64 = r30.u8 & 0x20 ? 0 : (ctx.r10.u32 << (r30.u8 & 0x3F));
	// lwz r29,16(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// xor r11,r9,r11
	r11.u64 = ctx.r9.u64 ^ r11.u64;
	// lwz r30,36(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r9,84(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// xor r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r10.u64;
	// lwz r8,32(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// xor r5,r5,r4
	ctx.r5.u64 = ctx.r5.u64 ^ ctx.r4.u64;
	// lwz r4,80(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// and r31,r29,r31
	r31.u64 = r29.u64 & r31.u64;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// slw r9,r7,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r9.u8 & 0x3F));
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// srw r6,r6,r30
	ctx.r6.u64 = r30.u8 & 0x20 ? 0 : (ctx.r6.u32 >> (r30.u8 & 0x3F));
	// srw r8,r5,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r5.u32 >> (ctx.r8.u8 & 0x3F));
	// slw r7,r31,r4
	ctx.r7.u64 = ctx.r4.u8 & 0x20 ? 0 : (r31.u32 << (ctx.r4.u8 & 0x3F));
	// xor r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
	// xor r10,r8,r7
	ctx.r10.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// xor r11,r11,r9
	r11.u64 = r11.u64 ^ ctx.r9.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// xor r3,r11,r10
	ctx.r3.u64 = r11.u64 ^ ctx.r10.u64;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82663D00) {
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
	// bl 0x82663d50
	sub_82663D50(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82663d30
	if (cr0.eq) goto loc_82663D30;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82663D30:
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

DEFINE_REX_FUNC(sub_8266AB30) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef8
	// stfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -112, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r27,-31954
	r27.s64 = -2094137344;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,8784(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 8784);
	// bl 0x825592c8
	sub_825592C8(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// addi r25,r10,-27328
	r25.s64 = ctx.r10.s64 + -27328;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r8,-31954
	ctx.r8.s64 = -2094137344;
	// addi r21,r11,-880
	r21.s64 = r11.s64 + -880;
	// lis r9,-31954
	ctx.r9.s64 = -2094137344;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lfs f0,304(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 304);
	f0.f64 = double(temp.f32);
	// lfs f13,-4188(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4188);
	ctx.f13.f64 = double(temp.f32);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r6,r11,-6008
	ctx.r6.s64 = r11.s64 + -6008;
	// lis r5,-31964
	ctx.r5.s64 = -2094792704;
	// lfs f31,-2260(r21)
	temp.u32 = REX_LOAD_U32(r21.u32 + -2260);
	f31.f64 = double(temp.f32);
	// lis r23,-31964
	r23.s64 = -2094792704;
	// stfs f0,-6008(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -6008, temp.u32);
	// lfs f12,-3988(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -3988);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,4(r6)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// stfs f31,-5996(r5)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r5.u32 + -5996, temp.u32);
	// stfs f12,8(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// lwz r10,9068(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 9068);
	// lbz r9,9143(r9)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r9.u32 + 9143);
	// ori r11,r10,2
	r11.u64 = ctx.r10.u64 | 2;
	// addic r10,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// stw r11,9068(r8)
	REX_STORE_U32(ctx.r8.u32 + 9068, r11.u32);
	// subfe r11,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r24,r11,r31
	r24.u64 = r11.u64 & r31.u64;
	// stw r24,-6012(r23)
	REX_STORE_U32(r23.u32 + -6012, r24.u32);
	// bl 0x826055f8
	sub_826055F8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r3,16
	ctx.r4.s64 = ctx.r3.s64 + 16;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x8266ac5c
	if (!cr0.gt) goto loc_8266AC5C;
	// li r26,0
	r26.s64 = 0;
	// mr r22,r11
	r22.u64 = r11.u64;
loc_8266ABF8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwzx r28,r26,r11
	r28.u64 = REX_LOAD_U32(r26.u32 + r11.u32);
	// lwz r30,44(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 44);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x8266ac48
	if (!cr6.gt) goto loc_8266AC48;
	// li r29,0
	r29.s64 = 0;
loc_8266AC10:
	// lwz r11,40(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 40);
	// lwzx r20,r29,r11
	r20.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// bl 0x82691100
	sub_82691100(ctx, base);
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
	// lwz r3,36(r20)
	ctx.r3.u64 = REX_LOAD_U32(r20.u32 + 36);
	// bl 0x8260d808
	sub_8260D808(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// stw r3,40(r20)
	REX_STORE_U32(r20.u32 + 40, ctx.r3.u32);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// bne 0x8266ac10
	if (!cr0.eq) goto loc_8266AC10;
loc_8266AC48:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8260bf20
	sub_8260BF20(ctx, base);
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, xer);
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// bne 0x8266abf8
	if (!cr0.eq) goto loc_8266ABF8;
loc_8266AC5C:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8266ac80
	if (!cr6.eq) goto loc_8266AC80;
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
loc_8266AC80:
	// bl 0x825ff6d0
	sub_825FF6D0(ctx, base);
	// lwz r3,8784(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 8784);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8266aca0
	if (cr6.eq) goto loc_8266ACA0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8266ACA0:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82667838
	sub_82667838(ctx, base);
	// lwz r11,-6012(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + -6012);
	// lfs f0,0(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 0);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x8266acbc
	if (!cr6.eq) goto loc_8266ACBC;
	// lfs f0,72(r21)
	temp.u32 = REX_LOAD_U32(r21.u32 + 72);
	f0.f64 = double(temp.f32);
loc_8266ACBC:
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lfs f13,0(r21)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r21.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r11,r11,-9680
	r11.s64 = r11.s64 + -9680;
	// lis r9,-31964
	ctx.r9.s64 = -2094792704;
	// lwz r3,8392(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 8392);
	// stfs f0,128(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 128, temp.u32);
	// stfs f0,132(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 132, temp.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stfs f0,136(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 136, temp.u32);
	// stfs f31,140(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 140, temp.u32);
	// stfs f13,2848(r9)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r9.u32 + 2848, temp.u32);
	// beq 0x8266ad0c
	if (cr0.eq) goto loc_8266AD0C;
	// bl 0x822861c8
	sub_822861C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8266ad0c
	if (cr0.eq) goto loc_8266AD0C;
	// lwz r3,1492(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1492);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8266ad0c
	if (cr6.eq) goto loc_8266AD0C;
	// bl 0x82518500
	sub_82518500(ctx, base);
loc_8266AD0C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-112(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -112);
	// b 0x82a90f48
	return;
}

DEFINE_REX_FUNC(sub_82686380) {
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
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,0
	r11.s64 = 0;
	// li r8,12
	ctx.r8.s64 = 12;
	// std r11,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, r11.u64);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r10,r9,r11
	ctx.r10.u64 = r11.u64 - ctx.r9.u64;
	// divw r10,r10,r8
	ctx.r10.u64 = uint32_t((ctx.r8.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r8.s32 == -1)) ? ctx.r10.s32 / ctx.r8.s32 : 0);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stw r6,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// stw r7,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// bge cr6,0x826863e4
	if (!cr6.lt) goto loc_826863E4;
	// subf r5,r10,r4
	ctx.r5.u64 = ctx.r4.u64 - ctx.r10.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x8227e9f0
	sub_8227E9F0(ctx, base);
	// b 0x82686434
	goto loc_82686434;
loc_826863E4:
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82686434
	if (!cr6.lt) goto loc_82686434;
	// mulli r10,r4,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(12));
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// beq cr6,0x82686434
	if (cr6.eq) goto loc_82686434;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplw cr6,r11,r11
	cr6.compare<uint32_t>(r11.u32, r11.u32, xer);
	// beq cr6,0x82686430
	if (cr6.eq) goto loc_82686430;
loc_82686408:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// stw r8,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, ctx.r8.u32);
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82686408
	if (!cr6.eq) goto loc_82686408;
loc_82686430:
	// stw r9,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r9.u32);
loc_82686434:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82692440) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCVRegister v63{};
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
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r11,r11,544
	r11.s64 = r11.s64 + 544;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,28(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x82d91b18
	sub_82D91B18(ctx, base);
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// bl 0x82d9b758
	sub_82D9B758(ctx, base);
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// li r11,0
	r11.s64 = 0;
	// lwz r6,20004(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 20004);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lfs f1,-3140(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -3140);
	ctx.f1.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d9c560
	sub_82D9C560(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,20004(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20004);
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// bl 0x82d9b760
	sub_82D9B760(ctx, base);
	// li r6,96
	ctx.r6.s64 = 96;
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d91b18
	sub_82D91B18(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

DEFINE_REX_FUNC(sub_8269B948) {
	REX_FUNC_PROLOGUE();
	// lwz r3,56(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8269BC20) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,10240
	ctx.r10.s64 = 671088640;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r9,-32229
	ctx.r9.s64 = -2112159744;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r8,-32229
	ctx.r8.s64 = -2112159744;
	// li r30,0
	r30.s64 = 0;
	// ori r29,r10,2
	r29.u64 = ctx.r10.u64 | 2;
	// addi r11,r11,-1756
	r11.s64 = r11.s64 + -1756;
	// stw r30,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r30.u32);
	// addi r10,r9,-6448
	ctx.r10.s64 = ctx.r9.s64 + -6448;
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r30.u32);
	// addi r9,r8,-6336
	ctx.r9.s64 = ctx.r8.s64 + -6336;
	// stb r30,24(r3)
	REX_STORE_U8(ctx.r3.u32 + 24, r30.u8);
	// stw r30,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r30.u32);
	// li r3,52
	ctx.r3.s64 = 52;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// addi r11,r31,32
	r11.s64 = r31.s64 + 32;
	// stw r6,36(r31)
	REX_STORE_U32(r31.u32 + 36, ctx.r6.u32);
	// stw r29,56(r31)
	REX_STORE_U32(r31.u32 + 56, r29.u32);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r9,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r9.u32);
	// stw r4,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r4.u32);
	// stw r5,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r5.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lwz r4,44(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 44);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// stw r30,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// bl 0x82ebf4e8
	sub_82EBF4E8(ctx, base);
	// addi r11,r3,4095
	r11.s64 = ctx.r3.s64 + 4095;
	// rlwinm r11,r11,0,0,19
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFF000;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// bl 0x826cf550
	sub_826CF550(ctx, base);
	// li r3,12
	ctx.r3.s64 = 12;
	// lwz r4,48(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 48);
	// bl 0x826cf580
	sub_826CF580(ctx, base);
	// stw r3,64(r31)
	REX_STORE_U32(r31.u32 + 64, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826cf558
	sub_826CF558(ctx, base);
	// lwz r4,64(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8269bd14
	if (!cr6.eq) goto loc_8269BD14;
	// bl 0x82aaf088
	sub_82AAF088(ctx, base);
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 60);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r30,60(r31)
	REX_STORE_U32(r31.u32 + 60, r30.u32);
	// b 0x8269bd50
	goto loc_8269BD50;
loc_8269BD14:
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 60);
	// bl 0x82ebf5c0
	sub_82EBF5C0(ctx, base);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 60);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
	// bl 0x82d995b8
	sub_82D995B8(ctx, base);
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 60);
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
	// bl 0x82d97b10
	sub_82D97B10(ctx, base);
loc_8269BD50:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826B2DA0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// li r27,0
	r27.s64 = 0;
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b3178
	if (cr6.eq) goto loc_826B3178;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// li r28,1
	r28.s64 = 1;
	// addi r29,r11,-15976
	r29.s64 = r11.s64 + -15976;
loc_826B2DD0:
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x826b2dec
	if (!cr0.eq) goto loc_826B2DEC;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b2df8
	goto loc_826B2DF8;
loc_826B2DEC:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B2DF8:
	// addi r11,r3,-5
	r11.s64 = ctx.r3.s64 + -5;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(r11.u32, 24, xer);
	// bgt cr6,0x826b2f0c
	if (cr6.gt) goto loc_826B2F0C;
	// lis r12,-32233
	r12.s64 = -2112421888;
	// addi r12,r12,-29200
	r12.s64 = r12.s64 + -29200;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32149
	r12.s64 = -2106916864;
	// nop 
	// addi r12,r12,11820
	r12.s64 = r12.s64 + 11820;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_826B3184;
	case 1:
		goto loc_826B3198;
	case 2:
		goto loc_826B31A4;
	case 3:
		goto loc_826B2F0C;
	case 4:
		goto loc_826B2EBC;
	case 5:
		goto loc_826B2EBC;
	case 6:
		goto loc_826B2F0C;
	case 7:
		goto loc_826B2F0C;
	case 8:
		goto loc_826B2F0C;
	case 9:
		goto loc_826B2F18;
	case 10:
		goto loc_826B2F0C;
	case 11:
		goto loc_826B2F0C;
	case 12:
		goto loc_826B2F0C;
	case 13:
		goto loc_826B2F0C;
	case 14:
		goto loc_826B2F0C;
	case 15:
		goto loc_826B2F0C;
	case 16:
		goto loc_826B2EBC;
	case 17:
		goto loc_826B316C;
	case 18:
		goto loc_826B2E58;
	case 19:
		goto loc_826B316C;
	case 20:
		goto loc_826B316C;
	case 21:
		goto loc_826B316C;
	case 22:
		goto loc_826B316C;
	case 23:
		goto loc_826B2F0C;
	case 24:
		goto loc_826B2E2C;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_826B2E2C:
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r8,1(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// addi r7,r29,256
	ctx.r7.s64 = r29.s64 + 256;
	// rlwinm r9,r8,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// addi r6,r29,-1280
	ctx.r6.s64 = r29.s64 + -1280;
	// lbzx r11,r11,r7
	r11.u64 = REX_LOAD_U8(r11.u32 + ctx.r7.u32);
	// rotlwi r11,r11,3
	r11.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r6
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r6.u32);
	// b 0x826b315c
	goto loc_826B315C;
loc_826B2E58:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x826b2f0c
	if (!cr6.eq) goto loc_826B2F0C;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// mr r27,r28
	r27.u64 = r28.u64;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b3178
	if (cr6.eq) goto loc_826B3178;
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x826b2e8c
	if (!cr0.eq) goto loc_826B2E8C;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b2e98
	goto loc_826B2E98;
loc_826B2E8C:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B2E98:
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x826b3184
	if (cr6.eq) goto loc_826B3184;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x826b3198
	if (cr6.eq) goto loc_826B3198;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bne cr6,0x826b3120
	if (!cr6.eq) goto loc_826B3120;
loc_826B2EB0:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// b 0x826b318c
	goto loc_826B318C;
loc_826B2EBC:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b3178
	if (cr6.eq) goto loc_826B3178;
	// lbz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826b2ee4
	if (!cr0.eq) goto loc_826B2EE4;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b2eec
	goto loc_826B2EEC;
loc_826B2EE4:
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B2EEC:
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// beq cr6,0x826b2f18
	if (cr6.eq) goto loc_826B2F18;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// blt cr6,0x826b2f0c
	if (cr6.lt) goto loc_826B2F0C;
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// ble cr6,0x826b2ebc
	if (!cr6.gt) goto loc_826B2EBC;
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// beq cr6,0x826b2ebc
	if (cr6.eq) goto loc_826B2EBC;
loc_826B2F0C:
	// stw r10,0(r26)
	REX_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826b317c
	goto loc_826B317C;
loc_826B2F18:
	// li r27,0
	r27.s64 = 0;
loc_826B2F1C:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b3178
	if (cr6.eq) goto loc_826B3178;
	// lbz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826b2f44
	if (!cr0.eq) goto loc_826B2F44;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r31,76(r11)
	r31.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b2f50
	goto loc_826B2F50;
loc_826B2F44:
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_826B2F50:
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(r31.s32, 12, xer);
	// beq cr6,0x826b2f7c
	if (cr6.eq) goto loc_826B2F7C;
	// cmpwi cr6,r31,13
	cr6.compare<int32_t>(r31.s32, 13, xer);
	// beq cr6,0x826b2f7c
	if (cr6.eq) goto loc_826B2F7C;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// blt cr6,0x826b2f0c
	if (cr6.lt) goto loc_826B2F0C;
	// cmpwi cr6,r31,10
	cr6.compare<int32_t>(r31.s32, 10, xer);
	// ble cr6,0x826b2f1c
	if (!cr6.gt) goto loc_826B2F1C;
	// cmpwi cr6,r31,21
	cr6.compare<int32_t>(r31.s32, 21, xer);
	// beq cr6,0x826b2f1c
	if (cr6.eq) goto loc_826B2F1C;
	// b 0x826b2f0c
	goto loc_826B2F0C;
loc_826B2F7C:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
loc_826B2F80:
	// stw r10,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, ctx.r10.u32);
loc_826B2F84:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b3178
	if (cr6.eq) goto loc_826B3178;
	// lbz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826b2fa8
	if (!cr0.eq) goto loc_826B2FA8;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b2fb0
	goto loc_826B2FB0;
loc_826B2FA8:
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B2FB0:
	// cmpw cr6,r3,r31
	cr6.compare<int32_t>(ctx.r3.s32, r31.s32, xer);
	// beq cr6,0x826b3044
	if (cr6.eq) goto loc_826B3044;
	// cmplwi cr6,r3,8
	cr6.compare<uint32_t>(ctx.r3.u32, 8, xer);
	// bgt cr6,0x826b2f7c
	if (cr6.gt) goto loc_826B2F7C;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x826b2f0c
	if (cr6.eq) goto loc_826B2F0C;
	// bdz 0x826b2f0c
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_826B2F0C;
	// bdz 0x826b31b0
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_826B31B0;
	// bdz 0x826b3024
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_826B3024;
	// bdz 0x826b2f7c
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_826B2F7C;
	// bdz 0x826b2fec
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_826B2FEC;
	// bdz 0x826b2ffc
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_826B2FFC;
	// bdz 0x826b3010
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_826B3010;
	// b 0x826b2f0c
	goto loc_826B2F0C;
loc_826B2FEC:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// blt cr6,0x826b3190
	if (cr6.lt) goto loc_826B3190;
	// b 0x826b2f7c
	goto loc_826B2F7C;
loc_826B2FFC:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// blt cr6,0x826b3190
	if (cr6.lt) goto loc_826B3190;
	// addi r10,r10,3
	ctx.r10.s64 = ctx.r10.s64 + 3;
	// b 0x826b2f80
	goto loc_826B2F80;
loc_826B3010:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// blt cr6,0x826b3190
	if (cr6.lt) goto loc_826B3190;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// b 0x826b2f80
	goto loc_826B2F80;
loc_826B3024:
	// addi r6,r1,172
	ctx.r6.s64 = ctx.r1.s64 + 172;
	// addi r4,r10,2
	ctx.r4.s64 = ctx.r10.s64 + 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826b2bc0
	sub_826B2BC0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x826b31e8
	if (!cr0.gt) goto loc_826B31E8;
	// lwz r10,172(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
	// b 0x826b2f84
	goto loc_826B2F84;
loc_826B3044:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b3178
	if (cr6.eq) goto loc_826B3178;
	// lbz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826b306c
	if (!cr0.eq) goto loc_826B306C;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b3074
	goto loc_826B3074;
loc_826B306C:
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B3074:
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// blt cr6,0x826b2f0c
	if (cr6.lt) goto loc_826B2F0C;
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// ble cr6,0x826b309c
	if (!cr6.gt) goto loc_826B309C;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// beq cr6,0x826b310c
	if (cr6.eq) goto loc_826B310C;
	// cmpwi cr6,r3,17
	cr6.compare<int32_t>(ctx.r3.s32, 17, xer);
	// beq cr6,0x826b31bc
	if (cr6.eq) goto loc_826B31BC;
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// bne cr6,0x826b2f0c
	if (!cr6.eq) goto loc_826B2F0C;
loc_826B309C:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b3178
	if (cr6.eq) goto loc_826B3178;
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x826b30c4
	if (!cr0.eq) goto loc_826B30C4;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// lbz r3,76(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 76);
	// b 0x826b30d0
	goto loc_826B30D0;
loc_826B30C4:
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lbz r4,1(r10)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// bl 0x826ae750
	sub_826AE750(ctx, base);
loc_826B30D0:
	// cmpwi cr6,r3,17
	cr6.compare<int32_t>(ctx.r3.s32, 17, xer);
	// bgt cr6,0x826b3118
	if (cr6.gt) goto loc_826B3118;
	// beq cr6,0x826b31bc
	if (cr6.eq) goto loc_826B31BC;
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x826b3184
	if (cr6.eq) goto loc_826B3184;
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// beq cr6,0x826b3198
	if (cr6.eq) goto loc_826B3198;
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// beq cr6,0x826b2eb0
	if (cr6.eq) goto loc_826B2EB0;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// ble cr6,0x826b2f0c
	if (!cr6.gt) goto loc_826B2F0C;
	// cmpwi cr6,r3,10
	cr6.compare<int32_t>(ctx.r3.s32, 10, xer);
	// ble cr6,0x826b309c
	if (!cr6.gt) goto loc_826B309C;
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// bne cr6,0x826b2f0c
	if (!cr6.eq) goto loc_826B2F0C;
loc_826B310C:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_826B3110:
	// addi r11,r10,2
	r11.s64 = ctx.r10.s64 + 2;
	// b 0x826b31f4
	goto loc_826B31F4;
loc_826B3118:
	// cmpwi cr6,r3,21
	cr6.compare<int32_t>(ctx.r3.s32, 21, xer);
	// beq cr6,0x826b309c
	if (cr6.eq) goto loc_826B309C;
loc_826B3120:
	// cmpwi cr6,r3,22
	cr6.compare<int32_t>(ctx.r3.s32, 22, xer);
	// beq cr6,0x826b316c
	if (cr6.eq) goto loc_826B316C;
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// beq cr6,0x826b316c
	if (cr6.eq) goto loc_826B316C;
	// cmpwi cr6,r3,29
	cr6.compare<int32_t>(ctx.r3.s32, 29, xer);
	// bne cr6,0x826b2f0c
	if (!cr6.eq) goto loc_826B2F0C;
	// clrlwi r11,r9,24
	r11.u64 = ctx.r9.u32 & 0xFF;
	// lbz r8,1(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// addi r7,r29,-1280
	ctx.r7.s64 = r29.s64 + -1280;
	// rlwinm r9,r8,27,5,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x7FFFFFF;
	// lbzx r11,r11,r29
	r11.u64 = REX_LOAD_U8(r11.u32 + r29.u32);
	// rotlwi r11,r11,3
	r11.u64 = __builtin_rotateleft32(r11.u32, 3);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
loc_826B315C:
	// clrlwi r8,r8,27
	ctx.r8.u64 = ctx.r8.u32 & 0x1F;
	// slw r8,r28,r8
	ctx.r8.u64 = ctx.r8.u8 & 0x20 ? 0 : (r28.u32 << (ctx.r8.u8 & 0x3F));
	// and. r11,r11,r8
	r11.u64 = r11.u64 & ctx.r8.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826b2f0c
	if (cr0.eq) goto loc_826B2F0C;
loc_826B316C:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bne cr6,0x826b2dd0
	if (!cr6.eq) goto loc_826B2DD0;
loc_826B3178:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_826B317C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_826B3184:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
loc_826B318C:
	// bge cr6,0x826b2f0c
	if (!cr6.lt) goto loc_826B2F0C;
loc_826B3190:
	// li r3,-2
	ctx.r3.s64 = -2;
	// b 0x826b317c
	goto loc_826B317C;
loc_826B3198:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// b 0x826b318c
	goto loc_826B318C;
loc_826B31A4:
	// subf r11,r10,r5
	r11.u64 = ctx.r5.u64 - ctx.r10.u64;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// blt cr6,0x826b3190
	if (cr6.lt) goto loc_826B3190;
loc_826B31B0:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r26)
	REX_STORE_U32(r26.u32 + 0, ctx.r10.u32);
	// b 0x826b317c
	goto loc_826B317C;
loc_826B31BC:
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// beq cr6,0x826b3178
	if (cr6.eq) goto loc_826B3178;
	// lbz r11,0(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826b2f0c
	if (!cr0.eq) goto loc_826B2F0C;
	// lbz r11,1(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 1);
	// cmplwi cr6,r11,62
	cr6.compare<uint32_t>(r11.u32, 62, xer);
	// bne cr6,0x826b2f0c
	if (!cr6.eq) goto loc_826B2F0C;
	// li r3,3
	ctx.r3.s64 = 3;
	// b 0x826b3110
	goto loc_826B3110;
loc_826B31E8:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x826b317c
	if (!cr6.eq) goto loc_826B317C;
	// lwz r11,172(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
loc_826B31F4:
	// stw r11,0(r26)
	REX_STORE_U32(r26.u32 + 0, r11.u32);
	// b 0x826b317c
	goto loc_826B317C;
}

DEFINE_REX_FUNC(sub_826F5D30) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r9,r11,24584
	ctx.r9.s64 = r11.s64 + 24584;
loc_826F5D38:
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// lbzx r10,r11,r9
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// beq cr6,0x826f5d38
	if (cr6.eq) goto loc_826F5D38;
loc_826F5D50:
	// lbz r11,0(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// lbzx r11,r11,r9
	r11.u64 = REX_LOAD_U8(r11.u32 + ctx.r9.u32);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x826f5d50
	if (cr6.eq) goto loc_826F5D50;
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// subf. r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x826f5d88
	if (!cr0.eq) goto loc_826F5D88;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x826f5d38
	if (!cr6.eq) goto loc_826F5D38;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_826F5D88:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826FAF80) {
	REX_FUNC_PROLOGUE();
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
	// li r11,0
	r11.s64 = 0;
	// std r4,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r4.u64);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lis r4,5
	ctx.r4.s64 = 327680;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r4,r4,32782
	ctx.r4.u64 = ctx.r4.u64 | 32782;
	// li r3,252
	ctx.r3.s64 = 252;
	// bl 0x831f091c
	__imp__XMsgInProcessCall(ctx, base);
	// lwz r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826FFC88) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// addi r28,r3,1272
	r28.s64 = ctx.r3.s64 + 1272;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// bl 0x831f0f2c
	__imp__RtlEnterCriticalSection(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826ff028
	sub_826FF028(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826ffcd0
	if (!cr0.eq) goto loc_826FFCD0;
	// lis r31,-32761
	r31.s64 = -2147024896;
	// ori r31,r31,87
	r31.u64 = r31.u64 | 87;
	// b 0x826ffce0
	goto loc_826FFCE0;
loc_826FFCD0:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x827010c0
	sub_827010C0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_826FFCE0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82708758) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82708778
	if (!cr6.eq) goto loc_82708778;
loc_82708770:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x827087f8
	goto loc_827087F8;
loc_82708778:
	// li r11,0
	r11.s64 = 0;
	// lis r30,-31963
	r30.s64 = -2094727168;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// li r4,12
	ctx.r4.s64 = 12;
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r11,-19072(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -19072);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82708770
	if (cr0.eq) goto loc_82708770;
	// stw r31,0(r29)
	REX_STORE_U32(r29.u32 + 0, r31.u32);
	// li r4,4
	ctx.r4.s64 = 4;
	// li r3,13
	ctx.r3.s64 = 13;
	// lwz r11,-19072(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -19072);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82708770
	if (cr0.eq) goto loc_82708770;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-31963
	ctx.r9.s64 = -2094727168;
	// li r5,52
	ctx.r5.s64 = 52;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lfs f13,2964(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 2964);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lwz r11,-19064(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -19064);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_827087F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8270FEAC) {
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
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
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

DEFINE_REX_FUNC(sub_82714528) {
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

DEFINE_REX_FUNC(sub_82717950) {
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

DEFINE_REX_FUNC(sub_8271A5B8) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-608
	ctx.r31.s64 = ctx.r12.s64 + -608;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,352
	ctx.r3.s64 = ctx.r31.s64 + 352;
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

DEFINE_REX_FUNC(sub_8271D184) {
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
	// addi r3,r31,1600
	ctx.r3.s64 = ctx.r31.s64 + 1600;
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

DEFINE_REX_FUNC(sub_8271F3FC) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-336
	ctx.r31.s64 = ctx.r12.s64 + -336;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,356(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 356);
	// bl 0x82737de0
	sub_82737DE0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82723C04) {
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
	// b 0x82723c24
	goto loc_82723C24;
loc_82723C18:
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// addi r6,r7,300
	ctx.r6.s64 = ctx.r7.s64 + 300;
	// stw r6,80(r31)
	REX_STORE_U32(ctx.r31.u32 + 80, ctx.r6.u32);
loc_82723C24:
	// lwz r5,80(r31)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// lwz r4,164(r31)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r31.u32 + 164);
	// cmplw cr6,r5,r4
	ctx.cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, ctx.xer);
	// beq cr6,0x82723c54
	if (ctx.cr6.eq) goto loc_82723C54;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x82437be0
	sub_82437BE0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r3,0
	ctx.cr6.compare<uint32_t>(ctx.r3.u32, 0, ctx.xer);
	// beq cr6,0x82723c50
	if (ctx.cr6.eq) goto loc_82723C50;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 80);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82723C50:
	// b 0x82723c18
	goto loc_82723C18;
loc_82723C54:
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
	// lis r3,-32142
	ctx.r3.s64 = -2106458112;
	// addi r3,r3,15332
	ctx.r3.s64 = ctx.r3.s64 + 15332;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82728238) {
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
	// addi r31,r1,-784
	r31.s64 = ctx.r1.s64 + -784;
	// stwu r1,-784(r1)
	ea = -784 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,804(r31)
	REX_STORE_U32(r31.u32 + 804, ctx.r3.u32);
	// stw r4,812(r31)
	REX_STORE_U32(r31.u32 + 812, ctx.r4.u32);
	// stw r5,820(r31)
	REX_STORE_U32(r31.u32 + 820, ctx.r5.u32);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82747828
	sub_82747828(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82747b88
	{
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		sub_82747B88(ctx, base);
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// stw r3,444(r31)
	REX_STORE_U32(r31.u32 + 444, ctx.r3.u32);
	// lwz r11,444(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 444);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82728290
	if (!cr6.eq) goto loc_82728290;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,452(r31)
	REX_STORE_U32(r31.u32 + 452, ctx.r10.u32);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82747a58
	sub_82747A58(ctx, base);
	// lwz r3,452(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 452);
	// b 0x8272836c
	goto loc_8272836C;
loc_82728290:
	// addi r9,r31,464
	ctx.r9.s64 = r31.s64 + 464;
	// stw r9,492(r31)
	REX_STORE_U32(r31.u32 + 492, ctx.r9.u32);
	// addi r8,r31,496
	ctx.r8.s64 = r31.s64 + 496;
	// stw r8,524(r31)
	REX_STORE_U32(r31.u32 + 524, ctx.r8.u32);
	// lwz r4,820(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 820);
	// lwz r3,524(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 524);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// stw r3,732(r31)
	REX_STORE_U32(r31.u32 + 732, ctx.r3.u32);
	// lwz r7,732(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 732);
	// stw r7,736(r31)
	REX_STORE_U32(r31.u32 + 736, ctx.r7.u32);
	// lwz r30,736(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 736);
	// lwz r29,492(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 492);
	// lwz r3,444(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 444);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x8271af00
	sub_8271AF00(ctx, base);
	// stw r3,740(r31)
	REX_STORE_U32(r31.u32 + 740, ctx.r3.u32);
	// lwz r6,740(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 740);
	// stw r6,744(r31)
	REX_STORE_U32(r31.u32 + 744, ctx.r6.u32);
	// lwz r4,744(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 744);
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// bl 0x827267c8
	sub_827267C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r5,208(r31)
	REX_STORE_U8(r31.u32 + 208, ctx.r5.u8);
	// addi r4,r31,208
	ctx.r4.s64 = r31.s64 + 208;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82747c30
	sub_82747C30(ctx, base);
loc_82728304:
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82748708
	sub_82748708(ctx, base);
	// bl 0x8261b608
	sub_8261B608(ctx, base);
	// addi r4,r31,80
	ctx.r4.s64 = r31.s64 + 80;
	// addi r3,r4,104
	ctx.r3.s64 = ctx.r4.s64 + 104;
	// bl 0x8272be98
	sub_8272BE98(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x82728340
	if (!cr6.gt) goto loc_82728340;
	// addi r3,r31,184
	ctx.r3.s64 = r31.s64 + 184;
	// bl 0x8272bf10
	sub_8272BF10(ctx, base);
	// stw r3,448(r31)
	REX_STORE_U32(r31.u32 + 448, ctx.r3.u32);
	// lwz r4,448(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 448);
	// lwz r3,812(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 812);
	// bl 0x827268f8
	sub_827268F8(ctx, base);
	// b 0x82728344
	goto loc_82728344;
loc_82728340:
	// b 0x82728304
	goto loc_82728304;
loc_82728344:
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82747af0
	sub_82747AF0(ctx, base);
	// lwz r11,812(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 812);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r10,528(r31)
	REX_STORE_U32(r31.u32 + 528, ctx.r10.u32);
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// bl 0x827272a8
	sub_827272A8(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82747a58
	sub_82747A58(ctx, base);
	// lwz r3,528(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 528);
loc_8272836C:
	// addi r1,r31,784
	ctx.r1.s64 = r31.s64 + 784;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82736120) {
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
	// lwz r4,140(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 140);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827361a0
	sub_827361A0(ctx, base);
	// lwz r5,140(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 140);
	// addi r4,r31,80
	ctx.r4.s64 = r31.s64 + 80;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
	// bl 0x82737c88
	sub_82737C88(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x827361e0
	sub_827361E0(ctx, base);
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

DEFINE_REX_FUNC(sub_8273B860) {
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
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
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

DEFINE_REX_FUNC(sub_8273EBAC) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-800
	ctx.r31.s64 = ctx.r12.s64 + -800;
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
	// bl 0x8261ed98
	sub_8261ED98(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82741E4C) {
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
	// lwz r3,308(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 308);
	// bl 0x8273a1d8
	sub_8273A1D8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
	// lis r3,-32140
	ctx.r3.s64 = -2106327040;
	// addi r3,r3,7724
	ctx.r3.s64 = ctx.r3.s64 + 7724;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82748F78) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-1328
	ctx.r31.s64 = ctx.r12.s64 + -1328;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,1264
	ctx.r3.s64 = ctx.r31.s64 + 1264;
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

DEFINE_REX_FUNC(sub_8274BE68) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-704
	ctx.r31.s64 = ctx.r12.s64 + -704;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r31,192
	ctx.r11.s64 = ctx.r31.s64 + 192;
	// addi r3,r11,8
	ctx.r3.s64 = ctx.r11.s64 + 8;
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

DEFINE_REX_FUNC(sub_8274E4B8) {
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
	// bl 0x827ad7f8
	sub_827AD7F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82750704) {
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
	// bl 0x827ad7f8
	sub_827AD7F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8275240C) {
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
	// bl 0x827ad7f8
	sub_827AD7F8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82756750) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, r11.u32);
	// lwz r10,20(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// stw r10,-12(r1)
	REX_STORE_U32(ctx.r1.u32 + -12, ctx.r10.u32);
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r9,64
	cr6.compare<int32_t>(ctx.r9.s32, 64, xer);
	// bgt cr6,0x827567d8
	if (cr6.gt) goto loc_827567D8;
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r8,64
	cr6.compare<int32_t>(ctx.r8.s32, 64, xer);
	// beq cr6,0x82756888
	if (cr6.eq) goto loc_82756888;
	// lwz r7,-12(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r7,8
	cr6.compare<int32_t>(ctx.r7.s32, 8, xer);
	// bgt cr6,0x827567bc
	if (cr6.gt) goto loc_827567BC;
	// lwz r6,-12(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r6,8
	cr6.compare<int32_t>(ctx.r6.s32, 8, xer);
	// beq cr6,0x82756858
	if (cr6.eq) goto loc_82756858;
	// lwz r5,-12(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// beq cr6,0x82756828
	if (cr6.eq) goto loc_82756828;
	// lwz r4,-12(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r4,2
	cr6.compare<int32_t>(ctx.r4.s32, 2, xer);
	// beq cr6,0x82756838
	if (cr6.eq) goto loc_82756838;
	// lwz r3,-12(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82756848
	if (cr6.eq) goto loc_82756848;
	// b 0x827568e4
	goto loc_827568E4;
loc_827567BC:
	// lwz r11,-12(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r11,16
	cr6.compare<int32_t>(r11.s32, 16, xer);
	// beq cr6,0x82756868
	if (cr6.eq) goto loc_82756868;
	// lwz r10,-12(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r10,32
	cr6.compare<int32_t>(ctx.r10.s32, 32, xer);
	// beq cr6,0x82756878
	if (cr6.eq) goto loc_82756878;
	// b 0x827568e4
	goto loc_827568E4;
loc_827567D8:
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r9,512
	cr6.compare<int32_t>(ctx.r9.s32, 512, xer);
	// bgt cr6,0x8275680c
	if (cr6.gt) goto loc_8275680C;
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r8,512
	cr6.compare<int32_t>(ctx.r8.s32, 512, xer);
	// beq cr6,0x827568b8
	if (cr6.eq) goto loc_827568B8;
	// lwz r7,-12(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r7,128
	cr6.compare<int32_t>(ctx.r7.s32, 128, xer);
	// beq cr6,0x82756898
	if (cr6.eq) goto loc_82756898;
	// lwz r6,-12(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r6,256
	cr6.compare<int32_t>(ctx.r6.s32, 256, xer);
	// beq cr6,0x827568a8
	if (cr6.eq) goto loc_827568A8;
	// b 0x827568e4
	goto loc_827568E4;
loc_8275680C:
	// lwz r5,-12(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r5,1024
	cr6.compare<int32_t>(ctx.r5.s32, 1024, xer);
	// beq cr6,0x827568c8
	if (cr6.eq) goto loc_827568C8;
	// lwz r4,-12(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r4,2048
	cr6.compare<int32_t>(ctx.r4.s32, 2048, xer);
	// beq cr6,0x827568d8
	if (cr6.eq) goto loc_827568D8;
	// b 0x827568e4
	goto loc_827568E4;
loc_82756828:
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r11,r3,-18768
	r11.s64 = ctx.r3.s64 + -18768;
	// stw r11,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, r11.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_82756838:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r10,-18744
	ctx.r9.s64 = ctx.r10.s64 + -18744;
	// stw r9,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r9.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_82756848:
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r7,r8,-18724
	ctx.r7.s64 = ctx.r8.s64 + -18724;
	// stw r7,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r7.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_82756858:
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r6,-18704
	ctx.r5.s64 = ctx.r6.s64 + -18704;
	// stw r5,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r5.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_82756868:
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-18684
	ctx.r3.s64 = ctx.r4.s64 + -18684;
	// stw r3,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r3.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_82756878:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r10,r11,-18664
	ctx.r10.s64 = r11.s64 + -18664;
	// stw r10,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_82756888:
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,-18644
	ctx.r8.s64 = ctx.r9.s64 + -18644;
	// stw r8,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r8.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_82756898:
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r7,-18624
	ctx.r6.s64 = ctx.r7.s64 + -18624;
	// stw r6,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r6.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_827568A8:
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r4,r5,-18608
	ctx.r4.s64 = ctx.r5.s64 + -18608;
	// stw r4,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_827568B8:
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r11,r3,-18588
	r11.s64 = ctx.r3.s64 + -18588;
	// stw r11,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, r11.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_827568C8:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r10,-18572
	ctx.r9.s64 = ctx.r10.s64 + -18572;
	// stw r9,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r9.u32);
	// b 0x827568e4
	goto loc_827568E4;
loc_827568D8:
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r7,r8,-18548
	ctx.r7.s64 = ctx.r8.s64 + -18548;
	// stw r7,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r7.u32);
loc_827568E4:
	// lwz r3,-16(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827658A0) {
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
	// stw r5,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827647e0
	sub_827647E0(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f0,112(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 112);
	f0.f64 = double(temp.f32);
	// stfs f0,108(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 108, temp.u32);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lfs f13,116(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 116);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,112(r8)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r8.u32 + 112, temp.u32);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r5,120(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 120);
	// stw r5,116(r6)
	REX_STORE_U32(ctx.r6.u32 + 116, ctx.r5.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82772324) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-448
	ctx.r31.s64 = ctx.r12.s64 + -448;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,468(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 468);
	// addi r3,r11,276
	ctx.r3.s64 = ctx.r11.s64 + 276;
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

DEFINE_REX_FUNC(sub_82776650) {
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
	// addi r31,r1,-176
	r31.s64 = ctx.r1.s64 + -176;
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,196(r31)
	REX_STORE_U32(r31.u32 + 196, ctx.r3.u32);
	// stw r4,204(r31)
	REX_STORE_U32(r31.u32 + 204, ctx.r4.u32);
	// stw r5,212(r31)
	REX_STORE_U32(r31.u32 + 212, ctx.r5.u32);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82776588
	sub_82776588(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,87
	ctx.r4.s64 = 87;
	// lwz r3,204(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 204);
	// bl 0x8278ce08
	sub_8278CE08(ctx, base);
	// lwz r11,212(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827766d0
	if (cr6.eq) goto loc_827766D0;
	// lwz r3,204(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 204);
	// bl 0x82782f18
	sub_82782F18(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x827766d0
	if (!cr6.eq) goto loc_827766D0;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r30,r9,7952
	r30.s64 = ctx.r9.s64 + 7952;
	// lwz r3,212(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 212);
	// bl 0x8278c2e0
	sub_8278C2E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,204(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 204);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x8278da00
	sub_8278DA00(ctx, base);
loc_827766D0:
	// lis r8,-31966
	ctx.r8.s64 = -2094923776;
	// lbz r7,-24004(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + -24004);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne cr6,0x827766f4
	if (!cr6.eq) goto loc_827766F4;
	// lwz r6,196(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 196);
	// lwz r5,144(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 144);
	// lwz r4,64(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 64);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// beq cr6,0x82776710
	if (cr6.eq) goto loc_82776710;
loc_827766F4:
	// li r6,1
	ctx.r6.s64 = 1;
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r5,r3,7956
	ctx.r5.s64 = ctx.r3.s64 + 7956;
	// lwz r11,196(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 196);
	// lwz r4,64(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 64);
	// lwz r3,204(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 204);
	// bl 0x8278da00
	sub_8278DA00(ctx, base);
loc_82776710:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,204(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 204);
	// lwz r3,196(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 196);
	// bl 0x827758e8
	sub_827758E8(ctx, base);
	// lwz r3,204(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 204);
	// bl 0x8278d1d8
	sub_8278D1D8(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82776620
	sub_82776620(ctx, base);
	// addi r1,r31,176
	ctx.r1.s64 = r31.s64 + 176;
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

DEFINE_REX_FUNC(sub_827861B0) {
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
	// bl 0x82777db8
	sub_82777DB8(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827861e4
	if (cr6.eq) goto loc_827861E4;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827861E4:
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

DEFINE_REX_FUNC(sub_8278DA00) {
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
	// stb r6,159(r1)
	REX_STORE_U8(ctx.r1.u32 + 159, ctx.r6.u8);
	// lwz r3,148(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// bl 0x8278c2e0
	sub_8278C2E0(ctx, base);
	// stw r3,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r3.u32);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82752b48
	sub_82752B48(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8278db24
	if (cr6.eq) goto loc_8278DB24;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8278da68
	if (cr6.eq) goto loc_8278DA68;
	// lbz r6,159(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 159);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,0(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// bl 0x82793168
	sub_82793168(ctx, base);
	// b 0x8278db24
	goto loc_8278DB24;
loc_8278DA68:
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lbz r6,156(r7)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r7.u32 + 156);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x8278db24
	if (cr6.eq) goto loc_8278DB24;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8278daec
	if (cr6.eq) goto loc_8278DAEC;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
loc_8278DA9C:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// bne cr6,0x8278da9c
	if (!cr6.eq) goto loc_8278DA9C;
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// subf r4,r5,r6
	ctx.r4.u64 = ctx.r6.u64 - ctx.r5.u64;
	// addi r3,r4,-1
	ctx.r3.s64 = ctx.r4.s64 + -1;
	// rotlwi r11,r3,0
	r11.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lwz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,1024
	cr6.compare<uint32_t>(ctx.r9.u32, 1024, xer);
	// blt cr6,0x8278daec
	if (cr6.lt) goto loc_8278DAEC;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
loc_8278DAEC:
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82790840
	sub_82790840(ctx, base);
	// lwz r7,140(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x8278db24
	if (cr6.eq) goto loc_8278DB24;
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8278db24
	if (cr6.eq) goto loc_8278DB24;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// lwz r4,140(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82790cc8
	sub_82790CC8(ctx, base);
loc_8278DB24:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8279ACC4) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-96
	ctx.r31.s64 = ctx.r12.s64 + -96;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 116);
	// bl 0x82786640
	sub_82786640(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8279E6C8) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-96
	ctx.r31.s64 = ctx.r12.s64 + -96;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r11,56
	ctx.r3.s64 = ctx.r11.s64 + 56;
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

DEFINE_REX_FUNC(sub_827A08F8) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-96
	ctx.r31.s64 = ctx.r12.s64 + -96;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 116);
	// addi r3,r11,52
	ctx.r3.s64 = ctx.r11.s64 + 52;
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

DEFINE_REX_FUNC(sub_827A2358) {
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
	// bl 0x827a23a0
	sub_827A23A0(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827a238c
	if (cr6.eq) goto loc_827A238C;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827A238C:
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

DEFINE_REX_FUNC(sub_827A7F58) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	// addi r31,r1,-4352
	r31.s64 = ctx.r1.s64 + -4352;
	// ld r12,-4096(r1)
	r12.u64 = REX_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-4352(r1)
	ea = -4352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,4372(r31)
	REX_STORE_U32(r31.u32 + 4372, ctx.r3.u32);
	// stw r4,4380(r31)
	REX_STORE_U32(r31.u32 + 4380, ctx.r4.u32);
	// stw r5,4388(r31)
	REX_STORE_U32(r31.u32 + 4388, ctx.r5.u32);
	// stw r6,4396(r31)
	REX_STORE_U32(r31.u32 + 4396, ctx.r6.u32);
	// stb r7,4407(r31)
	REX_STORE_U8(r31.u32 + 4407, ctx.r7.u8);
	// stw r8,4412(r31)
	REX_STORE_U32(r31.u32 + 4412, ctx.r8.u32);
	// stw r9,4420(r31)
	REX_STORE_U32(r31.u32 + 4420, ctx.r9.u32);
	// lwz r5,4388(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// lwz r11,4372(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4372);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x82752c10
	sub_82752C10(ctx, base);
	// lwz r10,4388(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r10,240
	ctx.r3.s64 = ctx.r10.s64 + 240;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r9.u32);
	// b 0x827a7fc8
	goto loc_827A7FC8;
loc_827A7FBC:
	// lwz r8,104(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 104);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r7.u32);
loc_827A7FC8:
	// lwz r6,104(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 104);
	// lwz r5,80(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bge cr6,0x827a81a8
	if (!cr6.lt) goto loc_827A81A8;
	// lwz r4,104(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 104);
	// lwz r3,4388(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r3,240
	ctx.r3.s64 = ctx.r3.s64 + 240;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,164(r31)
	REX_STORE_U32(r31.u32 + 164, r11.u32);
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x82260cf0
	sub_82260CF0(ctx, base);
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r9,164(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lhz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 12);
	// sth r8,76(r9)
	REX_STORE_U16(ctx.r9.u32 + 76, ctx.r8.u16);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,112
	ctx.r4.s64 = r31.s64 + 112;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// bl 0x82762810
	sub_82762810(ctx, base);
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x827ad2f8
	sub_827AD2F8(ctx, base);
	// stb r3,160(r31)
	REX_STORE_U8(r31.u32 + 160, ctx.r3.u8);
	// lwz r7,4412(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827a8058
	if (cr6.eq) goto loc_827A8058;
	// lwz r6,164(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// addi r4,r31,112
	ctx.r4.s64 = r31.s64 + 112;
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,132(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 132);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,160(r31)
	REX_STORE_U8(r31.u32 + 160, ctx.r3.u8);
loc_827A8058:
	// lbz r9,160(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 160);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x827a81a4
	if (cr6.eq) goto loc_827A81A4;
	// lwz r8,4380(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r6,308(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 308);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,168(r31)
	REX_STORE_U32(r31.u32 + 168, ctx.r3.u32);
	// lwz r5,164(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lhz r4,12(r5)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r5.u32 + 12);
	// lwz r3,168(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 168);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// blt cr6,0x827a8100
	if (cr6.lt) goto loc_827A8100;
	// lwz r11,168(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 168);
	// stw r11,176(r31)
	REX_STORE_U32(r31.u32 + 176, r11.u32);
	// b 0x827a80ac
	goto loc_827A80AC;
loc_827A80A0:
	// lwz r10,176(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 176);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stw r9,176(r31)
	REX_STORE_U32(r31.u32 + 176, ctx.r9.u32);
loc_827A80AC:
	// lwz r8,164(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lhz r7,12(r8)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r8.u32 + 12);
	// lwz r6,176(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 176);
	// cmplw cr6,r6,r7
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r7.u32, xer);
	// bgt cr6,0x827a80fc
	if (cr6.gt) goto loc_827A80FC;
	// addi r4,r31,112
	ctx.r4.s64 = r31.s64 + 112;
	// lwz r5,4380(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r10,144(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 144);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,172(r31)
	REX_STORE_U32(r31.u32 + 172, ctx.r3.u32);
	// lwz r9,172(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 172);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x827a80f8
	if (!cr6.eq) goto loc_827A80F8;
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r8,160(r31)
	REX_STORE_U8(r31.u32 + 160, ctx.r8.u8);
	// b 0x827a80fc
	goto loc_827A80FC;
loc_827A80F8:
	// b 0x827a80a0
	goto loc_827A80A0;
loc_827A80FC:
	// b 0x827a8140
	goto loc_827A8140;
loc_827A8100:
	// lwz r7,104(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 104);
	// clrlwi r4,r7,16
	ctx.r4.u64 = ctx.r7.u32 & 0xFFFF;
	// lwz r6,4380(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r11,320(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 320);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,172(r31)
	REX_STORE_U32(r31.u32 + 172, ctx.r3.u32);
	// addi r4,r31,112
	ctx.r4.s64 = r31.s64 + 112;
	// lwz r10,172(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 172);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r3,172(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 172);
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A8140:
	// lwz r7,4412(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827a81a4
	if (cr6.eq) goto loc_827A81A4;
	// lbz r6,160(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 160);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x827a8180
	if (cr6.eq) goto loc_827A8180;
	// lwz r5,164(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r5,4(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r4,172(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 172);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827a81a4
	goto loc_827A81A4;
loc_827A8180:
	// lwz r9,164(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r5,4(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// addi r4,r31,112
	ctx.r4.s64 = r31.s64 + 112;
	// lwz r8,4412(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r6,200(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 200);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A81A4:
	// b 0x827a7fbc
	goto loc_827A7FBC;
loc_827A81A8:
	// lwz r5,4388(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r5,256
	ctx.r3.s64 = ctx.r5.s64 + 256;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,180(r31)
	REX_STORE_U32(r31.u32 + 180, ctx.r4.u32);
	// b 0x827a81d0
	goto loc_827A81D0;
loc_827A81C4:
	// lwz r3,180(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 180);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// stw r11,180(r31)
	REX_STORE_U32(r31.u32 + 180, r11.u32);
loc_827A81D0:
	// lwz r10,180(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x827a8a68
	if (!cr6.lt) goto loc_827A8A68;
	// lwz r4,180(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r8,4388(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r8,256
	ctx.r3.s64 = ctx.r8.s64 + 256;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r7,296(r31)
	REX_STORE_U32(r31.u32 + 296, ctx.r7.u32);
	// lwz r6,296(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 296);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,248(r6)
	REX_STORE_U32(ctx.r6.u32 + 248, ctx.r5.u32);
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x82783b58
	sub_82783B58(ctx, base);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// lwz r3,296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 296);
	// bl 0x82768a50
	sub_82768A50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r4,456(r31)
	REX_STORE_U8(r31.u32 + 456, ctx.r4.u8);
	// addi r3,r31,320
	ctx.r3.s64 = r31.s64 + 320;
	// bl 0x82277050
	sub_82277050(ctx, base);
	// lwz r3,296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x827a8258
	if (cr6.eq) goto loc_827A8258;
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,320
	ctx.r4.s64 = r31.s64 + 320;
	// lwz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 296);
	// addi r3,r10,64
	ctx.r3.s64 = ctx.r10.s64 + 64;
	// bl 0x82763628
	sub_82763628(ctx, base);
	// addi r9,r31,320
	ctx.r9.s64 = r31.s64 + 320;
	// stw r9,240(r31)
	REX_STORE_U32(r31.u32 + 240, ctx.r9.u32);
loc_827A8258:
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r8,184(r31)
	REX_STORE_U8(r31.u32 + 184, ctx.r8.u8);
	// addi r3,r31,304
	ctx.r3.s64 = r31.s64 + 304;
	// bl 0x82786750
	sub_82786750(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,460(r31)
	REX_STORE_U32(r31.u32 + 460, ctx.r7.u32);
	// b 0x827a8280
	goto loc_827A8280;
loc_827A8274:
	// lwz r6,460(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 460);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,460(r31)
	REX_STORE_U32(r31.u32 + 460, ctx.r5.u32);
loc_827A8280:
	// lwz r4,296(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 296);
	// addi r3,r4,220
	ctx.r3.s64 = ctx.r4.s64 + 220;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// lwz r11,460(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 460);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x827a87c4
	if (!cr6.lt) goto loc_827A87C4;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r10.u32);
	// lwz r4,460(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 460);
	// lwz r9,296(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 296);
	// addi r3,r9,220
	ctx.r3.s64 = ctx.r9.s64 + 220;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r8,468(r31)
	REX_STORE_U32(r31.u32 + 468, ctx.r8.u32);
	// lwz r7,468(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 468);
	// lwz r6,108(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 108);
	// stw r6,4224(r31)
	REX_STORE_U32(r31.u32 + 4224, ctx.r6.u32);
	// lwz r5,4224(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4224);
	// addi r4,r5,-33
	ctx.r4.s64 = ctx.r5.s64 + -33;
	// stw r4,4224(r31)
	REX_STORE_U32(r31.u32 + 4224, ctx.r4.u32);
	// lwz r3,4224(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4224);
	// cmplwi cr6,r3,8
	cr6.compare<uint32_t>(ctx.r3.u32, 8, xer);
	// bgt cr6,0x827a8710
	if (cr6.gt) goto loc_827A8710;
	// lwz r11,4224(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4224);
	// mtctr r11
	ctr.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x827a8414
	if (cr6.eq) goto loc_827A8414;
	// bdz 0x827a830c
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_827A830C;
	// bdz 0x827a8394
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_827A8394;
	// bdz 0x827a8494
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_827A8494;
	// bdz 0x827a8710
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_827A8710;
	// bdz 0x827a8594
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_827A8594;
	// bdz 0x827a8614
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_827A8614;
	// bdz 0x827a8514
	--ctr.u64;
	if (ctr.u32 == 0) goto loc_827A8514;
	// b 0x827a8694
	goto loc_827A8694;
loc_827A830C:
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4120(r31)
	REX_STORE_U32(r31.u32 + 4120, ctx.r3.u32);
	// lwz r10,4120(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4120);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827a8334
	if (cr6.eq) goto loc_827A8334;
	// lwz r3,4120(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4120);
	// bl 0x822614a8
	sub_822614A8(ctx, base);
	// stw r3,4228(r31)
	REX_STORE_U32(r31.u32 + 4228, ctx.r3.u32);
	// b 0x827a833c
	goto loc_827A833C;
loc_827A8334:
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,4228(r31)
	REX_STORE_U32(r31.u32 + 4228, ctx.r9.u32);
loc_827A833C:
	// lwz r8,4228(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4228);
	// stw r8,4116(r31)
	REX_STORE_U32(r31.u32 + 4116, ctx.r8.u32);
	// lwz r7,4116(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4116);
	// stw r7,476(r31)
	REX_STORE_U32(r31.u32 + 476, ctx.r7.u32);
	// lwz r6,468(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 468);
	// stw r6,472(r31)
	REX_STORE_U32(r31.u32 + 472, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// lwz r4,476(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 476);
	// lwz r3,472(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 472);
	// bl 0x82764f80
	sub_82764F80(ctx, base);
	// lwz r5,476(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 476);
	// stw r5,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r5.u32);
	// lwz r4,476(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 476);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r3,476(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 476);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,456(r31)
	REX_STORE_U8(r31.u32 + 456, ctx.r3.u8);
	// li r9,1
	ctx.r9.s64 = 1;
	// stb r9,184(r31)
	REX_STORE_U8(r31.u32 + 184, ctx.r9.u8);
	// b 0x827a8710
	goto loc_827A8710;
loc_827A8394:
	// li r3,112
	ctx.r3.s64 = 112;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4128(r31)
	REX_STORE_U32(r31.u32 + 4128, ctx.r3.u32);
	// lwz r8,4128(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4128);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a83bc
	if (cr6.eq) goto loc_827A83BC;
	// lwz r3,4128(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4128);
	// bl 0x822618c0
	sub_822618C0(ctx, base);
	// stw r3,4232(r31)
	REX_STORE_U32(r31.u32 + 4232, ctx.r3.u32);
	// b 0x827a83c4
	goto loc_827A83C4;
loc_827A83BC:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,4232(r31)
	REX_STORE_U32(r31.u32 + 4232, ctx.r7.u32);
loc_827A83C4:
	// lwz r6,4232(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4232);
	// stw r6,4124(r31)
	REX_STORE_U32(r31.u32 + 4124, ctx.r6.u32);
	// lwz r5,4124(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4124);
	// stw r5,484(r31)
	REX_STORE_U32(r31.u32 + 484, ctx.r5.u32);
	// lwz r4,468(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 468);
	// stw r4,480(r31)
	REX_STORE_U32(r31.u32 + 480, ctx.r4.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// lwz r4,484(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 484);
	// lwz r3,480(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 480);
	// bl 0x827652a0
	sub_827652A0(ctx, base);
	// lwz r3,484(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 484);
	// stw r3,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r3.u32);
	// lwz r11,484(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 484);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,484(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 484);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,456(r31)
	REX_STORE_U8(r31.u32 + 456, ctx.r3.u8);
	// b 0x827a8710
	goto loc_827A8710;
loc_827A8414:
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4136(r31)
	REX_STORE_U32(r31.u32 + 4136, ctx.r3.u32);
	// lwz r8,4136(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4136);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a843c
	if (cr6.eq) goto loc_827A843C;
	// lwz r3,4136(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4136);
	// bl 0x82260d38
	sub_82260D38(ctx, base);
	// stw r3,4236(r31)
	REX_STORE_U32(r31.u32 + 4236, ctx.r3.u32);
	// b 0x827a8444
	goto loc_827A8444;
loc_827A843C:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,4236(r31)
	REX_STORE_U32(r31.u32 + 4236, ctx.r7.u32);
loc_827A8444:
	// lwz r6,4236(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4236);
	// stw r6,4132(r31)
	REX_STORE_U32(r31.u32 + 4132, ctx.r6.u32);
	// lwz r5,4132(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4132);
	// stw r5,492(r31)
	REX_STORE_U32(r31.u32 + 492, ctx.r5.u32);
	// lwz r4,468(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 468);
	// stw r4,488(r31)
	REX_STORE_U32(r31.u32 + 488, ctx.r4.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// lwz r4,492(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 492);
	// lwz r3,488(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 488);
	// bl 0x82764bb0
	sub_82764BB0(ctx, base);
	// lwz r3,492(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 492);
	// stw r3,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r3.u32);
	// lwz r11,492(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 492);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,492(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 492);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,456(r31)
	REX_STORE_U8(r31.u32 + 456, ctx.r3.u8);
	// b 0x827a8710
	goto loc_827A8710;
loc_827A8494:
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4144(r31)
	REX_STORE_U32(r31.u32 + 4144, ctx.r3.u32);
	// lwz r8,4144(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4144);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a84bc
	if (cr6.eq) goto loc_827A84BC;
	// lwz r3,4144(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4144);
	// bl 0x82261100
	sub_82261100(ctx, base);
	// stw r3,4240(r31)
	REX_STORE_U32(r31.u32 + 4240, ctx.r3.u32);
	// b 0x827a84c4
	goto loc_827A84C4;
loc_827A84BC:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,4240(r31)
	REX_STORE_U32(r31.u32 + 4240, ctx.r7.u32);
loc_827A84C4:
	// lwz r6,4240(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4240);
	// stw r6,4140(r31)
	REX_STORE_U32(r31.u32 + 4140, ctx.r6.u32);
	// lwz r5,4140(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4140);
	// stw r5,500(r31)
	REX_STORE_U32(r31.u32 + 500, ctx.r5.u32);
	// lwz r4,468(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 468);
	// stw r4,496(r31)
	REX_STORE_U32(r31.u32 + 496, ctx.r4.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// lwz r4,500(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 500);
	// lwz r3,496(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 496);
	// bl 0x827658a0
	sub_827658A0(ctx, base);
	// lwz r3,500(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 500);
	// stw r3,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r3.u32);
	// lwz r11,500(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 500);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,500(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 500);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,456(r31)
	REX_STORE_U8(r31.u32 + 456, ctx.r3.u8);
	// b 0x827a8710
	goto loc_827A8710;
loc_827A8514:
	// li r3,200
	ctx.r3.s64 = 200;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4152(r31)
	REX_STORE_U32(r31.u32 + 4152, ctx.r3.u32);
	// lwz r8,4152(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4152);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a853c
	if (cr6.eq) goto loc_827A853C;
	// lwz r3,4152(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4152);
	// bl 0x82783480
	sub_82783480(ctx, base);
	// stw r3,4244(r31)
	REX_STORE_U32(r31.u32 + 4244, ctx.r3.u32);
	// b 0x827a8544
	goto loc_827A8544;
loc_827A853C:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,4244(r31)
	REX_STORE_U32(r31.u32 + 4244, ctx.r7.u32);
loc_827A8544:
	// lwz r6,4244(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4244);
	// stw r6,4148(r31)
	REX_STORE_U32(r31.u32 + 4148, ctx.r6.u32);
	// lwz r5,4148(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4148);
	// stw r5,508(r31)
	REX_STORE_U32(r31.u32 + 508, ctx.r5.u32);
	// lwz r4,468(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 468);
	// stw r4,504(r31)
	REX_STORE_U32(r31.u32 + 504, ctx.r4.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// lwz r4,508(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 508);
	// lwz r3,504(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 504);
	// bl 0x82766f20
	sub_82766F20(ctx, base);
	// lwz r3,508(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 508);
	// stw r3,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r3.u32);
	// lwz r11,508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 508);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,508(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 508);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,456(r31)
	REX_STORE_U8(r31.u32 + 456, ctx.r3.u8);
	// b 0x827a8710
	goto loc_827A8710;
loc_827A8594:
	// li r3,116
	ctx.r3.s64 = 116;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4160(r31)
	REX_STORE_U32(r31.u32 + 4160, ctx.r3.u32);
	// lwz r8,4160(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4160);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a85bc
	if (cr6.eq) goto loc_827A85BC;
	// lwz r3,4160(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4160);
	// bl 0x82276f40
	sub_82276F40(ctx, base);
	// stw r3,4248(r31)
	REX_STORE_U32(r31.u32 + 4248, ctx.r3.u32);
	// b 0x827a85c4
	goto loc_827A85C4;
loc_827A85BC:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,4248(r31)
	REX_STORE_U32(r31.u32 + 4248, ctx.r7.u32);
loc_827A85C4:
	// lwz r6,4248(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4248);
	// stw r6,4156(r31)
	REX_STORE_U32(r31.u32 + 4156, ctx.r6.u32);
	// lwz r5,4156(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4156);
	// stw r5,516(r31)
	REX_STORE_U32(r31.u32 + 516, ctx.r5.u32);
	// lwz r4,468(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 468);
	// stw r4,512(r31)
	REX_STORE_U32(r31.u32 + 512, ctx.r4.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// lwz r4,516(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 516);
	// lwz r3,512(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 512);
	// bl 0x82765e48
	sub_82765E48(ctx, base);
	// lwz r3,516(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 516);
	// stw r3,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r3.u32);
	// lwz r11,516(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 516);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,516(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 516);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,456(r31)
	REX_STORE_U8(r31.u32 + 456, ctx.r3.u8);
	// b 0x827a8710
	goto loc_827A8710;
loc_827A8614:
	// li r3,120
	ctx.r3.s64 = 120;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4168(r31)
	REX_STORE_U32(r31.u32 + 4168, ctx.r3.u32);
	// lwz r8,4168(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4168);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a863c
	if (cr6.eq) goto loc_827A863C;
	// lwz r3,4168(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4168);
	// bl 0x82261c28
	sub_82261C28(ctx, base);
	// stw r3,4252(r31)
	REX_STORE_U32(r31.u32 + 4252, ctx.r3.u32);
	// b 0x827a8644
	goto loc_827A8644;
loc_827A863C:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,4252(r31)
	REX_STORE_U32(r31.u32 + 4252, ctx.r7.u32);
loc_827A8644:
	// lwz r6,4252(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4252);
	// stw r6,4164(r31)
	REX_STORE_U32(r31.u32 + 4164, ctx.r6.u32);
	// lwz r5,4164(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4164);
	// stw r5,524(r31)
	REX_STORE_U32(r31.u32 + 524, ctx.r5.u32);
	// lwz r4,468(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 468);
	// stw r4,520(r31)
	REX_STORE_U32(r31.u32 + 520, ctx.r4.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// lwz r4,524(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 524);
	// lwz r3,520(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 520);
	// bl 0x827664e8
	sub_827664E8(ctx, base);
	// lwz r3,524(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 524);
	// stw r3,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r3.u32);
	// lwz r11,524(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 524);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,524(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 524);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,456(r31)
	REX_STORE_U8(r31.u32 + 456, ctx.r3.u8);
	// b 0x827a8710
	goto loc_827A8710;
loc_827A8694:
	// li r3,132
	ctx.r3.s64 = 132;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4176(r31)
	REX_STORE_U32(r31.u32 + 4176, ctx.r3.u32);
	// lwz r8,4176(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4176);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a86bc
	if (cr6.eq) goto loc_827A86BC;
	// lwz r3,4176(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4176);
	// bl 0x82783868
	sub_82783868(ctx, base);
	// stw r3,4256(r31)
	REX_STORE_U32(r31.u32 + 4256, ctx.r3.u32);
	// b 0x827a86c4
	goto loc_827A86C4;
loc_827A86BC:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,4256(r31)
	REX_STORE_U32(r31.u32 + 4256, ctx.r7.u32);
loc_827A86C4:
	// lwz r6,4256(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4256);
	// stw r6,4172(r31)
	REX_STORE_U32(r31.u32 + 4172, ctx.r6.u32);
	// lwz r5,4172(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4172);
	// stw r5,528(r31)
	REX_STORE_U32(r31.u32 + 528, ctx.r5.u32);
	// lwz r4,468(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 468);
	// stw r4,532(r31)
	REX_STORE_U32(r31.u32 + 532, ctx.r4.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// lwz r4,528(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 528);
	// lwz r3,532(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 532);
	// bl 0x827677a8
	sub_827677A8(ctx, base);
	// lwz r3,528(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 528);
	// stw r3,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r3.u32);
	// lwz r11,528(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 528);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,528(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 528);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,456(r31)
	REX_STORE_U8(r31.u32 + 456, ctx.r3.u8);
loc_827A8710:
	// lwz r8,464(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 464);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a8798
	if (cr6.eq) goto loc_827A8798;
	// lbz r7,456(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 456);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x827a876c
	if (cr6.eq) goto loc_827A876C;
	// lwz r6,468(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 468);
	// lwz r4,64(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 64);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x827b7b38
	sub_827B7B38(ctx, base);
	// lwz r5,464(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 464);
	// stw r3,64(r5)
	REX_STORE_U32(ctx.r5.u32 + 64, ctx.r3.u32);
	// lwz r4,464(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 464);
	// lwz r3,468(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 468);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,80(r4)
	REX_STORE_U32(ctx.r4.u32 + 80, r11.u32);
	// addi r4,r31,464
	ctx.r4.s64 = r31.s64 + 464;
	// addi r3,r31,280
	ctx.r3.s64 = r31.s64 + 280;
	// bl 0x827866b0
	sub_827866B0(ctx, base);
	// addi r4,r31,464
	ctx.r4.s64 = r31.s64 + 464;
	// addi r3,r31,304
	ctx.r3.s64 = r31.s64 + 304;
	// bl 0x827866b0
	sub_827866B0(ctx, base);
	// b 0x827a8794
	goto loc_827A8794;
loc_827A876C:
	// lwz r10,296(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r30,0(r10)
	r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,468(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 468);
	// lwz r3,108(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 108);
	// bl 0x8275b378
	sub_8275B378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r3,r8,-15952
	ctx.r3.s64 = ctx.r8.s64 + -15952;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82786ed8
	sub_82786ED8(ctx, base);
loc_827A8794:
	// b 0x827a87c0
	goto loc_827A87C0;
loc_827A8798:
	// lwz r7,296(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r30,0(r7)
	r30.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r6,468(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 468);
	// lwz r3,108(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 108);
	// bl 0x8275b378
	sub_8275B378(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r3,r5,-15880
	ctx.r3.s64 = ctx.r5.s64 + -15880;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82786ed8
	sub_82786ED8(ctx, base);
loc_827A87C0:
	// b 0x827a8274
	goto loc_827A8274;
loc_827A87C4:
	// lbz r4,184(r31)
	ctx.r4.u64 = REX_LOAD_U8(r31.u32 + 184);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x827a87e0
	if (cr6.eq) goto loc_827A87E0;
	// lwz r3,4420(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4420);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x827a87e0
	if (cr6.eq) goto loc_827A87E0;
	// b 0x827a89c0
	goto loc_827A89C0;
loc_827A87E0:
	// addi r5,r31,192
	ctx.r5.s64 = r31.s64 + 192;
	// lwz r4,4396(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4396);
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x827a4f88
	sub_827A4F88(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stb r11,536(r31)
	REX_STORE_U8(r31.u32 + 536, r11.u8);
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x827acda0
	sub_827ACDA0(ctx, base);
	// stb r3,536(r31)
	REX_STORE_U8(r31.u32 + 536, ctx.r3.u8);
	// lbz r10,536(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 536);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x827a881c
	if (!cr6.eq) goto loc_827A881C;
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x827acda0
	sub_827ACDA0(ctx, base);
	// stb r3,536(r31)
	REX_STORE_U8(r31.u32 + 536, ctx.r3.u8);
loc_827A881C:
	// lwz r9,4412(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827a8850
	if (cr6.eq) goto loc_827A8850;
	// lwz r8,296(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// lwz r7,4412(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,92(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,536(r31)
	REX_STORE_U8(r31.u32 + 536, ctx.r3.u8);
loc_827A8850:
	// lbz r10,536(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 536);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x827a89c0
	if (cr6.eq) goto loc_827A89C0;
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// lwz r9,4380(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r7,28(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,540(r31)
	REX_STORE_U32(r31.u32 + 540, ctx.r3.u32);
	// lwz r6,296(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r5,540(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 540);
	// stw r5,248(r6)
	REX_STORE_U32(ctx.r6.u32 + 248, ctx.r5.u32);
	// lwz r4,540(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 540);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x827a8980
	if (cr6.eq) goto loc_827A8980;
	// lwz r3,540(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 540);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,540(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 540);
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,544(r31)
	REX_STORE_U32(r31.u32 + 544, ctx.r3.u32);
	// lwz r9,544(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 544);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827a894c
	if (cr6.eq) goto loc_827A894C;
	// lwz r8,296(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 296);
	// addi r3,r8,220
	ctx.r3.s64 = ctx.r8.s64 + 220;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// lwz r7,544(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 544);
	// cmplw cr6,r3,r7
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r7.u32, xer);
	// bne cr6,0x827a894c
	if (!cr6.eq) goto loc_827A894C;
	// lwz r6,540(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 540);
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,540(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 540);
	// lwz r4,80(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 80);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,548(r31)
	REX_STORE_U32(r31.u32 + 548, ctx.r3.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r3,552(r31)
	REX_STORE_U32(r31.u32 + 552, ctx.r3.u32);
	// b 0x827a8908
	goto loc_827A8908;
loc_827A88FC:
	// lwz r11,552(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 552);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,552(r31)
	REX_STORE_U32(r31.u32 + 552, ctx.r10.u32);
loc_827A8908:
	// lwz r9,552(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 552);
	// lwz r8,544(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 544);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x827a894c
	if (!cr6.lt) goto loc_827A894C;
	// lwz r4,552(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 552);
	// lwz r7,296(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 296);
	// addi r3,r7,220
	ctx.r3.s64 = ctx.r7.s64 + 220;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r6,556(r31)
	REX_STORE_U32(r31.u32 + 556, ctx.r6.u32);
	// lwz r5,552(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 552);
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,548(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 548);
	// lwz r11,556(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 556);
	// lwzx r10,r3,r4
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r4.u32);
	// stw r10,104(r11)
	REX_STORE_U32(r11.u32 + 104, ctx.r10.u32);
	// b 0x827a88fc
	goto loc_827A88FC;
loc_827A894C:
	// lwz r9,4412(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827a897c
	if (cr6.eq) goto loc_827A897C;
	// lwz r8,296(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r4,540(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 540);
	// lwz r7,4412(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,24(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A897C:
	// b 0x827a89c0
	goto loc_827A89C0;
loc_827A8980:
	// lwz r10,4412(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827a89b0
	if (cr6.eq) goto loc_827A89B0;
	// lwz r9,296(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 296);
	// lwz r5,4(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// addi r4,r31,192
	ctx.r4.s64 = r31.s64 + 192;
	// lwz r8,4412(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r6,160(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 160);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A89B0:
	// lwz r4,268(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 268);
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// addi r3,r5,-15812
	ctx.r3.s64 = ctx.r5.s64 + -15812;
	// bl 0x82786ed8
	sub_82786ED8(ctx, base);
loc_827A89C0:
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,560(r31)
	REX_STORE_U32(r31.u32 + 560, ctx.r4.u32);
	// b 0x827a89d8
	goto loc_827A89D8;
loc_827A89CC:
	// lwz r3,560(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 560);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// stw r11,560(r31)
	REX_STORE_U32(r31.u32 + 560, r11.u32);
loc_827A89D8:
	// addi r3,r31,304
	ctx.r3.s64 = r31.s64 + 304;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// lwz r10,560(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 560);
	// cmplw cr6,r10,r3
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r3.u32, xer);
	// bge cr6,0x827a8a4c
	if (!cr6.lt) goto loc_827A8A4C;
	// lwz r4,560(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 560);
	// addi r3,r31,304
	ctx.r3.s64 = r31.s64 + 304;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,564(r31)
	REX_STORE_U32(r31.u32 + 564, ctx.r9.u32);
	// lwz r8,564(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 564);
	// stw r8,4184(r31)
	REX_STORE_U32(r31.u32 + 4184, ctx.r8.u32);
	// lwz r7,4184(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4184);
	// stw r7,4180(r31)
	REX_STORE_U32(r31.u32 + 4180, ctx.r7.u32);
	// lwz r6,4180(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4180);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827a8a40
	if (cr6.eq) goto loc_827A8A40;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r5,4180(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4180);
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r3,4180(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4180);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,4260(r31)
	REX_STORE_U32(r31.u32 + 4260, ctx.r3.u32);
	// b 0x827a8a48
	goto loc_827A8A48;
loc_827A8A40:
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,4260(r31)
	REX_STORE_U32(r31.u32 + 4260, ctx.r9.u32);
loc_827A8A48:
	// b 0x827a89cc
	goto loc_827A89CC;
loc_827A8A4C:
	// addi r3,r31,304
	ctx.r3.s64 = r31.s64 + 304;
	// bl 0x827a6a00
	sub_827A6A00(ctx, base);
	// addi r3,r31,320
	ctx.r3.s64 = r31.s64 + 320;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// addi r3,r31,192
	ctx.r3.s64 = r31.s64 + 192;
	// bl 0x82783c58
	sub_82783C58(ctx, base);
	// b 0x827a81c4
	goto loc_827A81C4;
loc_827A8A68:
	// lwz r8,4388(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r8,288
	ctx.r3.s64 = ctx.r8.s64 + 288;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,568(r31)
	REX_STORE_U32(r31.u32 + 568, ctx.r7.u32);
	// b 0x827a8a90
	goto loc_827A8A90;
loc_827A8A84:
	// lwz r6,568(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 568);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,568(r31)
	REX_STORE_U32(r31.u32 + 568, ctx.r5.u32);
loc_827A8A90:
	// lwz r4,568(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 568);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827a8ba0
	if (!cr6.lt) goto loc_827A8BA0;
	// lwz r4,568(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 568);
	// lwz r11,4388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r11,288
	ctx.r3.s64 = r11.s64 + 288;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,576(r31)
	REX_STORE_U32(r31.u32 + 576, ctx.r10.u32);
	// lwz r9,576(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r4,16(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x827b5610
	sub_827B5610(ctx, base);
	// stw r3,580(r31)
	REX_STORE_U32(r31.u32 + 580, ctx.r3.u32);
	// lwz r8,576(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r4,24(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x827b5610
	sub_827B5610(ctx, base);
	// stw r3,572(r31)
	REX_STORE_U32(r31.u32 + 572, ctx.r3.u32);
	// lwz r7,580(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 580);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827a8b9c
	if (cr6.eq) goto loc_827A8B9C;
	// lwz r6,572(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 572);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827a8b9c
	if (cr6.eq) goto loc_827A8B9C;
	// lwz r5,576(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r4,8(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x827a8b34
	if (cr6.eq) goto loc_827A8B34;
	// lwz r3,576(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r6,12(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r5,572(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 572);
	// lwz r4,580(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 580);
	// lwz r11,4380(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r9,164(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 164);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827a8b9c
	goto loc_827A8B9C;
loc_827A8B34:
	// lwz r8,576(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r4,20(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// lwz r3,580(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 580);
	// bl 0x827a6b48
	sub_827A6B48(ctx, base);
	// stw r3,584(r31)
	REX_STORE_U32(r31.u32 + 584, ctx.r3.u32);
	// lwz r7,576(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r4,28(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
	// lwz r3,572(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 572);
	// bl 0x827a6b48
	sub_827A6B48(ctx, base);
	// stw r3,588(r31)
	REX_STORE_U32(r31.u32 + 588, ctx.r3.u32);
	// lwz r6,584(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 584);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827a8b9c
	if (cr6.eq) goto loc_827A8B9C;
	// lwz r5,588(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 588);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x827a8b9c
	if (cr6.eq) goto loc_827A8B9C;
	// lwz r4,576(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 576);
	// lwz r6,12(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r5,588(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 588);
	// lwz r4,584(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 584);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r10,172(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 172);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A8B9C:
	// b 0x827a8a84
	goto loc_827A8A84;
loc_827A8BA0:
	// lwz r9,4388(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r9,272
	ctx.r3.s64 = ctx.r9.s64 + 272;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,592(r31)
	REX_STORE_U32(r31.u32 + 592, ctx.r8.u32);
	// b 0x827a8bc8
	goto loc_827A8BC8;
loc_827A8BBC:
	// lwz r7,592(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 592);
	// addi r6,r7,1
	ctx.r6.s64 = ctx.r7.s64 + 1;
	// stw r6,592(r31)
	REX_STORE_U32(r31.u32 + 592, ctx.r6.u32);
loc_827A8BC8:
	// lwz r5,592(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 592);
	// lwz r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// bge cr6,0x827a919c
	if (!cr6.lt) goto loc_827A919C;
	// lwz r4,592(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 592);
	// lwz r3,4388(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r3,272
	ctx.r3.s64 = ctx.r3.s64 + 272;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,724(r31)
	REX_STORE_U32(r31.u32 + 724, r11.u32);
	// addi r3,r31,1328
	ctx.r3.s64 = r31.s64 + 1328;
	// bl 0x826c5488
	sub_826C5488(ctx, base);
	// addi r3,r31,1200
	ctx.r3.s64 = r31.s64 + 1200;
	// bl 0x826c6288
	sub_826C6288(ctx, base);
	// addi r3,r31,864
	ctx.r3.s64 = r31.s64 + 864;
	// bl 0x826c5fe0
	sub_826C5FE0(ctx, base);
	// addi r3,r31,608
	ctx.r3.s64 = r31.s64 + 608;
	// bl 0x826c6f88
	sub_826C6F88(ctx, base);
	// addi r3,r31,736
	ctx.r3.s64 = r31.s64 + 736;
	// bl 0x826c5cf8
	sub_826C5CF8(ctx, base);
	// addi r3,r31,1728
	ctx.r3.s64 = r31.s64 + 1728;
	// bl 0x826c5c00
	sub_826C5C00(ctx, base);
	// addi r3,r31,2256
	ctx.r3.s64 = r31.s64 + 2256;
	// bl 0x826c5b00
	sub_826C5B00(ctx, base);
	// addi r3,r31,1008
	ctx.r3.s64 = r31.s64 + 1008;
	// bl 0x826c6660
	sub_826C6660(ctx, base);
	// addi r3,r31,2032
	ctx.r3.s64 = r31.s64 + 2032;
	// bl 0x826c6c40
	sub_826C6C40(ctx, base);
	// addi r3,r31,1856
	ctx.r3.s64 = r31.s64 + 1856;
	// bl 0x826c5940
	sub_826C5940(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, ctx.r10.u32);
	// lwz r9,724(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r8,148(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 148);
	// stw r8,4264(r31)
	REX_STORE_U32(r31.u32 + 4264, ctx.r8.u32);
	// lwz r7,4264(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4264);
	// addi r6,r7,-46
	ctx.r6.s64 = ctx.r7.s64 + -46;
	// stw r6,4264(r31)
	REX_STORE_U32(r31.u32 + 4264, ctx.r6.u32);
	// lwz r5,4264(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4264);
	// cmplwi cr6,r5,21
	cr6.compare<uint32_t>(ctx.r5.u32, 21, xer);
	// bgt cr6,0x827a8e44
	if (cr6.gt) goto loc_827A8E44;
	// lwz r4,4264(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4264);
	// lis r12,-32133
	r12.s64 = -2105868288;
	// rlwinm r0,r4,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,-29560
	r12.s64 = r12.s64 + -29560;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_827A8D04;
	case 1:
		goto loc_827A8E44;
	case 2:
		goto loc_827A8E44;
	case 3:
		goto loc_827A8E44;
	case 4:
		goto loc_827A8E44;
	case 5:
		goto loc_827A8E44;
	case 6:
		goto loc_827A8CE0;
	case 7:
		goto loc_827A8E44;
	case 8:
		goto loc_827A8D28;
	case 9:
		goto loc_827A8D4C;
	case 10:
		goto loc_827A8D70;
	case 11:
		goto loc_827A8D94;
	case 12:
		goto loc_827A8DB8;
	case 13:
		goto loc_827A8E44;
	case 14:
		goto loc_827A8E44;
	case 15:
		goto loc_827A8E44;
	case 16:
		goto loc_827A8E44;
	case 17:
		goto loc_827A8DDC;
	case 18:
		goto loc_827A8E44;
	case 19:
		goto loc_827A8E00;
	case 20:
		goto loc_827A8E44;
	case 21:
		goto loc_827A8E24;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_827A8CE0:
	// lwz r3,724(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r3,2372(r31)
	REX_STORE_U32(r31.u32 + 2372, ctx.r3.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,1328
	ctx.r4.s64 = r31.s64 + 1328;
	// lwz r3,2372(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2372);
	// bl 0x8276c498
	sub_8276C498(ctx, base);
	// addi r11,r31,1328
	r11.s64 = r31.s64 + 1328;
	// stw r11,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, r11.u32);
	// b 0x827a8e44
	goto loc_827A8E44;
loc_827A8D04:
	// lwz r10,724(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r10,2376(r31)
	REX_STORE_U32(r31.u32 + 2376, ctx.r10.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,1200
	ctx.r4.s64 = r31.s64 + 1200;
	// lwz r3,2376(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2376);
	// bl 0x8276a020
	sub_8276A020(ctx, base);
	// addi r9,r31,1200
	ctx.r9.s64 = r31.s64 + 1200;
	// stw r9,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, ctx.r9.u32);
	// b 0x827a8e44
	goto loc_827A8E44;
loc_827A8D28:
	// lwz r8,724(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r8,2380(r31)
	REX_STORE_U32(r31.u32 + 2380, ctx.r8.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,864
	ctx.r4.s64 = r31.s64 + 864;
	// lwz r3,2380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2380);
	// bl 0x8276cd38
	sub_8276CD38(ctx, base);
	// addi r7,r31,864
	ctx.r7.s64 = r31.s64 + 864;
	// stw r7,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, ctx.r7.u32);
	// b 0x827a8e44
	goto loc_827A8E44;
loc_827A8D4C:
	// lwz r6,724(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r6,2384(r31)
	REX_STORE_U32(r31.u32 + 2384, ctx.r6.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,608
	ctx.r4.s64 = r31.s64 + 608;
	// lwz r3,2384(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2384);
	// bl 0x8276cff0
	sub_8276CFF0(ctx, base);
	// addi r5,r31,608
	ctx.r5.s64 = r31.s64 + 608;
	// stw r5,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, ctx.r5.u32);
	// b 0x827a8e44
	goto loc_827A8E44;
loc_827A8D70:
	// lwz r4,724(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r4,2388(r31)
	REX_STORE_U32(r31.u32 + 2388, ctx.r4.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,736
	ctx.r4.s64 = r31.s64 + 736;
	// lwz r3,2388(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2388);
	// bl 0x8276d260
	sub_8276D260(ctx, base);
	// addi r3,r31,736
	ctx.r3.s64 = r31.s64 + 736;
	// stw r3,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, ctx.r3.u32);
	// b 0x827a8e44
	goto loc_827A8E44;
loc_827A8D94:
	// lwz r11,724(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r11,2392(r31)
	REX_STORE_U32(r31.u32 + 2392, r11.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,1728
	ctx.r4.s64 = r31.s64 + 1728;
	// lwz r3,2392(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2392);
	// bl 0x8276d4d0
	sub_8276D4D0(ctx, base);
	// addi r10,r31,1728
	ctx.r10.s64 = r31.s64 + 1728;
	// stw r10,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, ctx.r10.u32);
	// b 0x827a8e44
	goto loc_827A8E44;
loc_827A8DB8:
	// lwz r9,724(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r9,2396(r31)
	REX_STORE_U32(r31.u32 + 2396, ctx.r9.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,2256
	ctx.r4.s64 = r31.s64 + 2256;
	// lwz r3,2396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2396);
	// bl 0x8276d740
	sub_8276D740(ctx, base);
	// addi r8,r31,2256
	ctx.r8.s64 = r31.s64 + 2256;
	// stw r8,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, ctx.r8.u32);
	// b 0x827a8e44
	goto loc_827A8E44;
loc_827A8DDC:
	// lwz r7,724(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r7,2400(r31)
	REX_STORE_U32(r31.u32 + 2400, ctx.r7.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,1008
	ctx.r4.s64 = r31.s64 + 1008;
	// lwz r3,2400(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2400);
	// bl 0x8276e9e8
	sub_8276E9E8(ctx, base);
	// addi r6,r31,1008
	ctx.r6.s64 = r31.s64 + 1008;
	// stw r6,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, ctx.r6.u32);
	// b 0x827a8e44
	goto loc_827A8E44;
loc_827A8E00:
	// lwz r5,724(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r5,2404(r31)
	REX_STORE_U32(r31.u32 + 2404, ctx.r5.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,2032
	ctx.r4.s64 = r31.s64 + 2032;
	// lwz r3,2404(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2404);
	// bl 0x8276f548
	sub_8276F548(ctx, base);
	// addi r4,r31,2032
	ctx.r4.s64 = r31.s64 + 2032;
	// stw r4,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, ctx.r4.u32);
	// b 0x827a8e44
	goto loc_827A8E44;
loc_827A8E24:
	// lwz r3,724(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 724);
	// stw r3,2408(r31)
	REX_STORE_U32(r31.u32 + 2408, ctx.r3.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,1856
	ctx.r4.s64 = r31.s64 + 1856;
	// lwz r3,2408(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2408);
	// bl 0x8276fe80
	sub_8276FE80(ctx, base);
	// addi r11,r31,1856
	r11.s64 = r31.s64 + 1856;
	// stw r11,2024(r31)
	REX_STORE_U32(r31.u32 + 2024, r11.u32);
loc_827A8E44:
	// lwz r10,2024(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827a9148
	if (cr6.eq) goto loc_827A9148;
	// lwz r9,2024(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// lwz r8,8(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x827a8ea8
	if (!cr6.eq) goto loc_827A8EA8;
	// lwz r7,2024(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r5,r7,64
	ctx.r5.s64 = ctx.r7.s64 + 64;
	// lwz r6,2024(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r4,r6,64
	ctx.r4.s64 = ctx.r6.s64 + 64;
	// lwz r3,4396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4396);
	// bl 0x82276e20
	sub_82276E20(ctx, base);
	// lwz r5,2024(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r5,r5,40
	ctx.r5.s64 = ctx.r5.s64 + 40;
	// lwz r4,2024(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r4,r4,40
	ctx.r4.s64 = ctx.r4.s64 + 40;
	// lwz r3,4396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4396);
	// bl 0x822605f0
	sub_822605F0(ctx, base);
	// lwz r3,2024(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r5,r3,16
	ctx.r5.s64 = ctx.r3.s64 + 16;
	// lwz r11,2024(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r4,r11,16
	ctx.r4.s64 = r11.s64 + 16;
	// lwz r3,4396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4396);
	// bl 0x822605f0
	sub_822605F0(ctx, base);
loc_827A8EA8:
	// lwz r10,2024(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x827a8f00
	if (!cr6.eq) goto loc_827A8F00;
	// lwz r8,2024(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r5,r8,76
	ctx.r5.s64 = ctx.r8.s64 + 76;
	// lwz r7,2024(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r4,r7,76
	ctx.r4.s64 = ctx.r7.s64 + 76;
	// lwz r3,4396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4396);
	// bl 0x82276e20
	sub_82276E20(ctx, base);
	// lwz r6,2024(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r5,r6,52
	ctx.r5.s64 = ctx.r6.s64 + 52;
	// lwz r4,2024(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r4,r4,52
	ctx.r4.s64 = ctx.r4.s64 + 52;
	// lwz r3,4396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4396);
	// bl 0x822605f0
	sub_822605F0(ctx, base);
	// lwz r3,2024(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r5,r3,28
	ctx.r5.s64 = ctx.r3.s64 + 28;
	// lwz r11,2024(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// addi r4,r11,28
	ctx.r4.s64 = r11.s64 + 28;
	// lwz r3,4396(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4396);
	// bl 0x822605f0
	sub_822605F0(ctx, base);
loc_827A8F00:
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,2412(r31)
	REX_STORE_U8(r31.u32 + 2412, ctx.r10.u8);
	// lwz r9,2024(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,2024(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r6,4412(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827a8f54
	if (cr6.eq) goto loc_827A8F54;
	// lwz r5,724(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r5,4(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r4,2024(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,80(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,2412(r31)
	REX_STORE_U8(r31.u32 + 2412, ctx.r3.u8);
loc_827A8F54:
	// lbz r9,2412(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 2412);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x827a9148
	if (cr6.eq) goto loc_827A9148;
	// lwz r4,2024(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// lwz r8,4380(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r6,36(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 36);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,2416(r31)
	REX_STORE_U32(r31.u32 + 2416, ctx.r3.u32);
	// lwz r5,2416(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2416);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x827a9104
	if (cr6.eq) goto loc_827A9104;
	// lwz r4,724(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 724);
	// addi r3,r4,128
	ctx.r3.s64 = ctx.r4.s64 + 128;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,2420(r31)
	REX_STORE_U32(r31.u32 + 2420, ctx.r3.u32);
	// lwz r3,2420(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2420);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827a8fdc
	if (cr6.eq) goto loc_827A8FDC;
	// lwz r11,724(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r10,124(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 124);
	// cntlzw r9,r10
	ctx.r9.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r8,r9,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
	// xori r5,r8,1
	ctx.r5.u64 = ctx.r8.u64 ^ 1;
	// lwz r7,724(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 724);
	// addi r4,r7,112
	ctx.r4.s64 = ctx.r7.s64 + 112;
	// lwz r6,2416(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2416);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,2416(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2416);
	// lwz r10,52(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A8FDC:
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,2424(r31)
	REX_STORE_U32(r31.u32 + 2424, ctx.r9.u32);
	// b 0x827a8ff4
	goto loc_827A8FF4;
loc_827A8FE8:
	// lwz r8,2424(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2424);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,2424(r31)
	REX_STORE_U32(r31.u32 + 2424, ctx.r7.u32);
loc_827A8FF4:
	// lwz r6,2424(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2424);
	// lwz r5,2420(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2420);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bge cr6,0x827a90a4
	if (!cr6.lt) goto loc_827A90A4;
	// lwz r4,2424(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2424);
	// lwz r3,724(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 724);
	// addi r3,r3,128
	ctx.r3.s64 = ctx.r3.s64 + 128;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,2428(r31)
	REX_STORE_U32(r31.u32 + 2428, r11.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f3,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f2,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f1,3844(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,2440
	ctx.r3.s64 = r31.s64 + 2440;
	// bl 0x824a0fe0
	sub_824A0FE0(ctx, base);
	// lwz r3,2428(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// bl 0x827abbe0
	sub_827ABBE0(ctx, base);
	// stw r3,2432(r31)
	REX_STORE_U32(r31.u32 + 2432, ctx.r3.u32);
	// lwz r7,2428(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// lfs f0,12(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 12);
	f0.f64 = double(temp.f32);
	// fneg f31,f0
	f31.u64 = f0.u64 ^ 0x8000000000000000;
	// lwz r4,2432(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2432);
	// lwz r3,2428(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// bl 0x827d0448
	sub_827D0448(ctx, base);
	// lfs f13,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fdivs f31,f31,f13
	f31.f64 = double(float(f31.f64 / ctx.f13.f64));
	// lwz r4,2432(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2432);
	// addi r3,r31,2440
	ctx.r3.s64 = r31.s64 + 2440;
	// bl 0x827d0448
	sub_827D0448(ctx, base);
	// stfs f31,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// lwz r6,2428(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// lfs f1,16(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// addi r5,r31,2440
	ctx.r5.s64 = r31.s64 + 2440;
	// lwz r4,2428(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// lwz r3,2416(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2416);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,2416(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2416);
	// lwz r10,60(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827a8fe8
	goto loc_827A8FE8;
loc_827A90A4:
	// lwz r9,2024(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// lwz r4,108(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 108);
	// lwz r8,2416(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2416);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,2416(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2416);
	// lwz r6,88(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 88);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,724(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r4,2416(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2416);
	// stw r4,144(r5)
	REX_STORE_U32(ctx.r5.u32 + 144, ctx.r4.u32);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827a9100
	if (cr6.eq) goto loc_827A9100;
	// lwz r11,724(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r4,2416(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2416);
	// lwz r10,4412(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r8,12(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A9100:
	// b 0x827a9148
	goto loc_827A9148;
loc_827A9104:
	// lwz r7,4412(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827a9134
	if (cr6.eq) goto loc_827A9134;
	// lwz r6,724(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r4,2024(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2024);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,148(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 148);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A9134:
	// lwz r9,724(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r4,8(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r3,r8,-15784
	ctx.r3.s64 = ctx.r8.s64 + -15784;
	// bl 0x82786ed8
	sub_82786ED8(ctx, base);
loc_827A9148:
	// addi r3,r31,1856
	ctx.r3.s64 = r31.s64 + 1856;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r3,r31,2032
	ctx.r3.s64 = r31.s64 + 2032;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r3,r31,1008
	ctx.r3.s64 = r31.s64 + 1008;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r3,r31,2256
	ctx.r3.s64 = r31.s64 + 2256;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r3,r31,1728
	ctx.r3.s64 = r31.s64 + 1728;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r3,r31,736
	ctx.r3.s64 = r31.s64 + 736;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r3,r31,608
	ctx.r3.s64 = r31.s64 + 608;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r3,r31,864
	ctx.r3.s64 = r31.s64 + 864;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r3,r31,1200
	ctx.r3.s64 = r31.s64 + 1200;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// addi r3,r31,1328
	ctx.r3.s64 = r31.s64 + 1328;
	// bl 0x826c5bf0
	sub_826C5BF0(ctx, base);
	// b 0x827a8bbc
	goto loc_827A8BBC;
loc_827A919C:
	// lwz r7,4388(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r7,304
	ctx.r3.s64 = ctx.r7.s64 + 304;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,2452(r31)
	REX_STORE_U32(r31.u32 + 2452, ctx.r6.u32);
	// b 0x827a91c4
	goto loc_827A91C4;
loc_827A91B8:
	// lwz r5,2452(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2452);
	// addi r4,r5,1
	ctx.r4.s64 = ctx.r5.s64 + 1;
	// stw r4,2452(r31)
	REX_STORE_U32(r31.u32 + 2452, ctx.r4.u32);
loc_827A91C4:
	// lwz r3,2452(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2452);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x827a9310
	if (!cr6.lt) goto loc_827A9310;
	// addi r3,r31,2464
	ctx.r3.s64 = r31.s64 + 2464;
	// bl 0x82271610
	sub_82271610(ctx, base);
	// lwz r4,2452(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2452);
	// lwz r10,4388(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r10,304
	ctx.r3.s64 = ctx.r10.s64 + 304;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,2552(r31)
	REX_STORE_U32(r31.u32 + 2552, ctx.r9.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,2464
	ctx.r4.s64 = r31.s64 + 2464;
	// lwz r3,2552(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2552);
	// bl 0x8277a0d0
	sub_8277A0D0(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// stb r8,2548(r31)
	REX_STORE_U8(r31.u32 + 2548, ctx.r8.u8);
	// lwz r7,4412(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827a9240
	if (cr6.eq) goto loc_827A9240;
	// lwz r6,2552(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2552);
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// addi r4,r31,2464
	ctx.r4.s64 = r31.s64 + 2464;
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,84(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,2548(r31)
	REX_STORE_U8(r31.u32 + 2548, ctx.r3.u8);
loc_827A9240:
	// lbz r9,2548(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 2548);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x827a9304
	if (cr6.eq) goto loc_827A9304;
	// addi r4,r31,2464
	ctx.r4.s64 = r31.s64 + 2464;
	// lwz r8,4380(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r6,44(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 44);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,2552(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2552);
	// stw r3,80(r5)
	REX_STORE_U32(ctx.r5.u32 + 80, ctx.r3.u32);
	// lwz r4,2552(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2552);
	// lwz r3,80(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827a92b8
	if (cr6.eq) goto loc_827A92B8;
	// lwz r11,4412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827a92b4
	if (cr6.eq) goto loc_827A92B4;
	// lwz r10,2552(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2552);
	// lwz r5,4(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,2552(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2552);
	// lwz r4,80(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 80);
	// lwz r8,4412(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r6,16(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A92B4:
	// b 0x827a9304
	goto loc_827A9304;
loc_827A92B8:
	// lwz r5,4412(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x827a92e8
	if (cr6.eq) goto loc_827A92E8;
	// lwz r4,2552(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2552);
	// lwz r5,4(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// addi r4,r31,2464
	ctx.r4.s64 = r31.s64 + 2464;
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,152(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 152);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A92E8:
	// lwz r9,2552(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2552);
	// lwz r3,0(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x827a6ea0
	sub_827A6EA0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r3,r8,-15756
	ctx.r3.s64 = ctx.r8.s64 + -15756;
	// bl 0x82786e40
	sub_82786E40(ctx, base);
loc_827A9304:
	// addi r3,r31,2464
	ctx.r3.s64 = r31.s64 + 2464;
	// bl 0x82271548
	sub_82271548(ctx, base);
	// b 0x827a91b8
	goto loc_827A91B8;
loc_827A9310:
	// li r7,0
	ctx.r7.s64 = 0;
	// sth r7,2556(r31)
	REX_STORE_U16(r31.u32 + 2556, ctx.r7.u16);
	// li r6,0
	ctx.r6.s64 = 0;
	// sth r6,2558(r31)
	REX_STORE_U16(r31.u32 + 2558, ctx.r6.u16);
	// lwz r5,4388(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r5,448
	ctx.r3.s64 = ctx.r5.s64 + 448;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,2560(r31)
	REX_STORE_U32(r31.u32 + 2560, ctx.r4.u32);
	// b 0x827a9348
	goto loc_827A9348;
loc_827A933C:
	// lwz r3,2560(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2560);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// stw r11,2560(r31)
	REX_STORE_U32(r31.u32 + 2560, r11.u32);
loc_827A9348:
	// lwz r10,2560(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2560);
	// lwz r9,80(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x827a940c
	if (!cr6.lt) goto loc_827A940C;
	// lwz r4,2560(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2560);
	// lwz r8,4388(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r8,448
	ctx.r3.s64 = ctx.r8.s64 + 448;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r7,2564(r31)
	REX_STORE_U32(r31.u32 + 2564, ctx.r7.u32);
loc_827A9370:
	// lwz r6,2564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2564);
	// lhz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r6.u32 + 0);
	// lhz r4,2556(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 2556);
	// cmpw cr6,r5,r4
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r4.s32, xer);
	// ble cr6,0x827a93a4
	if (!cr6.gt) goto loc_827A93A4;
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r10,112(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 112);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r3,2556(r31)
	REX_STORE_U16(r31.u32 + 2556, ctx.r3.u16);
	// b 0x827a9370
	goto loc_827A9370;
loc_827A93A4:
	// lwz r9,2564(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2564);
	// lhz r8,2(r9)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + 2);
	// lhz r7,2558(r31)
	ctx.r7.u64 = REX_LOAD_U16(r31.u32 + 2558);
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// ble cr6,0x827a93d8
	if (!cr6.gt) goto loc_827A93D8;
	// lwz r6,4380(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r4,124(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 124);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// sth r3,2558(r31)
	REX_STORE_U16(r31.u32 + 2558, ctx.r3.u16);
	// b 0x827a93a4
	goto loc_827A93A4;
loc_827A93D8:
	// lwz r3,2564(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2564);
	// lfs f1,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,2564(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2564);
	// lhz r5,2(r11)
	ctx.r5.u64 = REX_LOAD_U16(r11.u32 + 2);
	// lwz r10,2564(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2564);
	// lhz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lwz r9,4380(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r7,140(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 140);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827a933c
	goto loc_827A933C;
loc_827A940C:
	// lwz r6,4388(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r6,480
	ctx.r3.s64 = ctx.r6.s64 + 480;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,2568(r31)
	REX_STORE_U32(r31.u32 + 2568, ctx.r5.u32);
	// b 0x827a9434
	goto loc_827A9434;
loc_827A9428:
	// lwz r4,2568(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2568);
	// addi r3,r4,1
	ctx.r3.s64 = ctx.r4.s64 + 1;
	// stw r3,2568(r31)
	REX_STORE_U32(r31.u32 + 2568, ctx.r3.u32);
loc_827A9434:
	// lwz r11,2568(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2568);
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x827a94d4
	if (!cr6.lt) goto loc_827A94D4;
	// addi r3,r31,2576
	ctx.r3.s64 = r31.s64 + 2576;
	// bl 0x827851d8
	sub_827851D8(ctx, base);
	// lwz r4,2568(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2568);
	// lwz r9,4388(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r9,480
	ctx.r3.s64 = ctx.r9.s64 + 480;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r8,2736(r31)
	REX_STORE_U32(r31.u32 + 2736, ctx.r8.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,2576
	ctx.r4.s64 = r31.s64 + 2576;
	// lwz r3,2736(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2736);
	// bl 0x82777c90
	sub_82777C90(ctx, base);
	// addi r4,r31,2576
	ctx.r4.s64 = r31.s64 + 2576;
	// lwz r7,4380(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r5,72(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 72);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,2732(r31)
	REX_STORE_U32(r31.u32 + 2732, ctx.r3.u32);
	// lwz r4,2736(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2736);
	// lwz r3,2732(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2732);
	// stw r3,160(r4)
	REX_STORE_U32(ctx.r4.u32 + 160, ctx.r3.u32);
	// lwz r11,2732(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2732);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x827a94c8
	if (!cr6.eq) goto loc_827A94C8;
	// lwz r10,2736(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2736);
	// lwz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x827a6ea0
	sub_827A6EA0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r3,r9,-15704
	ctx.r3.s64 = ctx.r9.s64 + -15704;
	// bl 0x82786e40
	sub_82786E40(ctx, base);
loc_827A94C8:
	// addi r3,r31,2576
	ctx.r3.s64 = r31.s64 + 2576;
	// bl 0x82785400
	sub_82785400(ctx, base);
	// b 0x827a9428
	goto loc_827A9428;
loc_827A94D4:
	// lwz r8,4388(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r8,464
	ctx.r3.s64 = ctx.r8.s64 + 464;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,2740(r31)
	REX_STORE_U32(r31.u32 + 2740, ctx.r7.u32);
	// b 0x827a94fc
	goto loc_827A94FC;
loc_827A94F0:
	// lwz r6,2740(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2740);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,2740(r31)
	REX_STORE_U32(r31.u32 + 2740, ctx.r5.u32);
loc_827A94FC:
	// lwz r4,2740(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2740);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827a9680
	if (!cr6.lt) goto loc_827A9680;
	// addi r3,r31,2752
	ctx.r3.s64 = r31.s64 + 2752;
	// bl 0x82785098
	sub_82785098(ctx, base);
	// lwz r4,2740(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2740);
	// lwz r11,4388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r11,464
	ctx.r3.s64 = r11.s64 + 464;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,2784(r31)
	REX_STORE_U32(r31.u32 + 2784, ctx.r10.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,2752
	ctx.r4.s64 = r31.s64 + 2752;
	// lwz r3,2784(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2784);
	// bl 0x827772b8
	sub_827772B8(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,2788(r31)
	REX_STORE_U32(r31.u32 + 2788, ctx.r9.u32);
	// b 0x827a9554
	goto loc_827A9554;
loc_827A9548:
	// lwz r8,2788(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2788);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,2788(r31)
	REX_STORE_U32(r31.u32 + 2788, ctx.r7.u32);
loc_827A9554:
	// addi r3,r31,2756
	ctx.r3.s64 = r31.s64 + 2756;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// lwz r6,2788(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2788);
	// cmplw cr6,r6,r3
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r3.u32, xer);
	// bge cr6,0x827a9594
	if (!cr6.lt) goto loc_827A9594;
	// lwz r4,2788(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2788);
	// addi r3,r31,2756
	ctx.r3.s64 = r31.s64 + 2756;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r5,8
	ctx.r4.s64 = ctx.r5.s64 + 8;
	// stw r4,2792(r31)
	REX_STORE_U32(r31.u32 + 2792, ctx.r4.u32);
	// lwz r5,2792(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2792);
	// lwz r4,4396(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4396);
	// lwz r3,2792(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2792);
	// bl 0x827a4f88
	sub_827A4F88(ctx, base);
	// b 0x827a9548
	goto loc_827A9548;
loc_827A9594:
	// addi r4,r31,2752
	ctx.r4.s64 = r31.s64 + 2752;
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,2780(r31)
	REX_STORE_U32(r31.u32 + 2780, ctx.r3.u32);
	// lwz r9,2784(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2784);
	// lwz r8,2780(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2780);
	// stw r8,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, ctx.r8.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,2796(r31)
	REX_STORE_U32(r31.u32 + 2796, ctx.r7.u32);
	// b 0x827a95d8
	goto loc_827A95D8;
loc_827A95CC:
	// lwz r6,2796(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2796);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,2796(r31)
	REX_STORE_U32(r31.u32 + 2796, ctx.r5.u32);
loc_827A95D8:
	// addi r3,r31,2756
	ctx.r3.s64 = r31.s64 + 2756;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// lwz r4,2796(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2796);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827a9644
	if (!cr6.lt) goto loc_827A9644;
	// lwz r4,2796(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2796);
	// addi r3,r31,2756
	ctx.r3.s64 = r31.s64 + 2756;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r3,4192(r31)
	REX_STORE_U32(r31.u32 + 4192, ctx.r3.u32);
	// lwz r11,4192(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4192);
	// stw r11,4188(r31)
	REX_STORE_U32(r31.u32 + 4188, r11.u32);
	// lwz r10,4188(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4188);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827a9638
	if (cr6.eq) goto loc_827A9638;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r9,4188(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4188);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,4188(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4188);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,4268(r31)
	REX_STORE_U32(r31.u32 + 4268, ctx.r3.u32);
	// b 0x827a9640
	goto loc_827A9640;
loc_827A9638:
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,4268(r31)
	REX_STORE_U32(r31.u32 + 4268, ctx.r6.u32);
loc_827A9640:
	// b 0x827a95cc
	goto loc_827A95CC;
loc_827A9644:
	// addi r3,r31,2756
	ctx.r3.s64 = r31.s64 + 2756;
	// bl 0x827865e0
	sub_827865E0(ctx, base);
	// lwz r5,2780(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2780);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x827a9674
	if (!cr6.eq) goto loc_827A9674;
	// lwz r4,2784(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2784);
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// bl 0x827a6ea0
	sub_827A6EA0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r3,-32253
	ctx.r3.s64 = -2113732608;
	// addi r3,r3,-15656
	ctx.r3.s64 = ctx.r3.s64 + -15656;
	// bl 0x82786e40
	sub_82786E40(ctx, base);
loc_827A9674:
	// addi r3,r31,2752
	ctx.r3.s64 = r31.s64 + 2752;
	// bl 0x82785158
	sub_82785158(ctx, base);
	// b 0x827a94f0
	goto loc_827A94F0;
loc_827A9680:
	// lwz r11,4388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r11,320
	ctx.r3.s64 = r11.s64 + 320;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,2800(r31)
	REX_STORE_U32(r31.u32 + 2800, ctx.r10.u32);
	// b 0x827a96a8
	goto loc_827A96A8;
loc_827A969C:
	// lwz r9,2800(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2800);
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// stw r8,2800(r31)
	REX_STORE_U32(r31.u32 + 2800, ctx.r8.u32);
loc_827A96A8:
	// lwz r7,2800(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2800);
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// bge cr6,0x827a98a4
	if (!cr6.lt) goto loc_827A98A4;
	// addi r3,r31,2816
	ctx.r3.s64 = r31.s64 + 2816;
	// bl 0x82785518
	sub_82785518(ctx, base);
	// lwz r4,2800(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2800);
	// lwz r5,4388(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r5,320
	ctx.r3.s64 = ctx.r5.s64 + 320;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,2964(r31)
	REX_STORE_U32(r31.u32 + 2964, ctx.r4.u32);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,2816
	ctx.r4.s64 = r31.s64 + 2816;
	// lwz r3,2964(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2964);
	// bl 0x827796d0
	sub_827796D0(ctx, base);
	// lwz r3,2864(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2864);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x827a9704
	if (!cr6.eq) goto loc_827A9704;
	// addi r5,r31,2816
	ctx.r5.s64 = r31.s64 + 2816;
	// lwz r4,4396(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4396);
	// addi r3,r31,2816
	ctx.r3.s64 = r31.s64 + 2816;
	// bl 0x827a4f88
	sub_827A4F88(ctx, base);
loc_827A9704:
	// li r11,1
	r11.s64 = 1;
	// stb r11,2960(r31)
	REX_STORE_U8(r31.u32 + 2960, r11.u8);
	// lwz r10,4412(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827a9740
	if (cr6.eq) goto loc_827A9740;
	// lwz r9,2964(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2964);
	// lwz r5,4(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// addi r4,r31,2816
	ctx.r4.s64 = r31.s64 + 2816;
	// lwz r8,4412(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r6,88(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 88);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,2960(r31)
	REX_STORE_U8(r31.u32 + 2960, ctx.r3.u8);
loc_827A9740:
	// lbz r5,2960(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 2960);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x827a9898
	if (cr6.eq) goto loc_827A9898;
	// addi r4,r31,2816
	ctx.r4.s64 = r31.s64 + 2816;
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,2968(r31)
	REX_STORE_U32(r31.u32 + 2968, ctx.r3.u32);
	// lwz r9,2964(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2964);
	// lwz r8,2968(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2968);
	// stw r8,152(r9)
	REX_STORE_U32(ctx.r9.u32 + 152, ctx.r8.u32);
	// lwz r7,2964(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2964);
	// lwz r6,152(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 152);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827a97c0
	if (cr6.eq) goto loc_827A97C0;
	// lwz r5,4412(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x827a97bc
	if (cr6.eq) goto loc_827A97BC;
	// lwz r4,2964(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2964);
	// lwz r5,4(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r3,2964(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2964);
	// lwz r4,152(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 152);
	// lwz r11,4412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A97BC:
	// b 0x827a980c
	goto loc_827A980C;
loc_827A97C0:
	// lwz r8,4412(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a97f0
	if (cr6.eq) goto loc_827A97F0;
	// lwz r7,2964(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2964);
	// lwz r5,4(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// addi r4,r31,2816
	ctx.r4.s64 = r31.s64 + 2816;
	// lwz r6,4412(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,156(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 156);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A97F0:
	// lwz r9,2964(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2964);
	// lwz r3,0(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x827a6ea0
	sub_827A6EA0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// addi r3,r8,-15608
	ctx.r3.s64 = ctx.r8.s64 + -15608;
	// bl 0x82786e40
	sub_82786E40(ctx, base);
loc_827A980C:
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,2972(r31)
	REX_STORE_U32(r31.u32 + 2972, ctx.r7.u32);
	// b 0x827a9824
	goto loc_827A9824;
loc_827A9818:
	// lwz r6,2972(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2972);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,2972(r31)
	REX_STORE_U32(r31.u32 + 2972, ctx.r5.u32);
loc_827A9824:
	// addi r3,r31,2872
	ctx.r3.s64 = r31.s64 + 2872;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// lwz r4,2972(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2972);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827a9890
	if (!cr6.lt) goto loc_827A9890;
	// lwz r4,2972(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2972);
	// addi r3,r31,2872
	ctx.r3.s64 = r31.s64 + 2872;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r3,4200(r31)
	REX_STORE_U32(r31.u32 + 4200, ctx.r3.u32);
	// lwz r11,4200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4200);
	// stw r11,4196(r31)
	REX_STORE_U32(r31.u32 + 4196, r11.u32);
	// lwz r10,4196(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4196);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827a9884
	if (cr6.eq) goto loc_827A9884;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r9,4196(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4196);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,4196(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4196);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,4272(r31)
	REX_STORE_U32(r31.u32 + 4272, ctx.r3.u32);
	// b 0x827a988c
	goto loc_827A988C;
loc_827A9884:
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,4272(r31)
	REX_STORE_U32(r31.u32 + 4272, ctx.r6.u32);
loc_827A988C:
	// b 0x827a9818
	goto loc_827A9818;
loc_827A9890:
	// addi r3,r31,2872
	ctx.r3.s64 = r31.s64 + 2872;
	// bl 0x827865e0
	sub_827865E0(ctx, base);
loc_827A9898:
	// addi r3,r31,2816
	ctx.r3.s64 = r31.s64 + 2816;
	// bl 0x82785730
	sub_82785730(ctx, base);
	// b 0x827a969c
	goto loc_827A969C;
loc_827A98A4:
	// lwz r5,4388(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r5,400
	ctx.r3.s64 = ctx.r5.s64 + 400;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r3.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r4,2976(r31)
	REX_STORE_U32(r31.u32 + 2976, ctx.r4.u32);
	// b 0x827a98cc
	goto loc_827A98CC;
loc_827A98C0:
	// lwz r3,2976(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2976);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// stw r11,2976(r31)
	REX_STORE_U32(r31.u32 + 2976, r11.u32);
loc_827A98CC:
	// lwz r10,2976(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2976);
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 100);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bge cr6,0x827a9da8
	if (!cr6.lt) goto loc_827A9DA8;
	// lwz r4,2976(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2976);
	// lwz r8,4388(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r8,400
	ctx.r3.s64 = ctx.r8.s64 + 400;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r7,2980(r31)
	REX_STORE_U32(r31.u32 + 2980, ctx.r7.u32);
	// lwz r6,2980(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827a9da4
	if (cr6.eq) goto loc_827A9DA4;
	// lwz r5,2980(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r4,12(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x827b7140
	sub_827B7140(ctx, base);
	// stw r3,2984(r31)
	REX_STORE_U32(r31.u32 + 2984, ctx.r3.u32);
	// lwz r4,2984(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2984);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x827a9da4
	if (cr6.eq) goto loc_827A9DA4;
	// li r3,1
	ctx.r3.s64 = 1;
	// stb r3,3272(r31)
	REX_STORE_U8(r31.u32 + 3272, ctx.r3.u8);
	// addi r3,r31,2992
	ctx.r3.s64 = r31.s64 + 2992;
	// bl 0x8227a9c8
	sub_8227A9C8(ctx, base);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,2992
	ctx.r4.s64 = r31.s64 + 2992;
	// lwz r3,2980(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// bl 0x827755c0
	sub_827755C0(ctx, base);
	// lwz r11,4412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827a9974
	if (cr6.eq) goto loc_827A9974;
	// lwz r10,2980(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r5,4(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// addi r4,r31,2992
	ctx.r4.s64 = r31.s64 + 2992;
	// lwz r9,4412(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r7,96(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 96);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,3272(r31)
	REX_STORE_U8(r31.u32 + 3272, ctx.r3.u8);
loc_827A9974:
	// lbz r6,3272(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 3272);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x827a9d9c
	if (cr6.eq) goto loc_827A9D9C;
	// addi r4,r31,2992
	ctx.r4.s64 = r31.s64 + 2992;
	// lwz r5,4380(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r10,532(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 532);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,2980(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// stw r3,252(r9)
	REX_STORE_U32(ctx.r9.u32 + 252, ctx.r3.u32);
	// lwz r8,2980(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r7,252(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 252);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827a9d60
	if (cr6.eq) goto loc_827A9D60;
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r6,3273(r31)
	REX_STORE_U8(r31.u32 + 3273, ctx.r6.u8);
	// lwz r5,2980(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// addi r3,r5,184
	ctx.r3.s64 = ctx.r5.s64 + 184;
	// bl 0x82796b10
	sub_82796B10(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x827a99d8
	if (!cr6.eq) goto loc_827A99D8;
	// li r4,0
	ctx.r4.s64 = 0;
	// stb r4,3273(r31)
	REX_STORE_U8(r31.u32 + 3273, ctx.r4.u8);
loc_827A99D8:
	// lwz r3,2980(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// addi r3,r3,200
	ctx.r3.s64 = ctx.r3.s64 + 200;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827a9cd0
	if (cr6.eq) goto loc_827A9CD0;
	// lwz r11,2980(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// addi r3,r11,200
	ctx.r3.s64 = r11.s64 + 200;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,3280(r31)
	REX_STORE_U32(r31.u32 + 3280, ctx.r3.u32);
	// lwz r10,3280(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3280);
	// stw r10,4276(r31)
	REX_STORE_U32(r31.u32 + 4276, ctx.r10.u32);
	// lwz r9,4276(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4276);
	// lis r8,16383
	ctx.r8.s64 = 1073676288;
	// ori r7,r8,65535
	ctx.r7.u64 = ctx.r8.u64 | 65535;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bgt cr6,0x827a9a28
	if (cr6.gt) goto loc_827A9A28;
	// lwz r6,4276(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4276);
	// rlwinm r5,r6,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r5,4280(r31)
	REX_STORE_U32(r31.u32 + 4280, ctx.r5.u32);
	// b 0x827a9a30
	goto loc_827A9A30;
loc_827A9A28:
	// li r4,-1
	ctx.r4.s64 = -1;
	// stw r4,4280(r31)
	REX_STORE_U32(r31.u32 + 4280, ctx.r4.u32);
loc_827A9A30:
	// lwz r3,4280(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4280);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4204(r31)
	REX_STORE_U32(r31.u32 + 4204, ctx.r3.u32);
	// lwz r3,4204(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4204);
	// stw r3,3276(r31)
	REX_STORE_U32(r31.u32 + 3276, ctx.r3.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,3284(r31)
	REX_STORE_U32(r31.u32 + 3284, r11.u32);
	// b 0x827a9a5c
	goto loc_827A9A5C;
loc_827A9A50:
	// lwz r10,3284(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3284);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stw r9,3284(r31)
	REX_STORE_U32(r31.u32 + 3284, ctx.r9.u32);
loc_827A9A5C:
	// lwz r8,3284(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3284);
	// lwz r7,3280(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3280);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bge cr6,0x827a9bb0
	if (!cr6.lt) goto loc_827A9BB0;
	// lwz r4,3284(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3284);
	// lwz r6,2980(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// addi r3,r6,200
	ctx.r3.s64 = ctx.r6.s64 + 200;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r5,3292(r31)
	REX_STORE_U32(r31.u32 + 3292, ctx.r5.u32);
	// lwz r4,3292(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3292);
	// lwz r4,0(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x827b5610
	sub_827B5610(ctx, base);
	// stw r3,3288(r31)
	REX_STORE_U32(r31.u32 + 3288, ctx.r3.u32);
	// lwz r3,3284(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3284);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,3276(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3276);
	// li r9,0
	ctx.r9.s64 = 0;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// lwz r8,3288(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3288);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827a9ba4
	if (cr6.eq) goto loc_827A9BA4;
	// lwz r7,3292(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3292);
	// lwz r6,16(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x827a9b14
	if (cr6.eq) goto loc_827A9B14;
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r5,3273(r31)
	REX_STORE_U8(r31.u32 + 3273, ctx.r5.u8);
	// lwz r4,2980(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r3,252(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 252);
	// stw r3,3296(r31)
	REX_STORE_U32(r31.u32 + 3296, ctx.r3.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lfs f2,-11868(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -11868);
	ctx.f2.f64 = double(temp.f32);
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lfs f1,-32416(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -32416);
	ctx.f1.f64 = double(temp.f32);
	// lwz r4,3288(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3288);
	// lwz r8,3296(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3296);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,3296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3296);
	// lwz r6,136(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 136);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827a9ba0
	goto loc_827A9BA0;
loc_827A9B14:
	// lwz r5,3288(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3288);
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r3,3288(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3288);
	// lwz r11,76(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,3300(r31)
	REX_STORE_U32(r31.u32 + 3300, ctx.r3.u32);
	// lwz r10,3288(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3288);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r3,3288(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3288);
	// lwz r8,80(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 80);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,3304(r31)
	REX_STORE_U32(r31.u32 + 3304, ctx.r3.u32);
	// lwz r7,3292(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3292);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// blt cr6,0x827a9b98
	if (cr6.lt) goto loc_827A9B98;
	// lwz r5,3292(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3292);
	// lwz r4,4(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r3,3300(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3300);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827a9b98
	if (!cr6.lt) goto loc_827A9B98;
	// lwz r11,3292(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 3292);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,3304(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3304);
	// lwz r7,3284(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3284);
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r5,3276(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3276);
	// lwzx r4,r8,r9
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// stwx r4,r5,r6
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, ctx.r4.u32);
	// b 0x827a9ba0
	goto loc_827A9BA0;
loc_827A9B98:
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r3,3273(r31)
	REX_STORE_U8(r31.u32 + 3273, ctx.r3.u8);
loc_827A9BA0:
	// b 0x827a9bac
	goto loc_827A9BAC;
loc_827A9BA4:
	// li r11,0
	r11.s64 = 0;
	// stb r11,3273(r31)
	REX_STORE_U8(r31.u32 + 3273, r11.u8);
loc_827A9BAC:
	// b 0x827a9a50
	goto loc_827A9A50;
loc_827A9BB0:
	// lbz r10,3273(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 3273);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x827a9bec
	if (cr6.eq) goto loc_827A9BEC;
	// lwz r9,2980(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r8,252(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 252);
	// stw r8,3308(r31)
	REX_STORE_U32(r31.u32 + 3308, ctx.r8.u32);
	// lwz r5,3280(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3280);
	// lwz r4,3276(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3276);
	// lwz r7,3308(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3308);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,3308(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3308);
	// lwz r11,228(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 228);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827a9cc0
	goto loc_827A9CC0;
loc_827A9BEC:
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,3312(r31)
	REX_STORE_U32(r31.u32 + 3312, ctx.r10.u32);
	// b 0x827a9c04
	goto loc_827A9C04;
loc_827A9BF8:
	// lwz r9,3312(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 3312);
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// stw r8,3312(r31)
	REX_STORE_U32(r31.u32 + 3312, ctx.r8.u32);
loc_827A9C04:
	// lwz r7,3312(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3312);
	// lwz r6,3280(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 3280);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// bge cr6,0x827a9cc0
	if (!cr6.lt) goto loc_827A9CC0;
	// lwz r4,3312(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3312);
	// lwz r5,2980(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// addi r3,r5,200
	ctx.r3.s64 = ctx.r5.s64 + 200;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r4,3316(r31)
	REX_STORE_U32(r31.u32 + 3316, ctx.r4.u32);
	// lwz r3,3312(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3312);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,3276(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3276);
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827a9cbc
	if (cr6.eq) goto loc_827A9CBC;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,3320(r31)
	REX_STORE_U32(r31.u32 + 3320, ctx.r8.u32);
	// lwz r7,3316(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3316);
	// lwz r6,8(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x827a9c68
	if (cr6.eq) goto loc_827A9C68;
	// lwz r5,3320(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3320);
	// ori r4,r5,1
	ctx.r4.u64 = ctx.r5.u64 | 1;
	// stw r4,3320(r31)
	REX_STORE_U32(r31.u32 + 3320, ctx.r4.u32);
loc_827A9C68:
	// lwz r3,3316(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3316);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x827a9c84
	if (cr6.eq) goto loc_827A9C84;
	// lwz r10,3320(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3320);
	// ori r9,r10,2
	ctx.r9.u64 = ctx.r10.u64 | 2;
	// stw r9,3320(r31)
	REX_STORE_U32(r31.u32 + 3320, ctx.r9.u32);
loc_827A9C84:
	// lwz r8,2980(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r7,252(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 252);
	// stw r7,3324(r31)
	REX_STORE_U32(r31.u32 + 3324, ctx.r7.u32);
	// lwz r5,3320(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3320);
	// lwz r6,3312(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 3312);
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,3276(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3276);
	// lwzx r4,r3,r4
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r4.u32);
	// lwz r11,3324(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 3324);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,3324(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3324);
	// lwz r9,96(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 96);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A9CBC:
	// b 0x827a9bf8
	goto loc_827A9BF8;
loc_827A9CC0:
	// lwz r8,3276(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3276);
	// stw r8,4208(r31)
	REX_STORE_U32(r31.u32 + 4208, ctx.r8.u32);
	// lwz r3,4208(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4208);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827A9CD0:
	// lbz r7,3273(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 3273);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x827a9d28
	if (cr6.eq) goto loc_827A9D28;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r6,2980(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// addi r3,r6,184
	ctx.r3.s64 = ctx.r6.s64 + 184;
	// bl 0x82796b30
	sub_82796B30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,3336
	ctx.r3.s64 = r31.s64 + 3336;
	// bl 0x827d2370
	sub_827D2370(ctx, base);
	// lwz r5,2980(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r4,252(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 252);
	// stw r4,3328(r31)
	REX_STORE_U32(r31.u32 + 3328, ctx.r4.u32);
	// addi r4,r31,3336
	ctx.r4.s64 = r31.s64 + 3336;
	// lwz r3,3328(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3328);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,3328(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3328);
	// lwz r10,236(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 236);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r31,3336
	ctx.r3.s64 = r31.s64 + 3336;
	// bl 0x827d23c0
	sub_827D23C0(ctx, base);
loc_827A9D28:
	// lwz r9,4412(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827a9d5c
	if (cr6.eq) goto loc_827A9D5C;
	// lwz r8,2980(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r7,2980(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r4,252(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 252);
	// lwz r6,4412(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A9D5C:
	// b 0x827a9d9c
	goto loc_827A9D9C;
loc_827A9D60:
	// lwz r9,4412(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827a9d90
	if (cr6.eq) goto loc_827A9D90;
	// lwz r8,2980(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 2980);
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// addi r4,r31,2992
	ctx.r4.s64 = r31.s64 + 2992;
	// lwz r7,4412(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,164(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 164);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827A9D90:
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r3,r10,-15564
	ctx.r3.s64 = ctx.r10.s64 + -15564;
	// bl 0x82786ed8
	sub_82786ED8(ctx, base);
loc_827A9D9C:
	// addi r3,r31,2992
	ctx.r3.s64 = r31.s64 + 2992;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
loc_827A9DA4:
	// b 0x827a98c0
	goto loc_827A98C0;
loc_827A9DA8:
	// lwz r9,4388(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r9,416
	ctx.r3.s64 = ctx.r9.s64 + 416;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r3.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,3344(r31)
	REX_STORE_U32(r31.u32 + 3344, ctx.r8.u32);
	// b 0x827a9dd0
	goto loc_827A9DD0;
loc_827A9DC4:
	// lwz r7,3344(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3344);
	// addi r6,r7,1
	ctx.r6.s64 = ctx.r7.s64 + 1;
	// stw r6,3344(r31)
	REX_STORE_U32(r31.u32 + 3344, ctx.r6.u32);
loc_827A9DD0:
	// lwz r5,3344(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3344);
	// lwz r4,96(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 96);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// bge cr6,0x827aa27c
	if (!cr6.lt) goto loc_827AA27C;
	// lwz r4,3344(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3344);
	// lwz r3,4388(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r3,416
	ctx.r3.s64 = ctx.r3.s64 + 416;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,3348(r31)
	REX_STORE_U32(r31.u32 + 3348, r11.u32);
	// lwz r10,3348(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827aa278
	if (cr6.eq) goto loc_827AA278;
	// lwz r9,3348(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// lwz r4,12(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x827b8050
	sub_827B8050(ctx, base);
	// stw r3,3352(r31)
	REX_STORE_U32(r31.u32 + 3352, ctx.r3.u32);
	// lwz r8,3352(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3352);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827aa278
	if (cr6.eq) goto loc_827AA278;
	// li r7,1
	ctx.r7.s64 = 1;
	// stb r7,3640(r31)
	REX_STORE_U8(r31.u32 + 3640, ctx.r7.u8);
	// addi r3,r31,3360
	ctx.r3.s64 = r31.s64 + 3360;
	// bl 0x82785918
	sub_82785918(ctx, base);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,3360
	ctx.r4.s64 = r31.s64 + 3360;
	// lwz r3,3348(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// bl 0x8277c168
	sub_8277C168(ctx, base);
	// lwz r6,4412(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827a9e78
	if (cr6.eq) goto loc_827A9E78;
	// lwz r5,3348(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// lwz r5,4(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// addi r4,r31,3360
	ctx.r4.s64 = r31.s64 + 3360;
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,100(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,3640(r31)
	REX_STORE_U8(r31.u32 + 3640, ctx.r3.u8);
loc_827A9E78:
	// lbz r9,3640(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 3640);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x827aa270
	if (cr6.eq) goto loc_827AA270;
	// addi r3,r31,3360
	ctx.r3.s64 = r31.s64 + 3360;
	// bl 0x827ac8d8
	sub_827AC8D8(ctx, base);
	// addi r4,r31,3360
	ctx.r4.s64 = r31.s64 + 3360;
	// lwz r8,4380(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r6,548(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 548);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,3348(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// stw r3,236(r5)
	REX_STORE_U32(ctx.r5.u32 + 236, ctx.r3.u32);
	// lwz r4,3348(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// lwz r3,236(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 236);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827aa234
	if (cr6.eq) goto loc_827AA234;
	// li r11,1
	r11.s64 = 1;
	// stb r11,3641(r31)
	REX_STORE_U8(r31.u32 + 3641, r11.u8);
	// lwz r10,3348(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// addi r3,r10,192
	ctx.r3.s64 = ctx.r10.s64 + 192;
	// bl 0x82796b10
	sub_82796B10(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x827a9ee4
	if (!cr6.eq) goto loc_827A9EE4;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,3641(r31)
	REX_STORE_U8(r31.u32 + 3641, ctx.r9.u8);
loc_827A9EE4:
	// lwz r8,3348(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// addi r3,r8,208
	ctx.r3.s64 = ctx.r8.s64 + 208;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827aa1a4
	if (cr6.eq) goto loc_827AA1A4;
	// lwz r7,3348(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// addi r3,r7,208
	ctx.r3.s64 = ctx.r7.s64 + 208;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,3648(r31)
	REX_STORE_U32(r31.u32 + 3648, ctx.r3.u32);
	// lwz r6,3648(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 3648);
	// stw r6,4284(r31)
	REX_STORE_U32(r31.u32 + 4284, ctx.r6.u32);
	// lwz r5,4284(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4284);
	// lis r4,16383
	ctx.r4.s64 = 1073676288;
	// ori r3,r4,65535
	ctx.r3.u64 = ctx.r4.u64 | 65535;
	// cmplw cr6,r5,r3
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r3.u32, xer);
	// bgt cr6,0x827a9f34
	if (cr6.gt) goto loc_827A9F34;
	// lwz r11,4284(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4284);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,4288(r31)
	REX_STORE_U32(r31.u32 + 4288, ctx.r10.u32);
	// b 0x827a9f3c
	goto loc_827A9F3C;
loc_827A9F34:
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r9,4288(r31)
	REX_STORE_U32(r31.u32 + 4288, ctx.r9.u32);
loc_827A9F3C:
	// lwz r3,4288(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4288);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4212(r31)
	REX_STORE_U32(r31.u32 + 4212, ctx.r3.u32);
	// lwz r8,4212(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4212);
	// stw r8,3644(r31)
	REX_STORE_U32(r31.u32 + 3644, ctx.r8.u32);
	// lwz r7,3648(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3648);
	// stw r7,4292(r31)
	REX_STORE_U32(r31.u32 + 4292, ctx.r7.u32);
	// lwz r6,4292(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4292);
	// lis r5,16383
	ctx.r5.s64 = 1073676288;
	// ori r4,r5,65535
	ctx.r4.u64 = ctx.r5.u64 | 65535;
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, xer);
	// bgt cr6,0x827a9f7c
	if (cr6.gt) goto loc_827A9F7C;
	// lwz r3,4292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4292);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,4296(r31)
	REX_STORE_U32(r31.u32 + 4296, r11.u32);
	// b 0x827a9f84
	goto loc_827A9F84;
loc_827A9F7C:
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r10,4296(r31)
	REX_STORE_U32(r31.u32 + 4296, ctx.r10.u32);
loc_827A9F84:
	// lwz r3,4296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4296);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4216(r31)
	REX_STORE_U32(r31.u32 + 4216, ctx.r3.u32);
	// lwz r9,4216(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4216);
	// stw r9,3652(r31)
	REX_STORE_U32(r31.u32 + 3652, ctx.r9.u32);
	// lwz r8,3648(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3648);
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,3644(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3644);
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,3656(r31)
	REX_STORE_U32(r31.u32 + 3656, ctx.r7.u32);
	// b 0x827a9fc4
	goto loc_827A9FC4;
loc_827A9FB8:
	// lwz r6,3656(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 3656);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,3656(r31)
	REX_STORE_U32(r31.u32 + 3656, ctx.r5.u32);
loc_827A9FC4:
	// lwz r4,3656(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3656);
	// lwz r3,3648(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3648);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827aa0c0
	if (!cr6.lt) goto loc_827AA0C0;
	// lwz r4,3656(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3656);
	// lwz r11,3348(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// addi r3,r11,208
	ctx.r3.s64 = r11.s64 + 208;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,3664(r31)
	REX_STORE_U32(r31.u32 + 3664, ctx.r10.u32);
	// lwz r9,3664(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 3664);
	// lwz r4,0(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x827b5610
	sub_827B5610(ctx, base);
	// stw r3,3660(r31)
	REX_STORE_U32(r31.u32 + 3660, ctx.r3.u32);
	// lwz r8,3664(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3664);
	// lwz r7,3656(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3656);
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r5,3652(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3652);
	// lwz r4,8(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// stwx r4,r5,r6
	REX_STORE_U32(ctx.r5.u32 + ctx.r6.u32, ctx.r4.u32);
	// lwz r3,3660(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3660);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827aa0b4
	if (cr6.eq) goto loc_827AA0B4;
	// lwz r11,3660(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 3660);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,3660(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3660);
	// lwz r9,76(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 76);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,3668(r31)
	REX_STORE_U32(r31.u32 + 3668, ctx.r3.u32);
	// lwz r8,3660(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3660);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,3660(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3660);
	// lwz r6,80(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 80);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,3672(r31)
	REX_STORE_U32(r31.u32 + 3672, ctx.r3.u32);
	// lwz r5,3664(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3664);
	// lwz r4,4(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// blt cr6,0x827aa0a8
	if (cr6.lt) goto loc_827AA0A8;
	// lwz r3,3664(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3664);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,3668(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3668);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x827aa0a8
	if (!cr6.lt) goto loc_827AA0A8;
	// lwz r9,3664(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 3664);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,3672(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 3672);
	// lwz r5,3656(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3656);
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,3644(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3644);
	// lwzx r11,r6,r7
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r7.u32);
	// stwx r11,r3,r4
	REX_STORE_U32(ctx.r3.u32 + ctx.r4.u32, r11.u32);
	// b 0x827aa0b0
	goto loc_827AA0B0;
loc_827AA0A8:
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,3641(r31)
	REX_STORE_U8(r31.u32 + 3641, ctx.r10.u8);
loc_827AA0B0:
	// b 0x827aa0bc
	goto loc_827AA0BC;
loc_827AA0B4:
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,3641(r31)
	REX_STORE_U8(r31.u32 + 3641, ctx.r9.u8);
loc_827AA0BC:
	// b 0x827a9fb8
	goto loc_827A9FB8;
loc_827AA0C0:
	// lbz r8,3641(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 3641);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x827aa0fc
	if (cr6.eq) goto loc_827AA0FC;
	// lwz r7,3348(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// lwz r6,236(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 236);
	// stw r6,3676(r31)
	REX_STORE_U32(r31.u32 + 3676, ctx.r6.u32);
	// lwz r5,3648(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3648);
	// lwz r4,3644(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3644);
	// lwz r3,3676(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3676);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,3676(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3676);
	// lwz r10,208(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 208);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827aa1a4
	goto loc_827AA1A4;
loc_827AA0FC:
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,3680(r31)
	REX_STORE_U32(r31.u32 + 3680, ctx.r9.u32);
	// b 0x827aa114
	goto loc_827AA114;
loc_827AA108:
	// lwz r8,3680(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3680);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,3680(r31)
	REX_STORE_U32(r31.u32 + 3680, ctx.r7.u32);
loc_827AA114:
	// lwz r6,3680(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 3680);
	// lwz r5,3648(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3648);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bge cr6,0x827aa194
	if (!cr6.lt) goto loc_827AA194;
	// lwz r4,3680(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3680);
	// lwz r3,3348(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// addi r3,r3,208
	ctx.r3.s64 = ctx.r3.s64 + 208;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,3684(r31)
	REX_STORE_U32(r31.u32 + 3684, r11.u32);
	// lwz r10,3680(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3680);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,3644(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3644);
	// lwzx r7,r8,r9
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827aa190
	if (cr6.eq) goto loc_827AA190;
	// lwz r6,3348(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// lwz r5,236(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 236);
	// stw r5,3688(r31)
	REX_STORE_U32(r31.u32 + 3688, ctx.r5.u32);
	// lwz r4,3684(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3684);
	// lwz r5,8(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r3,3680(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3680);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,3644(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 3644);
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r9,3688(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 3688);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,3688(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3688);
	// lwz r7,88(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 88);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827AA190:
	// b 0x827aa108
	goto loc_827AA108;
loc_827AA194:
	// lwz r6,3644(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 3644);
	// stw r6,4220(r31)
	REX_STORE_U32(r31.u32 + 4220, ctx.r6.u32);
	// lwz r3,4220(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4220);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827AA1A4:
	// lbz r5,3641(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 3641);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x827aa1fc
	if (cr6.eq) goto loc_827AA1FC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,3348(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// addi r3,r3,192
	ctx.r3.s64 = ctx.r3.s64 + 192;
	// bl 0x82796b30
	sub_82796B30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,3696
	ctx.r3.s64 = r31.s64 + 3696;
	// bl 0x827d2370
	sub_827D2370(ctx, base);
	// lwz r11,3348(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// lwz r10,236(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 236);
	// stw r10,3692(r31)
	REX_STORE_U32(r31.u32 + 3692, ctx.r10.u32);
	// addi r4,r31,3696
	ctx.r4.s64 = r31.s64 + 3696;
	// lwz r9,3692(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 3692);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,3692(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 3692);
	// lwz r7,216(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 216);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r31,3696
	ctx.r3.s64 = r31.s64 + 3696;
	// bl 0x827d23c0
	sub_827D23C0(ctx, base);
loc_827AA1FC:
	// lwz r6,4412(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827aa230
	if (cr6.eq) goto loc_827AA230;
	// lwz r5,3348(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// lwz r5,4(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r4,3348(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// lwz r4,236(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 236);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827AA230:
	// b 0x827aa270
	goto loc_827AA270;
loc_827AA234:
	// lwz r9,4412(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827aa264
	if (cr6.eq) goto loc_827AA264;
	// lwz r8,3348(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 3348);
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// addi r4,r31,3360
	ctx.r4.s64 = r31.s64 + 3360;
	// lwz r7,4412(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,168(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 168);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827AA264:
	// lis r10,-32253
	ctx.r10.s64 = -2113732608;
	// addi r3,r10,-15540
	ctx.r3.s64 = ctx.r10.s64 + -15540;
	// bl 0x82786ed8
	sub_82786ED8(ctx, base);
loc_827AA270:
	// addi r3,r31,3360
	ctx.r3.s64 = r31.s64 + 3360;
	// bl 0x82785ca8
	sub_82785CA8(ctx, base);
loc_827AA278:
	// b 0x827a9dc4
	goto loc_827A9DC4;
loc_827AA27C:
	// lwz r9,4388(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r9,384
	ctx.r3.s64 = ctx.r9.s64 + 384;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,3704(r31)
	REX_STORE_U32(r31.u32 + 3704, ctx.r8.u32);
	// b 0x827aa2a4
	goto loc_827AA2A4;
loc_827AA298:
	// lwz r7,3704(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 3704);
	// addi r6,r7,1
	ctx.r6.s64 = ctx.r7.s64 + 1;
	// stw r6,3704(r31)
	REX_STORE_U32(r31.u32 + 3704, ctx.r6.u32);
loc_827AA2A4:
	// lwz r5,3704(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 3704);
	// lwz r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// bge cr6,0x827aa4f4
	if (!cr6.lt) goto loc_827AA4F4;
	// lwz r4,3704(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 3704);
	// lwz r3,4388(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r3,384
	ctx.r3.s64 = ctx.r3.s64 + 384;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,4068(r31)
	REX_STORE_U32(r31.u32 + 4068, r11.u32);
	// addi r3,r31,3712
	ctx.r3.s64 = r31.s64 + 3712;
	// bl 0x82784070
	sub_82784070(ctx, base);
	// addi r5,r31,88
	ctx.r5.s64 = r31.s64 + 88;
	// addi r4,r31,3712
	ctx.r4.s64 = r31.s64 + 3712;
	// lwz r3,4068(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// bl 0x82773ca0
	sub_82773CA0(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,4072(r31)
	REX_STORE_U32(r31.u32 + 4072, ctx.r10.u32);
	// b 0x827aa2fc
	goto loc_827AA2FC;
loc_827AA2F0:
	// lwz r9,4072(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4072);
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
	// stw r8,4072(r31)
	REX_STORE_U32(r31.u32 + 4072, ctx.r8.u32);
loc_827AA2FC:
	// addi r3,r31,4048
	ctx.r3.s64 = r31.s64 + 4048;
	// bl 0x827ad6b8
	sub_827AD6B8(ctx, base);
	// lwz r7,4072(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4072);
	// cmplw cr6,r7,r3
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r3.u32, xer);
	// bge cr6,0x827aa390
	if (!cr6.lt) goto loc_827AA390;
	// lwz r4,4072(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4072);
	// lwz r6,4068(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// addi r3,r6,276
	ctx.r3.s64 = ctx.r6.s64 + 276;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,60(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 60);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// bl 0x827b5610
	sub_827B5610(ctx, base);
	// stw r3,4076(r31)
	REX_STORE_U32(r31.u32 + 4076, ctx.r3.u32);
	// lwz r4,4076(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4076);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x827aa38c
	if (cr6.eq) goto loc_827AA38C;
	// lwz r3,4076(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4076);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4076(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4076);
	// lwz r10,80(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r4,4072(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4072);
	// lwz r9,4068(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// addi r3,r9,276
	ctx.r3.s64 = ctx.r9.s64 + 276;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,64(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 64);
	// rlwinm r29,r7,2,0,29
	r29.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,4072(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4072);
	// addi r3,r31,4048
	ctx.r3.s64 = r31.s64 + 4048;
	// bl 0x827ad6e0
	sub_827AD6E0(ctx, base);
	// lwzx r6,r30,r29
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + r29.u32);
	// stw r6,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r6.u32);
loc_827AA38C:
	// b 0x827aa2f0
	goto loc_827AA2F0;
loc_827AA390:
	// li r5,1
	ctx.r5.s64 = 1;
	// stb r5,4064(r31)
	REX_STORE_U8(r31.u32 + 4064, ctx.r5.u8);
	// lwz r4,4412(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x827aa3cc
	if (cr6.eq) goto loc_827AA3CC;
	// lwz r3,4068(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r4,r31,3712
	ctx.r4.s64 = r31.s64 + 3712;
	// lwz r11,4412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r9,104(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 104);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r3,4064(r31)
	REX_STORE_U8(r31.u32 + 4064, ctx.r3.u8);
loc_827AA3CC:
	// lbz r8,4064(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 4064);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x827aa4e8
	if (cr6.eq) goto loc_827AA4E8;
	// addi r3,r31,3712
	ctx.r3.s64 = r31.s64 + 3712;
	// bl 0x827abcb8
	sub_827ABCB8(ctx, base);
	// addi r4,r31,3712
	ctx.r4.s64 = r31.s64 + 3712;
	// lwz r7,4380(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r5,512(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 512);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,4068(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// stw r3,300(r4)
	REX_STORE_U32(ctx.r4.u32 + 300, ctx.r3.u32);
	// lwz r3,4068(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r11,300(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x827aa4ac
	if (cr6.eq) goto loc_827AA4AC;
	// lwz r10,4068(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r9,124(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 124);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// bne cr6,0x827aa44c
	if (!cr6.eq) goto loc_827AA44C;
	// lwz r8,4068(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r7,300(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 300);
	// lwz r6,4068(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r3,300(r6)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r6.u32 + 300);
	// lwz r5,0(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r4,236(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 236);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4068(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// stw r3,124(r11)
	REX_STORE_U32(r11.u32 + 124, ctx.r3.u32);
loc_827AA44C:
	// lwz r10,4068(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r4,124(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 124);
	// lwz r9,4068(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r8,300(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 300);
	// lwz r7,4068(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r3,300(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 300);
	// lwz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r5,64(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 64);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,4412(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x827aa4a8
	if (cr6.eq) goto loc_827AA4A8;
	// lwz r3,4068(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,4068(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r4,300(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 300);
	// lwz r10,4412(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r8,36(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 36);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827AA4A8:
	// b 0x827aa4e8
	goto loc_827AA4E8;
loc_827AA4AC:
	// lwz r7,4412(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827aa4dc
	if (cr6.eq) goto loc_827AA4DC;
	// lwz r6,4068(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4068);
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// addi r4,r31,3712
	ctx.r4.s64 = r31.s64 + 3712;
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4412);
	// lwz r10,172(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 172);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827AA4DC:
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r3,r9,-15512
	ctx.r3.s64 = ctx.r9.s64 + -15512;
	// bl 0x82786ed8
	sub_82786ED8(ctx, base);
loc_827AA4E8:
	// addi r3,r31,3712
	ctx.r3.s64 = r31.s64 + 3712;
	// bl 0x82784800
	sub_82784800(ctx, base);
	// b 0x827aa298
	goto loc_827AA298;
loc_827AA4F4:
	// lwz r8,4388(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r8,336
	ctx.r3.s64 = ctx.r8.s64 + 336;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,4080(r31)
	REX_STORE_U32(r31.u32 + 4080, ctx.r7.u32);
	// b 0x827aa51c
	goto loc_827AA51C;
loc_827AA510:
	// lwz r6,4080(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 4080);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,4080(r31)
	REX_STORE_U32(r31.u32 + 4080, ctx.r5.u32);
loc_827AA51C:
	// lwz r4,4080(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4080);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827aa59c
	if (!cr6.lt) goto loc_827AA59C;
	// lwz r4,4080(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4080);
	// lwz r11,4388(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r11,336
	ctx.r3.s64 = r11.s64 + 336;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,4088(r31)
	REX_STORE_U32(r31.u32 + 4088, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,4084(r31)
	REX_STORE_U8(r31.u32 + 4084, ctx.r9.u8);
	// lwz r8,4088(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4088);
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x827aa564
	if (cr6.eq) goto loc_827AA564;
	// li r6,1
	ctx.r6.s64 = 1;
	// stb r6,4084(r31)
	REX_STORE_U8(r31.u32 + 4084, ctx.r6.u8);
loc_827AA564:
	// lbz r6,4084(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 4084);
	// lwz r5,4088(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4088);
	// lwz r4,4(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// clrlwi r5,r4,16
	ctx.r5.u64 = ctx.r4.u32 & 0xFFFF;
	// lwz r3,4088(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4088);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// clrlwi r4,r11,16
	ctx.r4.u64 = r11.u32 & 0xFFFF;
	// lwz r10,4380(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r8,188(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 188);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827aa510
	goto loc_827AA510;
loc_827AA59C:
	// lwz r7,4388(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r7,352
	ctx.r3.s64 = ctx.r7.s64 + 352;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,4092(r31)
	REX_STORE_U32(r31.u32 + 4092, ctx.r6.u32);
	// b 0x827aa5c4
	goto loc_827AA5C4;
loc_827AA5B8:
	// lwz r5,4092(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4092);
	// addi r4,r5,1
	ctx.r4.s64 = ctx.r5.s64 + 1;
	// stw r4,4092(r31)
	REX_STORE_U32(r31.u32 + 4092, ctx.r4.u32);
loc_827AA5C4:
	// lwz r3,4092(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4092);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x827aa620
	if (!cr6.lt) goto loc_827AA620;
	// lwz r4,4092(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4092);
	// lwz r10,4388(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r10,352
	ctx.r3.s64 = ctx.r10.s64 + 352;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,4096(r31)
	REX_STORE_U32(r31.u32 + 4096, ctx.r9.u32);
	// lwz r8,4096(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4096);
	// lwz r6,4(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r7,4096(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4096);
	// lhz r5,2(r7)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r7.u32 + 2);
	// lwz r4,4096(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4096);
	// lhz r4,0(r4)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r10,204(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 204);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827aa5b8
	goto loc_827AA5B8;
loc_827AA620:
	// lwz r9,4388(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r9,432
	ctx.r3.s64 = ctx.r9.s64 + 432;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,4100(r31)
	REX_STORE_U32(r31.u32 + 4100, ctx.r8.u32);
	// b 0x827aa648
	goto loc_827AA648;
loc_827AA63C:
	// lwz r7,4100(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4100);
	// addi r6,r7,1
	ctx.r6.s64 = ctx.r7.s64 + 1;
	// stw r6,4100(r31)
	REX_STORE_U32(r31.u32 + 4100, ctx.r6.u32);
loc_827AA648:
	// lwz r5,4100(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4100);
	// lwz r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// bge cr6,0x827aa6b8
	if (!cr6.lt) goto loc_827AA6B8;
	// lwz r4,4100(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4100);
	// lwz r3,4388(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4388);
	// addi r3,r3,432
	ctx.r3.s64 = ctx.r3.s64 + 432;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,4112(r31)
	REX_STORE_U32(r31.u32 + 4112, r11.u32);
	// lwz r10,4112(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4112);
	// lfs f2,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lwz r9,4112(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4112);
	// lfs f1,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r31,4104
	ctx.r3.s64 = r31.s64 + 4104;
	// bl 0x827abc88
	sub_827ABC88(ctx, base);
	// addi r6,r31,4104
	ctx.r6.s64 = r31.s64 + 4104;
	// lwz r8,4112(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4112);
	// lhz r5,2(r8)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r8.u32 + 2);
	// lwz r7,4112(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4112);
	// lhz r4,0(r7)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r7.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,4380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4380);
	// lwz r10,196(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 196);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x827aa63c
	goto loc_827AA63C;
loc_827AA6B8:
	// addi r1,r31,4352
	ctx.r1.s64 = r31.s64 + 4352;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_829DD6A0) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a5c398
	sub_82A5C398(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a5c398
	sub_82A5C398(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// ble cr6,0x829dd7ac
	if (!cr6.gt) goto loc_829DD7AC;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,144
	ctx.r10.s64 = ctx.r1.s64 + 144;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
loc_829DD708:
	// divw r10,r31,r30
	ctx.r10.u64 = uint32_t((r30.s32 && !(r31.s32 == INT32_MIN && r30.s32 == -1)) ? r31.s32 / r30.s32 : 0);
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// rotlwi r11,r31,1
	r11.u64 = __builtin_rotateleft32(r31.u32, 1);
	// mullw r10,r10,r30
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r30.s32);
	// subf r29,r10,r31
	r29.u64 = r31.u64 - ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// andc r11,r30,r11
	r11.u64 = r30.u64 & ~r11.u64;
	// twllei r30,0
	if (r30.s32 == 0 || r30.u32 < 0u) ppc_trap(ctx, base, 0);
	// twlgei r11,-1
	if (r11.s32 == -1 || r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r26,0(r3)
	r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82a1e450
	sub_82A1E450(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x829dd7a0
	if (cr6.eq) goto loc_829DD7A0;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stw r29,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r29.u32);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r29,0(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82a1e450
	sub_82A1E450(ctx, base);
loc_829DD7A0:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r27
	cr6.compare<int32_t>(r31.s32, r27.s32, xer);
	// blt cr6,0x829dd708
	if (cr6.lt) goto loc_829DD708;
loc_829DD7AC:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(__savegprlr_31) {
	REX_FUNC_PROLOGUE();
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.r31.u64);
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(__restgprlr_22) {
	REX_FUNC_PROLOGUE();
	// ld r22,-88(r1)
	ctx.r22.u64 = REX_LOAD_U64(ctx.r1.u32 + -88);
	// ld r23,-80(r1)
	ctx.r23.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// ld r24,-72(r1)
	ctx.r24.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// ld r25,-64(r1)
	ctx.r25.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// ld r26,-56(r1)
	ctx.r26.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// ld r27,-48(r1)
	ctx.r27.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// ld r28,-40(r1)
	ctx.r28.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// ld r29,-32(r1)
	ctx.r29.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	ctx.r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	ctx.r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A93670) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82a936b8
	if (!cr6.eq) goto loc_82A936B8;
loc_82A93688:
	// bl 0x82a91e80
	sub_82A91E80(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9cd00
	sub_82A9CD00(ctx, base);
	// lis r3,32767
	ctx.r3.s64 = 2147418112;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// b 0x82a93700
	goto loc_82A93700;
loc_82A936B8:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82a93688
	if (cr6.eq) goto loc_82A93688;
	// lis r11,32767
	r11.s64 = 2147418112;
	// ori r31,r11,65535
	r31.u64 = r11.u64 | 65535;
	// cmplw cr6,r5,r31
	cr6.compare<uint32_t>(ctx.r5.u32, r31.u32, xer);
	// ble cr6,0x82a936fc
	if (!cr6.gt) goto loc_82A936FC;
	// bl 0x82a91e80
	sub_82A91E80(ctx, base);
	// li r11,22
	r11.s64 = 22;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a9cd00
	sub_82A9CD00(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82a93700
	goto loc_82A93700;
loc_82A936FC:
	// bl 0x82a93608
	sub_82A93608(ctx, base);
loc_82A93700:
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

DEFINE_REX_FUNC(sub_82A98D70) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r27,r3,16
	r27.u64 = ctx.r3.u32 & 0xFFFF;
	// sth r3,182(r1)
	REX_STORE_U16(ctx.r1.u32 + 182, ctx.r3.u16);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r27,65535
	cr6.compare<uint32_t>(r27.u32, 65535, xer);
	// beq cr6,0x82a98fbc
	if (cr6.eq) goto loc_82A98FBC;
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82a98db0
	if (!cr0.eq) goto loc_82A98DB0;
	// rlwinm. r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82a98fbc
	if (cr0.eq) goto loc_82A98FBC;
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a98fbc
	if (!cr0.eq) goto loc_82A98FBC;
loc_82A98DB0:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82a98dc4
	if (!cr6.eq) goto loc_82A98DC4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82aa7868
	sub_82AA7868(ctx, base);
loc_82A98DC4:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a98f60
	if (!cr0.eq) goto loc_82A98F60;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a9f5d0
	sub_82A9F5D0(ctx, base);
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lis r10,-31966
	ctx.r10.s64 = -2094923776;
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// addi r29,r11,14816
	r29.s64 = r11.s64 + 14816;
	// addi r28,r10,-11400
	r28.s64 = ctx.r10.s64 + -11400;
	// beq cr6,0x82a98e2c
	if (cr6.eq) goto loc_82A98E2C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a9f5d0
	sub_82A9F5D0(ctx, base);
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, xer);
	// beq cr6,0x82a98e2c
	if (cr6.eq) goto loc_82A98E2C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a9f5d0
	sub_82A9F5D0(ctx, base);
	// srawi r11,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r30,r11,2,0,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a9f5d0
	sub_82A9F5D0(ctx, base);
	// clrlwi r11,r3,27
	r11.u64 = ctx.r3.u32 & 0x1F;
	// lwzx r10,r30,r29
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + r29.u32);
	// mulli r11,r11,72
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(72));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82a98e30
	goto loc_82A98E30;
loc_82A98E2C:
	// mr r11,r28
	r11.u64 = r28.u64;
loc_82A98E30:
	// lbz r11,4(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 4);
	// rlwinm. r11,r11,0,0,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a98f60
	if (cr0.eq) goto loc_82A98F60;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a9f5d0
	sub_82A9F5D0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82a98e88
	if (cr6.eq) goto loc_82A98E88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a9f5d0
	sub_82A9F5D0(ctx, base);
	// cmpwi cr6,r3,-2
	cr6.compare<int32_t>(ctx.r3.s32, -2, xer);
	// beq cr6,0x82a98e88
	if (cr6.eq) goto loc_82A98E88;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a9f5d0
	sub_82A9F5D0(ctx, base);
	// srawi r11,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	r11.s64 = ctx.r3.s32 >> 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r30,r11,2,0,29
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a9f5d0
	sub_82A9F5D0(ctx, base);
	// clrlwi r11,r3,27
	r11.u64 = ctx.r3.u32 & 0x1F;
	// lwzx r10,r30,r29
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + r29.u32);
	// mulli r11,r11,72
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(72));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82a98e8c
	goto loc_82A98E8C;
loc_82A98E88:
	// mr r11,r28
	r11.u64 = r28.u64;
loc_82A98E8C:
	// lbz r11,40(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 40);
	// rlwinm. r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a98eb4
	if (cr0.eq) goto loc_82A98EB4;
	// lbz r11,182(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 182);
	// li r10,2
	ctx.r10.s64 = 2;
	// lbz r9,183(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 183);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stb r11,84(r1)
	REX_STORE_U8(ctx.r1.u32 + 84, r11.u8);
	// stb r9,85(r1)
	REX_STORE_U8(ctx.r1.u32 + 85, ctx.r9.u8);
	// b 0x82a98ed4
	goto loc_82A98ED4;
loc_82A98EB4:
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// li r5,5
	ctx.r5.s64 = 5;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82aa9710
	sub_82AA9710(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a98fbc
	if (!cr0.eq) goto loc_82A98FBC;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_82A98ED4:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bge cr6,0x82a98f04
	if (!cr6.lt) goto loc_82A98F04;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x82a98fbc
	if (!cr6.eq) goto loc_82A98FBC;
	// lwz r9,24(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bgt cr6,0x82a98fbc
	if (cr6.gt) goto loc_82A98FBC;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82A98F04:
	// addic. r11,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	r11.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// blt 0x82a98f38
	if (cr0.lt) goto loc_82A98F38;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// addi r10,r1,85
	ctx.r10.s64 = ctx.r1.s64 + 85;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82A98F1C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lbzu r9,-1(r10)
	ea = -1 + ctx.r10.u32;
	ctx.r9.u64 = REX_LOAD_U8(ea);
	ctx.r10.u32 = ea;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stb r9,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r9.u8);
	// bdnz 0x82a98f1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82A98F1C;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_82A98F38:
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// rlwimi r9,r8,0,31,31
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x1) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFFE);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwimi r9,r8,0,27,27
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x10) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFEF);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r9,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r9.u32);
	// b 0x82a98fc0
	goto loc_82A98FC0;
loc_82A98F60:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x82a98f90
	if (!cr6.lt) goto loc_82A98F90;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82a98fbc
	if (!cr6.eq) goto loc_82A98FBC;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// blt cr6,0x82a98fbc
	if (cr6.lt) goto loc_82A98FBC;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82A98F90:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x82a98fc8
	if (cr0.eq) goto loc_82A98FC8;
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, xer);
	// beq cr6,0x82a98fcc
	if (cr6.eq) goto loc_82A98FCC;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82A98FBC:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82A98FC0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f60
	return;
loc_82A98FC8:
	// sth r26,0(r11)
	REX_STORE_U16(r11.u32 + 0, r26.u16);
loc_82A98FCC:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r9,1
	ctx.r9.s64 = 1;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// rlwimi r10,r9,0,31,31
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFE);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// rlwimi r10,r9,0,27,27
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x10) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFEF);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// b 0x82a98fc0
	goto loc_82A98FC0;
}

DEFINE_REX_FUNC(sub_82AC2950) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// clrlwi. r10,r4,30
	ctx.r10.u64 = ctx.r4.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ac2968
	if (cr0.eq) goto loc_82AC2968;
	// lwz r9,164(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 164);
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// stw r9,164(r3)
	REX_STORE_U32(ctx.r3.u32 + 164, ctx.r9.u32);
loc_82AC2968:
	// lwz r9,164(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 164);
	// li r3,0
	ctx.r3.s64 = 0;
	// or r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 | ctx.r10.u64;
	// stw r10,164(r11)
	REX_STORE_U32(r11.u32 + 164, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AC4C20) {
	REX_FUNC_PROLOGUE();
	// b 0x82ad7bf8
	sub_82AD7BF8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82AC5000) {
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
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ac5134
	if (cr6.eq) goto loc_82AC5134;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82ac5134
	if (cr6.eq) goto loc_82AC5134;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82ac5134
	if (cr6.eq) goto loc_82AC5134;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// stw r8,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r8.u32);
	// stw r8,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r8.u32);
	// lbz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82ac5070
	if (cr0.eq) goto loc_82AC5070;
loc_82AC5048:
	// cmpwi cr6,r10,59
	cr6.compare<int32_t>(ctx.r10.s32, 59, xer);
	// beq cr6,0x82ac5070
	if (cr6.eq) goto loc_82AC5070;
	// lbz r9,1(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 1);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// cmplwi cr6,r9,59
	cr6.compare<uint32_t>(ctx.r9.u32, 59, xer);
	// beq cr6,0x82ac5070
	if (cr6.eq) goto loc_82AC5070;
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// extsb. r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ac5048
	if (!cr0.eq) goto loc_82AC5048;
loc_82AC5070:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ac5134
	if (cr0.eq) goto loc_82AC5134;
	// stbu r8,1(r11)
	ea = 1 + r11.u32;
	REX_STORE_U8(ea, ctx.r8.u8);
	r11.u32 = ea;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// mr r29,r11
	r29.u64 = r11.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// b 0x82ac50b0
	goto loc_82AC50B0;
loc_82AC5090:
	// cmpwi cr6,r10,59
	cr6.compare<int32_t>(ctx.r10.s32, 59, xer);
	// beq cr6,0x82ac50b8
	if (cr6.eq) goto loc_82AC50B8;
	// lbz r6,1(r11)
	ctx.r6.u64 = REX_LOAD_U8(r11.u32 + 1);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// cmplwi cr6,r6,59
	cr6.compare<uint32_t>(ctx.r6.u32, 59, xer);
	// beq cr6,0x82ac50b8
	if (cr6.eq) goto loc_82AC50B8;
	// lbz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82AC50B0:
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ac5090
	if (!cr0.eq) goto loc_82AC5090;
loc_82AC50B8:
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82ac5134
	if (cr6.eq) goto loc_82AC5134;
	// stbu r8,1(r11)
	ea = 1 + r11.u32;
	REX_STORE_U8(ea, ctx.r8.u8);
	r11.u32 = ea;
	// clrlwi. r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r30,r11,2
	r30.s64 = r11.s64 + 2;
	// beq 0x82ac50d8
	if (cr0.eq) goto loc_82AC50D8;
	// bl 0x82ac4ed8
	sub_82AC4ED8(ctx, base);
	// b 0x82ac50dc
	goto loc_82AC50DC;
loc_82AC50D8:
	// bl 0x82ac4de0
	sub_82AC4DE0(ctx, base);
loc_82AC50DC:
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ac5134
	if (cr6.eq) goto loc_82AC5134;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82aeec58
	sub_82AEEC58(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82aeec58
	sub_82AEEC58(ctx, base);
	// lwz r11,320(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 320);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,160(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,0
	ctx.r3.s64 = 0;
	// bne 0x82ac5138
	if (!cr0.eq) goto loc_82AC5138;
	// stw r31,0(r27)
	REX_STORE_U32(r27.u32 + 0, r31.u32);
	// b 0x82ac5138
	goto loc_82AC5138;
loc_82AC5134:
	// li r3,37
	ctx.r3.s64 = 37;
loc_82AC5138:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82AD6988) {
	REX_FUNC_PROLOGUE();
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AD6DD0) {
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
	// lwz r4,12(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r30,-31966
	r30.s64 = -2094923776;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r31,r11,-15188
	r31.s64 = r11.s64 + -15188;
	// beq cr6,0x82ad6e10
	if (cr6.eq) goto loc_82AD6E10;
	// lwz r11,-7812(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -7812);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,776
	ctx.r6.s64 = 776;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82AD6E10:
	// lwz r11,-7812(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + -7812);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,781
	ctx.r6.s64 = 781;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82ADC6B0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82adc6fc
	if (cr6.eq) goto loc_82ADC6FC;
	// lwz r10,44(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// cmplw cr6,r4,r10
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r10.u32, xer);
	// bge cr6,0x82adc6fc
	if (!cr6.lt) goto loc_82ADC6FC;
	// lwz r10,52(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// rlwinm r9,r4,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm. r8,r11,0,29,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// lwzx r4,r9,r10
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// beq 0x82adc6f4
	if (cr0.eq) goto loc_82ADC6F4;
	// lis r10,-31963
	ctx.r10.s64 = -2094727168;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,23008(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 23008);
	// b 0x82ac3ec8
	sub_82AC3EC8(ctx, base);
	return;
loc_82ADC6F4:
	// lwz r3,40(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// b 0x82ac9fa0
	sub_82AC9FA0(ctx, base);
	return;
loc_82ADC6FC:
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AE6140) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82ae61a0
	if (!cr6.lt) goto loc_82AE61A0;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r4,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r4.u32);
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r9,12(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// stwx r11,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r11.u32);
	// lwz r9,20(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r8,16(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// addi r11,r8,1
	r11.s64 = ctx.r8.s64 + 1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// lwz r3,-8(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + -8);
	// blr 
	return;
loc_82AE61A0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AEA5D8) {
	REX_FUNC_PROLOGUE();
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82aea2e0
	sub_82AEA2E0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82AEBFB8) {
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82b22fd0
	sub_82B22FD0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aebfec
	if (!cr6.eq) goto loc_82AEBFEC;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82AEBFEC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AED470) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82b0b230
	sub_82B0B230(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82aed494
	if (!cr6.eq) goto loc_82AED494;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82b0c238
	sub_82B0C238(ctx, base);
loc_82AED494:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AEEE88) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	uint32_t ea{};
	// lis r10,-32081
	ctx.r10.s64 = -2102460416;
	// lis r8,-32081
	ctx.r8.s64 = -2102460416;
	// lis r7,-32081
	ctx.r7.s64 = -2102460416;
	// li r9,32
	ctx.r9.s64 = 32;
	// addi r6,r10,-4496
	ctx.r6.s64 = ctx.r10.s64 + -4496;
	// li r11,0
	r11.s64 = 0;
	// addi r5,r8,-4488
	ctx.r5.s64 = ctx.r8.s64 + -4488;
	// stw r6,312(r3)
	REX_STORE_U32(ctx.r3.u32 + 312, ctx.r6.u32);
	// addi r4,r7,-4480
	ctx.r4.s64 = ctx.r7.s64 + -4480;
	// stw r11,328(r3)
	REX_STORE_U32(ctx.r3.u32 + 328, r11.u32);
	// stw r5,316(r3)
	REX_STORE_U32(ctx.r3.u32 + 316, ctx.r5.u32);
	// addi r10,r3,156
	ctx.r10.s64 = ctx.r3.s64 + 156;
	// stw r4,320(r3)
	REX_STORE_U32(ctx.r3.u32 + 320, ctx.r4.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82AEEEC0:
	// stw r11,-128(r10)
	REX_STORE_U32(ctx.r10.u32 + -128, r11.u32);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82aeeec0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82AEEEC0;
	// stw r11,296(r3)
	REX_STORE_U32(ctx.r3.u32 + 296, r11.u32);
	// stw r11,292(r3)
	REX_STORE_U32(ctx.r3.u32 + 292, r11.u32);
	// stw r11,324(r3)
	REX_STORE_U32(ctx.r3.u32 + 324, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AFBFA0) {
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
	// lis r11,-31966
	r11.s64 = -2094923776;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r9,-7812(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + -7812);
	// addi r10,r9,40
	ctx.r10.s64 = ctx.r9.s64 + 40;
	// lwz r11,40(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 40);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82afbffc
	if (cr6.eq) goto loc_82AFBFFC;
loc_82AFBFD8:
	// lwz r7,336(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 336);
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmpwi cr6,r7,5
	cr6.compare<int32_t>(ctx.r7.s32, 5, xer);
	// beq cr6,0x82afbff8
	if (cr6.eq) goto loc_82AFBFF8;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82afbfd8
	if (!cr6.eq) goto loc_82AFBFD8;
	// b 0x82afbffc
	goto loc_82AFBFFC;
loc_82AFBFF8:
	// li r8,1
	ctx.r8.s64 = 1;
loc_82AFBFFC:
	// clrlwi r11,r8,24
	r11.u64 = ctx.r8.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82afc060
	if (!cr6.eq) goto loc_82AFC060;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lwz r3,4(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r5,r11,-12644
	ctx.r5.s64 = r11.s64 + -12644;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,383
	ctx.r6.s64 = 383;
	// li r4,344
	ctx.r4.s64 = 344;
	// bl 0x82aef150
	sub_82AEF150(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82afc040
	if (cr6.eq) goto loc_82AFC040;
	// bl 0x82afbbb8
	sub_82AFBBB8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82afc048
	if (!cr6.eq) goto loc_82AFC048;
loc_82AFC040:
	// li r3,43
	ctx.r3.s64 = 43;
	// b 0x82afc068
	goto loc_82AFC068;
loc_82AFC048:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82afbef0
	sub_82AFBEF0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82afc068
	if (!cr6.eq) goto loc_82AFC068;
loc_82AFC060:
	// stw r31,384(r30)
	REX_STORE_U32(r30.u32 + 384, r31.u32);
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AFC068:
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

DEFINE_REX_FUNC(sub_82B0B368) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b0b38c
	if (cr6.eq) goto loc_82B0B38C;
	// lfs f0,92(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 92);
	f0.f64 = double(temp.f32);
	// b 0x82b0b394
	goto loc_82B0B394;
loc_82B0B38C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
loc_82B0B394:
	// lfs f13,88(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lwz r10,40(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 40);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f12,92(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 92, temp.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b0b3f0
	if (cr6.eq) goto loc_82B0B3F0;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r11,-4
	r31.s64 = r11.s64 + -4;
	// bne cr6,0x82b0b3c0
	if (!cr6.eq) goto loc_82B0B3C0;
	// li r31,0
	r31.s64 = 0;
loc_82B0B3C0:
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// beq cr6,0x82b0b3f0
	if (cr6.eq) goto loc_82B0B3F0;
loc_82B0B3C8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b0b368
	sub_82B0B368(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r11,-4
	r31.s64 = r11.s64 + -4;
	// bne cr6,0x82b0b3e4
	if (!cr6.eq) goto loc_82B0B3E4;
	// li r31,0
	r31.s64 = 0;
loc_82B0B3E4:
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x82b0b3c8
	if (!cr6.eq) goto loc_82B0B3C8;
loc_82B0B3F0:
	// lwz r31,44(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 44);
	// addi r30,r30,44
	r30.s64 = r30.s64 + 44;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x82b0b428
	if (cr6.eq) goto loc_82B0B428;
loc_82B0B400:
	// lwz r29,8(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b06118
	sub_82B06118(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82b08780
	sub_82B08780(ctx, base);
	// lwz r31,0(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82b0b400
	if (!cr6.eq) goto loc_82B0B400;
loc_82B0B428:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B16740) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r3,-28
	r11.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b16754
	if (!cr6.eq) goto loc_82B16754;
	// li r11,0
	r11.s64 = 0;
loc_82B16754:
	// cmplwi cr6,r6,8
	cr6.compare<uint32_t>(ctx.r6.u32, 8, xer);
	// beq cr6,0x82b1678c
	if (cr6.eq) goto loc_82B1678C;
	// lwz r9,32(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 32);
	// clrldi r8,r10,32
	ctx.r8.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lwz r7,268(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 268);
	// lwz r6,272(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 272);
	// mulld r5,r7,r8
	ctx.r5.s64 = static_cast<int64_t>(ctx.r7.u64 * ctx.r8.u64);
	// lwz r4,276(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 276);
	// divdu r3,r5,r6
	ctx.r3.u64 = ctx.r6.u64 ? ctx.r5.u64 / ctx.r6.u64 : 0;
	// tdllei r6,0
	if (ctx.r6.s64 == 0ll || ctx.r6.u64 < 0ull) ppc_trap(ctx, base, 0);
	// rotlwi r10,r3,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// twllei r4,0
	if (ctx.r4.s32 == 0 || ctx.r4.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r9,r10,r4
	ctx.r9.u64 = uint32_t(ctx.r4.u32 ? ctx.r10.u32 / ctx.r4.u32 : 0);
	// mullw r10,r9,r4
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r4.s32);
loc_82B1678C:
	// lwz r9,184(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 184);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,252(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 252);
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// b 0x82afb848
	sub_82AFB848(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B21F78) {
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
	// bl 0x82b21ef8
	sub_82B21EF8(ctx, base);
	// addi r3,r31,244
	ctx.r3.s64 = r31.s64 + 244;
	// bl 0x82b0da50
	sub_82B0DA50(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r9,r11,-9948
	ctx.r9.s64 = r11.s64 + -9948;
	// addi r8,r10,-9956
	ctx.r8.s64 = ctx.r10.s64 + -9956;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// stw r8,244(r31)
	REX_STORE_U32(r31.u32 + 244, ctx.r8.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r7,544(r31)
	REX_STORE_U32(r31.u32 + 544, ctx.r7.u32);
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

DEFINE_REX_FUNC(sub_82B27DC0) {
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
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,8
	cr6.compare<uint32_t>(ctx.r5.u32, 8, xer);
	// bne cr6,0x82b27e28
	if (!cr6.eq) goto loc_82B27E28;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,28
	ctx.r3.s64 = ctx.r3.s64 + 28;
	// bne cr6,0x82b27df0
	if (!cr6.eq) goto loc_82B27DF0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B27DF0:
	// lwz r10,116(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 116);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,196(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 196);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b27e64
	if (!cr6.eq) goto loc_82B27E64;
	// lwz r11,348(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 348);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82B27E28:
	// lwz r10,100(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 100);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b27e54
	if (!cr6.eq) goto loc_82B27E54;
	// li r11,0
	r11.s64 = 0;
	// li r3,79
	ctx.r3.s64 = 79;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_82B27E54:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B27E64:
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B32D88) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f0,372(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 372);
	f0.f64 = double(temp.f32);
	// lwz r8,92(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 92);
	// lfs f9,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	ctx.f9.f64 = double(temp.f32);
	// lfs f13,108(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f9,f0
	ctx.f12.f64 = double(float(ctx.f9.f64 - f0.f64));
	// fmuls f11,f13,f1
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// lfs f10,260(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 260);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,264(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 264);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,308(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 308);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,68(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 68);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f8,f0,f12
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, f0.f64, ctx.f12.f64)));
	// fmuls f4,f11,f10
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fmadds f3,f7,f0,f12
	ctx.f3.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, ctx.f12.f64)));
	// fmuls f2,f4,f5
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f5.f64));
	// fmuls f1,f2,f6
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// fmuls f31,f1,f3
	f31.f64 = double(float(ctx.f1.f64 * ctx.f3.f64));
	// beq cr6,0x82b32e08
	if (cr6.eq) goto loc_82B32E08;
	// lwz r11,216(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 216);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b32e08
	if (cr6.eq) goto loc_82B32E08;
	// lfs f0,56(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 56);
	f0.f64 = double(temp.f32);
	// fmuls f31,f0,f31
	f31.f64 = double(float(f0.f64 * f31.f64));
loc_82B32E08:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r10,748(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 748);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lfs f0,352(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f0.f64 = double(temp.f32);
	// lwz r9,92(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 92);
	// lfs f13,336(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 336);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f9,f0
	ctx.f12.f64 = double(float(ctx.f9.f64 - f0.f64));
	// fsubs f11,f9,f13
	ctx.f11.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// lfs f10,80(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f12,f11
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fmuls f0,f8,f10
	f0.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// beq cr6,0x82b32f70
	if (cr6.eq) goto loc_82B32F70;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r8,16(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r7,28(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lfs f11,-12996(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -12996);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,144(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// rlwinm r6,r7,0,27,27
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x10;
	// fmuls f8,f13,f0
	ctx.f8.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmr f0,f11
	f0.f64 = ctx.f11.f64;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82b32f00
	if (cr6.eq) goto loc_82B32F00;
	// lis r9,0
	ctx.r9.s64 = 0;
	// lfs f0,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	f0.f64 = double(temp.f32);
	// lis r7,0
	ctx.r7.s64 = 0;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// rotlwi r8,r11,0
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 0);
	// ori r5,r9,37968
	ctx.r5.u64 = ctx.r9.u64 | 37968;
	// lis r3,-32256
	ctx.r3.s64 = -2113929216;
	// ori r4,r7,37972
	ctx.r4.u64 = ctx.r7.u64 | 37972;
	// lfs f12,4464(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4464);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f0,f12
	cr6.compare(f0.f64, ctx.f12.f64);
	// lfsx f10,r8,r5
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r5.u32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,26152(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// lfsx f7,r8,r4
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r4.u32);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f12,f10,f13
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f10,f7,f13
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// ble cr6,0x82b32eb0
	if (!cr6.gt) goto loc_82B32EB0;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lfs f13,-3412(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3412);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 - f0.f64));
loc_82B32EB0:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// bgt cr6,0x82b32ec0
	if (cr6.gt) goto loc_82B32EC0;
	// fmr f0,f11
	f0.f64 = ctx.f11.f64;
	// b 0x82b32f00
	goto loc_82B32F00;
loc_82B32EC0:
	// fcmpu cr6,f0,f10
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f10.f64);
	// blt cr6,0x82b32ed8
	if (cr6.lt) goto loc_82B32ED8;
	// lis r9,0
	ctx.r9.s64 = 0;
	// ori r8,r9,37976
	ctx.r8.u64 = ctx.r9.u64 | 37976;
	// lfsx f0,r11,r8
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// b 0x82b32f00
	goto loc_82B32F00;
loc_82B32ED8:
	// fsubs f0,f0,f12
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f12.f64));
	// lis r11,0
	r11.s64 = 0;
	// fsubs f13,f10,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f12.f64));
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// ori r8,r11,37976
	ctx.r8.u64 = r11.u64 | 37976;
	// lfsx f12,r9,r8
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fdivs f7,f0,f13
	ctx.f7.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fsubs f6,f9,f7
	ctx.f6.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// fmadds f0,f6,f10,f12
	f0.f64 = double(float(std::fma(ctx.f6.f64, ctx.f10.f64, ctx.f12.f64)));
loc_82B32F00:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// fcmpu cr6,f8,f9
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f9.f64);
	// lfs f13,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f9,f13
	ctx.f12.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// fmuls f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmadds f0,f12,f11,f10
	f0.f64 = double(float(std::fma(ctx.f12.f64, ctx.f11.f64, ctx.f10.f64)));
	// blt cr6,0x82b32f34
	if (cr6.lt) goto loc_82B32F34;
	// fcmpu cr6,f0,f11
	cr6.compare(f0.f64, ctx.f11.f64);
	// blt cr6,0x82b32f34
	if (cr6.lt) goto loc_82B32F34;
	// lwz r11,272(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 272);
	// ori r9,r11,4
	ctx.r9.u64 = r11.u64 | 4;
	// stw r9,272(r10)
	REX_STORE_U32(ctx.r10.u32 + 272, ctx.r9.u32);
	// b 0x82b32f74
	goto loc_82B32F74;
loc_82B32F34:
	// fmuls f13,f8,f8
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// lwz r11,272(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 272);
	// rlwinm r9,r11,0,30,28
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stw r9,272(r10)
	REX_STORE_U32(ctx.r10.u32 + 272, ctx.r9.u32);
	// fmuls f1,f13,f11
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// bge cr6,0x82b32f54
	if (!cr6.lt) goto loc_82B32F54;
	// fmr f1,f0
	ctx.f1.f64 = f0.f64;
loc_82B32F54:
	// lwz r3,748(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 748);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82b32f74
	goto loc_82B32F74;
loc_82B32F70:
	// fmuls f31,f0,f31
	ctx.fpscr.disableFlushMode();
	f31.f64 = double(float(f0.f64 * f31.f64));
loc_82B32F74:
	// lwz r3,760(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 760);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82b2d2d0
	sub_82B2D2D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B68EA8) {
	REX_FUNC_PROLOGUE();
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90eec
	// stwu r1,-608(r1)
	ea = -608 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r18,-1
	r18.s64 = -1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r18,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r18.u32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// mr r21,r4
	r21.u64 = ctx.r4.u64;
	// bl 0x82b7fe90
	sub_82B7FE90(ctx, base);
	// lwz r7,88(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 88);
	// li r17,0
	r17.s64 = 0;
	// li r24,0
	r24.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82b69774
	if (cr6.eq) goto loc_82B69774;
loc_82B68EE0:
	// li r27,0
	r27.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82b69768
	if (cr6.eq) goto loc_82B69768;
loc_82B68EEC:
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82b6975c
	if (cr6.eq) goto loc_82B6975C;
loc_82B68EF8:
	// lwz r11,88(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 88);
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 92);
	// mullw r9,r11,r27
	ctx.r9.s64 = int64_t(r11.s32) * int64_t(r27.s32);
	// mullw r8,r10,r24
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(r24.s32);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// add r9,r9,r28
	ctx.r9.u64 = ctx.r9.u64 + r28.u64;
	// cmplw cr6,r28,r8
	cr6.compare<uint32_t>(r28.u32, ctx.r8.u32, xer);
	// add r29,r10,r9
	r29.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r25,r11,r9
	r25.u64 = r11.u64 + ctx.r9.u64;
	// add r26,r11,r29
	r26.u64 = r11.u64 + r29.u64;
	// addi r22,r9,1
	r22.s64 = ctx.r9.s64 + 1;
	// addi r19,r25,1
	r19.s64 = r25.s64 + 1;
	// addi r23,r29,1
	r23.s64 = r29.s64 + 1;
	// addi r20,r26,1
	r20.s64 = r26.s64 + 1;
	// bne cr6,0x82b68f48
	if (!cr6.eq) goto loc_82B68F48;
	// mr r20,r18
	r20.u64 = r18.u64;
	// mr r23,r18
	r23.u64 = r18.u64;
	// mr r19,r18
	r19.u64 = r18.u64;
	// mr r22,r18
	r22.u64 = r18.u64;
loc_82B68F48:
	// addi r11,r7,-1
	r11.s64 = ctx.r7.s64 + -1;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// bne cr6,0x82b68f64
	if (!cr6.eq) goto loc_82B68F64;
	// mr r20,r18
	r20.u64 = r18.u64;
	// mr r26,r18
	r26.u64 = r18.u64;
	// mr r19,r18
	r19.u64 = r18.u64;
	// mr r25,r18
	r25.u64 = r18.u64;
loc_82B68F64:
	// cmplw cr6,r24,r11
	cr6.compare<uint32_t>(r24.u32, r11.u32, xer);
	// bne cr6,0x82b68f7c
	if (!cr6.eq) goto loc_82B68F7C;
	// mr r20,r18
	r20.u64 = r18.u64;
	// mr r26,r18
	r26.u64 = r18.u64;
	// mr r23,r18
	r23.u64 = r18.u64;
	// mr r29,r18
	r29.u64 = r18.u64;
loc_82B68F7C:
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82b68fa0
	if (cr6.eq) goto loc_82B68FA0;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// not r7,r8
	ctx.r7.u64 = ~ctx.r8.u64;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82b6909c
	if (!cr6.eq) goto loc_82B6909C;
loc_82B68FA0:
	// cmpwi cr6,r22,-1
	cr6.compare<int32_t>(r22.s32, -1, xer);
	// beq cr6,0x82b68fc4
	if (cr6.eq) goto loc_82B68FC4;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r10,r22,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// not r7,r8
	ctx.r7.u64 = ~ctx.r8.u64;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82b6909c
	if (!cr6.eq) goto loc_82B6909C;
loc_82B68FC4:
	// cmpwi cr6,r25,-1
	cr6.compare<int32_t>(r25.s32, -1, xer);
	// beq cr6,0x82b68fe8
	if (cr6.eq) goto loc_82B68FE8;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r10,r25,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// not r7,r8
	ctx.r7.u64 = ~ctx.r8.u64;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82b6909c
	if (!cr6.eq) goto loc_82B6909C;
loc_82B68FE8:
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// beq cr6,0x82b6900c
	if (cr6.eq) goto loc_82B6900C;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// not r7,r8
	ctx.r7.u64 = ~ctx.r8.u64;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82b6909c
	if (!cr6.eq) goto loc_82B6909C;
loc_82B6900C:
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, xer);
	// beq cr6,0x82b69030
	if (cr6.eq) goto loc_82B69030;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r10,r23,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// not r7,r8
	ctx.r7.u64 = ~ctx.r8.u64;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82b6909c
	if (!cr6.eq) goto loc_82B6909C;
loc_82B69030:
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(r26.s32, -1, xer);
	// beq cr6,0x82b69054
	if (cr6.eq) goto loc_82B69054;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r10,r26,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// not r7,r8
	ctx.r7.u64 = ~ctx.r8.u64;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82b6909c
	if (!cr6.eq) goto loc_82B6909C;
loc_82B69054:
	// cmpwi cr6,r19,-1
	cr6.compare<int32_t>(r19.s32, -1, xer);
	// beq cr6,0x82b69078
	if (cr6.eq) goto loc_82B69078;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r10,r19,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// not r7,r8
	ctx.r7.u64 = ~ctx.r8.u64;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// bne cr6,0x82b6909c
	if (!cr6.eq) goto loc_82B6909C;
loc_82B69078:
	// cmpwi cr6,r20,-1
	cr6.compare<int32_t>(r20.s32, -1, xer);
	// beq cr6,0x82b6974c
	if (cr6.eq) goto loc_82B6974C;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r10,r20,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// not r7,r8
	ctx.r7.u64 = ~ctx.r8.u64;
	// rlwinm r6,r7,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82b6974c
	if (cr6.eq) goto loc_82B6974C;
loc_82B6909C:
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x82b6916c
	if (cr6.eq) goto loc_82B6916C;
	// rlwinm r30,r9,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r30
	r11.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// not r10,r11
	ctx.r10.u64 = ~r11.u64;
	// rlwinm r9,r10,1,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x82b6916c
	if (!cr6.eq) goto loc_82B6916C;
	// clrldi r11,r28,32
	r11.u64 = r28.u64 & 0xFFFFFFFF;
	// lfs f4,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f4.f64 = double(temp.f32);
	// clrldi r10,r27,32
	ctx.r10.u64 = r27.u64 & 0xFFFFFFFF;
	// lfs f6,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f6.f64 = double(temp.f32);
	// std r11,464(r1)
	REX_STORE_U64(ctx.r1.u32 + 464, r11.u64);
	// lfd f12,464(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 464);
	// std r10,344(r1)
	REX_STORE_U64(ctx.r1.u32 + 344, ctx.r10.u64);
	// lfd f11,344(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 344);
	// clrldi r9,r24,32
	ctx.r9.u64 = r24.u64 & 0xFFFFFFFF;
	// lfs f0,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// lfs f13,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// std r9,360(r1)
	REX_STORE_U64(ctx.r1.u32 + 360, ctx.r9.u64);
	// lfd f8,360(r1)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r1.u32 + 360);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// lfs f10,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// fcfid f5,f11
	ctx.f5.f64 = double(ctx.f11.s64);
	// lfs f9,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f9.f64 = double(temp.f32);
	// fcfid f3,f12
	ctx.f3.f64 = double(ctx.f12.s64);
	// lfs f2,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f2.f64 = double(temp.f32);
	// frsp f1,f7
	ctx.f1.f64 = double(float(ctx.f7.f64));
	// lfs f12,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,168
	ctx.r4.s64 = ctx.r1.s64 + 168;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// frsp f8,f5
	ctx.f8.f64 = double(float(ctx.f5.f64));
	// frsp f7,f3
	ctx.f7.f64 = double(float(ctx.f3.f64));
	// fmsubs f6,f6,f1,f4
	ctx.f6.f64 = double(float(std::fma(ctx.f6.f64, ctx.f1.f64, -ctx.f4.f64)));
	// fmsubs f5,f10,f8,f9
	ctx.f5.f64 = double(float(std::fma(ctx.f10.f64, ctx.f8.f64, -ctx.f9.f64)));
	// fmsubs f4,f0,f7,f13
	ctx.f4.f64 = double(float(std::fma(f0.f64, ctx.f7.f64, -ctx.f13.f64)));
	// fadds f3,f6,f11
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f11.f64));
	// stfs f3,176(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fadds f1,f5,f12
	ctx.f1.f64 = double(float(ctx.f5.f64 + ctx.f12.f64));
	// stfs f1,172(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fadds f0,f4,f2
	f0.f64 = double(float(ctx.f4.f64 + ctx.f2.f64));
	// stfs f0,168(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// bl 0x82b7fea8
	sub_82B7FEA8(ctx, base);
	// lwz r8,280(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r7,108(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 108);
	// oris r6,r8,32768
	ctx.r6.u64 = ctx.r8.u64 | 2147483648;
	// stwx r6,r7,r30
	REX_STORE_U32(ctx.r7.u32 + r30.u32, ctx.r6.u32);
loc_82B6916C:
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// beq cr6,0x82b69240
	if (cr6.eq) goto loc_82B69240;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r30,r29,2,0,29
	r30.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82b69240
	if (!cr6.eq) goto loc_82B69240;
	// clrldi r10,r28,32
	ctx.r10.u64 = r28.u64 & 0xFFFFFFFF;
	// lfs f10,84(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// addi r9,r24,1
	ctx.r9.s64 = r24.s64 + 1;
	// lfs f7,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f7.f64 = double(temp.f32);
	// std r10,408(r1)
	REX_STORE_U64(ctx.r1.u32 + 408, ctx.r10.u64);
	// lfd f4,408(r1)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r1.u32 + 408);
	// clrldi r8,r9,32
	ctx.r8.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// lfs f0,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// clrldi r11,r27,32
	r11.u64 = r27.u64 & 0xFFFFFFFF;
	// lfs f13,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// std r8,376(r1)
	REX_STORE_U64(ctx.r1.u32 + 376, ctx.r8.u64);
	// lfs f12,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// std r11,392(r1)
	REX_STORE_U64(ctx.r1.u32 + 392, r11.u64);
	// lfd f6,392(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + 392);
	// fcfid f3,f6
	ctx.f3.f64 = double(ctx.f6.s64);
	// lfs f11,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// lfd f9,376(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 376);
	// fcfid f2,f4
	ctx.f2.f64 = double(ctx.f4.s64);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// lfs f1,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// frsp f6,f3
	ctx.f6.f64 = double(float(ctx.f3.f64));
	// lfs f9,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,136
	ctx.r4.s64 = ctx.r1.s64 + 136;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// frsp f5,f8
	ctx.f5.f64 = double(float(ctx.f8.f64));
	// lfs f8,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// fmsubs f3,f12,f6,f11
	ctx.f3.f64 = double(float(std::fma(ctx.f12.f64, ctx.f6.f64, -ctx.f11.f64)));
	// fmsubs f7,f5,f10,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f5.f64, ctx.f10.f64, -ctx.f7.f64)));
	// frsp f5,f2
	ctx.f5.f64 = double(float(ctx.f2.f64));
	// fadds f4,f7,f8
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// stfs f4,144(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fmsubs f2,f0,f5,f13
	ctx.f2.f64 = double(float(std::fma(f0.f64, ctx.f5.f64, -ctx.f13.f64)));
	// fadds f0,f3,f9
	f0.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// stfs f0,140(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fadds f13,f2,f1
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// bl 0x82b7fea8
	sub_82B7FEA8(ctx, base);
	// lwz r7,280(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r6,108(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 108);
	// oris r5,r7,32768
	ctx.r5.u64 = ctx.r7.u64 | 2147483648;
	// stwx r5,r6,r30
	REX_STORE_U32(ctx.r6.u32 + r30.u32, ctx.r5.u32);
loc_82B69240:
	// cmpwi cr6,r25,-1
	cr6.compare<int32_t>(r25.s32, -1, xer);
	// beq cr6,0x82b69314
	if (cr6.eq) goto loc_82B69314;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r30,r25,2,0,29
	r30.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82b69314
	if (!cr6.eq) goto loc_82B69314;
	// clrldi r11,r28,32
	r11.u64 = r28.u64 & 0xFFFFFFFF;
	// lfs f13,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// clrldi r10,r24,32
	ctx.r10.u64 = r24.u64 & 0xFFFFFFFF;
	// lfs f0,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// std r11,424(r1)
	REX_STORE_U64(ctx.r1.u32 + 424, r11.u64);
	// addi r9,r27,1
	ctx.r9.s64 = r27.s64 + 1;
	// std r10,440(r1)
	REX_STORE_U64(ctx.r1.u32 + 440, ctx.r10.u64);
	// lfs f10,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// clrldi r8,r9,32
	ctx.r8.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// lfs f9,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// std r8,456(r1)
	REX_STORE_U64(ctx.r1.u32 + 456, ctx.r8.u64);
	// lfd f6,456(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + 456);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// lfs f7,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f7.f64 = double(temp.f32);
	// lfd f12,424(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 424);
	// li r6,0
	ctx.r6.s64 = 0;
	// lfd f11,440(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 440);
	// fcfid f1,f12
	ctx.f1.f64 = double(ctx.f12.s64);
	// fcfid f3,f11
	ctx.f3.f64 = double(ctx.f11.s64);
	// lfs f4,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f4.f64 = double(temp.f32);
	// frsp f11,f5
	ctx.f11.f64 = double(float(ctx.f5.f64));
	// lfs f2,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// frsp f5,f1
	ctx.f5.f64 = double(float(ctx.f1.f64));
	// frsp f6,f3
	ctx.f6.f64 = double(float(ctx.f3.f64));
	// fmsubs f3,f11,f10,f9
	ctx.f3.f64 = double(float(std::fma(ctx.f11.f64, ctx.f10.f64, -ctx.f9.f64)));
	// fmsubs f0,f0,f5,f13
	f0.f64 = double(float(std::fma(f0.f64, ctx.f5.f64, -ctx.f13.f64)));
	// fmsubs f1,f8,f6,f7
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f6.f64, -ctx.f7.f64)));
	// fadds f13,f3,f2
	ctx.f13.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fadds f11,f0,f4
	ctx.f11.f64 = double(float(f0.f64 + ctx.f4.f64));
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fadds f12,f1,f12
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f12.f64));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// bl 0x82b7fea8
	sub_82B7FEA8(ctx, base);
	// lwz r7,280(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r6,108(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 108);
	// oris r5,r7,32768
	ctx.r5.u64 = ctx.r7.u64 | 2147483648;
	// stwx r5,r6,r30
	REX_STORE_U32(ctx.r6.u32 + r30.u32, ctx.r5.u32);
loc_82B69314:
	// cmpwi cr6,r26,-1
	cr6.compare<int32_t>(r26.s32, -1, xer);
	// beq cr6,0x82b693ec
	if (cr6.eq) goto loc_82B693EC;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r30,r26,2,0,29
	r30.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82b693ec
	if (!cr6.eq) goto loc_82B693EC;
	// addi r8,r27,1
	ctx.r8.s64 = r27.s64 + 1;
	// lfs f12,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r24,1
	r11.s64 = r24.s64 + 1;
	// lfs f11,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// clrldi r6,r8,32
	ctx.r6.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// lfs f13,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// lfs f0,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// std r6,472(r1)
	REX_STORE_U64(ctx.r1.u32 + 472, ctx.r6.u64);
	// lfd f8,472(r1)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r1.u32 + 472);
	// std r9,304(r1)
	REX_STORE_U64(ctx.r1.u32 + 304, ctx.r9.u64);
	// clrldi r10,r28,32
	ctx.r10.u64 = r28.u64 & 0xFFFFFFFF;
	// lfs f10,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// std r10,432(r1)
	REX_STORE_U64(ctx.r1.u32 + 432, ctx.r10.u64);
	// lfd f3,432(r1)
	ctx.f3.u64 = REX_LOAD_U64(ctx.r1.u32 + 432);
	// fcfid f1,f3
	ctx.f1.f64 = double(ctx.f3.s64);
	// lfs f9,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f9.f64 = double(temp.f32);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// lfd f5,304(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + 304);
	// fcfid f2,f5
	ctx.f2.f64 = double(ctx.f5.s64);
	// lfs f6,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f6.f64 = double(temp.f32);
	// frsp f3,f1
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// lfs f8,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f8.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// frsp f4,f7
	ctx.f4.f64 = double(float(ctx.f7.f64));
	// lfs f7,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// fmsubs f0,f0,f3,f13
	f0.f64 = double(float(std::fma(f0.f64, ctx.f3.f64, -ctx.f13.f64)));
	// fmsubs f5,f4,f12,f11
	ctx.f5.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, -ctx.f11.f64)));
	// frsp f4,f2
	ctx.f4.f64 = double(float(ctx.f2.f64));
	// fadds f12,f0,f6
	ctx.f12.f64 = double(float(f0.f64 + ctx.f6.f64));
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fadds f2,f5,f8
	ctx.f2.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f2,108(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmsubs f1,f4,f10,f9
	ctx.f1.f64 = double(float(std::fma(ctx.f4.f64, ctx.f10.f64, -ctx.f9.f64)));
	// fadds f13,f1,f7
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f7.f64));
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// bl 0x82b7fea8
	sub_82B7FEA8(ctx, base);
	// lwz r5,280(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r4,108(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 108);
	// oris r3,r5,32768
	ctx.r3.u64 = ctx.r5.u64 | 2147483648;
	// stwx r3,r4,r30
	REX_STORE_U32(ctx.r4.u32 + r30.u32, ctx.r3.u32);
loc_82B693EC:
	// cmpwi cr6,r22,-1
	cr6.compare<int32_t>(r22.s32, -1, xer);
	// beq cr6,0x82b694c0
	if (cr6.eq) goto loc_82B694C0;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r30,r22,2,0,29
	r30.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82b694c0
	if (!cr6.eq) goto loc_82B694C0;
	// clrldi r10,r24,32
	ctx.r10.u64 = r24.u64 & 0xFFFFFFFF;
	// lfs f12,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r28,1
	r11.s64 = r28.s64 + 1;
	// lfs f11,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// std r10,400(r1)
	REX_STORE_U64(ctx.r1.u32 + 400, ctx.r10.u64);
	// lfd f7,400(r1)
	ctx.f7.u64 = REX_LOAD_U64(ctx.r1.u32 + 400);
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// lfs f2,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f2.f64 = double(temp.f32);
	// clrldi r8,r27,32
	ctx.r8.u64 = r27.u64 & 0xFFFFFFFF;
	// lfs f8,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// std r9,336(r1)
	REX_STORE_U64(ctx.r1.u32 + 336, ctx.r9.u64);
	// lfs f0,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// std r8,320(r1)
	REX_STORE_U64(ctx.r1.u32 + 320, ctx.r8.u64);
	// lfd f10,320(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 320);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// lfs f13,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// lfd f5,336(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + 336);
	// frsp f6,f9
	ctx.f6.f64 = double(float(ctx.f9.f64));
	// fcfid f4,f7
	ctx.f4.f64 = double(ctx.f7.s64);
	// lfs f1,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// fcfid f3,f5
	ctx.f3.f64 = double(ctx.f5.s64);
	// lfs f10,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// fmsubs f7,f12,f6,f11
	ctx.f7.f64 = double(float(std::fma(ctx.f12.f64, ctx.f6.f64, -ctx.f11.f64)));
	// frsp f6,f4
	ctx.f6.f64 = double(float(ctx.f4.f64));
	// frsp f5,f3
	ctx.f5.f64 = double(float(ctx.f3.f64));
	// fadds f4,f7,f10
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f10.f64));
	// stfs f4,124(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmsubs f3,f8,f6,f2
	ctx.f3.f64 = double(float(std::fma(ctx.f8.f64, ctx.f6.f64, -ctx.f2.f64)));
	// fmsubs f2,f5,f0,f13
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, -ctx.f13.f64)));
	// fadds f0,f3,f9
	f0.f64 = double(float(ctx.f3.f64 + ctx.f9.f64));
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f13,f2,f1
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f1.f64));
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x82b7fea8
	sub_82B7FEA8(ctx, base);
	// lwz r7,280(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r6,108(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 108);
	// oris r5,r7,32768
	ctx.r5.u64 = ctx.r7.u64 | 2147483648;
	// stwx r5,r6,r30
	REX_STORE_U32(ctx.r6.u32 + r30.u32, ctx.r5.u32);
loc_82B694C0:
	// cmpwi cr6,r23,-1
	cr6.compare<int32_t>(r23.s32, -1, xer);
	// beq cr6,0x82b69598
	if (cr6.eq) goto loc_82B69598;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r30,r23,2,0,29
	r30.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82b69598
	if (!cr6.eq) goto loc_82B69598;
	// clrldi r7,r27,32
	ctx.r7.u64 = r27.u64 & 0xFFFFFFFF;
	// lfs f12,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r24,1
	r11.s64 = r24.s64 + 1;
	// lfs f11,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// std r7,288(r1)
	REX_STORE_U64(ctx.r1.u32 + 288, ctx.r7.u64);
	// addi r10,r28,1
	ctx.r10.s64 = r28.s64 + 1;
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// lfs f13,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// clrldi r8,r10,32
	ctx.r8.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lfs f0,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// std r9,352(r1)
	REX_STORE_U64(ctx.r1.u32 + 352, ctx.r9.u64);
	// lfs f10,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// std r8,416(r1)
	REX_STORE_U64(ctx.r1.u32 + 416, ctx.r8.u64);
	// lfs f7,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f7.f64 = double(temp.f32);
	// lfs f1,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,152
	ctx.r4.s64 = ctx.r1.s64 + 152;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lfd f9,288(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 288);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// lfs f9,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// lfd f6,352(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + 352);
	// lfd f4,416(r1)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r1.u32 + 416);
	// fcfid f3,f6
	ctx.f3.f64 = double(ctx.f6.s64);
	// fcfid f2,f4
	ctx.f2.f64 = double(ctx.f4.s64);
	// frsp f5,f8
	ctx.f5.f64 = double(float(ctx.f8.f64));
	// lfs f8,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// frsp f4,f2
	ctx.f4.f64 = double(float(ctx.f2.f64));
	// fmsubs f6,f12,f5,f11
	ctx.f6.f64 = double(float(std::fma(ctx.f12.f64, ctx.f5.f64, -ctx.f11.f64)));
	// frsp f5,f3
	ctx.f5.f64 = double(float(ctx.f3.f64));
	// fmsubs f0,f4,f0,f13
	f0.f64 = double(float(std::fma(ctx.f4.f64, f0.f64, -ctx.f13.f64)));
	// fadds f3,f6,f9
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// stfs f3,156(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fmsubs f2,f5,f10,f7
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, ctx.f10.f64, -ctx.f7.f64)));
	// fadds f12,f0,f1
	ctx.f12.f64 = double(float(f0.f64 + ctx.f1.f64));
	// stfs f12,152(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fadds f13,f2,f8
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// stfs f13,160(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// bl 0x82b7fea8
	sub_82B7FEA8(ctx, base);
	// lwz r6,280(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r5,108(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 108);
	// oris r4,r6,32768
	ctx.r4.u64 = ctx.r6.u64 | 2147483648;
	// stwx r4,r5,r30
	REX_STORE_U32(ctx.r5.u32 + r30.u32, ctx.r4.u32);
loc_82B69598:
	// cmpwi cr6,r19,-1
	cr6.compare<int32_t>(r19.s32, -1, xer);
	// beq cr6,0x82b69670
	if (cr6.eq) goto loc_82B69670;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r30,r19,2,0,29
	r30.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82b69670
	if (!cr6.eq) goto loc_82B69670;
	// addi r11,r27,1
	r11.s64 = r27.s64 + 1;
	// lfs f0,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// clrldi r10,r24,32
	ctx.r10.u64 = r24.u64 & 0xFFFFFFFF;
	// lfs f13,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// lfs f12,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// std r10,368(r1)
	REX_STORE_U64(ctx.r1.u32 + 368, ctx.r10.u64);
	// addi r8,r28,1
	ctx.r8.s64 = r28.s64 + 1;
	// std r9,448(r1)
	REX_STORE_U64(ctx.r1.u32 + 448, ctx.r9.u64);
	// lfd f10,448(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 448);
	// clrldi r5,r8,32
	ctx.r5.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// lfs f9,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// std r5,384(r1)
	REX_STORE_U64(ctx.r1.u32 + 384, ctx.r5.u64);
	// lfd f5,384(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + 384);
	// fcfid f4,f5
	ctx.f4.f64 = double(ctx.f5.s64);
	// lfs f7,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f7.f64 = double(temp.f32);
	// lfd f11,368(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 368);
	// fcfid f2,f10
	ctx.f2.f64 = double(ctx.f10.s64);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lfs f6,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f6.f64 = double(temp.f32);
	// frsp f10,f4
	ctx.f10.f64 = double(float(ctx.f4.f64));
	// lfs f3,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f1.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,184
	ctx.r4.s64 = ctx.r1.s64 + 184;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// frsp f5,f2
	ctx.f5.f64 = double(float(ctx.f2.f64));
	// frsp f4,f11
	ctx.f4.f64 = double(float(ctx.f11.f64));
	// fmsubs f2,f10,f0,f13
	ctx.f2.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, -ctx.f13.f64)));
	// fmsubs f0,f5,f12,f9
	f0.f64 = double(float(std::fma(ctx.f5.f64, ctx.f12.f64, -ctx.f9.f64)));
	// fmsubs f13,f8,f4,f7
	ctx.f13.f64 = double(float(std::fma(ctx.f8.f64, ctx.f4.f64, -ctx.f7.f64)));
	// fadds f12,f2,f6
	ctx.f12.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// stfs f12,184(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// fadds f11,f0,f3
	ctx.f11.f64 = double(float(f0.f64 + ctx.f3.f64));
	// stfs f11,188(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// fadds f10,f13,f1
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// stfs f10,192(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// bl 0x82b7fea8
	sub_82B7FEA8(ctx, base);
	// lwz r4,280(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r3,108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 108);
	// oris r11,r4,32768
	r11.u64 = ctx.r4.u64 | 2147483648;
	// stwx r11,r3,r30
	REX_STORE_U32(ctx.r3.u32 + r30.u32, r11.u32);
loc_82B69670:
	// cmpwi cr6,r20,-1
	cr6.compare<int32_t>(r20.s32, -1, xer);
	// beq cr6,0x82b6974c
	if (cr6.eq) goto loc_82B6974C;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm r30,r20,2,0,29
	r30.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r30
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82b6974c
	if (!cr6.eq) goto loc_82B6974C;
	// addi r6,r27,1
	ctx.r6.s64 = r27.s64 + 1;
	// lfs f13,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r24,1
	r11.s64 = r24.s64 + 1;
	// lfs f12,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// clrldi r5,r6,32
	ctx.r5.u64 = ctx.r6.u64 & 0xFFFFFFFF;
	// lfs f11,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// lfs f0,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// std r5,312(r1)
	REX_STORE_U64(ctx.r1.u32 + 312, ctx.r5.u64);
	// addi r10,r28,1
	ctx.r10.s64 = r28.s64 + 1;
	// std r9,296(r1)
	REX_STORE_U64(ctx.r1.u32 + 296, ctx.r9.u64);
	// lfs f9,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// clrldi r8,r10,32
	ctx.r8.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lfs f8,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// std r8,328(r1)
	REX_STORE_U64(ctx.r1.u32 + 328, ctx.r8.u64);
	// lfd f3,328(r1)
	ctx.f3.u64 = REX_LOAD_U64(ctx.r1.u32 + 328);
	// fcfid f1,f3
	ctx.f1.f64 = double(ctx.f3.s64);
	// lfs f4,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f4.f64 = double(temp.f32);
	// lfd f6,312(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + 312);
	// frsp f3,f1
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// lfd f10,296(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 296);
	// fcfid f5,f6
	ctx.f5.f64 = double(ctx.f6.s64);
	// fcfid f2,f10
	ctx.f2.f64 = double(ctx.f10.s64);
	// lfs f10,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,200
	ctx.r4.s64 = ctx.r1.s64 + 200;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// fmsubs f0,f3,f0,f13
	f0.f64 = double(float(std::fma(ctx.f3.f64, f0.f64, -ctx.f13.f64)));
	// frsp f6,f5
	ctx.f6.f64 = double(float(ctx.f5.f64));
	// frsp f5,f2
	ctx.f5.f64 = double(float(ctx.f2.f64));
	// fmsubs f2,f6,f12,f11
	ctx.f2.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, -ctx.f11.f64)));
	// fmsubs f1,f5,f9,f8
	ctx.f1.f64 = double(float(std::fma(ctx.f5.f64, ctx.f9.f64, -ctx.f8.f64)));
	// fadds f11,f0,f7
	ctx.f11.f64 = double(float(f0.f64 + ctx.f7.f64));
	// stfs f11,200(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fadds f13,f2,f4
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// stfs f13,204(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// fadds f12,f1,f10
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f10.f64));
	// stfs f12,208(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// bl 0x82b7fea8
	sub_82B7FEA8(ctx, base);
	// lwz r4,280(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r3,108(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 108);
	// oris r11,r4,32768
	r11.u64 = ctx.r4.u64 | 2147483648;
	// stwx r11,r3,r30
	REX_STORE_U32(ctx.r3.u32 + r30.u32, r11.u32);
loc_82B6974C:
	// lwz r7,88(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 88);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmplw cr6,r28,r7
	cr6.compare<uint32_t>(r28.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b68ef8
	if (cr6.lt) goto loc_82B68EF8;
loc_82B6975C:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// cmplw cr6,r27,r7
	cr6.compare<uint32_t>(r27.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b68eec
	if (cr6.lt) goto loc_82B68EEC;
loc_82B69768:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// cmplw cr6,r24,r7
	cr6.compare<uint32_t>(r24.u32, ctx.r7.u32, xer);
	// blt cr6,0x82b68ee0
	if (cr6.lt) goto loc_82B68EE0;
loc_82B69774:
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82b9c378
	sub_82B9C378(ctx, base);
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// addi r1,r1,608
	ctx.r1.s64 = ctx.r1.s64 + 608;
	// b 0x82a90f3c
	return;
}

DEFINE_REX_FUNC(sub_82BE7EE8) {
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
	// addi r9,r11,20816
	ctx.r9.s64 = r11.s64 + 20816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82be7f1c
	if (cr6.eq) goto loc_82BE7F1C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82BE7F1C:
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

DEFINE_REX_FUNC(sub_82BE9E68) {
	REX_FUNC_PROLOGUE();
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// b 0x82b94ae8
	sub_82B94AE8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82BEA3E0) {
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
	// lwz r10,380(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 380);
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

DEFINE_REX_FUNC(sub_82BEDB60) {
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
	// beq cr6,0x82bedcb4
	if (cr6.eq) goto loc_82BEDCB4;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r29,12(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,200(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 200);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r30,-31961
	r30.s64 = -2094596096;
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r8,24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r5,r3,24
	ctx.r5.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82bedc9c
	if (cr6.eq) goto loc_82BEDC9C;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,196(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 196);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13464(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 13464);
	// cmplwi cr6,r3,2
	cr6.compare<uint32_t>(ctx.r3.u32, 2, xer);
	// bne cr6,0x82bedc1c
	if (!cr6.eq) goto loc_82BEDC1C;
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
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r4,r8,26748
	ctx.r4.s64 = ctx.r8.s64 + 26748;
	// b 0x82bedc78
	goto loc_82BEDC78;
loc_82BEDC1C:
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82bedc44
	if (!cr6.eq) goto loc_82BEDC44;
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
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// addi r4,r8,-4008
	ctx.r4.s64 = ctx.r8.s64 + -4008;
	// b 0x82bedc78
	goto loc_82BEDC78;
loc_82BEDC44:
	// cmplwi cr6,r3,3
	cr6.compare<uint32_t>(ctx.r3.u32, 3, xer);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bne cr6,0x82bedc6c
	if (!cr6.eq) goto loc_82BEDC6C;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// addi r4,r8,26732
	ctx.r4.s64 = ctx.r8.s64 + 26732;
	// b 0x82bedc78
	goto loc_82BEDC78;
loc_82BEDC6C:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// addi r4,r8,-29208
	ctx.r4.s64 = ctx.r8.s64 + -29208;
loc_82BEDC78:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lis r8,2
	ctx.r8.s64 = 131072;
	// addi r7,r9,26712
	ctx.r7.s64 = ctx.r9.s64 + 26712;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,44(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BEDC9C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82bedcdc
	if (cr6.eq) goto loc_82BEDCDC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82BEDCB4:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,26684
	ctx.r8.s64 = r11.s64 + 26684;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,24220
	ctx.r4.s64 = ctx.r9.s64 + 24220;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,656
	ctx.r5.s64 = 656;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82BEDCDC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C0ABE8) {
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
	// beq cr6,0x82c0ac3c
	if (cr6.eq) goto loc_82C0AC3C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r30,16(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x82c177d8
	sub_82C177D8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82c0ac64
	if (cr6.eq) goto loc_82C0AC64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82c0ac64
	goto loc_82C0AC64;
loc_82C0AC3C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,-24596
	ctx.r8.s64 = r11.s64 + -24596;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,-24680
	ctx.r4.s64 = ctx.r9.s64 + -24680;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,14
	ctx.r5.s64 = 14;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C0AC64:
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

DEFINE_REX_FUNC(sub_82C11DF8) {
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
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c11e5c
	if (cr6.eq) goto loc_82C11E5C;
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lwz r31,16(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,152(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 152);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82c11e84
	if (cr6.eq) goto loc_82C11E84;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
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
loc_82C11E5C:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,-20452
	ctx.r8.s64 = r11.s64 + -20452;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,-20560
	ctx.r4.s64 = ctx.r9.s64 + -20560;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,15
	ctx.r5.s64 = 15;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C11E84:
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

DEFINE_REX_FUNC(sub_82C1A910) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c1a964
	if (cr6.eq) goto loc_82C1A964;
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// stfs f31,128(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,180(r31)
	REX_STORE_U32(r31.u32 + 180, r11.u32);
	// beq cr6,0x82c1a98c
	if (cr6.eq) goto loc_82C1A98C;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82c1a98c
	goto loc_82C1A98C;
loc_82C1A964:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,-18044
	ctx.r8.s64 = r11.s64 + -18044;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,-18228
	ctx.r4.s64 = ctx.r9.s64 + -18228;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,138
	ctx.r5.s64 = 138;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C1A98C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C1E280) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,172(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// addi r10,r3,940
	ctx.r10.s64 = ctx.r3.s64 + 940;
	// stw r11,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, r11.u32);
	// stw r4,172(r3)
	REX_STORE_U32(ctx.r3.u32 + 172, ctx.r4.u32);
	// lwz r11,952(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 952);
	// lwz r9,3792(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 3792);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,3792(r11)
	REX_STORE_U32(r11.u32 + 3792, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,952(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 952);
	// lwz r9,3796(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 3796);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x82c1e2c0
	if (!cr6.lt) goto loc_82C1E2C0;
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r9,3796(r11)
	REX_STORE_U32(r11.u32 + 3796, ctx.r9.u32);
	// blr 
	return;
loc_82C1E2C0:
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r11,3796(r10)
	REX_STORE_U32(ctx.r10.u32 + 3796, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C25B20) {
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
	// lis r11,-31961
	r11.s64 = -2094596096;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r5,94
	ctx.r5.s64 = 94;
	// lwz r3,13460(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 13460);
	// li r4,644
	ctx.r4.s64 = 644;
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
	// beq cr6,0x82c25b90
	if (cr6.eq) goto loc_82C25B90;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82caf520
	sub_82CAF520(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c25b84
	if (cr6.eq) goto loc_82C25B84;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82c24be8
	sub_82C24BE8(ctx, base);
loc_82C25B84:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82C25B90:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C2F920) {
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
	// bl 0x82c2ed80
	sub_82C2ED80(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c2f958
	if (cr6.eq) goto loc_82C2F958;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82C2F958:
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

DEFINE_REX_FUNC(sub_82C31F40) {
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
	// lis r10,128
	ctx.r10.s64 = 8388608;
	// rlwinm r11,r31,0,6,11
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x3F00000;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82c31f9c
	if (cr6.eq) goto loc_82C31F9C;
	// bl 0x82ce45b8
	sub_82CE45B8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r8,80(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 80);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82c31fd4
	goto loc_82C31FD4;
loc_82C31F9C:
	// bl 0x82ce45b8
	sub_82CE45B8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r8,-32244
	ctx.r8.s64 = -2113142784;
	// lis r7,-32244
	ctx.r7.s64 = -2113142784;
	// addi r6,r9,-6136
	ctx.r6.s64 = ctx.r9.s64 + -6136;
	// addi r5,r8,-6036
	ctx.r5.s64 = ctx.r8.s64 + -6036;
	// addi r4,r7,-6208
	ctx.r4.s64 = ctx.r7.s64 + -6208;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82c2e818
	sub_82C2E818(ctx, base);
loc_82C31FD4:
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

DEFINE_REX_FUNC(sub_82C3DEA0) {
	REX_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,496(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 496);
	f0.f64 = double(temp.f32);
	// lfs f13,500(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 500);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,504(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 504);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// stfs f13,4(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f12,8(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C3E340) {
	REX_FUNC_PROLOGUE();
	// stw r4,564(r3)
	REX_STORE_U32(ctx.r3.u32 + 564, ctx.r4.u32);
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// lwz r3,288(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 288);
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82c65060
	sub_82C65060(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82C3FC50) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-120
	ctx.r3.s64 = ctx.r3.s64 + -120;
	// b 0x82c3de88
	sub_82C3DE88(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82C40978) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// lwz r10,120(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 120);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r9,r3,0,24,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82c40ad8
	if (!cr6.eq) goto loc_82C40AD8;
	// lwz r3,380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 380);
	// lwz r11,136(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// clrlwi r29,r11,31
	r29.u64 = r11.u32 & 0x1;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x82c409d0
	if (!cr6.eq) goto loc_82C409D0;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fadds f0,f31,f0
	f0.f64 = double(float(f31.f64 + f0.f64));
	// b 0x82c409d4
	goto loc_82C409D4;
loc_82C409D0:
	// fmr f0,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = f31.f64;
loc_82C409D4:
	// lfs f13,632(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 632);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82c40ad8
	if (!cr6.lt) goto loc_82C40AD8;
	// stfs f0,632(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 632, temp.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82c241d0
	sub_82C241D0(ctx, base);
	// lfs f0,304(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 304);
	f0.f64 = double(temp.f32);
	// stfs f0,244(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 244, temp.u32);
	// li r30,1
	r30.s64 = 1;
	// lfs f13,308(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 308);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r31,244
	r11.s64 = r31.s64 + 244;
	// stfs f13,248(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 248, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f12,312(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 312);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f12,252(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 252, temp.u32);
	// lfs f11,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,256(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 256, temp.u32);
	// stb r30,285(r31)
	REX_STORE_U8(r31.u32 + 285, r30.u8);
	// lfs f9,256(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	ctx.f9.f64 = double(temp.f32);
	// lwz r11,380(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 380);
	// lfs f8,244(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 244);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,248(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 248);
	ctx.f7.f64 = double(temp.f32);
	// lfs f10,252(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 252);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,88(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f8,80(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f9,92(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lfs f6,116(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 116);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f1,f6,f31
	ctx.f1.f64 = double(float(ctx.f6.f64 * f31.f64));
	// bl 0x82c3d998
	sub_82C3D998(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 380);
	// bl 0x82c241d0
	sub_82C241D0(ctx, base);
	// lfs f5,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f4.f64 = double(temp.f32);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// lfs f3,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f2.f64 = double(temp.f32);
	// stfs f5,244(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 244, temp.u32);
	// stfs f4,248(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 248, temp.u32);
	// stfs f3,252(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 252, temp.u32);
	// stfs f2,256(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 256, temp.u32);
	// lwz r10,388(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 388);
	// ori r9,r10,4096
	ctx.r9.u64 = ctx.r10.u64 | 4096;
	// stb r30,285(r31)
	REX_STORE_U8(r31.u32 + 285, r30.u8);
	// stw r9,388(r31)
	REX_STORE_U32(r31.u32 + 388, ctx.r9.u32);
	// beq cr6,0x82c40abc
	if (cr6.eq) goto loc_82C40ABC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,380(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 380);
	// bl 0x82c241d0
	sub_82C241D0(ctx, base);
	// lfs f0,292(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 292);
	f0.f64 = double(temp.f32);
	// stfs f0,232(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 232, temp.u32);
	// lfs f13,296(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 296);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,236(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 236, temp.u32);
	// lfs f12,300(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 300);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,240(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 240, temp.u32);
	// stb r30,285(r31)
	REX_STORE_U8(r31.u32 + 285, r30.u8);
loc_82C40ABC:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c3f460
	sub_82C3F460(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
loc_82C40AD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82C54770) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// stfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c547d0
	if (cr6.eq) goto loc_82C547D0;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// lwz r31,16(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,260(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 260);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82c547f8
	if (cr6.eq) goto loc_82C547F8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82c547f8
	goto loc_82C547F8;
loc_82C547D0:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,60
	ctx.r8.s64 = r11.s64 + 60;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,-1556
	ctx.r4.s64 = ctx.r9.s64 + -1556;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,204
	ctx.r5.s64 = 204;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C547F8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-24(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C59C88) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,332(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 332);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,108(r30)
	REX_STORE_U32(r30.u32 + 108, ctx.r3.u32);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,364(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 364);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,112(r30)
	REX_STORE_U32(r30.u32 + 112, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x82c138c0
	sub_82C138C0(ctx, base);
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

DEFINE_REX_FUNC(sub_82C5D540) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,160(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 160);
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

DEFINE_REX_FUNC(sub_82C5EA10) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,24(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,212(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 212);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// lfs f13,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f11,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f10,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f10.f64 = double(temp.f32);
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stfs f13,108(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 108, temp.u32);
	// stfs f11,112(r30)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r30.u32 + 112, temp.u32);
	// stfs f10,116(r30)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r30.u32 + 116, temp.u32);
	// stfs f12,120(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 120, temp.u32);
	// bl 0x82c138c0
	sub_82C138C0(ctx, base);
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

DEFINE_REX_FUNC(sub_82C67130) {
	REX_FUNC_PROLOGUE();
	// stw r4,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C67188) {
	REX_FUNC_PROLOGUE();
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,10
	ctx.r4.s64 = 10;
	// b 0x82c6e5c0
	sub_82C6E5C0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82C672E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,904(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 904, temp.u32);
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,20
	ctx.r4.s64 = 20;
	// b 0x82c6e5c0
	sub_82C6E5C0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82C678E0) {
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
	PPCRegister f29{};
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stfd f29,-120(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -120, f29.u64);
	// stfd f30,-112(r1)
	REX_STORE_U64(ctx.r1.u32 + -112, f30.u64);
	// stfd f31,-104(r1)
	REX_STORE_U64(ctx.r1.u32 + -104, f31.u64);
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,112(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// lwz r10,1072(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 1072);
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82c67ae0
	if (cr6.eq) goto loc_82C67AE0;
	// lwz r11,952(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 952);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c67ae0
	if (cr6.eq) goto loc_82C67AE0;
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// addi r31,r3,116
	r31.s64 = ctx.r3.s64 + 116;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,196(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 196);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r9,r3,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82c67ae0
	if (cr6.eq) goto loc_82C67AE0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,240(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 240);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// lwz r8,308(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 308);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,124(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 124);
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x82c6e1e0
	sub_82C6E1E0(ctx, base);
	// lwz r11,160(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// lwz r10,180(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lwz r9,184(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// mr r27,r11
	r27.u64 = r11.u64;
	// lwz r8,188(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 188);
	// mr r26,r10
	r26.u64 = ctx.r10.u64;
	// lwz r7,128(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// mr r25,r9
	r25.u64 = ctx.r9.u64;
	// lwz r6,148(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// mr r24,r8
	r24.u64 = ctx.r8.u64;
	// lwz r5,152(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// subf r31,r11,r7
	r31.u64 = ctx.r7.u64 - r11.u64;
	// lwz r4,156(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// subf r29,r10,r6
	r29.u64 = ctx.r6.u64 - ctx.r10.u64;
	// subf r30,r9,r5
	r30.u64 = ctx.r5.u64 - ctx.r9.u64;
	// subf r28,r8,r4
	r28.u64 = ctx.r4.u64 - ctx.r8.u64;
	// beq cr6,0x82c67ae0
	if (cr6.eq) goto loc_82C67AE0;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// li r22,0
	r22.s64 = 0;
	// lfs f29,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f29.f64 = double(temp.f32);
loc_82C679D8:
	// lwzux r3,r28,r24
	ea = r28.u32 + r24.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	r28.u32 = ea;
	// add r31,r31,r27
	r31.u64 = r31.u64 + r27.u64;
	// add r29,r29,r26
	r29.u64 = r29.u64 + r26.u64;
	// add r30,r30,r25
	r30.u64 = r30.u64 + r25.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c67ad8
	if (cr6.eq) goto loc_82C67AD8;
	// lhz r11,0(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 0);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c67ad8
	if (!cr6.eq) goto loc_82C67AD8;
	// rlwinm r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c67ad8
	if (cr6.eq) goto loc_82C67AD8;
	// stw r22,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r22.u32);
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,24
	ctx.r4.s64 = 24;
	// bl 0x82cef830
	sub_82CEF830(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,348(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 348);
	// rlwinm r9,r10,0,20,20
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82c67ad8
	if (cr6.eq) goto loc_82C67AD8;
	// lwz r3,308(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 308);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c67ad8
	if (cr6.eq) goto loc_82C67AD8;
	// lbz r11,121(r23)
	r11.u64 = REX_LOAD_U8(r23.u32 + 121);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c67a5c
	if (!cr6.eq) goto loc_82C67A5C;
	// lwz r11,384(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 384);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c67ad8
	if (!cr6.eq) goto loc_82C67AD8;
loc_82C67A5C:
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f0,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f29
	cr6.compare(f0.f64, f29.f64);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// bne cr6,0x82c67a98
	if (!cr6.eq) goto loc_82C67A98;
	// fcmpu cr6,f13,f29
	cr6.compare(ctx.f13.f64, f29.f64);
	// bne cr6,0x82c67a98
	if (!cr6.eq) goto loc_82C67A98;
	// fcmpu cr6,f12,f29
	cr6.compare(ctx.f12.f64, f29.f64);
	// beq cr6,0x82c67ad8
	if (cr6.eq) goto loc_82C67AD8;
loc_82C67A98:
	// fmuls f0,f0,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 * f31.f64));
	// li r6,1
	ctx.r6.s64 = 1;
	// fmuls f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 * f31.f64));
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// fmuls f12,f12,f31
	ctx.f12.f64 = double(float(ctx.f12.f64 * f31.f64));
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// fmuls f11,f0,f30
	ctx.f11.f64 = double(float(f0.f64 * f30.f64));
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmuls f10,f13,f30
	ctx.f10.f64 = double(float(ctx.f13.f64 * f30.f64));
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fmuls f9,f12,f30
	ctx.f9.f64 = double(float(ctx.f12.f64 * f30.f64));
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C67AD8:
	// addic. r21,r21,-1
	xer.ca = r21.u32 > 0;
	r21.s64 = r21.s64 + -1;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// bne 0x82c679d8
	if (!cr0.eq) goto loc_82C679D8;
loc_82C67AE0:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lfd f29,-120(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -120);
	// lfd f30,-112(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82C9F1D8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lis r8,-32253
	ctx.r8.s64 = -2113732608;
	// lwz r7,376(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 376);
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// lwz r5,380(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 380);
	// lwz r31,384(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 384);
	// lis r9,16256
	ctx.r9.s64 = 1065353216;
	// clrlwi r11,r7,1
	r11.u64 = ctx.r7.u32 & 0x7FFFFFFF;
	// clrlwi r10,r5,1
	ctx.r10.u64 = ctx.r5.u32 & 0x7FFFFFFF;
	// lfs f0,29892(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 29892);
	f0.f64 = double(temp.f32);
	// clrlwi r8,r31,1
	ctx.r8.u64 = r31.u32 & 0x7FFFFFFF;
	// lfs f13,26660(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 26660);
	ctx.f13.f64 = double(temp.f32);
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
	// fmr f9,f13
	ctx.f9.f64 = ctx.f13.f64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// fmr f12,f0
	ctx.f12.f64 = f0.f64;
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
	// bne cr6,0x82c9f258
	if (!cr6.eq) goto loc_82C9F258;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c9f2cc
	if (!cr6.eq) goto loc_82C9F2CC;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82c9f2cc
	if (!cr6.eq) goto loc_82C9F2CC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f7,376(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 376);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f7,f8
	cr6.compare(ctx.f7.f64, ctx.f8.f64);
	// ble cr6,0x82c9f250
	if (!cr6.gt) goto loc_82C9F250;
	// lfs f9,388(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 388);
	ctx.f9.f64 = double(temp.f32);
	// fneg f9,f9
	ctx.f9.u64 = ctx.f9.u64 ^ 0x8000000000000000;
	// b 0x82c9f2cc
	goto loc_82C9F2CC;
loc_82C9F250:
	// lfs f10,388(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 388);
	ctx.f10.f64 = double(temp.f32);
	// b 0x82c9f2cc
	goto loc_82C9F2CC;
loc_82C9F258:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c9f2cc
	if (!cr6.eq) goto loc_82C9F2CC;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c9f298
	if (!cr6.eq) goto loc_82C9F298;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82c9f2cc
	if (!cr6.eq) goto loc_82C9F2CC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f7,380(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 380);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f7,f8
	cr6.compare(ctx.f7.f64, ctx.f8.f64);
	// ble cr6,0x82c9f290
	if (!cr6.gt) goto loc_82C9F290;
	// lfs f11,388(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 388);
	ctx.f11.f64 = double(temp.f32);
	// fneg f11,f11
	ctx.f11.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// b 0x82c9f2cc
	goto loc_82C9F2CC;
loc_82C9F290:
	// lfs f12,388(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 388);
	ctx.f12.f64 = double(temp.f32);
	// b 0x82c9f2cc
	goto loc_82C9F2CC;
loc_82C9F298:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82c9f2cc
	if (!cr6.eq) goto loc_82C9F2CC;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c9f2cc
	if (!cr6.eq) goto loc_82C9F2CC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f7,384(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 384);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f8.f64 = double(temp.f32);
	// fcmpu cr6,f7,f8
	cr6.compare(ctx.f7.f64, ctx.f8.f64);
	// ble cr6,0x82c9f2c8
	if (!cr6.gt) goto loc_82C9F2C8;
	// lfs f13,388(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 388);
	ctx.f13.f64 = double(temp.f32);
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// b 0x82c9f2cc
	goto loc_82C9F2CC;
loc_82C9F2C8:
	// lfs f0,388(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 388);
	f0.f64 = double(temp.f32);
loc_82C9F2CC:
	// stfs f10,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// stfs f12,4(r4)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// stfs f0,8(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// stfs f9,12(r4)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r4.u32 + 12, temp.u32);
	// stfs f11,16(r4)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r4.u32 + 16, temp.u32);
	// stfs f13,20(r4)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 20, temp.u32);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CACAD8) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,308(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 308, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CAD720) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// lfs f1,332(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 332);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CAE918) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// stfs f0,516(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 516, temp.u32);
	// addi r11,r3,516
	r11.s64 = ctx.r3.s64 + 516;
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,520(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 520, temp.u32);
	// lfs f12,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,524(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 524, temp.u32);
	// lfs f11,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,528(r3)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 528, temp.u32);
	// lwz r3,640(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 640);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82cae9b4
	if (cr6.eq) goto loc_82CAE9B4;
	// lwz r7,508(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 508);
	// addi r8,r1,92
	ctx.r8.s64 = ctx.r1.s64 + 92;
	// lwz r6,512(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 512);
	// li r4,12
	ctx.r4.s64 = 12;
	// lwz r9,504(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 504);
	// lwz r5,0(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r31,8(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stw r7,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r6,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// stw r5,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r5.u32);
	// stw r10,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r10.u32);
	// stw r31,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r31.u32);
	// stw r11,12(r8)
	REX_STORE_U32(ctx.r8.u32 + 12, r11.u32);
	// ld r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// ld r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// ld r7,96(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// lwz r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// rldicr r8,r10,32,63
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x82c668b8
	sub_82C668B8(ctx, base);
loc_82CAE9B4:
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

DEFINE_REX_FUNC(sub_82CCB420) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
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
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a95b18
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,308(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 308);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f13,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,26148(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26148);
	f0.f64 = double(temp.f32);
	// lfs f12,26152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26152);
	ctx.f12.f64 = double(temp.f32);
	// beq cr6,0x82ccb644
	if (cr6.eq) goto loc_82CCB644;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82ccb644
	if (cr6.eq) goto loc_82CCB644;
	// lfs f11,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// lfs f10,180(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 180);
	ctx.f10.f64 = double(temp.f32);
	// fmsubs f22,f11,f11,f12
	f22.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, -ctx.f12.f64)));
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lfs f6,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f6.f64 = double(temp.f32);
	// lfs f8,188(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 188);
	ctx.f8.f64 = double(temp.f32);
	// fmr f2,f6
	ctx.f2.f64 = ctx.f6.f64;
	// lfs f5,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f6,f8
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f8.f64));
	// lfs f1,172(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 172);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f19,f5,f8
	f19.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// lfs f7,176(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f30,f1,f5
	f30.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// lfs f3,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f3.f64 = double(temp.f32);
	// fmr f25,f5
	f25.f64 = ctx.f5.f64;
	// lfs f31,168(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 168);
	f31.f64 = double(temp.f32);
	// fmuls f17,f7,f5
	f17.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// lfs f29,164(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 164);
	f29.f64 = double(temp.f32);
	// fmuls f24,f31,f3
	f24.f64 = double(float(f31.f64 * ctx.f3.f64));
	// fmuls f28,f31,f6
	f28.f64 = double(float(f31.f64 * ctx.f6.f64));
	// lfs f21,184(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 184);
	f21.f64 = double(temp.f32);
	// fmuls f27,f3,f29
	f27.f64 = double(float(ctx.f3.f64 * f29.f64));
	// lfs f20,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f20.f64 = double(temp.f32);
	// fmadds f9,f6,f7,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f6.f64, ctx.f7.f64, ctx.f9.f64)));
	// lfs f18,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmr f23,f11
	f23.f64 = ctx.f11.f64;
	// lfs f16,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f16.f64 = double(temp.f32);
	// fmadds f4,f10,f5,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f10.f64, ctx.f5.f64, ctx.f4.f64)));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmadds f19,f7,f11,f19
	f19.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, f19.f64)));
	// addi r9,r3,164
	ctx.r9.s64 = ctx.r3.s64 + 164;
	// fmsubs f30,f6,f29,f30
	f30.f64 = double(float(std::fma(ctx.f6.f64, f29.f64, -f30.f64)));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmr f26,f3
	f26.f64 = ctx.f3.f64;
	// fmadds f24,f5,f29,f24
	f24.f64 = double(float(std::fma(ctx.f5.f64, f29.f64, f24.f64)));
	// fmsubs f28,f1,f3,f28
	f28.f64 = double(float(std::fma(ctx.f1.f64, ctx.f3.f64, -f28.f64)));
	// fmsubs f27,f31,f5,f27
	f27.f64 = double(float(std::fma(f31.f64, ctx.f5.f64, -f27.f64)));
	// fmadds f9,f8,f3,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f8.f64, ctx.f3.f64, ctx.f9.f64)));
	// fmuls f31,f31,f22
	f31.f64 = double(float(f31.f64 * f22.f64));
	// fmadds f4,f11,f21,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f11.f64, f21.f64, ctx.f4.f64)));
	// fmuls f29,f22,f29
	f29.f64 = double(float(f22.f64 * f29.f64));
	// fmuls f30,f30,f11
	f30.f64 = double(float(f30.f64 * ctx.f11.f64));
	// fmuls f22,f1,f22
	f22.f64 = double(float(ctx.f1.f64 * f22.f64));
	// fmadds f1,f1,f6,f24
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f6.f64, f24.f64)));
	// fmuls f28,f28,f11
	f28.f64 = double(float(f28.f64 * ctx.f11.f64));
	// fmuls f27,f27,f11
	f27.f64 = double(float(f27.f64 * ctx.f11.f64));
	// fnmsubs f25,f25,f21,f9
	f25.f64 = double(float(rex::ppc::fnmsub(f25.f64, f21.f64, ctx.f9.f64)));
	// fmsubs f11,f11,f8,f17
	ctx.f11.f64 = double(float(std::fma(ctx.f11.f64, ctx.f8.f64, -f17.f64)));
	// fnmsubs f8,f7,f3,f4
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f3.f64, ctx.f4.f64)));
	// fmadds f7,f21,f3,f19
	ctx.f7.f64 = double(float(std::fma(f21.f64, ctx.f3.f64, f19.f64)));
	// fadds f4,f31,f30
	ctx.f4.f64 = double(float(f31.f64 + f30.f64));
	// fmuls f5,f1,f5
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f3,f1,f3
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f3.f64));
	// fadds f9,f29,f28
	ctx.f9.f64 = double(float(f29.f64 + f28.f64));
	// fmuls f30,f25,f25
	f30.f64 = double(float(f25.f64 * f25.f64));
	// fmuls f2,f1,f2
	ctx.f2.f64 = double(float(ctx.f1.f64 * ctx.f2.f64));
	// fadds f31,f22,f27
	f31.f64 = double(float(f22.f64 + f27.f64));
	// fmuls f1,f8,f8
	ctx.f1.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fnmsubs f11,f10,f26,f11
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, f26.f64, ctx.f11.f64)));
	// fnmsubs f7,f10,f6,f7
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f6.f64, ctx.f7.f64)));
	// fadds f4,f4,f3
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f3.f64));
	// fadds f5,f9,f5
	ctx.f5.f64 = double(float(ctx.f9.f64 + ctx.f5.f64));
	// fmuls f30,f30,f0
	f30.f64 = double(float(f30.f64 * f0.f64));
	// fadds f3,f31,f2
	ctx.f3.f64 = double(float(f31.f64 + ctx.f2.f64));
	// fmuls f2,f1,f0
	ctx.f2.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fnmsubs f1,f6,f21,f11
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f21.f64, ctx.f11.f64)));
	// fmuls f11,f25,f7
	ctx.f11.f64 = double(float(f25.f64 * ctx.f7.f64));
	// fmuls f6,f4,f0
	ctx.f6.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f9,f5,f0
	ctx.f9.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fsubs f10,f13,f30
	ctx.f10.f64 = double(float(ctx.f13.f64 - f30.f64));
	// fmuls f5,f3,f0
	ctx.f5.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f4,f1,f8
	ctx.f4.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fmuls f3,f11,f0
	ctx.f3.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fadds f9,f20,f9
	ctx.f9.f64 = double(float(f20.f64 + ctx.f9.f64));
	// fsubs f11,f10,f2
	ctx.f11.f64 = double(float(ctx.f10.f64 - ctx.f2.f64));
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f11,f18,f6
	ctx.f11.f64 = double(float(f18.f64 + ctx.f6.f64));
	// fadds f10,f16,f5
	ctx.f10.f64 = double(float(f16.f64 + ctx.f5.f64));
	// fmuls f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// fmuls f5,f1,f25
	ctx.f5.f64 = double(float(ctx.f1.f64 * f25.f64));
	// fmuls f31,f7,f7
	f31.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// addi r11,r3,64
	r11.s64 = ctx.r3.s64 + 64;
	// fmuls f7,f1,f7
	ctx.f7.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// fmuls f8,f8,f25
	ctx.f8.f64 = double(float(ctx.f8.f64 * f25.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f4,f4,f0
	ctx.f4.f64 = double(float(ctx.f4.f64 * f0.f64));
	// fmuls f1,f6,f0
	ctx.f1.f64 = double(float(ctx.f6.f64 * f0.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f6,f5,f0
	ctx.f6.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fnmsubs f5,f31,f0,f13
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(f31.f64, f0.f64, ctx.f13.f64)));
	// fmuls f7,f7,f0
	ctx.f7.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f8,f8,f0
	ctx.f8.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fsubs f31,f3,f4
	f31.f64 = double(float(ctx.f3.f64 - ctx.f4.f64));
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f4,f4,f3
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f3.f64));
	// stfs f4,92(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fadds f3,f6,f1
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f1.f64));
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f1,f1,f6
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f6.f64));
	// stfs f1,104(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f2,f5,f2
	ctx.f2.f64 = double(float(ctx.f5.f64 - ctx.f2.f64));
	// stfs f2,96(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f3,f5,f30
	ctx.f3.f64 = double(float(ctx.f5.f64 - f30.f64));
	// stfs f3,112(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f4,f7,f8
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// stfs f4,108(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
loc_82CCB620:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82ccb620
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CCB620;
	// stfs f9,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f11,40(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f10,44(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r11,308(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
loc_82CCB644:
	// li r9,9
	ctx.r9.s64 = 9;
	// lfs f11,100(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r3,64
	r11.s64 = ctx.r3.s64 + 64;
	// lfs f10,104(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,108(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 108);
	ctx.f9.f64 = double(temp.f32);
	// addi r10,r1,164
	ctx.r10.s64 = ctx.r1.s64 + 164;
	// stfs f11,144(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// stfs f10,148(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f9,152(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CCB670:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ccb670
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CCB670;
	// lwz r11,308(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 308);
	// lfs f11,380(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 380);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,384(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 384);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,388(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 388);
	ctx.f9.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stfs f11,156(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f10,160(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f9,164(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// beq cr6,0x82ccb88c
	if (cr6.eq) goto loc_82CCB88C;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82ccb88c
	if (cr6.eq) goto loc_82CCB88C;
	// lfs f11,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f11.f64 = double(temp.f32);
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// lfs f10,180(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 180);
	ctx.f10.f64 = double(temp.f32);
	// fmsubs f12,f11,f11,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, -ctx.f12.f64)));
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lfs f6,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f6.f64 = double(temp.f32);
	// lfs f8,188(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 188);
	ctx.f8.f64 = double(temp.f32);
	// fmr f2,f6
	ctx.f2.f64 = ctx.f6.f64;
	// lfs f5,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f6,f8
	ctx.f4.f64 = double(float(ctx.f6.f64 * ctx.f8.f64));
	// lfs f1,172(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 172);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f20,f5,f8
	f20.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// lfs f7,176(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 176);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f30,f5,f1
	f30.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// lfs f31,168(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 168);
	f31.f64 = double(temp.f32);
	// fmuls f24,f6,f1
	f24.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// lfs f3,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f28,f6,f31
	f28.f64 = double(float(ctx.f6.f64 * f31.f64));
	// lfs f29,164(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 164);
	f29.f64 = double(temp.f32);
	// fmuls f18,f7,f5
	f18.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// fmuls f27,f3,f29
	f27.f64 = double(float(ctx.f3.f64 * f29.f64));
	// lfs f22,184(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 184);
	f22.f64 = double(temp.f32);
	// fmuls f16,f12,f29
	f16.f64 = double(float(ctx.f12.f64 * f29.f64));
	// lfs f21,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f21.f64 = double(temp.f32);
	// fmadds f9,f6,f7,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f6.f64, ctx.f7.f64, ctx.f9.f64)));
	// lfs f19,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f19.f64 = double(temp.f32);
	// fmr f23,f11
	f23.f64 = ctx.f11.f64;
	// lfs f17,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f17.f64 = double(temp.f32);
	// fmadds f4,f10,f5,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f10.f64, ctx.f5.f64, ctx.f4.f64)));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmr f25,f5
	f25.f64 = ctx.f5.f64;
	// addi r9,r4,164
	ctx.r9.s64 = ctx.r4.s64 + 164;
	// fmsubs f30,f6,f29,f30
	f30.f64 = double(float(std::fma(ctx.f6.f64, f29.f64, -f30.f64)));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmadds f24,f3,f31,f24
	f24.f64 = double(float(std::fma(ctx.f3.f64, f31.f64, f24.f64)));
	// fmsubs f28,f3,f1,f28
	f28.f64 = double(float(std::fma(ctx.f3.f64, ctx.f1.f64, -f28.f64)));
	// fmuls f1,f12,f1
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmsubs f27,f5,f31,f27
	f27.f64 = double(float(std::fma(ctx.f5.f64, f31.f64, -f27.f64)));
	// fmuls f31,f12,f31
	f31.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmadds f9,f8,f3,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f8.f64, ctx.f3.f64, ctx.f9.f64)));
	// fmadds f12,f7,f11,f20
	ctx.f12.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, f20.f64)));
	// fmadds f4,f11,f22,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f11.f64, f22.f64, ctx.f4.f64)));
	// fmsubs f8,f11,f8,f18
	ctx.f8.f64 = double(float(std::fma(ctx.f11.f64, ctx.f8.f64, -f18.f64)));
	// fmuls f30,f30,f11
	f30.f64 = double(float(f30.f64 * ctx.f11.f64));
	// fmadds f29,f5,f29,f24
	f29.f64 = double(float(std::fma(ctx.f5.f64, f29.f64, f24.f64)));
	// fmuls f28,f28,f11
	f28.f64 = double(float(f28.f64 * ctx.f11.f64));
	// fmr f26,f3
	f26.f64 = ctx.f3.f64;
	// fmuls f27,f27,f11
	f27.f64 = double(float(f27.f64 * ctx.f11.f64));
	// fnmsubs f9,f5,f22,f9
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f5.f64, f22.f64, ctx.f9.f64)));
	// fnmsubs f7,f7,f3,f4
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f3.f64, ctx.f4.f64)));
	// fmadds f4,f22,f3,f12
	ctx.f4.f64 = double(float(std::fma(f22.f64, ctx.f3.f64, ctx.f12.f64)));
	// fadds f12,f31,f30
	ctx.f12.f64 = double(float(f31.f64 + f30.f64));
	// fmuls f5,f29,f5
	ctx.f5.f64 = double(float(f29.f64 * ctx.f5.f64));
	// fadds f11,f16,f28
	ctx.f11.f64 = double(float(f16.f64 + f28.f64));
	// fmuls f3,f3,f29
	ctx.f3.f64 = double(float(ctx.f3.f64 * f29.f64));
	// fadds f1,f1,f27
	ctx.f1.f64 = double(float(ctx.f1.f64 + f27.f64));
	// fmuls f2,f2,f29
	ctx.f2.f64 = double(float(ctx.f2.f64 * f29.f64));
	// fmuls f31,f9,f9
	f31.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fnmsubs f8,f10,f26,f8
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, f26.f64, ctx.f8.f64)));
	// fmuls f30,f7,f7
	f30.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fnmsubs f4,f10,f6,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f6.f64, ctx.f4.f64)));
	// fadds f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f5.f64));
	// fadds f10,f12,f3
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// fadds f5,f1,f2
	ctx.f5.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// fmuls f31,f31,f0
	f31.f64 = double(float(f31.f64 * f0.f64));
	// fnmsubs f2,f6,f22,f8
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f22.f64, ctx.f8.f64)));
	// fmuls f3,f30,f0
	ctx.f3.f64 = double(float(f30.f64 * f0.f64));
	// fmuls f1,f9,f4
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f6,f5,f0
	ctx.f6.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fsubs f12,f13,f31
	ctx.f12.f64 = double(float(ctx.f13.f64 - f31.f64));
	// fmuls f5,f2,f7
	ctx.f5.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fadds f10,f21,f11
	ctx.f10.f64 = double(float(f21.f64 + ctx.f11.f64));
	// fadds f11,f17,f6
	ctx.f11.f64 = double(float(f17.f64 + ctx.f6.f64));
	// fsubs f12,f12,f3
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f3.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f12,f19,f8
	ctx.f12.f64 = double(float(f19.f64 + ctx.f8.f64));
	// fmuls f8,f7,f4
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f4.f64));
	// fmuls f6,f2,f9
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// fmuls f9,f7,f9
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// addi r11,r4,64
	r11.s64 = ctx.r4.s64 + 64;
	// fmuls f30,f4,f4
	f30.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// fmuls f7,f2,f4
	ctx.f7.f64 = double(float(ctx.f2.f64 * ctx.f4.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f5,f5,f0
	ctx.f5.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f4,f8,f0
	ctx.f4.f64 = double(float(ctx.f8.f64 * f0.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f2,f6,f0
	ctx.f2.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fnmsubs f13,f30,f0,f13
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(f30.f64, f0.f64, ctx.f13.f64)));
	// fmuls f8,f7,f0
	ctx.f8.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fsubs f7,f1,f5
	ctx.f7.f64 = double(float(ctx.f1.f64 - ctx.f5.f64));
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f6,f5,f1
	ctx.f6.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// stfs f6,92(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fadds f5,f2,f4
	ctx.f5.f64 = double(float(ctx.f2.f64 + ctx.f4.f64));
	// stfs f5,88(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f2,f4,f2
	ctx.f2.f64 = double(float(ctx.f4.f64 - ctx.f2.f64));
	// stfs f2,104(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f3,f13,f3
	ctx.f3.f64 = double(float(ctx.f13.f64 - ctx.f3.f64));
	// stfs f3,96(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f1,f9,f8
	ctx.f1.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// stfs f1,100(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f0,f8,f9
	f0.f64 = double(float(ctx.f8.f64 + ctx.f9.f64));
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fsubs f13,f13,f31
	ctx.f13.f64 = double(float(ctx.f13.f64 - f31.f64));
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
loc_82CCB868:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82ccb868
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CCB868;
	// stfs f10,36(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f12,40(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// stfs f11,44(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// lwz r11,308(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r4)
	REX_STORE_U32(ctx.r4.u32 + 60, ctx.r10.u32);
loc_82CCB88C:
	// li r9,9
	ctx.r9.s64 = 9;
	// lfs f0,100(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 100);
	f0.f64 = double(temp.f32);
	// addi r11,r4,64
	r11.s64 = ctx.r4.s64 + 64;
	// lfs f13,104(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,108(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r1,100
	ctx.r10.s64 = ctx.r1.s64 + 100;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82CCB8B8:
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ccb8b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CCB8B8;
	// lfs f0,380(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 380);
	f0.f64 = double(temp.f32);
	// li r9,1
	ctx.r9.s64 = 1;
	// lfs f13,384(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 384);
	ctx.f13.f64 = double(temp.f32);
	// addi r8,r1,104
	ctx.r8.s64 = ctx.r1.s64 + 104;
	// lfs f12,388(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 388);
	ctx.f12.f64 = double(temp.f32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// addi r5,r1,168
	ctx.r5.s64 = ctx.r1.s64 + 168;
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,156
	ctx.r3.s64 = ctx.r1.s64 + 156;
	// bl 0x82b73ff8
	sub_82B73FF8(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// addi r12,r1,-8
	r12.s64 = ctx.r1.s64 + -8;
	// bl 0x82a95b64
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D1DE58) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d1de90
	if (!cr6.eq) goto loc_82D1DE90;
	// bl 0x82d1cbf0
	sub_82D1CBF0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d1de90
	if (!cr6.eq) goto loc_82D1DE90;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82D1DE90:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r3,r31,32
	ctx.r3.s64 = r31.s64 + 32;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// lwzx r30,r9,r10
	r30.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r29,8(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82d29a08
	sub_82D29A08(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// rlwinm r10,r29,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 29) & 0x1FFFFFFC;
	// clrlwi r8,r29,27
	ctx.r8.u64 = r29.u32 & 0x1F;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// slw r6,r7,r8
	ctx.r6.u64 = ctx.r8.u8 & 0x20 ? 0 : (ctx.r7.u32 << (ctx.r8.u8 & 0x3F));
	// lwzx r5,r10,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// or r4,r6,r5
	ctx.r4.u64 = ctx.r6.u64 | ctx.r5.u64;
	// stwx r4,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r4.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D221C8) {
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
	// bl 0x82a90f0c
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a95b44
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d22a20
	if (cr6.eq) goto loc_82D22A20;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// addi r31,r3,32
	r31.s64 = ctx.r3.s64 + 32;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// lfs f0,26640(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26640);
	f0.f64 = double(temp.f32);
	// lfs f13,-32368(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -32368);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,32(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f13,44(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stfs f13,48(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f13,52(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// beq cr6,0x82d222b8
	if (cr6.eq) goto loc_82D222B8;
	// addi r10,r31,12
	ctx.r10.s64 = r31.s64 + 12;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// addi r11,r4,8
	r11.s64 = ctx.r4.s64 + 8;
loc_82D22238:
	// lfs f0,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f11,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsel f9,f12,f13,f0
	ctx.f9.f64 = __builtin_isgreaterequal(ctx.f12.f64, 0.0) ? ctx.f13.f64 : f0.f64;
	// stfs f9,0(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lfs f8,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f11,f8
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fsel f6,f7,f11,f8
	ctx.f6.f64 = __builtin_isgreaterequal(ctx.f7.f64, 0.0) ? ctx.f11.f64 : ctx.f8.f64;
	// stfs f6,4(r10)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f5,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f10,f5
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f5.f64));
	// fsel f3,f4,f10,f5
	ctx.f3.f64 = __builtin_isgreaterequal(ctx.f4.f64, 0.0) ? ctx.f10.f64 : ctx.f5.f64;
	// stfs f3,8(r10)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f2,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,-8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fsel f11,f12,f0,f13
	ctx.f11.f64 = __builtin_isgreaterequal(ctx.f12.f64, 0.0) ? f0.f64 : ctx.f13.f64;
	// stfs f11,0(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f10,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f2,f10
	ctx.f9.f64 = double(float(ctx.f2.f64 - ctx.f10.f64));
	// fsel f8,f9,f10,f2
	ctx.f8.f64 = __builtin_isgreaterequal(ctx.f9.f64, 0.0) ? ctx.f10.f64 : ctx.f2.f64;
	// stfs f8,4(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f7,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f1,f7
	ctx.f6.f64 = double(float(ctx.f1.f64 - ctx.f7.f64));
	// fsel f5,f6,f7,f1
	ctx.f5.f64 = __builtin_isgreaterequal(ctx.f6.f64, 0.0) ? ctx.f7.f64 : ctx.f1.f64;
	// stfs f5,8(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// bdnz 0x82d22238
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D22238;
loc_82D222B8:
	// lfs f0,0(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r30,r29,44
	r30.s64 = r29.s64 + 44;
	// lfs f12,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// lfs f11,44(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 44);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,48(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f0,f11
	ctx.f9.f64 = double(float(f0.f64 + ctx.f11.f64));
	// lfs f8,52(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 52);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f13,f10
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// fadds f6,f12,f8
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f8.f64));
	// lfs f27,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f27.f64 = double(temp.f32);
	// fmuls f30,f9,f27
	f30.f64 = double(float(ctx.f9.f64 * f27.f64));
	// fmuls f29,f7,f27
	f29.f64 = double(float(ctx.f7.f64 * f27.f64));
	// fmuls f28,f6,f27
	f28.f64 = double(float(ctx.f6.f64 * f27.f64));
	// beq cr6,0x82d22330
	if (cr6.eq) goto loc_82D22330;
	// addi r11,r26,8
	r11.s64 = r26.s64 + 8;
	// mtctr r28
	ctr.u64 = r28.u64;
loc_82D22304:
	// lfs f0,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	f0.f64 = double(temp.f32);
	// lfs f13,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f0,f30
	ctx.f12.f64 = double(float(f0.f64 - f30.f64));
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f13,f29
	ctx.f10.f64 = double(float(ctx.f13.f64 - f29.f64));
	// fsubs f9,f11,f28
	ctx.f9.f64 = double(float(ctx.f11.f64 - f28.f64));
	// stfs f12,-8(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + -8, temp.u32);
	// stfs f10,-4(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// stfs f9,0(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// bdnz 0x82d22304
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D22304;
loc_82D22330:
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// lfs f12,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f13,f0,f30
	ctx.f13.f64 = double(float(f0.f64 - f30.f64));
	// lfs f11,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f12,f29
	ctx.f10.f64 = double(float(ctx.f12.f64 - f29.f64));
	// fsubs f9,f11,f28
	ctx.f9.f64 = double(float(ctx.f11.f64 - f28.f64));
	// stfs f13,0(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// stfs f10,4(r30)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// stfs f9,8(r30)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lfs f6,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lfs f8,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f8,f28
	ctx.f7.f64 = double(float(ctx.f8.f64 - f28.f64));
	// lfs f5,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f30
	ctx.f4.f64 = double(float(ctx.f5.f64 - f30.f64));
	// fsubs f3,f6,f29
	ctx.f3.f64 = double(float(ctx.f6.f64 - f29.f64));
	// stfs f30,176(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f29,180(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stfs f28,184(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f4,0(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f3,4(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f7,8(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// bl 0x82d20300
	sub_82D20300(ctx, base);
	// lfs f2,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f0,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f1,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fsubs f12,f2,f1
	ctx.f12.f64 = double(float(ctx.f2.f64 - ctx.f1.f64));
	// lfs f9,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f9,f8
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// lfs f13,25440(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 25440);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f5,f10,f27
	ctx.f5.f64 = double(float(ctx.f10.f64 * f27.f64));
	// fmuls f6,f12,f27
	ctx.f6.f64 = double(float(ctx.f12.f64 * f27.f64));
	// fmuls f4,f7,f27
	ctx.f4.f64 = double(float(ctx.f7.f64 * f27.f64));
	// fadds f12,f5,f31
	ctx.f12.f64 = double(float(ctx.f5.f64 + f31.f64));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fadds f11,f6,f31
	ctx.f11.f64 = double(float(ctx.f6.f64 + f31.f64));
	// stfs f11,92(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fadds f0,f4,f31
	f0.f64 = double(float(ctx.f4.f64 + f31.f64));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fadds f3,f12,f11
	ctx.f3.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fadds f2,f3,f0
	ctx.f2.f64 = double(float(ctx.f3.f64 + f0.f64));
	// fmuls f13,f2,f13
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82d22408
	if (!cr6.lt) goto loc_82D22408;
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82D22408:
	// fcmpu cr6,f11,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bge cr6,0x82d22418
	if (!cr6.lt) goto loc_82D22418;
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fmr f11,f13
	ctx.f11.f64 = ctx.f13.f64;
loc_82D22418:
	// fcmpu cr6,f12,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bge cr6,0x82d22428
	if (!cr6.lt) goto loc_82D22428;
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
loc_82D22428:
	// fneg f13,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f13,0(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// fneg f10,f11
	ctx.f10.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f10,4(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// fneg f9,f12
	ctx.f9.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f9,8(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f11,4(r30)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r25,r3,20
	r25.s64 = ctx.r3.s64 + 20;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r4,4(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// bne cr6,0x82d224f8
	if (!cr6.eq) goto loc_82D224F8;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,480(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 480);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82d224e0
	if (!cr6.eq) goto loc_82D224E0;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,472(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 472);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82d224fc
	goto loc_82D224FC;
loc_82D224E0:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82d20878
	sub_82D20878(ctx, base);
	// b 0x82d22680
	goto loc_82D22680;
loc_82D224F8:
	// lwz r31,0(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 0);
loc_82D224FC:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82d22680
	if (cr6.eq) goto loc_82D22680;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82d22560
	if (!cr6.eq) goto loc_82D22560;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r8,108(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 108);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r6,156(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 156);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82d2262c
	goto loc_82D2262C;
loc_82D22560:
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// bne cr6,0x82d225cc
	if (!cr6.eq) goto loc_82D225CC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r8,108(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 108);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f13,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lwz r6,160(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 160);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// fmuls f1,f12,f27
	ctx.f1.f64 = double(float(ctx.f12.f64 * f27.f64));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,0(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lfs f1,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,168(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 168);
	// mtctr r4
	ctr.u64 = ctx.r4.u64;
	// b 0x82d22628
	goto loc_82D22628;
loc_82D225CC:
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82d2262c
	if (!cr6.eq) goto loc_82D2262C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r8,108(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 108);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f13,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// lis r7,-32246
	ctx.r7.s64 = -2113273856;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f11,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lwz r5,156(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 156);
	// lfs f0,-31620(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -31620);
	f0.f64 = double(temp.f32);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// fadds f10,f12,f11
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fmuls f1,f10,f0
	ctx.f1.f64 = double(float(ctx.f10.f64 * f0.f64));
loc_82D22628:
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D2262C:
	// stfs f31,208(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// stfs f31,212(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f31,216(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,60(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r8,24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,12(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D22680:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r7,4(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// fmuls f13,f30,f0
	ctx.f13.f64 = double(float(f30.f64 * f0.f64));
	// lfs f12,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f8,f29,f0
	ctx.f8.f64 = double(float(f29.f64 * f0.f64));
	// lfs f9,12(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f11,f30,f12
	ctx.f11.f64 = double(float(f30.f64 * ctx.f12.f64));
	// lfs f10,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f7,f30,f9
	ctx.f7.f64 = double(float(f30.f64 * ctx.f9.f64));
	// fmr f4,f9
	ctx.f4.f64 = ctx.f9.f64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// fneg f5,f12
	ctx.f5.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// fneg f6,f10
	ctx.f6.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// fneg f3,f0
	ctx.f3.u64 = f0.u64 ^ 0x8000000000000000;
	// fneg f2,f13
	ctx.f2.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// fmadds f13,f28,f9,f8
	ctx.f13.f64 = double(float(std::fma(f28.f64, ctx.f9.f64, ctx.f8.f64)));
	// fmadds f1,f29,f9,f11
	ctx.f1.f64 = double(float(std::fma(f29.f64, ctx.f9.f64, ctx.f11.f64)));
	// fmadds f11,f28,f10,f7
	ctx.f11.f64 = double(float(std::fma(f28.f64, ctx.f10.f64, ctx.f7.f64)));
	// fnmsubs f9,f29,f10,f2
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(f29.f64, ctx.f10.f64, ctx.f2.f64)));
	// fnmsubs f7,f30,f10,f13
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(f30.f64, ctx.f10.f64, ctx.f13.f64)));
	// fnmsubs f8,f28,f0,f1
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(f28.f64, f0.f64, ctx.f1.f64)));
	// fnmsubs f2,f29,f12,f11
	ctx.f2.f64 = double(float(rex::ppc::fnmsub(f29.f64, ctx.f12.f64, ctx.f11.f64)));
	// fnmsubs f1,f28,f12,f9
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(f28.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmuls f0,f8,f5
	f0.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fmuls f13,f1,f6
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmuls f12,f1,f5
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmadds f11,f2,f4,f0
	ctx.f11.f64 = double(float(std::fma(ctx.f2.f64, ctx.f4.f64, f0.f64)));
	// fmadds f10,f8,f4,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f8.f64, ctx.f4.f64, ctx.f13.f64)));
	// fmadds f9,f7,f4,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f7.f64, ctx.f4.f64, ctx.f12.f64)));
	// fmadds f4,f1,f3,f11
	ctx.f4.f64 = double(float(std::fma(ctx.f1.f64, ctx.f3.f64, ctx.f11.f64)));
	// fmadds f1,f7,f3,f10
	ctx.f1.f64 = double(float(std::fma(ctx.f7.f64, ctx.f3.f64, ctx.f10.f64)));
	// fmadds f0,f2,f6,f9
	f0.f64 = double(float(std::fma(ctx.f2.f64, ctx.f6.f64, ctx.f9.f64)));
	// fnmsubs f30,f7,f6,f4
	f30.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f6.f64, ctx.f4.f64)));
	// fnmsubs f29,f2,f5,f1
	f29.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f5.f64, ctx.f1.f64)));
	// fnmsubs f28,f8,f3,f0
	f28.f64 = double(float(rex::ppc::fnmsub(ctx.f8.f64, ctx.f3.f64, f0.f64)));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f13,8(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f13,f28
	ctx.f11.f64 = double(float(ctx.f13.f64 + f28.f64));
	// lfs f10,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f12,f29
	ctx.f9.f64 = double(float(ctx.f12.f64 + f29.f64));
	// fadds f8,f10,f30
	ctx.f8.f64 = double(float(ctx.f10.f64 + f30.f64));
	// stfs f8,192(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f11,200(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f9,196(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,12(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f30,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f30.f64 = double(temp.f32);
	// lfs f29,32(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 32);
	f29.f64 = double(temp.f32);
	// fcmpu cr6,f29,f31
	cr6.compare(f29.f64, f31.f64);
	// bne cr6,0x82d227b8
	if (!cr6.eq) goto loc_82D227B8;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,60(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, f31.f64);
	// beq cr6,0x82d227b8
	if (cr6.eq) goto loc_82D227B8;
	// fdivs f0,f30,f1
	f0.f64 = double(float(f30.f64 / ctx.f1.f64));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
loc_82D227B8:
	// stfs f31,172(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stfs f31,168(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// addi r7,r1,224
	ctx.r7.s64 = ctx.r1.s64 + 224;
	// stfs f31,164(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// stfs f30,128(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stfs f31,132(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// stfs f31,136(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// stfs f31,140(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f30,144(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stfs f31,156(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stfs f30,160(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// bl 0x82bf52d8
	sub_82BF52D8(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82d22a20
	if (!cr6.eq) goto loc_82D22A20;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fdivs f1,f30,f0
	ctx.f1.f64 = double(float(f30.f64 / f0.f64));
	// lwz r10,64(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r31,0(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82bf5d78
	sub_82BF5D78(ctx, base);
	// lwz r9,72(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 72);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f11,160(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 160);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// fadds f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 + ctx.f13.f64));
	// lfs f0,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	f0.f64 = double(temp.f32);
	// fadds f12,f0,f10
	ctx.f12.f64 = double(float(f0.f64 + ctx.f10.f64));
	// fcmpu cr6,f12,f31
	cr6.compare(ctx.f12.f64, f31.f64);
	// blt cr6,0x82d228b0
	if (cr6.lt) goto loc_82D228B0;
	// fadds f0,f12,f30
	f0.f64 = double(float(ctx.f12.f64 + f30.f64));
	// lfs f13,156(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f12.f64));
	// lfs f9,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f11.f64));
	// lfs f6,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f5,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// fsqrts f4,f0
	ctx.f4.f64 = double(float(sqrt(f0.f64)));
	// fdivs f3,f27,f4
	ctx.f3.f64 = double(float(f27.f64 / ctx.f4.f64));
	// fmuls f2,f4,f27
	ctx.f2.f64 = double(float(ctx.f4.f64 * f27.f64));
	// stfs f2,124(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmuls f1,f10,f3
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f3.f64));
	// fmuls f0,f7,f3
	f0.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmuls f13,f5,f3
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f3.f64));
	// b 0x82d229e8
	goto loc_82D229E8;
loc_82D228B0:
	// li r11,0
	r11.s64 = 0;
	// fcmpu cr6,f13,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82d228c0
	if (!cr6.gt) goto loc_82D228C0;
	// li r11,1
	r11.s64 = 1;
loc_82D228C0:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,128
	ctx.r9.s64 = ctx.r1.s64 + 128;
	// lfsx f12,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f11,f12
	cr6.compare(ctx.f11.f64, ctx.f12.f64);
	// ble cr6,0x82d228d8
	if (!cr6.gt) goto loc_82D228D8;
	// li r11,2
	r11.s64 = 2;
loc_82D228D8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82d229a0
	if (cr6.lt) goto loc_82D229A0;
	// beq cr6,0x82d22944
	if (cr6.eq) goto loc_82D22944;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82d229f4
	if (!cr6.lt) goto loc_82D229F4;
	// fadds f0,f13,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// lfs f13,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,156(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f13,f12
	ctx.f9.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f8,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f8.f64 = double(temp.f32);
loc_82D22904:
	// lfs f7,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// lfs f5,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f7,f5
	ctx.f4.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// fsubs f3,f11,f0
	ctx.f3.f64 = double(float(ctx.f11.f64 - f0.f64));
	// fadds f2,f3,f30
	ctx.f2.f64 = double(float(ctx.f3.f64 + f30.f64));
	// fsqrts f1,f2
	ctx.f1.f64 = double(float(sqrt(ctx.f2.f64)));
	// fdivs f0,f27,f1
	f0.f64 = double(float(f27.f64 / ctx.f1.f64));
	// fmuls f13,f1,f27
	ctx.f13.f64 = double(float(ctx.f1.f64 * f27.f64));
	// fmuls f12,f9,f0
	ctx.f12.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f11,f6,f0
	ctx.f11.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f11,116(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f10,f4,f0
	ctx.f10.f64 = double(float(ctx.f4.f64 * f0.f64));
	// stfs f10,124(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// b 0x82d229f0
	goto loc_82D229F0;
loc_82D22944:
	// fadds f0,f11,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f12,156(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// lfs f8,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f7.f64 = double(temp.f32);
	// fadds f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// lfs f5,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f7
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f7.f64));
	// fsubs f3,f13,f0
	ctx.f3.f64 = double(float(ctx.f13.f64 - f0.f64));
	// fadds f2,f3,f30
	ctx.f2.f64 = double(float(ctx.f3.f64 + f30.f64));
	// fsqrts f1,f2
	ctx.f1.f64 = double(float(sqrt(ctx.f2.f64)));
	// fdivs f0,f27,f1
	f0.f64 = double(float(f27.f64 / ctx.f1.f64));
	// fmuls f13,f1,f27
	ctx.f13.f64 = double(float(ctx.f1.f64 * f27.f64));
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f12,f9,f0
	ctx.f12.f64 = double(float(ctx.f9.f64 * f0.f64));
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f11,f6,f0
	ctx.f11.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f11,112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f10,f4,f0
	ctx.f10.f64 = double(float(ctx.f4.f64 * f0.f64));
	// stfs f10,124(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// b 0x82d229f4
	goto loc_82D229F4;
loc_82D229A0:
	// fsubs f0,f0,f10
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 - ctx.f10.f64));
	// lfs f8,156(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 156);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f6.f64 = double(temp.f32);
	// lfs f13,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f5,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f6.f64));
	// lfs f12,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,152(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f9,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f9.f64 = double(temp.f32);
	// fadds f7,f11,f9
	ctx.f7.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// fadds f4,f0,f30
	ctx.f4.f64 = double(float(f0.f64 + f30.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fdivs f2,f27,f3
	ctx.f2.f64 = double(float(f27.f64 / ctx.f3.f64));
	// fmuls f1,f3,f27
	ctx.f1.f64 = double(float(ctx.f3.f64 * f27.f64));
	// fmuls f12,f5,f2
	ctx.f12.f64 = double(float(ctx.f5.f64 * ctx.f2.f64));
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fmuls f0,f10,f2
	f0.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fmuls f13,f7,f2
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
loc_82D229E8:
	// stfs f0,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f1,112(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
loc_82D229F0:
	// stfs f13,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
loc_82D229F4:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,164
	ctx.r4.s64 = ctx.r1.s64 + 164;
loc_82D22A00:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,4(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82c037b8
	sub_82C037B8(ctx, base);
loc_82D22A20:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x82a95b90
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82DA00D0) {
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
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x82da012c
	if (cr6.eq) goto loc_82DA012C;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lfd f0,-26880(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r11.u32 + -26880);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82da0100
	if (cr6.gt) goto loc_82DA0100;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lfs f0,-26888(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -26888);
	f0.f64 = double(temp.f32);
	// b 0x82da0144
	goto loc_82DA0144;
loc_82DA0100:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r9,-32243
	ctx.r9.s64 = -2113077248;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// lfs f0,-26892(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -26892);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lfs f0,-26896(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -26896);
	f0.f64 = double(temp.f32);
	// lfd f2,-26904(r10)
	ctx.f2.u64 = REX_LOAD_U64(ctx.r10.u32 + -26904);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x82a964b8
	sub_82A964B8(ctx, base);
	// frsp f1,f1
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// b 0x82da0170
	goto loc_82DA0170;
loc_82DA012C:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lfd f0,-26912(r11)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r11.u32 + -26912);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82da014c
	if (cr6.gt) goto loc_82DA014C;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lfs f0,-26920(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -26920);
	f0.f64 = double(temp.f32);
loc_82DA0144:
	// fmuls f1,f1,f0
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// b 0x82da0170
	goto loc_82DA0170;
loc_82DA014C:
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lfd f2,-26928(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f2.u64 = REX_LOAD_U64(r11.u32 + -26928);
	// bl 0x82a964b8
	sub_82A964B8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// lfs f0,-26932(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -26932);
	f0.f64 = double(temp.f32);
	// lfs f13,-26892(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -26892);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f1,f12,f0,f13
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, -ctx.f13.f64)));
loc_82DA0170:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DA8FF0) {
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
	// lwz r11,56(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,48(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// ble cr6,0x82da9024
	if (!cr6.gt) goto loc_82DA9024;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d9f510
	sub_82D9F510(ctx, base);
loc_82DA9024:
	// lis r11,-16382
	r11.s64 = -1073610752;
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// ori r9,r11,22528
	ctx.r9.u64 = r11.u64 | 22528;
	// rlwinm r11,r30,12,20,31
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 12) & 0xFFF;
	// stwu r9,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r3.u32 = ea;
	// ori r9,r10,3
	ctx.r9.u64 = ctx.r10.u64 | 3;
	// addi r11,r11,512
	r11.s64 = r11.s64 + 512;
	// clrlwi r10,r30,3
	ctx.r10.u64 = r30.u32 & 0x1FFFFFFF;
	// rlwinm r11,r11,0,19,19
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000;
	// lis r8,-8531
	ctx.r8.s64 = -559087616;
	// stwu r9,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r3.u32 = ea;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// ori r10,r8,48879
	ctx.r10.u64 = ctx.r8.u64 | 48879;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r3.u32 = ea;
	// stwu r10,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r3.u32 = ea;
	// stw r3,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r3.u32);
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

DEFINE_REX_FUNC(sub_82DB1DD8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCVRegister v63{};
	PPCRegister temp{};
	PPCVRegister vTemp{};
	uint32_t ea{};
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// addi r10,r3,-2
	ctx.r10.s64 = ctx.r3.s64 + -2;
	// addi r11,r4,-4
	r11.s64 = ctx.r4.s64 + -4;
loc_82DB1DEC:
	// addi r9,r1,-12
	ctx.r9.s64 = ctx.r1.s64 + -12;
	// lfsu f0,4(r11)
	ctx.fpscr.disableFlushMode();
	ea = 4 + r11.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	r11.u32 = ea;
	// addi r8,r1,-12
	ctx.r8.s64 = ctx.r1.s64 + -12;
	// stfs f0,-12(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// addi r7,r1,-16
	ctx.r7.s64 = ctx.r1.s64 + -16;
	// lvsl v0,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vperm128 v63,v63,v63,v0
	simde_mm_store_si128((simde__m128i*)v63.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vor128 v0,v63,v63
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)v63.u8));
	// vpkd3d128 v0,v63,5,2,2
	ctx.fpscr.enableFlushModeUnconditional();
	temp.u32 = (v63.u32[3]&0x7FFFFFFF);
	vTemp.u8[0] = (temp.f32 != temp.f32) || (temp.f32 > 65504.0f) ? 0xFF : ((v63.u32[3]&0x7f800000)>>23);
	temp.u16 = vTemp.u8[0] != 0xFF ? ((v63.u32[3]&0x7FE000)>>13) : 0x0;
	ctx.v0.u16[7] = vTemp.u8[0] != 0xFF ? (vTemp.u8[0] > 0x70 ? (((vTemp.u8[0]-0x70)<<10)+temp.u16) : (0x71-vTemp.u8[0] > 31 ? 0x0 : ((0x400+temp.u16)>>(0x71-vTemp.u8[0])))) : 0x7FFF;
	ctx.v0.u16[7] |= ((v63.u32[3]&0x80000000)>>16);
	temp.u32 = (v63.u32[2]&0x7FFFFFFF);
	vTemp.u8[0] = (temp.f32 != temp.f32) || (temp.f32 > 65504.0f) ? 0xFF : ((v63.u32[2]&0x7f800000)>>23);
	temp.u16 = vTemp.u8[0] != 0xFF ? ((v63.u32[2]&0x7FE000)>>13) : 0x0;
	ctx.v0.u16[6] = vTemp.u8[0] != 0xFF ? (vTemp.u8[0] > 0x70 ? (((vTemp.u8[0]-0x70)<<10)+temp.u16) : (0x71-vTemp.u8[0] > 31 ? 0x0 : ((0x400+temp.u16)>>(0x71-vTemp.u8[0])))) : 0x7FFF;
	ctx.v0.u16[6] |= ((v63.u32[2]&0x80000000)>>16);
	temp.u32 = (v63.u32[1]&0x7FFFFFFF);
	vTemp.u8[0] = (temp.f32 != temp.f32) || (temp.f32 > 65504.0f) ? 0xFF : ((v63.u32[1]&0x7f800000)>>23);
	temp.u16 = vTemp.u8[0] != 0xFF ? ((v63.u32[1]&0x7FE000)>>13) : 0x0;
	ctx.v0.u16[5] = vTemp.u8[0] != 0xFF ? (vTemp.u8[0] > 0x70 ? (((vTemp.u8[0]-0x70)<<10)+temp.u16) : (0x71-vTemp.u8[0] > 31 ? 0x0 : ((0x400+temp.u16)>>(0x71-vTemp.u8[0])))) : 0x7FFF;
	ctx.v0.u16[5] |= ((v63.u32[1]&0x80000000)>>16);
	temp.u32 = (v63.u32[0]&0x7FFFFFFF);
	vTemp.u8[0] = (temp.f32 != temp.f32) || (temp.f32 > 65504.0f) ? 0xFF : ((v63.u32[0]&0x7f800000)>>23);
	temp.u16 = vTemp.u8[0] != 0xFF ? ((v63.u32[0]&0x7FE000)>>13) : 0x0;
	ctx.v0.u16[4] = vTemp.u8[0] != 0xFF ? (vTemp.u8[0] > 0x70 ? (((vTemp.u8[0]-0x70)<<10)+temp.u16) : (0x71-vTemp.u8[0] > 31 ? 0x0 : ((0x400+temp.u16)>>(0x71-vTemp.u8[0])))) : 0x7FFF;
	ctx.v0.u16[4] |= ((v63.u32[0]&0x80000000)>>16);
	// vsplth v0,v0,0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u16, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v0.u16), simde_mm_set1_epi16(short(0xF0E))));
	// stvehx v0,r0,r7
	ea = (ctx.r7.u32) & ~0x1;
	REX_STORE_U16(ea, ctx.v0.u16[7 - ((ea & 0xF) >> 1)]);
	// lhz r9,-16(r1)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r1.u32 + -16);
	// sthu r9,2(r10)
	ea = 2 + ctx.r10.u32;
	REX_STORE_U16(ea, ctx.r9.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x82db1dec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DB1DEC;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DC44B0) {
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
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dc44e0
	if (cr6.eq) goto loc_82DC44E0;
	// bl 0x82dbe118
	sub_82DBE118(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82DC44E0:
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 100);
	// mullw r11,r11,r30
	r11.s64 = int64_t(r11.s32) * int64_t(r30.s32);
	// lwz r8,104(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 104);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// mullw r9,r9,r29
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(r29.s32);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r5,r8,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82DC5F68) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,96(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// lwz r8,100(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 100);
	// mullw r10,r11,r4
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(ctx.r4.s32);
	// lwz r9,32(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r7,104(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// mullw r11,r8,r5
	r11.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r5.s32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82dc6080
	if (!cr6.lt) goto loc_82DC6080;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lis r8,-32243
	ctx.r8.s64 = -2113077248;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f13,3840(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,7168(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 7168);
	f0.f64 = double(temp.f32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// lfs f12,7164(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 7164);
	ctx.f12.f64 = double(temp.f32);
loc_82DC5FD4:
	// lhz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 2);
	// stfs f13,8(r6)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// extsh r9,r10
	ctx.r9.s64 = ctx.r10.s16;
	// rlwinm r10,r10,30,2,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFF8;
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// extsb r8,r10
	ctx.r8.s64 = ctx.r10.s8;
	// extsb r10,r9
	ctx.r10.s64 = ctx.r9.s8;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
	// srawi r9,r8,3
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r8.s32 >> 3;
	// extsb r7,r10
	ctx.r7.s64 = ctx.r10.s8;
	// extsb r8,r9
	ctx.r8.s64 = ctx.r9.s8;
	// addi r7,r7,16
	ctx.r7.s64 = ctx.r7.s64 + 16;
	// addi r8,r8,16
	ctx.r8.s64 = ctx.r8.s64 + 16;
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// rlwinm r7,r7,27,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// rlwinm r8,r8,27,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// extsb r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	// extsb r9,r9
	ctx.r9.s64 = ctx.r9.s8;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f10,88(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f11,0(r6)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// fmuls f11,f10,f0
	ctx.f11.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f11,4(r6)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// lhzu r10,2(r11)
	ea = 2 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	r11.u32 = ea;
	// rlwinm r10,r10,22,10,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 22) & 0x3FFFFF;
	// std r10,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// lfd f11,96(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f11,f11,f12
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// stfs f11,12(r6)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// bdnz 0x82dc5fd4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DC5FD4;
loc_82DC6080:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dc609c
	if (cr6.eq) goto loc_82DC609C;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82dbe088
	sub_82DBE088(ctx, base);
loc_82DC609C:
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dc60b8
	if (cr6.eq) goto loc_82DC60B8;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82dbe450
	sub_82DBE450(ctx, base);
loc_82DC60B8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DD2B58) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82dd2ab0
	sub_82DD2AB0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82dd2ba4
	if (cr0.lt) goto loc_82DD2BA4;
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 92);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, r30.u32);
	// lwz r11,96(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 96);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
loc_82DD2BA4:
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

DEFINE_REX_FUNC(sub_82DDAAF0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r5,404(r1)
	REX_STORE_U32(ctx.r1.u32 + 404, ctx.r5.u32);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r6,412(r1)
	REX_STORE_U32(ctx.r1.u32 + 412, ctx.r6.u32);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// stw r7,420(r1)
	REX_STORE_U32(ctx.r1.u32 + 420, ctx.r7.u32);
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// rlwinm. r11,r11,0,10,10
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ddabb4
	if (cr0.eq) goto loc_82DDABB4;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82ddab60
	if (cr6.eq) goto loc_82DDAB60;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// li r11,133
	r11.s64 = 133;
	// li r9,0
	ctx.r9.s64 = 0;
	// rlwimi r5,r11,21,0,11
	ctx.r5.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 21) & 0xFFF00000) | (ctx.r5.u64 & 0xFFFFFFFF000FFFFF);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
loc_82DDAB60:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82ddab98
	if (cr6.eq) goto loc_82DDAB98;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r11,267
	r11.s64 = 267;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// rlwimi r5,r11,20,0,11
	ctx.r5.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0xFFF00000) | (ctx.r5.u64 & 0xFFFFFFFF000FFFFF);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
loc_82DDAB7C:
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
loc_82DDAB98:
	// li r31,0
	r31.s64 = 0;
loc_82DDAB9C:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a90f30
	return;
loc_82DDABB4:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lis r11,-32243
	r11.s64 = -2113077248;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,120(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// lfd f1,29648(r11)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(r11.u32 + 29648);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r4,120(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lfd f1,29640(r10)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r10.u32 + 29640);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r4,120(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lfd f1,29632(r10)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r10.u32 + 29632);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r4,120(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lfd f1,29624(r10)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r10.u32 + 29624);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r4,120(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lfd f1,29616(r10)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r10.u32 + 29616);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r4,120(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lfd f1,29056(r10)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r10.u32 + 29056);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r4,120(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lfd f1,-6672(r10)
	ctx.fpscr.disableFlushMode();
	ctx.f1.u64 = REX_LOAD_U64(ctx.r10.u32 + -6672);
	// bl 0x82e59100
	sub_82E59100(ctx, base);
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// mulli r3,r27,112
	ctx.r3.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(112));
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82ddacd0
	if (!cr0.eq) goto loc_82DDACD0;
	// lis r31,-32761
	r31.s64 = -2147024896;
	// ori r31,r31,14
	r31.u64 = r31.u64 | 14;
	// b 0x82ddab9c
	goto loc_82DDAB9C;
loc_82DDACD0:
	// li r10,28
	ctx.r10.s64 = 28;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// rlwinm r8,r27,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r11,-4
	ctx.r9.s64 = r11.s64 + -4;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82DDACE8:
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// bdnz 0x82ddace8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DDACE8;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// li r8,20
	ctx.r8.s64 = 20;
loc_82DDACFC:
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82ddad24
	if (cr6.eq) goto loc_82DDAD24;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// li r10,-1
	ctx.r10.s64 = -1;
	// cmplwi r27,0
	cr0.compare<uint32_t>(r27.u32, 0, xer);
	// beq 0x82ddad24
	if (cr0.eq) goto loc_82DDAD24;
	// mtctr r27
	ctr.u64 = r27.u64;
loc_82DDAD1C:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82ddad1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DDAD1C;
loc_82DDAD24:
	// addic. r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x82ddacfc
	if (!cr0.eq) goto loc_82DDACFC;
	// lwz r14,200(r1)
	r14.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// lwz r16,196(r1)
	r16.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// lwz r17,192(r1)
	r17.u64 = REX_LOAD_U32(ctx.r1.u32 + 192);
	// lwz r18,188(r1)
	r18.u64 = REX_LOAD_U32(ctx.r1.u32 + 188);
	// lwz r19,184(r1)
	r19.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r28,180(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r24,176(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + 176);
	// beq cr6,0x82ddada8
	if (cr6.eq) goto loc_82DDADA8;
	// lwz r4,204(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 204);
	// mtctr r27
	ctr.u64 = r27.u64;
	// mr r11,r28
	r11.u64 = r28.u64;
	// subf r10,r28,r24
	ctx.r10.u64 = r24.u64 - r28.u64;
	// subf r9,r28,r19
	ctx.r9.u64 = r19.u64 - r28.u64;
	// subf r8,r28,r18
	ctx.r8.u64 = r18.u64 - r28.u64;
	// subf r7,r28,r17
	ctx.r7.u64 = r17.u64 - r28.u64;
	// subf r6,r28,r16
	ctx.r6.u64 = r16.u64 - r28.u64;
	// subf r5,r28,r14
	ctx.r5.u64 = r14.u64 - r28.u64;
	// subf r4,r28,r4
	ctx.r4.u64 = ctx.r4.u64 - r28.u64;
loc_82DDAD7C:
	// lwz r3,32(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 32);
	// stwx r3,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r3.u32);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stwx r26,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, r26.u32);
	// stwx r25,r8,r11
	REX_STORE_U32(ctx.r8.u32 + r11.u32, r25.u32);
	// stwx r23,r7,r11
	REX_STORE_U32(ctx.r7.u32 + r11.u32, r23.u32);
	// stwx r22,r6,r11
	REX_STORE_U32(ctx.r6.u32 + r11.u32, r22.u32);
	// stwx r21,r5,r11
	REX_STORE_U32(ctx.r5.u32 + r11.u32, r21.u32);
	// stwx r20,r4,r11
	REX_STORE_U32(ctx.r4.u32 + r11.u32, r20.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82ddad7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DDAD7C;
loc_82DDADA8:
	// clrlwi r22,r27,12
	r22.u64 = r27.u32 & 0xFFFFF;
	// lwz r20,96(r1)
	r20.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r27,404(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 404);
	// li r9,0
	ctx.r9.s64 = 0;
	// oris r15,r22,4112
	r15.u64 = r22.u64 | 269484032;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r20
	ctx.r6.u64 = r20.u64;
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r25,100(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// li r9,4
	ctx.r9.s64 = 4;
	// mr r8,r20
	ctx.r8.u64 = r20.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// oris r5,r22,8208
	ctx.r5.u64 = r22.u64 | 537919488;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r26,104(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r27,108(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// oris r23,r22,8256
	r23.u64 = r22.u64 | 541065216;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r26,112(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// oris r5,r22,4208
	ctx.r5.u64 = r22.u64 | 275775488;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r21,116(r1)
	r21.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r9,4
	ctx.r9.s64 = 4;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// oris r5,r22,4144
	ctx.r5.u64 = r22.u64 | 271581184;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r26,120(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// oris r27,r22,8272
	r27.u64 = r22.u64 | 542113792;
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r28,124(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r19
	ctx.r8.u64 = r19.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r26,128(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r28,132(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r18
	ctx.r8.u64 = r18.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r26,136(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r25
	ctx.r8.u64 = r25.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r28,140(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r17
	ctx.r8.u64 = r17.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r24,144(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + 144);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r28,148(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r16
	ctx.r8.u64 = r16.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r25,152(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r14
	ctx.r8.u64 = r14.u64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r26,156(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// li r9,23
	ctx.r9.s64 = 23;
	// mr r8,r20
	ctx.r8.u64 = r20.u64;
	// lwz r7,404(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 404);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// oris r5,r22,8224
	ctx.r5.u64 = r22.u64 | 538968064;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r28,160(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r26,164(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// li r9,4
	ctx.r9.s64 = 4;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r28,168(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// li r9,8
	ctx.r9.s64 = 8;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r27,172(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
	// li r9,0
	ctx.r9.s64 = 0;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lwz r8,204(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 204);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
	// lwz r6,412(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 412);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82ddb15c
	if (cr6.eq) goto loc_82DDB15C;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// oris r5,r22,4096
	ctx.r5.u64 = r22.u64 | 268435456;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82dd8f80
	sub_82DD8F80(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82ddab9c
	if (cr0.lt) goto loc_82DDAB9C;
loc_82DDB15C:
	// lwz r6,420(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 420);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82ddab98
	if (cr6.eq) goto loc_82DDAB98;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// oris r5,r22,4096
	ctx.r5.u64 = r22.u64 | 268435456;
	// b 0x82ddab7c
	goto loc_82DDAB7C;
}

DEFINE_REX_FUNC(sub_82E321A8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82e30f90
	sub_82E30F90(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x82d929d0
	sub_82D929D0(ctx, base);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// li r27,0
	r27.s64 = 0;
	// beq 0x82e32284
	if (cr0.eq) goto loc_82E32284;
	// li r24,1
	r24.s64 = 1;
loc_82E321E4:
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82d92a30
	sub_82D92A30(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e322a0
	if (cr0.eq) goto loc_82E322A0;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82e3226c
	if (!cr6.eq) goto loc_82E3226C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm. r10,r11,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e3226c
	if (cr0.eq) goto loc_82E3226C;
	// lwz r10,64(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 64);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82e32244
	if (!cr6.eq) goto loc_82E32244;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// blt cr6,0x82e3224c
	if (cr6.lt) goto loc_82E3224C;
	// cmplwi cr6,r11,61
	cr6.compare<uint32_t>(r11.u32, 61, xer);
	// bne cr6,0x82e3226c
	if (!cr6.eq) goto loc_82E3226C;
	// lwz r11,288(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 288);
	// oris r11,r11,2048
	r11.u64 = r11.u64 | 134217728;
	// stw r11,288(r28)
	REX_STORE_U32(r28.u32 + 288, r11.u32);
	// b 0x82e3226c
	goto loc_82E3226C;
loc_82E32244:
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(r11.u32, 15, xer);
	// bgt cr6,0x82e3226c
	if (cr6.gt) goto loc_82E3226C;
loc_82E3224C:
	// slw r10,r24,r11
	ctx.r10.u64 = r11.u8 & 0x20 ? 0 : (r24.u32 << (r11.u8 & 0x3F));
	// and. r9,r10,r31
	ctx.r9.u64 = ctx.r10.u64 & r31.u64;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82e3226c
	if (!cr0.eq) goto loc_82E3226C;
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// or r31,r10,r31
	r31.u64 = ctx.r10.u64 | r31.u64;
	// bge cr6,0x82e3226c
	if (!cr6.lt) goto loc_82E3226C;
	// mr r30,r11
	r30.u64 = r11.u64;
loc_82E3226C:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// cmplw cr6,r27,r25
	cr6.compare<uint32_t>(r27.u32, r25.u32, xer);
	// blt cr6,0x82e321e4
	if (cr6.lt) goto loc_82E321E4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// addi r11,r30,1
	r11.s64 = r30.s64 + 1;
	// bne cr6,0x82e32288
	if (!cr6.eq) goto loc_82E32288;
loc_82E32284:
	// li r11,0
	r11.s64 = 0;
loc_82E32288:
	// lwz r10,64(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 64);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82e322b4
	if (!cr6.eq) goto loc_82E322B4;
	// lwz r10,288(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 288);
	// rlwimi r10,r11,28,1,3
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x70000000) | (ctx.r10.u64 & 0xFFFFFFFF8FFFFFFF);
	// b 0x82e322d8
	goto loc_82E322D8;
loc_82E322A0:
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r4,r11,-20252
	ctx.r4.s64 = r11.s64 + -20252;
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// b 0x82e322dc
	goto loc_82E322DC;
loc_82E322B4:
	// lwz r10,96(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 96);
	// rlwinm. r10,r10,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e322c4
	if (!cr0.eq) goto loc_82E322C4;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82E322C4:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e322d0
	if (cr6.eq) goto loc_82E322D0;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_82E322D0:
	// lwz r10,288(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 288);
	// rlwimi r10,r11,20,8,11
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0xF00000) | (ctx.r10.u64 & 0xFFFFFFFFFF0FFFFF);
loc_82E322D8:
	// stw r10,288(r28)
	REX_STORE_U32(r28.u32 + 288, ctx.r10.u32);
loc_82E322DC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82E47F50) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// clrlwi. r29,r11,12
	r29.u64 = r11.u32 & 0xFFFFF;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x82e4819c
	if (cr0.eq) goto loc_82E4819C;
	// lwz r11,4(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// li r27,0
	r27.s64 = 0;
	// twllei r29,0
	if (r29.s32 == 0 || r29.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu. r24,r11,r29
	r24.u64 = uint32_t(r29.u32 ? r11.u32 / r29.u32 : 0);
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// beq 0x82e48170
	if (cr0.eq) goto loc_82E48170;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r26,r27
	r26.u64 = r27.u64;
	// rlwinm r23,r29,2,0,29
	r23.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r25,r24
	r25.u64 = r24.u64;
loc_82E47F88:
	// lwz r11,8(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwzx r11,r11,r26
	r11.u64 = REX_LOAD_U32(r11.u32 + r26.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r8,72(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 72);
	// lwz r31,84(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 84);
	// cmpwi cr6,r8,-1
	cr6.compare<int32_t>(ctx.r8.s32, -1, xer);
	// beq cr6,0x82e4815c
	if (cr6.eq) goto loc_82E4815C;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// lwzx r28,r10,r11
	r28.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stw r28,0(r30)
	REX_STORE_U32(r30.u32 + 0, r28.u32);
	// beq cr6,0x82e48038
	if (cr6.eq) goto loc_82E48038;
	// mtctr r29
	ctr.u64 = r29.u64;
	// mr r9,r26
	ctx.r9.u64 = r26.u64;
loc_82E47FCC:
	// lwz r11,8(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r22,136(r3)
	r22.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r22,r11
	cr6.compare<uint32_t>(r22.u32, r11.u32, xer);
	// beq cr6,0x82e47ff4
	if (cr6.eq) goto loc_82E47FF4;
	// stw r27,0(r30)
	REX_STORE_U32(r30.u32 + 0, r27.u32);
loc_82E47FF4:
	// lwz r11,60(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e48004
	if (cr6.eq) goto loc_82E48004;
	// stw r27,0(r30)
	REX_STORE_U32(r30.u32 + 0, r27.u32);
loc_82E48004:
	// lwz r11,80(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// ble cr6,0x82e4801c
	if (!cr6.gt) goto loc_82E4801C;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// bge cr6,0x82e4801c
	if (!cr6.lt) goto loc_82E4801C;
	// stw r27,0(r30)
	REX_STORE_U32(r30.u32 + 0, r27.u32);
loc_82E4801C:
	// lwz r11,84(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 84);
	// lwz r10,88(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e48030
	if (cr6.eq) goto loc_82E48030;
	// stw r27,0(r30)
	REX_STORE_U32(r30.u32 + 0, r27.u32);
loc_82E48030:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82e47fcc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E47FCC;
loc_82E48038:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e48160
	if (cr6.eq) goto loc_82E48160;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// bne cr6,0x82e4815c
	if (!cr6.eq) goto loc_82E4815C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82e4808c
	if (cr6.eq) goto loc_82E4808C;
	// mr r11,r26
	r11.u64 = r26.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
loc_82E48060:
	// lwz r10,8(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r9,20(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,72(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 72);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x82e48084
	if (cr6.eq) goto loc_82E48084;
	// stw r27,0(r30)
	REX_STORE_U32(r30.u32 + 0, r27.u32);
loc_82E48084:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e48060
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E48060;
loc_82E4808C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e48160
	if (cr6.eq) goto loc_82E48160;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r31,12(r28)
	r31.u64 = REX_LOAD_U32(r28.u32 + 12);
	// clrlwi r11,r11,12
	r11.u64 = r11.u32 & 0xFFFFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x82e4815c
	if (!cr6.eq) goto loc_82E4815C;
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mullw r11,r11,r7
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r7.s32);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bgt cr6,0x82e4815c
	if (cr6.gt) goto loc_82E4815C;
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e480f4
	if (cr6.eq) goto loc_82E480F4;
	// lwz r8,16(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 16);
	// lwz r11,8(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
loc_82E480D8:
	// lwz r22,0(r11)
	r22.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r22,r8
	cr6.compare<uint32_t>(r22.u32, ctx.r8.u32, xer);
	// beq cr6,0x82e480f4
	if (cr6.eq) goto loc_82E480F4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82e480d8
	if (cr6.lt) goto loc_82E480D8;
loc_82E480F4:
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82e4815c
	if (cr6.eq) goto loc_82E4815C;
	// cmplwi cr6,r31,1
	cr6.compare<uint32_t>(r31.u32, 1, xer);
	// ble cr6,0x82e48160
	if (!cr6.gt) goto loc_82E48160;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// bne cr6,0x82e48118
	if (!cr6.eq) goto loc_82E48118;
	// add r11,r10,r29
	r11.u64 = ctx.r10.u64 + r29.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x82e4811c
	if (!cr6.gt) goto loc_82E4811C;
loc_82E48118:
	// stw r27,0(r30)
	REX_STORE_U32(r30.u32 + 0, r27.u32);
loc_82E4811C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82e48160
	if (cr6.eq) goto loc_82E48160;
	// mtctr r29
	ctr.u64 = r29.u64;
	// mr r11,r27
	r11.u64 = r27.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E48130:
	// lwz r9,16(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 16);
	// lwz r8,8(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwzx r9,r11,r9
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lwzx r8,r8,r10
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82e4814c
	if (cr6.eq) goto loc_82E4814C;
	// stw r27,0(r30)
	REX_STORE_U32(r30.u32 + 0, r27.u32);
loc_82E4814C:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e48130
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E48130;
	// b 0x82e48160
	goto loc_82E48160;
loc_82E4815C:
	// stw r27,0(r30)
	REX_STORE_U32(r30.u32 + 0, r27.u32);
loc_82E48160:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// add r26,r23,r26
	r26.u64 = r23.u64 + r26.u64;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82e47f88
	if (!cr0.eq) goto loc_82E47F88;
loc_82E48170:
	// mr r11,r27
	r11.u64 = r27.u64;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82e4819c
	if (cr6.eq) goto loc_82E4819C;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
loc_82E48180:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82e481a4
	if (!cr6.eq) goto loc_82E481A4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(r11.u32, r24.u32, xer);
	// blt cr6,0x82e48180
	if (cr6.lt) goto loc_82E48180;
loc_82E4819C:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E481A0:
	// b 0x82a90f50
	return;
loc_82E481A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e481a0
	goto loc_82E481A0;
}

DEFINE_REX_FUNC(sub_82E73B30) {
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
	// li r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// stw r11,216(r3)
	REX_STORE_U32(ctx.r3.u32 + 216, r11.u32);
	// stw r11,220(r3)
	REX_STORE_U32(ctx.r3.u32 + 220, r11.u32);
	// beq cr6,0x82e73b5c
	if (cr6.eq) goto loc_82E73B5C;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
loc_82E73B5C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e734d0
	sub_82E734D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e73b74
	if (cr0.eq) goto loc_82E73B74;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82e73b90
	if (cr6.lt) goto loc_82E73B90;
loc_82E73B74:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e73900
	sub_82E73900(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e73b8c
	if (cr0.eq) goto loc_82E73B8C;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82e73b90
	if (cr6.lt) goto loc_82E73B90;
loc_82E73B8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E73B90:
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

DEFINE_REX_FUNC(sub_82E78DC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// addi r8,r1,-16
	ctx.r8.s64 = ctx.r1.s64 + -16;
	// lwz r9,12(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// mr r3,r6
	ctx.r3.u64 = ctx.r6.u64;
	// std r6,0(r8)
	REX_STORE_U64(ctx.r8.u32 + 0, ctx.r6.u64);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// std r6,8(r8)
	REX_STORE_U64(ctx.r8.u32 + 8, ctx.r6.u64);
	// beq cr6,0x82e78e28
	if (cr6.eq) goto loc_82E78E28;
	// lwz r7,20(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
loc_82E78DF0:
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r7
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// lwz r8,16(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 16);
	// cmplwi cr6,r8,3
	cr6.compare<uint32_t>(ctx.r8.u32, 3, xer);
	// bgt cr6,0x82e78e50
	if (cr6.gt) goto loc_82E78E50;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r5,r1,-16
	ctx.r5.s64 = ctx.r1.s64 + -16;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// stwx r4,r8,r5
	REX_STORE_U32(ctx.r8.u32 + ctx.r5.u32, ctx.r4.u32);
	// blt cr6,0x82e78df0
	if (cr6.lt) goto loc_82E78DF0;
loc_82E78E28:
	// li r11,3
	r11.s64 = 3;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// addi r10,r1,-16
	ctx.r10.s64 = ctx.r1.s64 + -16;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82E78E3C:
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e78e58
	if (cr6.eq) goto loc_82E78E58;
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// b 0x82e78e5c
	goto loc_82E78E5C;
loc_82E78E50:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82E78E58:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82E78E5C:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82e78e3c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E78E3C;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E82610) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r11,110(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 110);
	// lbz r10,111(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 111);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// bne cr6,0x82e82638
	if (!cr6.eq) goto loc_82E82638;
	// lwz r10,40(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82e8265c
	if (!cr6.lt) goto loc_82E8265C;
	// li r11,1
	r11.s64 = 1;
	// b 0x82e82650
	goto loc_82E82650;
loc_82E82638:
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82e8265c
	if (!cr6.eq) goto loc_82E8265C;
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82e8265c
	if (!cr6.lt) goto loc_82E8265C;
	// li r11,3
	r11.s64 = 3;
loc_82E82650:
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82E8265C:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E88368) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,260(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// li r31,0
	r31.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r25,r31
	r25.u64 = r31.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// ble cr6,0x82e88474
	if (!cr6.gt) goto loc_82E88474;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,256(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 256);
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r11,340(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 340);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e8875c
	if (cr0.lt) goto loc_82E8875C;
	// lwz r11,260(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 260);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// li r4,78
	ctx.r4.s64 = 78;
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e51ad8
	sub_82E51AD8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e8875c
	if (cr0.lt) goto loc_82E8875C;
	// lwz r10,260(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 260);
	// mr r11,r31
	r11.u64 = r31.u64;
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// ble cr6,0x82e88430
	if (!cr6.gt) goto loc_82E88430;
	// addi r9,r1,108
	ctx.r9.s64 = ctx.r1.s64 + 108;
loc_82E88418:
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwu r8,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r9.u32 = ea;
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x82e88418
	if (cr6.lt) goto loc_82E88418;
loc_82E88430:
	// lwz r11,260(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 260);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r5,16(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// bl 0x82e51ad8
	sub_82E51AD8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82e88758
	if (!cr0.lt) goto loc_82E88758;
	// b 0x82e8875c
	goto loc_82E8875C;
loc_82E88474:
	// mr r24,r31
	r24.u64 = r31.u64;
loc_82E88478:
	// lwz r11,260(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 260);
	// mr r26,r31
	r26.u64 = r31.u64;
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82e8874c
	if (cr6.eq) goto loc_82E8874C;
	// mr r29,r31
	r29.u64 = r31.u64;
	// li r27,1
	r27.s64 = 1;
	// li r28,2
	r28.s64 = 2;
loc_82E88498:
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwz r9,16(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82e88528
	if (!cr6.eq) goto loc_82E88528;
	// cmplw cr6,r28,r8
	cr6.compare<uint32_t>(r28.u32, ctx.r8.u32, xer);
	// bge cr6,0x82e88528
	if (!cr6.lt) goto loc_82E88528;
	// cmplwi cr6,r24,1
	cr6.compare<uint32_t>(r24.u32, 1, xer);
	// bne cr6,0x82e88514
	if (!cr6.eq) goto loc_82E88514;
	// lwz r7,260(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 260);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// li r4,78
	ctx.r4.s64 = 78;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// lwz r5,16(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,8(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// add r5,r5,r29
	ctx.r5.u64 = ctx.r5.u64 + r29.u64;
	// add r7,r11,r29
	ctx.r7.u64 = r11.u64 + r29.u64;
	// bl 0x82e51ad8
	sub_82E51AD8(ctx, base);
loc_82E8850C:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e8875c
	if (cr0.lt) goto loc_82E8875C;
loc_82E88514:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// b 0x82e8873c
	goto loc_82E8873C;
loc_82E88528:
	// cmplw cr6,r27,r8
	cr6.compare<uint32_t>(r27.u32, ctx.r8.u32, xer);
	// blt cr6,0x82e885f8
	if (cr6.lt) goto loc_82E885F8;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// bne cr6,0x82e88514
	if (!cr6.eq) goto loc_82E88514;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// bne cr6,0x82e88574
	if (!cr6.eq) goto loc_82E88574;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,256(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 256);
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,340(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 340);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e8875c
	if (cr0.lt) goto loc_82E8875C;
	// li r25,1
	r25.s64 = 1;
loc_82E88574:
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,260(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 260);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,78
	ctx.r4.s64 = 78;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r7,r11,r29
	ctx.r7.u64 = r11.u64 + r29.u64;
	// bl 0x82e51ad8
	sub_82E51AD8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e8875c
	if (cr0.lt) goto loc_82E8875C;
	// lwz r11,260(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 260);
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// addi r7,r1,116
	ctx.r7.s64 = ctx.r1.s64 + 116;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// add r5,r11,r29
	ctx.r5.u64 = r11.u64 + r29.u64;
	// bl 0x82e51ad8
	sub_82E51AD8(ctx, base);
	// b 0x82e8850c
	goto loc_82E8850C;
loc_82E885F8:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82e88660
	if (!cr6.eq) goto loc_82E88660;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82e88660
	if (!cr6.eq) goto loc_82E88660;
	// cmplwi cr6,r24,1
	cr6.compare<uint32_t>(r24.u32, 1, xer);
	// bne cr6,0x82e8872c
	if (!cr6.eq) goto loc_82E8872C;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// li r4,19
	ctx.r4.s64 = 19;
	// lwz r11,260(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 260);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r7,8(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// add r7,r7,r29
	ctx.r7.u64 = ctx.r7.u64 + r29.u64;
	// add r5,r11,r29
	ctx.r5.u64 = r11.u64 + r29.u64;
	// bl 0x82e51ad8
	sub_82E51AD8(ctx, base);
	// b 0x82e88724
	goto loc_82E88724;
loc_82E88660:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// bne cr6,0x82e8872c
	if (!cr6.eq) goto loc_82E8872C;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// bne cr6,0x82e886a4
	if (!cr6.eq) goto loc_82E886A4;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,256(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 256);
	// li r6,4
	ctx.r6.s64 = 4;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,340(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 340);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e8875c
	if (cr0.lt) goto loc_82E8875C;
	// li r25,1
	r25.s64 = 1;
loc_82E886A4:
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// li r6,2
	ctx.r6.s64 = 2;
	// lwz r11,260(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 260);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,19
	ctx.r4.s64 = 19;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r7,r11,r29
	ctx.r7.u64 = r11.u64 + r29.u64;
	// bl 0x82e51ad8
	sub_82E51AD8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e8875c
	if (cr0.lt) goto loc_82E8875C;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,260(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 260);
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// li r6,2
	ctx.r6.s64 = 2;
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// add r5,r11,r29
	ctx.r5.u64 = r11.u64 + r29.u64;
	// bl 0x82e51ad8
	sub_82E51AD8(ctx, base);
loc_82E88724:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e8875c
	if (cr0.lt) goto loc_82E8875C;
loc_82E8872C:
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// addi r27,r27,2
	r27.s64 = r27.s64 + 2;
	// addi r28,r28,2
	r28.s64 = r28.s64 + 2;
	// addi r26,r26,2
	r26.s64 = r26.s64 + 2;
loc_82E8873C:
	// lwz r11,260(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 260);
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r26,r8
	cr6.compare<uint32_t>(r26.u32, ctx.r8.u32, xer);
	// blt cr6,0x82e88498
	if (cr6.lt) goto loc_82E88498;
loc_82E8874C:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// cmplwi cr6,r24,2
	cr6.compare<uint32_t>(r24.u32, 2, xer);
	// blt cr6,0x82e88478
	if (cr6.lt) goto loc_82E88478;
loc_82E88758:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E8875C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82EACC78) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,448(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 448);
	// li r29,0
	r29.s64 = 0;
	// lwz r11,444(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 444);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// srawi r8,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 3;
	// addze r10,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r10.s64 = temp.s64;
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r7,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r7.u32);
	// stw r29,16(r30)
	REX_STORE_U32(r30.u32 + 16, r29.u32);
	// lwz r6,444(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 444);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82eaccd0
	if (!cr6.eq) goto loc_82EACCD0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82EACCD0:
	// lwz r10,332(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 332);
	// mr r11,r29
	r11.u64 = r29.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82eaccf8
	if (!cr6.gt) goto loc_82EACCF8;
	// addi r10,r30,20
	ctx.r10.s64 = r30.s64 + 20;
loc_82EACCE4:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwu r29,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r29.u32);
	ctx.r10.u32 = ea;
	// lwz r9,332(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 332);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82eacce4
	if (cr6.lt) goto loc_82EACCE4;
loc_82EACCF8:
	// stw r29,20(r30)
	REX_STORE_U32(r30.u32 + 20, r29.u32);
	// lwz r11,280(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 280);
	// stw r11,40(r30)
	REX_STORE_U32(r30.u32 + 40, r11.u32);
	// lwz r10,420(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 420);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82eacd14
	if (!cr6.eq) goto loc_82EACD14;
	// stw r29,8(r30)
	REX_STORE_U32(r30.u32 + 8, r29.u32);
loc_82EACD14:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82EB4328) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r30,348(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 348);
	// mr r18,r4
	r18.u64 = ctx.r4.u64;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// mr r17,r6
	r17.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// mr r19,r8
	r19.u64 = ctx.r8.u64;
	// mr r15,r9
	r15.u64 = ctx.r9.u64;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, xer);
	// bge cr6,0x82eb4554
	if (!cr6.lt) goto loc_82EB4554;
	// li r16,0
	r16.s64 = 0;
loc_82EB4364:
	// lwz r11,0(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 0);
	// cmplw cr6,r11,r15
	cr6.compare<uint32_t>(r11.u32, r15.u32, xer);
	// bge cr6,0x82eb4554
	if (!cr6.lt) goto loc_82EB4554;
	// lwz r11,0(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 0);
	// lwz r9,244(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 244);
	// lwz r6,52(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 52);
	// subf r10,r11,r17
	ctx.r10.u64 = r17.u64 - r11.u64;
	// subf r31,r6,r9
	r31.u64 = ctx.r9.u64 - ctx.r6.u64;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// blt cr6,0x82eb4390
	if (cr6.lt) goto loc_82EB4390;
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
loc_82EB4390:
	// lwz r10,360(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 360);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r21,r30,8
	r21.s64 = r30.s64 + 8;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// add r4,r11,r18
	ctx.r4.u64 = r11.u64 + r18.u64;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 0);
	// add r8,r11,r31
	ctx.r8.u64 = r11.u64 + r31.u64;
	// stw r8,0(r20)
	REX_STORE_U32(r20.u32 + 0, ctx.r8.u32);
	// lwz r7,48(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 48);
	// subf. r6,r31,r7
	ctx.r6.u64 = ctx.r7.u64 - r31.u64;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// lwz r11,52(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 52);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stw r11,52(r30)
	REX_STORE_U32(r30.u32 + 52, r11.u32);
	// stw r6,48(r30)
	REX_STORE_U32(r30.u32 + 48, ctx.r6.u32);
	// bne 0x82eb4460
	if (!cr0.eq) goto loc_82EB4460;
	// lwz r10,244(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 244);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82eb4460
	if (!cr6.lt) goto loc_82EB4460;
	// lwz r11,60(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 60);
	// mr r22,r16
	r22.u64 = r16.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82eb4458
	if (!cr6.gt) goto loc_82EB4458;
	// mr r23,r21
	r23.u64 = r21.u64;
loc_82EB4400:
	// lwz r31,52(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 52);
	// lwz r27,244(r28)
	r27.u64 = REX_LOAD_U32(r28.u32 + 244);
	// lwz r26,28(r28)
	r26.u64 = REX_LOAD_U32(r28.u32 + 28);
	// lwz r29,0(r23)
	r29.u64 = REX_LOAD_U32(r23.u32 + 0);
	// cmpw cr6,r31,r27
	cr6.compare<int32_t>(r31.s32, r27.s32, xer);
	// bge cr6,0x82eb4444
	if (!cr6.lt) goto loc_82EB4444;
	// addi r25,r31,-1
	r25.s64 = r31.s64 + -1;
loc_82EB441C:
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ea1ff8
	sub_82EA1FF8(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r27
	cr6.compare<int32_t>(r31.s32, r27.s32, xer);
	// blt cr6,0x82eb441c
	if (cr6.lt) goto loc_82EB441C;
loc_82EB4444:
	// lwz r11,60(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 60);
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// addi r23,r23,4
	r23.s64 = r23.s64 + 4;
	// cmpw cr6,r22,r11
	cr6.compare<int32_t>(r22.s32, r11.s32, xer);
	// blt cr6,0x82eb4400
	if (cr6.lt) goto loc_82EB4400;
loc_82EB4458:
	// lwz r11,244(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 244);
	// stw r11,52(r30)
	REX_STORE_U32(r30.u32 + 52, r11.u32);
loc_82EB4460:
	// lwz r11,52(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 52);
	// lwz r10,244(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 244);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82eb44a4
	if (!cr6.eq) goto loc_82EB44A4;
	// lwz r11,364(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 364);
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r7,0(r19)
	ctx.r7.u64 = REX_LOAD_U32(r19.u32 + 0);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r16,52(r30)
	REX_STORE_U32(r30.u32 + 52, r16.u32);
	// lwz r11,0(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 0);
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// stw r9,0(r19)
	REX_STORE_U32(r19.u32 + 0, ctx.r9.u32);
loc_82EB44A4:
	// lwz r11,48(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eb44bc
	if (!cr6.eq) goto loc_82EB44BC;
	// lwz r11,0(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 0);
	// cmplw cr6,r11,r15
	cr6.compare<uint32_t>(r11.u32, r15.u32, xer);
	// blt cr6,0x82eb44d0
	if (cr6.lt) goto loc_82EB44D0;
loc_82EB44BC:
	// lwz r11,0(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 0);
	// cmplw cr6,r11,r17
	cr6.compare<uint32_t>(r11.u32, r17.u32, xer);
	// blt cr6,0x82eb4364
	if (cr6.lt) goto loc_82EB4364;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f34
	return;
loc_82EB44D0:
	// lwz r10,60(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 60);
	// mr r23,r16
	r23.u64 = r16.u64;
	// lwz r11,68(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 68);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82eb4550
	if (!cr6.gt) goto loc_82EB4550;
	// addi r26,r11,12
	r26.s64 = r11.s64 + 12;
loc_82EB44E8:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwz r10,0(r19)
	ctx.r10.u64 = REX_LOAD_U32(r19.u32 + 0);
	// lwz r9,16(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 16);
	// mullw r29,r11,r15
	r29.s64 = int64_t(r11.s32) * int64_t(r15.s32);
	// lwz r30,0(r24)
	r30.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mullw r31,r11,r10
	r31.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// rlwinm r27,r9,3,0,28
	r27.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// bge cr6,0x82eb4538
	if (!cr6.lt) goto loc_82EB4538;
	// addi r25,r31,-1
	r25.s64 = r31.s64 + -1;
loc_82EB4510:
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ea1ff8
	sub_82EA1FF8(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x82eb4510
	if (cr6.lt) goto loc_82EB4510;
loc_82EB4538:
	// lwz r11,60(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 60);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// addi r26,r26,84
	r26.s64 = r26.s64 + 84;
	// cmpw cr6,r23,r11
	cr6.compare<int32_t>(r23.s32, r11.s32, xer);
	// blt cr6,0x82eb44e8
	if (cr6.lt) goto loc_82EB44E8;
loc_82EB4550:
	// stw r15,0(r19)
	REX_STORE_U32(r19.u32 + 0, r15.u32);
loc_82EB4554:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f34
	return;
}

DEFINE_REX_FUNC(sub_82EC9960) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// clrlwi. r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// beq 0x82ec997c
	if (cr0.eq) goto loc_82EC997C;
	// std r30,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, r30.u64);
loc_82EC997C:
	// clrlwi. r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// beq 0x82ec99ec
	if (cr0.eq) goto loc_82EC99EC;
	// lwz r11,0(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// clrlwi r9,r11,27
	ctx.r9.u64 = r11.u32 & 0x1F;
	// cmplwi cr6,r9,19
	cr6.compare<uint32_t>(ctx.r9.u32, 19, xer);
	// bgt cr6,0x82ec99a8
	if (cr6.gt) goto loc_82EC99A8;
	// rlwinm r10,r11,20,26,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 20) & 0x3F;
	// slw r10,r4,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r10.u8 & 0x3F));
loc_82EC99A8:
	// clrlwi. r9,r6,24
	ctx.r9.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// beq 0x82ec99c0
	if (cr0.eq) goto loc_82EC99C0;
	// lwz r9,4(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// rlwinm. r9,r9,0,1,1
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82ec99c8
	if (!cr0.eq) goto loc_82EC99C8;
loc_82EC99C0:
	// rlwinm r9,r11,27,26,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x3F;
	// slw r8,r4,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r4.u32 << (ctx.r9.u8 & 0x3F));
loc_82EC99C8:
	// rlwinm. r9,r11,0,13,13
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// li r9,-1
	ctx.r9.s64 = -1;
	// bne 0x82ec99d8
	if (!cr0.eq) goto loc_82EC99D8;
	// clrldi r9,r10,32
	ctx.r9.u64 = ctx.r10.u64 & 0xFFFFFFFF;
loc_82EC99D8:
	// rlwinm. r11,r11,0,20,20
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// bne 0x82ec99f0
	if (!cr0.eq) goto loc_82EC99F0;
	// clrldi r11,r8,32
	r11.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// b 0x82ec99f4
	goto loc_82EC99F4;
loc_82EC99EC:
	// li r10,-1
	ctx.r10.s64 = -1;
loc_82EC99F0:
	// li r11,-1
	r11.s64 = -1;
loc_82EC99F4:
	// ld r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U64(r31.u32 + 0);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// and r11,r11,r8
	r11.u64 = r11.u64 & ctx.r8.u64;
	// cmpdi cr6,r11,0
	cr6.compare<int64_t>(r11.s64, 0, xer);
	// beq cr6,0x82ec9a0c
	if (cr6.eq) goto loc_82EC9A0C;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
loc_82EC9A0C:
	// clrlwi. r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ec9a18
	if (cr0.eq) goto loc_82EC9A18;
	// std r30,0(r31)
	REX_STORE_U64(r31.u32 + 0, r30.u64);
loc_82EC9A18:
	// ld r11,0(r31)
	r11.u64 = REX_LOAD_U64(r31.u32 + 0);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// or r11,r11,r9
	r11.u64 = r11.u64 | ctx.r9.u64;
	// std r11,0(r31)
	REX_STORE_U64(r31.u32 + 0, r11.u64);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82ED9A78) {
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
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r27,r11,28728
	r27.s64 = r11.s64 + 28728;
	// addi r26,r10,-21232
	r26.s64 = ctx.r10.s64 + -21232;
	// bne cr6,0x82ed9ac8
	if (!cr6.eq) goto loc_82ED9AC8;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-20944
	ctx.r5.s64 = r11.s64 + -20944;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,449
	ctx.r7.s64 = 449;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82ED9AC8:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x82ed9aec
	if (!cr6.eq) goto loc_82ED9AEC;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-20956
	ctx.r5.s64 = r11.s64 + -20956;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,450
	ctx.r7.s64 = 450;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82ED9AEC:
	// li r4,32
	ctx.r4.s64 = 32;
	// mtctr r30
	ctr.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82ed9b20
	if (!cr0.eq) goto loc_82ED9B20;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-20968
	ctx.r5.s64 = r11.s64 + -20968;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,456
	ctx.r7.s64 = 456;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82ED9B20:
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// stw r28,12(r31)
	REX_STORE_U32(r31.u32 + 12, r28.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82f8c608
	sub_82F8C608(ctx, base);
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// bl 0x82ed9788
	sub_82ED9788(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// bne 0x82ed9b74
	if (!cr0.eq) goto loc_82ED9B74;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r5,r11,-20988
	ctx.r5.s64 = r11.s64 + -20988;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r7,471
	ctx.r7.s64 = 471;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82ED9B74:
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r11,16(r10)
	REX_STORE_U32(ctx.r10.u32 + 16, r11.u32);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r10,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r10.u32);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r10,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r10,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82EE85B8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r11,40(r5)
	r11.u64 = REX_LOAD_U8(ctx.r5.u32 + 40);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82ee862c
	if (!cr0.eq) goto loc_82EE862C;
	// lwz r9,0(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r11,16(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// lwz r10,68(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 68);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// lwz r6,28(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// blt cr6,0x82ee868c
	if (cr6.lt) goto loc_82EE868C;
	// extsw r7,r10
	ctx.r7.s64 = ctx.r10.s32;
	// lwz r8,72(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 72);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrldi r9,r11,32
	ctx.r9.u64 = r11.u64 & 0xFFFFFFFF;
	// rldimi r10,r6,2,30
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r6.u64, 2) & 0x3FFFFFFFC) | (ctx.r10.u64 & 0xFFFFFFFC00000003);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpld cr6,r10,r8
	cr6.compare<uint64_t>(ctx.r10.u64, ctx.r8.u64, xer);
	// bgt cr6,0x82ee868c
	if (cr6.gt) goto loc_82EE868C;
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82ee862c
	if (cr6.eq) goto loc_82EE862C;
loc_82EE860C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// clrlwi r9,r9,20
	ctx.r9.u64 = ctx.r9.u32 & 0xFFF;
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// beq cr6,0x82ee866c
	if (cr6.eq) goto loc_82EE866C;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// blt cr6,0x82ee860c
	if (cr6.lt) goto loc_82EE860C;
loc_82EE862C:
	// mulli r11,r4,12
	r11.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// lhz r11,4(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 4);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// cmpwi cr6,r11,26
	cr6.compare<int32_t>(r11.s32, 26, xer);
	// bgt cr6,0x82ee8674
	if (cr6.gt) goto loc_82EE8674;
	// cmpwi cr6,r11,25
	cr6.compare<int32_t>(r11.s32, 25, xer);
	// bge cr6,0x82ee866c
	if (!cr6.lt) goto loc_82EE866C;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// blt cr6,0x82ee868c
	if (cr6.lt) goto loc_82EE868C;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, xer);
	// ble cr6,0x82ee866c
	if (!cr6.gt) goto loc_82EE866C;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, xer);
	// ble cr6,0x82ee868c
	if (!cr6.gt) goto loc_82EE868C;
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(r11.s32, 17, xer);
	// bgt cr6,0x82ee868c
	if (cr6.gt) goto loc_82EE868C;
loc_82EE866C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82EE8674:
	// cmpwi cr6,r11,31
	cr6.compare<int32_t>(r11.s32, 31, xer);
	// blt cr6,0x82ee868c
	if (cr6.lt) goto loc_82EE868C;
	// cmpwi cr6,r11,38
	cr6.compare<int32_t>(r11.s32, 38, xer);
	// ble cr6,0x82ee866c
	if (!cr6.gt) goto loc_82EE866C;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, xer);
	// beq cr6,0x82ee866c
	if (cr6.eq) goto loc_82EE866C;
loc_82EE868C:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82EF6930) {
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
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ef6968
	if (cr6.eq) goto loc_82EF6968;
	// rlwinm r11,r4,0,0,19
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 0) & 0xFFFFF000;
	// lwz r5,12(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,148(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 148);
	// bl 0x82eef790
	sub_82EEF790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82EF6968:
	// stw r31,16(r4)
	REX_STORE_U32(ctx.r4.u32 + 16, r31.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r11,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, r11.u32);
	// stw r4,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r4.u32);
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

DEFINE_REX_FUNC(sub_82F025B8) {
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
	// lhz r31,18(r4)
	r31.u64 = REX_LOAD_U16(ctx.r4.u32 + 18);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// b 0x82f025f4
	goto loc_82F025F4;
loc_82F025D4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82f020b0
	sub_82F020B0(ctx, base);
	// lwz r11,688(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 688);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r10,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82f02618
	if (!cr6.eq) goto loc_82F02618;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_82F025F4:
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// rlwinm r10,r11,16,29,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0x7;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x82f025d4
	if (cr6.lt) goto loc_82F025D4;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F02618:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,65535
	ctx.r3.u64 = ctx.r3.u64 | 65535;
	// rlwinm r6,r11,31,28,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0xF;
loc_82F02628:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82f02740
	if (cr6.eq) goto loc_82F02740;
	// addi r10,r6,-1
	ctx.r10.s64 = ctx.r6.s64 + -1;
	// lwz r11,192(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 192);
	// li r8,0
	ctx.r8.s64 = 0;
	// andc r9,r6,r10
	ctx.r9.u64 = ctx.r6.u64 & ~ctx.r10.u64;
	// clrlwi. r10,r11,29
	ctx.r10.u64 = r11.u32 & 0x7;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// subfic r7,r9,31
	xer.ca = ctx.r9.u32 <= 31;
	ctx.r7.u64 = static_cast<uint64_t>(31) - ctx.r9.u64;
	// beq 0x82f02678
	if (cr0.eq) goto loc_82F02678;
	// rlwinm r9,r11,18,24,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 18) & 0xFF;
	// li r11,0
	r11.s64 = 0;
loc_82F02658:
	// srw r4,r9,r11
	ctx.r4.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (r11.u8 & 0x3F));
	// clrlwi r4,r4,30
	ctx.r4.u64 = ctx.r4.u32 & 0x3;
	// cmplw cr6,r7,r4
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r4.u32, xer);
	// beq cr6,0x82f02678
	if (cr6.eq) goto loc_82F02678;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// blt cr6,0x82f02658
	if (cr6.lt) goto loc_82F02658;
loc_82F02678:
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f02728
	if (!cr6.lt) goto loc_82F02728;
	// lwz r10,16(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 16);
	// mr r7,r10
	ctx.r7.u64 = ctx.r10.u64;
	// rlwinm r11,r10,16,29,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0x7;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// clrlwi r9,r7,16
	ctx.r9.u64 = ctx.r7.u32 & 0xFFFF;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f02700
	if (!cr6.lt) goto loc_82F02700;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r5
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
loc_82F026AC:
	// rlwinm r10,r11,29,3,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFF8;
	// clrldi r4,r11,58
	ctx.r4.u64 = r11.u64 & 0x3F;
	// li r31,1
	r31.s64 = 1;
	// sld r4,r31,r4
	ctx.r4.u64 = ctx.r4.u8 & 0x40 ? 0 : (r31.u64 << (ctx.r4.u8 & 0x7F));
	// ldx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U64(ctx.r10.u32 + ctx.r8.u32);
	// and r10,r4,r10
	ctx.r10.u64 = ctx.r4.u64 & ctx.r10.u64;
	// cmpldi cr6,r10,0
	cr6.compare<uint64_t>(ctx.r10.u64, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// bne cr6,0x82f026d4
	if (!cr6.eq) goto loc_82F026D4;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82F026D4:
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82f026f4
	if (!cr0.eq) goto loc_82F026F4;
	// rlwinm r10,r7,16,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 16) & 0x7;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82f026ac
	if (cr6.lt) goto loc_82F026AC;
	// b 0x82f02700
	goto loc_82F02700;
loc_82F026F4:
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x82f02700
	if (!cr6.lt) goto loc_82F02700;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
loc_82F02700:
	// lwz r9,16(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 16);
	// rlwinm r10,r9,16,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0x7;
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f02734
	if (!cr6.lt) goto loc_82F02734;
	// addi r11,r6,-1
	r11.s64 = ctx.r6.s64 + -1;
	// andc r11,r6,r11
	r11.u64 = ctx.r6.u64 & ~r11.u64;
	// subf r6,r11,r6
	ctx.r6.u64 = ctx.r6.u64 - r11.u64;
	// b 0x82f02628
	goto loc_82F02628;
loc_82F02728:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F02734:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F02740:
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, xer);
	// bne cr6,0x82f02754
	if (!cr6.eq) goto loc_82F02754;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F02754:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82F3B868) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r10,r4,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,12(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// rlwinm r8,r11,27,24,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0xFF;
	// clrlwi r4,r11,27
	ctx.r4.u64 = r11.u32 & 0x1F;
	// srw r11,r8,r10
	r11.u64 = ctx.r10.u8 & 0x20 ? 0 : (ctx.r8.u32 >> (ctx.r10.u8 & 0x3F));
	// lhz r10,14(r9)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r9.u32 + 14);
	// rlwinm r11,r11,2,28,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xC;
	// srw r11,r10,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (r11.u8 & 0x3F));
	// clrlwi r3,r11,28
	ctx.r3.u64 = r11.u32 & 0xF;
	// bl 0x82f19638
	sub_82F19638(ctx, base);
	// rlwinm r3,r3,31,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 31) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82F3F6D8) {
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
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r4,28(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,10
	ctx.r6.s64 = 10;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// beq cr6,0x82f3f730
	if (cr6.eq) goto loc_82F3F730;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,12(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 12);
	// bl 0x82eef790
	sub_82EEF790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82F3F730:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r3,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r3.u32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r11,r11,7,29,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0x7;
	// rlwimi r10,r11,14,15,17
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 14) & 0x1C000) | (ctx.r10.u64 & 0xFFFFFFFFFFFE3FFF);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// bl 0x82eeb4f8
	sub_82EEB4F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82F48AA8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r29,0
	r29.s64 = 0;
	// lwz r10,4(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// clrlwi r8,r10,31
	ctx.r8.u64 = ctx.r10.u32 & 0x1;
	// stw r29,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r29.u32);
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// stw r5,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r5.u32);
	// mr r31,r29
	r31.u64 = r29.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// addic r8,r8,-1
	xer.ca = ctx.r8.u32 > 0;
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// and r11,r9,r11
	r11.u64 = ctx.r9.u64 & r11.u64;
	// subfe r9,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// and r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ctx.r10.u64;
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// b 0x82f48b08
	goto loc_82F48B08;
loc_82F48B00:
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
loc_82F48B08:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f48b24
	if (cr6.eq) goto loc_82F48B24;
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// bne cr6,0x82f48b28
	if (!cr6.eq) goto loc_82F48B28;
loc_82F48B24:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82F48B28:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f48c28
	if (!cr0.eq) goto loc_82F48C28;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f48b4c
	if (cr6.eq) goto loc_82F48B4C;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,104(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// bne cr6,0x82f48b50
	if (!cr6.eq) goto loc_82F48B50;
loc_82F48B4C:
	// li r9,1
	ctx.r9.s64 = 1;
loc_82F48B50:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f48c28
	if (!cr0.eq) goto loc_82F48C28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f3f208
	sub_82F3F208(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82f3f208
	sub_82F3F208(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82f48c20
	if (!cr6.eq) goto loc_82F48C20;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82f48c20
	if (!cr6.eq) goto loc_82F48C20;
	// lwz r8,8(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// beq cr6,0x82f48b00
	if (cr6.eq) goto loc_82F48B00;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82f48c20
	if (!cr6.eq) goto loc_82F48C20;
	// rlwinm. r7,r8,0,29,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// li r11,4
	r11.s64 = 4;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
	// beq 0x82f48bbc
	if (cr0.eq) goto loc_82F48BBC;
	// addi r9,r9,-4
	ctx.r9.s64 = ctx.r9.s64 + -4;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82F48BBC:
	// clrlwi. r7,r9,31
	ctx.r7.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82f48bd0
	if (cr0.eq) goto loc_82F48BD0;
	// rlwinm. r7,r11,0,30,30
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82f48bd0
	if (cr0.eq) goto loc_82F48BD0;
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
loc_82F48BD0:
	// or r11,r9,r11
	r11.u64 = ctx.r9.u64 | r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82f48be4
	if (!cr6.eq) goto loc_82F48BE4;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82f48b00
	goto loc_82F48B00;
loc_82F48BE4:
	// rlwinm. r9,r10,0,29,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// li r11,4
	r11.s64 = 4;
	// beq 0x82f48bf8
	if (cr0.eq) goto loc_82F48BF8;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82F48BF8:
	// clrlwi. r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82f48c0c
	if (cr0.eq) goto loc_82F48C0C;
	// rlwinm. r9,r11,0,30,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82f48c0c
	if (cr0.eq) goto loc_82F48C0C;
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
loc_82F48C0C:
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82f48c20
	if (!cr6.eq) goto loc_82F48C20;
	// mr r31,r30
	r31.u64 = r30.u64;
	// b 0x82f48b00
	goto loc_82F48B00;
loc_82F48C20:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82f48c8c
	goto loc_82F48C8C;
loc_82F48C28:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82f48c84
	if (cr6.eq) goto loc_82F48C84;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f48c4c
	if (cr6.eq) goto loc_82F48C4C;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// mr r11,r29
	r11.u64 = r29.u64;
	// bne cr6,0x82f48c50
	if (!cr6.eq) goto loc_82F48C50;
loc_82F48C4C:
	// li r11,1
	r11.s64 = 1;
loc_82F48C50:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f48c84
	if (cr0.eq) goto loc_82F48C84;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82f48c74
	if (cr6.eq) goto loc_82F48C74;
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// mr r11,r29
	r11.u64 = r29.u64;
	// bne cr6,0x82f48c78
	if (!cr6.eq) goto loc_82F48C78;
loc_82F48C74:
	// li r11,1
	r11.s64 = 1;
loc_82F48C78:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// bne 0x82f48c88
	if (!cr0.eq) goto loc_82F48C88;
loc_82F48C84:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82F48C88:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
loc_82F48C8C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82F6E908) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x82f6a930
	sub_82F6A930(ctx, base);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r11,1
	r11.s64 = 1;
	// stw r31,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r31.u32);
	// rlwimi r10,r30,2,16,29
	ctx.r10.u64 = (__builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFC) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0003);
	// rlwimi r10,r11,1,30,14
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFFFFFE0003) | (ctx.r10.u64 & 0x1FFFC);
	// stw r10,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_82F72D90) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82f49368
	sub_82F49368(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f72de4
	if (cr0.eq) goto loc_82F72DE4;
	// li r11,0
	r11.s64 = 0;
loc_82F72DC4:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82F72DC8:
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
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
loc_82F72DE4:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r11,r11,-4
	xer.ca = r11.u32 > 3;
	r11.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f72dc4
	if (cr0.eq) goto loc_82F72DC4;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82f72dc8
	goto loc_82F72DC8;
}

DEFINE_REX_FUNC(sub_82F87050) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90eec
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// srawi r11,r3,2
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3) != 0);
	r11.s64 = ctx.r3.s32 >> 2;
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// addze r29,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r29.s64 = temp.s64;
	// srawi r11,r4,2
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	r11.s64 = ctx.r4.s32 >> 2;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r18,r9
	r18.u64 = ctx.r9.u64;
	// mr r17,r10
	r17.u64 = ctx.r10.u64;
	// li r25,0
	r25.s64 = 0;
	// addze. r27,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r27.s64 = temp.s64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// ble 0x82f87148
	if (!cr0.gt) goto loc_82F87148;
	// subf r11,r29,r8
	r11.u64 = ctx.r8.u64 - r29.u64;
	// addi r19,r27,-1
	r19.s64 = r27.s64 + -1;
	// rlwinm r21,r11,3,0,28
	r21.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r20,r6,2,0,29
	r20.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
loc_82F87098:
	// cmpw cr6,r25,r19
	cr6.compare<int32_t>(r25.s32, r19.s32, xer);
	// li r24,4
	r24.s64 = 4;
	// blt cr6,0x82f870a8
	if (cr6.lt) goto loc_82F870A8;
	// subfic r24,r17,4
	xer.ca = r17.u32 <= 4;
	r24.u64 = static_cast<uint64_t>(4) - r17.u64;
loc_82F870A8:
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x82f87134
	if (!cr6.gt) goto loc_82F87134;
	// addi r23,r29,-1
	r23.s64 = r29.s64 + -1;
	// mr r31,r26
	r31.u64 = r26.u64;
loc_82F870BC:
	// li r11,0
	r11.s64 = 0;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
loc_82F870C4:
	// li r8,4
	ctx.r8.s64 = 4;
	// addi r9,r10,-4
	ctx.r9.s64 = ctx.r10.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82F870D0:
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lfs f13,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// lfsu f0,8(r9)
	ea = 8 + ctx.r9.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r9.u32 = ea;
	// stfsx f13,r11,r8
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + ctx.r8.u32, temp.u32);
	// stfsx f0,r11,r7
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r7.u32, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82f870d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F870D0;
	// add r10,r10,r22
	ctx.r10.u64 = ctx.r10.u64 + r22.u64;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(r11.s32, 64, xer);
	// blt cr6,0x82f870c4
	if (cr6.lt) goto loc_82F870C4;
	// cmpw cr6,r30,r23
	cr6.compare<int32_t>(r30.s32, r23.s32, xer);
	// li r6,4
	ctx.r6.s64 = 4;
	// blt cr6,0x82f8710c
	if (cr6.lt) goto loc_82F8710C;
	// subfic r6,r18,4
	xer.ca = r18.u32 <= 4;
	ctx.r6.u64 = static_cast<uint64_t>(4) - r18.u64;
loc_82F8710C:
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82f86a68
	sub_82F86A68(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,8
	r28.s64 = r28.s64 + 8;
	// addi r31,r31,32
	r31.s64 = r31.s64 + 32;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// blt cr6,0x82f870bc
	if (cr6.lt) goto loc_82F870BC;
loc_82F87134:
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// add r28,r21,r28
	r28.u64 = r21.u64 + r28.u64;
	// add r26,r20,r26
	r26.u64 = r20.u64 + r26.u64;
	// cmpw cr6,r25,r27
	cr6.compare<int32_t>(r25.s32, r27.s32, xer);
	// blt cr6,0x82f87098
	if (cr6.lt) goto loc_82F87098;
loc_82F87148:
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a90f3c
	return;
}

DEFINE_REX_FUNC(sub_82F974D8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister temp{};
	uint32_t ea{};
	// li r9,32
	ctx.r9.s64 = 32;
	// lhz r11,0(r4)
	r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// lwz r10,28(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// addi r8,r5,-1
	ctx.r8.s64 = ctx.r5.s64 + -1;
	// clrlwi r11,r11,19
	r11.u64 = r11.u32 & 0x1FFF;
	// li r7,0
	ctx.r7.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82F974F4:
	// stbu r7,1(r8)
	ea = 1 + ctx.r8.u32;
	REX_STORE_U8(ea, ctx.r7.u8);
	ctx.r8.u32 = ea;
	// bdnz 0x82f974f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F974F4;
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// li r8,65
	ctx.r8.s64 = 65;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r11,23356(r10)
	REX_STORE_U32(ctx.r10.u32 + 23356, r11.u32);
	// addi r11,r5,4
	r11.s64 = ctx.r5.s64 + 4;
	// sth r8,2(r5)
	REX_STORE_U16(ctx.r5.u32 + 2, ctx.r8.u16);
	// lwz r8,0(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm r8,r8,0,16,2
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFE000FFFF;
	// stw r8,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,23352(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 23352);
	// sth r10,6(r5)
	REX_STORE_U16(ctx.r5.u32 + 6, ctx.r10.u16);
	// lwz r10,4(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwimi r10,r9,18,8,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 18) & 0xFF0000) | (ctx.r10.u64 & 0xFFFFFFFFFF00FFFF);
	// stw r10,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r10.u32);
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,16(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// rlwimi r10,r9,0,10,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3F0000) | (ctx.r10.u64 & 0xFFFFFFFFFFC0FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,16(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// rlwimi r10,r9,0,8,8
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x800000) | (ctx.r10.u64 & 0xFFFFFFFFFF7FFFFF);
	// oris r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 4194304;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwzu r10,4(r11)
	ea = 4 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,0,28
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8) | (ctx.r9.u64 & 0xFFFFFFFF00000007);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,28,24
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF8F) | (ctx.r9.u64 & 0x70);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,24,20
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF8FF) | (ctx.r9.u64 & 0x700);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,20,16
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF8FFF) | (ctx.r9.u64 & 0x7000);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,29,27
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7) | (ctx.r9.u64 & 0x8);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,25,23
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F) | (ctx.r9.u64 & 0x80);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,21,19
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF) | (ctx.r9.u64 & 0x800);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,17,15
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF) | (ctx.r9.u64 & 0x8000);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,12,10
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF) | (ctx.r9.u64 & 0x100000);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// rlwinm. r10,r10,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f97614
	if (cr0.eq) goto loc_82F97614;
	// lwz r10,40(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82F97614:
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,16(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// rlwimi r10,r9,0,10,15
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x3F0000) | (ctx.r10.u64 & 0xFFFFFFFFFFC0FFFF);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,16(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// rlwimi r10,r9,0,8,8
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x800000) | (ctx.r10.u64 & 0xFFFFFFFFFF7FFFFF);
	// oris r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 4194304;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwzu r9,4(r11)
	ea = 4 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// lwz r10,28(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r10,r9,0,0,28
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFF8) | (ctx.r10.u64 & 0xFFFFFFFF00000007);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,28,24
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF8F) | (ctx.r9.u64 & 0x70);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,24,20
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF8FF) | (ctx.r9.u64 & 0x700);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// rotlwi r9,r9,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r10,28(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r10,r9,0,20,16
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFF8FFF) | (ctx.r10.u64 & 0x7000);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,29,27
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFF7) | (ctx.r9.u64 & 0x8);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,25,23
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF7F) | (ctx.r9.u64 & 0x80);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,21,19
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF7FF) | (ctx.r9.u64 & 0x800);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,17,15
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF7FFF) | (ctx.r9.u64 & 0x8000);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// rlwimi r9,r10,0,12,10
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF) | (ctx.r9.u64 & 0x100000);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// rlwinm. r10,r10,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f976ec
	if (cr0.eq) goto loc_82F976EC;
	// lwz r10,40(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82F976EC:
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// beq 0x82f97718
	if (cr0.eq) goto loc_82F97718;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82F97718:
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f9773c
	if (cr0.eq) goto loc_82F9773C;
	// lwz r10,28(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_82F9773C:
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// rlwinm. r10,r10,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r10,40(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FBF090) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82fbf0d4
	if (!cr6.eq) goto loc_82FBF0D4;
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
	// li r7,3577
	ctx.r7.s64 = 3577;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FBF0D4:
	// li r4,1002
	ctx.r4.s64 = 1002;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f8f718
	sub_82F8F718(ctx, base);
	// stfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82fbf124
	if (cr6.eq) goto loc_82FBF124;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82fbf124
	if (cr6.eq) goto loc_82FBF124;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82fbb9c8
	sub_82FBB9C8(ctx, base);
	// lis r11,-31965
	r11.s64 = -2094858240;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mtctr r30
	ctr.u64 = r30.u64;
	// addi r11,r11,26152
	r11.s64 = r11.s64 + 26152;
	// addi r4,r10,6568
	ctx.r4.s64 = ctx.r10.s64 + 6568;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r6,70
	ctx.r6.s64 = 70;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r5,280(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 280);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FBF124:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FC6950) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82fc1f98
	sub_82FC1F98(ctx, base);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// lwz r11,1508(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1508);
	// addi r5,r11,-1
	ctx.r5.s64 = r11.s64 + -1;
	// stw r5,1508(r10)
	REX_STORE_U32(ctx.r10.u32 + 1508, ctx.r5.u32);
	// lwz r3,172(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 172);
	// bl 0x82fd1310
	sub_82FD1310(ctx, base);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,1508(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 1508);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// addi r5,r11,-1
	ctx.r5.s64 = r11.s64 + -1;
	// stw r5,1508(r10)
	REX_STORE_U32(ctx.r10.u32 + 1508, ctx.r5.u32);
	// lwz r3,172(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 172);
	// bl 0x82fd1310
	sub_82FD1310(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lwz r3,168(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 168);
	// bl 0x82fe7618
	sub_82FE7618(ctx, base);
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// addi r22,r11,28728
	r22.s64 = r11.s64 + 28728;
	// addi r21,r10,10392
	r21.s64 = ctx.r10.s64 + 10392;
	// beq cr6,0x82fc69e4
	if (cr6.eq) goto loc_82FC69E4;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r11,10852
	ctx.r5.s64 = r11.s64 + 10852;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,1765
	ctx.r7.s64 = 1765;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC69E4:
	// lwz r18,168(r31)
	r18.u64 = REX_LOAD_U32(r31.u32 + 168);
	// li r24,1
	r24.s64 = 1;
	// lwz r19,80(r1)
	r19.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r11,0
	r11.s64 = 0;
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// lwz r10,60(r18)
	ctx.r10.u64 = REX_LOAD_U32(r18.u32 + 60);
	// lwz r6,4(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
loc_82FC6A04:
	// cmplw cr6,r8,r6
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, xer);
	// ble cr6,0x82fc6a14
	if (!cr6.gt) goto loc_82FC6A14;
	// li r7,0
	ctx.r7.s64 = 0;
	// b 0x82fc6a20
	goto loc_82FC6A20;
loc_82FC6A14:
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// lwzx r9,r9,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
loc_82FC6A20:
	// clrlwi. r7,r7,24
	ctx.r7.u64 = ctx.r7.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82fc6a38
	if (cr0.eq) goto loc_82FC6A38;
	// mr r19,r9
	r19.u64 = ctx.r9.u64;
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x82fc6a04
	goto loc_82FC6A04;
loc_82FC6A38:
	// li r3,64
	ctx.r3.s64 = 64;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82fe4048
	sub_82FE4048(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// lis r11,-32239
	r11.s64 = -2112815104;
	// stb r24,164(r30)
	REX_STORE_U8(r30.u32 + 164, r24.u8);
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,10340(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 10340);
	// stw r11,128(r30)
	REX_STORE_U32(r30.u32 + 128, r11.u32);
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// li r29,0
	r29.s64 = 0;
loc_82FC6A78:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r6,2
	ctx.r6.s64 = 2;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, xer);
	// blt cr6,0x82fc6a78
	if (cr6.lt) goto loc_82FC6A78;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc2110
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		sub_82FC2110(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x82fe7090
	sub_82FE7090(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe40d8
	sub_82FE40D8(ctx, base);
	// lis r11,-32239
	r11.s64 = -2112815104;
	// clrlwi. r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r25,r11,11176
	r25.s64 = r11.s64 + 11176;
	// bne 0x82fc6aec
	if (!cr0.eq) goto loc_82FC6AEC;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,1783
	ctx.r7.s64 = 1783;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC6AEC:
	// li r3,135
	ctx.r3.s64 = 135;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82fe4048
	sub_82FE4048(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r4,164
	ctx.r4.s64 = 164;
	// stw r11,168(r30)
	REX_STORE_U32(r30.u32 + 168, r11.u32);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r29,1452(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 1452);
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
	// beq 0x82fc6b50
	if (cr0.eq) goto loc_82FC6B50;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// lwz r6,12(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82fe80d8
	sub_82FE80D8(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// b 0x82fc6b54
	goto loc_82FC6B54;
loc_82FC6B50:
	// li r27,0
	r27.s64 = 0;
loc_82FC6B54:
	// li r29,0
	r29.s64 = 0;
loc_82FC6B58:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, xer);
	// blt cr6,0x82fc6b58
	if (cr6.lt) goto loc_82FC6B58;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc2110
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		sub_82FC2110(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe40d8
	sub_82FE40D8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fc6bbc
	if (!cr0.eq) goto loc_82FC6BBC;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// addi r5,r11,11248
	ctx.r5.s64 = r11.s64 + 11248;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,1794
	ctx.r7.s64 = 1794;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC6BBC:
	// li r3,49
	ctx.r3.s64 = 49;
	// lwz r28,144(r27)
	r28.u64 = REX_LOAD_U32(r27.u32 + 144);
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82fe4048
	sub_82FE4048(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r24,159(r30)
	REX_STORE_U8(r30.u32 + 159, r24.u8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc2110
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		sub_82FC2110(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82fe7090
	sub_82FE7090(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe40d8
	sub_82FE40D8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fc6cf0
	if (!cr0.eq) goto loc_82FC6CF0;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,1810
	ctx.r7.s64 = 1810;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC6CF0:
	// li r3,105
	ctx.r3.s64 = 105;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82fe4048
	sub_82FE4048(ctx, base);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82f9d2f0
	sub_82F9D2F0(ctx, base);
	// stw r3,172(r30)
	REX_STORE_U32(r30.u32 + 172, ctx.r3.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc2110
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		sub_82FC2110(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82fe7090
	sub_82FE7090(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe40d8
	sub_82FE40D8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fc6de8
	if (!cr0.eq) goto loc_82FC6DE8;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,1825
	ctx.r7.s64 = 1825;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC6DE8:
	// li r3,78
	ctx.r3.s64 = 78;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82fe4048
	sub_82FE4048(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// li r10,31
	ctx.r10.s64 = 31;
	// stw r11,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, r11.u32);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// stw r10,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r10.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc2110
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		sub_82FC2110(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82fe7090
	sub_82FE7090(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe40d8
	sub_82FE40D8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fc6e54
	if (!cr0.eq) goto loc_82FC6E54;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,1833
	ctx.r7.s64 = 1833;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC6E54:
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// li r3,19
	ctx.r3.s64 = 19;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r29,32(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 32);
	// bl 0x82fe4048
	sub_82FE4048(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe44a8
	sub_82FE44A8(ctx, base);
	// li r29,0
	r29.s64 = 0;
loc_82FC6F1C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, xer);
	// blt cr6,0x82fc6f1c
	if (cr6.lt) goto loc_82FC6F1C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc2110
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		sub_82FC2110(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82fe7090
	sub_82FE7090(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe40d8
	sub_82FE40D8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fc6fa8
	if (!cr0.eq) goto loc_82FC6FA8;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// li r7,1856
	ctx.r7.s64 = 1856;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC6FA8:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r4,140
	ctx.r4.s64 = 140;
	// lwz r30,1452(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 1452);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addic. r3,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	ctx.r3.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// beq 0x82fc6fdc
	if (cr0.eq) goto loc_82FC6FDC;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82fe72b0
	sub_82FE72B0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82fc6fe0
	goto loc_82FC6FE0;
loc_82FC6FDC:
	// li r30,0
	r30.s64 = 0;
loc_82FC6FE0:
	// stw r30,148(r27)
	REX_STORE_U32(r27.u32 + 148, r30.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82fe7a30
	sub_82FE7A30(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r29,152(r27)
	r29.u64 = REX_LOAD_U32(r27.u32 + 152);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82fe7a30
	sub_82FE7A30(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fe7a30
	sub_82FE7A30(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x82fe7f60
	sub_82FE7F60(ctx, base);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r19
	ctx.r4.u64 = r19.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc17c0
	sub_82FC17C0(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc17c0
	sub_82FC17C0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc17c0
	sub_82FC17C0(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fc17c0
	sub_82FC17C0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_83015568) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x83015f38
	sub_83015F38(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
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

DEFINE_REX_FUNC(sub_83016FC8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// li r10,256
	ctx.r10.s64 = 256;
	// addi r11,r3,4
	r11.s64 = ctx.r3.s64 + 4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_83016FD4:
	// lfs f0,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// lfs f12,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lfs f11,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lfs f10,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,20(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// lfs f9,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,24(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// lfs f8,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,28(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// lfs f7,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfsu f7,32(r11)
	ea = 32 + r11.u32;
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ea, temp.u32);
	r11.u32 = ea;
	// bdnz 0x83016fd4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_83016FD4;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8301C2C0) {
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
	// bl 0x8301bd68
	sub_8301BD68(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8301c2f0
	if (cr0.eq) goto loc_8301C2F0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8305e558
	sub_8305E558(ctx, base);
loc_8301C2F0:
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

DEFINE_REX_FUNC(sub_8301EB78) {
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// addi r11,r3,8
	r11.s64 = ctx.r3.s64 + 8;
loc_8301EB94:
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
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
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
	// bne 0x8301eb94
	if (!cr0.eq) goto loc_8301EB94;
	// lwz r31,12(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8301ebec
	if (cr6.eq) goto loc_8301EBEC;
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
	// rlwinm. r11,r30,0,25,25
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8301ebec
	if (cr0.eq) goto loc_8301EBEC;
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
loc_8301EBEC:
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

DEFINE_REX_FUNC(sub_83024B10) {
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
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// addi r29,r3,16
	r29.s64 = ctx.r3.s64 + 16;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r8,r31,52
	ctx.r8.s64 = r31.s64 + 52;
loc_83024B44:
	// mfmsr r10
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.r10.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r11,0,r8
	ea = ctx.r8.u32;
	ctx.reserved.u32 = *(uint32_t*)REX_RAW_ADDR(ea);
	r11.u64 = __builtin_bswap32(ctx.reserved.u32);
	ctx.reserve_valid = 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x83024b68
	if (!cr6.eq) goto loc_83024B68;
	// stwcx. r28,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(r28.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r10,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x83024b44
	if (!cr0.eq) goto loc_83024B44;
	// b 0x83024b70
	goto loc_83024B70;
loc_83024B68:
	// stwcx. r11,0,r8
	ea = ctx.r8.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(r11.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r10,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r10.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
loc_83024B70:
	// mr r11,r11
	r11.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// blt cr6,0x83024c18
	if (cr6.lt) goto loc_83024C18;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x83024bf4
	if (cr6.eq) goto loc_83024BF4;
	// lwz r11,60(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 60);
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
loc_83024B94:
	// mfmsr r8
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.r8.u64 = REX_CHECK_GLOBAL_LOCK();
	// mtmsrd r13,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r13.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_ENTER_GLOBAL_LOCK();
	// lwarx r9,0,r11
	ea = r11.u32;
	ctx.reserved.u32 = *(uint32_t*)REX_RAW_ADDR(ea);
	ctx.r9.u64 = __builtin_bswap32(ctx.reserved.u32);
	ctx.reserve_valid = 1;
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// bne cr6,0x83024bb8
	if (!cr6.eq) goto loc_83024BB8;
	// stwcx. r10,0,r11
	ea = r11.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(ctx.r10.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
	// bne 0x83024b94
	if (!cr0.eq) goto loc_83024B94;
	// b 0x83024bc0
	goto loc_83024BC0;
loc_83024BB8:
	// stwcx. r9,0,r11
	ea = r11.u32;
	cr0.lt = 0;
	cr0.gt = 0;
	cr0.eq = ctx.reserve_valid && __sync_bool_compare_and_swap(reinterpret_cast<uint32_t*>(REX_RAW_ADDR(ea)), ctx.reserved.s32, __builtin_bswap32(ctx.r9.s32));
	ctx.reserve_valid = 0;
	cr0.so = xer.so;
	// mtmsrd r8,1
	std::atomic_thread_fence(std::memory_order_seq_cst);
	ctx.msr = (ctx.r8.u32 & 0x8020) | (ctx.msr & ~0x8020);
	REX_LEAVE_GLOBAL_LOCK();
loc_83024BC0:
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// bl 0x82aafe90
	sub_82AAFE90(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// addi r3,r31,-12
	ctx.r3.s64 = r31.s64 + -12;
	// li r4,1
	ctx.r4.s64 = 1;
	// beq cr6,0x83024bec
	if (cr6.eq) goto loc_83024BEC;
	// lwz r11,-12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -12);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x83024bf4
	goto loc_83024BF4;
loc_83024BEC:
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x83024860
	sub_83024860(ctx, base);
loc_83024BF4:
	// lwz r11,68(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83024c18
	if (cr6.eq) goto loc_83024C18;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_83024C18:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830386E8) {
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
	// li r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// mr r29,r9
	r29.u64 = ctx.r9.u64;
	// mr r28,r10
	r28.u64 = ctx.r10.u64;
	// bl 0x83052fd0
	sub_83052FD0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x83038760
	if (cr0.lt) goto loc_83038760;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// lwz r8,220(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 220);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r4,212(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83038610
	sub_83038610(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x83038760
	if (cr0.lt) goto loc_83038760;
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
loc_83038760:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83044560) {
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
	// lhz r11,110(r5)
	r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 110);
	// lwz r10,92(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 92);
	// lwz r5,88(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 88);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// mullw r11,r5,r6
	r11.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r6.s32);
	// slw r8,r3,r9
	ctx.r8.u64 = ctx.r9.u8 & 0x20 ? 0 : (ctx.r3.u32 << (ctx.r9.u8 & 0x3F));
	// add r3,r11,r4
	ctx.r3.u64 = r11.u64 + ctx.r4.u64;
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x830445a8
	if (!cr6.gt) goto loc_830445A8;
	// subf r10,r11,r3
	ctx.r10.u64 = ctx.r3.u64 - r11.u64;
	// addi r11,r1,82
	r11.s64 = ctx.r1.s64 + 82;
	// subf r10,r4,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r4.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82a919c8
	sub_82A919C8(ctx, base);
loc_830445A8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830491E0) {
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
	// bl 0x82a95b40
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,580(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 580);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// extsh r10,r11
	ctx.r10.s64 = r11.s16;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x8304935c
	if (!cr6.gt) goto loc_8304935C;
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r7,-32238
	ctx.r7.s64 = -2112749568;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// li r29,0
	r29.s64 = 0;
	// lis r11,-32236
	r11.s64 = -2112618496;
	// lfd f29,32032(r9)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r9.u32 + 32032);
	// lfd f30,1968(r8)
	f30.u64 = REX_LOAD_U64(ctx.r8.u32 + 1968);
	// rlwinm r10,r29,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lfd f31,18912(r7)
	f31.u64 = REX_LOAD_U64(ctx.r7.u32 + 18912);
	// addi r28,r11,344
	r28.s64 = r11.s64 + 344;
	// lfs f28,26148(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 26148);
	f28.f64 = double(temp.f32);
loc_83049238:
	// lwz r9,584(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 584);
	// lwz r11,320(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 320);
	// lhzx r8,r10,r9
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + ctx.r9.u32);
	// extsh r7,r8
	ctx.r7.s64 = ctx.r8.s16;
	// mulli r10,r7,1776
	ctx.r10.s64 = static_cast<int64_t>(ctx.r7.u64 * static_cast<uint64_t>(1776));
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// lhz r11,124(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 124);
	// lhz r10,122(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 122);
	// extsh r6,r11
	ctx.r6.s64 = r11.s16;
	// extsh r5,r10
	ctx.r5.s64 = ctx.r10.s16;
	// cmpw cr6,r5,r6
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r6.s32, xer);
	// bge cr6,0x8304926c
	if (!cr6.lt) goto loc_8304926C;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_8304926C:
	// extsh r11,r11
	r11.s64 = r11.s16;
	// cmpwi cr6,r11,64
	cr6.compare<int32_t>(r11.s32, 64, xer);
	// blt cr6,0x830492d0
	if (cr6.lt) goto loc_830492D0;
	// cmpwi cr6,r11,2048
	cr6.compare<int32_t>(r11.s32, 2048, xer);
	// bgt cr6,0x830492d0
	if (cr6.gt) goto loc_830492D0;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// and r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 & r11.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x830492d0
	if (!cr6.eq) goto loc_830492D0;
	// srawi r11,r11,7
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7F) != 0);
	r11.s64 = r11.s32 >> 7;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r28
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r28.u32);
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,72(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
	// lfs f13,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,76(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 76, temp.u32);
	// lfs f12,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fneg f11,f12
	ctx.f11.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f11,80(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// lfs f10,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,84(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// lfs f9,32(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f9,f28
	ctx.f8.f64 = double(float(ctx.f9.f64 * f28.f64));
	// stfs f8,88(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
	// b 0x83049340
	goto loc_83049340;
loc_830492D0:
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// fdiv f27,f31,f13
	f27.f64 = f31.f64 / ctx.f13.f64;
	// fmul f26,f27,f30
	f26.f64 = f27.f64 * f30.f64;
	// fmr f1,f26
	ctx.f1.f64 = f26.f64;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// stfs f12,72(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
	// fmr f1,f26
	ctx.f1.f64 = f26.f64;
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// stfs f11,76(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 76, temp.u32);
	// fmr f1,f26
	ctx.f1.f64 = f26.f64;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// fneg f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// fmr f1,f26
	ctx.f1.f64 = f26.f64;
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// stfs f9,80(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f8,f1
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f1.f64));
	// stfs f8,84(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 84, temp.u32);
	// fmr f1,f27
	ctx.f1.f64 = f27.f64;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// fmul f7,f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = ctx.f1.f64 * f29.f64;
	// frsp f6,f7
	ctx.f6.f64 = double(float(ctx.f7.f64));
	// stfs f6,88(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 88, temp.u32);
loc_83049340:
	// lhz r10,580(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 580);
	// addi r11,r29,1
	r11.s64 = r29.s64 + 1;
	// extsh r8,r10
	ctx.r8.s64 = ctx.r10.s16;
	// extsh r29,r11
	r29.s64 = r11.s16;
	// cmpw cr6,r29,r8
	cr6.compare<int32_t>(r29.s32, ctx.r8.s32, xer);
	// rlwinm r10,r29,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// blt cr6,0x83049238
	if (cr6.lt) goto loc_83049238;
loc_8304935C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// addi r12,r1,-40
	r12.s64 = ctx.r1.s64 + -40;
	// bl 0x82a95b8c
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830604F0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lwz r11,300(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 300);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83060508
	if (cr0.eq) goto loc_83060508;
	// lwz r10,304(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 304);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_83060508:
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8306051c
	if (cr0.eq) goto loc_8306051C;
	// li r11,0
	r11.s64 = 0;
	// b 0x8306053c
	goto loc_8306053C;
loc_8306051C:
	// lwz r11,300(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 300);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83060538
	if (cr0.eq) goto loc_83060538;
	// lwz r10,304(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 304);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8306053c
	if (!cr0.eq) goto loc_8306053C;
loc_83060538:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306053C:
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830627E0) {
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
	// lwz r3,292(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 292);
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

DEFINE_REX_FUNC(sub_83063B28) {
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
	// addi r31,r1,-288
	r31.s64 = ctx.r1.s64 + -288;
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83063cbc
	if (cr6.eq) goto loc_83063CBC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r27,r11,3784
	r27.s64 = r11.s64 + 3784;
loc_83063B5C:
	// cmpwi cr6,r3,20002
	cr6.compare<int32_t>(ctx.r3.s32, 20002, xer);
	// beq cr6,0x83063c28
	if (cr6.eq) goto loc_83063C28;
	// cmpwi cr6,r3,20003
	cr6.compare<int32_t>(ctx.r3.s32, 20003, xer);
	// beq cr6,0x83063be4
	if (cr6.eq) goto loc_83063BE4;
	// cmpwi cr6,r3,20004
	cr6.compare<int32_t>(ctx.r3.s32, 20004, xer);
	// beq cr6,0x83063ba0
	if (cr6.eq) goto loc_83063BA0;
	// cmpwi cr6,r3,20005
	cr6.compare<int32_t>(ctx.r3.s32, 20005, xer);
	// bne cr6,0x83063cc4
	if (!cr6.eq) goto loc_83063CC4;
	// li r29,52
	r29.s64 = 52;
loc_83063B80:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// stfsx f1,r29,r11
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + r11.u32, temp.u32);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmpwi cr6,r29,84
	cr6.compare<int32_t>(r29.s32, 84, xer);
	// blt cr6,0x83063b80
	if (cr6.lt) goto loc_83063B80;
	// b 0x83063c80
	goto loc_83063C80;
loc_83063BA0:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x83063bc8
	if (cr0.eq) goto loc_83063BC8;
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x83063bcc
	if (cr6.lt) goto loc_83063BCC;
loc_83063BC8:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83063BCC:
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// stb r11,112(r28)
	REX_STORE_U8(r28.u32 + 112, r11.u8);
	// b 0x83063c80
	goto loc_83063C80;
loc_83063BE4:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r10,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x83063c0c
	if (cr0.eq) goto loc_83063C0C;
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x83063c10
	if (cr6.lt) goto loc_83063C10;
loc_83063C0C:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83063C10:
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// stb r11,113(r28)
	REX_STORE_U8(r28.u32 + 113, r11.u8);
	// b 0x83063c80
	goto loc_83063C80;
loc_83063C28:
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r11,24
	ctx.r4.s64 = r11.s64 + 24;
	// bl 0x83070168
	sub_83070168(ctx, base);
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x830621a8
	sub_830621A8(ctx, base);
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// addi r4,r11,24
	ctx.r4.s64 = r11.s64 + 24;
	// bl 0x83062810
	sub_83062810(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x83061c78
	sub_83061C78(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x83060f90
	sub_83060F90(ctx, base);
loc_83063C80:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83063c94
	if (cr0.eq) goto loc_83063C94;
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
loc_83063C94:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// subfc r11,r11,r10
	xer.ca = ctx.r10.u32 >= r11.u32;
	r11.u64 = ctx.r10.u64 - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83063cf4
	if (!cr0.eq) goto loc_83063CF4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// cmpwi cr6,r3,20001
	cr6.compare<int32_t>(ctx.r3.s32, 20001, xer);
	// bne cr6,0x83063b5c
	if (!cr6.eq) goto loc_83063B5C;
loc_83063CBC:
	// addi r1,r31,288
	ctx.r1.s64 = r31.s64 + 288;
	// b 0x82a90f64
	return;
loc_83063CC4:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// addi r4,r11,3504
	ctx.r4.s64 = r11.s64 + 3504;
	// bl 0x830621a8
	sub_830621A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,176
	ctx.r4.s64 = r31.s64 + 176;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x83062608
	sub_83062608(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// addi r4,r11,3208
	ctx.r4.s64 = r11.s64 + 3208;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
loc_83063CF4:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// addi r4,r11,3440
	ctx.r4.s64 = r11.s64 + 3440;
	// bl 0x830621a8
	sub_830621A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,144
	ctx.r4.s64 = r31.s64 + 144;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x83062608
	sub_83062608(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// addi r4,r11,3208
	ctx.r4.s64 = r11.s64 + 3208;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
}

DEFINE_REX_FUNC(sub_8307A6D8) {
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
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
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

DEFINE_REX_FUNC(sub_8307B548) {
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
	// addi r31,r1,-272
	r31.s64 = ctx.r1.s64 + -272;
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// li r30,0
	r30.s64 = 0;
	// li r27,0
	r27.s64 = 0;
loc_8307B568:
	// lwz r11,100(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 100);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8307b67c
	if (cr0.eq) goto loc_8307B67C;
	// lwz r10,104(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 104);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bge cr6,0x8307b67c
	if (!cr6.lt) goto loc_8307B67C;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// cmpwi cr6,r3,23002
	cr6.compare<int32_t>(ctx.r3.s32, 23002, xer);
	// bne cr6,0x8307b61c
	if (!cr6.eq) goto loc_8307B61C;
	// lwz r28,100(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 100);
	// cmplwi r28,0
	cr0.compare<uint32_t>(r28.u32, 0, xer);
	// beq 0x8307b5b8
	if (cr0.eq) goto loc_8307B5B8;
	// lwz r11,104(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 104);
	// subf r11,r28,r11
	r11.u64 = r11.u64 - r28.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x8307b5bc
	if (cr6.lt) goto loc_8307B5BC;
loc_8307B5B8:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8307B5BC:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// lwzx r11,r27,r28
	r11.u64 = REX_LOAD_U32(r27.u32 + r28.u32);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// stfs f1,400(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 400, temp.u32);
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// cmpwi cr6,r3,23003
	cr6.compare<int32_t>(ctx.r3.s32, 23003, xer);
	// bne cr6,0x8307b64c
	if (!cr6.eq) goto loc_8307B64C;
	// lwz r28,100(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 100);
	// cmplwi r28,0
	cr0.compare<uint32_t>(r28.u32, 0, xer);
	// beq 0x8307b5fc
	if (cr0.eq) goto loc_8307B5FC;
	// lwz r11,104(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 104);
	// subf r11,r28,r11
	r11.u64 = r11.u64 - r28.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x8307b600
	if (cr6.lt) goto loc_8307B600;
loc_8307B5FC:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8307B600:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// lwzx r11,r27,r28
	r11.u64 = REX_LOAD_U32(r27.u32 + r28.u32);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// stfs f1,404(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r11.u32 + 404, temp.u32);
	// b 0x8307b568
	goto loc_8307B568;
loc_8307B61C:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// addi r4,r11,21576
	ctx.r4.s64 = r11.s64 + 21576;
	// bl 0x830621a8
	sub_830621A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,80
	ctx.r4.s64 = r31.s64 + 80;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x83062608
	sub_83062608(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// addi r4,r11,3208
	ctx.r4.s64 = r11.s64 + 3208;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
loc_8307B64C:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// addi r4,r11,21576
	ctx.r4.s64 = r11.s64 + 21576;
	// bl 0x830621a8
	sub_830621A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,144
	ctx.r4.s64 = r31.s64 + 144;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x83062608
	sub_83062608(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// addi r4,r11,3208
	ctx.r4.s64 = r11.s64 + 3208;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
loc_8307B67C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// cmpwi cr6,r3,23001
	cr6.compare<int32_t>(ctx.r3.s32, 23001, xer);
	// beq cr6,0x8307b6bc
	if (cr6.eq) goto loc_8307B6BC;
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// addi r4,r11,21576
	ctx.r4.s64 = r11.s64 + 21576;
	// bl 0x830621a8
	sub_830621A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r31,176
	ctx.r4.s64 = r31.s64 + 176;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x83062608
	sub_83062608(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// addi r4,r11,3208
	ctx.r4.s64 = r11.s64 + 3208;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
loc_8307B6BC:
	// addi r1,r31,272
	ctx.r1.s64 = r31.s64 + 272;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8308EDC0) {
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
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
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

DEFINE_REX_FUNC(sub_83091E38) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x83091e7c
	if (cr6.eq) goto loc_83091E7C;
loc_83091E58:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83091e70
	if (cr6.eq) goto loc_83091E70;
	// li r5,24
	ctx.r5.s64 = 24;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_83091E70:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,24
	r31.s64 = r31.s64 + 24;
	// bne 0x83091e58
	if (!cr0.eq) goto loc_83091E58;
loc_83091E7C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8309503C) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-240
	ctx.r31.s64 = ctx.r12.s64 + -240;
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

DEFINE_REX_FUNC(sub_83096EA0) {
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
	// addi r3,r31,96
	ctx.r3.s64 = ctx.r31.s64 + 96;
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

DEFINE_REX_FUNC(sub_83098B50) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// bl 0x826d03f0
	sub_826D03F0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// li r30,0
	r30.s64 = 0;
	// addi r11,r11,-25720
	r11.s64 = r11.s64 + -25720;
	// addi r3,r31,36
	ctx.r3.s64 = r31.s64 + 36;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r29,r31,28
	r29.s64 = r31.s64 + 28;
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// bl 0x826d5688
	sub_826D5688(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d0448
	sub_826D0448(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x83098bbc
	if (cr6.eq) goto loc_83098BBC;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_83098BBC:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83098bdc
	if (cr6.eq) goto loc_83098BDC;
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
loc_83098BDC:
	// stw r28,16(r31)
	REX_STORE_U32(r31.u32 + 16, r28.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// bl 0x830baa48
	sub_830BAA48(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8309D698) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x8309db68
	sub_8309DB68(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8309DC40) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// addi r3,r11,364
	ctx.r3.s64 = r11.s64 + 364;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8309E308) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x8309e3d0
	sub_8309E3D0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8309ECE0) {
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
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lwz r30,20(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,-24956
	r11.s64 = r11.s64 + -24956;
	// addi r10,r10,-24976
	ctx.r10.s64 = ctx.r10.s64 + -24976;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// beq cr6,0x8309ed2c
	if (cr6.eq) goto loc_8309ED2C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8309e8e8
	sub_8309E8E8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_8309ED2C:
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x826cfec8
	sub_826CFEC8(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,-26192
	r11.s64 = r11.s64 + -26192;
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// bl 0x826d0470
	sub_826D0470(ctx, base);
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

DEFINE_REX_FUNC(sub_830A3978) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r31,792(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 792);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x830a3998
	if (!cr6.eq) goto loc_830A3998;
	// addi r31,r3,48
	r31.s64 = ctx.r3.s64 + 48;
loc_830A3998:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r28,0
	r28.s64 = 0;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// stb r28,21(r31)
	REX_STORE_U8(r31.u32 + 21, r28.u8);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bge cr6,0x830a39d8
	if (!cr6.lt) goto loc_830A39D8;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830aa040
	sub_830AA040(ctx, base);
loc_830A39D8:
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r10,60(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 60);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lbz r10,1(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 1);
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// stw r9,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r9.u32);
	// rotlwi r10,r10,8
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 8);
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// clrlwi r30,r11,16
	r30.u64 = r11.u32 & 0xFFFF;
	// bl 0x830ab630
	sub_830AB630(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830a9d48
	sub_830A9D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830a3a70
	if (cr0.eq) goto loc_830A3A70;
	// lfs f0,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	f0.f64 = double(temp.f32);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lfs f13,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r11,-23588
	ctx.r4.s64 = r11.s64 + -23588;
	// lfs f12,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// fctiwz f13,f13
	ctx.f13.s64 = rex::ppc::fctiwz(ctx.f13.f64);
	// lfs f11,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f11.f64 = double(temp.f32);
	// fctiwz f12,f12
	ctx.f12.s64 = rex::ppc::fctiwz(ctx.f12.f64);
	// fctiwz f11,f11
	ctx.f11.s64 = rex::ppc::fctiwz(ctx.f11.f64);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r29,28
	ctx.r3.s64 = r29.s64 + 28;
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stfd f13,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stfd f12,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f12.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stfd f11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x83108c28
	sub_83108C28(ctx, base);
loc_830A3A70:
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// lfs f13,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x830a3aac
	if (cr6.lt) goto loc_830A3AAC;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r3,r29,28
	ctx.r3.s64 = r29.s64 + 28;
	// addi r4,r10,-23624
	ctx.r4.s64 = ctx.r10.s64 + -23624;
	// lfs f0,32512(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32512);
	f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfd f1,32(r1)
	REX_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x830a2bb8
	sub_830A2BB8(ctx, base);
	// b 0x830a3b9c
	goto loc_830A3B9C;
loc_830A3AAC:
	// lfs f0,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f0.f64 = double(temp.f32);
	// lfs f13,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x830a3ae8
	if (cr6.lt) goto loc_830A3AE8;
	// fsubs f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r3,r29,28
	ctx.r3.s64 = r29.s64 + 28;
	// addi r4,r10,-23660
	ctx.r4.s64 = ctx.r10.s64 + -23660;
	// lfs f0,32512(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32512);
	f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfd f1,32(r1)
	REX_STORE_U64(ctx.r1.u32 + 32, ctx.f1.u64);
	// ld r5,32(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 32);
	// bl 0x830a2bb8
	sub_830A2BB8(ctx, base);
	// b 0x830a3b9c
	goto loc_830A3B9C;
loc_830A3AE8:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r28,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r28.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r28,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r28.u32);
	// lwz r3,40(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 40);
	// bl 0x830b75b0
	sub_830B75B0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830a3b80
	if (cr0.eq) goto loc_830A3B80;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// addic r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r10
	r31.u64 = r11.u64 & ctx.r10.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x830a3b80
	if (cr6.eq) goto loc_830A3B80;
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
	// rlwinm r11,r3,0,16,23
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFF00;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,33792
	cr6.compare<uint32_t>(r11.u32, 33792, xer);
	// bne cr6,0x830a3b58
	if (!cr6.eq) goto loc_830A3B58;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x830a2798
	sub_830A2798(ctx, base);
	// b 0x830a3b80
	goto loc_830A3B80;
loc_830A3B58:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r11,r3,0,16,23
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFF00;
	// cmplwi cr6,r11,33024
	cr6.compare<uint32_t>(r11.u32, 33024, xer);
	// bne cr6,0x830a3b80
	if (!cr6.eq) goto loc_830A3B80;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830a2798
	sub_830A2798(ctx, base);
loc_830A3B80:
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x830a3b9c
	if (!cr6.eq) goto loc_830A3B9C;
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830a3b9c
	if (cr6.eq) goto loc_830A3B9C;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_830A3B9C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830C9C18) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// add r10,r11,r6
	ctx.r10.u64 = r11.u64 + ctx.r6.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bge cr6,0x830c9c7c
	if (!cr6.lt) goto loc_830C9C7C;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x830c9c64
	if (!cr6.eq) goto loc_830C9C64;
	// lwz r3,36(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 36);
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r4,r10,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// b 0x830c9c6c
	goto loc_830C9C6C;
loc_830C9C64:
	// rlwinm r4,r10,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x826cffb0
	sub_826CFFB0(ctx, base);
loc_830C9C6C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
loc_830C9C7C:
	// subf. r8,r29,r11
	ctx.r8.u64 = r11.u64 - r29.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x830c9ca4
	if (cr0.eq) goto loc_830C9CA4;
	// add r10,r29,r30
	ctx.r10.u64 = r29.u64 + r30.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r9,r29,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r9,r11
	ctx.r4.u64 = ctx.r9.u64 + r11.u64;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82a91a70
	sub_82A91A70(ctx, base);
loc_830C9CA4:
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r11,r29,1,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r9,r30,r9
	ctx.r9.u64 = r30.u64 + ctx.r9.u64;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// stw r9,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830D6300) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x82a90f10
	// stfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// li r11,0
	r11.s64 = 0;
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// bl 0x830a1440
	sub_830A1440(ctx, base);
	// stw r26,64(r31)
	REX_STORE_U32(r31.u32 + 64, r26.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x830d5fc0
	sub_830D5FC0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_830DF3C0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r14,0
	r14.s64 = 0;
	// stw r6,316(r1)
	REX_STORE_U32(ctx.r1.u32 + 316, ctx.r6.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r8,332(r1)
	REX_STORE_U32(ctx.r1.u32 + 332, ctx.r8.u32);
	// stw r14,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r14.u32);
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// stw r14,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r14.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r14,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r14.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r10,348(r1)
	REX_STORE_U32(ctx.r1.u32 + 348, ctx.r10.u32);
	// mr r22,r7
	r22.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r30,r9
	r30.u64 = ctx.r9.u64;
	// mr r27,r10
	r27.u64 = ctx.r10.u64;
	// bl 0x830df350
	sub_830DF350(ctx, base);
	// rlwinm r9,r30,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 7) & 0xFFFFFF80;
	// rlwinm r10,r30,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 8) & 0xFFFFFF00;
	// rotlwi r11,r9,1
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r4,r9,r29
	ctx.r4.u64 = uint32_t((r29.s32 && !(ctx.r9.s32 == INT32_MIN && r29.s32 == -1)) ? ctx.r9.s32 / r29.s32 : 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// add r5,r10,r4
	ctx.r5.u64 = ctx.r10.u64 + ctx.r4.u64;
	// andc r11,r29,r11
	r11.u64 = r29.u64 & ~r11.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// twllei r29,0
	if (r29.s32 == 0 || r29.u32 < 0u) ppc_trap(ctx, base, 0);
	// twlgei r11,-1
	if (r11.s32 == -1 || r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// bl 0x830def68
	sub_830DEF68(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x830df488
	if (!cr6.gt) goto loc_830DF488;
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// mtctr r29
	ctr.u64 = r29.u64;
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,108(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// addi r11,r11,-128
	r11.s64 = r11.s64 + -128;
loc_830DF45C:
	// lwz r8,104(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r7,100(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// add. r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// ble 0x830df480
	if (!cr0.gt) goto loc_830DF480;
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// subf r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
loc_830DF480:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x830df45c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830DF45C;
loc_830DF488:
	// rlwinm r9,r27,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 7) & 0xFFFFFF80;
	// rlwinm r11,r27,8,0,23
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 8) & 0xFFFFFF00;
	// rotlwi r10,r9,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 1);
	// divw r4,r9,r31
	ctx.r4.u64 = uint32_t((r31.s32 && !(ctx.r9.s32 == INT32_MIN && r31.s32 == -1)) ? ctx.r9.s32 / r31.s32 : 0);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// add r5,r11,r4
	ctx.r5.u64 = r11.u64 + ctx.r4.u64;
	// andc r11,r31,r10
	r11.u64 = r31.u64 & ~ctx.r10.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// twllei r31,0
	if (r31.s32 == 0 || r31.u32 < 0u) ppc_trap(ctx, base, 0);
	// twlgei r11,-1
	if (r11.s32 == -1 || r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// bl 0x830def68
	sub_830DEF68(ctx, base);
	// mr r18,r28
	r18.u64 = r28.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// ble cr6,0x830df66c
	if (!cr6.gt) goto loc_830DF66C;
	// lwz r23,364(r1)
	r23.u64 = REX_LOAD_U32(ctx.r1.u32 + 364);
	// addi r16,r30,-1
	r16.s64 = r30.s64 + -1;
	// lwz r24,372(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + 372);
	// mr r15,r31
	r15.u64 = r31.u64;
	// lwz r21,356(r1)
	r21.u64 = REX_LOAD_U32(ctx.r1.u32 + 356);
	// mullw r17,r16,r23
	r17.s64 = int64_t(r16.s32) * int64_t(r23.s32);
	// lwz r20,112(r1)
	r20.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r19,108(r1)
	r19.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// b 0x830df4f0
	goto loc_830DF4F0;
loc_830DF4E8:
	// lwz r27,348(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 348);
	// lwz r26,332(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
loc_830DF4F0:
	// addi r10,r20,-128
	ctx.r10.s64 = r20.s64 + -128;
	// srawi. r11,r10,8
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xFF) != 0);
	r11.s64 = ctx.r10.s32 >> 8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// clrlwi r25,r10,24
	r25.u64 = ctx.r10.u32 & 0xFF;
	// blt 0x830df508
	if (cr0.lt) goto loc_830DF508;
	// mullw r10,r11,r21
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(r21.s32);
	// add r26,r10,r26
	r26.u64 = ctx.r10.u64 + r26.u64;
loc_830DF508:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(r11.s32, r27.s32, xer);
	// blt cr6,0x830df518
	if (cr6.lt) goto loc_830DF518;
	// addi r11,r27,-1
	r11.s64 = r27.s64 + -1;
loc_830DF518:
	// lwz r10,332(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 332);
	// mullw r11,r11,r21
	r11.s64 = int64_t(r11.s32) * int64_t(r21.s32);
	// add r28,r11,r10
	r28.u64 = r11.u64 + ctx.r10.u64;
	// mr r30,r18
	r30.u64 = r18.u64;
	// mr r31,r14
	r31.u64 = r14.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x830df57c
	if (!cr6.gt) goto loc_830DF57C;
	// lwz r27,80(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_830DF538:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// rlwinm. r10,r11,0,0,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF00;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bge 0x830df57c
	if (!cr0.lt) goto loc_830DF57C;
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// mtctr r24
	ctr.u64 = r24.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = r11.u32 & 0xFF;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// add r30,r30,r22
	r30.u64 = r30.u64 + r22.u64;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x830df538
	if (cr6.lt) goto loc_830DF538;
loc_830DF57C:
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// bge cr6,0x830df5e4
	if (!cr6.lt) goto loc_830DF5E4;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r27,r11,r10
	r27.u64 = r11.u64 + ctx.r10.u64;
loc_830DF590:
	// lwz r8,0(r27)
	ctx.r8.u64 = REX_LOAD_U32(r27.u32 + 0);
	// srawi r11,r8,8
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xFF) != 0);
	r11.s64 = ctx.r8.s32 >> 8;
	// cmpw cr6,r11,r16
	cr6.compare<int32_t>(r11.s32, r16.s32, xer);
	// bge cr6,0x830df5e4
	if (!cr6.lt) goto loc_830DF5E4;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// mtctr r24
	ctr.u64 = r24.u64;
	// mullw r11,r11,r23
	r11.s64 = int64_t(r11.s32) * int64_t(r23.s32);
	// mullw r10,r10,r23
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r23.s32);
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// clrlwi r8,r8,24
	ctx.r8.u64 = ctx.r8.u32 & 0xFF;
	// add r7,r10,r28
	ctx.r7.u64 = ctx.r10.u64 + r28.u64;
	// add r6,r11,r28
	ctx.r6.u64 = r11.u64 + r28.u64;
	// add r5,r10,r26
	ctx.r5.u64 = ctx.r10.u64 + r26.u64;
	// add r4,r11,r26
	ctx.r4.u64 = r11.u64 + r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// add r30,r30,r22
	r30.u64 = r30.u64 + r22.u64;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x830df590
	if (cr6.lt) goto loc_830DF590;
loc_830DF5E4:
	// add r27,r17,r26
	r27.u64 = r17.u64 + r26.u64;
	// add r26,r17,r28
	r26.u64 = r17.u64 + r28.u64;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// bge cr6,0x830df63c
	if (!cr6.lt) goto loc_830DF63C;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r31,r31,r29
	r31.u64 = r29.u64 - r31.u64;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r28,r11,-4
	r28.s64 = r11.s64 + -4;
loc_830DF608:
	// lwzu r11,4(r28)
	ea = 4 + r28.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r28.u32 = ea;
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mtctr r24
	ctr.u64 = r24.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// clrlwi r8,r11,24
	ctx.r8.u64 = r11.u32 & 0xFF;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// add r30,r30,r22
	r30.u64 = r30.u64 + r22.u64;
	// bne 0x830df608
	if (!cr0.eq) goto loc_830DF608;
loc_830DF63C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// add. r19,r11,r19
	r19.u64 = r11.u64 + r19.u64;
	cr0.compare<int32_t>(r19.s32, 0, xer);
	// add r20,r10,r20
	r20.u64 = ctx.r10.u64 + r20.u64;
	// ble 0x830df65c
	if (!cr0.gt) goto loc_830DF65C;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// subf r19,r11,r19
	r19.u64 = r19.u64 - r11.u64;
loc_830DF65C:
	// lwz r11,316(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 316);
	// addic. r15,r15,-1
	xer.ca = r15.u32 > 0;
	r15.s64 = r15.s64 + -1;
	cr0.compare<int32_t>(r15.s32, 0, xer);
	// add r18,r18,r11
	r18.u64 = r18.u64 + r11.u64;
	// bne 0x830df4e8
	if (!cr0.eq) goto loc_830DF4E8;
loc_830DF66C:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_83110460) {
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
	// lwz r11,2844(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2844);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// rlwinm. r11,r11,12,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8311048c
	if (cr0.eq) goto loc_8311048C;
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x831104e8
	if (!cr0.eq) goto loc_831104E8;
loc_8311048C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8311049c
	if (!cr6.eq) goto loc_8311049C;
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831104e8
	if (cr0.eq) goto loc_831104E8;
loc_8311049C:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,2844(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 2844);
	// beq 0x831104b0
	if (cr0.eq) goto loc_831104B0;
	// oris r11,r11,16
	r11.u64 = r11.u64 | 1048576;
	// b 0x831104b4
	goto loc_831104B4;
loc_831104B0:
	// rlwinm r11,r11,0,12,10
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFEFFFFF;
loc_831104B4:
	// stw r11,2844(r3)
	REX_STORE_U32(ctx.r3.u32 + 2844, r11.u32);
	// lwz r3,2832(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 2832);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831104e8
	if (cr6.eq) goto loc_831104E8;
loc_831104C4:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r31,116(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// lwz r11,220(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 220);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x831104c4
	if (!cr6.eq) goto loc_831104C4;
loc_831104E8:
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

DEFINE_REX_FUNC(sub_8311C7A8) {
	REX_FUNC_PROLOGUE();
	// lwz r3,2552(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 2552);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8311C890) {
	REX_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,12(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,220(r3)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 220, temp.u32);
	// stfs f12,224(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 224, temp.u32);
	// stfs f13,228(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 228, temp.u32);
	// stfs f0,232(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 232, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831211A8) {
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
	// addi r3,r3,172
	ctx.r3.s64 = ctx.r3.s64 + 172;
	// bl 0x83199eb8
	sub_83199EB8(ctx, base);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r10,2844(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 2844);
	// ori r10,r10,1024
	ctx.r10.u64 = ctx.r10.u64 | 1024;
	// stw r10,2844(r11)
	REX_STORE_U32(r11.u32 + 2844, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_83125D90) {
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
	// stw r4,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// addi r31,r3,20
	r31.s64 = ctx.r3.s64 + 20;
	// lis r11,-31982
	r11.s64 = -2095972352;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r5,24(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r7,r11,-1632
	ctx.r7.s64 = r11.s64 + -1632;
	// addi r6,r1,140
	ctx.r6.s64 = ctx.r1.s64 + 140;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83122b50
	sub_83122B50(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83125e04
	if (cr0.eq) goto loc_83125E04;
	// addi r11,r3,-1
	r11.s64 = ctx.r3.s64 + -1;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r10,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// cmpw cr6,r9,r30
	cr6.compare<int32_t>(ctx.r9.s32, r30.s32, xer);
	// bne cr6,0x83125e04
	if (!cr6.eq) goto loc_83125E04;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x83125df8
	if (cr6.eq) goto loc_83125DF8;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_83125DF8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// b 0x83125e08
	goto loc_83125E08;
loc_83125E04:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83125E08:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8312ED40) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,24(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 24);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// lwz r29,24(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 24);
	// addi r30,r29,16
	r30.s64 = r29.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8314a860
	sub_8314A860(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8314a540
	sub_8314A540(ctx, base);
	// lbz r11,52(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 52);
	// rlwinm r11,r11,29,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1;
	// stb r11,84(r29)
	REX_STORE_U8(r29.u32 + 84, r11.u8);
	// lbz r11,52(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 52);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8312edbc
	if (cr0.eq) goto loc_8312EDBC;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r31,20
	ctx.r4.s64 = r31.s64 + 20;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x830af860
	sub_830AF860(ctx, base);
loc_8312EDBC:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8312ee10
	if (cr6.eq) goto loc_8312EE10;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8314eee0
	sub_8314EEE0(ctx, base);
	// lbz r11,52(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 52);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8312ee10
	if (cr0.eq) goto loc_8312EE10;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r5,r31,20
	ctx.r5.s64 = r31.s64 + 20;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8314f638
	sub_8314F638(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x830af860
	sub_830AF860(ctx, base);
loc_8312EE10:
	// lwz r11,200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 200);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8312ee70
	if (cr6.eq) goto loc_8312EE70;
	// li r29,0
	r29.s64 = 0;
	// mr r25,r11
	r25.u64 = r11.u64;
loc_8312EE24:
	// lwz r11,196(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 196);
	// add r3,r29,r11
	ctx.r3.u64 = r29.u64 + r11.u64;
	// lbz r11,32(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8312ee5c
	if (cr0.eq) goto loc_8312EE5C;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// bl 0x8310b040
	sub_8310B040(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8314a860
	sub_8314A860(ctx, base);
	// b 0x8312ee64
	goto loc_8312EE64;
loc_8312EE5C:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8312ecc0
	sub_8312ECC0(ctx, base);
loc_8312EE64:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// addi r29,r29,36
	r29.s64 = r29.s64 + 36;
	// bne 0x8312ee24
	if (!cr0.eq) goto loc_8312EE24;
loc_8312EE70:
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// bl 0x8310b040
	sub_8310B040(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8314a860
	sub_8314A860(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8312eeb8
	if (cr6.eq) goto loc_8312EEB8;
	// lwz r11,364(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 364);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8312eeb8
	if (cr6.eq) goto loc_8312EEB8;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8314f490
	sub_8314F490(ctx, base);
	// addi r4,r28,360
	ctx.r4.s64 = r28.s64 + 360;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x830b1630
	sub_830B1630(ctx, base);
loc_8312EEB8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_83143AC0) {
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
	// lwz r11,204(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 204);
	// li r25,0
	r25.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
	// lwz r11,216(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 216);
	// lwz r10,220(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 220);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bgt cr6,0x83143b10
	if (cr6.gt) goto loc_83143B10;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
loc_83143AF4:
	// lwz r9,204(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 204);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwx r25,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, r25.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r9,220(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 220);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// ble cr6,0x83143af4
	if (!cr6.gt) goto loc_83143AF4;
loc_83143B10:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// mr r28,r25
	r28.u64 = r25.u64;
	// mr r27,r25
	r27.u64 = r25.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x83143bc0
	if (!cr6.gt) goto loc_83143BC0;
	// mr r29,r25
	r29.u64 = r25.u64;
loc_83143B28:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwzx r30,r29,r11
	r30.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// lwz r11,44(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 44);
	// rlwinm r11,r11,0,30,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,44(r30)
	REX_STORE_U32(r30.u32 + 44, r11.u32);
	// bne 0x83143bac
	if (!cr0.eq) goto loc_83143BAC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83143a58
	sub_83143A58(ctx, base);
	// lwz r11,220(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 220);
	// lwz r8,216(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 216);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x83143b88
	if (cr6.lt) goto loc_83143B88;
	// lwz r10,204(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 204);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
loc_83143B6C:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x83143b8c
	if (!cr6.eq) goto loc_83143B8C;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bge cr6,0x83143b6c
	if (!cr6.lt) goto loc_83143B6C;
loc_83143B88:
	// mr r11,r25
	r11.u64 = r25.u64;
loc_83143B8C:
	// stw r11,40(r30)
	REX_STORE_U32(r30.u32 + 40, r11.u32);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// stw r28,32(r30)
	REX_STORE_U32(r30.u32 + 32, r28.u32);
	// beq cr6,0x83143ba8
	if (cr6.eq) goto loc_83143BA8;
	// lwz r10,44(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 44);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// stw r10,44(r30)
	REX_STORE_U32(r30.u32 + 44, ctx.r10.u32);
loc_83143BA8:
	// mr r28,r11
	r28.u64 = r11.u64;
loc_83143BAC:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x83143b28
	if (cr6.lt) goto loc_83143B28;
loc_83143BC0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_83155B10) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// clrlwi. r10,r4,24
	ctx.r10.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83155b28
	if (cr0.eq) goto loc_83155B28;
	// lbz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 36);
	// ori r10,r10,8
	ctx.r10.u64 = ctx.r10.u64 | 8;
	// b 0x83155b30
	goto loc_83155B30;
loc_83155B28:
	// lbz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 36);
	// andi. r10,r10,247
	ctx.r10.u64 = ctx.r10.u64 & 247;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
loc_83155B30:
	// stb r10,36(r11)
	REX_STORE_U8(r11.u32 + 36, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83157A38) {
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
	// addi r3,r3,132
	ctx.r3.s64 = ctx.r3.s64 + 132;
	// bl 0x831503c0
	sub_831503C0(ctx, base);
	// addi r11,r31,48
	r11.s64 = r31.s64 + 48;
	// addi r9,r31,60
	ctx.r9.s64 = r31.s64 + 60;
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// li r30,0
	r30.s64 = 0;
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
	// stw r9,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r9.u32);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// stw r9,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r9.u32);
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x83157ab0
	if (!cr6.gt) goto loc_83157AB0;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
loc_83157A88:
	// lwz r11,120(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 120);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addi r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 + 48;
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
	// stw r8,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r8.u32);
	// stw r8,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r8.u32);
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x83157a88
	if (cr6.lt) goto loc_83157A88;
loc_83157AB0:
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// bl 0x8309a250
	sub_8309A250(ctx, base);
	// addi r3,r31,100
	ctx.r3.s64 = r31.s64 + 100;
	// bl 0x83156ed8
	sub_83156ED8(ctx, base);
	// stw r30,56(r31)
	REX_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,136(r31)
	REX_STORE_U32(r31.u32 + 136, r30.u32);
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

DEFINE_REX_FUNC(sub_8315FAB8) {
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
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r11,0
	r11.s64 = 0;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r9,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r9,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r9.u32);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// lwz r5,4(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r4,0(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// bl 0x8315d988
	sub_8315D988(ctx, base);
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

DEFINE_REX_FUNC(sub_831647A8) {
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
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831647dc
	if (cr6.eq) goto loc_831647DC;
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
loc_831647DC:
	// lbz r11,8(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 8);
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, xer);
	// blt cr6,0x831647f0
	if (cr6.lt) goto loc_831647F0;
	// bl 0x83163898
	sub_83163898(ctx, base);
loc_831647F0:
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

DEFINE_REX_FUNC(sub_831692A8) {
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
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r31,r11,-4
	r31.s64 = r11.s64 + -4;
	// beq cr6,0x831692f0
	if (cr6.eq) goto loc_831692F0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
loc_831692D4:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831692e4
	if (cr6.eq) goto loc_831692E4;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_831692E4:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,-4
	r31.s64 = r31.s64 + -4;
	// bne 0x831692d4
	if (!cr0.eq) goto loc_831692D4;
loc_831692F0:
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

DEFINE_REX_FUNC(sub_8316E1E0) {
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
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r30,r11,16
	r30.s64 = r11.s64 + 16;
	// bne cr6,0x8316e208
	if (!cr6.eq) goto loc_8316E208;
	// mr r30,r29
	r30.u64 = r29.u64;
loc_8316E208:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8316e234
	if (cr6.eq) goto loc_8316E234;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8316e234
	if (cr0.eq) goto loc_8316E234;
	// addi r3,r30,-16
	ctx.r3.s64 = r30.s64 + -16;
	// bl 0x8316c700
	sub_8316C700(ctx, base);
loc_8316E234:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lbz r10,106(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 106);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8316e250
	if (!cr6.eq) goto loc_8316E250;
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316e270
	if (!cr0.eq) goto loc_8316E270;
loc_8316E250:
	// stb r29,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r29.u8);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// addi r4,r11,252
	ctx.r4.s64 = r11.s64 + 252;
	// bl 0x830fbcf8
	sub_830FBCF8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8316E270:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lbz r10,106(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 106);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8316e28c
	if (!cr6.eq) goto loc_8316E28C;
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,26,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316e2ac
	if (!cr0.eq) goto loc_8316E2AC;
loc_8316E28C:
	// stb r29,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r29.u8);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// addi r4,r11,256
	ctx.r4.s64 = r11.s64 + 256;
	// bl 0x830fbcf8
	sub_830FBCF8(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8316E2AC:
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8316e2bc
	if (cr6.eq) goto loc_8316E2BC;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
loc_8316E2BC:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r4,40(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 40);
	// addi r3,r11,200
	ctx.r3.s64 = r11.s64 + 200;
	// bl 0x83169bf8
	sub_83169BF8(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lbz r10,106(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 106);
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x8316e2f4
	if (!cr6.eq) goto loc_8316E2F4;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lbz r11,107(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 107);
	// addi r3,r10,104
	ctx.r3.s64 = ctx.r10.s64 + 104;
	// lwz r10,108(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 108);
	// subf r4,r11,r10
	ctx.r4.u64 = ctx.r10.u64 - r11.u64;
	// bl 0x830f3b50
	sub_830F3B50(ctx, base);
loc_8316E2F4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8316e338
	if (cr6.eq) goto loc_8316E338;
	// lwz r10,128(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 128);
	// addi r31,r11,128
	r31.s64 = r11.s64 + 128;
	// lwz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8316e318
	if (cr6.eq) goto loc_8316E318;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316E318:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8316e338
	if (!cr6.lt) goto loc_8316E338;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830f4358
	sub_830F4358(ctx, base);
loc_8316E338:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83182290) {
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
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x83169fa8
	sub_83169FA8(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,9052
	r11.s64 = r11.s64 + 9052;
	// addi r10,r10,8968
	ctx.r10.s64 = ctx.r10.s64 + 8968;
	// li r28,0
	r28.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// addi r29,r31,48
	r29.s64 = r31.s64 + 48;
	// stw r28,48(r31)
	REX_STORE_U32(r31.u32 + 48, r28.u32);
	// addi r26,r31,16
	r26.s64 = r31.s64 + 16;
	// stw r28,52(r31)
	REX_STORE_U32(r31.u32 + 52, r28.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
	// beq cr6,0x8318231c
	if (cr6.eq) goto loc_8318231C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826d04b0
	sub_826D04B0(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83182314
	if (cr6.eq) goto loc_83182314;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// bne 0x83182314
	if (!cr0.eq) goto loc_83182314;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_83182314:
	// stw r30,0(r29)
	REX_STORE_U32(r29.u32 + 0, r30.u32);
	// b 0x83182340
	goto loc_83182340;
loc_8318231C:
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8318233c
	if (cr6.eq) goto loc_8318233C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bne 0x8318233c
	if (!cr0.eq) goto loc_8318233C;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_8318233C:
	// stw r28,0(r29)
	REX_STORE_U32(r29.u32 + 0, r28.u32);
loc_83182340:
	// li r4,11
	ctx.r4.s64 = 11;
	// lwz r3,120(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 120);
	// addi r30,r27,120
	r30.s64 = r27.s64 + 120;
	// bl 0x830f9d60
	sub_830F9D60(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x830e42d0
	sub_830E42D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8318CA40) {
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
	// bl 0x831679f8
	sub_831679F8(ctx, base);
	// lwz r3,60(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8318ca94
	if (cr6.eq) goto loc_8318CA94;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm. r10,r11,0,1,3
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x70000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// beq 0x8318ca94
	if (cr0.eq) goto loc_8318CA94;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8318CA94:
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8318cad0
	if (cr6.eq) goto loc_8318CAD0;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm. r10,r11,0,1,3
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x70000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// beq 0x8318cad0
	if (cr0.eq) goto loc_8318CAD0;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8318CAD0:
	// lwz r3,68(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8318cb0c
	if (cr6.eq) goto loc_8318CB0C;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm. r10,r11,0,1,3
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x70000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// beq 0x8318cb0c
	if (cr0.eq) goto loc_8318CB0C;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8318CB0C:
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

DEFINE_REX_FUNC(sub_83199DE0) {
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
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// lis r11,-31974
	r11.s64 = -2095448064;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r7,r11,-27384
	ctx.r7.s64 = r11.s64 + -27384;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x83199528
	sub_83199528(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x83199e3c
	if (!cr6.lt) goto loc_83199E3C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(r11.s32, r30.s32, xer);
	// beq cr6,0x83199e40
	if (cr6.eq) goto loc_83199E40;
loc_83199E3C:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_83199E40:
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

DEFINE_REX_FUNC(sub_831A16F8) {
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
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x831a1730
	if (cr6.eq) goto loc_831A1730;
	// bl 0x831a7470
	sub_831A7470(ctx, base);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
loc_831A1730:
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

DEFINE_REX_FUNC(sub_831A4C38) {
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
	// bl 0x831a7770
	sub_831A7770(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// addi r11,r11,17608
	r11.s64 = r11.s64 + 17608;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x831a3460
	sub_831A3460(ctx, base);
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x831a68a0
	sub_831A68A0(ctx, base);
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

DEFINE_REX_FUNC(sub_831A7950) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x831a3328
	sub_831A3328(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831a7974
	if (cr0.eq) goto loc_831A7974;
	// bl 0x831a7770
	sub_831A7770(ctx, base);
	// b 0x831a7978
	goto loc_831A7978;
loc_831A7974:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831A7978:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831A9B00) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x831a9bb4
	if (cr6.lt) goto loc_831A9BB4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// beq cr6,0x831a9b34
	if (cr6.eq) goto loc_831A9B34;
	// rlwinm r4,r10,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
loc_831A9B34:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831a5fe8
	sub_831A5FE8(ctx, base);
	// lwz r30,88(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r29,80(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x831a9b5c
	goto loc_831A9B5C;
loc_831A9B48:
	// beq 0x831a9b58
	if (cr0.eq) goto loc_831A9B58;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x831b2ef8
	sub_831B2EF8(ctx, base);
loc_831A9B58:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_831A9B5C:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// rlwinm r11,r30,5,0,26
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 5) & 0xFFFFFFE0;
	// add. r3,r11,r29
	ctx.r3.u64 = r11.u64 + r29.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x831a9b48
	if (cr6.lt) goto loc_831A9B48;
	// beq 0x831a9b7c
	if (cr0.eq) goto loc_831A9B7C;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x831b2ef8
	sub_831B2EF8(ctx, base);
loc_831A9B7C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r10,r30,1
	ctx.r10.s64 = r30.s64 + 1;
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r8,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r8.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r9.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x831a6448
	sub_831A6448(ctx, base);
	// b 0x831a9bd8
	goto loc_831A9BD8;
loc_831A9BB4:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add. r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x831a9bcc
	if (cr0.eq) goto loc_831A9BCC;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x831b2ef8
	sub_831B2EF8(ctx, base);
loc_831A9BCC:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_831A9BD8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_831B3968) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x831a78f0
	sub_831A78F0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,19584
	ctx.r4.s64 = r11.s64 + 19584;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831ad038
	sub_831AD038(ctx, base);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r31,16
	ctx.r4.s64 = r31.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r28,r1,80
	r28.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r27,r31,20
	r27.s64 = r31.s64 + 20;
	// bl 0x831ac138
	sub_831AC138(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x831ac138
	sub_831AC138(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x831ac0a8
	sub_831AC0A8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// bl 0x831b35f8
	sub_831B35F8(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi r29,r29,16
	r29.u64 = r29.u32 & 0xFFFF;
	// cmplwi cr6,r29,1
	cr6.compare<uint32_t>(r29.u32, 1, xer);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// blt cr6,0x831b39f4
	if (cr6.lt) goto loc_831B39F4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r31,56
	ctx.r3.s64 = r31.s64 + 56;
	// bl 0x831a9cd0
	sub_831A9CD0(ctx, base);
loc_831B39F4:
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(r29.u32, 2, xer);
	// blt cr6,0x831b3a40
	if (cr6.lt) goto loc_831B3A40;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x831ac0a8
	sub_831AC0A8(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831b3a28
	if (cr0.eq) goto loc_831B3A28;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x831b3a2c
	if (!cr6.eq) goto loc_831B3A2C;
loc_831B3A28:
	// li r11,1
	r11.s64 = 1;
loc_831B3A2C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831b3a40
	if (cr0.eq) goto loc_831B3A40;
	// addi r3,r31,40
	ctx.r3.s64 = r31.s64 + 40;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x831ade30
	sub_831ADE30(ctx, base);
loc_831B3A40:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_831C2AA0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,8
	cr6.compare<uint32_t>(ctx.r4.u32, 8, xer);
	// bge cr6,0x831c2acc
	if (!cr6.lt) goto loc_831C2ACC;
	// li r28,8
	r28.s64 = 8;
	// addi r27,r3,52
	r27.s64 = ctx.r3.s64 + 52;
	// addi r29,r3,20
	r29.s64 = ctx.r3.s64 + 20;
	// b 0x831c2b00
	goto loc_831C2B00;
loc_831C2ACC:
	// bne cr6,0x831c2adc
	if (!cr6.eq) goto loc_831C2ADC;
	// addi r27,r30,52
	r27.s64 = r30.s64 + 52;
	// addi r29,r30,20
	r29.s64 = r30.s64 + 20;
	// b 0x831c2b00
	goto loc_831C2B00;
loc_831C2ADC:
	// addi r11,r28,2
	r11.s64 = r28.s64 + 2;
	// rlwinm r3,r11,3,0,28
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// bl 0x831c8f00
	sub_831C8F00(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// rlwinm r3,r28,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r27,r11,16
	r27.s64 = r11.s64 + 16;
	// stw r28,0(r11)
	REX_STORE_U32(r11.u32 + 0, r28.u32);
	// bl 0x831c8f00
	sub_831C8F00(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_831C2B00:
	// li r31,0
	r31.s64 = 0;
	// li r26,-1
	r26.s64 = -1;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x831c2b24
	if (cr6.eq) goto loc_831C2B24;
	// addi r11,r29,-4
	r11.s64 = r29.s64 + -4;
	// mtctr r28
	ctr.u64 = r28.u64;
	// mr r10,r26
	ctx.r10.u64 = r26.u64;
loc_831C2B1C:
	// stwu r10,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x831c2b1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831C2B1C;
loc_831C2B24:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x831c2bc0
	if (!cr6.gt) goto loc_831C2BC0;
	// li r4,0
	ctx.r4.s64 = 0;
loc_831C2B38:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwzx r9,r4,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + r11.u32);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x831c2bac
	if (cr6.eq) goto loc_831C2BAC;
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r5,r28,-1
	ctx.r5.s64 = r28.s64 + -1;
	// add r10,r11,r27
	ctx.r10.u64 = r11.u64 + r27.u64;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
loc_831C2B5C:
	// rlwinm r9,r9,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r6,r11,12,20,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 12) & 0xFFF;
	// rlwinm r8,r11,22,10,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFF;
	// rlwinm r7,r11,27,5,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// add r8,r6,r8
	ctx.r8.u64 = ctx.r6.u64 + ctx.r8.u64;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// and r7,r8,r5
	ctx.r7.u64 = ctx.r8.u64 & ctx.r5.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r6,r11,r29
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// stwu r6,8(r10)
	ea = 8 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r6.u32);
	ctx.r10.u32 = ea;
	// stwx r31,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, r31.u32);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwzx r9,r11,r9
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// bne cr6,0x831c2b5c
	if (!cr6.eq) goto loc_831C2B5C;
loc_831C2BAC:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// blt cr6,0x831c2b38
	if (cr6.lt) goto loc_831C2B38;
loc_831C2BC0:
	// mr r11,r31
	r11.u64 = r31.u64;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// bge cr6,0x831c2bec
	if (!cr6.lt) goto loc_831C2BEC;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r9,r31,r28
	ctx.r9.u64 = r28.u64 - r31.u64;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
	// addi r10,r10,-8
	ctx.r10.s64 = ctx.r10.s64 + -8;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_831C2BE0:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwu r11,8(r10)
	ea = 8 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x831c2be0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831C2BE0;
loc_831C2BEC:
	// rlwinm r11,r28,3,0,28
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r10,r30,20
	ctx.r10.s64 = r30.s64 + 20;
	// add r9,r11,r27
	ctx.r9.u64 = r11.u64 + r27.u64;
	// stw r26,-8(r9)
	REX_STORE_U32(ctx.r9.u32 + -8, r26.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r3,r10
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r10.u32, xer);
	// beq cr6,0x831c2c0c
	if (cr6.eq) goto loc_831C2C0C;
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
loc_831C2C0C:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r10,r30,52
	ctx.r10.s64 = r30.s64 + 52;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x831c2c2c
	if (cr6.eq) goto loc_831C2C2C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831c2c2c
	if (cr6.eq) goto loc_831C2C2C;
	// addi r3,r11,-16
	ctx.r3.s64 = r11.s64 + -16;
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
loc_831C2C2C:
	// stw r31,12(r30)
	REX_STORE_U32(r30.u32 + 12, r31.u32);
	// stw r29,4(r30)
	REX_STORE_U32(r30.u32 + 4, r29.u32);
	// stw r27,8(r30)
	REX_STORE_U32(r30.u32 + 8, r27.u32);
	// stw r28,0(r30)
	REX_STORE_U32(r30.u32 + 0, r28.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(__savevmx_77) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// li r11,-816
	ctx.r11.s64 = -816;
	// stvx128 v77,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v77.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-800
	ctx.r11.s64 = -800;
	// stvx128 v78,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v78.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-784
	ctx.r11.s64 = -784;
	// stvx128 v79,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v79.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-768
	ctx.r11.s64 = -768;
	// stvx128 v80,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v80.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-752
	ctx.r11.s64 = -752;
	// stvx128 v81,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v81.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-736
	ctx.r11.s64 = -736;
	// stvx128 v82,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v82.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-720
	ctx.r11.s64 = -720;
	// stvx128 v83,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v83.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-704
	ctx.r11.s64 = -704;
	// stvx128 v84,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v84.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-688
	ctx.r11.s64 = -688;
	// stvx128 v85,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v85.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-672
	ctx.r11.s64 = -672;
	// stvx128 v86,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v86.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-656
	ctx.r11.s64 = -656;
	// stvx128 v87,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v87.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-640
	ctx.r11.s64 = -640;
	// stvx128 v88,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v88.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-624
	ctx.r11.s64 = -624;
	// stvx128 v89,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v89.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-608
	ctx.r11.s64 = -608;
	// stvx128 v90,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v90.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-592
	ctx.r11.s64 = -592;
	// stvx128 v91,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v91.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-576
	ctx.r11.s64 = -576;
	// stvx128 v92,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v92.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-560
	ctx.r11.s64 = -560;
	// stvx128 v93,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v93.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-544
	ctx.r11.s64 = -544;
	// stvx128 v94,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v94.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-528
	ctx.r11.s64 = -528;
	// stvx128 v95,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v95.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-512
	ctx.r11.s64 = -512;
	// stvx128 v96,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v96.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-496
	ctx.r11.s64 = -496;
	// stvx128 v97,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v97.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-480
	ctx.r11.s64 = -480;
	// stvx128 v98,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v98.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-464
	ctx.r11.s64 = -464;
	// stvx128 v99,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v99.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-448
	ctx.r11.s64 = -448;
	// stvx128 v100,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v100.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-432
	ctx.r11.s64 = -432;
	// stvx128 v101,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v101.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-416
	ctx.r11.s64 = -416;
	// stvx128 v102,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v102.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-400
	ctx.r11.s64 = -400;
	// stvx128 v103,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v103.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-384
	ctx.r11.s64 = -384;
	// stvx128 v104,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v104.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-368
	ctx.r11.s64 = -368;
	// stvx128 v105,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v105.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-352
	ctx.r11.s64 = -352;
	// stvx128 v106,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v106.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-336
	ctx.r11.s64 = -336;
	// stvx128 v107,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v107.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-320
	ctx.r11.s64 = -320;
	// stvx128 v108,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v108.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-304
	ctx.r11.s64 = -304;
	// stvx128 v109,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v109.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-288
	ctx.r11.s64 = -288;
	// stvx128 v110,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v110.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-272
	ctx.r11.s64 = -272;
	// stvx128 v111,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v111.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r11,-256
	ctx.r11.s64 = -256;
	// stvx128 v112,r11,r12
	ea = (ctx.r11.u32 + ctx.r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v112.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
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

