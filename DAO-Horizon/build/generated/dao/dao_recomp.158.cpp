#include "dao_funcs.158.h"

DEFINE_REX_FUNC(sub_82214FE0) {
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
	// lwz r29,84(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82215030
	if (cr6.eq) goto loc_82215030;
	// bl 0x822142f0
	sub_822142F0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,4(r29)
	REX_STORE_U32(r29.u32 + 4, r30.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r30,0(r29)
	REX_STORE_U32(r29.u32 + 0, r30.u32);
	// stw r30,8(r29)
	REX_STORE_U32(r29.u32 + 8, r30.u32);
	// bl 0x822143a8
	sub_822143A8(ctx, base);
loc_82215030:
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// addi r11,r31,32
	r11.s64 = r31.s64 + 32;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// stw r30,56(r31)
	REX_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,60(r31)
	REX_STORE_U32(r31.u32 + 60, r30.u32);
	// stw r30,80(r31)
	REX_STORE_U32(r31.u32 + 80, r30.u32);
	// stw r30,84(r31)
	REX_STORE_U32(r31.u32 + 84, r30.u32);
	// stw r30,76(r31)
	REX_STORE_U32(r31.u32 + 76, r30.u32);
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// stw r30,40(r31)
	REX_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,44(r31)
	REX_STORE_U32(r31.u32 + 44, r30.u32);
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82218F60) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r10
	r25.u64 = ctx.r10.u64;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// addi r4,r10,-24560
	ctx.r4.s64 = ctx.r10.s64 + -24560;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// mr r26,r9
	r26.u64 = ctx.r9.u64;
	// bl 0x82220728
	sub_82220728(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-24076
	ctx.r4.s64 = r11.s64 + -24076;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-22924
	ctx.r4.s64 = r11.s64 + -22924;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-22916
	ctx.r4.s64 = r11.s64 + -22916;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x822177a8
	sub_822177A8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-22948
	ctx.r4.s64 = r11.s64 + -22948;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-22936
	ctx.r4.s64 = r11.s64 + -22936;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r11,-22908
	ctx.r4.s64 = r11.s64 + -22908;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822204b8
	sub_822204B8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8221DE78) {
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
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r11,r11,-16868
	r11.s64 = r11.s64 + -16868;
	// addi r10,r10,-21616
	ctx.r10.s64 = ctx.r10.s64 + -21616;
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// clrlwi. r9,r4,31
	ctx.r9.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// beq 0x8221deb0
	if (cr0.eq) goto loc_8221DEB0;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8221DEB0:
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

DEFINE_REX_FUNC(sub_82221810) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// mr r7,r4
	ctx.r7.u64 = ctx.r4.u64;
	// addi r8,r10,16
	ctx.r8.s64 = ctx.r10.s64 + 16;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lwz r10,4(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
loc_82221824:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r6,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r6.u64;
	// beq 0x82221848
	if (cr0.eq) goto loc_82221848;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82221824
	if (cr6.eq) goto loc_82221824;
loc_82221848:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82221858
	if (!cr0.eq) goto loc_82221858;
	// mr r4,r8
	ctx.r4.u64 = ctx.r8.u64;
	// b 0x82223c50
	sub_82223C50(ctx, base);
	return;
loc_82221858:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// addi r4,r10,-140
	ctx.r4.s64 = ctx.r10.s64 + -140;
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
loc_82221868:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8222188c
	if (cr0.eq) goto loc_8222188C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82221868
	if (cr6.eq) goto loc_82221868;
loc_8222188C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82221898
	if (!cr0.eq) goto loc_82221898;
	// b 0x82223c50
	sub_82223C50(ctx, base);
	return;
loc_82221898:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// addi r4,r10,-128
	ctx.r4.s64 = ctx.r10.s64 + -128;
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
loc_822218A8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x822218cc
	if (cr0.eq) goto loc_822218CC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x822218a8
	if (cr6.eq) goto loc_822218A8;
loc_822218CC:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822218d8
	if (!cr0.eq) goto loc_822218D8;
	// b 0x82223c50
	sub_82223C50(ctx, base);
	return;
loc_822218D8:
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// addi r4,r10,-116
	ctx.r4.s64 = ctx.r10.s64 + -116;
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
loc_822218E8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x8222190c
	if (cr0.eq) goto loc_8222190C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x822218e8
	if (cr6.eq) goto loc_822218E8;
loc_8222190C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82221918
	if (!cr0.eq) goto loc_82221918;
	// b 0x82223c50
	sub_82223C50(ctx, base);
	return;
loc_82221918:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82229850) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,36(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 36);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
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

DEFINE_REX_FUNC(sub_8222C460) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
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

DEFINE_REX_FUNC(sub_8222D970) {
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
	// stwu r1,-1456(r1)
	ea = -1456 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r5,1024
	ctx.r5.s64 = 1024;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8221fe00
	sub_8221FE00(ctx, base);
	// lwz r11,32(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// bne cr6,0x8222da9c
	if (!cr6.eq) goto loc_8222DA9C;
	// stw r30,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r30.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r6,128
	ctx.r6.s64 = 128;
	// addi r4,r11,-19120
	ctx.r4.s64 = r11.s64 + -19120;
	// addi r5,r1,180
	ctx.r5.s64 = ctx.r1.s64 + 180;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82220d18
	sub_82220D18(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,176(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 176);
	// addi r4,r11,-25676
	ctx.r4.s64 = r11.s64 + -25676;
	// bl 0x82220680
	sub_82220680(ctx, base);
	// std r3,312(r1)
	REX_STORE_U64(ctx.r1.u32 + 312, ctx.r3.u64);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r5,64
	ctx.r5.s64 = 64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// lwz r3,304(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 304);
	// bl 0x82aaf8a0
	sub_82AAF8A0(ctx, base);
	// lis r29,-31958
	r29.s64 = -2094399488;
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
	// lis r11,-32234
	r11.s64 = -2112487424;
	// ld r28,312(r1)
	r28.u64 = REX_LOAD_U64(ctx.r1.u32 + 312);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,128
	ctx.r5.s64 = 128;
	// addi r4,r11,-12505
	ctx.r4.s64 = r11.s64 + -12505;
	// addi r3,r3,52
	ctx.r3.s64 = ctx.r3.s64 + 52;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
	// std r28,184(r30)
	REX_STORE_U64(r30.u32 + 184, r28.u64);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r11,132
	ctx.r3.s64 = r11.s64 + 132;
	// li r5,128
	ctx.r5.s64 = 128;
	// ld r30,312(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + 312);
	// addi r4,r1,180
	ctx.r4.s64 = ctx.r1.s64 + 180;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lwz r3,-26084(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + -26084);
	// li r11,0
	r11.s64 = 0;
	// addi r29,r10,-7108
	r29.s64 = ctx.r10.s64 + -7108;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r6,r1,320
	ctx.r6.s64 = ctx.r1.s64 + 320;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82226a68
	sub_82226A68(ctx, base);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,14
	ctx.r4.s64 = 14;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8222db5c
	goto loc_8222DB5C;
loc_8222DA9C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,32(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 32);
	// bl 0x8222aad0
	sub_8222AAD0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8222db5c
	if (!cr0.eq) goto loc_8222DB5C;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, xer);
	// bne cr6,0x8222dae4
	if (!cr6.eq) goto loc_8222DAE4;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,112(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 112);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8222dad0
	if (!cr6.eq) goto loc_8222DAD0;
	// addi r10,r11,48
	ctx.r10.s64 = r11.s64 + 48;
loc_8222DAD0:
	// lis r11,-32221
	r11.s64 = -2111635456;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// addi r4,r11,-4776
	ctx.r4.s64 = r11.s64 + -4776;
	// bl 0x8222e7b0
	sub_8222E7B0(ctx, base);
	// b 0x8222db5c
	goto loc_8222DB5C;
loc_8222DAE4:
	// cmpwi cr6,r11,260
	cr6.compare<int32_t>(r11.s32, 260, xer);
	// beq cr6,0x8222db5c
	if (cr6.eq) goto loc_8222DB5C;
	// cmpwi cr6,r11,21
	cr6.compare<int32_t>(r11.s32, 21, xer);
	// bne cr6,0x8222db04
	if (!cr6.eq) goto loc_8222DB04;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8222ab78
	sub_8222AB78(ctx, base);
	// b 0x8222db5c
	goto loc_8222DB5C;
loc_8222DB04:
	// lwz r30,32(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 32);
	// lwz r31,4(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r30,160
	cr6.compare<int32_t>(r30.s32, 160, xer);
	// beq cr6,0x8222db1c
	if (cr6.eq) goto loc_8222DB1C;
	// cmpwi cr6,r30,163
	cr6.compare<int32_t>(r30.s32, 163, xer);
	// bne cr6,0x8222db34
	if (!cr6.eq) goto loc_8222DB34;
loc_8222DB1C:
	// lis r4,17746
	ctx.r4.s64 = 1163001856;
	// lis r3,16707
	ctx.r3.s64 = 1094909952;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// ori r4,r4,21074
	ctx.r4.u64 = ctx.r4.u64 | 21074;
	// ori r3,r3,17236
	ctx.r3.u64 = ctx.r3.u64 | 17236;
	// bl 0x8221b3c8
	sub_8221B3C8(ctx, base);
loc_8222DB34:
	// lwz r3,112(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 112);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8222db44
	if (!cr6.eq) goto loc_8222DB44;
	// addi r3,r31,48
	ctx.r3.s64 = r31.s64 + 48;
loc_8222DB44:
	// lis r11,-32220
	r11.s64 = -2111569920;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,-18480
	ctx.r4.s64 = r11.s64 + -18480;
	// bl 0x8222e958
	sub_8222E958(ctx, base);
loc_8222DB5C:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8221fed0
	sub_8221FED0(ctx, base);
	// addi r1,r1,1456
	ctx.r1.s64 = ctx.r1.s64 + 1456;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8224D508) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r25,r8
	r25.u64 = ctx.r8.u64;
	// bl 0x8261f770
	sub_8261F770(ctx, base);
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// beq 0x8224d5f0
	if (cr0.eq) goto loc_8224D5F0;
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8224d57c
	if (!cr0.eq) goto loc_8224D57C;
	// bl 0x8261f770
	sub_8261F770(ctx, base);
	// mulli r11,r30,37
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(37));
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// ori r10,r10,37856
	ctx.r10.u64 = ctx.r10.u64 | 37856;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r3,r10
	ctx.r10.u64 = ctx.r3.u64 + ctx.r10.u64;
	// oris r9,r28,16384
	ctx.r9.u64 = r28.u64 | 1073741824;
	// lis r8,16385
	ctx.r8.s64 = 1073807360;
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// stw r8,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// stdx r10,r11,r31
	REX_STORE_U64(r11.u32 + r31.u32, ctx.r10.u64);
	// b 0x8224d608
	goto loc_8224D608;
loc_8224D57C:
	// mulli r11,r30,37
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(37));
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// rlwinm r30,r11,3,0,28
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ldx r11,r30,r31
	r11.u64 = REX_LOAD_U64(r30.u32 + r31.u32);
	// cmpld cr6,r26,r11
	cr6.compare<uint64_t>(r26.u64, r11.u64, xer);
	// ble cr6,0x8224d620
	if (!cr6.gt) goto loc_8224D620;
	// lis r11,1
	r11.s64 = 65536;
	// li r29,0
	r29.s64 = 0;
	// ori r27,r11,33464
	r27.u64 = r11.u64 | 33464;
loc_8224D5A4:
	// ldx r11,r30,r31
	r11.u64 = REX_LOAD_U64(r30.u32 + r31.u32);
	// subf r11,r11,r26
	r11.u64 = r26.u64 - r11.u64;
	// cmpld cr6,r11,r27
	cr6.compare<uint64_t>(r11.u64, r27.u64, xer);
	// ble cr6,0x8224d620
	if (!cr6.gt) goto loc_8224D620;
	// oris r11,r28,16384
	r11.u64 = r28.u64 | 1073741824;
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// lis r10,16387
	ctx.r10.s64 = 1073938432;
	// stw r29,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8223e750
	sub_8223E750(ctx, base);
	// ldx r11,r30,r31
	r11.u64 = REX_LOAD_U64(r30.u32 + r31.u32);
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// stdx r11,r30,r31
	REX_STORE_U64(r30.u32 + r31.u32, r11.u64);
	// cmpld cr6,r26,r11
	cr6.compare<uint64_t>(r26.u64, r11.u64, xer);
	// bgt cr6,0x8224d5a4
	if (cr6.gt) goto loc_8224D5A4;
	// b 0x8224d620
	goto loc_8224D620;
loc_8224D5F0:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8224d620
	if (cr0.eq) goto loc_8224D620;
	// oris r11,r28,16384
	r11.u64 = r28.u64 | 1073741824;
	// lis r10,16386
	ctx.r10.s64 = 1073872896;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
loc_8224D608:
	// li r29,0
	r29.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// stw r29,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// bl 0x8223e750
	sub_8223E750(ctx, base);
loc_8224D620:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8225C628) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r3,80
	ctx.r4.s64 = ctx.r3.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// li r27,0
	r27.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// bne cr6,0x8225c668
	if (!cr6.eq) goto loc_8225C668;
	// li r26,0
	r26.s64 = 0;
	// b 0x8225c7a0
	goto loc_8225C7A0;
loc_8225C668:
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// li r26,1
	r26.s64 = 1;
	// lwz r27,0(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// b 0x8225c7a0
	goto loc_8225C7A0;
loc_8225C67C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// addi r11,r27,12
	r11.s64 = r27.s64 + 12;
	// bne cr6,0x8225c68c
	if (!cr6.eq) goto loc_8225C68C;
	// addi r11,r30,28
	r11.s64 = r30.s64 + 28;
loc_8225C68C:
	// ld r11,0(r11)
	r11.u64 = REX_LOAD_U64(r11.u32 + 0);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, xer);
	// bne cr6,0x8225c774
	if (!cr6.eq) goto loc_8225C774;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// addi r11,r27,20
	r11.s64 = r27.s64 + 20;
	// bne cr6,0x8225c6b0
	if (!cr6.eq) goto loc_8225C6B0;
	// addi r11,r30,36
	r11.s64 = r30.s64 + 36;
loc_8225C6B0:
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// beq cr6,0x8225c6e0
	if (cr6.eq) goto loc_8225C6E0;
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
loc_8225C6C4:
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
	// bne 0x8225c6c4
	if (!cr0.eq) goto loc_8225C6C4;
loc_8225C6E0:
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8225c6f4
	if (!cr6.eq) goto loc_8225C6F4;
	// li r11,0
	r11.s64 = 0;
	// b 0x8225c700
	goto loc_8225C700;
loc_8225C6F4:
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_8225C700:
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r10,r10,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x8225c754
	if (!cr6.lt) goto loc_8225C754;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x8225c748
	if (cr0.eq) goto loc_8225C748;
	// stw r31,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r31.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8225c748
	if (cr6.eq) goto loc_8225C748;
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
loc_8225C72C:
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
	// bne 0x8225c72c
	if (!cr0.eq) goto loc_8225C72C;
loc_8225C748:
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// b 0x8225c764
	goto loc_8225C764;
loc_8225C754:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82583468
	sub_82583468(ctx, base);
loc_8225C764:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8225c774
	if (cr6.eq) goto loc_8225C774;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8225a810
	ctx.lr = 0x8225C774;
	sub_8225A810(ctx, base);
loc_8225C774:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8225c7a4
	if (cr6.eq) goto loc_8225C7A4;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82491150
	sub_82491150(ctx, base);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lbz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 92);
	// lwz r27,88(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// subf r11,r27,r11
	r11.u64 = r11.u64 - r27.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r26,r11,r10
	r26.u64 = r11.u64 & ctx.r10.u64;
loc_8225C7A0:
	// stb r26,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r26.u8);
loc_8225C7A4:
	// clrlwi. r28,r26,24
	r28.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// bne 0x8225c67c
	if (!cr0.eq) goto loc_8225C67C;
	// lbz r11,96(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8225c7d0
	if (!cr6.eq) goto loc_8225C7D0;
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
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
loc_8225C7D0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82278F20) {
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-3836
	r11.s64 = r11.s64 + -3836;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bl 0x82279138
	sub_82279138(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82278f5c
	if (cr0.eq) goto loc_82278F5C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82278F5C:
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

DEFINE_REX_FUNC(sub_8227DC48) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r4,0(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8227dd50
	if (cr6.eq) goto loc_8227DD50;
	// lhz r11,0(r4)
	r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8227dd50
	if (cr0.eq) goto loc_8227DD50;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r30,r31,132
	r30.s64 = r31.s64 + 132;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825e21b0
	sub_825E21B0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8227dcc0
	if (cr0.eq) goto loc_8227DCC0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822b0df8
	sub_822B0DF8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8227dd54
	goto loc_8227DD54;
loc_8227DCC0:
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x82a937f8
	sub_82A937F8(ctx, base);
	// addi r8,r3,1
	ctx.r8.s64 = ctx.r3.s64 + 1;
	// lwz r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82631d48
	sub_82631D48(ctx, base);
	// li r11,14
	r11.s64 = 14;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r31,64
	ctx.r4.s64 = r31.s64 + 64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r6,72(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 72);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x825fd8d8
	sub_825FD8D8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// stw r29,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r29.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x826753b8
	sub_826753B8(ctx, base);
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x8227dd54
	goto loc_8227DD54;
loc_8227DD50:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8227DD54:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82289698) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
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
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8228E5A8) {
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
	// ld r12,-4096(r1)
	r12.u64 = REX_LOAD_U64(ctx.r1.u32 + -4096);
	// stwu r1,-5776(r1)
	ea = -5776 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8224da98
	sub_8224DA98(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r11,r11,2060
	r11.s64 = r11.s64 + 2060;
	// addi r10,r10,2080
	ctx.r10.s64 = ctx.r10.s64 + 2080;
	// addi r9,r9,2096
	ctx.r9.s64 = ctx.r9.s64 + 2096;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r11,r8,2188
	r11.s64 = ctx.r8.s64 + 2188;
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// li r30,0
	r30.s64 = 0;
	// addi r15,r7,-7876
	r15.s64 = ctx.r7.s64 + -7876;
	// addi r14,r10,1504
	r14.s64 = ctx.r10.s64 + 1504;
	// stw r30,104(r31)
	REX_STORE_U32(r31.u32 + 104, r30.u32);
	// addi r11,r9,1596
	r11.s64 = ctx.r9.s64 + 1596;
	// stw r15,96(r31)
	REX_STORE_U32(r31.u32 + 96, r15.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r30,100(r31)
	REX_STORE_U32(r31.u32 + 100, r30.u32);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// stw r14,92(r31)
	REX_STORE_U32(r31.u32 + 92, r14.u32);
	// addi r16,r10,-1616
	r16.s64 = ctx.r10.s64 + -1616;
	// stw r30,120(r31)
	REX_STORE_U32(r31.u32 + 120, r30.u32);
	// addi r10,r9,-1524
	ctx.r10.s64 = ctx.r9.s64 + -1524;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r29,r31,92
	r29.s64 = r31.s64 + 92;
	// stw r30,116(r31)
	REX_STORE_U32(r31.u32 + 116, r30.u32);
	// addi r28,r31,108
	r28.s64 = r31.s64 + 108;
	// stw r15,112(r31)
	REX_STORE_U32(r31.u32 + 112, r15.u32);
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r27,r31,124
	r27.s64 = r31.s64 + 124;
	// stw r14,108(r31)
	REX_STORE_U32(r31.u32 + 108, r14.u32);
	// addi r11,r29,4
	r11.s64 = r29.s64 + 4;
	// stw r9,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r9.u32);
	// addi r26,r31,140
	r26.s64 = r31.s64 + 140;
	// stw r30,136(r31)
	REX_STORE_U32(r31.u32 + 136, r30.u32);
	// addi r11,r28,4
	r11.s64 = r28.s64 + 4;
	// stw r30,132(r31)
	REX_STORE_U32(r31.u32 + 132, r30.u32);
	// addi r11,r27,4
	r11.s64 = r27.s64 + 4;
	// stw r15,128(r31)
	REX_STORE_U32(r31.u32 + 128, r15.u32);
	// addi r11,r26,4
	r11.s64 = r26.s64 + 4;
	// stw r14,124(r31)
	REX_STORE_U32(r31.u32 + 124, r14.u32);
	// addi r25,r31,156
	r25.s64 = r31.s64 + 156;
	// stw r9,128(r31)
	REX_STORE_U32(r31.u32 + 128, ctx.r9.u32);
	// addi r24,r31,172
	r24.s64 = r31.s64 + 172;
	// stb r30,152(r31)
	REX_STORE_U8(r31.u32 + 152, r30.u8);
	// addi r23,r31,188
	r23.s64 = r31.s64 + 188;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r10,r31,28
	ctx.r10.s64 = r31.s64 + 28;
	// stw r30,148(r31)
	REX_STORE_U32(r31.u32 + 148, r30.u32);
	// addi r22,r31,204
	r22.s64 = r31.s64 + 204;
	// stw r15,144(r31)
	REX_STORE_U32(r31.u32 + 144, r15.u32);
	// addi r21,r31,220
	r21.s64 = r31.s64 + 220;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,144(r31)
	REX_STORE_U32(r31.u32 + 144, r11.u32);
	// stw r16,140(r31)
	REX_STORE_U32(r31.u32 + 140, r16.u32);
	// stb r30,168(r31)
	REX_STORE_U8(r31.u32 + 168, r30.u8);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r11,r31,236
	r11.s64 = r31.s64 + 236;
	// stw r30,164(r31)
	REX_STORE_U32(r31.u32 + 164, r30.u32);
	// stw r15,160(r31)
	REX_STORE_U32(r31.u32 + 160, r15.u32);
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r16,156(r31)
	REX_STORE_U32(r31.u32 + 156, r16.u32);
	// stw r8,160(r31)
	REX_STORE_U32(r31.u32 + 160, ctx.r8.u32);
	// stw r30,184(r31)
	REX_STORE_U32(r31.u32 + 184, r30.u32);
	// stw r30,180(r31)
	REX_STORE_U32(r31.u32 + 180, r30.u32);
	// stw r15,176(r31)
	REX_STORE_U32(r31.u32 + 176, r15.u32);
	// stw r14,172(r31)
	REX_STORE_U32(r31.u32 + 172, r14.u32);
	// stw r9,176(r31)
	REX_STORE_U32(r31.u32 + 176, ctx.r9.u32);
	// stb r30,200(r31)
	REX_STORE_U8(r31.u32 + 200, r30.u8);
	// stw r30,196(r31)
	REX_STORE_U32(r31.u32 + 196, r30.u32);
	// stw r15,192(r31)
	REX_STORE_U32(r31.u32 + 192, r15.u32);
	// stw r16,188(r31)
	REX_STORE_U32(r31.u32 + 188, r16.u32);
	// addi r10,r31,252
	ctx.r10.s64 = r31.s64 + 252;
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r8,192(r31)
	REX_STORE_U32(r31.u32 + 192, ctx.r8.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r3,r1,5376
	ctx.r3.s64 = ctx.r1.s64 + 5376;
	// stb r30,216(r31)
	REX_STORE_U8(r31.u32 + 216, r30.u8);
	// addi r20,r31,284
	r20.s64 = r31.s64 + 284;
	// stw r30,212(r31)
	REX_STORE_U32(r31.u32 + 212, r30.u32);
	// stw r15,208(r31)
	REX_STORE_U32(r31.u32 + 208, r15.u32);
	// stw r8,208(r31)
	REX_STORE_U32(r31.u32 + 208, ctx.r8.u32);
	// addi r8,r31,268
	ctx.r8.s64 = r31.s64 + 268;
	// stw r16,204(r31)
	REX_STORE_U32(r31.u32 + 204, r16.u32);
	// stb r30,232(r31)
	REX_STORE_U8(r31.u32 + 232, r30.u8);
	// stw r30,228(r31)
	REX_STORE_U32(r31.u32 + 228, r30.u32);
	// stw r15,224(r31)
	REX_STORE_U32(r31.u32 + 224, r15.u32);
	// stw r11,224(r31)
	REX_STORE_U32(r31.u32 + 224, r11.u32);
	// addi r11,r8,4
	r11.s64 = ctx.r8.s64 + 4;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r16,220(r31)
	REX_STORE_U32(r31.u32 + 220, r16.u32);
	// stb r30,248(r31)
	REX_STORE_U8(r31.u32 + 248, r30.u8);
	// stw r30,244(r31)
	REX_STORE_U32(r31.u32 + 244, r30.u32);
	// stw r15,240(r31)
	REX_STORE_U32(r31.u32 + 240, r15.u32);
	// stw r16,236(r31)
	REX_STORE_U32(r31.u32 + 236, r16.u32);
	// stw r11,240(r31)
	REX_STORE_U32(r31.u32 + 240, r11.u32);
	// stb r30,264(r31)
	REX_STORE_U8(r31.u32 + 264, r30.u8);
	// stw r30,260(r31)
	REX_STORE_U32(r31.u32 + 260, r30.u32);
	// stw r15,256(r31)
	REX_STORE_U32(r31.u32 + 256, r15.u32);
	// stw r16,252(r31)
	REX_STORE_U32(r31.u32 + 252, r16.u32);
	// stw r11,256(r31)
	REX_STORE_U32(r31.u32 + 256, r11.u32);
	// stb r30,280(r31)
	REX_STORE_U8(r31.u32 + 280, r30.u8);
	// stw r30,276(r31)
	REX_STORE_U32(r31.u32 + 276, r30.u32);
	// stw r15,272(r31)
	REX_STORE_U32(r31.u32 + 272, r15.u32);
	// stw r16,268(r31)
	REX_STORE_U32(r31.u32 + 268, r16.u32);
	// stw r11,272(r31)
	REX_STORE_U32(r31.u32 + 272, r11.u32);
	// stw r9,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// addi r9,r25,4
	ctx.r9.s64 = r25.s64 + 4;
	// addi r9,r24,4
	ctx.r9.s64 = r24.s64 + 4;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r9,r23,4
	ctx.r9.s64 = r23.s64 + 4;
	// addi r9,r22,4
	ctx.r9.s64 = r22.s64 + 4;
	// addi r9,r21,4
	ctx.r9.s64 = r21.s64 + 4;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5376
	ctx.r3.s64 = ctx.r1.s64 + 5376;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,5536
	ctx.r3.s64 = ctx.r1.s64 + 5536;
	// addi r20,r31,324
	r20.s64 = r31.s64 + 324;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5536
	ctx.r3.s64 = ctx.r1.s64 + 5536;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,5472
	ctx.r3.s64 = ctx.r1.s64 + 5472;
	// addi r20,r31,364
	r20.s64 = r31.s64 + 364;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5472
	ctx.r3.s64 = ctx.r1.s64 + 5472;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r15,408(r31)
	REX_STORE_U32(r31.u32 + 408, r15.u32);
	// addi r10,r10,-27328
	ctx.r10.s64 = ctx.r10.s64 + -27328;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// addi r11,r31,404
	r11.s64 = r31.s64 + 404;
	// stw r10,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// addi r9,r9,1952
	ctx.r9.s64 = ctx.r9.s64 + 1952;
	// addi r8,r8,2044
	ctx.r8.s64 = ctx.r8.s64 + 2044;
	// lfs f31,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f31.f64 = double(temp.f32);
	// stw r30,412(r31)
	REX_STORE_U32(r31.u32 + 412, r30.u32);
	// stfs f31,416(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 416, temp.u32);
	// stw r9,404(r31)
	REX_STORE_U32(r31.u32 + 404, ctx.r9.u32);
	// stw r8,408(r31)
	REX_STORE_U32(r31.u32 + 408, ctx.r8.u32);
	// addi r3,r1,5408
	ctx.r3.s64 = ctx.r1.s64 + 5408;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r9,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,420
	ctx.r3.s64 = r31.s64 + 420;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5408
	ctx.r3.s64 = ctx.r1.s64 + 5408;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r31,460
	r11.s64 = r31.s64 + 460;
	// stw r30,472(r31)
	REX_STORE_U32(r31.u32 + 472, r30.u32);
	// addi r10,r31,476
	ctx.r10.s64 = r31.s64 + 476;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// stw r30,468(r31)
	REX_STORE_U32(r31.u32 + 468, r30.u32);
	// addi r9,r31,492
	ctx.r9.s64 = r31.s64 + 492;
	// stw r15,464(r31)
	REX_STORE_U32(r31.u32 + 464, r15.u32);
	// addi r8,r31,508
	ctx.r8.s64 = r31.s64 + 508;
	// stw r14,460(r31)
	REX_STORE_U32(r31.u32 + 460, r14.u32);
	// addi r3,r1,5440
	ctx.r3.s64 = ctx.r1.s64 + 5440;
	// stw r11,464(r31)
	REX_STORE_U32(r31.u32 + 464, r11.u32);
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stb r30,488(r31)
	REX_STORE_U8(r31.u32 + 488, r30.u8);
	// addi r11,r31,524
	r11.s64 = r31.s64 + 524;
	// stw r30,484(r31)
	REX_STORE_U32(r31.u32 + 484, r30.u32);
	// addi r9,r8,4
	ctx.r9.s64 = ctx.r8.s64 + 4;
	// stw r15,480(r31)
	REX_STORE_U32(r31.u32 + 480, r15.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r16,476(r31)
	REX_STORE_U32(r31.u32 + 476, r16.u32);
	// stw r10,480(r31)
	REX_STORE_U32(r31.u32 + 480, ctx.r10.u32);
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r10,r31,540
	ctx.r10.s64 = r31.s64 + 540;
	// stb r30,504(r31)
	REX_STORE_U8(r31.u32 + 504, r30.u8);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// lwz r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// stw r30,500(r31)
	REX_STORE_U32(r31.u32 + 500, r30.u32);
	// stw r15,496(r31)
	REX_STORE_U32(r31.u32 + 496, r15.u32);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r16,492(r31)
	REX_STORE_U32(r31.u32 + 492, r16.u32);
	// stw r11,496(r31)
	REX_STORE_U32(r31.u32 + 496, r11.u32);
	// stb r30,520(r31)
	REX_STORE_U8(r31.u32 + 520, r30.u8);
	// stw r30,516(r31)
	REX_STORE_U32(r31.u32 + 516, r30.u32);
	// stw r15,512(r31)
	REX_STORE_U32(r31.u32 + 512, r15.u32);
	// stw r16,508(r31)
	REX_STORE_U32(r31.u32 + 508, r16.u32);
	// stw r11,512(r31)
	REX_STORE_U32(r31.u32 + 512, r11.u32);
	// stb r30,536(r31)
	REX_STORE_U8(r31.u32 + 536, r30.u8);
	// stw r30,532(r31)
	REX_STORE_U32(r31.u32 + 532, r30.u32);
	// stw r15,528(r31)
	REX_STORE_U32(r31.u32 + 528, r15.u32);
	// stw r16,524(r31)
	REX_STORE_U32(r31.u32 + 524, r16.u32);
	// stw r11,528(r31)
	REX_STORE_U32(r31.u32 + 528, r11.u32);
	// stw r30,552(r31)
	REX_STORE_U32(r31.u32 + 552, r30.u32);
	// stw r30,548(r31)
	REX_STORE_U32(r31.u32 + 548, r30.u32);
	// stw r15,544(r31)
	REX_STORE_U32(r31.u32 + 544, r15.u32);
	// stw r14,540(r31)
	REX_STORE_U32(r31.u32 + 540, r14.u32);
	// stw r10,544(r31)
	REX_STORE_U32(r31.u32 + 544, ctx.r10.u32);
	// stw r10,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,556
	ctx.r3.s64 = r31.s64 + 556;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5440
	ctx.r3.s64 = ctx.r1.s64 + 5440;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,608(r31)
	REX_STORE_U8(r31.u32 + 608, r30.u8);
	// addi r20,r31,596
	r20.s64 = r31.s64 + 596;
	// stw r30,604(r31)
	REX_STORE_U32(r31.u32 + 604, r30.u32);
	// addi r19,r31,612
	r19.s64 = r31.s64 + 612;
	// stw r15,600(r31)
	REX_STORE_U32(r31.u32 + 600, r15.u32);
	// addi r18,r31,628
	r18.s64 = r31.s64 + 628;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r31,724
	r11.s64 = r31.s64 + 724;
	// stw r16,596(r31)
	REX_STORE_U32(r31.u32 + 596, r16.u32);
	// addi r17,r31,644
	r17.s64 = r31.s64 + 644;
	// addi r7,r18,4
	ctx.r7.s64 = r18.s64 + 4;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// addi r7,r17,4
	ctx.r7.s64 = r17.s64 + 4;
	// lwz r7,96(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// stw r10,600(r31)
	REX_STORE_U32(r31.u32 + 600, ctx.r10.u32);
	// addi r9,r20,4
	ctx.r9.s64 = r20.s64 + 4;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r10,r31,676
	ctx.r10.s64 = r31.s64 + 676;
	// stb r30,624(r31)
	REX_STORE_U8(r31.u32 + 624, r30.u8);
	// addi r9,r31,692
	ctx.r9.s64 = r31.s64 + 692;
	// stw r30,620(r31)
	REX_STORE_U32(r31.u32 + 620, r30.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r15,616(r31)
	REX_STORE_U32(r31.u32 + 616, r15.u32);
	// addi r8,r19,4
	ctx.r8.s64 = r19.s64 + 4;
	// stw r16,612(r31)
	REX_STORE_U32(r31.u32 + 612, r16.u32);
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r8,r31,708
	ctx.r8.s64 = r31.s64 + 708;
	// stw r11,616(r31)
	REX_STORE_U32(r31.u32 + 616, r11.u32);
	// addi r6,r31,740
	ctx.r6.s64 = r31.s64 + 740;
	// stb r30,640(r31)
	REX_STORE_U8(r31.u32 + 640, r30.u8);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// stw r30,636(r31)
	REX_STORE_U32(r31.u32 + 636, r30.u32);
	// stw r15,632(r31)
	REX_STORE_U32(r31.u32 + 632, r15.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r11,r31,660
	r11.s64 = r31.s64 + 660;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r10,632(r31)
	REX_STORE_U32(r31.u32 + 632, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r10,r8,4
	ctx.r10.s64 = ctx.r8.s64 + 4;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r31,756
	r11.s64 = r31.s64 + 756;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// stw r16,628(r31)
	REX_STORE_U32(r31.u32 + 628, r16.u32);
	// stb r30,656(r31)
	REX_STORE_U8(r31.u32 + 656, r30.u8);
	// stw r30,652(r31)
	REX_STORE_U32(r31.u32 + 652, r30.u32);
	// stw r15,648(r31)
	REX_STORE_U32(r31.u32 + 648, r15.u32);
	// stw r10,648(r31)
	REX_STORE_U32(r31.u32 + 648, ctx.r10.u32);
	// stw r16,644(r31)
	REX_STORE_U32(r31.u32 + 644, r16.u32);
	// stb r30,672(r31)
	REX_STORE_U8(r31.u32 + 672, r30.u8);
	// stw r30,668(r31)
	REX_STORE_U32(r31.u32 + 668, r30.u32);
	// stw r15,664(r31)
	REX_STORE_U32(r31.u32 + 664, r15.u32);
	// stw r10,664(r31)
	REX_STORE_U32(r31.u32 + 664, ctx.r10.u32);
	// stw r16,660(r31)
	REX_STORE_U32(r31.u32 + 660, r16.u32);
	// stb r30,688(r31)
	REX_STORE_U8(r31.u32 + 688, r30.u8);
	// stw r30,684(r31)
	REX_STORE_U32(r31.u32 + 684, r30.u32);
	// stw r15,680(r31)
	REX_STORE_U32(r31.u32 + 680, r15.u32);
	// stw r10,680(r31)
	REX_STORE_U32(r31.u32 + 680, ctx.r10.u32);
	// stw r16,676(r31)
	REX_STORE_U32(r31.u32 + 676, r16.u32);
	// stb r30,704(r31)
	REX_STORE_U8(r31.u32 + 704, r30.u8);
	// stw r30,700(r31)
	REX_STORE_U32(r31.u32 + 700, r30.u32);
	// stw r15,696(r31)
	REX_STORE_U32(r31.u32 + 696, r15.u32);
	// stw r10,696(r31)
	REX_STORE_U32(r31.u32 + 696, ctx.r10.u32);
	// stw r16,692(r31)
	REX_STORE_U32(r31.u32 + 692, r16.u32);
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stb r30,720(r31)
	REX_STORE_U8(r31.u32 + 720, r30.u8);
	// stw r30,716(r31)
	REX_STORE_U32(r31.u32 + 716, r30.u32);
	// stw r15,712(r31)
	REX_STORE_U32(r31.u32 + 712, r15.u32);
	// stw r10,712(r31)
	REX_STORE_U32(r31.u32 + 712, ctx.r10.u32);
	// addi r10,r7,4
	ctx.r10.s64 = ctx.r7.s64 + 4;
	// stw r16,708(r31)
	REX_STORE_U32(r31.u32 + 708, r16.u32);
	// stb r30,12(r7)
	REX_STORE_U8(ctx.r7.u32 + 12, r30.u8);
	// stw r30,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r30.u32);
	// stw r15,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, r15.u32);
	// stw r16,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r16.u32);
	// stw r9,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r9.u32);
	// rotlwi r7,r6,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r6,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r6.u32);
	// stb r30,12(r7)
	REX_STORE_U8(ctx.r7.u32 + 12, r30.u8);
	// stw r30,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r30.u32);
	// stw r15,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, r15.u32);
	// stw r16,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r16.u32);
	// stw r9,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r9.u32);
	// stb r30,768(r31)
	REX_STORE_U8(r31.u32 + 768, r30.u8);
	// stw r30,764(r31)
	REX_STORE_U32(r31.u32 + 764, r30.u32);
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r10,r7,4
	ctx.r10.s64 = ctx.r7.s64 + 4;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r8,r31,836
	ctx.r8.s64 = r31.s64 + 836;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r6,r31,852
	ctx.r6.s64 = r31.s64 + 852;
	// stw r15,760(r31)
	REX_STORE_U32(r31.u32 + 760, r15.u32);
	// addi r5,r31,868
	ctx.r5.s64 = r31.s64 + 868;
	// stw r9,760(r31)
	REX_STORE_U32(r31.u32 + 760, ctx.r9.u32);
	// addi r9,r31,804
	ctx.r9.s64 = r31.s64 + 804;
	// stw r16,756(r31)
	REX_STORE_U32(r31.u32 + 756, r16.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stb r30,784(r31)
	REX_STORE_U8(r31.u32 + 784, r30.u8);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// stw r30,780(r31)
	REX_STORE_U32(r31.u32 + 780, r30.u32);
	// addi r11,r31,788
	r11.s64 = r31.s64 + 788;
	// stw r15,776(r31)
	REX_STORE_U32(r31.u32 + 776, r15.u32);
	// stw r10,776(r31)
	REX_STORE_U32(r31.u32 + 776, ctx.r10.u32);
	// addi r10,r31,772
	ctx.r10.s64 = r31.s64 + 772;
	// stw r8,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// addi r8,r31,820
	ctx.r8.s64 = r31.s64 + 820;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r9,r8,4
	ctx.r9.s64 = ctx.r8.s64 + 4;
	// stw r16,772(r31)
	REX_STORE_U32(r31.u32 + 772, r16.u32);
	// stb r30,800(r31)
	REX_STORE_U8(r31.u32 + 800, r30.u8);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r30,796(r31)
	REX_STORE_U32(r31.u32 + 796, r30.u32);
	// addi r11,r31,884
	r11.s64 = r31.s64 + 884;
	// stw r15,792(r31)
	REX_STORE_U32(r31.u32 + 792, r15.u32);
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r10,792(r31)
	REX_STORE_U32(r31.u32 + 792, ctx.r10.u32);
	// addi r10,r31,900
	ctx.r10.s64 = r31.s64 + 900;
	// stw r16,788(r31)
	REX_STORE_U32(r31.u32 + 788, r16.u32);
	// stb r30,816(r31)
	REX_STORE_U8(r31.u32 + 816, r30.u8);
	// stw r30,812(r31)
	REX_STORE_U32(r31.u32 + 812, r30.u32);
	// stw r15,808(r31)
	REX_STORE_U32(r31.u32 + 808, r15.u32);
	// stw r16,804(r31)
	REX_STORE_U32(r31.u32 + 804, r16.u32);
	// lwz r7,96(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// rotlwi r8,r7,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// stw r9,808(r31)
	REX_STORE_U32(r31.u32 + 808, ctx.r9.u32);
	// stb r30,832(r31)
	REX_STORE_U8(r31.u32 + 832, r30.u8);
	// stw r30,828(r31)
	REX_STORE_U32(r31.u32 + 828, r30.u32);
	// stw r15,824(r31)
	REX_STORE_U32(r31.u32 + 824, r15.u32);
	// stw r9,824(r31)
	REX_STORE_U32(r31.u32 + 824, ctx.r9.u32);
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r9,r8,4
	ctx.r9.s64 = ctx.r8.s64 + 4;
	// stw r16,820(r31)
	REX_STORE_U32(r31.u32 + 820, r16.u32);
	// rotlwi r9,r6,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r30,12(r7)
	REX_STORE_U32(ctx.r7.u32 + 12, r30.u32);
	// stw r30,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r30.u32);
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// lwz r9,112(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r6,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// stw r5,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r5.u32);
	// stw r15,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, r15.u32);
	// stw r14,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r14.u32);
	// stw r9,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r9.u32);
	// rotlwi r7,r6,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stb r30,12(r7)
	REX_STORE_U8(ctx.r7.u32 + 12, r30.u8);
	// stw r30,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r30.u32);
	// stw r15,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, r15.u32);
	// rotlwi r7,r6,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// stw r16,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r16.u32);
	// stw r8,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// rotlwi r7,r5,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// stb r30,12(r7)
	REX_STORE_U8(ctx.r7.u32 + 12, r30.u8);
	// stw r30,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r30.u32);
	// stw r15,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, r15.u32);
	// stw r16,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r16.u32);
	// stw r8,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// addi r7,r31,916
	ctx.r7.s64 = r31.s64 + 916;
	// stb r30,896(r31)
	REX_STORE_U8(r31.u32 + 896, r30.u8);
	// stfs f31,912(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 912, temp.u32);
	// stw r30,892(r31)
	REX_STORE_U32(r31.u32 + 892, r30.u32);
	// stfs f31,928(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 928, temp.u32);
	// stw r15,888(r31)
	REX_STORE_U32(r31.u32 + 888, r15.u32);
	// stw r16,884(r31)
	REX_STORE_U32(r31.u32 + 884, r16.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r8,888(r31)
	REX_STORE_U32(r31.u32 + 888, ctx.r8.u32);
	// addi r6,r31,980
	ctx.r6.s64 = r31.s64 + 980;
	// stw r30,908(r31)
	REX_STORE_U32(r31.u32 + 908, r30.u32);
	// addi r5,r31,996
	ctx.r5.s64 = r31.s64 + 996;
	// stw r15,904(r31)
	REX_STORE_U32(r31.u32 + 904, r15.u32);
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// stw r6,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// addi r6,r31,1012
	ctx.r6.s64 = r31.s64 + 1012;
	// stw r11,904(r31)
	REX_STORE_U32(r31.u32 + 904, r11.u32);
	// rotlwi r7,r5,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// addi r11,r31,932
	r11.s64 = r31.s64 + 932;
	// lwz r4,108(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// stw r5,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r5.u32);
	// addi r10,r31,948
	ctx.r10.s64 = r31.s64 + 948;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// stw r4,900(r31)
	REX_STORE_U32(r31.u32 + 900, ctx.r4.u32);
	// stw r30,924(r31)
	REX_STORE_U32(r31.u32 + 924, r30.u32);
	// stw r15,920(r31)
	REX_STORE_U32(r31.u32 + 920, r15.u32);
	// stw r11,920(r31)
	REX_STORE_U32(r31.u32 + 920, r11.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r4,916(r31)
	REX_STORE_U32(r31.u32 + 916, ctx.r4.u32);
	// stw r30,944(r31)
	REX_STORE_U32(r31.u32 + 944, r30.u32);
	// stw r30,940(r31)
	REX_STORE_U32(r31.u32 + 940, r30.u32);
	// stw r15,936(r31)
	REX_STORE_U32(r31.u32 + 936, r15.u32);
	// stw r9,936(r31)
	REX_STORE_U32(r31.u32 + 936, ctx.r9.u32);
	// stw r14,932(r31)
	REX_STORE_U32(r31.u32 + 932, r14.u32);
	// stb r30,960(r31)
	REX_STORE_U8(r31.u32 + 960, r30.u8);
	// stw r6,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// rotlwi r6,r5,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r5.u32, 0);
	// stw r30,956(r31)
	REX_STORE_U32(r31.u32 + 956, r30.u32);
	// stw r15,952(r31)
	REX_STORE_U32(r31.u32 + 952, r15.u32);
	// stw r8,952(r31)
	REX_STORE_U32(r31.u32 + 952, ctx.r8.u32);
	// lwz r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// stw r9,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r9.u32);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r8,4
	ctx.r10.s64 = ctx.r8.s64 + 4;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r9,r31,964
	ctx.r9.s64 = r31.s64 + 964;
	// lwz r10,108(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// stw r16,948(r31)
	REX_STORE_U32(r31.u32 + 948, r16.u32);
	// stb r30,976(r31)
	REX_STORE_U8(r31.u32 + 976, r30.u8);
	// stfs f31,12(r8)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r8.u32 + 12, temp.u32);
	// stw r30,972(r31)
	REX_STORE_U32(r31.u32 + 972, r30.u32);
	// stw r15,968(r31)
	REX_STORE_U32(r31.u32 + 968, r15.u32);
	// stw r11,968(r31)
	REX_STORE_U32(r31.u32 + 968, r11.u32);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stw r16,964(r31)
	REX_STORE_U32(r31.u32 + 964, r16.u32);
	// addi r11,r31,1028
	r11.s64 = r31.s64 + 1028;
	// lwz r3,100(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// stw r30,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r30.u32);
	// stw r15,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, r15.u32);
	// stw r10,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r10.u32);
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r4,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r4.u32);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// stb r30,12(r7)
	REX_STORE_U8(ctx.r7.u32 + 12, r30.u8);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r30,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, r30.u32);
	// stfs f31,12(r10)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// stw r15,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r15.u32);
	// stw r16,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r16.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// lwz r10,108(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// stw r30,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r30.u32);
	// stw r15,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, r15.u32);
	// stw r4,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r4.u32);
	// stw r10,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r10.u32);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stb r30,1040(r31)
	REX_STORE_U8(r31.u32 + 1040, r30.u8);
	// addi r11,r31,1044
	r11.s64 = r31.s64 + 1044;
	// stw r30,1036(r31)
	REX_STORE_U32(r31.u32 + 1036, r30.u32);
	// addi r8,r31,1124
	ctx.r8.s64 = r31.s64 + 1124;
	// stw r15,1032(r31)
	REX_STORE_U32(r31.u32 + 1032, r15.u32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r9,1032(r31)
	REX_STORE_U32(r31.u32 + 1032, ctx.r9.u32);
	// addi r10,r31,1060
	ctx.r10.s64 = r31.s64 + 1060;
	// stw r16,1028(r31)
	REX_STORE_U32(r31.u32 + 1028, r16.u32);
	// addi r11,r31,1076
	r11.s64 = r31.s64 + 1076;
	// stb r30,1056(r31)
	REX_STORE_U8(r31.u32 + 1056, r30.u8);
	// stfs f31,1072(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 1072, temp.u32);
	// stw r30,1052(r31)
	REX_STORE_U32(r31.u32 + 1052, r30.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r15,1048(r31)
	REX_STORE_U32(r31.u32 + 1048, r15.u32);
	// lis r6,-32233
	ctx.r6.s64 = -2112421888;
	// stw r9,1048(r31)
	REX_STORE_U32(r31.u32 + 1048, ctx.r9.u32);
	// addi r3,r31,1220
	ctx.r3.s64 = r31.s64 + 1220;
	// stw r9,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r9.u32);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// addi r10,r31,1092
	ctx.r10.s64 = r31.s64 + 1092;
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stw r16,1044(r31)
	REX_STORE_U32(r31.u32 + 1044, r16.u32);
	// addi r9,r31,1108
	ctx.r9.s64 = r31.s64 + 1108;
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r30,1068(r31)
	REX_STORE_U32(r31.u32 + 1068, r30.u32);
	// addi r10,r31,1108
	ctx.r10.s64 = r31.s64 + 1108;
	// stw r15,1064(r31)
	REX_STORE_U32(r31.u32 + 1064, r15.u32);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rotlwi r9,r8,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// lwz r10,108(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// stw r4,1060(r31)
	REX_STORE_U32(r31.u32 + 1060, ctx.r4.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r7,1064(r31)
	REX_STORE_U32(r31.u32 + 1064, ctx.r7.u32);
	// addi r6,r6,1932
	ctx.r6.s64 = ctx.r6.s64 + 1932;
	// stb r30,1088(r31)
	REX_STORE_U8(r31.u32 + 1088, r30.u8);
	// addi r5,r11,1840
	ctx.r5.s64 = r11.s64 + 1840;
	// stw r30,1084(r31)
	REX_STORE_U32(r31.u32 + 1084, r30.u32);
	// addi r11,r31,1156
	r11.s64 = r31.s64 + 1156;
	// stw r15,1080(r31)
	REX_STORE_U32(r31.u32 + 1080, r15.u32);
	// stw r10,1080(r31)
	REX_STORE_U32(r31.u32 + 1080, ctx.r10.u32);
	// stw r16,1076(r31)
	REX_STORE_U32(r31.u32 + 1076, r16.u32);
	// stb r30,1104(r31)
	REX_STORE_U8(r31.u32 + 1104, r30.u8);
	// stw r30,1100(r31)
	REX_STORE_U32(r31.u32 + 1100, r30.u32);
	// stw r15,1096(r31)
	REX_STORE_U32(r31.u32 + 1096, r15.u32);
	// std r29,152(r1)
	REX_STORE_U64(ctx.r1.u32 + 152, r29.u64);
	// stw r10,1096(r31)
	REX_STORE_U32(r31.u32 + 1096, ctx.r10.u32);
	// stw r16,1092(r31)
	REX_STORE_U32(r31.u32 + 1092, r16.u32);
	// lwz r29,112(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// stb r30,1120(r31)
	REX_STORE_U8(r31.u32 + 1120, r30.u8);
	// stw r30,1116(r31)
	REX_STORE_U32(r31.u32 + 1116, r30.u32);
	// stw r15,1112(r31)
	REX_STORE_U32(r31.u32 + 1112, r15.u32);
	// stw r10,1112(r31)
	REX_STORE_U32(r31.u32 + 1112, ctx.r10.u32);
	// stw r16,1108(r31)
	REX_STORE_U32(r31.u32 + 1108, r16.u32);
	// stw r30,12(r8)
	REX_STORE_U32(ctx.r8.u32 + 12, r30.u32);
	// stw r30,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r30.u32);
	// addi r8,r31,1204
	ctx.r8.s64 = r31.s64 + 1204;
	// stw r15,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r15.u32);
	// stw r14,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r14.u32);
	// stw r29,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r29.u32);
	// addi r9,r31,1140
	ctx.r9.s64 = r31.s64 + 1140;
	// stw r30,1152(r31)
	REX_STORE_U32(r31.u32 + 1152, r30.u32);
	// std r28,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, r28.u64);
	// stw r30,1148(r31)
	REX_STORE_U32(r31.u32 + 1148, r30.u32);
	// stw r15,1144(r31)
	REX_STORE_U32(r31.u32 + 1144, r15.u32);
	// lwz r28,88(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r14,1140(r31)
	REX_STORE_U32(r31.u32 + 1140, r14.u32);
	// stw r29,1144(r31)
	REX_STORE_U32(r31.u32 + 1144, r29.u32);
	// stw r30,1168(r31)
	REX_STORE_U32(r31.u32 + 1168, r30.u32);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r10,r28,4
	ctx.r10.s64 = r28.s64 + 4;
	// stw r30,1164(r31)
	REX_STORE_U32(r31.u32 + 1164, r30.u32);
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// stw r15,1160(r31)
	REX_STORE_U32(r31.u32 + 1160, r15.u32);
	// addi r10,r31,1172
	ctx.r10.s64 = r31.s64 + 1172;
	// stw r14,1156(r31)
	REX_STORE_U32(r31.u32 + 1156, r14.u32);
	// stw r29,1160(r31)
	REX_STORE_U32(r31.u32 + 1160, r29.u32);
	// stw r30,1184(r31)
	REX_STORE_U32(r31.u32 + 1184, r30.u32);
	// stw r7,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r7.u32);
	// addi r9,r31,1252
	ctx.r9.s64 = r31.s64 + 1252;
	// stw r3,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r7,100(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// stw r30,1180(r31)
	REX_STORE_U32(r31.u32 + 1180, r30.u32);
	// stw r15,1176(r31)
	REX_STORE_U32(r31.u32 + 1176, r15.u32);
	// stw r6,1176(r31)
	REX_STORE_U32(r31.u32 + 1176, ctx.r6.u32);
	// addi r6,r31,1236
	ctx.r6.s64 = r31.s64 + 1236;
	// stw r5,1172(r31)
	REX_STORE_U32(r31.u32 + 1172, ctx.r5.u32);
	// rotlwi r5,r9,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r6,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// lwz r28,96(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// stw r9,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// addi r9,r31,1188
	ctx.r9.s64 = r31.s64 + 1188;
	// lwz r3,104(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stb r30,1200(r31)
	REX_STORE_U8(r31.u32 + 1200, r30.u8);
	// addi r11,r8,4
	r11.s64 = ctx.r8.s64 + 4;
	// stw r30,1196(r31)
	REX_STORE_U32(r31.u32 + 1196, r30.u32);
	// addi r11,r31,1284
	r11.s64 = r31.s64 + 1284;
	// stw r15,1192(r31)
	REX_STORE_U32(r31.u32 + 1192, r15.u32);
	// stw r16,1188(r31)
	REX_STORE_U32(r31.u32 + 1188, r16.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// std r27,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r27.u64);
	// rotlwi r27,r9,0
	r27.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// rotlwi r6,r3,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r11,1192(r31)
	REX_STORE_U32(r31.u32 + 1192, r11.u32);
	// addi r11,r31,1300
	r11.s64 = r31.s64 + 1300;
	// stb r30,1216(r31)
	REX_STORE_U8(r31.u32 + 1216, r30.u8);
	// stw r30,1212(r31)
	REX_STORE_U32(r31.u32 + 1212, r30.u32);
	// addi r8,r11,4
	ctx.r8.s64 = r11.s64 + 4;
	// stw r15,1208(r31)
	REX_STORE_U32(r31.u32 + 1208, r15.u32);
	// addi r11,r31,1316
	r11.s64 = r31.s64 + 1316;
	// stw r10,1208(r31)
	REX_STORE_U32(r31.u32 + 1208, ctx.r10.u32);
	// addi r10,r27,4
	ctx.r10.s64 = r27.s64 + 4;
	// stw r16,1204(r31)
	REX_STORE_U32(r31.u32 + 1204, r16.u32);
	// stb r30,12(r7)
	REX_STORE_U8(ctx.r7.u32 + 12, r30.u8);
	// stw r30,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r30.u32);
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r15,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, r15.u32);
	// stw r16,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r16.u32);
	// rotlwi r7,r28,0
	ctx.r7.u64 = __builtin_rotateleft32(r28.u32, 0);
	// stw r10,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r10.u32);
	// rotlwi r9,r28,0
	ctx.r9.u64 = __builtin_rotateleft32(r28.u32, 0);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r10,r9,4
	ctx.r10.s64 = ctx.r9.s64 + 4;
	// lwz r9,108(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// addi r10,r6,4
	ctx.r10.s64 = ctx.r6.s64 + 4;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stb r30,12(r7)
	REX_STORE_U8(ctx.r7.u32 + 12, r30.u8);
	// stfs f31,12(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stw r30,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r30.u32);
	// rotlwi r7,r28,0
	ctx.r7.u64 = __builtin_rotateleft32(r28.u32, 0);
	// stw r15,4(r28)
	REX_STORE_U32(r28.u32 + 4, r15.u32);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// stw r16,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r16.u32);
	// addi r7,r31,1268
	ctx.r7.s64 = r31.s64 + 1268;
	// stw r30,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, r30.u32);
	// stw r15,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, r15.u32);
	// addi r10,r7,4
	ctx.r10.s64 = ctx.r7.s64 + 4;
	// stw r4,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r4.u32);
	// addi r10,r31,1332
	ctx.r10.s64 = r31.s64 + 1332;
	// stw r9,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r9.u32);
	// stw r30,1280(r31)
	REX_STORE_U32(r31.u32 + 1280, r30.u32);
	// stw r30,1276(r31)
	REX_STORE_U32(r31.u32 + 1276, r30.u32);
	// stw r15,1272(r31)
	REX_STORE_U32(r31.u32 + 1272, r15.u32);
	// stw r14,1268(r31)
	REX_STORE_U32(r31.u32 + 1268, r14.u32);
	// stw r29,1272(r31)
	REX_STORE_U32(r31.u32 + 1272, r29.u32);
	// stb r30,1296(r31)
	REX_STORE_U8(r31.u32 + 1296, r30.u8);
	// stw r30,1292(r31)
	REX_STORE_U32(r31.u32 + 1292, r30.u32);
	// stw r15,1288(r31)
	REX_STORE_U32(r31.u32 + 1288, r15.u32);
	// stw r16,1284(r31)
	REX_STORE_U32(r31.u32 + 1284, r16.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r8,r31,1364
	ctx.r8.s64 = r31.s64 + 1364;
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// addi r7,r31,1380
	ctx.r7.s64 = r31.s64 + 1380;
	// addi r6,r31,1396
	ctx.r6.s64 = r31.s64 + 1396;
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r5,r31,1444
	ctx.r5.s64 = r31.s64 + 1444;
	// stw r9,1288(r31)
	REX_STORE_U32(r31.u32 + 1288, ctx.r9.u32);
	// addi r10,r6,4
	ctx.r10.s64 = ctx.r6.s64 + 4;
	// stb r30,1312(r31)
	REX_STORE_U8(r31.u32 + 1312, r30.u8);
	// addi r3,r31,1476
	ctx.r3.s64 = r31.s64 + 1476;
	// stw r30,1308(r31)
	REX_STORE_U32(r31.u32 + 1308, r30.u32);
	// stw r15,1304(r31)
	REX_STORE_U32(r31.u32 + 1304, r15.u32);
	// stw r9,1304(r31)
	REX_STORE_U32(r31.u32 + 1304, ctx.r9.u32);
	// addi r9,r31,1348
	ctx.r9.s64 = r31.s64 + 1348;
	// stw r16,1300(r31)
	REX_STORE_U32(r31.u32 + 1300, r16.u32);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// stw r30,1328(r31)
	REX_STORE_U32(r31.u32 + 1328, r30.u32);
	// addi r11,r8,4
	r11.s64 = ctx.r8.s64 + 4;
	// stw r30,1324(r31)
	REX_STORE_U32(r31.u32 + 1324, r30.u32);
	// addi r11,r7,4
	r11.s64 = ctx.r7.s64 + 4;
	// stw r15,1320(r31)
	REX_STORE_U32(r31.u32 + 1320, r15.u32);
	// addi r11,r31,1412
	r11.s64 = r31.s64 + 1412;
	// stw r14,1316(r31)
	REX_STORE_U32(r31.u32 + 1316, r14.u32);
	// stw r29,1320(r31)
	REX_STORE_U32(r31.u32 + 1320, r29.u32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r30,1344(r31)
	REX_STORE_U32(r31.u32 + 1344, r30.u32);
	// addi r10,r31,1428
	ctx.r10.s64 = r31.s64 + 1428;
	// stw r30,1340(r31)
	REX_STORE_U32(r31.u32 + 1340, r30.u32);
	// addi r11,r31,1460
	r11.s64 = r31.s64 + 1460;
	// stw r15,1336(r31)
	REX_STORE_U32(r31.u32 + 1336, r15.u32);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// stw r14,1332(r31)
	REX_STORE_U32(r31.u32 + 1332, r14.u32);
	// stw r29,1336(r31)
	REX_STORE_U32(r31.u32 + 1336, r29.u32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r30,1360(r31)
	REX_STORE_U32(r31.u32 + 1360, r30.u32);
	// addi r9,r5,4
	ctx.r9.s64 = ctx.r5.s64 + 4;
	// stw r30,1356(r31)
	REX_STORE_U32(r31.u32 + 1356, r30.u32);
	// stw r15,1352(r31)
	REX_STORE_U32(r31.u32 + 1352, r15.u32);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r14,1348(r31)
	REX_STORE_U32(r31.u32 + 1348, r14.u32);
	// stw r29,1352(r31)
	REX_STORE_U32(r31.u32 + 1352, r29.u32);
	// stb r30,1376(r31)
	REX_STORE_U8(r31.u32 + 1376, r30.u8);
	// stw r30,1372(r31)
	REX_STORE_U32(r31.u32 + 1372, r30.u32);
	// stw r15,1368(r31)
	REX_STORE_U32(r31.u32 + 1368, r15.u32);
	// stw r16,1364(r31)
	REX_STORE_U32(r31.u32 + 1364, r16.u32);
	// stw r11,1368(r31)
	REX_STORE_U32(r31.u32 + 1368, r11.u32);
	// stb r30,1392(r31)
	REX_STORE_U8(r31.u32 + 1392, r30.u8);
	// stw r30,1388(r31)
	REX_STORE_U32(r31.u32 + 1388, r30.u32);
	// stw r15,1384(r31)
	REX_STORE_U32(r31.u32 + 1384, r15.u32);
	// stw r16,1380(r31)
	REX_STORE_U32(r31.u32 + 1380, r16.u32);
	// stw r11,1384(r31)
	REX_STORE_U32(r31.u32 + 1384, r11.u32);
	// stb r30,1408(r31)
	REX_STORE_U8(r31.u32 + 1408, r30.u8);
	// stw r30,1404(r31)
	REX_STORE_U32(r31.u32 + 1404, r30.u32);
	// stw r15,1400(r31)
	REX_STORE_U32(r31.u32 + 1400, r15.u32);
	// stw r16,1396(r31)
	REX_STORE_U32(r31.u32 + 1396, r16.u32);
	// stw r11,1400(r31)
	REX_STORE_U32(r31.u32 + 1400, r11.u32);
	// stb r30,1424(r31)
	REX_STORE_U8(r31.u32 + 1424, r30.u8);
	// stw r30,1420(r31)
	REX_STORE_U32(r31.u32 + 1420, r30.u32);
	// stw r15,1416(r31)
	REX_STORE_U32(r31.u32 + 1416, r15.u32);
	// stw r16,1412(r31)
	REX_STORE_U32(r31.u32 + 1412, r16.u32);
	// stw r11,1416(r31)
	REX_STORE_U32(r31.u32 + 1416, r11.u32);
	// stb r30,1440(r31)
	REX_STORE_U8(r31.u32 + 1440, r30.u8);
	// stw r30,1436(r31)
	REX_STORE_U32(r31.u32 + 1436, r30.u32);
	// stw r15,1432(r31)
	REX_STORE_U32(r31.u32 + 1432, r15.u32);
	// stw r16,1428(r31)
	REX_STORE_U32(r31.u32 + 1428, r16.u32);
	// stw r11,1432(r31)
	REX_STORE_U32(r31.u32 + 1432, r11.u32);
	// stb r30,1456(r31)
	REX_STORE_U8(r31.u32 + 1456, r30.u8);
	// stw r30,1452(r31)
	REX_STORE_U32(r31.u32 + 1452, r30.u32);
	// stw r15,1448(r31)
	REX_STORE_U32(r31.u32 + 1448, r15.u32);
	// stw r16,1444(r31)
	REX_STORE_U32(r31.u32 + 1444, r16.u32);
	// stw r11,1448(r31)
	REX_STORE_U32(r31.u32 + 1448, r11.u32);
	// stb r30,1472(r31)
	REX_STORE_U8(r31.u32 + 1472, r30.u8);
	// stw r30,1468(r31)
	REX_STORE_U32(r31.u32 + 1468, r30.u32);
	// stw r15,1464(r31)
	REX_STORE_U32(r31.u32 + 1464, r15.u32);
	// stw r16,1460(r31)
	REX_STORE_U32(r31.u32 + 1460, r16.u32);
	// stw r11,1464(r31)
	REX_STORE_U32(r31.u32 + 1464, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// stw r30,1508(r31)
	REX_STORE_U32(r31.u32 + 1508, r30.u32);
	// stw r30,1512(r31)
	REX_STORE_U32(r31.u32 + 1512, r30.u32);
	// stw r30,1516(r31)
	REX_STORE_U32(r31.u32 + 1516, r30.u32);
	// addi r3,r31,1520
	ctx.r3.s64 = r31.s64 + 1520;
	// addi r11,r31,1504
	r11.s64 = r31.s64 + 1504;
	// bl 0x823d6da8
	sub_823D6DA8(ctx, base);
	// stw r30,2412(r31)
	REX_STORE_U32(r31.u32 + 2412, r30.u32);
	// stw r30,2416(r31)
	REX_STORE_U32(r31.u32 + 2416, r30.u32);
	// addi r3,r31,2488
	ctx.r3.s64 = r31.s64 + 2488;
	// stw r30,2420(r31)
	REX_STORE_U32(r31.u32 + 2420, r30.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r30,2428(r31)
	REX_STORE_U32(r31.u32 + 2428, r30.u32);
	// addi r11,r31,2424
	r11.s64 = r31.s64 + 2424;
	// stw r30,2432(r31)
	REX_STORE_U32(r31.u32 + 2432, r30.u32);
	// addi r11,r31,2408
	r11.s64 = r31.s64 + 2408;
	// stw r30,2436(r31)
	REX_STORE_U32(r31.u32 + 2436, r30.u32);
	// addi r10,r31,2440
	ctx.r10.s64 = r31.s64 + 2440;
	// stw r30,2444(r31)
	REX_STORE_U32(r31.u32 + 2444, r30.u32);
	// addi r9,r31,2456
	ctx.r9.s64 = r31.s64 + 2456;
	// stw r30,2448(r31)
	REX_STORE_U32(r31.u32 + 2448, r30.u32);
	// stw r30,2452(r31)
	REX_STORE_U32(r31.u32 + 2452, r30.u32);
	// stw r30,2460(r31)
	REX_STORE_U32(r31.u32 + 2460, r30.u32);
	// stw r30,2464(r31)
	REX_STORE_U32(r31.u32 + 2464, r30.u32);
	// stw r30,2468(r31)
	REX_STORE_U32(r31.u32 + 2468, r30.u32);
	// stw r30,2476(r31)
	REX_STORE_U32(r31.u32 + 2476, r30.u32);
	// stw r30,2480(r31)
	REX_STORE_U32(r31.u32 + 2480, r30.u32);
	// stw r30,2484(r31)
	REX_STORE_U32(r31.u32 + 2484, r30.u32);
	// stw r30,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r30.u32);
	// stw r30,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r30.u32);
	// stw r30,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r30.u32);
	// bl 0x82295c38
	sub_82295C38(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8229aa38
	sub_8229AA38(ctx, base);
	// stw r30,2528(r31)
	REX_STORE_U32(r31.u32 + 2528, r30.u32);
	// stw r30,2524(r31)
	REX_STORE_U32(r31.u32 + 2524, r30.u32);
	// addi r11,r31,2516
	r11.s64 = r31.s64 + 2516;
	// stw r15,2520(r31)
	REX_STORE_U32(r31.u32 + 2520, r15.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r14,2516(r31)
	REX_STORE_U32(r31.u32 + 2516, r14.u32);
	// addi r3,r31,2532
	ctx.r3.s64 = r31.s64 + 2532;
	// stw r29,2520(r31)
	REX_STORE_U32(r31.u32 + 2520, r29.u32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// bl 0x82295e48
	sub_82295E48(ctx, base);
	// stw r30,2560(r31)
	REX_STORE_U32(r31.u32 + 2560, r30.u32);
	// stw r30,2556(r31)
	REX_STORE_U32(r31.u32 + 2556, r30.u32);
	// addi r11,r31,2548
	r11.s64 = r31.s64 + 2548;
	// stw r15,2552(r31)
	REX_STORE_U32(r31.u32 + 2552, r15.u32);
	// addi r3,r31,2564
	ctx.r3.s64 = r31.s64 + 2564;
	// stw r14,2548(r31)
	REX_STORE_U32(r31.u32 + 2548, r14.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// stw r30,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r30.u32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r29,2552(r31)
	REX_STORE_U32(r31.u32 + 2552, r29.u32);
	// stw r30,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r30.u32);
	// stw r30,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r30.u32);
	// bl 0x82295bb0
	sub_82295BB0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8249a808
	sub_8249A808(ctx, base);
	// stw r30,2604(r31)
	REX_STORE_U32(r31.u32 + 2604, r30.u32);
	// stw r30,2600(r31)
	REX_STORE_U32(r31.u32 + 2600, r30.u32);
	// addi r11,r31,2592
	r11.s64 = r31.s64 + 2592;
	// stw r15,2596(r31)
	REX_STORE_U32(r31.u32 + 2596, r15.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r14,2592(r31)
	REX_STORE_U32(r31.u32 + 2592, r14.u32);
	// addi r3,r31,2608
	ctx.r3.s64 = r31.s64 + 2608;
	// stw r29,2596(r31)
	REX_STORE_U32(r31.u32 + 2596, r29.u32);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// bl 0x82295e48
	sub_82295E48(ctx, base);
	// stw r30,2636(r31)
	REX_STORE_U32(r31.u32 + 2636, r30.u32);
	// stw r30,2632(r31)
	REX_STORE_U32(r31.u32 + 2632, r30.u32);
	// addi r16,r31,2624
	r16.s64 = r31.s64 + 2624;
	// stw r15,2628(r31)
	REX_STORE_U32(r31.u32 + 2628, r15.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r14,2624(r31)
	REX_STORE_U32(r31.u32 + 2624, r14.u32);
	// addi r11,r16,4
	r11.s64 = r16.s64 + 4;
	// stw r29,2628(r31)
	REX_STORE_U32(r31.u32 + 2628, r29.u32);
	// stb r30,2640(r31)
	REX_STORE_U8(r31.u32 + 2640, r30.u8);
	// bl 0x8229cac8
	sub_8229CAC8(ctx, base);
	// addi r3,r31,1504
	ctx.r3.s64 = r31.s64 + 1504;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x824f4ec0
	sub_824F4EC0(ctx, base);
	// addi r3,r31,2408
	ctx.r3.s64 = r31.s64 + 2408;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x82295f38
	sub_82295F38(ctx, base);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// ld r29,152(r1)
	r29.u64 = REX_LOAD_U64(ctx.r1.u32 + 152);
	// mr r15,r30
	r15.u64 = r30.u64;
	// addi r11,r11,-2624
	r11.s64 = r11.s64 + -2624;
	// ld r28,112(r1)
	r28.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// ld r27,88(r1)
	r27.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
loc_8228F28C:
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8228f2a4
	if (cr0.eq) goto loc_8228F2A4;
	// bl 0x8224da98
	sub_8224DA98(ctx, base);
	// b 0x8228f2a8
	goto loc_8228F2A8;
loc_8228F2A4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8228F2A8:
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// stwx r3,r11,r15
	REX_STORE_U32(r11.u32 + r15.u32, ctx.r3.u32);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// lwzx r11,r11,r15
	r11.u64 = REX_LOAD_U32(r11.u32 + r15.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r14,r11,28
	r14.s64 = r11.s64 + 28;
	// bne cr6,0x8228f2c8
	if (!cr6.eq) goto loc_8228F2C8;
	// mr r14,r30
	r14.u64 = r30.u64;
loc_8228F2C8:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r1,2720
	ctx.r3.s64 = ctx.r1.s64 + 2720;
	// lwzx r4,r15,r11
	ctx.r4.u64 = REX_LOAD_U32(r15.u32 + r11.u32);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r3,r31,28
	ctx.r3.s64 = r31.s64 + 28;
	// mr r5,r14
	ctx.r5.u64 = r14.u64;
	// addi r4,r1,2720
	ctx.r4.s64 = ctx.r1.s64 + 2720;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2720
	ctx.r3.s64 = ctx.r1.s64 + 2720;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r15,r15,4
	r15.s64 = r15.s64 + 4;
	// cmpwi cr6,r15,20
	cr6.compare<int32_t>(r15.s32, 20, xer);
	// blt cr6,0x8228f28c
	if (cr6.lt) goto loc_8228F28C;
	// li r11,1010
	r11.s64 = 1010;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r11,104(r31)
	REX_STORE_U32(r31.u32 + 104, r11.u32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r15,r10,-496
	r15.s64 = ctx.r10.s64 + -496;
	// mr r4,r15
	ctx.r4.u64 = r15.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = r15.u64;
	// addi r3,r1,2912
	ctx.r3.s64 = ctx.r1.s64 + 2912;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,2912
	ctx.r4.s64 = ctx.r1.s64 + 2912;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2912
	ctx.r3.s64 = ctx.r1.s64 + 2912;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r29,1
	r29.s64 = 1;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r29,120(r31)
	REX_STORE_U32(r31.u32 + 120, r29.u32);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r15,r11,-484
	r15.s64 = r11.s64 + -484;
	// mr r4,r15
	ctx.r4.u64 = r15.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r15
	ctx.r4.u64 = r15.u64;
	// addi r3,r1,4256
	ctx.r3.s64 = ctx.r1.s64 + 4256;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,4256
	ctx.r4.s64 = ctx.r1.s64 + 4256;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4256
	ctx.r3.s64 = ctx.r1.s64 + 4256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,152(r31)
	REX_STORE_U8(r31.u32 + 152, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r28,r11,-468
	r28.s64 = r11.s64 + -468;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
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
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,2976
	ctx.r4.s64 = ctx.r1.s64 + 2976;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2976
	ctx.r3.s64 = ctx.r1.s64 + 2976;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,168(r31)
	REX_STORE_U8(r31.u32 + 168, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r28,r11,-456
	r28.s64 = r11.s64 + -456;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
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
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,5248
	ctx.r3.s64 = ctx.r1.s64 + 5248;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,5248
	ctx.r4.s64 = ctx.r1.s64 + 5248;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5248
	ctx.r3.s64 = ctx.r1.s64 + 5248;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r29,184(r31)
	REX_STORE_U32(r31.u32 + 184, r29.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r28,r11,-440
	r28.s64 = r11.s64 + -440;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,3040
	ctx.r4.s64 = ctx.r1.s64 + 3040;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3040
	ctx.r3.s64 = ctx.r1.s64 + 3040;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,200(r31)
	REX_STORE_U8(r31.u32 + 200, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r28,r11,-428
	r28.s64 = r11.s64 + -428;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,4320
	ctx.r4.s64 = ctx.r1.s64 + 4320;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4320
	ctx.r3.s64 = ctx.r1.s64 + 4320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stb r29,216(r31)
	REX_STORE_U8(r31.u32 + 216, r29.u8);
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r28,r11,-412
	r28.s64 = r11.s64 + -412;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,3104
	ctx.r4.s64 = ctx.r1.s64 + 3104;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3104
	ctx.r3.s64 = ctx.r1.s64 + 3104;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,232(r31)
	REX_STORE_U8(r31.u32 + 232, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r28,r11,-400
	r28.s64 = r11.s64 + -400;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,672
	ctx.r4.s64 = ctx.r1.s64 + 672;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,4960
	ctx.r3.s64 = ctx.r1.s64 + 4960;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,4960
	ctx.r4.s64 = ctx.r1.s64 + 4960;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4960
	ctx.r3.s64 = ctx.r1.s64 + 4960;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,248(r31)
	REX_STORE_U8(r31.u32 + 248, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// addi r28,r11,-376
	r28.s64 = r11.s64 + -376;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,236
	ctx.r5.s64 = r31.s64 + 236;
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3168
	ctx.r3.s64 = ctx.r1.s64 + 3168;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,3168
	ctx.r4.s64 = ctx.r1.s64 + 3168;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3168
	ctx.r3.s64 = ctx.r1.s64 + 3168;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,264(r31)
	REX_STORE_U8(r31.u32 + 264, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// addi r28,r11,-348
	r28.s64 = r11.s64 + -348;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r5,r31,252
	ctx.r5.s64 = r31.s64 + 252;
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r4,r1,800
	ctx.r4.s64 = ctx.r1.s64 + 800;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,4384
	ctx.r3.s64 = ctx.r1.s64 + 4384;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,4384
	ctx.r4.s64 = ctx.r1.s64 + 4384;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4384
	ctx.r3.s64 = ctx.r1.s64 + 4384;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r31,296
	ctx.r3.s64 = r31.s64 + 296;
	// addi r28,r11,-700
	r28.s64 = r11.s64 + -700;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// addi r26,r11,-324
	r26.s64 = r11.s64 + -324;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,284
	ctx.r5.s64 = r31.s64 + 284;
	// addi r4,r1,864
	ctx.r4.s64 = ctx.r1.s64 + 864;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,3232
	ctx.r3.s64 = ctx.r1.s64 + 3232;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,3232
	ctx.r4.s64 = ctx.r1.s64 + 3232;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3232
	ctx.r3.s64 = ctx.r1.s64 + 3232;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r31,336
	ctx.r3.s64 = r31.s64 + 336;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// addi r28,r11,-316
	r28.s64 = r11.s64 + -316;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,324
	ctx.r5.s64 = r31.s64 + 324;
	// addi r4,r1,928
	ctx.r4.s64 = ctx.r1.s64 + 928;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,5184
	ctx.r3.s64 = ctx.r1.s64 + 5184;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,5184
	ctx.r4.s64 = ctx.r1.s64 + 5184;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5184
	ctx.r3.s64 = ctx.r1.s64 + 5184;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r31,376
	ctx.r3.s64 = r31.s64 + 376;
	// addi r4,r11,-2608
	ctx.r4.s64 = r11.s64 + -2608;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// addi r28,r11,-304
	r28.s64 = r11.s64 + -304;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,364
	ctx.r5.s64 = r31.s64 + 364;
	// addi r4,r1,992
	ctx.r4.s64 = ctx.r1.s64 + 992;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3296
	ctx.r3.s64 = ctx.r1.s64 + 3296;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,3296
	ctx.r4.s64 = ctx.r1.s64 + 3296;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3296
	ctx.r3.s64 = ctx.r1.s64 + 3296;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r28,-32234
	r28.s64 = -2112487424;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r26,r28,-804
	r26.s64 = r28.s64 + -804;
	// addi r25,r11,-288
	r25.s64 = r11.s64 + -288;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lfs f31,8(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + 8);
	f31.f64 = double(temp.f32);
	// stfs f31,416(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 416, temp.u32);
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,404
	ctx.r5.s64 = r31.s64 + 404;
	// addi r4,r1,1056
	ctx.r4.s64 = ctx.r1.s64 + 1056;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4448
	ctx.r3.s64 = ctx.r1.s64 + 4448;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,4448
	ctx.r4.s64 = ctx.r1.s64 + 4448;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4448
	ctx.r3.s64 = ctx.r1.s64 + 4448;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r31,432
	ctx.r3.s64 = r31.s64 + 432;
	// addi r25,r11,21744
	r25.s64 = r11.s64 + 21744;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// addi r24,r11,-264
	r24.s64 = r11.s64 + -264;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,420
	ctx.r5.s64 = r31.s64 + 420;
	// addi r4,r1,1120
	ctx.r4.s64 = ctx.r1.s64 + 1120;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,3360
	ctx.r3.s64 = ctx.r1.s64 + 3360;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,3360
	ctx.r4.s64 = ctx.r1.s64 + 3360;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3360
	ctx.r3.s64 = ctx.r1.s64 + 3360;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r30,472(r31)
	REX_STORE_U32(r31.u32 + 472, r30.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// addi r24,r11,-248
	r24.s64 = r11.s64 + -248;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,460
	ctx.r5.s64 = r31.s64 + 460;
	// addi r4,r1,1184
	ctx.r4.s64 = ctx.r1.s64 + 1184;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,5024
	ctx.r3.s64 = ctx.r1.s64 + 5024;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,5024
	ctx.r4.s64 = ctx.r1.s64 + 5024;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5024
	ctx.r3.s64 = ctx.r1.s64 + 5024;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,488(r31)
	REX_STORE_U8(r31.u32 + 488, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// addi r24,r11,-228
	r24.s64 = r11.s64 + -228;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,476
	ctx.r5.s64 = r31.s64 + 476;
	// addi r4,r1,1248
	ctx.r4.s64 = ctx.r1.s64 + 1248;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,3424
	ctx.r3.s64 = ctx.r1.s64 + 3424;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,3424
	ctx.r4.s64 = ctx.r1.s64 + 3424;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3424
	ctx.r3.s64 = ctx.r1.s64 + 3424;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,520(r31)
	REX_STORE_U8(r31.u32 + 520, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// addi r24,r11,-216
	r24.s64 = r11.s64 + -216;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,508
	ctx.r5.s64 = r31.s64 + 508;
	// addi r4,r1,1312
	ctx.r4.s64 = ctx.r1.s64 + 1312;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,4512
	ctx.r3.s64 = ctx.r1.s64 + 4512;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,4512
	ctx.r4.s64 = ctx.r1.s64 + 4512;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4512
	ctx.r3.s64 = ctx.r1.s64 + 4512;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,536(r31)
	REX_STORE_U8(r31.u32 + 536, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// addi r24,r11,-196
	r24.s64 = r11.s64 + -196;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,524
	ctx.r5.s64 = r31.s64 + 524;
	// addi r4,r1,1376
	ctx.r4.s64 = ctx.r1.s64 + 1376;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,3488
	ctx.r3.s64 = ctx.r1.s64 + 3488;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,3488
	ctx.r4.s64 = ctx.r1.s64 + 3488;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3488
	ctx.r3.s64 = ctx.r1.s64 + 3488;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,504(r31)
	REX_STORE_U8(r31.u32 + 504, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// addi r24,r11,-176
	r24.s64 = r11.s64 + -176;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,492
	ctx.r5.s64 = r31.s64 + 492;
	// addi r4,r1,1440
	ctx.r4.s64 = ctx.r1.s64 + 1440;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,5216
	ctx.r3.s64 = ctx.r1.s64 + 5216;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,5216
	ctx.r4.s64 = ctx.r1.s64 + 5216;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5216
	ctx.r3.s64 = ctx.r1.s64 + 5216;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r29,944(r31)
	REX_STORE_U32(r31.u32 + 944, r29.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// addi r24,r11,-160
	r24.s64 = r11.s64 + -160;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,932
	ctx.r5.s64 = r31.s64 + 932;
	// addi r4,r1,1504
	ctx.r4.s64 = ctx.r1.s64 + 1504;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,3552
	ctx.r3.s64 = ctx.r1.s64 + 3552;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,3552
	ctx.r4.s64 = ctx.r1.s64 + 3552;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3552
	ctx.r3.s64 = ctx.r1.s64 + 3552;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r29,552(r31)
	REX_STORE_U32(r31.u32 + 552, r29.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// addi r24,r11,-144
	r24.s64 = r11.s64 + -144;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,540
	ctx.r5.s64 = r31.s64 + 540;
	// addi r4,r1,1568
	ctx.r4.s64 = ctx.r1.s64 + 1568;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,4576
	ctx.r3.s64 = ctx.r1.s64 + 4576;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// addi r4,r1,4576
	ctx.r4.s64 = ctx.r1.s64 + 4576;
	// lwz r3,2412(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4576
	ctx.r3.s64 = ctx.r1.s64 + 4576;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r31,568
	ctx.r3.s64 = r31.s64 + 568;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// addi r25,r11,-128
	r25.s64 = r11.s64 + -128;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,556
	ctx.r5.s64 = r31.s64 + 556;
	// addi r4,r1,1632
	ctx.r4.s64 = ctx.r1.s64 + 1632;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1632
	ctx.r3.s64 = ctx.r1.s64 + 1632;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,3616
	ctx.r3.s64 = ctx.r1.s64 + 3616;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3616
	ctx.r4.s64 = ctx.r1.s64 + 3616;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3616
	ctx.r3.s64 = ctx.r1.s64 + 3616;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,608(r31)
	REX_STORE_U8(r31.u32 + 608, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// addi r25,r11,-88
	r25.s64 = r11.s64 + -88;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// addi r4,r1,1696
	ctx.r4.s64 = ctx.r1.s64 + 1696;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1696
	ctx.r3.s64 = ctx.r1.s64 + 1696;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,5088
	ctx.r3.s64 = ctx.r1.s64 + 5088;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,5088
	ctx.r4.s64 = ctx.r1.s64 + 5088;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5088
	ctx.r3.s64 = ctx.r1.s64 + 5088;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,624(r31)
	REX_STORE_U8(r31.u32 + 624, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r25,r11,-64
	r25.s64 = r11.s64 + -64;
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// addi r4,r1,1760
	ctx.r4.s64 = ctx.r1.s64 + 1760;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,3680
	ctx.r3.s64 = ctx.r1.s64 + 3680;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3680
	ctx.r4.s64 = ctx.r1.s64 + 3680;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3680
	ctx.r3.s64 = ctx.r1.s64 + 3680;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,640(r31)
	REX_STORE_U8(r31.u32 + 640, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1824
	ctx.r3.s64 = ctx.r1.s64 + 1824;
	// addi r25,r11,-32
	r25.s64 = r11.s64 + -32;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// addi r4,r1,1824
	ctx.r4.s64 = ctx.r1.s64 + 1824;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1824
	ctx.r3.s64 = ctx.r1.s64 + 1824;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4640
	ctx.r3.s64 = ctx.r1.s64 + 4640;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4640
	ctx.r4.s64 = ctx.r1.s64 + 4640;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4640
	ctx.r3.s64 = ctx.r1.s64 + 4640;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,656(r31)
	REX_STORE_U8(r31.u32 + 656, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1888
	ctx.r3.s64 = ctx.r1.s64 + 1888;
	// addi r25,r11,-8
	r25.s64 = r11.s64 + -8;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r17
	ctx.r5.u64 = r17.u64;
	// addi r4,r1,1888
	ctx.r4.s64 = ctx.r1.s64 + 1888;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1888
	ctx.r3.s64 = ctx.r1.s64 + 1888;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,3744
	ctx.r3.s64 = ctx.r1.s64 + 3744;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3744
	ctx.r4.s64 = ctx.r1.s64 + 3744;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3744
	ctx.r3.s64 = ctx.r1.s64 + 3744;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,672(r31)
	REX_STORE_U8(r31.u32 + 672, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r25,r11,16
	r25.s64 = r11.s64 + 16;
	// addi r3,r1,1952
	ctx.r3.s64 = ctx.r1.s64 + 1952;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,660
	ctx.r5.s64 = r31.s64 + 660;
	// addi r4,r1,1952
	ctx.r4.s64 = ctx.r1.s64 + 1952;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1952
	ctx.r3.s64 = ctx.r1.s64 + 1952;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,5280
	ctx.r3.s64 = ctx.r1.s64 + 5280;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,5280
	ctx.r4.s64 = ctx.r1.s64 + 5280;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5280
	ctx.r3.s64 = ctx.r1.s64 + 5280;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,688(r31)
	REX_STORE_U8(r31.u32 + 688, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2016
	ctx.r3.s64 = ctx.r1.s64 + 2016;
	// addi r25,r11,36
	r25.s64 = r11.s64 + 36;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,676
	ctx.r5.s64 = r31.s64 + 676;
	// addi r4,r1,2016
	ctx.r4.s64 = ctx.r1.s64 + 2016;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2016
	ctx.r3.s64 = ctx.r1.s64 + 2016;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,3808
	ctx.r3.s64 = ctx.r1.s64 + 3808;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3808
	ctx.r4.s64 = ctx.r1.s64 + 3808;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3808
	ctx.r3.s64 = ctx.r1.s64 + 3808;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,704(r31)
	REX_STORE_U8(r31.u32 + 704, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2080
	ctx.r3.s64 = ctx.r1.s64 + 2080;
	// addi r25,r11,56
	r25.s64 = r11.s64 + 56;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,692
	ctx.r5.s64 = r31.s64 + 692;
	// addi r4,r1,2080
	ctx.r4.s64 = ctx.r1.s64 + 2080;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2080
	ctx.r3.s64 = ctx.r1.s64 + 2080;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4704
	ctx.r3.s64 = ctx.r1.s64 + 4704;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4704
	ctx.r4.s64 = ctx.r1.s64 + 4704;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4704
	ctx.r3.s64 = ctx.r1.s64 + 4704;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,720(r31)
	REX_STORE_U8(r31.u32 + 720, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r25,r11,76
	r25.s64 = r11.s64 + 76;
	// addi r3,r1,2144
	ctx.r3.s64 = ctx.r1.s64 + 2144;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,708
	ctx.r5.s64 = r31.s64 + 708;
	// addi r4,r1,2144
	ctx.r4.s64 = ctx.r1.s64 + 2144;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2144
	ctx.r3.s64 = ctx.r1.s64 + 2144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,3872
	ctx.r3.s64 = ctx.r1.s64 + 3872;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3872
	ctx.r4.s64 = ctx.r1.s64 + 3872;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3872
	ctx.r3.s64 = ctx.r1.s64 + 3872;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,736(r31)
	REX_STORE_U8(r31.u32 + 736, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// addi r25,r11,104
	r25.s64 = r11.s64 + 104;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,724
	ctx.r5.s64 = r31.s64 + 724;
	// addi r4,r1,2208
	ctx.r4.s64 = ctx.r1.s64 + 2208;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2208
	ctx.r3.s64 = ctx.r1.s64 + 2208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,5152
	ctx.r3.s64 = ctx.r1.s64 + 5152;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,5152
	ctx.r4.s64 = ctx.r1.s64 + 5152;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5152
	ctx.r3.s64 = ctx.r1.s64 + 5152;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,752(r31)
	REX_STORE_U8(r31.u32 + 752, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2272
	ctx.r3.s64 = ctx.r1.s64 + 2272;
	// addi r25,r11,120
	r25.s64 = r11.s64 + 120;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,740
	ctx.r5.s64 = r31.s64 + 740;
	// addi r4,r1,2272
	ctx.r4.s64 = ctx.r1.s64 + 2272;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2272
	ctx.r3.s64 = ctx.r1.s64 + 2272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3936
	ctx.r4.s64 = ctx.r1.s64 + 3936;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3936
	ctx.r3.s64 = ctx.r1.s64 + 3936;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,768(r31)
	REX_STORE_U8(r31.u32 + 768, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r25,r11,144
	r25.s64 = r11.s64 + 144;
	// addi r3,r1,2336
	ctx.r3.s64 = ctx.r1.s64 + 2336;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,756
	ctx.r5.s64 = r31.s64 + 756;
	// addi r4,r1,2336
	ctx.r4.s64 = ctx.r1.s64 + 2336;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2336
	ctx.r3.s64 = ctx.r1.s64 + 2336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4768
	ctx.r3.s64 = ctx.r1.s64 + 4768;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4768
	ctx.r4.s64 = ctx.r1.s64 + 4768;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4768
	ctx.r3.s64 = ctx.r1.s64 + 4768;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,784(r31)
	REX_STORE_U8(r31.u32 + 784, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2400
	ctx.r3.s64 = ctx.r1.s64 + 2400;
	// addi r25,r11,168
	r25.s64 = r11.s64 + 168;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,772
	ctx.r5.s64 = r31.s64 + 772;
	// addi r4,r1,2400
	ctx.r4.s64 = ctx.r1.s64 + 2400;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2400
	ctx.r3.s64 = ctx.r1.s64 + 2400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4000
	ctx.r4.s64 = ctx.r1.s64 + 4000;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4000
	ctx.r3.s64 = ctx.r1.s64 + 4000;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,800(r31)
	REX_STORE_U8(r31.u32 + 800, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2464
	ctx.r3.s64 = ctx.r1.s64 + 2464;
	// addi r25,r11,188
	r25.s64 = r11.s64 + 188;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,788
	ctx.r5.s64 = r31.s64 + 788;
	// addi r4,r1,2464
	ctx.r4.s64 = ctx.r1.s64 + 2464;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2464
	ctx.r3.s64 = ctx.r1.s64 + 2464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,5344
	ctx.r4.s64 = ctx.r1.s64 + 5344;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5344
	ctx.r3.s64 = ctx.r1.s64 + 5344;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,816(r31)
	REX_STORE_U8(r31.u32 + 816, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r25,r11,204
	r25.s64 = r11.s64 + 204;
	// addi r3,r1,2528
	ctx.r3.s64 = ctx.r1.s64 + 2528;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,804
	ctx.r5.s64 = r31.s64 + 804;
	// addi r4,r1,2528
	ctx.r4.s64 = ctx.r1.s64 + 2528;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2528
	ctx.r3.s64 = ctx.r1.s64 + 2528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4064
	ctx.r3.s64 = ctx.r1.s64 + 4064;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4064
	ctx.r4.s64 = ctx.r1.s64 + 4064;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4064
	ctx.r3.s64 = ctx.r1.s64 + 4064;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r30,848(r31)
	REX_STORE_U32(r31.u32 + 848, r30.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2592
	ctx.r3.s64 = ctx.r1.s64 + 2592;
	// addi r25,r11,232
	r25.s64 = r11.s64 + 232;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,836
	ctx.r5.s64 = r31.s64 + 836;
	// addi r4,r1,2592
	ctx.r4.s64 = ctx.r1.s64 + 2592;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2592
	ctx.r3.s64 = ctx.r1.s64 + 2592;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4832
	ctx.r3.s64 = ctx.r1.s64 + 4832;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4832
	ctx.r4.s64 = ctx.r1.s64 + 4832;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4832
	ctx.r3.s64 = ctx.r1.s64 + 4832;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,832(r31)
	REX_STORE_U8(r31.u32 + 832, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2656
	ctx.r3.s64 = ctx.r1.s64 + 2656;
	// addi r25,r11,256
	r25.s64 = r11.s64 + 256;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,820
	ctx.r5.s64 = r31.s64 + 820;
	// addi r4,r1,2656
	ctx.r4.s64 = ctx.r1.s64 + 2656;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2656
	ctx.r3.s64 = ctx.r1.s64 + 2656;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4128
	ctx.r3.s64 = ctx.r1.s64 + 4128;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4128
	ctx.r4.s64 = ctx.r1.s64 + 4128;
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4128
	ctx.r3.s64 = ctx.r1.s64 + 4128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,864(r31)
	REX_STORE_U8(r31.u32 + 864, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r25,r11,288
	r25.s64 = r11.s64 + 288;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,852
	ctx.r5.s64 = r31.s64 + 852;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,5312
	ctx.r3.s64 = ctx.r1.s64 + 5312;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,5312
	ctx.r4.s64 = ctx.r1.s64 + 5312;
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5312
	ctx.r3.s64 = ctx.r1.s64 + 5312;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,880(r31)
	REX_STORE_U8(r31.u32 + 880, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// addi r25,r11,300
	r25.s64 = r11.s64 + 300;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,868
	ctx.r5.s64 = r31.s64 + 868;
	// addi r4,r1,2784
	ctx.r4.s64 = ctx.r1.s64 + 2784;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2784
	ctx.r3.s64 = ctx.r1.s64 + 2784;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4192
	ctx.r3.s64 = ctx.r1.s64 + 4192;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4192
	ctx.r4.s64 = ctx.r1.s64 + 4192;
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4192
	ctx.r3.s64 = ctx.r1.s64 + 4192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,896(r31)
	REX_STORE_U8(r31.u32 + 896, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2848
	ctx.r3.s64 = ctx.r1.s64 + 2848;
	// addi r25,r11,312
	r25.s64 = r11.s64 + 312;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,884
	ctx.r5.s64 = r31.s64 + 884;
	// addi r4,r1,2848
	ctx.r4.s64 = ctx.r1.s64 + 2848;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2848
	ctx.r3.s64 = ctx.r1.s64 + 2848;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,4896
	ctx.r3.s64 = ctx.r1.s64 + 4896;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4896
	ctx.r4.s64 = ctx.r1.s64 + 4896;
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4896
	ctx.r3.s64 = ctx.r1.s64 + 4896;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lfs f29,-2336(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + -2336);
	f29.f64 = double(temp.f32);
	// stfs f29,912(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 912, temp.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r25,r11,332
	r25.s64 = r11.s64 + 332;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,900
	ctx.r5.s64 = r31.s64 + 900;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lfs f0,-2356(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + -2356);
	f0.f64 = double(temp.f32);
	// stfs f0,928(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 928, temp.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r26,r11,352
	r26.s64 = r11.s64 + 352;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,916
	ctx.r5.s64 = r31.s64 + 916;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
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
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,960(r31)
	REX_STORE_U8(r31.u32 + 960, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r26,r11,376
	r26.s64 = r11.s64 + 376;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,948
	ctx.r5.s64 = r31.s64 + 948;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,976(r31)
	REX_STORE_U8(r31.u32 + 976, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r26,r11,396
	r26.s64 = r11.s64 + 396;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,964
	ctx.r5.s64 = r31.s64 + 964;
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,640
	ctx.r4.s64 = ctx.r1.s64 + 640;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1008(r31)
	REX_STORE_U8(r31.u32 + 1008, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// addi r26,r11,412
	r26.s64 = r11.s64 + 412;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,996
	ctx.r5.s64 = r31.s64 + 996;
	// addi r4,r1,704
	ctx.r4.s64 = ctx.r1.s64 + 704;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,768
	ctx.r4.s64 = ctx.r1.s64 + 768;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1088(r31)
	REX_STORE_U8(r31.u32 + 1088, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// addi r26,r11,424
	r26.s64 = r11.s64 + 424;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1076
	ctx.r5.s64 = r31.s64 + 1076;
	// addi r4,r1,832
	ctx.r4.s64 = ctx.r1.s64 + 832;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,896
	ctx.r4.s64 = ctx.r1.s64 + 896;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1040(r31)
	REX_STORE_U8(r31.u32 + 1040, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// addi r26,r11,440
	r26.s64 = r11.s64 + 440;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1028
	ctx.r5.s64 = r31.s64 + 1028;
	// addi r4,r1,960
	ctx.r4.s64 = ctx.r1.s64 + 960;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,1024
	ctx.r4.s64 = ctx.r1.s64 + 1024;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1056(r31)
	REX_STORE_U8(r31.u32 + 1056, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// addi r26,r11,456
	r26.s64 = r11.s64 + 456;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1044
	ctx.r5.s64 = r31.s64 + 1044;
	// addi r4,r1,1088
	ctx.r4.s64 = ctx.r1.s64 + 1088;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,1152
	ctx.r4.s64 = ctx.r1.s64 + 1152;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1104(r31)
	REX_STORE_U8(r31.u32 + 1104, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// addi r26,r11,476
	r26.s64 = r11.s64 + 476;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1092
	ctx.r5.s64 = r31.s64 + 1092;
	// addi r4,r1,1216
	ctx.r4.s64 = ctx.r1.s64 + 1216;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,1280
	ctx.r4.s64 = ctx.r1.s64 + 1280;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lfs f30,-804(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + -804);
	f30.f64 = double(temp.f32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stfs f30,992(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 992, temp.u32);
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// addi r28,r11,492
	r28.s64 = r11.s64 + 492;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,980
	ctx.r5.s64 = r31.s64 + 980;
	// addi r4,r1,1344
	ctx.r4.s64 = ctx.r1.s64 + 1344;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,1408
	ctx.r4.s64 = ctx.r1.s64 + 1408;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stfs f30,1072(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 1072, temp.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// addi r28,r11,508
	r28.s64 = r11.s64 + 508;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1060
	ctx.r5.s64 = r31.s64 + 1060;
	// addi r4,r1,1472
	ctx.r4.s64 = ctx.r1.s64 + 1472;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,1536
	ctx.r4.s64 = ctx.r1.s64 + 1536;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stfs f30,1024(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 1024, temp.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// addi r28,r11,524
	r28.s64 = r11.s64 + 524;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1012
	ctx.r5.s64 = r31.s64 + 1012;
	// addi r4,r1,1600
	ctx.r4.s64 = ctx.r1.s64 + 1600;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1600
	ctx.r3.s64 = ctx.r1.s64 + 1600;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1664
	ctx.r3.s64 = ctx.r1.s64 + 1664;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,1664
	ctx.r4.s64 = ctx.r1.s64 + 1664;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1664
	ctx.r3.s64 = ctx.r1.s64 + 1664;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r30,136(r31)
	REX_STORE_U32(r31.u32 + 136, r30.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1728
	ctx.r3.s64 = ctx.r1.s64 + 1728;
	// addi r28,r11,536
	r28.s64 = r11.s64 + 536;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,1728
	ctx.r4.s64 = ctx.r1.s64 + 1728;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1728
	ctx.r3.s64 = ctx.r1.s64 + 1728;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1792
	ctx.r3.s64 = ctx.r1.s64 + 1792;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,1792
	ctx.r4.s64 = ctx.r1.s64 + 1792;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1792
	ctx.r3.s64 = ctx.r1.s64 + 1792;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,1120(r31)
	REX_STORE_U8(r31.u32 + 1120, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,1856
	ctx.r3.s64 = ctx.r1.s64 + 1856;
	// addi r28,r11,552
	r28.s64 = r11.s64 + 552;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1108
	ctx.r5.s64 = r31.s64 + 1108;
	// addi r4,r1,1856
	ctx.r4.s64 = ctx.r1.s64 + 1856;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1856
	ctx.r3.s64 = ctx.r1.s64 + 1856;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,1920
	ctx.r4.s64 = ctx.r1.s64 + 1920;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1920
	ctx.r3.s64 = ctx.r1.s64 + 1920;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,1024
	r11.s64 = 1024;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r11,1136(r31)
	REX_STORE_U32(r31.u32 + 1136, r11.u32);
	// addi r3,r1,1984
	ctx.r3.s64 = ctx.r1.s64 + 1984;
	// addi r28,r10,564
	r28.s64 = ctx.r10.s64 + 564;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1124
	ctx.r5.s64 = r31.s64 + 1124;
	// addi r4,r1,1984
	ctx.r4.s64 = ctx.r1.s64 + 1984;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1984
	ctx.r3.s64 = ctx.r1.s64 + 1984;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,2048
	ctx.r3.s64 = ctx.r1.s64 + 2048;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,2048
	ctx.r4.s64 = ctx.r1.s64 + 2048;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2048
	ctx.r3.s64 = ctx.r1.s64 + 2048;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,768
	r11.s64 = 768;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r11,1152(r31)
	REX_STORE_U32(r31.u32 + 1152, r11.u32);
	// addi r3,r1,2112
	ctx.r3.s64 = ctx.r1.s64 + 2112;
	// addi r28,r10,580
	r28.s64 = ctx.r10.s64 + 580;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1140
	ctx.r5.s64 = r31.s64 + 1140;
	// addi r4,r1,2112
	ctx.r4.s64 = ctx.r1.s64 + 2112;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2112
	ctx.r3.s64 = ctx.r1.s64 + 2112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,2176
	ctx.r3.s64 = ctx.r1.s64 + 2176;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,2176
	ctx.r4.s64 = ctx.r1.s64 + 2176;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2176
	ctx.r3.s64 = ctx.r1.s64 + 2176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r10,60
	ctx.r10.s64 = 60;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r10,1168(r31)
	REX_STORE_U32(r31.u32 + 1168, ctx.r10.u32);
	// addi r3,r1,2240
	ctx.r3.s64 = ctx.r1.s64 + 2240;
	// addi r28,r11,600
	r28.s64 = r11.s64 + 600;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1156
	ctx.r5.s64 = r31.s64 + 1156;
	// addi r4,r1,2240
	ctx.r4.s64 = ctx.r1.s64 + 2240;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2240
	ctx.r3.s64 = ctx.r1.s64 + 2240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,2304
	ctx.r3.s64 = ctx.r1.s64 + 2304;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,2304
	ctx.r4.s64 = ctx.r1.s64 + 2304;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2304
	ctx.r3.s64 = ctx.r1.s64 + 2304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r11,1184(r31)
	REX_STORE_U32(r31.u32 + 1184, r11.u32);
	// addi r3,r1,2368
	ctx.r3.s64 = ctx.r1.s64 + 2368;
	// addi r28,r10,612
	r28.s64 = ctx.r10.s64 + 612;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1172
	ctx.r5.s64 = r31.s64 + 1172;
	// addi r4,r1,2368
	ctx.r4.s64 = ctx.r1.s64 + 2368;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2368
	ctx.r3.s64 = ctx.r1.s64 + 2368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,2432
	ctx.r3.s64 = ctx.r1.s64 + 2432;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,2432
	ctx.r4.s64 = ctx.r1.s64 + 2432;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2432
	ctx.r3.s64 = ctx.r1.s64 + 2432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,1200(r31)
	REX_STORE_U8(r31.u32 + 1200, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// addi r28,r11,632
	r28.s64 = r11.s64 + 632;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1188
	ctx.r5.s64 = r31.s64 + 1188;
	// addi r4,r1,2496
	ctx.r4.s64 = ctx.r1.s64 + 2496;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2496
	ctx.r3.s64 = ctx.r1.s64 + 2496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,2560
	ctx.r3.s64 = ctx.r1.s64 + 2560;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,2560
	ctx.r4.s64 = ctx.r1.s64 + 2560;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2560
	ctx.r3.s64 = ctx.r1.s64 + 2560;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1216(r31)
	REX_STORE_U8(r31.u32 + 1216, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2624
	ctx.r3.s64 = ctx.r1.s64 + 2624;
	// addi r28,r11,644
	r28.s64 = r11.s64 + 644;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1204
	ctx.r5.s64 = r31.s64 + 1204;
	// addi r4,r1,2624
	ctx.r4.s64 = ctx.r1.s64 + 2624;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2624
	ctx.r3.s64 = ctx.r1.s64 + 2624;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,2688
	ctx.r3.s64 = ctx.r1.s64 + 2688;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,2688
	ctx.r4.s64 = ctx.r1.s64 + 2688;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2688
	ctx.r3.s64 = ctx.r1.s64 + 2688;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1232(r31)
	REX_STORE_U8(r31.u32 + 1232, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2752
	ctx.r3.s64 = ctx.r1.s64 + 2752;
	// addi r28,r11,668
	r28.s64 = r11.s64 + 668;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1220
	ctx.r5.s64 = r31.s64 + 1220;
	// addi r4,r1,2752
	ctx.r4.s64 = ctx.r1.s64 + 2752;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2752
	ctx.r3.s64 = ctx.r1.s64 + 2752;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,2816
	ctx.r3.s64 = ctx.r1.s64 + 2816;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,2816
	ctx.r4.s64 = ctx.r1.s64 + 2816;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2816
	ctx.r3.s64 = ctx.r1.s64 + 2816;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1248(r31)
	REX_STORE_U8(r31.u32 + 1248, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,2880
	ctx.r3.s64 = ctx.r1.s64 + 2880;
	// addi r28,r11,688
	r28.s64 = r11.s64 + 688;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1236
	ctx.r5.s64 = r31.s64 + 1236;
	// addi r4,r1,2880
	ctx.r4.s64 = ctx.r1.s64 + 2880;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2880
	ctx.r3.s64 = ctx.r1.s64 + 2880;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,2944
	ctx.r3.s64 = ctx.r1.s64 + 2944;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,2944
	ctx.r4.s64 = ctx.r1.s64 + 2944;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,2944
	ctx.r3.s64 = ctx.r1.s64 + 2944;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,144(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 144);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r3,r1,3008
	ctx.r3.s64 = ctx.r1.s64 + 3008;
	// addi r28,r10,704
	r28.s64 = ctx.r10.s64 + 704;
	// lfs f0,1288(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 1288);
	f0.f64 = double(temp.f32);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// stfs f0,1264(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 1264, temp.u32);
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1252
	ctx.r5.s64 = r31.s64 + 1252;
	// addi r4,r1,3008
	ctx.r4.s64 = ctx.r1.s64 + 3008;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3008
	ctx.r3.s64 = ctx.r1.s64 + 3008;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3072
	ctx.r4.s64 = ctx.r1.s64 + 3072;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3072
	ctx.r3.s64 = ctx.r1.s64 + 3072;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r29,1280(r31)
	REX_STORE_U32(r31.u32 + 1280, r29.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,3136
	ctx.r3.s64 = ctx.r1.s64 + 3136;
	// addi r28,r11,712
	r28.s64 = r11.s64 + 712;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1268
	ctx.r5.s64 = r31.s64 + 1268;
	// addi r4,r1,3136
	ctx.r4.s64 = ctx.r1.s64 + 3136;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3136
	ctx.r3.s64 = ctx.r1.s64 + 3136;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3200
	ctx.r3.s64 = ctx.r1.s64 + 3200;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3200
	ctx.r4.s64 = ctx.r1.s64 + 3200;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3200
	ctx.r3.s64 = ctx.r1.s64 + 3200;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,1296(r31)
	REX_STORE_U8(r31.u32 + 1296, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// addi r28,r11,724
	r28.s64 = r11.s64 + 724;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1284
	ctx.r5.s64 = r31.s64 + 1284;
	// addi r4,r1,3264
	ctx.r4.s64 = ctx.r1.s64 + 3264;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3264
	ctx.r3.s64 = ctx.r1.s64 + 3264;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3328
	ctx.r3.s64 = ctx.r1.s64 + 3328;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3328
	ctx.r4.s64 = ctx.r1.s64 + 3328;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3328
	ctx.r3.s64 = ctx.r1.s64 + 3328;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r29,1312(r31)
	REX_STORE_U8(r31.u32 + 1312, r29.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,3392
	ctx.r3.s64 = ctx.r1.s64 + 3392;
	// addi r28,r11,740
	r28.s64 = r11.s64 + 740;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1300
	ctx.r5.s64 = r31.s64 + 1300;
	// addi r4,r1,3392
	ctx.r4.s64 = ctx.r1.s64 + 3392;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3392
	ctx.r3.s64 = ctx.r1.s64 + 3392;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3456
	ctx.r3.s64 = ctx.r1.s64 + 3456;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3456
	ctx.r4.s64 = ctx.r1.s64 + 3456;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3456
	ctx.r3.s64 = ctx.r1.s64 + 3456;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r30,1328(r31)
	REX_STORE_U32(r31.u32 + 1328, r30.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,3520
	ctx.r3.s64 = ctx.r1.s64 + 3520;
	// addi r28,r11,768
	r28.s64 = r11.s64 + 768;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1316
	ctx.r5.s64 = r31.s64 + 1316;
	// addi r4,r1,3520
	ctx.r4.s64 = ctx.r1.s64 + 3520;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3520
	ctx.r3.s64 = ctx.r1.s64 + 3520;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3584
	ctx.r3.s64 = ctx.r1.s64 + 3584;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3584
	ctx.r4.s64 = ctx.r1.s64 + 3584;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3584
	ctx.r3.s64 = ctx.r1.s64 + 3584;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r30,1344(r31)
	REX_STORE_U32(r31.u32 + 1344, r30.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,3648
	ctx.r3.s64 = ctx.r1.s64 + 3648;
	// addi r28,r11,788
	r28.s64 = r11.s64 + 788;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1332
	ctx.r5.s64 = r31.s64 + 1332;
	// addi r4,r1,3648
	ctx.r4.s64 = ctx.r1.s64 + 3648;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3648
	ctx.r3.s64 = ctx.r1.s64 + 3648;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3712
	ctx.r3.s64 = ctx.r1.s64 + 3712;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3712
	ctx.r4.s64 = ctx.r1.s64 + 3712;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3712
	ctx.r3.s64 = ctx.r1.s64 + 3712;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r11,1360(r31)
	REX_STORE_U32(r31.u32 + 1360, r11.u32);
	// addi r3,r1,3776
	ctx.r3.s64 = ctx.r1.s64 + 3776;
	// addi r28,r10,816
	r28.s64 = ctx.r10.s64 + 816;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1348
	ctx.r5.s64 = r31.s64 + 1348;
	// addi r4,r1,3776
	ctx.r4.s64 = ctx.r1.s64 + 3776;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3776
	ctx.r3.s64 = ctx.r1.s64 + 3776;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3840
	ctx.r3.s64 = ctx.r1.s64 + 3840;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3840
	ctx.r4.s64 = ctx.r1.s64 + 3840;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3840
	ctx.r3.s64 = ctx.r1.s64 + 3840;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1376(r31)
	REX_STORE_U8(r31.u32 + 1376, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,3904
	ctx.r3.s64 = ctx.r1.s64 + 3904;
	// addi r28,r11,836
	r28.s64 = r11.s64 + 836;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1364
	ctx.r5.s64 = r31.s64 + 1364;
	// addi r4,r1,3904
	ctx.r4.s64 = ctx.r1.s64 + 3904;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3904
	ctx.r3.s64 = ctx.r1.s64 + 3904;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,3968
	ctx.r3.s64 = ctx.r1.s64 + 3968;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,3968
	ctx.r4.s64 = ctx.r1.s64 + 3968;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,3968
	ctx.r3.s64 = ctx.r1.s64 + 3968;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1392(r31)
	REX_STORE_U8(r31.u32 + 1392, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4032
	ctx.r3.s64 = ctx.r1.s64 + 4032;
	// addi r28,r11,856
	r28.s64 = r11.s64 + 856;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1380
	ctx.r5.s64 = r31.s64 + 1380;
	// addi r4,r1,4032
	ctx.r4.s64 = ctx.r1.s64 + 4032;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4032
	ctx.r3.s64 = ctx.r1.s64 + 4032;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,4096
	ctx.r3.s64 = ctx.r1.s64 + 4096;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4096
	ctx.r4.s64 = ctx.r1.s64 + 4096;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4096
	ctx.r3.s64 = ctx.r1.s64 + 4096;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1408(r31)
	REX_STORE_U8(r31.u32 + 1408, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// addi r28,r11,868
	r28.s64 = r11.s64 + 868;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1396
	ctx.r5.s64 = r31.s64 + 1396;
	// addi r4,r1,4160
	ctx.r4.s64 = ctx.r1.s64 + 4160;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4160
	ctx.r3.s64 = ctx.r1.s64 + 4160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,4224
	ctx.r3.s64 = ctx.r1.s64 + 4224;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4224
	ctx.r4.s64 = ctx.r1.s64 + 4224;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4224
	ctx.r3.s64 = ctx.r1.s64 + 4224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1424(r31)
	REX_STORE_U8(r31.u32 + 1424, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4288
	ctx.r3.s64 = ctx.r1.s64 + 4288;
	// addi r28,r11,900
	r28.s64 = r11.s64 + 900;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1412
	ctx.r5.s64 = r31.s64 + 1412;
	// addi r4,r1,4288
	ctx.r4.s64 = ctx.r1.s64 + 4288;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4288
	ctx.r3.s64 = ctx.r1.s64 + 4288;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,4352
	ctx.r3.s64 = ctx.r1.s64 + 4352;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4352
	ctx.r4.s64 = ctx.r1.s64 + 4352;
	// addi r3,r11,48
	ctx.r3.s64 = r11.s64 + 48;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4352
	ctx.r3.s64 = ctx.r1.s64 + 4352;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1440(r31)
	REX_STORE_U8(r31.u32 + 1440, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4416
	ctx.r3.s64 = ctx.r1.s64 + 4416;
	// addi r28,r11,916
	r28.s64 = r11.s64 + 916;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1428
	ctx.r5.s64 = r31.s64 + 1428;
	// addi r4,r1,4416
	ctx.r4.s64 = ctx.r1.s64 + 4416;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4416
	ctx.r3.s64 = ctx.r1.s64 + 4416;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,4480
	ctx.r3.s64 = ctx.r1.s64 + 4480;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4480
	ctx.r4.s64 = ctx.r1.s64 + 4480;
	// addi r3,r11,64
	ctx.r3.s64 = r11.s64 + 64;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4480
	ctx.r3.s64 = ctx.r1.s64 + 4480;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1456(r31)
	REX_STORE_U8(r31.u32 + 1456, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4544
	ctx.r3.s64 = ctx.r1.s64 + 4544;
	// addi r28,r11,936
	r28.s64 = r11.s64 + 936;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1444
	ctx.r5.s64 = r31.s64 + 1444;
	// addi r4,r1,4544
	ctx.r4.s64 = ctx.r1.s64 + 4544;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4544
	ctx.r3.s64 = ctx.r1.s64 + 4544;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,4608
	ctx.r3.s64 = ctx.r1.s64 + 4608;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4608
	ctx.r4.s64 = ctx.r1.s64 + 4608;
	// addi r3,r11,64
	ctx.r3.s64 = r11.s64 + 64;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4608
	ctx.r3.s64 = ctx.r1.s64 + 4608;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stb r30,1472(r31)
	REX_STORE_U8(r31.u32 + 1472, r30.u8);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4672
	ctx.r3.s64 = ctx.r1.s64 + 4672;
	// addi r28,r11,948
	r28.s64 = r11.s64 + 948;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,1508(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// addi r5,r31,1460
	ctx.r5.s64 = r31.s64 + 1460;
	// addi r4,r1,4672
	ctx.r4.s64 = ctx.r1.s64 + 4672;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4672
	ctx.r3.s64 = ctx.r1.s64 + 4672;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,4736
	ctx.r3.s64 = ctx.r1.s64 + 4736;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// addi r4,r1,4736
	ctx.r4.s64 = ctx.r1.s64 + 4736;
	// addi r3,r11,64
	ctx.r3.s64 = r11.s64 + 64;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4736
	ctx.r3.s64 = ctx.r1.s64 + 4736;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r28,r31,2424
	r28.s64 = r31.s64 + 2424;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8229a2d0
	sub_8229A2D0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r11,980
	ctx.r4.s64 = r11.s64 + 980;
	// lwz r11,2428(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// lwz r11,2428(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r3,r11,52
	ctx.r3.s64 = r11.s64 + 52;
	// addi r4,r10,1028
	ctx.r4.s64 = ctx.r10.s64 + 1028;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// lwz r11,2428(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r3,r11,92
	ctx.r3.s64 = r11.s64 + 92;
	// addi r4,r10,1076
	ctx.r4.s64 = ctx.r10.s64 + 1076;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// addi r3,r31,2440
	ctx.r3.s64 = r31.s64 + 2440;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x82295ff8
	sub_82295FF8(ctx, base);
	// lwz r11,2444(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2444);
	// addi r3,r31,2456
	ctx.r3.s64 = r31.s64 + 2456;
	// li r4,3
	ctx.r4.s64 = 3;
	// stfs f31,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lwz r11,2444(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2444);
	// stfs f31,28(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// lwz r11,2444(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2444);
	// stfs f29,44(r11)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r11.u32 + 44, temp.u32);
	// bl 0x82297e68
	sub_82297E68(ctx, base);
	// lwz r11,2460(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2460);
	// li r26,40
	r26.s64 = 40;
	// mr r27,r30
	r27.u64 = r30.u64;
	// stb r29,12(r11)
	REX_STORE_U8(r11.u32 + 12, r29.u8);
	// lwz r11,2460(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2460);
	// stb r29,28(r11)
	REX_STORE_U8(r11.u32 + 28, r29.u8);
	// lwz r11,2460(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2460);
	// stb r29,44(r11)
	REX_STORE_U8(r11.u32 + 44, r29.u8);
	// lwz r11,2432(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2432);
	// lwz r10,2428(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw. r11,r11,r26
	r11.u64 = uint32_t((r26.s32 && !(r11.s32 == INT32_MIN && r26.s32 == -1)) ? r11.s32 / r26.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8229154c
	if (cr0.eq) goto loc_8229154C;
	// mr r29,r30
	r29.u64 = r30.u64;
loc_822914C0:
	// lwz r11,2428(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2428);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,5504
	ctx.r3.s64 = ctx.r1.s64 + 5504;
	// lwz r24,1508(r31)
	r24.u64 = REX_LOAD_U32(r31.u32 + 1508);
	// add r25,r11,r29
	r25.u64 = r11.u64 + r29.u64;
	// bl 0x8261bcb8
	sub_8261BCB8(ctx, base);
	// lwz r11,16(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 16);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5504
	ctx.r3.s64 = ctx.r1.s64 + 5504;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,2412(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2412);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,5568
	ctx.r3.s64 = ctx.r1.s64 + 5568;
	// addi r25,r11,64
	r25.s64 = r11.s64 + 64;
	// bl 0x8261bcb8
	sub_8261BCB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82250598
	sub_82250598(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5568
	ctx.r3.s64 = ctx.r1.s64 + 5568;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r29,r29,40
	r29.s64 = r29.s64 + 40;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r26
	r11.u64 = uint32_t((r26.s32 && !(r11.s32 == INT32_MIN && r26.s32 == -1)) ? r11.s32 / r26.s32 : 0);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x822914c0
	if (cr6.lt) goto loc_822914C0;
loc_8229154C:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4800
	ctx.r3.s64 = ctx.r1.s64 + 4800;
	// addi r4,r11,1116
	ctx.r4.s64 = r11.s64 + 1116;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r29,r31,28
	r29.s64 = r31.s64 + 28;
	// addi r5,r31,2488
	ctx.r5.s64 = r31.s64 + 2488;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r1,4800
	ctx.r4.s64 = ctx.r1.s64 + 4800;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4800
	ctx.r3.s64 = ctx.r1.s64 + 4800;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4864
	ctx.r3.s64 = ctx.r1.s64 + 4864;
	// addi r4,r11,1144
	ctx.r4.s64 = r11.s64 + 1144;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r28,r31,2516
	r28.s64 = r31.s64 + 2516;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,4864
	ctx.r4.s64 = ctx.r1.s64 + 4864;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4864
	ctx.r3.s64 = ctx.r1.s64 + 4864;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4928
	ctx.r3.s64 = ctx.r1.s64 + 4928;
	// addi r4,r11,1176
	ctx.r4.s64 = r11.s64 + 1176;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r31,2548
	ctx.r5.s64 = r31.s64 + 2548;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r1,4928
	ctx.r4.s64 = ctx.r1.s64 + 4928;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4928
	ctx.r3.s64 = ctx.r1.s64 + 4928;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,4992
	ctx.r3.s64 = ctx.r1.s64 + 4992;
	// addi r4,r11,1212
	ctx.r4.s64 = r11.s64 + 1212;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r31,2564
	ctx.r5.s64 = r31.s64 + 2564;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r1,4992
	ctx.r4.s64 = ctx.r1.s64 + 4992;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,4992
	ctx.r3.s64 = ctx.r1.s64 + 4992;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,5056
	ctx.r3.s64 = ctx.r1.s64 + 5056;
	// addi r4,r11,1240
	ctx.r4.s64 = r11.s64 + 1240;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r5,r31,2592
	ctx.r5.s64 = r31.s64 + 2592;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r1,5056
	ctx.r4.s64 = ctx.r1.s64 + 5056;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5056
	ctx.r3.s64 = ctx.r1.s64 + 5056;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,5120
	ctx.r3.s64 = ctx.r1.s64 + 5120;
	// addi r4,r11,1272
	ctx.r4.s64 = r11.s64 + 1272;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r5,r16
	ctx.r5.u64 = r16.u64;
	// addi r4,r1,5120
	ctx.r4.s64 = ctx.r1.s64 + 5120;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,5120
	ctx.r3.s64 = ctx.r1.s64 + 5120;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r31,1252
	r11.s64 = r31.s64 + 1252;
	// addi r4,r31,1256
	ctx.r4.s64 = r31.s64 + 1256;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82291688
	if (!cr6.eq) goto loc_82291688;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
loc_82291688:
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8262bdd8
	sub_8262BDD8(ctx, base);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// addi r4,r31,2520
	ctx.r4.s64 = r31.s64 + 2520;
	// bne cr6,0x822916a4
	if (!cr6.eq) goto loc_822916A4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
loc_822916A4:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8262bdd8
	sub_8262BDD8(ctx, base);
	// addi r11,r31,884
	r11.s64 = r31.s64 + 884;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x822916bc
	if (cr6.eq) goto loc_822916BC;
	// addi r30,r31,888
	r30.s64 = r31.s64 + 888;
loc_822916BC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8262bdd8
	sub_8262BDD8(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r31,1476
	ctx.r3.s64 = r31.s64 + 1476;
	// addi r4,r11,1308
	ctx.r4.s64 = r11.s64 + 1308;
	// bl 0x8261be50
	sub_8261BE50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,5776
	ctx.r1.s64 = ctx.r1.s64 + 5776;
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

DEFINE_REX_FUNC(sub_823A0468) {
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
	// li r3,240
	ctx.r3.s64 = 240;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823a0498
	if (cr0.eq) goto loc_823A0498;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x823a0548
	sub_823A0548(ctx, base);
	// b 0x823a049c
	goto loc_823A049C;
loc_823A0498:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823A049C:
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

DEFINE_REX_FUNC(sub_8255A6F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCVRegister v63{};
	uint32_t ea{};
	// addi r11,r3,16
	r11.s64 = ctx.r3.s64 + 16;
	// li r8,16
	ctx.r8.s64 = 16;
	// li r9,32
	ctx.r9.s64 = 32;
	// li r10,48
	ctx.r10.s64 = 48;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r8
	ea = (r11.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r4,r8
	ea = (ctx.r4.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r9
	ea = (r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r4,r9
	ea = (ctx.r4.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r10
	ea = (r11.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r4,r10
	ea = (ctx.r4.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82564CC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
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

DEFINE_REX_FUNC(sub_82567518) {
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
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8256755c
	if (!cr0.eq) goto loc_8256755C;
	// lwz r11,60(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 60);
	// lwz r11,220(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 220);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// beq cr6,0x82567560
	if (cr6.eq) goto loc_82567560;
loc_8256755C:
	// li r11,1
	r11.s64 = 1;
loc_82567560:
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

DEFINE_REX_FUNC(sub_8256B758) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// lwz r3,80(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8256b788
	if (cr6.eq) goto loc_8256B788;
	// bl 0x8259b1d8
	sub_8259B1D8(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - ctx.r3.u64;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = r11.u64 & ctx.r10.u64;
	// b 0x8256b78c
	goto loc_8256B78C;
loc_8256B788:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8256B78C:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8256F3A8) {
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
	// beq cr6,0x8256f444
	if (cr6.eq) goto loc_8256F444;
	// lis r11,1365
	r11.s64 = 89456640;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// ori r11,r11,21845
	r11.u64 = r11.u64 | 21845;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bge cr6,0x8256f42c
	if (!cr6.lt) goto loc_8256F42C;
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
loc_8256F42C:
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
loc_8256F444:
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

DEFINE_REX_FUNC(sub_82577FA0) {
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
	// li r30,0
	r30.s64 = 0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82578058
	if (cr6.eq) goto loc_82578058;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82578058
	if (!cr6.eq) goto loc_82578058;
	// li r3,16
	ctx.r3.s64 = 16;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82578024
	if (cr0.eq) goto loc_82578024;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r30,3
	r30.s64 = 3;
	// addi r4,r11,24
	ctx.r4.s64 = r11.s64 + 24;
	// bl 0x8223b9d0
	sub_8223B9D0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253af8
	sub_82253AF8(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r11,-2852
	r11.s64 = r11.s64 + -2852;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x82a902e0
	sub_82A902E0(ctx, base);
	// mr r11,r31
	r11.u64 = r31.u64;
	// std r3,8(r31)
	REX_STORE_U64(r31.u32 + 8, ctx.r3.u64);
	// b 0x82578028
	goto loc_82578028;
loc_82578024:
	// li r11,0
	r11.s64 = 0;
loc_82578028:
	// rlwinm. r10,r30,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// beq 0x82578040
	if (cr0.eq) goto loc_82578040;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// rlwinm r30,r30,0,31,29
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// bl 0x82253b88
	sub_82253B88(ctx, base);
loc_82578040:
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82578058
	if (cr0.eq) goto loc_82578058;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
loc_82578058:
	// li r3,2
	ctx.r3.s64 = 2;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82584AE0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,-36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + -36);
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// lhz r10,-32(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + -32);
	// mulli r10,r10,176
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(176));
	// lwz r11,68(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 68);
	// lfs f0,-3160(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3160);
	f0.f64 = double(temp.f32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lfs f13,60(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 60);
	ctx.f13.f64 = double(temp.f32);
	// fres f12,f13
	ctx.f12.f64 = rex::ppc::fres(ctx.f13.f64);
	// lfs f11,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fnmsubs f10,f12,f13,f0
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f13.f64, f0.f64)));
	// fmuls f12,f10,f12
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fnmsubs f0,f12,f13,f0
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f13.f64, f0.f64)));
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f13,0(r4)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// lfs f13,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,4(r4)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r4.u32 + 4, temp.u32);
	// lfs f13,44(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,8(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 8, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82590B30) {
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
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// li r23,56
	r23.s64 = 56;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82590b64
	if (!cr6.eq) goto loc_82590B64;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x82590b70
	goto loc_82590B70;
loc_82590B64:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r8,r10,r23
	ctx.r8.u64 = uint32_t((r23.s32 && !(ctx.r10.s32 == INT32_MIN && r23.s32 == -1)) ? ctx.r10.s32 / r23.s32 : 0);
loc_82590B70:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82590f00
	if (cr6.eq) goto loc_82590F00;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lis r10,1170
	ctx.r10.s64 = 76677120;
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// ori r10,r10,18724
	ctx.r10.u64 = ctx.r10.u64 | 18724;
	// divw r11,r11,r23
	r11.u64 = uint32_t((r23.s32 && !(r11.s32 == INT32_MIN && r23.s32 == -1)) ? r11.s32 / r23.s32 : 0);
	// subf r7,r11,r10
	ctx.r7.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r7,r27
	cr6.compare<uint32_t>(ctx.r7.u32, r27.u32, xer);
	// bge cr6,0x82590be0
	if (!cr6.lt) goto loc_82590BE0;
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
	// b 0x82590f00
	goto loc_82590F00;
loc_82590BE0:
	// add r7,r11,r27
	ctx.r7.u64 = r11.u64 + r27.u64;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bge cr6,0x82590d88
	if (!cr6.lt) goto loc_82590D88;
	// rlwinm r11,r8,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// li r22,0
	r22.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// blt cr6,0x82590c04
	if (cr6.lt) goto loc_82590C04;
	// add r22,r11,r8
	r22.u64 = r11.u64 + ctx.r8.u64;
loc_82590C04:
	// cmplw cr6,r22,r7
	cr6.compare<uint32_t>(r22.u32, ctx.r7.u32, xer);
	// bge cr6,0x82590c10
	if (!cr6.lt) goto loc_82590C10;
	// mr r22,r7
	r22.u64 = ctx.r7.u64;
loc_82590C10:
	// mr r30,r22
	r30.u64 = r22.u64;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82590c58
	if (cr6.eq) goto loc_82590C58;
	// li r11,-1
	r11.s64 = -1;
	// twllei r22,0
	if (r22.s32 == 0 || r22.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r22
	r11.u64 = uint32_t(r22.u32 ? r11.u32 / r22.u32 : 0);
	// cmplwi cr6,r11,56
	cr6.compare<uint32_t>(r11.u32, 56, xer);
	// bge cr6,0x82590c58
	if (!cr6.lt) goto loc_82590C58;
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
loc_82590C58:
	// mulli r3,r30,56
	ctx.r3.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(56));
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r11,r11,r28
	r11.u64 = r28.u64 - r11.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// divw r25,r11,r23
	r25.u64 = uint32_t((r23.s32 && !(r11.s32 == INT32_MIN && r23.s32 == -1)) ? r11.s32 / r23.s32 : 0);
	// mr r26,r27
	r26.u64 = r27.u64;
	// mulli r11,r25,56
	r11.s64 = static_cast<int64_t>(r25.u64 * static_cast<uint64_t>(56));
	// add r29,r11,r3
	r29.u64 = r11.u64 + ctx.r3.u64;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82590ca4
	if (cr6.eq) goto loc_82590CA4;
loc_82590C84:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82590c98
	if (cr6.eq) goto loc_82590C98;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82590f08
	sub_82590F08(ctx, base);
loc_82590C98:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// addi r29,r29,56
	r29.s64 = r29.s64 + 56;
	// bne 0x82590c84
	if (!cr0.eq) goto loc_82590C84;
loc_82590CA4:
	// lwz r29,4(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r26,r30
	r26.u64 = r30.u64;
	// b 0x82590ccc
	goto loc_82590CCC;
loc_82590CB0:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82590cc4
	if (cr6.eq) goto loc_82590CC4;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82590f08
	sub_82590F08(ctx, base);
loc_82590CC4:
	// addi r29,r29,56
	r29.s64 = r29.s64 + 56;
	// addi r26,r26,56
	r26.s64 = r26.s64 + 56;
loc_82590CCC:
	// cmplw cr6,r29,r28
	cr6.compare<uint32_t>(r29.u32, r28.u32, xer);
	// bne cr6,0x82590cb0
	if (!cr6.eq) goto loc_82590CB0;
	// add r11,r25,r27
	r11.u64 = r25.u64 + r27.u64;
	// lwz r26,8(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mulli r11,r11,56
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(56));
	// add r29,r11,r30
	r29.u64 = r11.u64 + r30.u64;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(r28.u32, r26.u32, xer);
	// beq cr6,0x82590d1c
	if (cr6.eq) goto loc_82590D1C;
	// subf r11,r11,r29
	r11.u64 = r29.u64 - r11.u64;
	// subf r11,r30,r11
	r11.u64 = r11.u64 - r30.u64;
	// add r28,r11,r28
	r28.u64 = r11.u64 + r28.u64;
loc_82590CF8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82590d0c
	if (cr6.eq) goto loc_82590D0C;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82590f08
	sub_82590F08(ctx, base);
loc_82590D0C:
	// addi r28,r28,56
	r28.s64 = r28.s64 + 56;
	// addi r29,r29,56
	r29.s64 = r29.s64 + 56;
	// cmplw cr6,r28,r26
	cr6.compare<uint32_t>(r28.u32, r26.u32, xer);
	// bne cr6,0x82590cf8
	if (!cr6.eq) goto loc_82590CF8;
loc_82590D1C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r29,8(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// subf r10,r11,r29
	ctx.r10.u64 = r29.u64 - r11.u64;
	// divw r10,r10,r23
	ctx.r10.u64 = uint32_t((r23.s32 && !(ctx.r10.s32 == INT32_MIN && r23.s32 == -1)) ? ctx.r10.s32 / r23.s32 : 0);
	// add r27,r10,r27
	r27.u64 = ctx.r10.u64 + r27.u64;
	// beq cr6,0x82590d68
	if (cr6.eq) goto loc_82590D68;
	// mr r28,r11
	r28.u64 = r11.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x82590d60
	if (cr6.eq) goto loc_82590D60;
loc_82590D44:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r28,8
	ctx.r3.s64 = r28.s64 + 8;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r28,r28,56
	r28.s64 = r28.s64 + 56;
	// cmplw cr6,r28,r29
	cr6.compare<uint32_t>(r28.u32, r29.u32, xer);
	// bne cr6,0x82590d44
	if (!cr6.eq) goto loc_82590D44;
loc_82590D60:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82590D68:
	// mulli r10,r22,56
	ctx.r10.s64 = static_cast<int64_t>(r22.u64 * static_cast<uint64_t>(56));
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// mulli r11,r27,56
	r11.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(56));
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x82590f00
	goto loc_82590F00;
loc_82590D88:
	// subf r11,r28,r9
	r11.u64 = ctx.r9.u64 - r28.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// divw r11,r11,r23
	r11.u64 = uint32_t((r23.s32 && !(r11.s32 == INT32_MIN && r23.s32 == -1)) ? r11.s32 / r23.s32 : 0);
	// cmplw cr6,r11,r27
	cr6.compare<uint32_t>(r11.u32, r27.u32, xer);
	// bge cr6,0x82590e54
	if (!cr6.lt) goto loc_82590E54;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82590f08
	sub_82590F08(ctx, base);
	// mulli r26,r27,56
	r26.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(56));
	// add r30,r26,r28
	r30.u64 = r26.u64 + r28.u64;
	// lwz r25,8(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r28,r25
	cr6.compare<uint32_t>(r28.u32, r25.u32, xer);
	// beq cr6,0x82590de0
	if (cr6.eq) goto loc_82590DE0;
	// subf r29,r26,r30
	r29.u64 = r30.u64 - r26.u64;
loc_82590DBC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82590dd0
	if (cr6.eq) goto loc_82590DD0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82590f08
	sub_82590F08(ctx, base);
loc_82590DD0:
	// addi r29,r29,56
	r29.s64 = r29.s64 + 56;
	// addi r30,r30,56
	r30.s64 = r30.s64 + 56;
	// cmplw cr6,r29,r25
	cr6.compare<uint32_t>(r29.u32, r25.u32, xer);
	// bne cr6,0x82590dbc
	if (!cr6.eq) goto loc_82590DBC;
loc_82590DE0:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r10,r28,r11
	ctx.r10.u64 = r11.u64 - r28.u64;
	// mr r29,r11
	r29.u64 = r11.u64;
	// divw r11,r10,r23
	r11.u64 = uint32_t((r23.s32 && !(ctx.r10.s32 == INT32_MIN && r23.s32 == -1)) ? ctx.r10.s32 / r23.s32 : 0);
	// subf. r30,r11,r27
	r30.u64 = r27.u64 - r11.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82590e18
	if (cr0.eq) goto loc_82590E18;
loc_82590DF8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82590e0c
	if (cr6.eq) goto loc_82590E0C;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82590f08
	sub_82590F08(ctx, base);
loc_82590E0C:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r29,r29,56
	r29.s64 = r29.s64 + 56;
	// bne 0x82590df8
	if (!cr0.eq) goto loc_82590DF8;
loc_82590E18:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r29,r28
	r29.u64 = r28.u64;
	// add r11,r26,r11
	r11.u64 = r26.u64 + r11.u64;
	// subf r30,r26,r11
	r30.u64 = r11.u64 - r26.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// beq cr6,0x82590e4c
	if (cr6.eq) goto loc_82590E4C;
loc_82590E34:
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82591078
	sub_82591078(ctx, base);
	// addi r29,r29,56
	r29.s64 = r29.s64 + 56;
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(r29.u32, r30.u32, xer);
	// bne cr6,0x82590e34
	if (!cr6.eq) goto loc_82590E34;
loc_82590E4C:
	// addi r3,r1,184
	ctx.r3.s64 = ctx.r1.s64 + 184;
	// b 0x82590ef4
	goto loc_82590EF4;
loc_82590E54:
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82590f08
	sub_82590F08(ctx, base);
	// mulli r25,r27,56
	r25.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(56));
	// lwz r29,8(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r30,r25,r29
	r30.u64 = r29.u64 - r25.u64;
	// mr r27,r29
	r27.u64 = r29.u64;
	// mr r26,r30
	r26.u64 = r30.u64;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x82590e9c
	if (cr6.eq) goto loc_82590E9C;
loc_82590E78:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82590e8c
	if (cr6.eq) goto loc_82590E8C;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82590f08
	sub_82590F08(ctx, base);
loc_82590E8C:
	// addi r26,r26,56
	r26.s64 = r26.s64 + 56;
	// addi r27,r27,56
	r27.s64 = r27.s64 + 56;
	// cmplw cr6,r26,r29
	cr6.compare<uint32_t>(r26.u32, r29.u32, xer);
	// bne cr6,0x82590e78
	if (!cr6.eq) goto loc_82590E78;
loc_82590E9C:
	// stw r27,8(r31)
	REX_STORE_U32(r31.u32 + 8, r27.u32);
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// beq cr6,0x82590ec8
	if (cr6.eq) goto loc_82590EC8;
	// subf r30,r30,r29
	r30.u64 = r29.u64 - r30.u64;
loc_82590EB0:
	// addi r31,r31,-56
	r31.s64 = r31.s64 + -56;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// add r3,r31,r30
	ctx.r3.u64 = r31.u64 + r30.u64;
	// bl 0x82591078
	sub_82591078(ctx, base);
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// bne cr6,0x82590eb0
	if (!cr6.eq) goto loc_82590EB0;
loc_82590EC8:
	// add r30,r25,r28
	r30.u64 = r25.u64 + r28.u64;
	// mr r31,r28
	r31.u64 = r28.u64;
	// cmplw cr6,r28,r30
	cr6.compare<uint32_t>(r28.u32, r30.u32, xer);
	// beq cr6,0x82590ef0
	if (cr6.eq) goto loc_82590EF0;
loc_82590ED8:
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82591078
	sub_82591078(ctx, base);
	// addi r31,r31,56
	r31.s64 = r31.s64 + 56;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x82590ed8
	if (!cr6.eq) goto loc_82590ED8;
loc_82590EF0:
	// addi r3,r1,248
	ctx.r3.s64 = ctx.r1.s64 + 248;
loc_82590EF4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82590F00:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_825CB9D0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,232(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 232, temp.u32);
	// lfs f0,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,236(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 236, temp.u32);
	// lfs f0,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,240(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 240, temp.u32);
	// lfs f0,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,244(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 244, temp.u32);
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lfs f0,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,248(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 248, temp.u32);
	// lfs f0,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,252(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 252, temp.u32);
	// lfs f0,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,256(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 256, temp.u32);
	// lfs f0,12(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,260(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 260, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825D57D0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r28,r3,28
	r28.s64 = ctx.r3.s64 + 28;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825d5810
	if (cr6.eq) goto loc_825D5810;
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// li r11,1
	r11.s64 = 1;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
loc_825D5810:
	// stb r11,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r11.u8);
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825d5930
	if (cr0.eq) goto loc_825D5930;
loc_825D581C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825d5830
	if (cr6.eq) goto loc_825D5830;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// b 0x825d5834
	goto loc_825D5834;
loc_825D5830:
	// addi r11,r26,40
	r11.s64 = r26.s64 + 40;
loc_825D5834:
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r11,40(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 40);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825d5918
	if (cr0.eq) goto loc_825D5918;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822a3218
	sub_822A3218(ctx, base);
	// lwa r10,4(r27)
	ctx.r10.s64 = int32_t(REX_LOAD_U32(r27.u32 + 4));
	// std r10,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.r10.u64);
	// lfd f13,104(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// lwa r11,0(r27)
	r11.s64 = int32_t(REX_LOAD_U32(r27.u32 + 0));
	// li r6,3
	ctx.r6.s64 = 3;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// lfd f0,96(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// frsp f1,f0
	ctx.f1.f64 = double(float(f0.f64));
	// lwz r11,156(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 156);
	// frsp f2,f13
	ctx.f2.f64 = double(float(ctx.f13.f64));
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825d58bc
	if (cr6.eq) goto loc_825D58BC;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_825D58BC:
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825d5918
	if (cr0.eq) goto loc_825D5918;
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x825d58d8
	if (!cr6.eq) goto loc_825D58D8;
	// li r11,0
	r11.s64 = 0;
	// b 0x825d58e4
	goto loc_825D58E4;
loc_825D58D8:
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
loc_825D58E4:
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r10,r10,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x825d5908
	if (!cr6.lt) goto loc_825D5908;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r30,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r30.u32);
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// b 0x825d5918
	goto loc_825D5918;
loc_825D5908:
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8226d6a8
	sub_8226D6A8(ctx, base);
loc_825D5918:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x825d7a78
	sub_825D7A78(ctx, base);
	// lbz r11,92(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 92);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x825d581c
	if (!cr0.eq) goto loc_825D581C;
loc_825D5930:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_825E4EC0) {
	REX_FUNC_PROLOGUE();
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// bl 0x8224a700
	sub_8224A700(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8224a8d0
	sub_8224A8D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825E8640) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r10,8884(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8884);
	// addi r11,r10,76
	r11.s64 = ctx.r10.s64 + 76;
	// lwz r9,84(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 84);
	// lwz r8,80(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// srawi. r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r9,80(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 80);
	// subf r11,r11,r8
	r11.u64 = ctx.r8.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lwz r11,-4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -4);
	// stw r11,92(r10)
	REX_STORE_U32(ctx.r10.u32 + 92, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825EA9E8) {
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
	// lis r11,2730
	r11.s64 = 178913280;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// ori r11,r11,43689
	r11.u64 = r11.u64 | 43689;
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
	// blt cr6,0x825eaa60
	if (cr6.lt) goto loc_825EAA60;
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
loc_825EAA60:
	// li r3,40
	ctx.r3.s64 = 40;
	// lwz r28,4(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r25,0
	r25.s64 = 0;
	// beq 0x825eaa9c
	if (cr0.eq) goto loc_825EAA9C;
	// stw r28,0(r30)
	REX_STORE_U32(r30.u32 + 0, r28.u32);
	// addi r3,r30,12
	ctx.r3.s64 = r30.s64 + 12;
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// li r5,24
	ctx.r5.s64 = 24;
	// stw r28,8(r30)
	REX_STORE_U32(r30.u32 + 8, r28.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// stb r25,36(r30)
	REX_STORE_U8(r30.u32 + 36, r25.u8);
	// stb r25,37(r30)
	REX_STORE_U8(r30.u32 + 37, r25.u8);
loc_825EAA9C:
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
	// bne cr6,0x825eaac8
	if (!cr6.eq) goto loc_825EAAC8;
	// stw r30,4(r11)
	REX_STORE_U32(r11.u32 + 4, r30.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// b 0x825eab00
	goto loc_825EAB00;
loc_825EAAC8:
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825eaaec
	if (cr0.eq) goto loc_825EAAEC;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x825eab04
	if (!cr6.eq) goto loc_825EAB04;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// b 0x825eab04
	goto loc_825EAB04;
loc_825EAAEC:
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x825eab04
	if (!cr6.eq) goto loc_825EAB04;
loc_825EAB00:
	// stw r30,8(r11)
	REX_STORE_U32(r11.u32 + 8, r30.u32);
loc_825EAB04:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// li r28,1
	r28.s64 = 1;
	// mr r31,r30
	r31.u64 = r30.u64;
	// b 0x825eabf4
	goto loc_825EABF4;
loc_825EAB18:
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r4,r9
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r9.u32, xer);
	// bne cr6,0x825eab7c
	if (!cr6.eq) goto loc_825EAB7C;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lbz r9,36(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 36);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x825eab8c
	if (cr0.eq) goto loc_825EAB8C;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x825eab54
	if (!cr6.eq) goto loc_825EAB54;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x825e20c8
	sub_825E20C8(ctx, base);
loc_825EAB54:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stb r28,36(r11)
	REX_STORE_U8(r11.u32 + 36, r28.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r25,36(r11)
	REX_STORE_U8(r11.u32 + 36, r25.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82382fb0
	sub_82382FB0(ctx, base);
	// b 0x825eabec
	goto loc_825EABEC;
loc_825EAB7C:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lbz r9,36(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 36);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x825eabb0
	if (!cr0.eq) goto loc_825EABB0;
loc_825EAB8C:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stb r28,36(r9)
	REX_STORE_U8(ctx.r9.u32 + 36, r28.u8);
	// stb r28,36(r10)
	REX_STORE_U8(ctx.r10.u32 + 36, r28.u8);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stb r25,36(r10)
	REX_STORE_U8(ctx.r10.u32 + 36, r25.u8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x825eabec
	goto loc_825EABEC;
loc_825EABB0:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bne cr6,0x825eabc8
	if (!cr6.eq) goto loc_825EABC8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82382fb0
	sub_82382FB0(ctx, base);
loc_825EABC8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stb r28,36(r11)
	REX_STORE_U8(r11.u32 + 36, r28.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r25,36(r11)
	REX_STORE_U8(r11.u32 + 36, r25.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r4,4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x825e20c8
	sub_825E20C8(ctx, base);
loc_825EABEC:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
loc_825EABF4:
	// lbz r10,36(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 36);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x825eab18
	if (cr0.eq) goto loc_825EAB18;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// stw r30,0(r24)
	REX_STORE_U32(r24.u32 + 0, r30.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stb r28,36(r11)
	REX_STORE_U8(r11.u32 + 36, r28.u8);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8260AB40) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r11,18504
	ctx.r4.s64 = r11.s64 + 18504;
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
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r30,0
	r30.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// bl 0x825dc7f0
	sub_825DC7F0(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,8(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8260aba8
	if (cr6.eq) goto loc_8260ABA8;
	// li r31,1
	r31.s64 = 1;
	// mr r30,r11
	r30.u64 = r11.u64;
loc_8260ABA8:
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lbz r11,88(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq 0x8260abe0
	if (cr0.eq) goto loc_8260ABE0;
	// lwz r31,36(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 36);
	// bne cr6,0x8260abd8
	if (!cr6.eq) goto loc_8260ABD8;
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
loc_8260ABD8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8260ac00
	goto loc_8260AC00;
loc_8260ABE0:
	// bne cr6,0x8260abfc
	if (!cr6.eq) goto loc_8260ABFC;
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
loc_8260ABFC:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
loc_8260AC00:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82615A10) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// stb r10,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lbz r9,21(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82615a60
	if (!cr0.eq) goto loc_82615A60;
	// lwz r9,0(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
loc_82615A38:
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x82615a4c
	if (!cr6.lt) goto loc_82615A4C;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82615a54
	goto loc_82615A54;
loc_82615A4C:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82615A54:
	// lbz r8,21(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 21);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82615a38
	if (cr0.eq) goto loc_82615A38;
loc_82615A60:
	// lwz r9,4(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stw r10,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82615a88
	if (cr6.eq) goto loc_82615A88;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82615a88
	if (cr6.lt) goto loc_82615A88;
	// addi r11,r1,-16
	r11.s64 = ctx.r1.s64 + -16;
	// b 0x82615a90
	goto loc_82615A90;
loc_82615A88:
	// stw r9,-12(r1)
	REX_STORE_U32(ctx.r1.u32 + -12, ctx.r9.u32);
	// addi r11,r1,-12
	r11.s64 = ctx.r1.s64 + -12;
loc_82615A90:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stb r10,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8261B930) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8261b970
	if (cr6.lt) goto loc_8261B970;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x8261b974
	goto loc_8261B974;
loc_8261B970:
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
loc_8261B974:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8261b984
	if (!cr6.eq) goto loc_8261B984;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r11,8992
	ctx.r4.s64 = r11.s64 + 8992;
loc_8261B984:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8250f360
	sub_8250F360(ctx, base);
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

DEFINE_REX_FUNC(sub_8261F738) {
	REX_FUNC_PROLOGUE();
	// lbz r3,244(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 244);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8261FBD0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,9004(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9004);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8261fc10
	if (!cr6.eq) goto loc_8261FC10;
	// li r3,348
	ctx.r3.s64 = 348;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8261fc08
	if (cr0.eq) goto loc_8261FC08;
	// bl 0x8261fa50
	sub_8261FA50(ctx, base);
	// b 0x8261fc0c
	goto loc_8261FC0C;
loc_8261FC08:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8261FC0C:
	// stw r3,9004(r31)
	REX_STORE_U32(r31.u32 + 9004, ctx.r3.u32);
loc_8261FC10:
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

DEFINE_REX_FUNC(sub_826263F8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r30,r3,84
	r30.s64 = ctx.r3.s64 + 84;
	// li r29,-1
	r29.s64 = -1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826264cc
	if (cr0.eq) goto loc_826264CC;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826265b0
	sub_826265B0(ctx, base);
	// bl 0x8261fbd0
	sub_8261FBD0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82621b18
	sub_82621B18(ctx, base);
	// lhz r11,268(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 268);
	// li r28,0
	r28.s64 = 0;
	// rlwinm r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// beq cr6,0x826264b4
	if (cr6.eq) goto loc_826264B4;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826266d0
	sub_826266D0(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826264a4
	if (cr6.eq) goto loc_826264A4;
	// bl 0x8261fbd0
	sub_8261FBD0(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stb r28,87(r1)
	REX_STORE_U8(ctx.r1.u32 + 87, r28.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// stb r11,95(r1)
	REX_STORE_U8(ctx.r1.u32 + 95, r11.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// mr r9,r29
	ctx.r9.u64 = r29.u64;
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// bl 0x82621268
	sub_82621268(ctx, base);
loc_826264A4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_826264B4:
	// stb r28,76(r31)
	REX_STORE_U8(r31.u32 + 76, r28.u8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,28(r30)
	REX_STORE_U32(r30.u32 + 28, r11.u32);
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_826264CC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82632608) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// std r3,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, ctx.r3.u64);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// bl 0x825f27c0
	sub_825F27C0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r23,1
	r23.s64 = 1;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// slw r10,r23,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r23.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// and. r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82632ae0
	if (!cr0.eq) goto loc_82632AE0;
	// lwz r29,192(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 192);
	// lwz r30,0(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm. r10,r30,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// add r31,r11,r24
	r31.u64 = r11.u64 + r24.u64;
	// beq 0x82632834
	if (cr0.eq) goto loc_82632834;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// clrlwi r27,r30,1
	r27.u64 = r30.u32 & 0x7FFFFFFF;
	// lbz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 0);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// mr r30,r11
	r30.u64 = r11.u64;
	// rlwimi r9,r11,16,0,15
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r9.u64 & 0xFFFFFFFF0000FFFF);
	// rlwinm r8,r11,24,16,23
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF00;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// rlwinm r11,r9,8,0,15
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFF0000;
	// or r11,r11,r8
	r11.u64 = r11.u64 | ctx.r8.u64;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x82632ab8
	if (cr6.eq) goto loc_82632AB8;
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// add r31,r11,r29
	r31.u64 = r11.u64 + r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r28,r31,r30
	r28.u64 = REX_LOAD_U32(r31.u32 + r30.u32);
	// bl 0x825f27c0
	sub_825F27C0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// slw r10,r23,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r23.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// and. r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82632ae0
	if (!cr0.eq) goto loc_82632AE0;
	// rotlwi r11,r28,0
	r11.u64 = __builtin_rotateleft32(r28.u32, 0);
	// lbzx r10,r31,r30
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + r30.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// rlwinm r8,r11,24,16,23
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF00;
	// rlwimi r9,r11,16,0,15
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r9.u64 & 0xFFFFFFFF0000FFFF);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// rlwinm r11,r9,8,0,15
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFF0000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// or r11,r11,r8
	r11.u64 = r11.u64 | ctx.r8.u64;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stwx r11,r31,r30
	REX_STORE_U32(r31.u32 + r30.u32, r11.u32);
	// bl 0x825f27c0
	sub_825F27C0(ctx, base);
	// rlwinm. r11,r27,3,31,31
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// slw r10,r23,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r23.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// beq 0x8263279c
	if (cr0.eq) goto loc_8263279C;
	// clrlwi r11,r27,16
	r11.u64 = r27.u32 & 0xFFFF;
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// bne cr6,0x82632768
	if (!cr6.eq) goto loc_82632768;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82632ab8
	if (cr6.eq) goto loc_82632AB8;
	// addi r31,r30,4
	r31.s64 = r30.s64 + 4;
loc_82632740:
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82632608
	sub_82632608(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r31,r31,8
	r31.s64 = r31.s64 + 8;
	// bne 0x82632740
	if (!cr0.eq) goto loc_82632740;
	// b 0x82632ab8
	goto loc_82632AB8;
loc_82632768:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82632ab8
	if (cr6.eq) goto loc_82632AB8;
	// addi r31,r30,4
	r31.s64 = r30.s64 + 4;
loc_82632774:
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82632608
	sub_82632608(ctx, base);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x82632774
	if (!cr0.eq) goto loc_82632774;
	// b 0x82632ab8
	goto loc_82632AB8;
loc_8263279C:
	// rlwinm. r11,r27,2,31,31
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826327e8
	if (cr0.eq) goto loc_826327E8;
	// rlwinm r11,r27,4,12,27
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 4) & 0xFFFF0;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r29,40(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 40);
	// beq cr6,0x82632ab8
	if (cr6.eq) goto loc_82632AB8;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// mr r31,r28
	r31.u64 = r28.u64;
loc_826327C0:
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82632608
	sub_82632608(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// add r30,r30,r29
	r30.u64 = r30.u64 + r29.u64;
	// bne 0x826327c0
	if (!cr0.eq) goto loc_826327C0;
	// b 0x82632ab8
	goto loc_82632AB8;
loc_826327E8:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8262fcd0
	sub_8262FCD0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// ble cr6,0x82632ab8
	if (!cr6.gt) goto loc_82632AB8;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82632ab8
	if (cr6.eq) goto loc_82632AB8;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// mr r31,r28
	r31.u64 = r28.u64;
loc_8263280C:
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82632608
	sub_82632608(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// add r30,r29,r30
	r30.u64 = r29.u64 + r30.u64;
	// bne 0x8263280c
	if (!cr0.eq) goto loc_8263280C;
	// b 0x82632ab8
	goto loc_82632AB8;
loc_82632834:
	// rlwinm. r11,r30,3,31,31
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826328e0
	if (cr0.eq) goto loc_826328E0;
	// clrlwi r11,r30,16
	r11.u64 = r30.u32 & 0xFFFF;
	// addis r11,r11,-1
	r11.s64 = r11.s64 + -65536;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82632888
	if (cr0.eq) goto loc_82632888;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// lbz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 0);
	// addi r5,r24,4
	ctx.r5.s64 = r24.s64 + 4;
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// rlwimi r7,r9,16,0,15
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0xFFFF0000) | (ctx.r7.u64 & 0xFFFFFFFF0000FFFF);
	// rlwinm r6,r9,24,16,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF00;
	// rlwinm r9,r7,8,0,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFF0000;
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// b 0x82632894
	goto loc_82632894;
loc_82632888:
	// rlwinm r10,r30,0,3,1
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFFDFFFFFFF;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r11,r31
	r11.u64 = r31.u64;
loc_82632894:
	// rlwinm. r9,r10,2,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x826328a8
	if (!cr0.eq) goto loc_826328A8;
	// clrlwi r9,r10,16
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplwi cr6,r9,14
	cr6.compare<uint32_t>(ctx.r9.u32, 14, xer);
	// beq cr6,0x82632a80
	if (cr6.eq) goto loc_82632A80;
loc_826328A8:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 0);
	// mr r7,r9
	ctx.r7.u64 = ctx.r9.u64;
	// mr r5,r9
	ctx.r5.u64 = ctx.r9.u64;
	// rlwimi r7,r9,16,0,15
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 16) & 0xFFFF0000) | (ctx.r7.u64 & 0xFFFFFFFF0000FFFF);
	// rlwinm r6,r9,24,16,23
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0xFF00;
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// rlwinm r9,r7,8,0,15
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFF0000;
	// or r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 | ctx.r6.u64;
	// or r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 | ctx.r8.u64;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// beq cr6,0x82632ab8
	if (cr6.eq) goto loc_82632AB8;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// b 0x82632a88
	goto loc_82632A88;
loc_826328E0:
	// rlwinm. r11,r30,2,31,31
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82632958
	if (cr0.eq) goto loc_82632958;
	// rlwinm r11,r30,4,12,27
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFF0;
	// clrlwi r10,r30,16
	ctx.r10.u64 = r30.u32 & 0xFFFF;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// li r31,0
	r31.s64 = 0;
	// addi r28,r11,28
	r28.s64 = r11.s64 + 28;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// add r30,r11,r29
	r30.u64 = r11.u64 + r29.u64;
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82632ab8
	if (cr6.eq) goto loc_82632AB8;
loc_82632914:
	// subfc r11,r11,r31
	xer.ca = r31.u32 >= r11.u32;
	r11.u64 = r31.u64 - r11.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// and r11,r11,r30
	r11.u64 = r11.u64 & r30.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r5,r11,r24
	ctx.r5.u64 = r11.u64 + r24.u64;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// bl 0x82632608
	sub_82632608(ctx, base);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x82632914
	if (cr6.lt) goto loc_82632914;
	// b 0x82632ab8
	goto loc_82632AB8;
loc_82632958:
	// clrlwi r11,r30,16
	r11.u64 = r30.u32 & 0xFFFF;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(r11.u32, 14, xer);
	// bne cr6,0x82632a44
	if (!cr6.eq) goto loc_82632A44;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lbz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 0);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// mr r30,r11
	r30.u64 = r11.u64;
	// rlwimi r9,r11,16,0,15
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r9.u64 & 0xFFFFFFFF0000FFFF);
	// rlwinm r8,r11,24,16,23
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF00;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// rlwinm r11,r9,8,0,15
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFF0000;
	// or r11,r11,r8
	r11.u64 = r11.u64 | ctx.r8.u64;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x82632ab8
	if (cr6.eq) goto loc_82632AB8;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825f27c0
	sub_825F27C0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// slw r10,r23,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r23.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// and. r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82632ab8
	if (!cr0.eq) goto loc_82632AB8;
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x826329f4
	if (!cr6.gt) goto loc_826329F4;
	// addi r9,r9,-2
	ctx.r9.s64 = ctx.r9.s64 + -2;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_826329E0:
	// lbz r10,2(r9)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + 2);
	// lhz r8,2(r9)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r9.u32 + 2);
	// rlwimi r10,r8,8,8,23
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFF00) | (ctx.r10.u64 & 0xFFFFFFFFFF0000FF);
	// sthu r10,2(r9)
	ea = 2 + ctx.r9.u32;
	REX_STORE_U16(ea, ctx.r10.u16);
	ctx.r9.u32 = ea;
	// bdnz 0x826329e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826329E0;
loc_826329F4:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// rlwinm r7,r10,24,16,23
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFF00;
	// rlwimi r8,r10,16,0,15
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF0000) | (ctx.r8.u64 & 0xFFFFFFFF0000FFFF);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r8,8,0,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFF0000;
	// or r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 | ctx.r7.u64;
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// bl 0x825f27c0
	sub_825F27C0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// slw r10,r23,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r23.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// b 0x82632ab8
	goto loc_82632AB8;
loc_82632A44:
	// cmplwi cr6,r11,17
	cr6.compare<uint32_t>(r11.u32, 17, xer);
	// bne cr6,0x82632a9c
	if (!cr6.eq) goto loc_82632A9C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lbz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 0);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// rlwinm r8,r11,24,16,23
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF00;
	// rlwimi r9,r11,16,0,15
	ctx.r9.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000) | (ctx.r9.u64 & 0xFFFFFFFF0000FFFF);
	// rlwinm r11,r9,8,0,15
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFF0000;
	// or r11,r11,r8
	r11.u64 = r11.u64 | ctx.r8.u64;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82632ab8
	if (cr6.eq) goto loc_82632AB8;
	// addi r5,r24,4
	ctx.r5.s64 = r24.s64 + 4;
loc_82632A80:
	// li r11,14
	r11.s64 = 14;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
loc_82632A88:
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82632608
	sub_82632608(ctx, base);
	// b 0x82632ab8
	goto loc_82632AB8;
loc_82632A9C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8262fcd0
	sub_8262FCD0(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// ble cr6,0x82632ab8
	if (!cr6.gt) goto loc_82632AB8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826341d0
	sub_826341D0(ctx, base);
loc_82632AB8:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825f27c0
	sub_825F27C0(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// slw r10,r23,r10
	ctx.r10.u64 = ctx.r10.u8 & 0x20 ? 0 : (r23.u32 << (ctx.r10.u8 & 0x3F));
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82632AE0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_8267D280) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,232(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 232);
	// mtctr r11
	ctr.u64 = r11.u64;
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

DEFINE_REX_FUNC(sub_8267E5C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,200(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 200);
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

DEFINE_REX_FUNC(sub_82681700) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82aafe90
	sub_82AAFE90(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8988(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8988);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bne cr6,0x826817b0
	if (!cr6.eq) goto loc_826817B0;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r10,0(r13)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r9,136
	ctx.r9.s64 = 136;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r11,8784(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8784);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,180(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 180);
	// lwz r8,40(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 40);
	// stwx r11,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r11.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r30,16(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addis r29,r30,8
	r29.s64 = r30.s64 + 524288;
	// addi r29,r29,16
	r29.s64 = r29.s64 + 16;
loc_82681760:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x8268177c
	if (!cr6.gt) goto loc_8268177C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826808c0
	sub_826808C0(ctx, base);
	// b 0x82681760
	goto loc_82681760;
loc_8268177C:
	// lbz r11,32(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82681760
	if (cr0.eq) goto loc_82681760;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bgt cr6,0x82681760
	if (cr6.gt) goto loc_82681760;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	r11.s64 = 1;
	// stb r11,33(r31)
	REX_STORE_U8(r31.u32 + 33, r11.u8);
loc_826817B0:
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8268A958) {
	REX_FUNC_PROLOGUE();
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-608(r1)
	ea = -608 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,255
	ctx.r5.s64 = 255;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a9b818
	sub_82A9B818(ctx, base);
	// addi r1,r1,608
	ctx.r1.s64 = ctx.r1.s64 + 608;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8268CD08) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8268cd1c
	if (cr6.eq) goto loc_8268CD1C;
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// blr 
	return;
loc_8268CD1C:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8268E3F0) {
	REX_FUNC_PROLOGUE();
	PPCRegister temp{};
	// stfs f1,312(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 312, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8268EA88) {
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
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r11,r11,-10972
	r11.s64 = r11.s64 + -10972;
	// addi r29,r3,132
	r29.s64 = ctx.r3.s64 + 132;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r3,136(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8268eab8
	if (cr6.eq) goto loc_8268EAB8;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8268EAB8:
	// li r31,0
	r31.s64 = 0;
	// addi r28,r30,116
	r28.s64 = r30.s64 + 116;
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// stw r31,8(r29)
	REX_STORE_U32(r29.u32 + 8, r31.u32);
	// stw r31,12(r29)
	REX_STORE_U32(r29.u32 + 12, r31.u32);
	// lwz r3,120(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8268eadc
	if (cr6.eq) goto loc_8268EADC;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8268EADC:
	// stw r31,4(r28)
	REX_STORE_U32(r28.u32 + 4, r31.u32);
	// addi r3,r30,64
	ctx.r3.s64 = r30.s64 + 64;
	// stw r31,8(r28)
	REX_STORE_U32(r28.u32 + 8, r31.u32);
	// stw r31,12(r28)
	REX_STORE_U32(r28.u32 + 12, r31.u32);
	// bl 0x826589b8
	sub_826589B8(ctx, base);
	// addi r3,r30,12
	ctx.r3.s64 = r30.s64 + 12;
	// bl 0x826589b8
	sub_826589B8(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r11,r11,-12320
	r11.s64 = r11.s64 + -12320;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82693510) {
	REX_FUNC_PROLOGUE();
	// lwz r3,440(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 440);
	// b 0x82d91498
	sub_82D91498(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82695440) {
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
	// addi r3,r3,316
	ctx.r3.s64 = ctx.r3.s64 + 316;
	// li r5,124
	ctx.r5.s64 = 124;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r11,0
	r11.s64 = 0;
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stb r11,20(r31)
	REX_STORE_U8(r31.u32 + 20, r11.u8);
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

DEFINE_REX_FUNC(sub_8269B158) {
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
	// bl 0x8269b1a8
	sub_8269B1A8(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8269b188
	if (cr0.eq) goto loc_8269B188;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8269B188:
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

DEFINE_REX_FUNC(sub_8269E5D0) {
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
	// addi r11,r11,-5832
	r11.s64 = r11.s64 + -5832;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq 0x8269e5fc
	if (cr0.eq) goto loc_8269E5FC;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8269E5FC:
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

DEFINE_REX_FUNC(sub_826A64D8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,0(r6)
	r11.u64 = REX_LOAD_U16(ctx.r6.u32 + 0);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a6518
	if (!cr0.eq) goto loc_826A6518;
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x826a6518
	if (cr6.eq) goto loc_826A6518;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x826a6694
	goto loc_826A6694;
loc_826A6518:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a6538
	if (cr6.eq) goto loc_826A6538;
	// mr r11,r26
	r11.u64 = r26.u64;
loc_826A6528:
	// lhzu r10,2(r11)
	ea = 2 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	r11.u32 = ea;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x826a6528
	if (!cr0.eq) goto loc_826A6528;
loc_826A6538:
	// lhz r11,468(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a6548
	if (cr0.eq) goto loc_826A6548;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_826A6548:
	// lwz r31,372(r28)
	r31.u64 = REX_LOAD_U32(r28.u32 + 372);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x826a659c
	if (cr6.eq) goto loc_826A659C;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// ble cr6,0x826a6590
	if (!cr6.gt) goto loc_826A6590;
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// addi r29,r30,24
	r29.s64 = r30.s64 + 24;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm r4,r29,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826a6588
	if (!cr0.eq) goto loc_826A6588;
loc_826A6580:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x826a6694
	goto loc_826A6694;
loc_826A6588:
	// stw r3,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// stw r29,24(r31)
	REX_STORE_U32(r31.u32 + 24, r29.u32);
loc_826A6590:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,372(r28)
	REX_STORE_U32(r28.u32 + 372, r11.u32);
	// b 0x826a65ec
	goto loc_826A65EC;
loc_826A659C:
	// lwz r11,12(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 12);
	// li r3,28
	ctx.r3.s64 = 28;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x826a6580
	if (cr0.eq) goto loc_826A6580;
	// lwz r11,12(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 12);
	// addi r29,r30,24
	r29.s64 = r30.s64 + 24;
	// rlwinm r3,r29,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826a65e8
	if (!cr0.eq) goto loc_826A65E8;
	// lwz r11,20(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 20);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x826a6580
	goto loc_826A6580;
loc_826A65E8:
	// stw r29,24(r31)
	REX_STORE_U32(r31.u32 + 24, r29.u32);
loc_826A65EC:
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// rlwinm r30,r30,1,0,30
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lhz r11,468(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 468);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x826a661c
	if (cr0.eq) goto loc_826A661C;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// sth r11,-2(r10)
	REX_STORE_U16(ctx.r10.u32 + -2, r11.u16);
loc_826A661C:
	// stw r27,0(r31)
	REX_STORE_U32(r31.u32 + 0, r27.u32);
	// stw r25,12(r31)
	REX_STORE_U32(r31.u32 + 12, r25.u32);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lhz r11,0(r26)
	r11.u64 = REX_LOAD_U16(r26.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x826a6654
	if (!cr0.eq) goto loc_826A6654;
	// lwz r11,352(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 352);
	// addi r11,r11,152
	r11.s64 = r11.s64 + 152;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// bne cr6,0x826a6654
	if (!cr6.eq) goto loc_826A6654;
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r27)
	REX_STORE_U32(r27.u32 + 4, r11.u32);
	// b 0x826a6658
	goto loc_826A6658;
loc_826A6654:
	// stw r31,4(r27)
	REX_STORE_U32(r27.u32 + 4, r31.u32);
loc_826A6658:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r31,0(r24)
	REX_STORE_U32(r24.u32 + 0, r31.u32);
	// lwz r11,100(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a6690
	if (cr6.eq) goto loc_826A6690;
	// lwz r10,4(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lwz r4,0(r27)
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + 0);
	// subfic r11,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r5,r11,r26
	ctx.r5.u64 = r11.u64 & r26.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_826A6690:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826A6694:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_826C7B00) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// addi r11,r1,-16
	r11.s64 = ctx.r1.s64 + -16;
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r1,-16
	ctx.r10.s64 = ctx.r1.s64 + -16;
	// lfs f12,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// addi r9,r1,-16
	ctx.r9.s64 = ctx.r1.s64 + -16;
	// lfs f11,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f12,-12(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// stfs f11,-8(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// fadds f13,f0,f1
	ctx.f13.f64 = double(float(f0.f64 + ctx.f1.f64));
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r8,r1,-16
	ctx.r8.s64 = ctx.r1.s64 + -16;
	// stvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f0,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f12,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f0,f1
	f0.f64 = double(float(f0.f64 * ctx.f1.f64));
	// lfs f11,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f12,f12,f1
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmuls f11,f11,f1
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f1.f64));
	// stfs f0,-8(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// stfs f12,-16(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// stfs f11,-12(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f11,-16(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,-8(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-3140(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3140);
	f0.f64 = double(temp.f32);
	// fdivs f0,f0,f13
	f0.f64 = double(float(f0.f64 / ctx.f13.f64));
	// lfs f10,-12(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -12);
	ctx.f10.f64 = double(temp.f32);
	// stfs f13,0(r5)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// fmuls f13,f10,f0
	ctx.f13.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f13,-12(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// fmuls f13,f11,f0
	ctx.f13.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f0,-8(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826D6138) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, ctx.r3.u32);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// li r11,0
	r11.s64 = 0;
	// li r9,512
	ctx.r9.s64 = 512;
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// lwz r10,10060(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 10060);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r9,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// stb r11,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r11.u8);
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// bl 0x826d9dd0
	sub_826D9DD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826d62b0
	if (cr0.eq) goto loc_826D62B0;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r31,r7,7120
	r31.s64 = ctx.r7.s64 + 7120;
	// addi r30,r8,7116
	r30.s64 = ctx.r8.s64 + 7116;
	// addi r29,r9,7108
	r29.s64 = ctx.r9.s64 + 7108;
	// addi r28,r10,7100
	r28.s64 = ctx.r10.s64 + 7100;
	// addi r27,r11,7092
	r27.s64 = r11.s64 + 7092;
loc_826D61AC:
	// cmplwi cr6,r3,38
	cr6.compare<uint32_t>(ctx.r3.u32, 38, xer);
	// bne cr6,0x826d6238
	if (!cr6.eq) goto loc_826D6238;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,180(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// li r5,5
	ctx.r5.s64 = 5;
	// bl 0x82a91b30
	sub_82A91B30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826d6258
	if (cr0.eq) goto loc_826D6258;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,180(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// li r5,5
	ctx.r5.s64 = 5;
	// bl 0x82a91b30
	sub_82A91B30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826d6270
	if (cr0.eq) goto loc_826D6270;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,180(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// li r5,4
	ctx.r5.s64 = 4;
	// bl 0x82a91b30
	sub_82A91B30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826d6278
	if (cr0.eq) goto loc_826D6278;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,180(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// li r5,3
	ctx.r5.s64 = 3;
	// bl 0x82a91b30
	sub_82A91B30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x826d6290
	if (cr0.eq) goto loc_826D6290;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,180(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// li r5,3
	ctx.r5.s64 = 3;
	// bl 0x82a91b30
	sub_82A91B30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x826d629c
	if (cr0.eq) goto loc_826D629C;
	// li r4,38
	ctx.r4.s64 = 38;
	// b 0x826d6240
	goto loc_826D6240;
loc_826D6238:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_826D6240:
	// bl 0x826d5488
	sub_826D5488(ctx, base);
	// addi r3,r1,180
	ctx.r3.s64 = ctx.r1.s64 + 180;
	// bl 0x826d9dd0
	sub_826D9DD0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826d61ac
	if (!cr0.eq) goto loc_826D61AC;
	// b 0x826d62b0
	goto loc_826D62B0;
loc_826D6258:
	// li r4,34
	ctx.r4.s64 = 34;
loc_826D625C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826d5488
	sub_826D5488(ctx, base);
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// addi r11,r11,5
	r11.s64 = r11.s64 + 5;
	// b 0x826d62ac
	goto loc_826D62AC;
loc_826D6270:
	// li r4,39
	ctx.r4.s64 = 39;
	// b 0x826d625c
	goto loc_826D625C;
loc_826D6278:
	// li r4,38
	ctx.r4.s64 = 38;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826d5488
	sub_826D5488(ctx, base);
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x826d62ac
	goto loc_826D62AC;
loc_826D6290:
	// li r4,60
	ctx.r4.s64 = 60;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x826d62a0
	goto loc_826D62A0;
loc_826D629C:
	// li r4,62
	ctx.r4.s64 = 62;
loc_826D62A0:
	// bl 0x826d5488
	sub_826D5488(ctx, base);
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
loc_826D62AC:
	// stw r11,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r11.u32);
loc_826D62B0:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x826d5de0
	sub_826D5DE0(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826d62cc
	if (cr6.eq) goto loc_826D62CC;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_826D62CC:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_826EA6E8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// lis r9,-31967
	ctx.r9.s64 = -2094989312;
	// addi r6,r31,2313
	ctx.r6.s64 = r31.s64 + 2313;
	// addi r5,r9,12172
	ctx.r5.s64 = ctx.r9.s64 + 12172;
	// lwz r11,2280(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2280);
	// add r10,r11,r31
	ctx.r10.u64 = r11.u64 + r31.u64;
	// subfic r4,r11,2048
	xer.ca = r11.u32 <= 2048;
	ctx.r4.u64 = static_cast<uint64_t>(2048) - r11.u64;
	// addi r3,r10,2377
	ctx.r3.s64 = ctx.r10.s64 + 2377;
	// bl 0x826f1bd8
	sub_826F1BD8(ctx, base);
	// lwz r11,2280(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 2280);
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// stw r11,2280(r31)
	REX_STORE_U32(r31.u32 + 2280, r11.u32);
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

DEFINE_REX_FUNC(sub_826EFB90) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// lwz r11,216(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 216);
	// lwz r10,220(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 220);
	// lwz r24,124(r30)
	r24.u64 = REX_LOAD_U32(r30.u32 + 124);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x826efbfc
	if (cr6.eq) goto loc_826EFBFC;
	// lwz r9,224(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 224);
	// lwz r8,204(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 204);
	// lwz r10,208(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 208);
	// lwz r7,220(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 220);
loc_826EFBC8:
	// add r6,r8,r11
	ctx.r6.u64 = ctx.r8.u64 + r11.u64;
	// lwzx r5,r9,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// rotlwi r11,r6,1
	r11.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// divw r4,r6,r10
	ctx.r4.u64 = uint32_t((ctx.r10.s32 && !(ctx.r6.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? ctx.r6.s32 / ctx.r10.s32 : 0);
	// addi r3,r11,-1
	ctx.r3.s64 = r11.s64 + -1;
	// mullw r11,r4,r10
	r11.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r10.s32);
	// subf r11,r11,r6
	r11.u64 = ctx.r6.u64 - r11.u64;
	// andc r6,r10,r3
	ctx.r6.u64 = ctx.r10.u64 & ~ctx.r3.u64;
	// subf r24,r5,r24
	r24.u64 = r24.u64 - ctx.r5.u64;
	// twlgei r6,-1
	if (ctx.r6.s32 == -1 || ctx.r6.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, xer);
	// bne cr6,0x826efbc8
	if (!cr6.eq) goto loc_826EFBC8;
loc_826EFBFC:
	// cmpwi cr6,r24,256
	cr6.compare<int32_t>(r24.s32, 256, xer);
	// bge cr6,0x826efc18
	if (!cr6.lt) goto loc_826EFC18;
	// lwz r11,240(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 240);
	// subf r11,r11,r23
	r11.u64 = r23.u64 - r11.u64;
	// cmplwi cr6,r11,250
	cr6.compare<uint32_t>(r11.u32, 250, xer);
	// ble cr6,0x826efc18
	if (!cr6.gt) goto loc_826EFC18;
	// li r24,256
	r24.s64 = 256;
loc_826EFC18:
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// ble cr6,0x826eff3c
	if (!cr6.gt) goto loc_826EFF3C;
	// lis r11,-31963
	r11.s64 = -2094727168;
	// lis r26,4096
	r26.s64 = 268435456;
	// lis r25,-31967
	r25.s64 = -2094989312;
	// addi r31,r11,-22192
	r31.s64 = r11.s64 + -22192;
loc_826EFC30:
	// lis r4,28001
	ctx.r4.s64 = 1835073536;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r4,r4,30832
	ctx.r4.u64 = ctx.r4.u64 | 30832;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826e85e8
	sub_826E85E8(ctx, base);
	// addi r9,r3,-8
	ctx.r9.s64 = ctx.r3.s64 + -8;
	// cmpw cr6,r9,r24
	cr6.compare<int32_t>(ctx.r9.s32, r24.s32, xer);
	// ble cr6,0x826efc5c
	if (!cr6.gt) goto loc_826EFC5C;
	// mr r9,r24
	ctx.r9.u64 = r24.u64;
loc_826EFC5C:
	// li r29,0
	r29.s64 = 0;
loc_826EFC60:
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x826efce0
	if (!cr6.gt) goto loc_826EFCE0;
	// lwz r11,220(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 220);
	// lwz r10,212(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 212);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x826efce0
	if (cr6.eq) goto loc_826EFCE0;
	// lwz r10,224(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 224);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// ble cr6,0x826efc98
	if (!cr6.gt) goto loc_826EFC98;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// ble cr6,0x826efce0
	if (!cr6.gt) goto loc_826EFCE0;
loc_826EFC98:
	// lwz r8,204(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 204);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r7,208(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 208);
	// add r6,r8,r11
	ctx.r6.u64 = ctx.r8.u64 + r11.u64;
	// twllei r7,0
	if (ctx.r7.s32 == 0 || ctx.r7.u32 < 0u) ppc_trap(ctx, base, 0);
	// divw r5,r6,r7
	ctx.r5.u64 = uint32_t((ctx.r7.s32 && !(ctx.r6.s32 == INT32_MIN && ctx.r7.s32 == -1)) ? ctx.r6.s32 / ctx.r7.s32 : 0);
	// rotlwi r8,r6,1
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r6.u32, 1);
	// mullw r5,r5,r7
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// subf r6,r5,r6
	ctx.r6.u64 = ctx.r6.u64 - ctx.r5.u64;
	// andc r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 & ~ctx.r8.u64;
	// stw r6,220(r30)
	REX_STORE_U32(r30.u32 + 220, ctx.r6.u32);
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// twlgei r8,-1
	if (ctx.r8.s32 == -1 || ctx.r8.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// cmpwi cr6,r11,250
	cr6.compare<int32_t>(r11.s32, 250, xer);
	// bgt cr6,0x826efce0
	if (cr6.gt) goto loc_826EFCE0;
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(r29.s32, 8, xer);
	// blt cr6,0x826efc60
	if (cr6.lt) goto loc_826EFC60;
loc_826EFCE0:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x826eff3c
	if (cr6.eq) goto loc_826EFF3C;
	// lwz r10,220(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 220);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r9,204(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 204);
	// lwz r11,208(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 208);
	// subf r9,r9,r10
	ctx.r9.u64 = ctx.r10.u64 - ctx.r9.u64;
	// lwz r10,224(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 224);
	// twllei r11,0
	if (r11.s32 == 0 || r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// add r8,r9,r11
	ctx.r8.u64 = ctx.r9.u64 + r11.u64;
	// divw r7,r8,r11
	ctx.r7.u64 = uint32_t((r11.s32 && !(ctx.r8.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r8.s32 / r11.s32 : 0);
	// rotlwi r9,r8,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// mullw r7,r7,r11
	ctx.r7.s64 = int64_t(ctx.r7.s32) * int64_t(r11.s32);
	// subf r27,r7,r8
	r27.u64 = ctx.r8.u64 - ctx.r7.u64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// add r4,r10,r27
	ctx.r4.u64 = ctx.r10.u64 + r27.u64;
	// andc r9,r11,r9
	ctx.r9.u64 = r11.u64 & ~ctx.r9.u64;
	// lwzx r11,r10,r27
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r27.u32);
	// twlgei r9,-1
	if (ctx.r9.s32 == -1 || ctx.r9.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// addi r5,r11,16
	ctx.r5.s64 = r11.s64 + 16;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addic. r28,r29,-1
	xer.ca = r29.u32 > 0;
	r28.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// ble 0x826efdec
	if (!cr0.gt) goto loc_826EFDEC;
loc_826EFD3C:
	// lwz r8,208(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 208);
	// lwz r11,204(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 204);
	// lwz r10,224(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 224);
	// twllei r8,0
	if (ctx.r8.s32 == 0 || ctx.r8.u32 < 0u) ppc_trap(ctx, base, 0);
	// subf r9,r11,r8
	ctx.r9.u64 = ctx.r8.u64 - r11.u64;
	// lwz r11,60(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 60);
	// add r7,r9,r27
	ctx.r7.u64 = ctx.r9.u64 + r27.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// divw r6,r7,r8
	ctx.r6.u64 = uint32_t((ctx.r8.s32 && !(ctx.r7.s32 == INT32_MIN && ctx.r8.s32 == -1)) ? ctx.r7.s32 / ctx.r8.s32 : 0);
	// rotlwi r9,r7,1
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r6,r8
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r27,r6,r7
	r27.u64 = ctx.r7.u64 - ctx.r6.u64;
	// andc r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 & ~ctx.r9.u64;
	// add r29,r10,r27
	r29.u64 = ctx.r10.u64 + r27.u64;
	// twlgei r9,-1
	if (ctx.r9.s32 == -1 || ctx.r9.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// beq cr6,0x826efd98
	if (cr6.eq) goto loc_826EFD98;
	// lwz r5,0(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r29,16
	ctx.r4.s64 = r29.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_826EFD98:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r9,r31,16
	ctx.r9.s64 = r31.s64 + 16;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r4,r29,16
	ctx.r4.s64 = r29.s64 + 16;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r5,0(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r9,r31,16
	ctx.r9.s64 = r31.s64 + 16;
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stbx r10,r11,r9
	REX_STORE_U8(r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bgt 0x826efd3c
	if (cr0.gt) goto loc_826EFD3C;
loc_826EFDEC:
	// lwz r28,13540(r25)
	r28.u64 = REX_LOAD_U32(r25.u32 + 13540);
loc_826EFDF0:
	// lwz r11,216(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 216);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(r27.s32, r11.s32, xer);
	// beq cr6,0x826efed8
	if (cr6.eq) goto loc_826EFED8;
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r8,r28
	cr6.compare<uint32_t>(ctx.r8.u32, r28.u32, xer);
	// bgt cr6,0x826efed8
	if (cr6.gt) goto loc_826EFED8;
	// lwz r9,208(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 208);
	// lwz r10,204(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 204);
	// lwz r11,224(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 224);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// add r7,r10,r27
	ctx.r7.u64 = ctx.r10.u64 + r27.u64;
	// divw r6,r7,r9
	ctx.r6.u64 = uint32_t((ctx.r9.s32 && !(ctx.r7.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r7.s32 / ctx.r9.s32 : 0);
	// rotlwi r10,r7,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// mullw r6,r6,r9
	ctx.r6.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// subf r27,r6,r7
	r27.u64 = ctx.r7.u64 - ctx.r6.u64;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// add r29,r11,r27
	r29.u64 = r11.u64 + r27.u64;
	// andc r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 & ~ctx.r10.u64;
	// lwzx r5,r11,r27
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + r27.u32);
	// twlgei r10,-1
	if (ctx.r10.s32 == -1 || ctx.r10.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// cmpwi cr6,r5,250
	cr6.compare<int32_t>(ctx.r5.s32, 250, xer);
	// bgt cr6,0x826efed8
	if (cr6.gt) goto loc_826EFED8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,128(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 128);
	// add r11,r5,r11
	r11.u64 = ctx.r5.u64 + r11.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bgt cr6,0x826efed8
	if (cr6.gt) goto loc_826EFED8;
	// lwz r11,60(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826efe8c
	if (cr6.eq) goto loc_826EFE8C;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r29,16
	ctx.r4.s64 = r29.s64 + 16;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r28,13540(r25)
	r28.u64 = REX_LOAD_U32(r25.u32 + 13540);
loc_826EFE8C:
	// add r11,r8,r26
	r11.u64 = ctx.r8.u64 + r26.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r9,r31,16
	ctx.r9.s64 = r31.s64 + 16;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// addi r4,r29,16
	ctx.r4.s64 = r29.s64 + 16;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r5,0(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r9,r31,16
	ctx.r9.s64 = r31.s64 + 16;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stbx r10,r11,r9
	REX_STORE_U8(r11.u32 + ctx.r9.u32, ctx.r10.u8);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x826efdf0
	goto loc_826EFDF0;
loc_826EFED8:
	// lwz r11,216(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 216);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(r27.s32, r11.s32, xer);
	// bne cr6,0x826efeec
	if (!cr6.eq) goto loc_826EFEEC;
	// lis r11,8192
	r11.s64 = 536870912;
	// b 0x826eff00
	goto loc_826EFF00;
loc_826EFEEC:
	// lis r11,-32768
	r11.s64 = -2147483648;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// rlwinm r11,r28,1,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
	// blt cr6,0x826eff00
	if (cr6.lt) goto loc_826EFF00;
	// lis r11,-4096
	r11.s64 = -268435456;
loc_826EFF00:
	// stw r11,13540(r25)
	REX_STORE_U32(r25.u32 + 13540, r11.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,188(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 188);
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// addi r5,r30,140
	ctx.r5.s64 = r30.s64 + 140;
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,196(r30)
	REX_STORE_U32(r30.u32 + 196, r11.u32);
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// bl 0x826ef888
	sub_826EF888(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x826eff3c
	if (cr0.lt) goto loc_826EFF3C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf. r24,r11,r24
	r24.u64 = r24.u64 - r11.u64;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// bgt 0x826efc30
	if (cr0.gt) goto loc_826EFC30;
loc_826EFF3C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_8272DAF8) {
	REX_FUNC_PROLOGUE();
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
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// bl 0x8272e590
	sub_8272E590(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82730860) {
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
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
	// bl 0x8272ec00
	sub_8272EC00(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r10,r11,23448
	ctx.r10.s64 = r11.s64 + 23448;
	// lwz r9,132(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 132);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r8,132(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 132);
	// addi r7,r8,52
	ctx.r7.s64 = ctx.r8.s64 + 52;
	// stw r7,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r7.u32);
	// lis r6,-31963
	ctx.r6.s64 = -2094727168;
	// addi r5,r6,9084
	ctx.r5.s64 = ctx.r6.s64 + 9084;
	// lwz r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
	// addi r11,r3,60
	r11.s64 = ctx.r3.s64 + 60;
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// lwz r10,84(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 84);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// li r7,-1
	ctx.r7.s64 = -1;
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// lwz r6,132(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 132);
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r5,56(r6)
	REX_STORE_U32(ctx.r6.u32 + 56, ctx.r5.u32);
	// lwz r4,132(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 132);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r3,68(r4)
	REX_STORE_U8(ctx.r4.u32 + 68, ctx.r3.u8);
	// lwz r3,140(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 140);
	// bl 0x82a9ab10
	sub_82A9AB10(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,140(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 140);
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// bl 0x8273b2c8
	sub_8273B2C8(ctx, base);
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
	// bl 0x827307e0
	sub_827307E0(ctx, base);
	// lwz r3,132(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 132);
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

DEFINE_REX_FUNC(sub_82739580) {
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
	// bl 0x82629cf8
	sub_82629CF8(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827395b4
	if (cr6.eq) goto loc_827395B4;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827395B4:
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

DEFINE_REX_FUNC(sub_8273F324) {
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
	// addi r3,r31,400
	ctx.r3.s64 = ctx.r31.s64 + 400;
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

DEFINE_REX_FUNC(sub_82742D30) {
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
	// stw r3,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, ctx.r3.u32);
	// stw r4,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, ctx.r4.u32);
	// stw r5,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, ctx.r5.u32);
	// stw r6,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, ctx.r6.u32);
	// lwz r11,188(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 188);
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// lwz r9,120(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// li r8,0
	ctx.r8.s64 = 0;
	// stb r8,0(r9)
	REX_STORE_U8(ctx.r9.u32 + 0, ctx.r8.u8);
	// lbz r7,82(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 82);
	// stb r7,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, ctx.r7.u8);
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// stb r6,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, ctx.r6.u8);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r5,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r5.u32);
	// lwz r6,164(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r4,180(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// lwz r3,172(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
	// bl 0x82742fc0
	sub_82742FC0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8274DA20) {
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
	// stb r11,84(r1)
	REX_STORE_U8(ctx.r1.u32 + 84, r11.u8);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,-30832
	ctx.r4.s64 = ctx.r10.s64 + -30832;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278b518
	sub_8278B518(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8274da84
	if (cr6.eq) goto loc_8274DA84;
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8274d9c8
	sub_8274D9C8(ctx, base);
	// stb r3,84(r1)
	REX_STORE_U8(ctx.r1.u32 + 84, ctx.r3.u8);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x8278b640
	sub_8278B640(ctx, base);
	// b 0x8274da94
	goto loc_8274DA94;
loc_8274DA84:
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r3,r8,-30824
	ctx.r3.s64 = ctx.r8.s64 + -30824;
	// bl 0x82786e40
	sub_82786E40(ctx, base);
loc_8274DA94:
	// lbz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r1.u32 + 84);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82756C58) {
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
	// b 0x82756c7c
	goto loc_82756C7C;
loc_82756C7C:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r4,r10,-18096
	ctx.r4.s64 = ctx.r10.s64 + -18096;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82756cac
	if (!cr6.eq) goto loc_82756CAC;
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
	// b 0x82756dc8
	goto loc_82756DC8;
loc_82756CAC:
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r4,r6,-18072
	ctx.r4.s64 = ctx.r6.s64 + -18072;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82756cdc
	if (!cr6.eq) goto loc_82756CDC;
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
	// b 0x82756dc8
	goto loc_82756DC8;
loc_82756CDC:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r4,r11,-18048
	ctx.r4.s64 = r11.s64 + -18048;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82756d0c
	if (!cr6.eq) goto loc_82756D0C;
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
	// b 0x82756dc8
	goto loc_82756DC8;
loc_82756D0C:
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r4,r7,-18032
	ctx.r4.s64 = ctx.r7.s64 + -18032;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82756d3c
	if (!cr6.eq) goto loc_82756D3C;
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
	// b 0x82756dc8
	goto loc_82756DC8;
loc_82756D3C:
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r4,r3,-18000
	ctx.r4.s64 = ctx.r3.s64 + -18000;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82756d6c
	if (!cr6.eq) goto loc_82756D6C;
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
	// b 0x82756dc8
	goto loc_82756DC8;
loc_82756D6C:
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r4,r8,-17972
	ctx.r4.s64 = ctx.r8.s64 + -17972;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82756d9c
	if (!cr6.eq) goto loc_82756D9C;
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
	// b 0x82756dc8
	goto loc_82756DC8;
loc_82756D9C:
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r4,r4,-17944
	ctx.r4.s64 = ctx.r4.s64 + -17944;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82756dc8
	if (!cr6.eq) goto loc_82756DC8;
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
loc_82756DC8:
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

DEFINE_REX_FUNC(sub_8276E31C) {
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
	// addi r3,r11,192
	ctx.r3.s64 = ctx.r11.s64 + 192;
	// bl 0x8276de40
	sub_8276DE40(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82770E40) {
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
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// stw r5,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r5.u32);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r10,60(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 60);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x827b6020
	sub_827B6020(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82777F58) {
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
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// li r4,91
	ctx.r4.s64 = 91;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278ce08
	sub_8278CE08(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82777fe4
	if (cr6.eq) goto loc_82777FE4;
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r5,r10,8444
	ctx.r5.s64 = ctx.r10.s64 + 8444;
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278eab0
	sub_8278EAB0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r5,r9,8448
	ctx.r5.s64 = ctx.r9.s64 + 8448;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r8,2
	ctx.r4.s64 = ctx.r8.s64 + 2;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278eab0
	sub_8278EAB0(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r5,r7,8452
	ctx.r5.s64 = ctx.r7.s64 + 8452;
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278ebe0
	sub_8278EBE0(ctx, base);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278d1d8
	sub_8278D1D8(ctx, base);
loc_82777FE4:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82784138) {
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
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x82783da0
	sub_82783DA0(ctx, base);
	// lwz r11,116(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r11,116
	ctx.r3.s64 = r11.s64 + 116;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r10,128
	ctx.r3.s64 = ctx.r10.s64 + 128;
	// bl 0x82784038
	sub_82784038(ctx, base);
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r9,192
	ctx.r3.s64 = ctx.r9.s64 + 192;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lwz r8,116(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r8,212
	ctx.r3.s64 = ctx.r8.s64 + 212;
	// bl 0x82783da0
	sub_82783DA0(ctx, base);
	// lwz r7,116(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r7,276
	ctx.r3.s64 = ctx.r7.s64 + 276;
	// bl 0x82785a78
	sub_82785A78(ctx, base);
	// lwz r6,116(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r6,292
	ctx.r3.s64 = ctx.r6.s64 + 292;
	// bl 0x82785a78
	sub_82785A78(ctx, base);
	// lwz r5,116(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r5,308
	ctx.r3.s64 = ctx.r5.s64 + 308;
	// bl 0x82784300
	sub_82784300(ctx, base);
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

DEFINE_REX_FUNC(sub_8278C150) {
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
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x8278c18c
	if (cr6.eq) goto loc_8278C18C;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,0(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// bl 0x82a924f0
	sub_82A924F0(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x8278c198
	goto loc_8278C198;
loc_8278C18C:
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// stw r6,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r6.u32);
loc_8278C198:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827917F8) {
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
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82791864
	if (cr6.eq) goto loc_82791864;
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82791864
	if (cr6.eq) goto loc_82791864;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,20(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8278b698
	sub_8278B698(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne cr6,0x82791864
	if (!cr6.eq) goto loc_82791864;
	// lis r6,-32253
	ctx.r6.s64 = -2113732608;
	// addi r4,r6,-27912
	ctx.r4.s64 = ctx.r6.s64 + -27912;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8278fed0
	sub_8278FED0(ctx, base);
loc_82791864:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82796B50) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82797638) {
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
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bgt cr6,0x8279767c
	if (cr6.gt) goto loc_8279767C;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82796788
	sub_82796788(ctx, base);
	// addi r7,r3,1
	ctx.r7.s64 = ctx.r3.s64 + 1;
	// rlwinm r4,r7,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827981c0
	sub_827981C0(ctx, base);
loc_8279767C:
	// lwz r6,124(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,4(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// stw r6,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r6.u32);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r8,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r8.u32);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r5,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, ctx.r5.u32);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// addi r7,r8,16
	ctx.r7.s64 = ctx.r8.s64 + 16;
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r7,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r7.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827A1E00) {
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
	// bl 0x8279e840
	sub_8279E840(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827A38C0) {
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
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8279e768
	sub_8279E768(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r10,r11,-16752
	ctx.r10.s64 = r11.s64 + -16752;
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_827AB8E0) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-560
	ctx.r31.s64 = ctx.r12.s64 + -560;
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

DEFINE_REX_FUNC(sub_827AFDD0) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-1792
	ctx.r31.s64 = ctx.r12.s64 + -1792;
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
	// bl 0x82784800
	sub_82784800(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827B3398) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// li r4,9
	ctx.r4.s64 = 9;
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,84(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 84);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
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

DEFINE_REX_FUNC(sub_827B68B8) {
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
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827b6968
	if (cr6.eq) goto loc_827B6968;
	// lwz r8,140(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x827b6968
	if (cr6.eq) goto loc_827B6968;
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// b 0x827b6908
	goto loc_827B6908;
loc_827B68FC:
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
loc_827B6908:
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// bge cr6,0x827b6968
	if (!cr6.lt) goto loc_827B6968;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r3,r9,64
	ctx.r3.s64 = ctx.r9.s64 + 64;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// lwz r7,88(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r6,120(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 120);
	// lwz r5,140(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bne cr6,0x827b6964
	if (!cr6.eq) goto loc_827B6964;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r3,40(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x827b6968
	goto loc_827B6968;
loc_827B6964:
	// b 0x827b68fc
	goto loc_827B68FC;
loc_827B6968:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827BD2E8) {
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
	// stw r3,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// stw r4,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r4.u32);
	// lwz r31,140(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r30,r11,-8584
	r30.s64 = r11.s64 + -8584;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r10,24
	ctx.r3.s64 = ctx.r10.s64 + 24;
	// bl 0x827bed48
	sub_827BED48(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82a94078
	sub_82A94078(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x827bd338
	if (!cr6.eq) goto loc_827BD338;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x827bd33c
	goto loc_827BD33C;
loc_827BD338:
	// li r3,2
	ctx.r3.s64 = 2;
loc_827BD33C:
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

DEFINE_REX_FUNC(sub_827C1778) {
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
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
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
	// fadds f9,f11,f10
	ctx.f9.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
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
	// fadds f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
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

DEFINE_REX_FUNC(sub_827D0A68) {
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
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x827d0ac0
	if (!cr6.eq) goto loc_827D0AC0;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x827d0ab0
	if (cr6.eq) goto loc_827D0AB0;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,0(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
loc_827D0AB0:
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stw r4,8(r5)
	REX_STORE_U32(ctx.r5.u32 + 8, ctx.r4.u32);
	// b 0x827d0acc
	goto loc_827D0ACC;
loc_827D0AC0:
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827d1220
	sub_827D1220(ctx, base);
loc_827D0ACC:
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827DE138) {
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
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,480
	ctx.r5.s64 = ctx.r1.s64 + 480;
	// bl 0x824b4a40
	sub_824B4A40(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8236bbf8
	sub_8236BBF8(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r23,0
	cr6.compare<int32_t>(r23.s32, 0, xer);
	// ble cr6,0x827de448
	if (!cr6.gt) goto loc_827DE448;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r26,r11,-6124
	r26.s64 = r11.s64 + -6124;
	// addi r24,r10,-6448
	r24.s64 = ctx.r10.s64 + -6448;
	// addi r25,r9,-6580
	r25.s64 = ctx.r9.s64 + -6580;
loc_827DE1B8:
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x827de43c
	if (!cr6.eq) goto loc_827DE43C;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// stw r28,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r28.u32);
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// stw r27,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r27.u32);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r30,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r30.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824ac0e8
	sub_824AC0E8(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x827de2c4
	if (!cr0.gt) goto loc_827DE2C4;
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
loc_827DE240:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228c7c0
	sub_8228C7C0(ctx, base);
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
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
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
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r29
	cr6.compare<int32_t>(r31.s32, r29.s32, xer);
	// blt cr6,0x827de240
	if (cr6.lt) goto loc_827DE240;
loc_827DE2C4:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// stw r30,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r30.u32);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824ade48
	sub_824ADE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c3e8
	sub_8236C3E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82253348
	sub_82253348(ctx, base);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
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
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_827DE43C:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r23
	cr6.compare<int32_t>(r30.s32, r23.s32, xer);
	// blt cr6,0x827de1b8
	if (cr6.lt) goto loc_827DE1B8;
loc_827DE448:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_8282BB90) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824ad338
	sub_824AD338(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// li r26,0
	r26.s64 = 0;
	// ble 0x8282bcd0
	if (!cr0.gt) goto loc_8282BCD0;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// lis r9,-32255
	ctx.r9.s64 = -2113863680;
	// lis r8,-32252
	ctx.r8.s64 = -2113667072;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lfs f31,32520(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 32520);
	f31.f64 = double(temp.f32);
	// addi r30,r10,-13844
	r30.s64 = ctx.r10.s64 + -13844;
	// addi r29,r9,21744
	r29.s64 = ctx.r9.s64 + 21744;
	// addi r28,r8,-13696
	r28.s64 = ctx.r8.s64 + -13696;
	// addi r27,r11,-13560
	r27.s64 = r11.s64 + -13560;
loc_8282BBF4:
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x8282bcb8
	if (cr6.eq) goto loc_8282BCB8;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// li r3,512
	ctx.r3.s64 = 512;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824a5488
	sub_824A5488(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r5,1071
	ctx.r5.s64 = 1071;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// li r4,5000
	ctx.r4.s64 = 5000;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x824a56a0
	sub_824A56A0(ctx, base);
	// li r4,700
	ctx.r4.s64 = 700;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a56a0
	sub_824A56A0(ctx, base);
	// b 0x8282bcc4
	goto loc_8282BCC4;
loc_8282BCB8:
	// li r4,3007
	ctx.r4.s64 = 3007;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a11918
	sub_82A11918(ctx, base);
loc_8282BCC4:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// cmpw cr6,r26,r25
	cr6.compare<int32_t>(r26.s32, r25.s32, xer);
	// blt cr6,0x8282bbf4
	if (cr6.lt) goto loc_8282BBF4;
loc_8282BCD0:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8283B8E0) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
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
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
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
	// bne cr6,0x8283ba08
	if (!cr6.eq) goto loc_8283BA08;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8283ba08
	if (cr0.eq) goto loc_8283BA08;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,1688
	ctx.r4.s64 = r11.s64 + 1688;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82a0c2c0
	sub_82A0C2C0(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,1656
	ctx.r4.s64 = r11.s64 + 1656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a0c2c0
	sub_82A0C2C0(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,1064
	ctx.r4.s64 = r11.s64 + 1064;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a2dfe8
	sub_82A2DFE8(ctx, base);
loc_8283BA08:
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
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82851EE8) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmplwi cr6,r30,50006
	cr6.compare<uint32_t>(r30.u32, 50006, xer);
	// beq cr6,0x82851fc4
	if (cr6.eq) goto loc_82851FC4;
	// cmplwi cr6,r30,50007
	cr6.compare<uint32_t>(r30.u32, 50007, xer);
	// beq cr6,0x82851f54
	if (cr6.eq) goto loc_82851F54;
	// cmplwi cr6,r30,50008
	cr6.compare<uint32_t>(r30.u32, 50008, xer);
	// bne cr6,0x82852020
	if (!cr6.eq) goto loc_82852020;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a5938
	sub_824A5938(ctx, base);
	// b 0x82852020
	goto loc_82852020;
loc_82851F54:
	// lis r30,-31954
	r30.s64 = -2094137344;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r31,9044(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,24513
	ctx.r3.u64 = ctx.r3.u64 | 24513;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50008
	ctx.r3.u64 = ctx.r3.u64 | 50008;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r4,9044(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lfs f1,26148(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82852018
	goto loc_82852018;
loc_82851FC4:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r28,-31954
	r28.s64 = -2094137344;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,9044(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50007
	ctx.r3.u64 = ctx.r3.u64 | 50007;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lwz r4,9044(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// lfs f1,27380(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 27380);
	ctx.f1.f64 = double(temp.f32);
loc_82852018:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
loc_82852020:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-17356
	ctx.r4.s64 = r11.s64 + -17356;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82865CB8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824ad9b8
	sub_824AD9B8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a8f1a8
	sub_82A8F1A8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236c660
	sub_8236C660(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a1898
	sub_824A1898(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82865d4c
	if (!cr0.eq) goto loc_82865D4C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ada80
	sub_824ADA80(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82865D4C:
	// li r9,0
	ctx.r9.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6de70
	sub_82A6DE70(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-29268
	ctx.r4.s64 = r11.s64 + -29268;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0b050
	sub_82A0B050(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824b8870
	sub_824B8870(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r4,10
	ctx.r4.s64 = 10;
	// lfs f1,-32416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32416);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x8249f070
	sub_8249F070(ctx, base);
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// addi r11,r11,26296
	r11.s64 = r11.s64 + 26296;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x82249580
	sub_82249580(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_828773F0) {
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
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82877440
	if (cr6.eq) goto loc_82877440;
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bne cr6,0x82877464
	if (!cr6.eq) goto loc_82877464;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a8cd8
	sub_824A8CD8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
loc_8287743C:
	// b 0x82877464
	goto loc_82877464;
loc_82877440:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_82877448:
	// addi r4,r11,-16040
	ctx.r4.s64 = r11.s64 + -16040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
loc_82877454:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_82877460:
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82877464:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_8287746C:
	// addi r4,r11,-28436
	ctx.r4.s64 = r11.s64 + -28436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82877478:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
loc_82877484:
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
loc_82877490:
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_828842A8) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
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
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-3836
	ctx.r4.s64 = r11.s64 + -3836;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x82884524
	if (cr6.eq) goto loc_82884524;
	// cmpwi cr6,r31,39
	cr6.compare<int32_t>(r31.s32, 39, xer);
	// beq cr6,0x828844b4
	if (cr6.eq) goto loc_828844B4;
	// cmpwi cr6,r31,1019
	cr6.compare<int32_t>(r31.s32, 1019, xer);
	// beq cr6,0x82884478
	if (cr6.eq) goto loc_82884478;
	// cmplwi cr6,r31,50012
	cr6.compare<uint32_t>(r31.u32, 50012, xer);
	// bne cr6,0x8288452c
	if (!cr6.eq) goto loc_8288452C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-3928
	ctx.r4.s64 = r11.s64 + -3928;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,600
	ctx.r3.s64 = 600;
	// lwz r5,9044(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x8249f080
	sub_8249F080(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-3976
	ctx.r4.s64 = r11.s64 + -3976;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,-4020
	ctx.r4.s64 = r11.s64 + -4020;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r29,-1
	r29.s64 = -1;
	// bl 0x824ac190
	sub_824AC190(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824ac190
	sub_824AC190(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,-17480
	ctx.r4.s64 = r11.s64 + -17480;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,20
	ctx.r4.s64 = 20;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// beq cr6,0x82884428
	if (cr6.eq) goto loc_82884428;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82884420
	if (cr6.eq) goto loc_82884420;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, ctx.f1.f64);
	// blt cr6,0x82884420
	if (cr6.lt) goto loc_82884420;
	// fcmpu cr6,f31,f1
	cr6.compare(f31.f64, ctx.f1.f64);
	// bgt cr6,0x82884430
	if (cr6.gt) goto loc_82884430;
loc_82884420:
	// mr r29,r30
	r29.u64 = r30.u64;
	// b 0x82884434
	goto loc_82884434;
loc_82884428:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82884434
	if (cr6.eq) goto loc_82884434;
loc_82884430:
	// mr r29,r28
	r29.u64 = r28.u64;
loc_82884434:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f0,-32416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32416);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x8288452c
	if (!cr6.lt) goto loc_8288452C;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// b 0x8288452c
	goto loc_8288452C;
loc_82884478:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x8288452c
	if (!cr6.eq) goto loc_8288452C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-4076
	ctx.r4.s64 = r11.s64 + -4076;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a89c8
	sub_824A89C8(ctx, base);
	// b 0x8288452c
	goto loc_8288452C;
loc_828844B4:
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,68
	ctx.r3.s64 = 68;
	// bl 0x82a68e98
	sub_82A68E98(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-16816
	ctx.r4.s64 = r11.s64 + -16816;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8288452c
	if (cr0.eq) goto loc_8288452C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-16868
	ctx.r4.s64 = r11.s64 + -16868;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// b 0x8288452c
	goto loc_8288452C;
loc_82884524:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
loc_8288452C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-19384
	ctx.r4.s64 = r11.s64 + -19384;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_828A92C8) {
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
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x828a957c
	if (cr6.eq) goto loc_828A957C;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// beq cr6,0x828a94c0
	if (cr6.eq) goto loc_828A94C0;
	// cmpwi cr6,r3,74
	cr6.compare<int32_t>(ctx.r3.s32, 74, xer);
	// bne cr6,0x828a9638
	if (!cr6.eq) goto loc_828A9638;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,28932
	ctx.r4.s64 = r11.s64 + 28932;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// lis r28,-31954
	r28.s64 = -2094137344;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,9044(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// bl 0x824a8850
	sub_824A8850(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// addi r27,r11,28800
	r27.s64 = r11.s64 + 28800;
	// ble 0x828a9490
	if (!cr0.gt) goto loc_828A9490;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r25,r11,28904
	r25.s64 = r11.s64 + 28904;
	// lfs f31,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f31.f64 = double(temp.f32);
loc_828A9384:
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lwz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828a93c0
	if (cr6.eq) goto loc_828A93C0;
	// li r29,0
	r29.s64 = 0;
	// b 0x828a93f4
	goto loc_828A93F4;
loc_828A93C0:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828a93d4
	if (!cr6.lt) goto loc_828A93D4;
	// addi r5,r1,148
	ctx.r5.s64 = ctx.r1.s64 + 148;
loc_828A93D4:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x828a93e8
	if (cr6.lt) goto loc_828A93E8;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x828a93ec
	goto loc_828A93EC;
loc_828A93E8:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_828A93EC:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_828A93F4:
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
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lfs f1,4(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828a9440
	if (cr0.eq) goto loc_828A9440;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0b168
	sub_82A0B168(ctx, base);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x828a9464
	goto loc_828A9464;
loc_828A9440:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
loc_828A9464:
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r7,9044(r28)
	ctx.r7.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r26
	cr6.compare<int32_t>(r31.s32, r26.s32, xer);
	// blt cr6,0x828a9384
	if (cr6.lt) goto loc_828A9384;
loc_828A9490:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,272
	ctx.r6.s64 = ctx.r1.s64 + 272;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r4,9044(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// lfs f1,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x828a9638
	goto loc_828A9638;
loc_828A94C0:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4e48
	sub_824A4E48(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,28860
	ctx.r4.s64 = r11.s64 + 28860;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x828a9638
	if (!cr6.eq) goto loc_828A9638;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// b 0x828a9638
	goto loc_828A9638;
loc_828A957C:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,28812
	ctx.r4.s64 = r11.s64 + 28812;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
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
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x828a9638
	if (!cr6.eq) goto loc_828A9638;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,9044(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// lfs f1,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0d8b0
	sub_82A0D8B0(ctx, base);
loc_828A9638:
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_828E3838) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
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
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// beq cr6,0x828e3890
	if (cr6.eq) goto loc_828E3890;
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x828e38d0
	if (cr6.eq) goto loc_828E38D0;
	// cmpwi cr6,r31,14
	cr6.compare<int32_t>(r31.s32, 14, xer);
	// beq cr6,0x828e38d0
	if (cr6.eq) goto loc_828E38D0;
	// cmpwi cr6,r31,77
	cr6.compare<int32_t>(r31.s32, 77, xer);
	// bne cr6,0x828e38b4
	if (!cr6.eq) goto loc_828E38B4;
	// b 0x828e38d0
	goto loc_828E38D0;
loc_828E3890:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,5021
	ctx.r5.s64 = 5021;
	// lwz r4,9044(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// lfs f1,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
loc_828E38B4:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-28436
	ctx.r4.s64 = r11.s64 + -28436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_828E38D0:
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

DEFINE_REX_FUNC(sub_828EAE70) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// beq cr6,0x828eae98
	if (cr6.eq) goto loc_828EAE98;
	// cmpwi cr6,r3,77
	cr6.compare<int32_t>(ctx.r3.s32, 77, xer);
	// bne cr6,0x828eaffc
	if (!cr6.eq) goto loc_828EAFFC;
loc_828EAE98:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-23156
	ctx.r4.s64 = r11.s64 + -23156;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r4,9044(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828eaed0
	if (cr6.eq) goto loc_828EAED0;
	// li r31,0
	r31.s64 = 0;
	// b 0x828eaf04
	goto loc_828EAF04;
loc_828EAED0:
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828eaee4
	if (!cr6.lt) goto loc_828EAEE4;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
loc_828EAEE4:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x828eaef8
	if (cr6.lt) goto loc_828EAEF8;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x828eaefc
	goto loc_828EAEFC;
loc_828EAEF8:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_828EAEFC:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828EAF04:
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
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828eaf48
	if (cr0.eq) goto loc_828EAF48;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-25608
	ctx.r4.s64 = r11.s64 + -25608;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x828eaff0
	goto loc_828EAFF0;
loc_828EAF48:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23200
	ctx.r4.s64 = r11.s64 + -23200;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lwz r4,9044(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828eaf7c
	if (cr6.eq) goto loc_828EAF7C;
	// li r31,0
	r31.s64 = 0;
	// b 0x828eafb0
	goto loc_828EAFB0;
loc_828EAF7C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828eaf90
	if (!cr6.lt) goto loc_828EAF90;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
loc_828EAF90:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x828eafa4
	if (cr6.lt) goto loc_828EAFA4;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x828eafa8
	goto loc_828EAFA8;
loc_828EAFA4:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_828EAFA8:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828EAFB0:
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828eaffc
	if (cr0.eq) goto loc_828EAFFC;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-25608
	ctx.r4.s64 = r11.s64 + -25608;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_828EAFF0:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r4,19
	ctx.r4.s64 = 19;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_828EAFFC:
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82906A68) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// cmpwi cr6,r31,7
	cr6.compare<int32_t>(r31.s32, 7, xer);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r31,9044(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bne cr6,0x82906b24
	if (!cr6.eq) goto loc_82906B24;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-836
	ctx.r4.s64 = r11.s64 + -836;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a9268
	sub_824A9268(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82906b1c
	if (!cr0.eq) goto loc_82906B1C;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_82906B1C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82906B24:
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82910C60) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// beq cr6,0x82910d5c
	if (cr6.eq) goto loc_82910D5C;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// beq cr6,0x82910d34
	if (cr6.eq) goto loc_82910D34;
	// cmpwi cr6,r31,36
	cr6.compare<int32_t>(r31.s32, 36, xer);
	// beq cr6,0x82910ce4
	if (cr6.eq) goto loc_82910CE4;
	// cmpwi cr6,r31,1016
	cr6.compare<int32_t>(r31.s32, 1016, xer);
	// bne cr6,0x82910e28
	if (!cr6.eq) goto loc_82910E28;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,265
	ctx.r3.s64 = 265;
	// bl 0x824afb18
	sub_824AFB18(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// lfs f1,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a2beb8
	sub_82A2BEB8(ctx, base);
	// b 0x82910e44
	goto loc_82910E44;
loc_82910CE4:
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a2e438
	sub_82A2E438(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82910e28
	if (cr0.eq) goto loc_82910E28;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,265
	ctx.r3.s64 = 265;
	// bl 0x824afb18
	sub_824AFB18(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,9044(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lfs f1,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a2beb8
	sub_82A2BEB8(ctx, base);
	// b 0x82910e28
	goto loc_82910E28;
loc_82910D34:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,1034
	ctx.r5.s64 = 1034;
	// lwz r4,9044(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// lfs f1,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// b 0x82910e28
	goto loc_82910E28;
loc_82910D5C:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// ble 0x82910e28
	if (!cr0.gt) goto loc_82910E28;
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a5c398
	sub_82A5C398(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82910e20
	if (!cr0.gt) goto loc_82910E20;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r9,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addi r29,r11,26760
	r29.s64 = r11.s64 + 26760;
loc_82910DB0:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a4f5a0
	sub_82A4F5A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,-1
	ctx.r6.s64 = -1;
	// bl 0x824b1498
	sub_824B1498(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82910db0
	if (cr6.lt) goto loc_82910DB0;
loc_82910E20:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82910E28:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-17356
	ctx.r4.s64 = r11.s64 + -17356;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_82910E44:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8293C228) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,1005
	cr6.compare<int32_t>(ctx.r3.s32, 1005, xer);
	// beq cr6,0x8293c3bc
	if (cr6.eq) goto loc_8293C3BC;
	// cmpwi cr6,r3,1006
	cr6.compare<int32_t>(ctx.r3.s32, 1006, xer);
	// beq cr6,0x8293c380
	if (cr6.eq) goto loc_8293C380;
	// cmpwi cr6,r3,1007
	cr6.compare<int32_t>(ctx.r3.s32, 1007, xer);
	// beq cr6,0x8293c2ec
	if (cr6.eq) goto loc_8293C2EC;
	// lis r11,1
	r11.s64 = 65536;
	// ori r11,r11,24674
	r11.u64 = r11.u64 | 24674;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// bne cr6,0x8293c3c4
	if (!cr6.eq) goto loc_8293C3C4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82a0f708
	sub_82A0F708(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lis r11,6
	r11.s64 = 393216;
	// lwz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// ori r11,r11,8095
	r11.u64 = r11.u64 | 8095;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// bne cr6,0x8293c3c4
	if (!cr6.eq) goto loc_8293C3C4;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r31,84(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r30,9044(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,24749
	ctx.r3.u64 = ctx.r3.u64 | 24749;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// li r4,100
	ctx.r4.s64 = 100;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a56a0
	sub_824A56A0(ctx, base);
	// b 0x8293c3c4
	goto loc_8293C3C4;
loc_8293C2EC:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a0f708
	sub_82A0F708(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r31,92(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0c670
	sub_82A0C670(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x8293c360
	if (!cr6.eq) goto loc_8293C360;
	// lwz r30,84(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a32200
	sub_82A32200(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8293c360
	if (cr0.eq) goto loc_8293C360;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a451a8
	sub_82A451A8(ctx, base);
	// b 0x8293c3c4
	goto loc_8293C3C4;
loc_8293C360:
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// ld r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// rldicr r7,r11,32,63
	ctx.r7.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// ld r5,96(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// ld r6,104(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// bl 0x8293b4e8
	sub_8293B4E8(ctx, base);
	// b 0x8293c3c4
	goto loc_8293C3C4;
loc_8293C380:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82a0b590
	sub_82A0B590(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// addi r10,r1,76
	ctx.r10.s64 = ctx.r1.s64 + 76;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_8293C39C:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x8293c39c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8293C39C;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824adce0
	sub_824ADCE0(ctx, base);
	// b 0x8293c3c4
	goto loc_8293C3C4;
loc_8293C3BC:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a46ef0
	sub_82A46EF0(ctx, base);
loc_8293C3C4:
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8295C2C0) {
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
	// stwu r1,-896(r1)
	ea = -896 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,6920
	ctx.r4.s64 = r11.s64 + 6920;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,9240
	ctx.r4.s64 = r11.s64 + 9240;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,18684
	ctx.r4.s64 = r11.s64 + 18684;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,9336
	ctx.r4.s64 = r11.s64 + 9336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,32
	ctx.r6.s64 = 32;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824abb68
	sub_824ABB68(ctx, base);
	// cmpwi cr6,r27,27
	cr6.compare<int32_t>(r27.s32, 27, xer);
	// bne cr6,0x8295c768
	if (!cr6.eq) goto loc_8295C768;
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
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(r28.u32, 1, xer);
	// blt cr6,0x8295c548
	if (cr6.lt) goto loc_8295C548;
	// bne cr6,0x8295c768
	if (!cr6.eq) goto loc_8295C768;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-6056
	ctx.r4.s64 = r11.s64 + -6056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a516a8
	sub_82A516A8(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,-6104
	ctx.r4.s64 = r11.s64 + -6104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-6152
	ctx.r4.s64 = r11.s64 + -6152;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,-6200
	ctx.r4.s64 = r11.s64 + -6200;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-6248
	ctx.r4.s64 = r11.s64 + -6248;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r4,r11,-6296
	ctx.r4.s64 = r11.s64 + -6296;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-6344
	ctx.r4.s64 = r11.s64 + -6344;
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
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,-6392
	ctx.r4.s64 = r11.s64 + -6392;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-6440
	ctx.r4.s64 = r11.s64 + -6440;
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
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// b 0x8295c768
	goto loc_8295C768;
loc_8295C548:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,26760
	ctx.r4.s64 = r11.s64 + 26760;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,18
	ctx.r3.s64 = 18;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-6104
	ctx.r4.s64 = r11.s64 + -6104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-6152
	ctx.r4.s64 = r11.s64 + -6152;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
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
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-6200
	ctx.r4.s64 = r11.s64 + -6200;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-6248
	ctx.r4.s64 = r11.s64 + -6248;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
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
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-6296
	ctx.r4.s64 = r11.s64 + -6296;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-6344
	ctx.r4.s64 = r11.s64 + -6344;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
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
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,-6392
	ctx.r4.s64 = r11.s64 + -6392;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-6440
	ctx.r4.s64 = r11.s64 + -6440;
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
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,-13784
	r31.s64 = r11.s64 + -13784;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bge cr6,0x8295c744
	if (!cr6.lt) goto loc_8295C744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r28,1
	ctx.r5.s64 = r28.s64 + 1;
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// addi r4,r11,6440
	ctx.r4.s64 = r11.s64 + 6440;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824ad248
	sub_824AD248(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b3b50
	sub_824B3B50(ctx, base);
	// b 0x8295c768
	goto loc_8295C768;
loc_8295C744:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,-6056
	ctx.r4.s64 = r11.s64 + -6056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,752
	ctx.r5.s64 = ctx.r1.s64 + 752;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a516a8
	sub_82A516A8(ctx, base);
loc_8295C768:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,896
	ctx.r1.s64 = ctx.r1.s64 + 896;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_829AAF58) {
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
	// stwu r1,-928(r1)
	ea = -928 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r29,27
	cr6.compare<int32_t>(r29.s32, 27, xer);
	// bne cr6,0x829ab670
	if (!cr6.eq) goto loc_829AB670;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// beq cr6,0x829ab3f0
	if (cr6.eq) goto loc_829AB3F0;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, xer);
	// beq cr6,0x829ab200
	if (cr6.eq) goto loc_829AB200;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// beq cr6,0x829ab010
	if (cr6.eq) goto loc_829AB010;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(r30.s32, 8, xer);
	// bne cr6,0x829ab670
	if (!cr6.eq) goto loc_829AB670;
	// li r3,306
	ctx.r3.s64 = 306;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x829ab670
	goto loc_829AB670;
loc_829AB010:
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829ab0dc
	if (!cr0.eq) goto loc_829AB0DC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,-28352
	ctx.r4.s64 = r11.s64 + -28352;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-28404
	ctx.r4.s64 = r11.s64 + -28404;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,784
	ctx.r4.s64 = ctx.r1.s64 + 784;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-28456
	ctx.r4.s64 = r11.s64 + -28456;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,-28504
	ctx.r4.s64 = r11.s64 + -28504;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_829AB0DC:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,51
	ctx.r4.s64 = 51;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824ad338
	sub_824AD338(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-28544
	ctx.r4.s64 = r11.s64 + -28544;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x829ab1e8
	if (!cr6.gt) goto loc_829AB1E8;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
loc_829AB164:
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1004
	ctx.r5.s64 = 1004;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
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
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1038
	ctx.r5.s64 = 1038;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1534
	ctx.r5.s64 = 1534;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// blt cr6,0x829ab164
	if (cr6.lt) goto loc_829AB164;
loc_829AB1E8:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,51
	ctx.r3.s64 = 51;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r3,51
	ctx.r3.s64 = 51;
	// b 0x829ab668
	goto loc_829AB668;
loc_829AB200:
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829ab2cc
	if (!cr0.eq) goto loc_829AB2CC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-28600
	ctx.r4.s64 = r11.s64 + -28600;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-28656
	ctx.r4.s64 = r11.s64 + -28656;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-28712
	ctx.r4.s64 = r11.s64 + -28712;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,-28768
	ctx.r4.s64 = r11.s64 + -28768;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_829AB2CC:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,50
	ctx.r4.s64 = 50;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824ad338
	sub_824AD338(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-28808
	ctx.r4.s64 = r11.s64 + -28808;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x829ab3d8
	if (!cr6.gt) goto loc_829AB3D8;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
loc_829AB354:
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1004
	ctx.r5.s64 = 1004;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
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
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1038
	ctx.r5.s64 = 1038;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1534
	ctx.r5.s64 = 1534;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// blt cr6,0x829ab354
	if (cr6.lt) goto loc_829AB354;
loc_829AB3D8:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,50
	ctx.r3.s64 = 50;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r3,50
	ctx.r3.s64 = 50;
	// b 0x829ab668
	goto loc_829AB668;
loc_829AB3F0:
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,3360
	ctx.r4.s64 = r11.s64 + 3360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r30,r11,-12016
	r30.s64 = r11.s64 + -12016;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,-28848
	ctx.r4.s64 = r11.s64 + -28848;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1554
	ctx.r5.s64 = 1554;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829ab558
	if (!cr0.eq) goto loc_829AB558;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-28404
	ctx.r4.s64 = r11.s64 + -28404;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-28504
	ctx.r4.s64 = r11.s64 + -28504;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,-28904
	ctx.r4.s64 = r11.s64 + -28904;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r11,-28960
	ctx.r4.s64 = r11.s64 + -28960;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
loc_829AB558:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,49
	ctx.r4.s64 = 49;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x824ad338
	sub_824AD338(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,116
	ctx.r3.s64 = ctx.r1.s64 + 116;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x829ab654
	if (!cr6.gt) goto loc_829AB654;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r9,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
loc_829AB5D0:
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1004
	ctx.r5.s64 = 1004;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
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
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1038
	ctx.r5.s64 = 1038;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,1534
	ctx.r5.s64 = 1534;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// blt cr6,0x829ab5d0
	if (cr6.lt) goto loc_829AB5D0;
loc_829AB654:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,49
	ctx.r3.s64 = 49;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r3,49
	ctx.r3.s64 = 49;
loc_829AB668:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a60690
	sub_82A60690(ctx, base);
loc_829AB670:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a2a6f0
	sub_82A2A6F0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,928
	ctx.r1.s64 = ctx.r1.s64 + 928;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82A0D810) {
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
	// lis r4,-21265
	ctx.r4.s64 = -1393623040;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r4,r4,50370
	ctx.r4.u64 = ctx.r4.u64 | 50370;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b7810
	sub_824B7810(ctx, base);
	// addi r11,r3,-2
	r11.s64 = ctx.r3.s64 + -2;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A0EF28) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82a0bde0
	sub_82A0BDE0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// li r6,3
	ctx.r6.s64 = 3;
	// ori r5,r5,24596
	ctx.r5.u64 = ctx.r5.u64 | 24596;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// li r5,5033
	ctx.r5.s64 = 5033;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b18d0
	sub_824B18D0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824b1738
	sub_824B1738(ctx, base);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x824b0f10
	sub_824B0F10(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-32(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A14670) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,32472
	ctx.r4.s64 = r11.s64 + 32472;
	// bl 0x82252218
	sub_82252218(ctx, base);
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50006
	ctx.r3.u64 = ctx.r3.u64 | 50006;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50008
	ctx.r3.u64 = ctx.r3.u64 | 50008;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,32420
	ctx.r4.s64 = r11.s64 + 32420;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a3930
	sub_824A3930(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3930
	sub_824A3930(ctx, base);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A1CF18) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-25480
	ctx.r4.s64 = r11.s64 + -25480;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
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

DEFINE_REX_FUNC(sub_82A22B88) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824adf28
	sub_824ADF28(ctx, base);
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// bne cr6,0x82a22be8
	if (!cr6.eq) goto loc_82A22BE8;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-22624
	ctx.r4.s64 = r11.s64 + -22624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,211
	ctx.r3.s64 = 211;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bgt cr6,0x82a22bf0
	if (cr6.gt) goto loc_82A22BF0;
loc_82A22BE8:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
loc_82A22BF0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A2BC70) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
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
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a1d8d8
	sub_82A1D8D8(ctx, base);
	// addi r26,r3,1
	r26.s64 = ctx.r3.s64 + 1;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// ble cr6,0x82a2bd28
	if (!cr6.gt) goto loc_82A2BD28;
loc_82A2BCB4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// add r29,r31,r27
	r29.u64 = r31.u64 + r27.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bne cr6,0x82a2bd04
	if (!cr6.eq) goto loc_82A2BD04;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// b 0x82a2bd20
	goto loc_82A2BD20;
loc_82A2BD04:
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r31,r28
	r31.u64 = r28.u64;
loc_82A2BD20:
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, xer);
	// blt cr6,0x82a2bcb4
	if (cr6.lt) goto loc_82A2BCB4;
loc_82A2BD28:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82A3AA10) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-19284
	ctx.r4.s64 = r11.s64 + -19284;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-6604
	ctx.r4.s64 = r11.s64 + -6604;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r29,r11,-6652
	r29.s64 = r11.s64 + -6652;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,22852
	ctx.r4.s64 = r11.s64 + 22852;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-6708
	ctx.r4.s64 = r11.s64 + -6708;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82a3ab78
	if (cr6.eq) goto loc_82A3AB78;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x82a3ab84
	if (cr6.eq) goto loc_82A3AB84;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x82a3ab88
	goto loc_82A3AB88;
loc_82A3AB78:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x82a3ab88
	if (!cr6.eq) goto loc_82A3AB88;
loc_82A3AB84:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A3AB88:
	// bl 0x824b4b18
	sub_824B4B18(ctx, base);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A4AC00) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,1736
	ctx.r4.s64 = r11.s64 + 1736;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a20780
	sub_82A20780(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-20624
	r30.s64 = r11.s64 + -20624;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,13
	ctx.r4.s64 = 13;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a20780
	sub_82A20780(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a20780
	sub_82A20780(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-20768
	r30.s64 = r11.s64 + -20768;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a20780
	sub_82A20780(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a20780
	sub_82A20780(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-20696
	r30.s64 = r11.s64 + -20696;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,8
	ctx.r5.s64 = 8;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a20780
	sub_82A20780(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,7
	ctx.r5.s64 = 7;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a20780
	sub_82A20780(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b55f0
	sub_824B55F0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b5638
	sub_824B5638(ctx, base);
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,34566
	ctx.r3.u64 = ctx.r3.u64 | 34566;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lfs f1,30788(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 30788);
	ctx.f1.f64 = double(temp.f32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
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

DEFINE_REX_FUNC(sub_82A4D8B8) {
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
	// bl 0x82a27648
	sub_82A27648(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a4d8dc
	if (cr0.eq) goto loc_82A4D8DC;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a25cb8
	sub_82A25CB8(ctx, base);
loc_82A4D8DC:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A50C70) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82a22998
	sub_82A22998(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a50d0c
	if (cr0.eq) goto loc_82A50D0C;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23952
	ctx.r4.s64 = r11.s64 + -23952;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b0150
	sub_824B0150(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a2beb8
	sub_82A2BEB8(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,26904
	ctx.r4.s64 = r11.s64 + 26904;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1503
	ctx.r5.s64 = 1503;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_82A50D0C:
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

DEFINE_REX_FUNC(sub_82A5A2C8) {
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
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,22220
	ctx.r10.s64 = ctx.r10.s64 + 22220;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// bl 0x8236c750
	sub_8236C750(ctx, base);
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

DEFINE_REX_FUNC(sub_82A5FC58) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r25,r11,-30136
	r25.s64 = r11.s64 + -30136;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r30,1
	r30.s64 = 1;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// blt cr6,0x82a5fcf4
	if (cr6.lt) goto loc_82A5FCF4;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r26,r11,-30204
	r26.s64 = r11.s64 + -30204;
loc_82A5FCA4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a2318
	sub_824A2318(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplw cr6,r27,r28
	cr6.compare<uint32_t>(r27.u32, r28.u32, xer);
	// beq cr6,0x82a5fd00
	if (cr6.eq) goto loc_82A5FD00;
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// ble cr6,0x82a5fca4
	if (!cr6.gt) goto loc_82A5FCA4;
loc_82A5FCF4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82A5FCF8:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f5c
	return;
loc_82A5FD00:
	// li r28,-1
	r28.s64 = -1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r29,r29,-1
	r29.s64 = r29.s64 + -1;
	// bl 0x82a26320
	sub_82A26320(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x82a5fd98
	if (!cr6.eq) goto loc_82A5FD98;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a57b08
	sub_82A57B08(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21840
	ctx.r4.s64 = r11.s64 + 21840;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5210
	sub_824A5210(ctx, base);
loc_82A5FD98:
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// bge cr6,0x82a5fe30
	if (!cr6.lt) goto loc_82A5FE30;
loc_82A5FDA0:
	// addi r28,r30,1
	r28.s64 = r30.s64 + 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a2318
	sub_824A2318(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// bl 0x824a2448
	sub_824A2448(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r27,-1
	cr6.compare<int32_t>(r27.s32, -1, xer);
	// beq cr6,0x82a5fe30
	if (cr6.eq) goto loc_82A5FE30;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmpw cr6,r28,r29
	cr6.compare<int32_t>(r28.s32, r29.s32, xer);
	// blt cr6,0x82a5fda0
	if (cr6.lt) goto loc_82A5FDA0;
loc_82A5FE30:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a5fcf8
	goto loc_82A5FCF8;
}

DEFINE_REX_FUNC(sub_82A7AC78) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a6ae78
	sub_82A6AE78(ctx, base);
	// li r27,-1
	r27.s64 = -1;
	// lis r29,-31954
	r29.s64 = -2094137344;
	// mr r30,r27
	r30.u64 = r27.u64;
	// cmpwi cr6,r31,1
	cr6.compare<int32_t>(r31.s32, 1, xer);
	// beq cr6,0x82a7ad14
	if (cr6.eq) goto loc_82A7AD14;
	// cmpwi cr6,r31,3
	cr6.compare<int32_t>(r31.s32, 3, xer);
	// beq cr6,0x82a7acf4
	if (cr6.eq) goto loc_82A7ACF4;
	// cmpwi cr6,r31,7
	cr6.compare<int32_t>(r31.s32, 7, xer);
	// bne cr6,0x82a7ad18
	if (!cr6.eq) goto loc_82A7AD18;
	// bl 0x82a1a010
	sub_82A1A010(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a7ad18
	if (!cr0.eq) goto loc_82A7AD18;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824a6cb0
	sub_824A6CB0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x82a588c0
	sub_82A588C0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x82a7ad18
	goto loc_82A7AD18;
loc_82A7ACF4:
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
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82a7ad18
	goto loc_82A7AD18;
loc_82A7AD14:
	// lwz r30,9044(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 9044);
loc_82A7AD18:
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824a6cb0
	sub_824A6CB0(ctx, base);
	// cmpw cr6,r3,r28
	cr6.compare<int32_t>(ctx.r3.s32, r28.s32, xer);
	// bge cr6,0x82a7ad2c
	if (!cr6.lt) goto loc_82A7AD2C;
	// mr r30,r27
	r30.u64 = r27.u64;
loc_82A7AD2C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82A8A448) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,1408
	ctx.r4.s64 = r11.s64 + 1408;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,1364
	ctx.r4.s64 = r11.s64 + 1364;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// li r5,1028
	ctx.r5.s64 = 1028;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b18d0
	sub_824B18D0(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x824b1738
	sub_824B1738(ctx, base);
	// lis r26,-32256
	r26.s64 = -2113929216;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// lfs f1,3844(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b0f10
	sub_824B0F10(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f1,3844(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a85118
	sub_82A85118(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a2fa30
	sub_82A2FA30(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// bl 0x824ad248
	sub_824AD248(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,211
	ctx.r3.s64 = 211;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,1952
	ctx.r4.s64 = r11.s64 + 1952;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-31188
	ctx.r4.s64 = r11.s64 + -31188;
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a72950
	sub_82A72950(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82A94138) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bne cr6,0x82a94184
	if (!cr6.eq) goto loc_82A94184;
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
	// b 0x82a943c8
	goto loc_82A943C8;
loc_82A94184:
	// lwa r11,20(r31)
	r11.s64 = int32_t(REX_LOAD_U32(r31.u32 + 20));
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// cmpdi cr6,r11,69
	cr6.compare<int64_t>(r11.s64, 69, xer);
	// blt cr6,0x82a943b8
	if (cr6.lt) goto loc_82A943B8;
	// cmpdi cr6,r11,1101
	cr6.compare<int64_t>(r11.s64, 1101, xer);
	// bgt cr6,0x82a943b8
	if (cr6.gt) goto loc_82A943B8;
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// blt cr6,0x82a941b0
	if (cr6.lt) goto loc_82A941B0;
	// cmpwi cr6,r10,11
	cr6.compare<int32_t>(ctx.r10.s32, 11, xer);
	// ble cr6,0x82a941f8
	if (!cr6.gt) goto loc_82A941F8;
loc_82A941B0:
	// li r9,12
	ctx.r9.s64 = 12;
	// divw r8,r10,r9
	ctx.r8.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
	// divw r9,r10,r9
	ctx.r9.u64 = uint32_t((ctx.r9.s32 && !(ctx.r10.s32 == INT32_MIN && ctx.r9.s32 == -1)) ? ctx.r10.s32 / ctx.r9.s32 : 0);
	// mulli r8,r8,12
	ctx.r8.s64 = static_cast<int64_t>(ctx.r8.u64 * static_cast<uint64_t>(12));
	// extsw r9,r9
	ctx.r9.s64 = ctx.r9.s32;
	// subf. r10,r8,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r8.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// bge 0x82a941e8
	if (!cr0.lt) goto loc_82A941E8;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
loc_82A941E8:
	// cmpdi cr6,r11,69
	cr6.compare<int64_t>(r11.s64, 69, xer);
	// blt cr6,0x82a943b8
	if (cr6.lt) goto loc_82A943B8;
	// cmpdi cr6,r11,1101
	cr6.compare<int64_t>(r11.s64, 1101, xer);
	// bgt cr6,0x82a943b8
	if (cr6.gt) goto loc_82A943B8;
loc_82A941F8:
	// lwz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lis r9,-31966
	ctx.r9.s64 = -2094923776;
	// sradi r8,r11,2
	xer.ca = (r11.s64 < 0) & ((r11.u64 & 0x3) != 0);
	ctx.r8.s64 = r11.s64 >> 2;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r9,-10732
	ctx.r9.s64 = ctx.r9.s64 + -10732;
	// addze r6,r8
	temp.s64 = ctx.r8.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r8.u32;
	ctx.r6.s64 = temp.s64;
	// li r8,400
	ctx.r8.s64 = 400;
	// rldicr r6,r6,2,61
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u64, 2) & 0xFFFFFFFFFFFFFFFC;
	// li r5,100
	ctx.r5.s64 = 100;
	// lwax r9,r7,r9
	ctx.r9.s64 = int32_t(REX_LOAD_U32(ctx.r7.u32 + ctx.r9.u32));
	// subf r7,r6,r11
	ctx.r7.u64 = r11.u64 - ctx.r6.u64;
	// mr r6,r9
	ctx.r6.u64 = ctx.r9.u64;
	// cmpdi cr6,r7,0
	cr6.compare<int64_t>(ctx.r7.s64, 0, xer);
	// bne cr6,0x82a94244
	if (!cr6.eq) goto loc_82A94244;
	// divd r9,r11,r5
	ctx.r9.s64 = (ctx.r5.s64 && !(r11.s64 == INT64_MIN && ctx.r5.s64 == -1)) ? r11.s64 / ctx.r5.s64 : 0;
	// mulli r9,r9,100
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(100));
	// subf r9,r9,r11
	ctx.r9.u64 = r11.u64 - ctx.r9.u64;
	// cmpdi cr6,r9,0
	cr6.compare<int64_t>(ctx.r9.s64, 0, xer);
	// bne cr6,0x82a9425c
	if (!cr6.eq) goto loc_82A9425C;
loc_82A94244:
	// addi r9,r11,1900
	ctx.r9.s64 = r11.s64 + 1900;
	// divd r7,r9,r8
	ctx.r7.s64 = (ctx.r8.s64 && !(ctx.r9.s64 == INT64_MIN && ctx.r8.s64 == -1)) ? ctx.r9.s64 / ctx.r8.s64 : 0;
	// mulli r7,r7,400
	ctx.r7.s64 = static_cast<int64_t>(ctx.r7.u64 * static_cast<uint64_t>(400));
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// cmpdi cr6,r9,0
	cr6.compare<int64_t>(ctx.r9.s64, 0, xer);
	// bne cr6,0x82a94268
	if (!cr6.eq) goto loc_82A94268;
loc_82A9425C:
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// ble cr6,0x82a94268
	if (!cr6.gt) goto loc_82A94268;
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
loc_82A94268:
	// addi r10,r11,-1
	ctx.r10.s64 = r11.s64 + -1;
	// lwa r9,12(r31)
	ctx.r9.s64 = int32_t(REX_LOAD_U32(r31.u32 + 12));
	// addi r7,r11,299
	ctx.r7.s64 = r11.s64 + 299;
	// lwa r3,8(r31)
	ctx.r3.s64 = int32_t(REX_LOAD_U32(r31.u32 + 8));
	// sradi r30,r10,1
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x1) != 0);
	r30.s64 = ctx.r10.s64 >> 1;
	// lwa r29,4(r31)
	r29.s64 = int32_t(REX_LOAD_U32(r31.u32 + 4));
	// divd r8,r7,r8
	ctx.r8.s64 = (ctx.r8.s64 && !(ctx.r7.s64 == INT64_MIN && ctx.r8.s64 == -1)) ? ctx.r7.s64 / ctx.r8.s64 : 0;
	// lwa r28,0(r31)
	r28.s64 = int32_t(REX_LOAD_U32(r31.u32 + 0));
	// rldicl r7,r30,2,62
	ctx.r7.u64 = __builtin_rotateleft64(r30.u64, 2) & 0x3;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// divd r8,r10,r5
	ctx.r8.s64 = (ctx.r5.s64 && !(ctx.r10.s64 == INT64_MIN && ctx.r5.s64 == -1)) ? ctx.r10.s64 / ctx.r5.s64 : 0;
	// add r10,r7,r10
	ctx.r10.u64 = ctx.r7.u64 + ctx.r10.u64;
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// sradi r10,r10,2
	xer.ca = (ctx.r10.s64 < 0) & ((ctx.r10.u64 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s64 >> 2;
	// mulli r11,r11,365
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(365));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// add r8,r11,r6
	ctx.r8.u64 = r11.u64 + ctx.r6.u64;
	// addi r8,r8,-25567
	ctx.r8.s64 = ctx.r8.s64 + -25567;
	// mulli r8,r8,24
	ctx.r8.s64 = static_cast<int64_t>(ctx.r8.u64 * static_cast<uint64_t>(24));
	// add r9,r3,r8
	ctx.r9.u64 = ctx.r3.u64 + ctx.r8.u64;
	// mulli r9,r9,60
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(60));
	// add r10,r29,r9
	ctx.r10.u64 = r29.u64 + ctx.r9.u64;
	// mulli r10,r10,60
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(60));
	// add r11,r28,r10
	r11.u64 = r28.u64 + ctx.r10.u64;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// beq cr6,0x82a9438c
	if (cr6.eq) goto loc_82A9438C;
	// bl 0x82aa4d28
	sub_82AA4D28(ctx, base);
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82aa44e8
	sub_82AA44E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a94304
	if (cr0.eq) goto loc_82A94304;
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
loc_82A94304:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82aa4550
	sub_82AA4550(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a9432c
	if (cr0.eq) goto loc_82A9432C;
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
loc_82A9432C:
	// ld r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwa r11,80(r1)
	r11.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 80));
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// bl 0x82a94df8
	sub_82A94DF8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a943b8
	if (!cr0.eq) goto loc_82A943B8;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bgt cr6,0x82a9436c
	if (cr6.gt) goto loc_82A9436C;
	// bge cr6,0x82a943a0
	if (!cr6.lt) goto loc_82A943A0;
	// lwz r11,128(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82a943a0
	if (!cr6.gt) goto loc_82A943A0;
loc_82A9436C:
	// ld r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwa r11,84(r1)
	r11.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 84));
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// bl 0x82a94df8
	sub_82A94DF8(ctx, base);
	// b 0x82a94398
	goto loc_82A94398;
loc_82A9438C:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a93cd0
	sub_82A93CD0(ctx, base);
loc_82A94398:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a943b8
	if (!cr0.eq) goto loc_82A943B8;
loc_82A943A0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// li r5,36
	ctx.r5.s64 = 36;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// ld r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// b 0x82a943cc
	goto loc_82A943CC;
loc_82A943B8:
	// bl 0x82a91e80
	sub_82A91E80(ctx, base);
	// li r10,22
	ctx.r10.s64 = 22;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
loc_82A943C8:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_82A943CC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82ABC150) {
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
	// bl 0x82abbd88
	sub_82ABBD88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abc198
	if (!cr0.eq) goto loc_82ABC198;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ABC198:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82ABFC30) {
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
	// lwz r11,56(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82abfc60
	if (!cr6.eq) goto loc_82ABFC60;
loc_82ABFC58:
	// li r3,33
	ctx.r3.s64 = 33;
	// b 0x82abfcec
	goto loc_82ABFCEC;
loc_82ABFC60:
	// lwz r11,180(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 180);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abfc74
	if (cr6.eq) goto loc_82ABFC74;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// b 0x82abfc78
	goto loc_82ABFC78;
loc_82ABFC74:
	// li r11,0
	r11.s64 = 0;
loc_82ABFC78:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82abfc90
	if (!cr6.eq) goto loc_82ABFC90;
	// li r5,64
	ctx.r5.s64 = 64;
	// li r4,44
	ctx.r4.s64 = 44;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82aefbe8
	sub_82AEFBE8(ctx, base);
loc_82ABFC90:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abfcbc
	if (cr6.eq) goto loc_82ABFCBC;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abfcec
	if (!cr0.eq) goto loc_82ABFCEC;
loc_82ABFCBC:
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abfce8
	if (cr6.eq) goto loc_82ABFCE8;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82abfc58
	if (cr6.eq) goto loc_82ABFC58;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// li r4,44
	ctx.r4.s64 = 44;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82aefbe8
	sub_82AEFBE8(ctx, base);
loc_82ABFCE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82ABFCEC:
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

DEFINE_REX_FUNC(sub_82ACC090) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82acc0a0
	if (!cr6.eq) goto loc_82ACC0A0;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82ACC0A0:
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82ae6b58
	sub_82AE6B58(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82ACCC88) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82acccb0
	if (!cr6.eq) goto loc_82ACCCB0;
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x82accde0
	goto loc_82ACCDE0;
loc_82ACCCB0:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r24)
	REX_STORE_U32(r24.u32 + 0, r11.u32);
	// lwz r11,20(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 20);
	// rlwinm. r11,r11,0,22,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x300;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82accccc
	if (cr0.eq) goto loc_82ACCCCC;
	// lwz r11,36(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 36);
	// b 0x82accdb4
	goto loc_82ACCDB4;
loc_82ACCCCC:
	// addic. r26,r28,40
	xer.ca = r28.u32 > 4294967255;
	r26.s64 = r28.s64 + 40;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// addi r10,r28,44
	ctx.r10.s64 = r28.s64 + 44;
	// bne 0x82acccdc
	if (!cr0.eq) goto loc_82ACCCDC;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82ACCCDC:
	// lwz r11,44(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 44);
	// addi r27,r28,44
	r27.s64 = r28.s64 + 44;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82acccf4
	if (!cr6.eq) goto loc_82ACCCF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82accde0
	goto loc_82ACCDE0;
loc_82ACCCF4:
	// mr r29,r11
	r29.u64 = r11.u64;
loc_82ACCCF8:
	// subfic r11,r26,0
	xer.ca = r26.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r26.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r27
	r11.u64 = r11.u64 & r27.u64;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82accdc0
	if (cr6.eq) goto loc_82ACCDC0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// addi r31,r29,-4
	r31.s64 = r29.s64 + -4;
	// bne cr6,0x82accd1c
	if (!cr6.eq) goto loc_82ACCD1C;
	// li r31,0
	r31.s64 = 0;
loc_82ACCD1C:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// rlwinm r30,r11,0,25,28
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x78;
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(r30.u32, r25.u32, xer);
	// beq cr6,0x82accd3c
	if (cr6.eq) goto loc_82ACCD3C;
	// rlwinm. r11,r30,0,25,25
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82accd98
	if (cr0.eq) goto loc_82ACCD98;
	// rlwinm. r11,r25,0,25,25
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82accd98
	if (cr0.eq) goto loc_82ACCD98;
loc_82ACCD3C:
	// lbz r11,17(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82accd98
	if (!cr0.eq) goto loc_82ACCD98;
	// rlwinm. r11,r30,0,25,25
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82accda8
	if (cr0.eq) goto loc_82ACCDA8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x82aec5e0
	sub_82AEC5E0(ctx, base);
	// cmpwi cr6,r3,55
	cr6.compare<int32_t>(ctx.r3.s32, 55, xer);
	// beq cr6,0x82accd98
	if (cr6.eq) goto loc_82ACCD98;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82accde0
	if (!cr6.eq) goto loc_82ACCDE0;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// xor r10,r11,r25
	ctx.r10.u64 = r11.u64 ^ r25.u64;
	// rlwinm. r10,r10,0,27,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x18;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82accda8
	if (cr0.eq) goto loc_82ACCDA8;
	// rlwimi r11,r30,0,27,28
	r11.u64 = (__builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0x18) | (r11.u64 & 0xFFFFFFFFFFFFFFE7);
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// bl 0x82aec560
	sub_82AEC560(ctx, base);
	// cmpwi cr6,r3,55
	cr6.compare<int32_t>(ctx.r3.s32, 55, xer);
	// bne cr6,0x82accda0
	if (!cr6.eq) goto loc_82ACCDA0;
loc_82ACCD98:
	// lwz r29,0(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 0);
	// b 0x82acccf8
	goto loc_82ACCCF8;
loc_82ACCDA0:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82accde0
	if (!cr6.eq) goto loc_82ACCDE0;
loc_82ACCDA8:
	// li r10,1
	ctx.r10.s64 = 1;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stb r10,17(r31)
	REX_STORE_U8(r31.u32 + 17, ctx.r10.u8);
loc_82ACCDB4:
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r24)
	REX_STORE_U32(r24.u32 + 0, r11.u32);
	// b 0x82accde0
	goto loc_82ACCDE0;
loc_82ACCDC0:
	// lwz r11,76(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 76);
	// li r10,76
	ctx.r10.s64 = 76;
	// lwz r9,68(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 68);
	// xoris r8,r11,32768
	ctx.r8.u64 = r11.u64 ^ 2147483648;
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// addc r11,r11,r8
	xer.ca = r11.u32 + ctx.r8.u32 < r11.u32;
	r11.u64 = r11.u64 + ctx.r8.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = r11.u64 & ctx.r10.u64;
loc_82ACCDE0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82AE68E0) {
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
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82ae6930
	if (!cr6.gt) goto loc_82AE6930;
	// li r31,0
	r31.s64 = 0;
loc_82AE6904:
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aebb60
	sub_82AEBB60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ae6934
	if (!cr0.eq) goto loc_82AE6934;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, xer);
	// blt cr6,0x82ae6904
	if (cr6.lt) goto loc_82AE6904;
loc_82AE6930:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82AE6934:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82AEA418) {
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
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82aea450
	if (cr6.eq) goto loc_82AEA450;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82aea45c
	if (!cr0.eq) goto loc_82AEA45C;
loc_82AEA450:
	// li r11,0
	r11.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82AEA45C:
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

DEFINE_REX_FUNC(sub_82AED2F0) {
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
	// bne cr6,0x82aed320
	if (!cr6.eq) goto loc_82AED320;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82af27e8
	sub_82AF27E8(ctx, base);
loc_82AED320:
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

DEFINE_REX_FUNC(sub_82AEFCA0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	uint32_t ea{};
	// li r10,48
	ctx.r10.s64 = 48;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82AEFCB0:
	// stwu r9,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	r11.u32 = ea;
	// bdnz 0x82aefcb0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82AEFCB0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AF2610) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82af2638
	if (!cr6.eq) goto loc_82AF2638;
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f58
	return;
loc_82AF2638:
	// lwz r30,0(r24)
	r30.u64 = REX_LOAD_U32(r24.u32 + 0);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// blt cr6,0x82af27dc
	if (cr6.lt) goto loc_82AF27DC;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// bge cr6,0x82af27dc
	if (!cr6.lt) goto loc_82AF27DC;
	// mulli r11,r30,132
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(132));
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addis r26,r11,1
	r26.s64 = r11.s64 + 65536;
	// ori r25,r10,38548
	r25.u64 = ctx.r10.u64 | 38548;
	// addi r26,r26,-26968
	r26.s64 = r26.s64 + -26968;
	// lwz r9,0(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82af27bc
	if (!cr6.eq) goto loc_82AF27BC;
	// clrlwi r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82af2688
	if (!cr6.eq) goto loc_82AF2688;
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82af27bc
	if (cr6.eq) goto loc_82AF27BC;
loc_82AF2688:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// add r3,r27,r25
	ctx.r3.u64 = r27.u64 + r25.u64;
	// bl 0x82b249d8
	sub_82B249D8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82af27e0
	if (!cr6.eq) goto loc_82AF27E0;
	// lwz r3,4280(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 4280);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82af27d0
	if (cr6.eq) goto loc_82AF27D0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82af27e0
	if (!cr6.eq) goto loc_82AF27E0;
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r11,296(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 296);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// ori r8,r10,39104
	ctx.r8.u64 = ctx.r10.u64 | 39104;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r11,-8
	r31.s64 = r11.s64 + -8;
	// lfs f0,3840(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stfsx f0,r27,r8
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r27.u32 + ctx.r8.u32, temp.u32);
	// bne cr6,0x82af26f0
	if (!cr6.eq) goto loc_82AF26F0;
	// li r31,0
	r31.s64 = 0;
loc_82AF26F0:
	// addi r28,r27,288
	r28.s64 = r27.s64 + 288;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// beq cr6,0x82af27ac
	if (cr6.eq) goto loc_82AF27AC;
	// li r29,128
	r29.s64 = 128;
loc_82AF2700:
	// li r9,9
	ctx.r9.s64 = 9;
	// addi r11,r1,72
	r11.s64 = ctx.r1.s64 + 72;
	// li r10,0
	ctx.r10.s64 = 0;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82AF2710:
	// stdu r10,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U64(ea, ctx.r10.u64);
	r11.u32 = ea;
	// bdnz 0x82af2710
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82AF2710;
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x82af272c
	if (!cr6.eq) goto loc_82AF272C;
	// li r11,16
	r11.s64 = 16;
	// b 0x82af275c
	goto loc_82AF275C;
loc_82AF272C:
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x82af273c
	if (!cr6.eq) goto loc_82AF273C;
	// li r11,32
	r11.s64 = 32;
	// b 0x82af275c
	goto loc_82AF275C;
loc_82AF273C:
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// bne cr6,0x82af274c
	if (!cr6.eq) goto loc_82AF274C;
	// li r11,64
	r11.s64 = 64;
	// b 0x82af275c
	goto loc_82AF275C;
loc_82AF274C:
	// addi r11,r30,-3
	r11.s64 = r30.s64 + -3;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r8,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r8,r29
	r11.u64 = ctx.r8.u64 & r29.u64;
loc_82AF275C:
	// lwz r10,148(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// or r9,r11,r10
	ctx.r9.u64 = r11.u64 | ctx.r10.u64;
	// stw r9,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r9.u32);
	// bl 0x82b07438
	sub_82B07438(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82af27e0
	if (!cr6.eq) goto loc_82AF27E0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b073b0
	sub_82B073B0(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82af27e0
	if (!cr6.eq) goto loc_82AF27E0;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r11,-8
	r31.s64 = r11.s64 + -8;
	// bne cr6,0x82af27a4
	if (!cr6.eq) goto loc_82AF27A4;
	// li r31,0
	r31.s64 = 0;
loc_82AF27A4:
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// bne cr6,0x82af2700
	if (!cr6.eq) goto loc_82AF2700;
loc_82AF27AC:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwz r10,272(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 272);
	// ori r9,r10,2
	ctx.r9.u64 = ctx.r10.u64 | 2;
	// stw r9,272(r11)
	REX_STORE_U32(r11.u32 + 272, ctx.r9.u32);
loc_82AF27BC:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// add r3,r27,r25
	ctx.r3.u64 = r27.u64 + r25.u64;
	// bl 0x82b23340
	sub_82B23340(ctx, base);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f58
	return;
loc_82AF27D0:
	// li r3,78
	ctx.r3.s64 = 78;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f58
	return;
loc_82AF27DC:
	// li r3,70
	ctx.r3.s64 = 70;
loc_82AF27E0:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82B06118) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82b06128
	if (!cr6.eq) goto loc_82B06128;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82B06128:
	// lwz r11,60(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b0613c
	if (!cr6.eq) goto loc_82B0613C;
	// li r3,36
	ctx.r3.s64 = 36;
	// blr 
	return;
loc_82B0613C:
	// lfs f0,152(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 152);
	f0.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B14628) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b14638
	if (!cr6.eq) goto loc_82B14638;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B14638:
	// b 0x82b144f0
	sub_82B144F0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B17530) {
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
	// lwz r4,280(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 280);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// lis r28,-31966
	r28.s64 = -2094923776;
	// addi r29,r11,-10720
	r29.s64 = r11.s64 + -10720;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b1757c
	if (cr6.eq) goto loc_82B1757C;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,899
	ctx.r6.s64 = 899;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
	// stw r30,216(r31)
	REX_STORE_U32(r31.u32 + 216, r30.u32);
	// stw r30,280(r31)
	REX_STORE_U32(r31.u32 + 280, r30.u32);
loc_82B1757C:
	// lwz r4,64(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b175a4
	if (cr6.eq) goto loc_82B175A4;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,904
	ctx.r6.s64 = 904;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
	// stw r30,64(r31)
	REX_STORE_U32(r31.u32 + 64, r30.u32);
loc_82B175A4:
	// lwz r11,264(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 264);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b17604
	if (cr6.eq) goto loc_82B17604;
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r4,18592(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 18592);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b175e0
	if (cr6.eq) goto loc_82B175E0;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,911
	ctx.r6.s64 = 911;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
	// lwz r11,260(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 260);
	// stw r30,18592(r11)
	REX_STORE_U32(r11.u32 + 18592, r30.u32);
loc_82B175E0:
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,264(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 264);
	// li r6,915
	ctx.r6.s64 = 915;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
	// stw r30,260(r31)
	REX_STORE_U32(r31.u32 + 260, r30.u32);
	// stw r30,264(r31)
	REX_STORE_U32(r31.u32 + 264, r30.u32);
loc_82B17604:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82B296B0) {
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
	// lwz r11,212(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82b296e4
	if (cr6.eq) goto loc_82B296E4;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, xer);
	// beq cr6,0x82b296e4
	if (cr6.eq) goto loc_82B296E4;
	// li r3,55
	ctx.r3.s64 = 55;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82B296E4:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82b29700
	if (!cr6.eq) goto loc_82B29700;
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82B29700:
	// lis r11,4112
	r11.s64 = 269484032;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// bne cr6,0x82b2972c
	if (!cr6.eq) goto loc_82B2972C;
	// lwz r11,264(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 264);
	// li r3,0
	ctx.r3.s64 = 0;
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 76);
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82B2972C:
	// cmplwi cr6,r5,2
	cr6.compare<uint32_t>(ctx.r5.u32, 2, xer);
	// beq cr6,0x82b29764
	if (cr6.eq) goto loc_82B29764;
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// beq cr6,0x82b29780
	if (cr6.eq) goto loc_82B29780;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// beq cr6,0x82b29788
	if (cr6.eq) goto loc_82B29788;
	// lwz r3,64(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// bl 0x82b27e78
	sub_82B27E78(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82b297b8
	if (cr6.eq) goto loc_82B297B8;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82B29764:
	// lwz r11,272(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 272);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82B29780:
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// bne cr6,0x82b297b8
	if (!cr6.eq) goto loc_82B297B8;
loc_82B29788:
	// lwz r9,272(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 272);
	// lfs f13,76(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lfs f0,30764(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 30764);
	f0.f64 = double(temp.f32);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fctidz f7,f8
	ctx.f7.s64 = rex::ppc::fctidz(ctx.f8.f64);
	// stfiwx f7,0,r4
	REX_STORE_U32(ctx.r4.u32, ctx.f7.u32);
loc_82B297B8:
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

DEFINE_REX_FUNC(sub_82B40538) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// li r11,0
	r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// li r9,2
	ctx.r9.s64 = 2;
	// stw r11,-400(r1)
	REX_STORE_U32(ctx.r1.u32 + -400, r11.u32);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r11,-372(r1)
	REX_STORE_U32(ctx.r1.u32 + -372, r11.u32);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// stw r9,-396(r1)
	REX_STORE_U32(ctx.r1.u32 + -396, ctx.r9.u32);
	// stw r9,-392(r1)
	REX_STORE_U32(ctx.r1.u32 + -392, ctx.r9.u32);
	// stw r9,-388(r1)
	REX_STORE_U32(ctx.r1.u32 + -388, ctx.r9.u32);
	// stw r9,-384(r1)
	REX_STORE_U32(ctx.r1.u32 + -384, ctx.r9.u32);
	// stw r9,-380(r1)
	REX_STORE_U32(ctx.r1.u32 + -380, ctx.r9.u32);
	// stw r9,-376(r1)
	REX_STORE_U32(ctx.r1.u32 + -376, ctx.r9.u32);
	// stw r11,-368(r1)
	REX_STORE_U32(ctx.r1.u32 + -368, r11.u32);
	// stw r11,-364(r1)
	REX_STORE_U32(ctx.r1.u32 + -364, r11.u32);
	// stw r10,-360(r1)
	REX_STORE_U32(ctx.r1.u32 + -360, ctx.r10.u32);
	// stw r10,-356(r1)
	REX_STORE_U32(ctx.r1.u32 + -356, ctx.r10.u32);
	// stw r10,-352(r1)
	REX_STORE_U32(ctx.r1.u32 + -352, ctx.r10.u32);
	// stw r10,-348(r1)
	REX_STORE_U32(ctx.r1.u32 + -348, ctx.r10.u32);
	// stw r10,-344(r1)
	REX_STORE_U32(ctx.r1.u32 + -344, ctx.r10.u32);
	// stw r11,-340(r1)
	REX_STORE_U32(ctx.r1.u32 + -340, r11.u32);
	// stw r11,-336(r1)
	REX_STORE_U32(ctx.r1.u32 + -336, r11.u32);
	// stw r9,-332(r1)
	REX_STORE_U32(ctx.r1.u32 + -332, ctx.r9.u32);
	// stw r9,-328(r1)
	REX_STORE_U32(ctx.r1.u32 + -328, ctx.r9.u32);
	// stw r11,-324(r1)
	REX_STORE_U32(ctx.r1.u32 + -324, r11.u32);
	// stw r11,-320(r1)
	REX_STORE_U32(ctx.r1.u32 + -320, r11.u32);
	// stw r11,-316(r1)
	REX_STORE_U32(ctx.r1.u32 + -316, r11.u32);
	// stw r10,-312(r1)
	REX_STORE_U32(ctx.r1.u32 + -312, ctx.r10.u32);
	// stw r10,-308(r1)
	REX_STORE_U32(ctx.r1.u32 + -308, ctx.r10.u32);
	// stw r10,-304(r1)
	REX_STORE_U32(ctx.r1.u32 + -304, ctx.r10.u32);
	// stw r10,-300(r1)
	REX_STORE_U32(ctx.r1.u32 + -300, ctx.r10.u32);
	// stw r10,-296(r1)
	REX_STORE_U32(ctx.r1.u32 + -296, ctx.r10.u32);
	// stw r10,-292(r1)
	REX_STORE_U32(ctx.r1.u32 + -292, ctx.r10.u32);
	// stw r10,-288(r1)
	REX_STORE_U32(ctx.r1.u32 + -288, ctx.r10.u32);
	// stw r10,-284(r1)
	REX_STORE_U32(ctx.r1.u32 + -284, ctx.r10.u32);
	// stw r10,-280(r1)
	REX_STORE_U32(ctx.r1.u32 + -280, ctx.r10.u32);
	// stw r11,-276(r1)
	REX_STORE_U32(ctx.r1.u32 + -276, r11.u32);
	// stw r11,-272(r1)
	REX_STORE_U32(ctx.r1.u32 + -272, r11.u32);
	// stw r9,-268(r1)
	REX_STORE_U32(ctx.r1.u32 + -268, ctx.r9.u32);
	// stw r9,-264(r1)
	REX_STORE_U32(ctx.r1.u32 + -264, ctx.r9.u32);
	// stw r9,-260(r1)
	REX_STORE_U32(ctx.r1.u32 + -260, ctx.r9.u32);
	// stw r9,-256(r1)
	REX_STORE_U32(ctx.r1.u32 + -256, ctx.r9.u32);
	// stw r9,-252(r1)
	REX_STORE_U32(ctx.r1.u32 + -252, ctx.r9.u32);
	// stw r9,-248(r1)
	REX_STORE_U32(ctx.r1.u32 + -248, ctx.r9.u32);
	// stw r11,-244(r1)
	REX_STORE_U32(ctx.r1.u32 + -244, r11.u32);
	// stw r11,-240(r1)
	REX_STORE_U32(ctx.r1.u32 + -240, r11.u32);
	// stw r11,-236(r1)
	REX_STORE_U32(ctx.r1.u32 + -236, r11.u32);
	// stw r11,-232(r1)
	REX_STORE_U32(ctx.r1.u32 + -232, r11.u32);
	// stw r11,-228(r1)
	REX_STORE_U32(ctx.r1.u32 + -228, r11.u32);
	// stw r11,-224(r1)
	REX_STORE_U32(ctx.r1.u32 + -224, r11.u32);
	// stw r11,-220(r1)
	REX_STORE_U32(ctx.r1.u32 + -220, r11.u32);
	// stw r11,-216(r1)
	REX_STORE_U32(ctx.r1.u32 + -216, r11.u32);
	// stw r11,-212(r1)
	REX_STORE_U32(ctx.r1.u32 + -212, r11.u32);
	// stw r11,-208(r1)
	REX_STORE_U32(ctx.r1.u32 + -208, r11.u32);
	// stw r9,-204(r1)
	REX_STORE_U32(ctx.r1.u32 + -204, ctx.r9.u32);
	// stw r9,-200(r1)
	REX_STORE_U32(ctx.r1.u32 + -200, ctx.r9.u32);
	// stw r11,-196(r1)
	REX_STORE_U32(ctx.r1.u32 + -196, r11.u32);
	// stw r11,-192(r1)
	REX_STORE_U32(ctx.r1.u32 + -192, r11.u32);
	// stw r11,-188(r1)
	REX_STORE_U32(ctx.r1.u32 + -188, r11.u32);
	// stw r11,-184(r1)
	REX_STORE_U32(ctx.r1.u32 + -184, r11.u32);
	// stw r11,-180(r1)
	REX_STORE_U32(ctx.r1.u32 + -180, r11.u32);
	// stw r11,-176(r1)
	REX_STORE_U32(ctx.r1.u32 + -176, r11.u32);
	// stw r11,-172(r1)
	REX_STORE_U32(ctx.r1.u32 + -172, r11.u32);
	// stw r11,-168(r1)
	REX_STORE_U32(ctx.r1.u32 + -168, r11.u32);
	// stw r11,-164(r1)
	REX_STORE_U32(ctx.r1.u32 + -164, r11.u32);
	// stw r11,-160(r1)
	REX_STORE_U32(ctx.r1.u32 + -160, r11.u32);
	// stw r11,-156(r1)
	REX_STORE_U32(ctx.r1.u32 + -156, r11.u32);
	// stw r11,-152(r1)
	REX_STORE_U32(ctx.r1.u32 + -152, r11.u32);
	// stw r11,-148(r1)
	REX_STORE_U32(ctx.r1.u32 + -148, r11.u32);
	// stw r11,-144(r1)
	REX_STORE_U32(ctx.r1.u32 + -144, r11.u32);
	// stw r8,-140(r1)
	REX_STORE_U32(ctx.r1.u32 + -140, ctx.r8.u32);
	// stw r8,-136(r1)
	REX_STORE_U32(ctx.r1.u32 + -136, ctx.r8.u32);
	// stw r8,-132(r1)
	REX_STORE_U32(ctx.r1.u32 + -132, ctx.r8.u32);
	// stw r8,-128(r1)
	REX_STORE_U32(ctx.r1.u32 + -128, ctx.r8.u32);
	// stw r8,-124(r1)
	REX_STORE_U32(ctx.r1.u32 + -124, ctx.r8.u32);
	// stw r8,-120(r1)
	REX_STORE_U32(ctx.r1.u32 + -120, ctx.r8.u32);
	// stw r11,-116(r1)
	REX_STORE_U32(ctx.r1.u32 + -116, r11.u32);
	// stw r11,-112(r1)
	REX_STORE_U32(ctx.r1.u32 + -112, r11.u32);
	// stw r11,-108(r1)
	REX_STORE_U32(ctx.r1.u32 + -108, r11.u32);
	// stw r10,-104(r1)
	REX_STORE_U32(ctx.r1.u32 + -104, ctx.r10.u32);
	// stw r10,-100(r1)
	REX_STORE_U32(ctx.r1.u32 + -100, ctx.r10.u32);
	// lwz r9,260(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// lis r6,-31966
	ctx.r6.s64 = -2094923776;
	// lis r5,-31966
	ctx.r5.s64 = -2094923776;
	// stw r8,-76(r1)
	REX_STORE_U32(ctx.r1.u32 + -76, ctx.r8.u32);
	// lis r4,-31966
	ctx.r4.s64 = -2094923776;
	// stw r8,-72(r1)
	REX_STORE_U32(ctx.r1.u32 + -72, ctx.r8.u32);
	// addi r6,r6,5880
	ctx.r6.s64 = ctx.r6.s64 + 5880;
	// stw r10,-96(r1)
	REX_STORE_U32(ctx.r1.u32 + -96, ctx.r10.u32);
	// addi r5,r5,7032
	ctx.r5.s64 = ctx.r5.s64 + 7032;
	// stw r10,-92(r1)
	REX_STORE_U32(ctx.r1.u32 + -92, ctx.r10.u32);
	// addi r4,r4,8232
	ctx.r4.s64 = ctx.r4.s64 + 8232;
	// lwz r30,18524(r9)
	r30.u64 = REX_LOAD_U32(ctx.r9.u32 + 18524);
	// lis r3,-31966
	ctx.r3.s64 = -2094923776;
	// stw r6,-432(r1)
	REX_STORE_U32(ctx.r1.u32 + -432, ctx.r6.u32);
	// lis r31,-31966
	r31.s64 = -2094923776;
	// stw r5,-428(r1)
	REX_STORE_U32(ctx.r1.u32 + -428, ctx.r5.u32);
	// stw r4,-424(r1)
	REX_STORE_U32(ctx.r1.u32 + -424, ctx.r4.u32);
	// li r9,30
	ctx.r9.s64 = 30;
	// addi r3,r3,8552
	ctx.r3.s64 = ctx.r3.s64 + 8552;
	// stw r10,-88(r1)
	REX_STORE_U32(ctx.r1.u32 + -88, ctx.r10.u32);
	// addi r8,r31,9000
	ctx.r8.s64 = r31.s64 + 9000;
	// stw r11,-84(r1)
	REX_STORE_U32(ctx.r1.u32 + -84, r11.u32);
	// li r6,27
	ctx.r6.s64 = 27;
	// stw r11,-80(r1)
	REX_STORE_U32(ctx.r1.u32 + -80, r11.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r3,-420(r1)
	REX_STORE_U32(ctx.r1.u32 + -420, ctx.r3.u32);
	// li r4,12
	ctx.r4.s64 = 12;
	// stw r11,-68(r1)
	REX_STORE_U32(ctx.r1.u32 + -68, r11.u32);
	// stw r11,-64(r1)
	REX_STORE_U32(ctx.r1.u32 + -64, r11.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// stw r11,-60(r1)
	REX_STORE_U32(ctx.r1.u32 + -60, r11.u32);
	// stw r10,-56(r1)
	REX_STORE_U32(ctx.r1.u32 + -56, ctx.r10.u32);
	// stw r10,-52(r1)
	REX_STORE_U32(ctx.r1.u32 + -52, ctx.r10.u32);
	// stw r10,-48(r1)
	REX_STORE_U32(ctx.r1.u32 + -48, ctx.r10.u32);
	// stw r10,-44(r1)
	REX_STORE_U32(ctx.r1.u32 + -44, ctx.r10.u32);
	// stw r10,-40(r1)
	REX_STORE_U32(ctx.r1.u32 + -40, ctx.r10.u32);
	// stw r10,-36(r1)
	REX_STORE_U32(ctx.r1.u32 + -36, ctx.r10.u32);
	// stw r10,-32(r1)
	REX_STORE_U32(ctx.r1.u32 + -32, ctx.r10.u32);
	// stw r10,-28(r1)
	REX_STORE_U32(ctx.r1.u32 + -28, ctx.r10.u32);
	// stw r10,-24(r1)
	REX_STORE_U32(ctx.r1.u32 + -24, ctx.r10.u32);
	// stw r11,-20(r1)
	REX_STORE_U32(ctx.r1.u32 + -20, r11.u32);
	// stw r8,-416(r1)
	REX_STORE_U32(ctx.r1.u32 + -416, ctx.r8.u32);
	// stw r6,-464(r1)
	REX_STORE_U32(ctx.r1.u32 + -464, ctx.r6.u32);
	// stw r9,-460(r1)
	REX_STORE_U32(ctx.r1.u32 + -460, ctx.r9.u32);
	// stw r5,-456(r1)
	REX_STORE_U32(ctx.r1.u32 + -456, ctx.r5.u32);
	// stw r4,-452(r1)
	REX_STORE_U32(ctx.r1.u32 + -452, ctx.r4.u32);
	// stw r9,-448(r1)
	REX_STORE_U32(ctx.r1.u32 + -448, ctx.r9.u32);
	// beq cr6,0x82b4074c
	if (cr6.eq) goto loc_82B4074C;
	// li r11,4
	r11.s64 = 4;
	// b 0x82b40778
	goto loc_82B40778;
loc_82B4074C:
	// lwz r11,260(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 260);
	// addi r9,r1,-272
	ctx.r9.s64 = ctx.r1.s64 + -272;
	// lwz r8,18548(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 18548);
	// lwz r6,18512(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 18512);
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,18544(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 18544);
	// subf r4,r6,r5
	ctx.r4.u64 = ctx.r5.u64 - ctx.r6.u64;
	// rlwinm r10,r4,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
loc_82B40778:
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,260(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 260);
	// addi r9,r1,-432
	ctx.r9.s64 = ctx.r1.s64 + -432;
	// addi r8,r1,-464
	ctx.r8.s64 = ctx.r1.s64 + -464;
	// li r3,0
	ctx.r3.s64 = 0;
	// lwzx r6,r11,r9
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lwzx r5,r11,r8
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// stw r6,18508(r10)
	REX_STORE_U32(ctx.r10.u32 + 18508, ctx.r6.u32);
	// lwz r4,260(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 260);
	// stw r5,18520(r4)
	REX_STORE_U32(ctx.r4.u32 + 18520, ctx.r5.u32);
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B6D5B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,0
	r11.s64 = 0;
	// ori r11,r11,32868
	r11.u64 = r11.u64 | 32868;
	// lwzx r3,r3,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B6D858) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82b6c880
	sub_82B6C880(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b6d890
	if (!cr6.eq) goto loc_82B6D890;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82b6d8f8
	goto loc_82B6D8F8;
loc_82B6D890:
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// cmpwi cr6,r9,4
	cr6.compare<int32_t>(ctx.r9.s32, 4, xer);
	// blt cr6,0x82b6d8e8
	if (cr6.lt) goto loc_82B6D8E8;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b6d8e8
	if (cr6.eq) goto loc_82B6D8E8;
	// lbzx r9,r11,r10
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + ctx.r10.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r9,0(r31)
	REX_STORE_U8(r31.u32 + 0, ctx.r9.u8);
	// lbz r8,1(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 1);
	// stb r8,1(r31)
	REX_STORE_U8(r31.u32 + 1, ctx.r8.u8);
	// lbz r7,2(r11)
	ctx.r7.u64 = REX_LOAD_U8(r11.u32 + 2);
	// stb r7,2(r31)
	REX_STORE_U8(r31.u32 + 2, ctx.r7.u8);
	// lbz r6,3(r11)
	ctx.r6.u64 = REX_LOAD_U8(r11.u32 + 3);
	// stb r6,3(r31)
	REX_STORE_U8(r31.u32 + 3, ctx.r6.u8);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// addi r5,r11,4
	ctx.r5.s64 = r11.s64 + 4;
	// stw r5,12(r30)
	REX_STORE_U32(r30.u32 + 12, ctx.r5.u32);
	// b 0x82b6d8ec
	goto loc_82B6D8EC;
loc_82B6D8E8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82B6D8EC:
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82B6D8F8:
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

DEFINE_REX_FUNC(sub_82B75860) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82b55d70
	sub_82B55D70(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// mr r9,r31
	ctx.r9.u64 = r31.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,83
	ctx.r6.s64 = 83;
	// li r5,85
	ctx.r5.s64 = 85;
	// li r4,65
	ctx.r4.s64 = 65;
	// li r3,71
	ctx.r3.s64 = 71;
	// bl 0x82b853b8
	sub_82B853B8(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b758b4
	if (!cr6.eq) goto loc_82B758B4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82B758B4:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82b85120
	sub_82B85120(ctx, base);
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,8(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// bl 0x82b85120
	sub_82B85120(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B80228) {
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
	// lbzx r11,r5,r6
	r11.u64 = REX_LOAD_U8(ctx.r5.u32 + ctx.r6.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b80308
	if (!cr6.eq) goto loc_82B80308;
	// li r27,1
	r27.s64 = 1;
loc_82B80254:
	// stbx r27,r30,r28
	REX_STORE_U8(r30.u32 + r28.u32, r27.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82b80274
	if (!cr6.eq) goto loc_82B80274;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82B80274:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r30,r11
	ctx.r7.u64 = r30.u64 + r11.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r30,r8,r9
	REX_STORE_U32(ctx.r8.u32 + ctx.r9.u32, r30.u32);
	// add r30,r11,r29
	r30.u64 = r11.u64 + r29.u64;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r5,r11,0,2,2
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne cr6,0x82b802c4
	if (!cr6.eq) goto loc_82B802C4;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// clrlwi r5,r11,3
	ctx.r5.u64 = r11.u32 & 0x1FFFFFFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b80228
	sub_82B80228(ctx, base);
loc_82B802C4:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// rlwinm r10,r11,0,2,2
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82b802e8
	if (!cr6.eq) goto loc_82B802E8;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// clrlwi r5,r11,3
	ctx.r5.u64 = r11.u32 & 0x1FFFFFFF;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b80228
	sub_82B80228(ctx, base);
loc_82B802E8:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r10,r11,0,2,2
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82b80308
	if (!cr6.eq) goto loc_82B80308;
	// clrlwi r30,r11,3
	r30.u64 = r11.u32 & 0x1FFFFFFF;
	// lbzx r11,r30,r28
	r11.u64 = REX_LOAD_U8(r30.u32 + r28.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b80254
	if (cr6.eq) goto loc_82B80254;
loc_82B80308:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82B8D260) {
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
	// lwz r11,236(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 236);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b8d2c4
	if (cr6.eq) goto loc_82B8D2C4;
	// lbz r11,285(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 285);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b8d2c4
	if (cr6.eq) goto loc_82B8D2C4;
	// lwz r11,212(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 212);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82b8d2c4
	if (!cr6.gt) goto loc_82B8D2C4;
	// addi r28,r3,80
	r28.s64 = ctx.r3.s64 + 80;
	// li r31,0
	r31.s64 = 0;
loc_82B8D2A0:
	// lwz r11,236(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 236);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r4,r31,r11
	ctx.r4.u64 = r31.u64 + r11.u64;
	// bl 0x82b76820
	sub_82B76820(ctx, base);
	// lwz r11,212(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 212);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82b8d2a0
	if (cr6.lt) goto loc_82B8D2A0;
loc_82B8D2C4:
	// lwz r11,240(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b8d3f0
	if (cr6.eq) goto loc_82B8D3F0;
	// lbz r11,286(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 286);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b8d3f0
	if (cr6.eq) goto loc_82B8D3F0;
	// lwz r11,216(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 216);
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82b8d3f0
	if (!cr6.gt) goto loc_82B8D3F0;
	// addi r31,r30,96
	r31.s64 = r30.s64 + 96;
	// li r29,0
	r29.s64 = 0;
loc_82B8D2F4:
	// lwz r11,240(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 240);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// lfsx f0,r11,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r29.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bne cr6,0x82b8d31c
	if (!cr6.eq) goto loc_82B8D31C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82B8D31C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r10,r8,r9
	REX_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r10.u32);
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// lwz r10,240(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 240);
	// add r6,r10,r29
	ctx.r6.u64 = ctx.r10.u64 + r29.u64;
	// lfs f0,4(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bne cr6,0x82b8d364
	if (!cr6.eq) goto loc_82B8D364;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82B8D364:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r8,r10
	REX_STORE_U32(ctx.r8.u32 + ctx.r10.u32, ctx.r9.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// stw r7,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r7.u32);
	// lbz r6,281(r30)
	ctx.r6.u64 = REX_LOAD_U8(r30.u32 + 281);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82b8d3dc
	if (cr6.eq) goto loc_82B8D3DC;
	// lwz r11,240(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 240);
	// rotlwi r8,r7,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r9,r11,r29
	ctx.r9.u64 = r11.u64 + r29.u64;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// lfs f0,8(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bne cr6,0x82b8d3bc
	if (!cr6.eq) goto loc_82B8D3BC;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82B8D3BC:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r9.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// stw r7,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r7.u32);
loc_82B8D3DC:
	// lwz r11,216(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 216);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x82b8d2f4
	if (cr6.lt) goto loc_82B8D2F4;
loc_82B8D3F0:
	// lwz r11,244(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 244);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b8d444
	if (cr6.eq) goto loc_82B8D444;
	// lbz r11,287(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 287);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b8d444
	if (cr6.eq) goto loc_82B8D444;
	// lwz r11,220(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 220);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82b8d444
	if (!cr6.gt) goto loc_82B8D444;
	// addi r28,r30,112
	r28.s64 = r30.s64 + 112;
	// li r31,0
	r31.s64 = 0;
loc_82B8D420:
	// lwz r11,244(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 244);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// bl 0x82b76820
	sub_82B76820(ctx, base);
	// lwz r11,220(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 220);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82b8d420
	if (cr6.lt) goto loc_82B8D420;
loc_82B8D444:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82BAC580) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a95b1c
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,308(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bac7a8
	if (cr6.eq) goto loc_82BAC7A8;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82bac7a8
	if (cr6.eq) goto loc_82BAC7A8;
	// lfs f12,372(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f12.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f11,180(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 180);
	ctx.f11.f64 = double(temp.f32);
	// fmr f22,f12
	f22.f64 = ctx.f12.f64;
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f7,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f7.f64 = double(temp.f32);
	// lfs f9,188(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 188);
	ctx.f9.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lfs f4,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f6,f7,f9
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// lfs f30,172(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 172);
	f30.f64 = double(temp.f32);
	// fmuls f2,f4,f9
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// lfs f8,176(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 176);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f29,f30,f4
	f29.f64 = double(float(f30.f64 * ctx.f4.f64));
	// fmuls f27,f30,f7
	f27.f64 = double(float(f30.f64 * ctx.f7.f64));
	// lfs f25,168(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 168);
	f25.f64 = double(temp.f32);
	// lfs f24,164(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 164);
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
	// lfs f28,184(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 184);
	f28.f64 = double(temp.f32);
	// fmr f26,f5
	f26.f64 = ctx.f5.f64;
	// fmadds f10,f7,f8,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f8.f64, ctx.f10.f64)));
	// lfs f0,26148(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmuls f21,f24,f5
	f21.f64 = double(float(f24.f64 * ctx.f5.f64));
	// lis r31,-32256
	r31.s64 = -2113929216;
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
	// fmadds f27,f24,f4,f27
	f27.f64 = double(float(std::fma(f24.f64, ctx.f4.f64, f27.f64)));
	// lfs f18,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmsubs f31,f12,f9,f31
	f31.f64 = double(float(std::fma(ctx.f12.f64, ctx.f9.f64, -f31.f64)));
	// lfs f13,3840(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// lfs f17,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f17.f64 = double(temp.f32);
	// fmuls f24,f24,f20
	f24.f64 = double(float(f24.f64 * f20.f64));
	// addi r9,r3,164
	ctx.r9.s64 = ctx.r3.s64 + 164;
	// fmr f1,f7
	ctx.f1.f64 = ctx.f7.f64;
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
	// fmadds f27,f25,f5,f27
	f27.f64 = double(float(std::fma(f25.f64, ctx.f5.f64, f27.f64)));
	// fmsubs f23,f25,f4,f21
	f23.f64 = double(float(std::fma(f25.f64, ctx.f4.f64, -f21.f64)));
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
	// fmuls f12,f27,f26
	ctx.f12.f64 = double(float(f27.f64 * f26.f64));
	// fmuls f3,f27,f3
	ctx.f3.f64 = double(float(f27.f64 * ctx.f3.f64));
	// fmuls f4,f23,f22
	ctx.f4.f64 = double(float(f23.f64 * f22.f64));
	// fmuls f1,f27,f1
	ctx.f1.f64 = double(float(f27.f64 * ctx.f1.f64));
	// fmuls f11,f10,f10
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fadds f9,f24,f9
	ctx.f9.f64 = double(float(f24.f64 + ctx.f9.f64));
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
	// stfs f3,112(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f6,f7,f8
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// fmuls f3,f8,f5
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fmuls f31,f7,f10
	f31.f64 = double(float(ctx.f7.f64 * ctx.f10.f64));
	// addi r11,r3,64
	r11.s64 = ctx.r3.s64 + 64;
	// fmuls f30,f5,f5
	f30.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// addi r9,r1,108
	ctx.r9.s64 = ctx.r1.s64 + 108;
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
	// stfs f7,116(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f5,f4,f1
	ctx.f5.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// stfs f5,124(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f4,f9,f3
	ctx.f4.f64 = double(float(ctx.f9.f64 + ctx.f3.f64));
	// stfs f4,120(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f1,f6,f11
	ctx.f1.f64 = double(float(ctx.f6.f64 - ctx.f11.f64));
	// stfs f1,128(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fsubs f11,f3,f9
	ctx.f11.f64 = double(float(ctx.f3.f64 - ctx.f9.f64));
	// stfs f11,136(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fsubs f9,f10,f8
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// stfs f9,132(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f8,f8,f10
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f10.f64));
	// stfs f8,140(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fsubs f7,f6,f2
	ctx.f7.f64 = double(float(ctx.f6.f64 - ctx.f2.f64));
	// stfs f7,144(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
loc_82BAC784:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82bac784
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BAC784;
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
	// lwz r11,308(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
loc_82BAC7A8:
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r8,r6,24
	ctx.r8.s64 = ctx.r6.s64 + 24;
	// lfs f13,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fneg f12,f0
	ctx.f12.u64 = f0.u64 ^ 0x8000000000000000;
	// lfs f11,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fneg f10,f13
	ctx.f10.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f9,100(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 100);
	ctx.f9.f64 = double(temp.f32);
	// fneg f8,f11
	ctx.f8.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// lfs f7,104(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// addi r7,r6,36
	ctx.r7.s64 = ctx.r6.s64 + 36;
	// lfs f6,108(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 108);
	ctx.f6.f64 = double(temp.f32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lfs f5,376(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 376);
	ctx.f5.f64 = double(temp.f32);
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f9,96(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f7,100(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f6,104(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f5,108(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// bl 0x82baadf0
	sub_82BAADF0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// addi r12,r1,-16
	r12.s64 = ctx.r1.s64 + -16;
	// bl 0x82a95b68
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82BD5208) {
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
	// lwz r11,72(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82bd52b0
	if (!cr6.eq) goto loc_82BD52B0;
	// lis r11,-31961
	r11.s64 = -2094596096;
	// li r5,67
	ctx.r5.s64 = 67;
	// li r4,16
	ctx.r4.s64 = 16;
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bd5278
	if (cr6.eq) goto loc_82BD5278;
	// bl 0x82bdae48
	sub_82BDAE48(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r10,r30,68
	ctx.r10.s64 = r30.s64 + 68;
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// addi r9,r11,14180
	ctx.r9.s64 = r11.s64 + 14180;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// b 0x82bd527c
	goto loc_82BD527C;
loc_82BD5278:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82BD527C:
	// stw r3,72(r30)
	REX_STORE_U32(r30.u32 + 72, ctx.r3.u32);
	// lwz r4,76(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 76);
	// bl 0x82bdaef0
	sub_82BDAEF0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,72(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 72);
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lwz r3,72(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 72);
	// li r5,-1
	ctx.r5.s64 = -1;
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
loc_82BD52B0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82BD8580) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef8
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,92(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 92);
	// li r22,0
	r22.s64 = 0;
	// lwz r24,32(r3)
	r24.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// li r25,1
	r25.s64 = 1;
	// mr r27,r22
	r27.u64 = r22.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bd85c0
	if (cr6.eq) goto loc_82BD85C0;
	// lwz r11,96(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// mr r11,r25
	r11.u64 = r25.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82bd85c4
	if (!cr6.eq) goto loc_82BD85C4;
loc_82BD85C0:
	// mr r11,r22
	r11.u64 = r22.u64;
loc_82BD85C4:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// lis r26,-31961
	r26.s64 = -2094596096;
	// lis r20,-31961
	r20.s64 = -2094596096;
	// mr r21,r11
	r21.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82bd8610
	if (!cr6.eq) goto loc_82BD8610;
	// lwz r11,13464(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 13464);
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
	// beq cr6,0x82bd8950
	if (cr6.eq) goto loc_82BD8950;
loc_82BD8610:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r10,552(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 552);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82bd8648
	if (!cr6.eq) goto loc_82BD8648;
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r10,560(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 560);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bd86bc
	if (cr6.eq) goto loc_82BD86BC;
loc_82BD8648:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r10,560(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 560);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r8,552(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 552);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,13460(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 13460);
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, r31.u32, xer);
	// lwz r10,0(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// ble cr6,0x82bd8694
	if (!cr6.gt) goto loc_82BD8694;
	// lwz r9,552(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 552);
	// b 0x82bd8698
	goto loc_82BD8698;
loc_82BD8694:
	// lwz r9,560(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 560);
loc_82BD8698:
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r4,r3,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,13460(r20)
	ctx.r3.u64 = REX_LOAD_U32(r20.u32 + 13460);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
loc_82BD86BC:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r10,548(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 548);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r24)
	ctx.r9.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r8,552(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 552);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r28,r11,9388
	r28.s64 = r11.s64 + 9388;
	// beq cr6,0x82bd8808
	if (cr6.eq) goto loc_82BD8808;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82bd8808
	if (cr6.eq) goto loc_82BD8808;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// addi r4,r11,-4
	ctx.r4.s64 = r11.s64 + -4;
	// bl 0x82bb3138
	sub_82BB3138(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// addi r9,r27,-4
	ctx.r9.s64 = r27.s64 + -4;
	// addi r8,r30,-4
	ctx.r8.s64 = r30.s64 + -4;
loc_82BD872C:
	// lwzu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82bd8750
	if (cr6.eq) goto loc_82BD8750;
	// lwz r7,68(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne cr6,0x82bd8750
	if (!cr6.eq) goto loc_82BD8750;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_82BD8750:
	// bdnz 0x82bd872c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BD872C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82bd8780
	if (cr6.eq) goto loc_82BD8780;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x82bd8780
	if (cr6.eq) goto loc_82BD8780;
	// lwz r3,92(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 92);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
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
loc_82BD8780:
	// lwz r11,13464(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 13464);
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
	// beq cr6,0x82bd8808
	if (cr6.eq) goto loc_82BD8808;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82bd8808
	if (cr6.eq) goto loc_82BD8808;
	// addi r30,r27,-4
	r30.s64 = r27.s64 + -4;
loc_82BD87C0:
	// lwz r11,13464(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 13464);
	// stb r25,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r25.u8);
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
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// li r8,2
	ctx.r8.s64 = 2;
	// lwzu r5,4(r30)
	ea = 4 + r30.u32;
	ctx.r5.u64 = REX_LOAD_U32(ea);
	r30.u32 = ea;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,40(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82bd87c0
	if (!cr0.eq) goto loc_82BD87C0;
loc_82BD8808:
	// lwz r3,32(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,556(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 556);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,32(r23)
	ctx.r9.u64 = REX_LOAD_U32(r23.u32 + 32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r7,560(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 560);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82bd8950
	if (cr6.eq) goto loc_82BD8950;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82bd8950
	if (cr6.eq) goto loc_82BD8950;
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// addi r4,r11,-4
	ctx.r4.s64 = r11.s64 + -4;
	// bl 0x82bb3138
	sub_82BB3138(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
	// mtctr r29
	ctr.u64 = r29.u64;
	// addi r9,r27,-4
	ctx.r9.s64 = r27.s64 + -4;
	// addi r8,r30,-4
	ctx.r8.s64 = r30.s64 + -4;
loc_82BD8874:
	// lwzu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82bd8898
	if (cr6.eq) goto loc_82BD8898;
	// lwz r7,68(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne cr6,0x82bd8898
	if (!cr6.eq) goto loc_82BD8898;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_82BD8898:
	// bdnz 0x82bd8874
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BD8874;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82bd88c8
	if (cr6.eq) goto loc_82BD88C8;
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x82bd88c8
	if (cr6.eq) goto loc_82BD88C8;
	// lwz r3,92(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 92);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BD88C8:
	// lwz r11,13464(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 13464);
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
	// beq cr6,0x82bd8950
	if (cr6.eq) goto loc_82BD8950;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82bd8950
	if (cr6.eq) goto loc_82BD8950;
	// addi r30,r27,-4
	r30.s64 = r27.s64 + -4;
loc_82BD8908:
	// lwz r11,13464(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 13464);
	// stb r22,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r22.u8);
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
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// li r8,2
	ctx.r8.s64 = 2;
	// lwzu r5,4(r30)
	ea = 4 + r30.u32;
	ctx.r5.u64 = REX_LOAD_U32(ea);
	r30.u32 = ea;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,40(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82bd8908
	if (!cr0.eq) goto loc_82BD8908;
loc_82BD8950:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r10,564(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 564);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82bd8984
	if (cr6.eq) goto loc_82BD8984;
	// lwz r3,13460(r20)
	ctx.r3.u64 = REX_LOAD_U32(r20.u32 + 13460);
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
loc_82BD8984:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f48
	return;
}

DEFINE_REX_FUNC(sub_82C11FA0) {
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
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c12088
	if (cr6.eq) goto loc_82C12088;
	// lis r29,-31961
	r29.s64 = -2094596096;
	// lwz r27,16(r30)
	r27.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r11,13464(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 13464);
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
	// beq cr6,0x82c12054
	if (cr6.eq) goto loc_82C12054;
	// lwz r11,44(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 44);
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82c12054
	if (!cr6.gt) goto loc_82C12054;
	// addi r28,r30,13
	r28.s64 = r30.s64 + 13;
loc_82C12014:
	// lwz r11,13464(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 13464);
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
	// li r5,16
	ctx.r5.s64 = 16;
	// add r4,r28,r31
	ctx.r4.u64 = r28.u64 + r31.u64;
	// lwz r8,24(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,44(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 44);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmplw cr6,r31,r7
	cr6.compare<uint32_t>(r31.u32, ctx.r7.u32, xer);
	// blt cr6,0x82c12014
	if (cr6.lt) goto loc_82C12014;
loc_82C12054:
	// li r11,0
	r11.s64 = 0;
	// lwz r3,36(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 36);
	// stw r11,44(r30)
	REX_STORE_U32(r30.u32 + 44, r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,148(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 148);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82c120b0
	if (cr6.eq) goto loc_82C120B0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
loc_82C12088:
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// addi r8,r11,-20380
	ctx.r8.s64 = r11.s64 + -20380;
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
loc_82C120B0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82C1D5F8) {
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
	// lwz r11,292(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 292);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// rlwinm r10,r11,0,18,18
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2000;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c1d62c
	if (cr6.eq) goto loc_82C1D62C;
loc_82C1D624:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82c1d688
	goto loc_82C1D688;
loc_82C1D62C:
	// lwz r11,428(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 428);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82c1d674
	if (!cr6.eq) goto loc_82C1D674;
	// lis r11,-31961
	r11.s64 = -2094596096;
	// li r5,9
	ctx.r5.s64 = 9;
	// li r4,68
	ctx.r4.s64 = 68;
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
	// beq cr6,0x82c1d66c
	if (cr6.eq) goto loc_82C1D66C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82c6efc0
	sub_82C6EFC0(ctx, base);
	// b 0x82c1d670
	goto loc_82C1D670;
loc_82C1D66C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82C1D670:
	// stw r3,428(r31)
	REX_STORE_U32(r31.u32 + 428, ctx.r3.u32);
loc_82C1D674:
	// lwz r3,428(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 428);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c1d624
	if (cr6.eq) goto loc_82C1D624;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82c6f5b8
	sub_82C6F5B8(ctx, base);
loc_82C1D688:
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

DEFINE_REX_FUNC(sub_82C2AAD0) {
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
	// bl 0x82a90eec
	// addi r12,r1,-128
	r12.s64 = ctx.r1.s64 + -128;
	// bl 0x82a95b38
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// bl 0x82c2a5a8
	sub_82C2A5A8(ctx, base);
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// li r22,0
	r22.s64 = 0;
	// lis r17,-31961
	r17.s64 = -2094596096;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c2ab30
	if (cr6.eq) goto loc_82C2AB30;
	// lwz r3,13460(r17)
	ctx.r3.u64 = REX_LOAD_U32(r17.u32 + 13460);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// li r5,265
	ctx.r5.s64 = 265;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// b 0x82c2ab34
	goto loc_82C2AB34;
loc_82C2AB30:
	// mr r20,r22
	r20.u64 = r22.u64;
loc_82C2AB34:
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r11,r20
	r11.u64 = r20.u64;
	// lwz r10,20(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 20);
	// li r23,12
	r23.s64 = 12;
	// rlwinm r8,r9,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mr r31,r22
	r31.u64 = r22.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r24,r9,r20
	r24.u64 = ctx.r9.u64 + r20.u64;
	// beq cr6,0x82c2ac68
	if (cr6.eq) goto loc_82C2AC68;
	// lwz r9,24(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 24);
	// rlwinm r8,r9,0,30,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	// clrlwi r9,r9,31
	ctx.r9.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82c2abf0
	if (cr6.eq) goto loc_82C2ABF0;
	// cmplw cr6,r20,r24
	cr6.compare<uint32_t>(r20.u32, r24.u32, xer);
	// bge cr6,0x82c2ac68
	if (!cr6.lt) goto loc_82C2AC68;
	// subf r8,r20,r24
	ctx.r8.u64 = r24.u64 - r20.u64;
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// addi r6,r8,-1
	ctx.r6.s64 = ctx.r8.s64 + -1;
	// subfic r5,r9,2
	xer.ca = ctx.r9.u32 <= 2;
	ctx.r5.u64 = static_cast<uint64_t>(2) - ctx.r9.u64;
	// divwu r8,r6,r23
	ctx.r8.u64 = uint32_t(r23.u32 ? ctx.r6.u32 / r23.u32 : 0);
	// rlwinm r6,r7,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r9,r8,1
	ctx.r9.s64 = ctx.r8.s64 + 1;
	// rlwinm r5,r5,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C2ABA0:
	// lhz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// rotlwi r7,r9,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lhzx r8,r6,r10
	ctx.r8.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r10.u32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lhzx r9,r5,r10
	ctx.r9.u64 = REX_LOAD_U16(ctx.r5.u32 + ctx.r10.u32);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// stw r9,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r9.u32);
	// beq cr6,0x82c2abd8
	if (cr6.eq) goto loc_82C2ABD8;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82c2abd8
	if (cr6.eq) goto loc_82C2ABD8;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bne cr6,0x82c2abdc
	if (!cr6.eq) goto loc_82C2ABDC;
loc_82C2ABD8:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_82C2ABDC:
	// lwz r9,12(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 12);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bdnz 0x82c2aba0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C2ABA0;
	// b 0x82c2ac68
	goto loc_82C2AC68;
loc_82C2ABF0:
	// cmplw cr6,r20,r24
	cr6.compare<uint32_t>(r20.u32, r24.u32, xer);
	// bge cr6,0x82c2ac68
	if (!cr6.lt) goto loc_82C2AC68;
	// subf r8,r20,r24
	ctx.r8.u64 = r24.u64 - r20.u64;
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// addi r6,r8,-1
	ctx.r6.s64 = ctx.r8.s64 + -1;
	// subfic r5,r9,2
	xer.ca = ctx.r9.u32 <= 2;
	ctx.r5.u64 = static_cast<uint64_t>(2) - ctx.r9.u64;
	// divwu r8,r6,r23
	ctx.r8.u64 = uint32_t(r23.u32 ? ctx.r6.u32 / r23.u32 : 0);
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r8,1
	ctx.r9.s64 = ctx.r8.s64 + 1;
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C2AC1C:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rotlwi r7,r9,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwzx r8,r6,r10
	ctx.r8.u64 = REX_LOAD_U32(ctx.r6.u32 + ctx.r10.u32);
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwzx r9,r5,r10
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r10.u32);
	// stw r9,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r9.u32);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// beq cr6,0x82c2ac54
	if (cr6.eq) goto loc_82C2AC54;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82c2ac54
	if (cr6.eq) goto loc_82C2AC54;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bne cr6,0x82c2ac58
	if (!cr6.eq) goto loc_82C2AC58;
loc_82C2AC54:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
loc_82C2AC58:
	// lwz r9,12(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 12);
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bdnz 0x82c2ac1c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C2AC1C;
loc_82C2AC68:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 4);
	// li r11,1
	r11.s64 = 1;
	// stw r20,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r20.u32);
	// stw r22,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r22.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stb r11,140(r1)
	REX_STORE_U8(ctx.r1.u32 + 140, r11.u8);
	// stb r11,141(r1)
	REX_STORE_U8(ctx.r1.u32 + 141, r11.u8);
	// lfs f0,32508(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32508);
	f0.f64 = double(temp.f32);
	// stw r9,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stw r22,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r22.u32);
	// bl 0x82b8b228
	sub_82B8B228(ctx, base);
	// lwz r8,4(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82c2acc0
	if (cr6.eq) goto loc_82C2ACC0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82b8bb38
	sub_82B8BB38(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c2acec
	if (cr6.eq) goto loc_82C2ACEC;
loc_82C2ACC0:
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(r11.u32, 256, xer);
	// ble cr6,0x82c2ad08
	if (!cr6.gt) goto loc_82C2AD08;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r7,r11,-6936
	ctx.r7.s64 = r11.s64 + -6936;
	// addi r4,r10,-6976
	ctx.r4.s64 = ctx.r10.s64 + -6976;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,158
	ctx.r5.s64 = 158;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82C2ACEC:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82b8b248
	sub_82B8B248(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// addi r12,r1,-128
	r12.s64 = ctx.r1.s64 + -128;
	// bl 0x82a95b84
	// b 0x82a90f3c
	return;
loc_82C2AD08:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c2ad38
	if (cr6.eq) goto loc_82C2AD38;
	// lwz r3,13460(r17)
	ctx.r3.u64 = REX_LOAD_U32(r17.u32 + 13460);
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,267
	ctx.r5.s64 = 267;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// b 0x82c2ad3c
	goto loc_82C2AD3C;
loc_82C2AD38:
	// mr r21,r22
	r21.u64 = r22.u64;
loc_82C2AD3C:
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// rlwinm r8,r11,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r9,r22
	ctx.r9.u64 = r22.u64;
	// add r25,r8,r10
	r25.u64 = ctx.r8.u64 + ctx.r10.u64;
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
	// mr r7,r22
	ctx.r7.u64 = r22.u64;
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, r25.u32, xer);
	// beq cr6,0x82c2ad90
	if (cr6.eq) goto loc_82C2AD90;
loc_82C2AD5C:
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r6,4(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, xer);
	// bne cr6,0x82c2ad74
	if (!cr6.eq) goto loc_82C2AD74;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// b 0x82c2ad7c
	goto loc_82C2AD7C;
loc_82C2AD74:
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
loc_82C2AD7C:
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, r25.u32, xer);
	// bne cr6,0x82c2ad5c
	if (!cr6.eq) goto loc_82C2AD5C;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
loc_82C2AD90:
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// lwz r3,13460(r17)
	ctx.r3.u64 = REX_LOAD_U32(r17.u32 + 13460);
	// li r5,266
	ctx.r5.s64 = 266;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,4(r28)
	ctx.r7.u64 = REX_LOAD_U32(r28.u32 + 4);
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r11,r9
	ctx.r6.u64 = r11.u64 + ctx.r9.u64;
	// add r4,r10,r8
	ctx.r4.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// subf r9,r31,r7
	ctx.r9.u64 = ctx.r7.u64 - r31.u64;
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r29,r6,2,0,29
	r29.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// mulli r31,r9,28
	r31.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(28));
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// add r30,r11,r31
	r30.u64 = r11.u64 + r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// add r11,r3,r29
	r11.u64 = ctx.r3.u64 + r29.u64;
	// add r10,r3,r30
	ctx.r10.u64 = ctx.r3.u64 + r30.u64;
	// stw r3,4(r27)
	REX_STORE_U32(r27.u32 + 4, ctx.r3.u32);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stw r3,12(r27)
	REX_STORE_U32(r27.u32 + 12, ctx.r3.u32);
	// add r9,r3,r31
	ctx.r9.u64 = ctx.r3.u64 + r31.u64;
	// stw r10,8(r27)
	REX_STORE_U32(r27.u32 + 8, ctx.r10.u32);
	// stw r11,24(r27)
	REX_STORE_U32(r27.u32 + 24, r11.u32);
	// mr r30,r11
	r30.u64 = r11.u64;
	// stw r9,20(r27)
	REX_STORE_U32(r27.u32 + 20, ctx.r9.u32);
	// stw r9,16(r27)
	REX_STORE_U32(r27.u32 + 16, ctx.r9.u32);
	// stw r11,28(r27)
	REX_STORE_U32(r27.u32 + 28, r11.u32);
	// stw r10,32(r27)
	REX_STORE_U32(r27.u32 + 32, ctx.r10.u32);
	// lwz r31,0(r28)
	r31.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// lwz r26,8(r28)
	r26.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r29,16(r28)
	r29.u64 = REX_LOAD_U32(r28.u32 + 16);
	// beq cr6,0x82c2ae4c
	if (cr6.eq) goto loc_82C2AE4C;
loc_82C2AE28:
	// li r5,12
	ctx.r5.s64 = 12;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r30,r30,12
	r30.s64 = r30.s64 + 12;
	// add r29,r29,r26
	r29.u64 = r29.u64 + r26.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82c2ae28
	if (!cr6.eq) goto loc_82C2AE28;
loc_82C2AE4C:
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r10,20(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 20);
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// beq cr6,0x82c2ae90
	if (cr6.eq) goto loc_82C2AE90;
	// addi r10,r10,-20
	ctx.r10.s64 = ctx.r10.s64 + -20;
	// li r8,-1
	ctx.r8.s64 = -1;
loc_82C2AE64:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// beq cr6,0x82c2ae84
	if (cr6.eq) goto loc_82C2AE84;
	// stw r9,32(r10)
	REX_STORE_U32(ctx.r10.u32 + 32, ctx.r9.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r9,36(r10)
	REX_STORE_U32(ctx.r10.u32 + 36, ctx.r9.u32);
	// stwu r8,20(r10)
	ea = 20 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r10.u32 = ea;
loc_82C2AE84:
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bne cr6,0x82c2ae64
	if (!cr6.eq) goto loc_82C2AE64;
loc_82C2AE90:
	// lwz r10,12(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 12);
	// mr r25,r22
	r25.u64 = r22.u64;
	// lwz r18,112(r1)
	r18.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// cmplw cr6,r20,r24
	cr6.compare<uint32_t>(r20.u32, r24.u32, xer);
	// lwz r19,116(r1)
	r19.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bge cr6,0x82c2b394
	if (!cr6.lt) goto loc_82C2B394;
	// subf r11,r20,r24
	r11.u64 = r24.u64 - r20.u64;
	// addi r26,r10,-4
	r26.s64 = ctx.r10.s64 + -4;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// divwu r11,r11,r23
	r11.u64 = uint32_t(r23.u32 ? r11.u32 / r23.u32 : 0);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// addi r24,r11,1
	r24.s64 = r11.s64 + 1;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f29,-6980(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -6980);
	f29.f64 = double(temp.f32);
	// addi r28,r20,8
	r28.s64 = r20.s64 + 8;
	// lfs f30,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	f30.f64 = double(temp.f32);
	// lfs f31,-20960(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -20960);
	f31.f64 = double(temp.f32);
	// lfs f4,3844(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	ctx.f4.f64 = double(temp.f32);
loc_82C2AEE0:
	// lwz r9,-4(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + -4);
	// lwz r8,-8(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + -8);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// beq cr6,0x82c2b380
	if (cr6.eq) goto loc_82C2B380;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// beq cr6,0x82c2b380
	if (cr6.eq) goto loc_82C2B380;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// beq cr6,0x82c2b380
	if (cr6.eq) goto loc_82C2B380;
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,28(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 28);
	// rlwinm r6,r9,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// rlwinm r8,r11,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r9,r6
	ctx.r6.u64 = ctx.r9.u64 + ctx.r6.u64;
	// add r4,r11,r8
	ctx.r4.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r7,r7,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r5,r22
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + r22.u32);
	// rlwinm r9,r6,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r4,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r8,r8,r10
	ctx.r8.u64 = ctx.r8.u64 + ctx.r10.u64;
	// add r11,r7,r10
	r11.u64 = ctx.r7.u64 + ctx.r10.u64;
	// lfsx f0,r7,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// add r10,r5,r22
	ctx.r10.u64 = ctx.r5.u64 + r22.u64;
	// rlwinm r7,r3,2,2,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0x3FFFFFFC;
	// lfs f13,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 - f0.f64));
	// fsubs f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// lfs f8,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lwz r6,4(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lfs f3,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f6,f8
	ctx.f2.f64 = double(float(ctx.f6.f64 - ctx.f8.f64));
	// lfs f7,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f1,f3,f11
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f11.f64));
	// fsubs f5,f7,f0
	ctx.f5.f64 = double(float(ctx.f7.f64 - f0.f64));
	// lfs f0,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	f0.f64 = double(temp.f32);
	// fsubs f13,f0,f8
	ctx.f13.f64 = double(float(f0.f64 - ctx.f8.f64));
	// lwz r5,8(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r4,r6,2,2,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0x3FFFFFFC;
	// lwzx r31,r7,r21
	r31.u64 = REX_LOAD_U32(ctx.r7.u32 + r21.u32);
	// rlwinm r3,r5,2,2,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0x3FFFFFFC;
	// fmuls f12,f9,f10
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// lwzx r29,r4,r21
	r29.u64 = REX_LOAD_U32(ctx.r4.u32 + r21.u32);
	// lwzx r30,r3,r21
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + r21.u32);
	// fmuls f11,f1,f2
	ctx.f11.f64 = double(float(ctx.f1.f64 * ctx.f2.f64));
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// fmuls f8,f13,f5
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f5.f64));
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// fmsubs f1,f1,f5,f12
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f5.f64, -ctx.f12.f64)));
	// fmsubs f3,f13,f9,f11
	ctx.f3.f64 = double(float(std::fma(ctx.f13.f64, ctx.f9.f64, -ctx.f11.f64)));
	// fmsubs f2,f2,f10,f8
	ctx.f2.f64 = double(float(std::fma(ctx.f2.f64, ctx.f10.f64, -ctx.f8.f64)));
	// fmuls f7,f1,f1
	ctx.f7.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// fmadds f6,f3,f3,f7
	ctx.f6.f64 = double(float(std::fma(ctx.f3.f64, ctx.f3.f64, ctx.f7.f64)));
	// fmadds f5,f2,f2,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f2.f64, ctx.f2.f64, ctx.f6.f64)));
	// fsqrts f0,f5
	f0.f64 = double(float(sqrt(ctx.f5.f64)));
	// fcmpu cr6,f0,f4
	cr6.compare(f0.f64, ctx.f4.f64);
	// beq cr6,0x82c2afec
	if (cr6.eq) goto loc_82C2AFEC;
	// fdivs f0,f30,f0
	f0.f64 = double(float(f30.f64 / f0.f64));
	// fmuls f3,f3,f0
	ctx.f3.f64 = double(float(ctx.f3.f64 * f0.f64));
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
loc_82C2AFEC:
	// stfs f1,12(r26)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r26.u32 + 12, temp.u32);
	// li r9,3
	ctx.r9.s64 = 3;
	// stfs f2,8(r26)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r26.u32 + 8, temp.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// stfs f3,4(r26)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r26.u32 + 4, temp.u32);
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// lfs f11,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// subf r3,r10,r8
	ctx.r3.u64 = ctx.r8.u64 - ctx.r10.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f2,f13
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmadds f10,f11,f1,f12
	ctx.f10.f64 = double(float(std::fma(ctx.f11.f64, ctx.f1.f64, ctx.f12.f64)));
	// fnmadds f9,f0,f3,f10
	ctx.f9.f64 = double(float(rex::ppc::fnmadd(f0.f64, ctx.f3.f64, ctx.f10.f64)));
	// stfs f9,16(r26)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r26.u32 + 16, temp.u32);
loc_82C2B028:
	// lwzx r11,r3,r4
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r4.u32);
	// lwz r9,20(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 20);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r9
	ctx.r7.u64 = r11.u64 + ctx.r9.u64;
	// lwzx r10,r11,r9
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x82c2b2f0
	if (!cr6.eq) goto loc_82C2B2F0;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r11,r11,3,1,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x7FFFFFF8;
	// add r11,r11,r18
	r11.u64 = r11.u64 + r18.u64;
	// lhz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 2);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x82c2b2e4
	if (!cr6.gt) goto loc_82C2B2E4;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r19
	r11.u64 = r11.u64 + r19.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, r25.u32, xer);
	// bne cr6,0x82c2b080
	if (!cr6.eq) goto loc_82C2B080;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
loc_82C2B080:
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,28(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 28);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r20
	ctx.r10.u64 = ctx.r10.u64 + r20.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r6,r9,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r9,r6
	ctx.r6.u64 = ctx.r9.u64 + ctx.r6.u64;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r8,r5
	ctx.r5.u64 = ctx.r8.u64 + ctx.r5.u64;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r5,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// add r10,r6,r11
	ctx.r10.u64 = ctx.r6.u64 + r11.u64;
	// lfsx f0,r6,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// lfs f12,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 - f0.f64));
	// lfs f11,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// lfs f5,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f13,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f8,f13,f0
	ctx.f8.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f6,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f7,f12,f5
	ctx.f7.f64 = double(float(ctx.f12.f64 - ctx.f5.f64));
	// fsubs f6,f6,f11
	ctx.f6.f64 = double(float(ctx.f6.f64 - ctx.f11.f64));
	// lfs f0,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	f0.f64 = double(temp.f32);
	// fsubs f5,f0,f5
	ctx.f5.f64 = double(float(f0.f64 - ctx.f5.f64));
	// fmuls f13,f9,f10
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f11,f6,f7
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// fmuls f28,f5,f8
	f28.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// fmsubs f12,f6,f8,f13
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, ctx.f8.f64, -ctx.f13.f64)));
	// fmsubs f0,f5,f9,f11
	f0.f64 = double(float(std::fma(ctx.f5.f64, ctx.f9.f64, -ctx.f11.f64)));
	// fmsubs f13,f7,f10,f28
	ctx.f13.f64 = double(float(std::fma(ctx.f7.f64, ctx.f10.f64, -f28.f64)));
	// fmuls f11,f12,f12
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f11,f0,f0,f11
	ctx.f11.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f11.f64)));
	// fmadds f11,f13,f13,f11
	ctx.f11.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f11.f64)));
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// fcmpu cr6,f11,f4
	cr6.compare(ctx.f11.f64, ctx.f4.f64);
	// beq cr6,0x82c2b14c
	if (cr6.eq) goto loc_82C2B14C;
	// fdivs f11,f30,f11
	ctx.f11.f64 = double(float(f30.f64 / ctx.f11.f64));
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
loc_82C2B14C:
	// fmuls f11,f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmadds f11,f0,f3,f11
	ctx.f11.f64 = double(float(std::fma(f0.f64, ctx.f3.f64, ctx.f11.f64)));
	// fmadds f11,f13,f2,f11
	ctx.f11.f64 = double(float(std::fma(ctx.f13.f64, ctx.f2.f64, ctx.f11.f64)));
	// fcmpu cr6,f11,f29
	cr6.compare(ctx.f11.f64, f29.f64);
	// ble cr6,0x82c2b1b0
	if (!cr6.gt) goto loc_82C2B1B0;
	// fadds f12,f12,f1
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// stfs f12,8(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// fadds f0,f0,f3
	f0.f64 = double(float(f0.f64 + ctx.f3.f64));
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fadds f13,f13,f2
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// stfs f13,4(r7)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fmuls f11,f12,f12
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f10,f0,f0,f11
	ctx.f10.f64 = double(float(std::fma(f0.f64, f0.f64, ctx.f11.f64)));
	// fmadds f9,f13,f13,f10
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f10.f64)));
	// fsqrts f11,f9
	ctx.f11.f64 = double(float(sqrt(ctx.f9.f64)));
	// fcmpu cr6,f11,f4
	cr6.compare(ctx.f11.f64, ctx.f4.f64);
	// beq cr6,0x82c2b2f0
	if (cr6.eq) goto loc_82C2B2F0;
	// fdivs f11,f30,f11
	ctx.f11.f64 = double(float(f30.f64 / ctx.f11.f64));
	// fmuls f10,f0,f11
	ctx.f10.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f10,0(r7)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fmuls f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f9,4(r7)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fmuls f8,f12,f11
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f8,8(r7)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// b 0x82c2b2f0
	goto loc_82C2B2F0;
loc_82C2B1B0:
	// lwz r9,16(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
	// lwz r8,12(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// rlwinm r6,r9,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// clrlwi r8,r8,8
	ctx.r8.u64 = ctx.r8.u32 & 0xFFFFFF;
	// add r6,r9,r6
	ctx.r6.u64 = ctx.r9.u64 + ctx.r6.u64;
	// rlwinm r9,r8,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r8,r9
	ctx.r5.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r6,r11
	ctx.r9.u64 = ctx.r6.u64 + r11.u64;
	// rlwinm r8,r5,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r8,r11
	ctx.r6.u64 = ctx.r8.u64 + r11.u64;
	// lfs f11,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f28,r8,r11
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	f28.f64 = double(temp.f32);
	// fsubs f11,f11,f28
	ctx.f11.f64 = double(float(ctx.f11.f64 - f28.f64));
	// lfs f28,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f28.f64 = double(temp.f32);
	// lfs f27,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	f27.f64 = double(temp.f32);
	// fsubs f28,f28,f27
	f28.f64 = double(float(f28.f64 - f27.f64));
	// lfs f26,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	f26.f64 = double(temp.f32);
	// lfs f27,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	f27.f64 = double(temp.f32);
	// fsubs f27,f26,f27
	f27.f64 = double(float(f26.f64 - f27.f64));
	// fmuls f26,f12,f11
	f26.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fmuls f25,f28,f0
	f25.f64 = double(float(f28.f64 * f0.f64));
	// fmuls f24,f27,f13
	f24.f64 = double(float(f27.f64 * ctx.f13.f64));
	// fmsubs f0,f27,f0,f26
	f0.f64 = double(float(std::fma(f27.f64, f0.f64, -f26.f64)));
	// stfs f0,4(r7)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fmsubs f13,f13,f11,f25
	ctx.f13.f64 = double(float(std::fma(ctx.f13.f64, ctx.f11.f64, -f25.f64)));
	// stfs f13,8(r7)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// fmsubs f12,f28,f12,f24
	ctx.f12.f64 = double(float(std::fma(f28.f64, ctx.f12.f64, -f24.f64)));
	// stfs f12,0(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fmuls f11,f0,f0
	ctx.f11.f64 = double(float(f0.f64 * f0.f64));
	// fmadds f11,f13,f13,f11
	ctx.f11.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f11.f64)));
	// fmadds f11,f12,f12,f11
	ctx.f11.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f11.f64)));
	// fsqrts f11,f11
	ctx.f11.f64 = double(float(sqrt(ctx.f11.f64)));
	// fcmpu cr6,f11,f4
	cr6.compare(ctx.f11.f64, ctx.f4.f64);
	// beq cr6,0x82c2b258
	if (cr6.eq) goto loc_82C2B258;
	// fdivs f11,f30,f11
	ctx.f11.f64 = double(float(f30.f64 / ctx.f11.f64));
	// fmuls f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// stfs f12,0(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// stfs f0,4(r7)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// stfs f13,8(r7)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + 8, temp.u32);
loc_82C2B258:
	// fadds f11,f6,f9
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// lfs f9,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fadds f8,f10,f8
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// lwz r11,28(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 28);
	// fadds f7,f5,f7
	ctx.f7.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// lfs f6,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lfs f5,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f0,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f28,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f28.f64 = double(temp.f32);
	// fmuls f11,f11,f31
	ctx.f11.f64 = double(float(ctx.f11.f64 * f31.f64));
	// lfs f27,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f27.f64 = double(temp.f32);
	// fmuls f8,f8,f31
	ctx.f8.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f7,f7,f31
	ctx.f7.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fadds f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// fadds f9,f8,f6
	ctx.f9.f64 = double(float(ctx.f8.f64 + ctx.f6.f64));
	// fadds f8,f7,f5
	ctx.f8.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// fsubs f7,f11,f10
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// fsubs f6,f9,f28
	ctx.f6.f64 = double(float(ctx.f9.f64 - f28.f64));
	// fsubs f5,f8,f27
	ctx.f5.f64 = double(float(ctx.f8.f64 - f27.f64));
	// fmuls f11,f0,f7
	ctx.f11.f64 = double(float(f0.f64 * ctx.f7.f64));
	// fmadds f10,f13,f6,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f6.f64, ctx.f11.f64)));
	// fmadds f9,f12,f5,f10
	ctx.f9.f64 = double(float(std::fma(ctx.f12.f64, ctx.f5.f64, ctx.f10.f64)));
	// fcmpu cr6,f9,f4
	cr6.compare(ctx.f9.f64, ctx.f4.f64);
	// ble cr6,0x82c2b2f0
	if (!cr6.gt) goto loc_82C2B2F0;
	// fneg f13,f13
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f13,0(r7)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// fneg f11,f0
	ctx.f11.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f11,4(r7)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// fneg f10,f12
	ctx.f10.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f10,8(r7)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// b 0x82c2b2f0
	goto loc_82C2B2F0;
loc_82C2B2E4:
	// stfs f3,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// stfs f2,4(r7)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// stfs f1,8(r7)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r7.u32 + 8, temp.u32);
loc_82C2B2F0:
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// bdnz 0x82c2b028
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C2B028;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,20(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 20);
	// lwz r9,-8(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + -8);
	// add r8,r31,r10
	ctx.r8.u64 = r31.u64 + ctx.r10.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// clrlwi r5,r6,8
	ctx.r5.u64 = ctx.r6.u32 & 0xFFFFFF;
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// beq cr6,0x82c2b324
	if (cr6.eq) goto loc_82C2B324;
	// oris r31,r31,32768
	r31.u64 = r31.u64 | 2147483648;
loc_82C2B324:
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,-4(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + -4);
	// add r8,r29,r10
	ctx.r8.u64 = r29.u64 + ctx.r10.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// clrlwi r5,r6,8
	ctx.r5.u64 = ctx.r6.u32 & 0xFFFFFF;
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// beq cr6,0x82c2b34c
	if (cr6.eq) goto loc_82C2B34C;
	// oris r29,r29,32768
	r29.u64 = r29.u64 | 2147483648;
loc_82C2B34C:
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 0);
	// add r8,r30,r10
	ctx.r8.u64 = r30.u64 + ctx.r10.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// clrlwi r5,r6,8
	ctx.r5.u64 = ctx.r6.u32 & 0xFFFFFF;
	// cmplw cr6,r9,r5
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r5.u32, xer);
	// beq cr6,0x82c2b374
	if (cr6.eq) goto loc_82C2B374;
	// oris r30,r30,32768
	r30.u64 = r30.u64 | 2147483648;
loc_82C2B374:
	// stw r31,20(r26)
	REX_STORE_U32(r26.u32 + 20, r31.u32);
	// stw r29,24(r26)
	REX_STORE_U32(r26.u32 + 24, r29.u32);
	// stwu r30,28(r26)
	ea = 28 + r26.u32;
	REX_STORE_U32(ea, r30.u32);
	r26.u32 = ea;
loc_82C2B380:
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// addi r28,r28,12
	r28.s64 = r28.s64 + 12;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r22,r22,12
	r22.s64 = r22.s64 + 12;
	// bne 0x82c2aee0
	if (!cr0.eq) goto loc_82C2AEE0;
loc_82C2B394:
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x82c2b3b4
	if (cr6.eq) goto loc_82C2B3B4;
	// lwz r3,13460(r17)
	ctx.r3.u64 = REX_LOAD_U32(r17.u32 + 13460);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C2B3B4:
	// cmplwi cr6,r20,0
	cr6.compare<uint32_t>(r20.u32, 0, xer);
	// beq cr6,0x82c2b3d4
	if (cr6.eq) goto loc_82C2B3D4;
	// lwz r3,13460(r17)
	ctx.r3.u64 = REX_LOAD_U32(r17.u32 + 13460);
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C2B3D4:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82b8b248
	sub_82B8B248(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// addi r12,r1,-128
	r12.s64 = ctx.r1.s64 + -128;
	// bl 0x82a95b84
	// b 0x82a90f3c
	return;
}

DEFINE_REX_FUNC(sub_82CE4500) {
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
	// lis r11,-31961
	r11.s64 = -2094596096;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,28872
	r30.s64 = r11.s64 + 28872;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831f0f2c
	__imp__RtlEnterCriticalSection(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r9,88(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r8,-31961
	ctx.r8.s64 = -2094596096;
	// rlwinm r7,r3,2,10,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0x3FFFFC;
	// addi r6,r8,28616
	ctx.r6.s64 = ctx.r8.s64 + 28616;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stwx r5,r7,r6
	REX_STORE_U32(ctx.r7.u32 + ctx.r6.u32, ctx.r5.u32);
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,92(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 92);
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
	// ld r30,-24(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CEBFC0) {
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
	// bl 0x82a90f10
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x831dcf6c
	{
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		__savevmx_123(ctx, base);
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,16
	r11.s64 = 16;
	// addi r10,r3,52
	ctx.r10.s64 = ctx.r3.s64 + 52;
	// addi r9,r3,64
	ctx.r9.s64 = ctx.r3.s64 + 64;
	// addi r8,r3,20
	ctx.r8.s64 = ctx.r3.s64 + 20;
	// addi r7,r3,32
	ctx.r7.s64 = ctx.r3.s64 + 32;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lvlx128 v63,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lvlx128 v62,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lvlx128 v61,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// lvlx128 v60,r0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v59,r11,r10
	temp.u32 = r11.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)v59.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvrx128 v58,r11,r9
	temp.u32 = r11.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)v58.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v126,v63,v59
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v59.u8)));
	// lvrx128 v57,r11,r8
	temp.u32 = r11.u32 + ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)v57.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v125,v62,v58
	simde_mm_store_si128((simde__m128i*)ctx.v125.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v58.u8)));
	// lvrx128 v56,r11,r7
	temp.u32 = r11.u32 + ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)v56.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v124,v61,v57
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v61.u8), simde_mm_load_si128((simde__m128i*)v57.u8)));
	// vor128 v123,v60,v56
	simde_mm_store_si128((simde__m128i*)ctx.v123.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v60.u8), simde_mm_load_si128((simde__m128i*)v56.u8)));
	// bge cr6,0x82cec19c
	if (!cr6.lt) goto loc_82CEC19C;
	// vspltisw128 v127,-1
	simde_mm_store_si128((simde__m128i*)ctx.v127.u32, simde_mm_set1_epi32(int(0xFFFFFFFF)));
	// li r10,8
	ctx.r10.s64 = 8;
	// li r9,8
	ctx.r9.s64 = 8;
	// li r26,0
	r26.s64 = 0;
loc_82CEC03C:
	// lvrx128 v55,r10,r31
	temp.u32 = ctx.r10.u32 + r31.u32;
	simde_mm_store_si128((simde__m128i*)v55.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// addi r11,r31,6
	r11.s64 = r31.s64 + 6;
	// vsldoi128 v54,v55,v55,8
	simde_mm_store_si128((simde__m128i*)v54.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v55.u8), simde_mm_load_si128((simde__m128i*)v55.u8), 8));
	// lvlx128 v53,r0,r31
	temp.u32 = r31.u32;
	simde_mm_store_si128((simde__m128i*)v53.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltisw v12,0
	simde_mm_store_si128((simde__m128i*)ctx.v12.u32, simde_mm_set1_epi32(int(0x0)));
	// vor128 v0,v124,v124
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v124.u8));
	// vor128 v11,v126,v126
	simde_mm_store_si128((simde__m128i*)ctx.v11.u8, simde_mm_load_si128((simde__m128i*)ctx.v126.u8));
	// vslw128 v52,v127,v127
	{
		simde__m128i a = simde_mm_load_si128((simde__m128i*)ctx.v127.u8);
		simde__m128i b = simde_mm_load_si128((simde__m128i*)ctx.v127.u8);
		simde__m128i shift = simde_mm_and_si128(b, simde_mm_set1_epi32(0x1F));
		simde_mm_store_si128((simde__m128i*)v52.u8, simde_mm_sllv_epi32(a, shift));
	}
	// lvrx128 v51,r9,r11
	temp.u32 = ctx.r9.u32 + r11.u32;
	simde_mm_store_si128((simde__m128i*)v51.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v50,v53,v54
	simde_mm_store_si128((simde__m128i*)v50.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v53.u8), simde_mm_load_si128((simde__m128i*)v54.u8)));
	// vsldoi128 v49,v51,v51,8
	simde_mm_store_si128((simde__m128i*)v49.u8, simde_mm_alignr_epi8(simde_mm_load_si128((simde__m128i*)v51.u8), simde_mm_load_si128((simde__m128i*)v51.u8), 8));
	// lvlx128 v48,r0,r11
	temp.u32 = r11.u32;
	simde_mm_store_si128((simde__m128i*)v48.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// vupkhsb128 v47,v50,v96
	simde_mm_store_si128((simde__m128i*)v47.s32, simde_mm_cvtepi16_epi32(simde_mm_unpackhi_epi64(simde_mm_load_si128((simde__m128i*)v50.s16), simde_mm_load_si128((simde__m128i*)v50.s16))));
	// vor128 v10,v48,v49
	simde_mm_store_si128((simde__m128i*)ctx.v10.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v48.u8), simde_mm_load_si128((simde__m128i*)v49.u8)));
	// vcsxwfp128 v13,v47,0
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(ctx.v13.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v47.u32)));
	// vmrghh v9,v12,v10
	simde_mm_store_si128((simde__m128i*)ctx.v9.u16, simde_mm_unpackhi_epi16(simde_mm_load_si128((simde__m128i*)ctx.v10.u16), simde_mm_load_si128((simde__m128i*)ctx.v12.u16)));
	// vcfux v12,v9,0
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::simde_mm_cvtepu32_ps_(simde_mm_load_si128((simde__m128i*)ctx.v9.u32)));
	// vnmsubfp128 v11,v13,v0,v11
	simde_mm_store_ps(ctx.v11.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v11.f32)));
	// vor128 v0,v123,v123
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)ctx.v123.u8));
	// vmaddcfp128 v0,v12,v0,v125
	simde_mm_store_ps(ctx.v0.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v125.f32)));
	// vandc128 v46,v11,v52
	simde_mm_store_si128((simde__m128i*)v46.u8, simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)v52.u8), simde_mm_load_si128((simde__m128i*)ctx.v11.u8)));
	// vcmpgtfp128 v45,v46,v0
	simde_mm_store_ps(v45.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(v46.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vpermwi128 v44,v45,24
	simde_mm_store_si128((simde__m128i*)v44.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v45.u32), 0xE7));
	// vcmpequw128. v43,v44,v127
	simde_mm_store_si128((simde__m128i*)v43.u8, simde_mm_cmpeq_epi32(simde_mm_load_si128((simde__m128i*)v44.u32), simde_mm_load_si128((simde__m128i*)ctx.v127.u32)));
	cr6.setFromMask(simde_mm_load_ps(v43.f32), 0xF);
	// beq cr6,0x82cec0c8
	if (cr6.eq) goto loc_82CEC0C8;
	// rlwinm r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82cec188
	if (!cr6.eq) goto loc_82CEC188;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
	// b 0x82cec188
	goto loc_82CEC188;
loc_82CEC0C8:
	// rlwinm r10,r11,0,0,0
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82cec188
	if (cr6.eq) goto loc_82CEC188;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r30,16(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 16);
	// ori r10,r11,4
	ctx.r10.u64 = r11.u64 | 4;
	// stw r10,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r10.u32);
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// clrlwi r28,r9,2
	r28.u64 = ctx.r9.u32 & 0x3FFFFFFF;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r7,4(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82cec108
	if (!cr6.eq) goto loc_82CEC108;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82CEC108:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r28.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// stw r8,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r8.u32);
	// lwz r7,12(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm r6,r7,0,1,1
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x40000000;
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x82cec188
	if (cr6.eq) goto loc_82CEC188;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r30,16(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 16);
	// ori r10,r11,4
	ctx.r10.u64 = r11.u64 | 4;
	// stw r10,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r10.u32);
	// lwz r8,12(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12);
	// clrlwi r11,r8,2
	r11.u64 = ctx.r8.u32 & 0x3FFFFFFF;
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r28,r11,1
	r28.s64 = r11.s64 + 1;
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// bne cr6,0x82cec16c
	if (!cr6.eq) goto loc_82CEC16C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82CEC16C:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r28,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r28.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// stw r8,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r8.u32);
loc_82CEC188:
	// addi r31,r31,20
	r31.s64 = r31.s64 + 20;
	// li r10,8
	ctx.r10.s64 = 8;
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(r31.u32, r27.u32, xer);
	// li r9,8
	ctx.r9.s64 = 8;
	// blt cr6,0x82cec03c
	if (cr6.lt) goto loc_82CEC03C;
loc_82CEC19C:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// addi r12,r1,-64
	r12.s64 = ctx.r1.s64 + -64;
	// bl 0x831dd204
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		const auto s_v43 = ctx.v43; ctx.v43 = v43;
		const auto s_v44 = ctx.v44; ctx.v44 = v44;
		const auto s_v45 = ctx.v45; ctx.v45 = v45;
		const auto s_v46 = ctx.v46; ctx.v46 = v46;
		const auto s_v47 = ctx.v47; ctx.v47 = v47;
		const auto s_v48 = ctx.v48; ctx.v48 = v48;
		const auto s_v49 = ctx.v49; ctx.v49 = v49;
		const auto s_v50 = ctx.v50; ctx.v50 = v50;
		const auto s_v51 = ctx.v51; ctx.v51 = v51;
		const auto s_v52 = ctx.v52; ctx.v52 = v52;
		const auto s_v53 = ctx.v53; ctx.v53 = v53;
		const auto s_v54 = ctx.v54; ctx.v54 = v54;
		const auto s_v55 = ctx.v55; ctx.v55 = v55;
		const auto s_v56 = ctx.v56; ctx.v56 = v56;
		const auto s_v57 = ctx.v57; ctx.v57 = v57;
		const auto s_v58 = ctx.v58; ctx.v58 = v58;
		const auto s_v59 = ctx.v59; ctx.v59 = v59;
		const auto s_v60 = ctx.v60; ctx.v60 = v60;
		const auto s_v61 = ctx.v61; ctx.v61 = v61;
		const auto s_v62 = ctx.v62; ctx.v62 = v62;
		const auto s_v63 = ctx.v63; ctx.v63 = v63;
		__restvmx_123(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
		v43 = ctx.v43;
		ctx.v43 = s_v43;
		v44 = ctx.v44;
		ctx.v44 = s_v44;
		v45 = ctx.v45;
		ctx.v45 = s_v45;
		v46 = ctx.v46;
		ctx.v46 = s_v46;
		v47 = ctx.v47;
		ctx.v47 = s_v47;
		v48 = ctx.v48;
		ctx.v48 = s_v48;
		v49 = ctx.v49;
		ctx.v49 = s_v49;
		v50 = ctx.v50;
		ctx.v50 = s_v50;
		v51 = ctx.v51;
		ctx.v51 = s_v51;
		v52 = ctx.v52;
		ctx.v52 = s_v52;
		v53 = ctx.v53;
		ctx.v53 = s_v53;
		v54 = ctx.v54;
		ctx.v54 = s_v54;
		v55 = ctx.v55;
		ctx.v55 = s_v55;
		v56 = ctx.v56;
		ctx.v56 = s_v56;
		v57 = ctx.v57;
		ctx.v57 = s_v57;
		v58 = ctx.v58;
		ctx.v58 = s_v58;
		v59 = ctx.v59;
		ctx.v59 = s_v59;
		v60 = ctx.v60;
		ctx.v60 = s_v60;
		v61 = ctx.v61;
		ctx.v61 = s_v61;
		v62 = ctx.v62;
		ctx.v62 = s_v62;
		v63 = ctx.v63;
		ctx.v63 = s_v63;
	}
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82D13018) {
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
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d13094
	if (cr6.eq) goto loc_82D13094;
	// lfs f12,12(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmr f4,f12
	ctx.f4.f64 = ctx.f12.f64;
	// lfs f11,16(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// fadds f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f12.f64));
	// lfs f9,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f3,f12,f13
	ctx.f3.f64 = double(float(ctx.f12.f64 - ctx.f13.f64));
	// lfs f8,20(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// fadds f7,f11,f9
	ctx.f7.f64 = double(float(ctx.f11.f64 + ctx.f9.f64));
	// lfs f6,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// addi r11,r5,12
	r11.s64 = ctx.r5.s64 + 12;
	// fadds f5,f8,f6
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f6.f64));
	// lfs f0,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	f0.f64 = double(temp.f32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// fmuls f13,f10,f0
	ctx.f13.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f13,112(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f12,f7,f0
	ctx.f12.f64 = double(float(ctx.f7.f64 * f0.f64));
	// stfs f12,116(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmuls f11,f5,f0
	ctx.f11.f64 = double(float(ctx.f5.f64 * f0.f64));
	// stfs f11,120(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f0,f3,f0
	f0.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// b 0x82d130fc
	goto loc_82D130FC;
loc_82D13094:
	// lis r11,-31961
	r11.s64 = -2094596096;
	// lwz r10,28576(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28576);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d130b8
	if (cr6.eq) goto loc_82D130B8;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 4);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D130B8:
	// lfs f0,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	f0.f64 = double(temp.f32);
	// addi r30,r1,128
	r30.s64 = ctx.r1.s64 + 128;
	// lfs f13,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f11,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 - f0.f64));
	// fsubs f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 - f0.f64));
	// stfs f10,128(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f9,132(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f6,f12,f0
	ctx.f6.f64 = double(float(ctx.f12.f64 + f0.f64));
	// stfs f8,136(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fadds f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 + f0.f64));
	// stfs f7,140(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// stfs f6,144(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f5,148(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
loc_82D130FC:
	// lfs f10,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// ble cr6,0x82d13124
	if (!cr6.gt) goto loc_82D13124;
loc_82D13108:
	// li r29,0
	r29.s64 = 0;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r29,12(r28)
	REX_STORE_U32(r28.u32 + 12, r29.u32);
	// stw r29,16(r28)
	REX_STORE_U32(r28.u32 + 16, r29.u32);
	// stw r29,20(r28)
	REX_STORE_U32(r28.u32 + 20, r29.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
loc_82D13124:
	// lfs f10,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// bgt cr6,0x82d13108
	if (cr6.gt) goto loc_82D13108;
	// lfs f10,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// blt cr6,0x82d13108
	if (cr6.lt) goto loc_82D13108;
	// lfs f13,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82d13108
	if (cr6.gt) goto loc_82D13108;
	// lfs f13,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x82d13108
	if (cr6.lt) goto loc_82D13108;
	// lfs f13,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// bgt cr6,0x82d13108
	if (cr6.gt) goto loc_82D13108;
	// lfs f13,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f11,f13
	cr6.compare(ctx.f11.f64, ctx.f13.f64);
	// blt cr6,0x82d13108
	if (cr6.lt) goto loc_82D13108;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f12,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f0,f13
	ctx.f11.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fdivs f1,f12,f11
	ctx.f1.f64 = double(float(ctx.f12.f64 / ctx.f11.f64));
	// bl 0x82a95d60
	sub_82A95D60(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lfs f0,27804(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 27804);
	f0.f64 = double(temp.f32);
	// fmuls f9,f10,f0
	ctx.f9.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fctidz f8,f9
	ctx.f8.s64 = rex::ppc::fctidz(ctx.f9.f64);
	// stfd f8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f8.u64);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// ble cr6,0x82d131b0
	if (!cr6.gt) goto loc_82D131B0;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
loc_82D131B0:
	// li r9,2
	ctx.r9.s64 = 2;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// bne cr6,0x82d131c8
	if (!cr6.eq) goto loc_82D131C8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// b 0x82d131e4
	goto loc_82D131E4;
loc_82D131C8:
	// addi r11,r7,-1
	r11.s64 = ctx.r7.s64 + -1;
	// li r10,7
	ctx.r10.s64 = 7;
	// slw r8,r9,r11
	ctx.r8.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// mullw r6,r8,r8
	ctx.r6.s64 = int64_t(ctx.r8.s32) * int64_t(ctx.r8.s32);
	// mullw r11,r6,r8
	r11.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r8.s32);
	// addi r5,r11,-1
	ctx.r5.s64 = r11.s64 + -1;
	// divwu r3,r5,r10
	ctx.r3.u64 = uint32_t(ctx.r10.u32 ? ctx.r5.u32 / ctx.r10.u32 : 0);
loc_82D131E4:
	// li r11,1
	r11.s64 = 1;
	// lfs f0,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	f0.f64 = double(temp.f32);
	// lfs f13,24(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// slw r10,r11,r7
	ctx.r10.u64 = ctx.r7.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r7.u8 & 0x3F));
	// lfs f12,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f12.f64 = double(temp.f32);
	// clrldi r6,r10,32
	ctx.r6.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lfs f11,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f10.f64 = double(temp.f32);
	// mr r11,r29
	r11.u64 = r29.u64;
	// std r6,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f9,80(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// lfs f7,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f7.f64 = double(temp.f32);
	// frsp f6,f8
	ctx.f6.f64 = double(float(ctx.f8.f64));
	// lfs f5,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f5.f64 = double(temp.f32);
	// fadds f4,f13,f10
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f10.f64));
	// li r10,1
	ctx.r10.s64 = 1;
	// fadds f3,f12,f7
	ctx.f3.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// fadds f2,f11,f5
	ctx.f2.f64 = double(float(ctx.f11.f64 + ctx.f5.f64));
	// fdivs f1,f6,f0
	ctx.f1.f64 = double(float(ctx.f6.f64 / f0.f64));
	// fmuls f0,f4,f1
	f0.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// fmuls f13,f3,f1
	ctx.f13.f64 = double(float(ctx.f3.f64 * ctx.f1.f64));
	// fmuls f12,f2,f1
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f1.f64));
	// fctidz f11,f0
	ctx.f11.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f11.u64);
	// fctidz f10,f13
	ctx.f10.s64 = rex::ppc::fctidz(ctx.f13.f64);
	// stfd f10,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.f10.u64);
	// fctidz f9,f12
	ctx.f9.s64 = rex::ppc::fctidz(ctx.f12.f64);
	// stfd f9,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.f9.u64);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,92(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// beq cr6,0x82d132bc
	if (cr6.eq) goto loc_82D132BC;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82D13274:
	// and r7,r10,r4
	ctx.r7.u64 = ctx.r10.u64 & ctx.r4.u64;
	// and r27,r10,r5
	r27.u64 = ctx.r10.u64 & ctx.r5.u64;
	// srw r7,r7,r11
	ctx.r7.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 >> (r11.u8 & 0x3F));
	// addi r26,r9,-2
	r26.s64 = ctx.r9.s64 + -2;
	// srw r27,r27,r11
	r27.u64 = r11.u8 & 0x20 ? 0 : (r27.u32 >> (r11.u8 & 0x3F));
	// addi r25,r9,-1
	r25.s64 = ctx.r9.s64 + -1;
	// and r24,r10,r6
	r24.u64 = ctx.r10.u64 & ctx.r6.u64;
	// slw r7,r7,r26
	ctx.r7.u64 = r26.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r26.u8 & 0x3F));
	// srw r26,r24,r11
	r26.u64 = r11.u8 & 0x20 ? 0 : (r24.u32 >> (r11.u8 & 0x3F));
	// slw r27,r27,r25
	r27.u64 = r25.u8 & 0x20 ? 0 : (r27.u32 << (r25.u8 & 0x3F));
	// slw r26,r26,r9
	r26.u64 = ctx.r9.u8 & 0x20 ? 0 : (r26.u32 << (ctx.r9.u8 & 0x3F));
	// or r7,r7,r27
	ctx.r7.u64 = ctx.r7.u64 | r27.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// or r7,r7,r26
	ctx.r7.u64 = ctx.r7.u64 | r26.u64;
	// addi r9,r9,3
	ctx.r9.s64 = ctx.r9.s64 + 3;
	// or r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 | ctx.r8.u64;
	// rotlwi r10,r10,1
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 1);
	// bdnz 0x82d13274
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D13274;
loc_82D132BC:
	// add r7,r8,r3
	ctx.r7.u64 = ctx.r8.u64 + ctx.r3.u64;
	// lwz r6,48(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 48);
	// li r10,1
	ctx.r10.s64 = 1;
	// rlwinm r11,r7,8,0,23
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 8) & 0xFFFFFF00;
	// rlwinm r5,r7,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r9,r11,32
	ctx.r9.s64 = r11.s64 + 32;
loc_82D132D4:
	// add r8,r5,r10
	ctx.r8.u64 = ctx.r5.u64 + ctx.r10.u64;
	// cmplw cr6,r8,r6
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r6.u32, xer);
	// bge cr6,0x82d13384
	if (!cr6.lt) goto loc_82D13384;
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lfs f0,0(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82d13300
	if (!cr6.gt) goto loc_82D13300;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x82d13378
	goto loc_82D13378;
loc_82D13300:
	// lfs f0,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82d13318
	if (!cr6.gt) goto loc_82D13318;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x82d13378
	goto loc_82D13378;
loc_82D13318:
	// lfs f0,8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82d13330
	if (!cr6.gt) goto loc_82D13330;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x82d13378
	goto loc_82D13378;
loc_82D13330:
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f13,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82d13348
	if (!cr6.lt) goto loc_82D13348;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x82d13378
	goto loc_82D13378;
loc_82D13348:
	// lfs f0,16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f13,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82d13360
	if (!cr6.lt) goto loc_82D13360;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x82d13378
	goto loc_82D13378;
loc_82D13360:
	// lfs f0,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	f0.f64 = double(temp.f32);
	// mr r11,r29
	r11.u64 = r29.u64;
	// lfs f13,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82d13378
	if (cr6.lt) goto loc_82D13378;
	// li r11,1
	r11.s64 = 1;
loc_82D13378:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d13398
	if (!cr6.eq) goto loc_82D13398;
loc_82D13384:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,32
	ctx.r9.s64 = ctx.r9.s64 + 32;
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// ble cr6,0x82d132d4
	if (!cr6.gt) goto loc_82D132D4;
	// b 0x82d1339c
	goto loc_82D1339C;
loc_82D13398:
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
loc_82D1339C:
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82d133d4
	if (cr6.eq) goto loc_82D133D4;
loc_82D133A8:
	// lwz r10,52(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 52);
	// rlwinm r9,r11,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// rlwinm r11,r11,29,3,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r9,r10,24
	ctx.r9.s64 = ctx.r10.s64 + 24;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r9,24(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, ctx.r9.u32);
	// bne cr6,0x82d133a8
	if (!cr6.eq) goto loc_82D133A8;
loc_82D133D4:
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// rlwinm r9,r7,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r10.u32);
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lwz r9,28(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82d13418
	if (!cr6.eq) goto loc_82D13418;
	// stw r28,28(r11)
	REX_STORE_U32(r11.u32 + 28, r28.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,20(r28)
	REX_STORE_U32(r28.u32 + 20, r11.u32);
	// stw r29,12(r28)
	REX_STORE_U32(r28.u32 + 12, r29.u32);
	// stw r29,16(r28)
	REX_STORE_U32(r28.u32 + 16, r29.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
loc_82D13418:
	// stw r11,20(r28)
	REX_STORE_U32(r28.u32 + 20, r11.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,12(r28)
	REX_STORE_U32(r28.u32 + 12, r29.u32);
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// stw r10,16(r28)
	REX_STORE_U32(r28.u32 + 16, ctx.r10.u32);
	// lwz r9,28(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 28);
	// stw r28,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, r28.u32);
	// stw r28,28(r11)
	REX_STORE_U32(r11.u32 + 28, r28.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82D4BD60) {
	REX_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,20(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f13,f0,f1
	ctx.f13.f64 = double(float(f0.f64 * ctx.f1.f64));
	// lfs f12,24(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f12,f12,f2
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x82d4bdd4
	if (cr6.lt) goto loc_82D4BDD4;
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// blt cr6,0x82d4bdd4
	if (cr6.lt) goto loc_82D4BDD4;
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// clrldi r10,r11,32
	ctx.r10.u64 = r11.u64 & 0xFFFFFFFF;
	// std r10,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f11,f0
	ctx.f11.f64 = double(f0.s64);
	// frsp f10,f11
	ctx.f10.f64 = double(float(ctx.f11.f64));
	// fcmpu cr6,f13,f10
	cr6.compare(ctx.f13.f64, ctx.f10.f64);
	// bge cr6,0x82d4bdd4
	if (!cr6.lt) goto loc_82D4BDD4;
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// clrldi r10,r11,32
	ctx.r10.u64 = r11.u64 & 0xFFFFFFFF;
	// li r11,1
	r11.s64 = 1;
	// std r10,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, ctx.r10.u64);
	// lfd f0,-16(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// blt cr6,0x82d4bdd8
	if (cr6.lt) goto loc_82D4BDD8;
loc_82D4BDD4:
	// li r11,0
	r11.s64 = 0;
loc_82D4BDD8:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D5A270) {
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
	// lhz r11,2(r5)
	r11.u64 = REX_LOAD_U16(ctx.r5.u32 + 2);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r30,4(r5)
	r30.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// rotlwi r11,r11,6
	r11.u64 = __builtin_rotateleft32(r11.u32, 6);
	// add r27,r11,r30
	r27.u64 = r11.u64 + r30.u64;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(r30.u32, r27.u32, xer);
	// bge cr6,0x82d5a300
	if (!cr6.lt) goto loc_82D5A300;
loc_82D5A29C:
	// lhz r11,46(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 46);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d5a2f4
	if (!cr6.eq) goto loc_82D5A2F4;
	// lhz r11,54(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 54);
	// li r5,64
	ctx.r5.s64 = 64;
	// lwz r9,8(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// rotlwi r8,r11,2
	ctx.r8.u64 = __builtin_rotateleft32(r11.u32, 2);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r31,r11,r9
	r31.u64 = r11.u64 + ctx.r9.u64;
	// lhz r11,8(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 8);
	// lhz r9,6(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 6);
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r11,r9,6,10,25
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0x3FFFC0;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lhz r11,6(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 6);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// sth r8,6(r31)
	REX_STORE_U16(r31.u32 + 6, ctx.r8.u16);
loc_82D5A2F4:
	// addi r30,r30,64
	r30.s64 = r30.s64 + 64;
	// cmplw cr6,r30,r27
	cr6.compare<uint32_t>(r30.u32, r27.u32, xer);
	// blt cr6,0x82d5a29c
	if (cr6.lt) goto loc_82D5A29C;
loc_82D5A300:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82D62258) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// blt cr6,0x82d6227c
	if (cr6.lt) goto loc_82D6227C;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r10,r11,136
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(136));
	// lwz r11,56(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// lfs f1,92(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
loc_82D6227C:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lfs f1,28(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D63E30) {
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
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bge cr6,0x82d63e68
	if (!cr6.lt) goto loc_82D63E68;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d633f0
	sub_82D633F0(ctx, base);
	// stw r3,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r3.u32);
loc_82D63E68:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mulli r10,r10,136
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(136));
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// stfs f31,108(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r9.u32 + 108, temp.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f31,-24(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D6B608) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b10
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// lfs f0,16(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	f0.f64 = double(temp.f32);
	// lis r31,-32254
	r31.s64 = -2113798144;
	// lfs f3,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// lis r30,-32256
	r30.s64 = -2113929216;
	// lfs f7,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f13,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f17,f0,f3
	f17.f64 = double(float(f0.f64 - ctx.f3.f64));
	// lfs f6,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// addi r11,r3,16
	r11.s64 = ctx.r3.s64 + 16;
	// lfs f5,-32368(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -32368);
	ctx.f5.f64 = double(temp.f32);
	// li r9,0
	ctx.r9.s64 = 0;
	// lfs f12,24(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// lfs f0,26640(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 26640);
	f0.f64 = double(temp.f32);
	// fmr f4,f5
	ctx.f4.f64 = ctx.f5.f64;
	// lfs f8,3844(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 3844);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f16,f13,f7
	f16.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// lfs f20,-184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -184);
	f20.f64 = double(temp.f32);
	// fsubs f15,f12,f6
	f15.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// lfs f19,-188(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -188);
	f19.f64 = double(temp.f32);
	// fmr f21,f5
	f21.f64 = ctx.f5.f64;
	// lfs f18,-192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -192);
	f18.f64 = double(temp.f32);
	// lfs f2,-184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -184);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,-188(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -188);
	ctx.f1.f64 = double(temp.f32);
	// lfs f31,-192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -192);
	f31.f64 = double(temp.f32);
	// lfs f24,-184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -184);
	f24.f64 = double(temp.f32);
	// lfs f23,-188(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -188);
	f23.f64 = double(temp.f32);
	// lfs f22,-192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -192);
	f22.f64 = double(temp.f32);
	// lfs f27,-184(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -184);
	f27.f64 = double(temp.f32);
	// lfs f26,-188(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -188);
	f26.f64 = double(temp.f32);
	// lfs f25,-192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -192);
	f25.f64 = double(temp.f32);
	// stfs f5,-200(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -200, temp.u32);
	// stfs f5,-204(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -204, temp.u32);
	// stfs f0,-208(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -208, temp.u32);
	// beq cr6,0x82d6b81c
	if (cr6.eq) goto loc_82D6B81C;
	// lfs f0,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r10,r4,4
	ctx.r10.s64 = ctx.r4.s64 + 4;
	// lfs f30,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f30.f64 = double(temp.f32);
	// lfs f29,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f29.f64 = double(temp.f32);
	// lfs f28,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f28.f64 = double(temp.f32);
	// stfs f0,-196(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -196, temp.u32);
loc_82D6B6C8:
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f7,f13
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// lfs f11,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	f0.f64 = double(temp.f32);
	// fmuls f10,f30,f11
	ctx.f10.f64 = double(float(f30.f64 * ctx.f11.f64));
	// fmuls f9,f3,f0
	ctx.f9.f64 = double(float(ctx.f3.f64 * f0.f64));
	// lfs f14,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f14.f64 = double(temp.f32);
	// fmadds f12,f6,f11,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f6.f64, ctx.f11.f64, ctx.f12.f64)));
	// fmadds f11,f28,f0,f10
	ctx.f11.f64 = double(float(std::fma(f28.f64, f0.f64, ctx.f10.f64)));
	// fadds f10,f12,f9
	ctx.f10.f64 = double(float(ctx.f12.f64 + ctx.f9.f64));
	// fmadds f12,f29,f13,f11
	ctx.f12.f64 = double(float(std::fma(f29.f64, ctx.f13.f64, ctx.f11.f64)));
	// fadds f13,f10,f14
	ctx.f13.f64 = double(float(ctx.f10.f64 + f14.f64));
	// fadds f10,f12,f14
	ctx.f10.f64 = double(float(ctx.f12.f64 + f14.f64));
	// fcmpu cr6,f13,f8
	cr6.compare(ctx.f13.f64, ctx.f8.f64);
	// bgt cr6,0x82d6b720
	if (cr6.gt) goto loc_82D6B720;
	// fcmpu cr6,f13,f21
	cr6.compare(ctx.f13.f64, f21.f64);
	// ble cr6,0x82d6b724
	if (!cr6.gt) goto loc_82D6B724;
	// lfs f26,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f26.f64 = double(temp.f32);
	// fmr f21,f13
	f21.f64 = ctx.f13.f64;
	// lfs f27,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f27.f64 = double(temp.f32);
	// fmr f25,f0
	f25.f64 = f0.f64;
	// b 0x82d6b724
	goto loc_82D6B724;
loc_82D6B720:
	// ori r9,r9,8
	ctx.r9.u64 = ctx.r9.u64 | 8;
loc_82D6B724:
	// lfs f13,-196(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -196);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bgt cr6,0x82d6b790
	if (cr6.gt) goto loc_82D6B790;
	// fcmpu cr6,f10,f8
	cr6.compare(ctx.f10.f64, ctx.f8.f64);
	// ble cr6,0x82d6b75c
	if (!cr6.gt) goto loc_82D6B75C;
	// lfs f13,-204(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -204);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f5
	cr6.compare(ctx.f13.f64, ctx.f5.f64);
	// bne cr6,0x82d6b758
	if (!cr6.eq) goto loc_82D6B758;
	// lfs f23,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f23.f64 = double(temp.f32);
	// fmr f22,f0
	f22.f64 = f0.f64;
	// lfs f24,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f24.f64 = double(temp.f32);
	// stfs f10,-204(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + -204, temp.u32);
	// b 0x82d6b75c
	goto loc_82D6B75C;
loc_82D6B758:
	// ori r9,r9,4
	ctx.r9.u64 = ctx.r9.u64 | 4;
loc_82D6B75C:
	// lfs f13,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// bgt cr6,0x82d6b788
	if (cr6.gt) goto loc_82D6B788;
	// lfs f13,-200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -200);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f10,f13
	cr6.compare(ctx.f10.f64, ctx.f13.f64);
	// ble cr6,0x82d6b794
	if (!cr6.gt) goto loc_82D6B794;
	// lfs f19,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f19.f64 = double(temp.f32);
	// fmr f18,f0
	f18.f64 = f0.f64;
	// lfs f20,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f20.f64 = double(temp.f32);
	// stfs f10,-200(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + -200, temp.u32);
	// b 0x82d6b794
	goto loc_82D6B794;
loc_82D6B788:
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// b 0x82d6b794
	goto loc_82D6B794;
loc_82D6B790:
	// ori r9,r9,5
	ctx.r9.u64 = ctx.r9.u64 | 5;
loc_82D6B794:
	// fmuls f13,f17,f0
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f17.f64 * f0.f64));
	// lfs f12,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f13,f15,f12,f13
	ctx.f13.f64 = double(float(std::fma(f15.f64, ctx.f12.f64, ctx.f13.f64)));
	// fmadds f13,f16,f11,f13
	ctx.f13.f64 = double(float(std::fma(f16.f64, ctx.f11.f64, ctx.f13.f64)));
	// fcmpu cr6,f13,f8
	cr6.compare(ctx.f13.f64, ctx.f8.f64);
	// bne cr6,0x82d6b7c0
	if (!cr6.eq) goto loc_82D6B7C0;
	// fcmpu cr6,f10,f8
	cr6.compare(ctx.f10.f64, ctx.f8.f64);
	// ble cr6,0x82d6b810
	if (!cr6.gt) goto loc_82D6B810;
	// ori r9,r9,2
	ctx.r9.u64 = ctx.r9.u64 | 2;
	// b 0x82d6b810
	goto loc_82D6B810;
loc_82D6B7C0:
	// fmuls f10,f7,f11
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// lfs f14,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f14.f64 = double(temp.f32);
	// fneg f14,f14
	f14.u64 = f14.u64 ^ 0x8000000000000000;
	// fcmpu cr6,f13,f8
	cr6.compare(ctx.f13.f64, ctx.f8.f64);
	// fmadds f10,f6,f12,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f10.f64)));
	// fadds f9,f10,f9
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// fsubs f10,f14,f9
	ctx.f10.f64 = double(float(f14.f64 - ctx.f9.f64));
	// fdivs f13,f10,f13
	ctx.f13.f64 = double(float(ctx.f10.f64 / ctx.f13.f64));
	// bge cr6,0x82d6b800
	if (!cr6.lt) goto loc_82D6B800;
	// fcmpu cr6,f13,f4
	cr6.compare(ctx.f13.f64, ctx.f4.f64);
	// ble cr6,0x82d6b810
	if (!cr6.gt) goto loc_82D6B810;
	// fmr f4,f13
	ctx.f4.f64 = ctx.f13.f64;
	// fmr f31,f0
	f31.f64 = f0.f64;
	// fmr f1,f11
	ctx.f1.f64 = ctx.f11.f64;
	// fmr f2,f12
	ctx.f2.f64 = ctx.f12.f64;
	// b 0x82d6b810
	goto loc_82D6B810;
loc_82D6B800:
	// lfs f0,-208(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -208);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82d6b810
	if (!cr6.lt) goto loc_82D6B810;
	// stfs f13,-208(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + -208, temp.u32);
loc_82D6B810:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// bne 0x82d6b6c8
	if (!cr0.eq) goto loc_82D6B6C8;
loc_82D6B81C:
	// not r10,r9
	ctx.r10.u64 = ~ctx.r9.u64;
	// rlwinm r8,r10,29,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82d6b884
	if (cr6.eq) goto loc_82D6B884;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// stfs f8,12(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// ori r10,r11,4
	ctx.r10.u64 = r11.u64 | 4;
	// stw r10,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
	// stfs f25,32(r3)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f26,36(r3)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f27,40(r3)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfs f0,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f10,f11,f21
	ctx.f10.f64 = double(float(ctx.f11.f64 - f21.f64));
	// fmuls f9,f10,f25
	ctx.f9.f64 = double(float(ctx.f10.f64 * f25.f64));
	// fmuls f8,f26,f10
	ctx.f8.f64 = double(float(f26.f64 * ctx.f10.f64));
	// fmuls f7,f27,f10
	ctx.f7.f64 = double(float(f27.f64 * ctx.f10.f64));
	// fadds f6,f0,f9
	ctx.f6.f64 = double(float(f0.f64 + ctx.f9.f64));
	// stfs f6,48(r3)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// fadds f5,f13,f8
	ctx.f5.f64 = double(float(ctx.f13.f64 + ctx.f8.f64));
	// stfs f5,52(r3)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// fadds f4,f7,f12
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f12.f64));
	// stfs f4,56(r3)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// b 0x82d6ba00
	goto loc_82D6BA00;
loc_82D6B884:
	// fcmpu cr6,f4,f8
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f4.f64, ctx.f8.f64);
	// blt cr6,0x82d6b8b8
	if (cr6.lt) goto loc_82D6B8B8;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// bge cr6,0x82d6b8b8
	if (!cr6.lt) goto loc_82D6B8B8;
	// lfs f0,-208(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -208);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// bgt cr6,0x82d6b8b8
	if (cr6.gt) goto loc_82D6B8B8;
	// rlwinm r10,r9,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// beq cr6,0x82d6b8bc
	if (cr6.eq) goto loc_82D6B8BC;
loc_82D6B8B8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82D6B8BC:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d6b930
	if (cr6.eq) goto loc_82D6B930;
	// stfs f1,36(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// fmuls f0,f17,f4
	f0.f64 = double(float(f17.f64 * ctx.f4.f64));
	// stfs f2,40(r3)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// fmuls f13,f16,f4
	ctx.f13.f64 = double(float(f16.f64 * ctx.f4.f64));
	// stfs f31,32(r3)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// fmuls f12,f15,f4
	ctx.f12.f64 = double(float(f15.f64 * ctx.f4.f64));
	// lfs f10,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f11,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fadds f7,f11,f0
	ctx.f7.f64 = double(float(ctx.f11.f64 + f0.f64));
	// lfs f6,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// fadds f9,f12,f10
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f8,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f3,f1,f6
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fadds f1,f8,f13
	ctx.f1.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// fmuls f5,f6,f31
	ctx.f5.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f2,f2,f6
	ctx.f2.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// fadds f12,f1,f3
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f3.f64));
	// stfs f12,52(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// fadds f0,f7,f5
	f0.f64 = double(float(ctx.f7.f64 + ctx.f5.f64));
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// fadds f13,f9,f2
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f2.f64));
	// stfs f13,56(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// stfs f4,12(r3)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// ori r10,r11,4
	ctx.r10.u64 = r11.u64 | 4;
	// b 0x82d6b9fc
	goto loc_82D6B9FC;
loc_82D6B930:
	// lwz r10,28(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// rlwinm r8,r10,0,30,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82d6ba00
	if (!cr6.eq) goto loc_82D6BA00;
	// rlwinm r10,r9,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6b9a0
	if (!cr6.eq) goto loc_82D6B9A0;
	// stfs f22,32(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f22.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f23,36(r3)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f24,40(r3)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfs f0,-204(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -204);
	f0.f64 = double(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// fsubs f11,f12,f0
	ctx.f11.f64 = double(float(ctx.f12.f64 - f0.f64));
	// lfs f9,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f22
	ctx.f8.f64 = double(float(ctx.f11.f64 * f22.f64));
	// fmuls f7,f23,f11
	ctx.f7.f64 = double(float(f23.f64 * ctx.f11.f64));
	// fmuls f6,f24,f11
	ctx.f6.f64 = double(float(f24.f64 * ctx.f11.f64));
	// fadds f5,f9,f8
	ctx.f5.f64 = double(float(ctx.f9.f64 + ctx.f8.f64));
	// stfs f5,48(r3)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// fadds f4,f13,f7
	ctx.f4.f64 = double(float(ctx.f13.f64 + ctx.f7.f64));
	// stfs f4,52(r3)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// fadds f3,f10,f6
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f6.f64));
	// stfs f3,56(r3)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// lwz r10,28(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// ori r8,r10,16
	ctx.r8.u64 = ctx.r10.u64 | 16;
	// stw r8,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r8.u32);
loc_82D6B9A0:
	// clrlwi r10,r9,31
	ctx.r10.u64 = ctx.r9.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82d6ba00
	if (!cr6.eq) goto loc_82D6BA00;
	// stfs f18,32(r3)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f18.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f19,36(r3)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f20,40(r3)
	temp.f32 = float(f20.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// lfs f0,-200(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -200);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 - f0.f64));
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f12,f18
	ctx.f8.f64 = double(float(ctx.f12.f64 * f18.f64));
	// fmuls f7,f19,f12
	ctx.f7.f64 = double(float(f19.f64 * ctx.f12.f64));
	// fmuls f6,f20,f12
	ctx.f6.f64 = double(float(f20.f64 * ctx.f12.f64));
	// fadds f5,f11,f8
	ctx.f5.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// stfs f5,48(r3)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// fadds f4,f10,f7
	ctx.f4.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// stfs f4,52(r3)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// fadds f3,f9,f6
	ctx.f3.f64 = double(float(ctx.f9.f64 + ctx.f6.f64));
	// stfs f3,56(r3)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// ori r10,r11,8
	ctx.r10.u64 = r11.u64 | 8;
loc_82D6B9FC:
	// stw r10,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r10.u32);
loc_82D6BA00:
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b5c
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

DEFINE_REX_FUNC(sub_82DA2680) {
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
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82da2578
	sub_82DA2578(ctx, base);
	// mr r11,r31
	r11.u64 = r31.u64;
loc_82DA26A0:
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// b 0x82da26c0
	goto loc_82DA26C0;
loc_82DA26AC:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82da2578
	sub_82DA2578(ctx, base);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
loc_82DA26C0:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// blt cr6,0x82da26ac
	if (cr6.lt) goto loc_82DA26AC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82da26a0
	if (!cr6.eq) goto loc_82DA26A0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82DA6680) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,48(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// ble cr6,0x82da66a8
	if (!cr6.gt) goto loc_82DA66A8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d9f510
	sub_82D9F510(ctx, base);
loc_82DA66A8:
	// lis r11,2
	r11.s64 = 131072;
	// lis r10,0
	ctx.r10.s64 = 0;
	// ori r11,r11,8448
	r11.u64 = r11.u64 | 8448;
	// ori r30,r10,65535
	r30.u64 = ctx.r10.u64 | 65535;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r3.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,8851
	ctx.r8.s64 = 8851;
	// li r7,0
	ctx.r7.s64 = 0;
	// lis r6,2
	ctx.r6.s64 = 131072;
	// stwu r30,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r30.u32);
	ctx.r3.u32 = ea;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// ori r6,r6,8708
	ctx.r6.u64 = ctx.r6.u64 | 8708;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,768
	ctx.r4.s64 = 768;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r3.u32 = ea;
	// li r29,8978
	r29.s64 = 8978;
	// li r11,8205
	r11.s64 = 8205;
	// li r27,0
	r27.s64 = 0;
	// mr r28,r30
	r28.u64 = r30.u64;
	// stwu r9,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r3.u32 = ea;
	// stwu r8,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r3.u32 = ea;
	// stwu r7,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r3.u32 = ea;
	// stwu r6,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r6.u32);
	ctx.r3.u32 = ea;
	// stwu r10,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r3.u32 = ea;
	// stwu r5,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r5.u32);
	ctx.r3.u32 = ea;
	// stwu r4,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r4.u32);
	ctx.r3.u32 = ea;
	// stwu r29,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r29.u32);
	ctx.r3.u32 = ea;
	// stwu r30,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r30.u32);
	ctx.r3.u32 = ea;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r3.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stwu r27,4(r11)
	ea = 4 + r11.u32;
	REX_STORE_U32(ea, r27.u32);
	r11.u32 = ea;
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 56);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// ble cr6,0x82da6748
	if (!cr6.gt) goto loc_82DA6748;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82d9f510
	sub_82D9F510(ctx, base);
loc_82DA6748:
	// li r11,8452
	r11.s64 = 8452;
	// li r10,0
	ctx.r10.s64 = 0;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r3.u32 = ea;
	// li r11,8706
	r11.s64 = 8706;
	// li r9,8705
	ctx.r9.s64 = 8705;
	// lis r8,1
	ctx.r8.s64 = 65536;
	// li r7,8962
	ctx.r7.s64 = 8962;
	// ori r8,r8,1
	ctx.r8.u64 = ctx.r8.u64 | 1;
	// stwu r30,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r30.u32);
	ctx.r3.u32 = ea;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,8704
	ctx.r5.s64 = 8704;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r30,8712
	r30.s64 = 8712;
	// li r29,4
	r29.s64 = 4;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r3.u32 = ea;
	// li r28,8707
	r28.s64 = 8707;
	// li r11,0
	r11.s64 = 0;
	// li r27,8578
	r27.s64 = 8578;
	// li r26,-1
	r26.s64 = -1;
	// stwu r10,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r3.u32 = ea;
	// stwu r9,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r3.u32 = ea;
	// stwu r8,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r8.u32);
	ctx.r3.u32 = ea;
	// stwu r7,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r3.u32 = ea;
	// stwu r6,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r6.u32);
	ctx.r3.u32 = ea;
	// stwu r5,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r5.u32);
	ctx.r3.u32 = ea;
	// stwu r4,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, ctx.r4.u32);
	ctx.r3.u32 = ea;
	// stwu r30,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r30.u32);
	ctx.r3.u32 = ea;
	// stwu r29,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r29.u32);
	ctx.r3.u32 = ea;
	// stwu r28,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r28.u32);
	ctx.r3.u32 = ea;
	// stwu r11,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r3.u32 = ea;
	// stwu r27,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r27.u32);
	ctx.r3.u32 = ea;
	// stwu r26,4(r3)
	ea = 4 + ctx.r3.u32;
	REX_STORE_U32(ea, r26.u32);
	ctx.r3.u32 = ea;
	// stw r3,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82DB9AC8) {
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
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// xor r11,r11,r8
	r11.u64 = r11.u64 ^ ctx.r8.u64;
	// rlwinm. r11,r11,0,26,22
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFE3F;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82db9c48
	if (!cr0.eq) goto loc_82DB9C48;
	// lwz r11,24(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82db9c48
	if (!cr6.eq) goto loc_82DB9C48;
	// lwz r11,104(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 104);
	// lwz r8,104(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 104);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82db9c48
	if (!cr6.eq) goto loc_82DB9C48;
	// lwz r11,108(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 108);
	// lwz r8,108(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 108);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82db9c48
	if (!cr6.eq) goto loc_82DB9C48;
	// lwz r11,112(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 112);
	// lwz r8,112(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 112);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x82db9c48
	if (!cr6.eq) goto loc_82DB9C48;
	// lwz r11,16(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r8,16(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// cmpw cr6,r8,r11
	cr6.compare<int32_t>(ctx.r8.s32, r11.s32, xer);
	// bne cr6,0x82db9c48
	if (!cr6.eq) goto loc_82DB9C48;
	// lwz r11,12(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82db9b54
	if (!cr6.eq) goto loc_82DB9B54;
	// bl 0x82db9580
	sub_82DB9580(ctx, base);
	// b 0x82db9c50
	goto loc_82DB9C50;
loc_82DB9B54:
	// lwz r11,28(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82db9b9c
	if (cr6.eq) goto loc_82DB9B9C;
	// lwz r11,56(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// lwz r10,56(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82db9b9c
	if (cr6.eq) goto loc_82DB9B9C;
	// addi r7,r11,1024
	ctx.r7.s64 = r11.s64 + 1024;
loc_82DB9B74:
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r6,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r6.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82db9b94
	if (!cr0.eq) goto loc_82DB9B94;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r7
	cr6.compare<int32_t>(r11.s32, ctx.r7.s32, xer);
	// bne cr6,0x82db9b74
	if (!cr6.eq) goto loc_82DB9B74;
loc_82DB9B94:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82db9c48
	if (!cr0.eq) goto loc_82DB9C48;
loc_82DB9B9C:
	// li r26,0
	r26.s64 = 0;
	// stw r26,16(r9)
	REX_STORE_U32(ctx.r9.u32 + 16, r26.u32);
	// mr r27,r26
	r27.u64 = r26.u64;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// stw r26,16(r11)
	REX_STORE_U32(r11.u32 + 16, r26.u32);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r11,112(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 112);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82db9c40
	if (!cr6.gt) goto loc_82DB9C40;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r9,108(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 108);
loc_82DB9BC8:
	// lwz r6,4(r28)
	ctx.r6.u64 = REX_LOAD_U32(r28.u32 + 4);
	// mr r31,r26
	r31.u64 = r26.u64;
	// lwz r8,100(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 100);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r7,32(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mullw r8,r8,r27
	ctx.r8.s64 = int64_t(ctx.r8.s32) * int64_t(r27.s32);
	// lwz r4,100(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 100);
	// lwz r5,32(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 32);
	// mullw r6,r4,r27
	ctx.r6.s64 = int64_t(ctx.r4.s32) * int64_t(r27.s32);
	// add r30,r6,r5
	r30.u64 = ctx.r6.u64 + ctx.r5.u64;
	// add r29,r8,r7
	r29.u64 = ctx.r8.u64 + ctx.r7.u64;
	// beq cr6,0x82db9c30
	if (cr6.eq) goto loc_82DB9C30;
loc_82DB9BF8:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r5,116(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 116);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// lwz r7,96(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 96);
	// lwz r8,96(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 96);
	// lwz r9,108(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 108);
	// add r30,r7,r30
	r30.u64 = ctx.r7.u64 + r30.u64;
	// add r29,r8,r29
	r29.u64 = ctx.r8.u64 + r29.u64;
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, xer);
	// blt cr6,0x82db9bf8
	if (cr6.lt) goto loc_82DB9BF8;
loc_82DB9C30:
	// lwz r8,112(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 112);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// cmplw cr6,r27,r8
	cr6.compare<uint32_t>(r27.u32, ctx.r8.u32, xer);
	// blt cr6,0x82db9bc8
	if (cr6.lt) goto loc_82DB9BC8;
loc_82DB9C40:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82db9c50
	goto loc_82DB9C50;
loc_82DB9C48:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_82DB9C50:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82DCA0A0) {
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
	PPCRegister f0{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
loc_82DCA0B0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82dca0d4
	if (cr0.eq) goto loc_82DCA0D4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82dca0b0
	if (cr6.eq) goto loc_82DCA0B0;
loc_82DCA0D4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82dca33c
	if (!cr0.eq) goto loc_82DCA33C;
	// lwz r31,4(r4)
	r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r30,4(r5)
	r30.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// mr r11,r31
	r11.u64 = r31.u64;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x82dca114
	if (cr0.eq) goto loc_82DCA114;
loc_82DCA0F4:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82dca10c
	if (cr6.eq) goto loc_82DCA10C;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82dca0f4
	if (!cr6.eq) goto loc_82DCA0F4;
loc_82DCA10C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82dca33c
	if (!cr6.eq) goto loc_82DCA33C;
loc_82DCA114:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82dca33c
	if (!cr6.eq) goto loc_82DCA33C;
	// lwz r4,8(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r3,8(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// b 0x82dca328
	goto loc_82DCA328;
loc_82DCA128:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82dca33c
	if (cr6.eq) goto loc_82DCA33C;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82dca33c
	if (!cr6.eq) goto loc_82DCA33C;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(r11.u32, 11, xer);
	// bgt cr6,0x82dca314
	if (cr6.gt) goto loc_82DCA314;
	// lis r12,-32243
	r12.s64 = -2113077248;
	// addi r12,r12,10024
	r12.s64 = r12.s64 + 10024;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-32035
	r12.s64 = -2099445760;
	// nop 
	// addi r12,r12,-24208
	r12.s64 = r12.s64 + -24208;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82DCA170;
	case 1:
		goto loc_82DCA188;
	case 2:
		goto loc_82DCA170;
	case 3:
		goto loc_82DCA170;
	case 4:
		goto loc_82DCA170;
	case 5:
		goto loc_82DCA1CC;
	case 6:
		goto loc_82DCA1CC;
	case 7:
		goto loc_82DCA1CC;
	case 8:
		goto loc_82DCA1CC;
	case 9:
		goto loc_82DCA1DC;
	case 10:
		goto loc_82DCA2E4;
	case 11:
		goto loc_82DCA2E4;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82DCA170:
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
loc_82DCA17C:
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
loc_82DCA180:
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// b 0x82dca318
	goto loc_82DCA318;
loc_82DCA188:
	// lbz r11,24(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 24);
	// lbz r10,24(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 24);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82dca33c
	if (!cr6.eq) goto loc_82DCA33C;
	// lbz r11,25(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 25);
	// lbz r10,25(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 25);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82dca33c
	if (!cr6.eq) goto loc_82DCA33C;
	// lbz r11,26(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 26);
	// lbz r10,26(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 26);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82dca33c
	if (!cr6.eq) goto loc_82DCA33C;
	// lbz r11,27(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 27);
	// lbz r10,27(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 27);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
loc_82DCA1C4:
	// bne cr6,0x82dca33c
	if (!cr6.eq) goto loc_82DCA33C;
	// b 0x82dca320
	goto loc_82DCA320;
loc_82DCA1CC:
	// lfd f0,24(r4)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r4.u32 + 24);
	// lfd f13,24(r3)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r3.u32 + 24);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// b 0x82dca1c4
	goto loc_82DCA1C4;
loc_82DCA1DC:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r8,r31
	ctx.r8.u64 = r31.u64;
	// li r7,1
	ctx.r7.s64 = 1;
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x82dca240
	if (cr0.eq) goto loc_82DCA240;
	// lwz r6,24(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
loc_82DCA1F4:
	// lwz r10,24(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
loc_82DCA1FC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r29,0(r10)
	r29.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r29,r9
	ctx.r9.u64 = ctx.r9.u64 - r29.u64;
	// beq 0x82dca220
	if (cr0.eq) goto loc_82DCA220;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82dca1fc
	if (cr6.eq) goto loc_82DCA1FC;
loc_82DCA220:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82dca23c
	if (cr0.eq) goto loc_82DCA23C;
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82dca1f4
	if (!cr6.eq) goto loc_82DCA1F4;
	// b 0x82dca240
	goto loc_82DCA240;
loc_82DCA23C:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82DCA240:
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// addi r6,r7,-1
	ctx.r6.s64 = ctx.r7.s64 + -1;
	// cmplwi r30,0
	cr0.compare<uint32_t>(r30.u32, 0, xer);
	// beq 0x82dca2a0
	if (cr0.eq) goto loc_82DCA2A0;
	// lwz r7,24(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
loc_82DCA254:
	// lwz r10,24(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
loc_82DCA25C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r29,0(r10)
	r29.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r29,r9
	ctx.r9.u64 = ctx.r9.u64 - r29.u64;
	// beq 0x82dca280
	if (cr0.eq) goto loc_82DCA280;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82dca25c
	if (cr6.eq) goto loc_82DCA25C;
loc_82DCA280:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82dca29c
	if (cr0.eq) goto loc_82DCA29C;
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// addi r6,r6,-1
	ctx.r6.s64 = ctx.r6.s64 + -1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82dca254
	if (!cr6.eq) goto loc_82DCA254;
	// b 0x82dca2a0
	goto loc_82DCA2A0;
loc_82DCA29C:
	// li r5,1
	ctx.r5.s64 = 1;
loc_82DCA2A0:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82dca2b0
	if (cr6.eq) goto loc_82DCA2B0;
	// addi r11,r6,0
	r11.s64 = ctx.r6.s64 + 0;
	// b 0x82dca17c
	goto loc_82DCA17C;
loc_82DCA2B0:
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
loc_82DCA2B8:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82dca2dc
	if (cr0.eq) goto loc_82DCA2DC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82dca2b8
	if (cr6.eq) goto loc_82DCA2B8;
loc_82DCA2DC:
	// cntlzw r11,r9
	r11.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// b 0x82dca180
	goto loc_82DCA180;
loc_82DCA2E4:
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
loc_82DCA2EC:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x82dca2dc
	if (cr0.eq) goto loc_82DCA2DC;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82dca2ec
	if (cr6.eq) goto loc_82DCA2EC;
	// b 0x82dca2dc
	goto loc_82DCA2DC;
loc_82DCA314:
	// li r11,1
	r11.s64 = 1;
loc_82DCA318:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82dca33c
	if (cr6.eq) goto loc_82DCA33C;
loc_82DCA320:
	// lwz r4,12(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
loc_82DCA328:
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82dca128
	if (!cr6.eq) goto loc_82DCA128;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// beq cr6,0x82dca340
	if (cr6.eq) goto loc_82DCA340;
loc_82DCA33C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82DCA340:
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82DF6088) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82df610c
	if (cr6.eq) goto loc_82DF610C;
	// not r11,r4
	r11.u64 = ~ctx.r4.u64;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// bne cr6,0x82df610c
	if (!cr6.eq) goto loc_82DF610C;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r8,876(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 876);
	// lwz r9,24(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r10,64(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 64);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82df610c
	if (cr6.gt) goto loc_82DF610C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82df610c
	if (cr6.eq) goto loc_82DF610C;
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x82df610c
	if (!cr6.eq) goto loc_82DF610C;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r10,2
	cr6.compare<int32_t>(ctx.r10.s32, 2, xer);
	// beq cr6,0x82df6104
	if (cr6.eq) goto loc_82DF6104;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x82df610c
	if (!cr6.eq) goto loc_82DF610C;
	// lwz r4,28(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 28);
	// b 0x82df5188
	sub_82DF5188(ctx, base);
	return;
loc_82DF6104:
	// lwz r4,28(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 28);
	// b 0x82df4f18
	sub_82DF4F18(ctx, base);
	return;
loc_82DF610C:
	// lis r3,-30602
	ctx.r3.s64 = -2005532672;
	// ori r3,r3,2156
	ctx.r3.u64 = ctx.r3.u64 | 2156;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DFE0B8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	// cmpw cr6,r4,r5
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r5.s32, xer);
	// bne cr6,0x82dfe0c8
	if (!cr6.eq) goto loc_82DFE0C8;
loc_82DFE0C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_82DFE0C8:
	// addi r11,r4,-1
	r11.s64 = ctx.r4.s64 + -1;
	// cmplwi cr6,r11,12
	cr6.compare<uint32_t>(r11.u32, 12, xer);
	// bgt cr6,0x82dfe10c
	if (cr6.gt) goto loc_82DFE10C;
	// lis r12,-32241
	r12.s64 = -2112946176;
	// addi r12,r12,-552
	r12.s64 = r12.s64 + -552;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// lis r12,-32032
	r12.s64 = -2099249152;
	// nop 
	// addi r12,r12,-7940
	r12.s64 = r12.s64 + -7940;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82DFE0FC;
	case 1:
		goto loc_82DFE0FC;
	case 2:
		goto loc_82DFE114;
	case 3:
		goto loc_82DFE134;
	case 4:
		goto loc_82DFE160;
	case 5:
		goto loc_82DFE0FC;
	case 6:
		goto loc_82DFE114;
	case 7:
		goto loc_82DFE134;
	case 8:
		goto loc_82DFE160;
	case 9:
		goto loc_82DFE188;
	case 10:
		goto loc_82DFE198;
	case 11:
		goto loc_82DFE1A8;
	case 12:
		goto loc_82DFE1B8;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82DFE0FC:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82dfe10c
	if (!cr6.gt) goto loc_82DFE10C;
	// cmpwi cr6,r5,9
	cr6.compare<int32_t>(ctx.r5.s32, 9, xer);
loc_82DFE108:
	// ble cr6,0x82dfe0c0
	if (!cr6.gt) goto loc_82DFE0C0;
loc_82DFE10C:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82DFE114:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82dfe10c
	if (!cr6.gt) goto loc_82DFE10C;
	// cmpwi cr6,r5,3
	cr6.compare<int32_t>(ctx.r5.s32, 3, xer);
	// ble cr6,0x82dfe0c0
	if (!cr6.gt) goto loc_82DFE0C0;
	// cmpwi cr6,r5,5
	cr6.compare<int32_t>(ctx.r5.s32, 5, xer);
	// ble cr6,0x82dfe10c
	if (!cr6.gt) goto loc_82DFE10C;
	// cmpwi cr6,r5,7
	cr6.compare<int32_t>(ctx.r5.s32, 7, xer);
	// b 0x82dfe108
	goto loc_82DFE108;
loc_82DFE134:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82dfe10c
	if (!cr6.gt) goto loc_82DFE10C;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// ble cr6,0x82dfe0c0
	if (!cr6.gt) goto loc_82DFE0C0;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// beq cr6,0x82dfe0c0
	if (cr6.eq) goto loc_82DFE0C0;
	// cmpwi cr6,r5,6
	cr6.compare<int32_t>(ctx.r5.s32, 6, xer);
	// beq cr6,0x82dfe0c0
	if (cr6.eq) goto loc_82DFE0C0;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
loc_82DFE158:
	// bne cr6,0x82dfe10c
	if (!cr6.eq) goto loc_82DFE10C;
	// b 0x82dfe0c0
	goto loc_82DFE0C0;
loc_82DFE160:
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// ble cr6,0x82dfe10c
	if (!cr6.gt) goto loc_82DFE10C;
	// cmpwi cr6,r5,2
	cr6.compare<int32_t>(ctx.r5.s32, 2, xer);
	// ble cr6,0x82dfe0c0
	if (!cr6.gt) goto loc_82DFE0C0;
	// cmpwi cr6,r5,4
	cr6.compare<int32_t>(ctx.r5.s32, 4, xer);
	// ble cr6,0x82dfe10c
	if (!cr6.gt) goto loc_82DFE10C;
	// cmpwi cr6,r5,6
	cr6.compare<int32_t>(ctx.r5.s32, 6, xer);
	// ble cr6,0x82dfe0c0
	if (!cr6.gt) goto loc_82DFE0C0;
	// cmpwi cr6,r5,9
	cr6.compare<int32_t>(ctx.r5.s32, 9, xer);
	// b 0x82dfe158
	goto loc_82DFE158;
loc_82DFE188:
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// blt cr6,0x82dfe10c
	if (cr6.lt) goto loc_82DFE10C;
	// cmpwi cr6,r5,13
	cr6.compare<int32_t>(ctx.r5.s32, 13, xer);
	// b 0x82dfe108
	goto loc_82DFE108;
loc_82DFE198:
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// blt cr6,0x82dfe10c
	if (cr6.lt) goto loc_82DFE10C;
	// cmpwi cr6,r5,11
	cr6.compare<int32_t>(ctx.r5.s32, 11, xer);
	// b 0x82dfe108
	goto loc_82DFE108;
loc_82DFE1A8:
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// beq cr6,0x82dfe0c0
	if (cr6.eq) goto loc_82DFE0C0;
	// cmpwi cr6,r5,12
	cr6.compare<int32_t>(ctx.r5.s32, 12, xer);
	// b 0x82dfe158
	goto loc_82DFE158;
loc_82DFE1B8:
	// cmpwi cr6,r5,10
	cr6.compare<int32_t>(ctx.r5.s32, 10, xer);
	// beq cr6,0x82dfe0c0
	if (cr6.eq) goto loc_82DFE0C0;
	// cmpwi cr6,r5,13
	cr6.compare<int32_t>(ctx.r5.s32, 13, xer);
	// b 0x82dfe158
	goto loc_82DFE158;
}

DEFINE_REX_FUNC(sub_82E17238) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// li r10,4
	ctx.r10.s64 = 4;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r11,64(r4)
	REX_STORE_U32(ctx.r4.u32 + 64, r11.u32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stw r10,48(r4)
	REX_STORE_U32(ctx.r4.u32 + 48, ctx.r10.u32);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// stw r11,28(r4)
	REX_STORE_U32(ctx.r4.u32 + 28, r11.u32);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// stw r11,32(r4)
	REX_STORE_U32(ctx.r4.u32 + 32, r11.u32);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e172dc
	if (cr6.eq) goto loc_82E172DC;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82e172dc
	if (cr6.gt) goto loc_82E172DC;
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
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// stb r10,52(r31)
	REX_STORE_U8(r31.u32 + 52, ctx.r10.u8);
	// lbz r10,1(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 1);
	// stb r10,53(r31)
	REX_STORE_U8(r31.u32 + 53, ctx.r10.u8);
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 2);
	// stb r10,54(r31)
	REX_STORE_U8(r31.u32 + 54, ctx.r10.u8);
	// lbz r11,3(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 3);
	// stb r11,55(r31)
	REX_STORE_U8(r31.u32 + 55, r11.u8);
loc_82E172DC:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// beq cr6,0x82e17358
	if (cr6.eq) goto loc_82E17358;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r11,r3
	cr6.compare<uint32_t>(r11.u32, ctx.r3.u32, xer);
	// bgt cr6,0x82e17358
	if (cr6.gt) goto loc_82E17358;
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
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// stb r10,56(r31)
	REX_STORE_U8(r31.u32 + 56, ctx.r10.u8);
	// lbz r10,1(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 1);
	// stb r10,57(r31)
	REX_STORE_U8(r31.u32 + 57, ctx.r10.u8);
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 2);
	// stb r10,58(r31)
	REX_STORE_U8(r31.u32 + 58, ctx.r10.u8);
	// lbz r11,3(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 3);
	// stb r11,59(r31)
	REX_STORE_U8(r31.u32 + 59, r11.u8);
loc_82E17358:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// beq cr6,0x82e1738c
	if (cr6.eq) goto loc_82E1738C;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x82e17398
	if (!cr6.lt) goto loc_82E17398;
loc_82E1738C:
	// lis r31,-32768
	r31.s64 = -2147483648;
	// ori r31,r31,16389
	r31.u64 = r31.u64 | 16389;
	// b 0x82e17474
	goto loc_82E17474;
loc_82E17398:
	// lwz r11,200(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 200);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,200(r28)
	REX_STORE_U32(r28.u32 + 200, r11.u32);
	// lwz r4,52(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lwz r5,56(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 56);
	// bl 0x82e130c0
	sub_82E130C0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82e17474
	if (cr0.lt) goto loc_82E17474;
	// lwz r11,32(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 32);
	// add r10,r11,r4
	ctx.r10.u64 = r11.u64 + ctx.r4.u64;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// blt cr6,0x82e17458
	if (cr6.lt) goto loc_82E17458;
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// blt cr6,0x82e17438
	if (cr6.lt) goto loc_82E17438;
	// cmplwi cr6,r9,5
	cr6.compare<uint32_t>(ctx.r9.u32, 5, xer);
	// bne cr6,0x82e17474
	if (!cr6.eq) goto loc_82E17474;
	// add r10,r11,r4
	ctx.r10.u64 = r11.u64 + ctx.r4.u64;
	// stw r4,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r4.u32);
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// stw r5,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r5.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82e16af8
	sub_82E16AF8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x82e17474
	if (cr0.lt) goto loc_82E17474;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r3,32(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// bl 0x82e8c400
	sub_82E8C400(ctx, base);
	// lwz r11,328(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 328);
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// stw r11,328(r28)
	REX_STORE_U32(r28.u32 + 328, r11.u32);
	// b 0x82e17474
	goto loc_82E17474;
loc_82E17438:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bgt cr6,0x82e17444
	if (cr6.gt) goto loc_82E17444;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82E17444:
	// lwz r9,320(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 320);
	// rlwinm r11,r10,6,0,25
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// stw r11,320(r28)
	REX_STORE_U32(r28.u32 + 320, r11.u32);
	// b 0x82e17474
	goto loc_82E17474;
loc_82E17458:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bgt cr6,0x82e17464
	if (cr6.gt) goto loc_82E17464;
	// li r10,1
	ctx.r10.s64 = 1;
loc_82E17464:
	// lwz r9,324(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 324);
	// rlwinm r11,r10,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// stw r11,324(r28)
	REX_STORE_U32(r28.u32 + 324, r11.u32);
loc_82E17474:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82E2FDE8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,4
	r11.s64 = 4;
	// lwz r9,36(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 36);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// li r28,0
	r28.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// li r27,0
	r27.s64 = 0;
	// li r30,0
	r30.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r11,0
	r11.s64 = 0;
loc_82E2FE24:
	// srw r7,r9,r11
	ctx.r7.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 >> (r11.u8 & 0x3F));
	// subf r7,r10,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r10.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// clrlwi r7,r7,30
	ctx.r7.u64 = ctx.r7.u32 & 0x3;
	// slw r7,r7,r11
	ctx.r7.u64 = r11.u8 & 0x20 ? 0 : (ctx.r7.u32 << (r11.u8 & 0x3F));
	// or r28,r7,r28
	r28.u64 = ctx.r7.u64 | r28.u64;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// bdnz 0x82e2fe24
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E2FE24;
	// lwz r11,20(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 20);
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e2fe70
	if (cr6.eq) goto loc_82E2FE70;
	// lis r10,2816
	ctx.r10.s64 = 184549376;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e2fe9c
	if (cr6.eq) goto loc_82E2FE9C;
	// lis r10,3072
	ctx.r10.s64 = 201326592;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e2fe74
	if (!cr6.eq) goto loc_82E2FE74;
	// li r8,1
	ctx.r8.s64 = 1;
loc_82E2FE70:
	// li r27,1
	r27.s64 = 1;
loc_82E2FE74:
	// lwz r11,16(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e2feb0
	if (cr6.eq) goto loc_82E2FEB0;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// beq cr6,0x82e2fea4
	if (cr6.eq) goto loc_82E2FEA4;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r5,r26,1
	ctx.r5.s64 = r26.s64 + 1;
	// addi r4,r11,-25120
	ctx.r4.s64 = r11.s64 + -25120;
	// bl 0x82e2c5e8
	sub_82E2C5E8(ctx, base);
	// b 0x82e2fee4
	goto loc_82E2FEE4;
loc_82E2FE9C:
	// li r8,1
	ctx.r8.s64 = 1;
	// b 0x82e2fe74
	goto loc_82E2FE74;
loc_82E2FEA4:
	// lbz r30,27(r6)
	r30.u64 = REX_LOAD_U8(ctx.r6.u32 + 27);
	// li r29,0
	r29.s64 = 0;
	// b 0x82e2fee4
	goto loc_82E2FEE4;
loc_82E2FEB0:
	// lwz r11,24(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 24);
	// li r29,1
	r29.s64 = 1;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// clrlwi r30,r11,26
	r30.u64 = r11.u32 & 0x3F;
	// beq cr6,0x82e2fec8
	if (cr6.eq) goto loc_82E2FEC8;
	// ori r30,r30,128
	r30.u64 = r30.u64 | 128;
loc_82E2FEC8:
	// lwz r11,40(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e2fee4
	if (cr6.eq) goto loc_82E2FEE4;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r11,15
	cr6.compare<uint32_t>(r11.u32, 15, xer);
	// bne cr6,0x82e2fee4
	if (!cr6.eq) goto loc_82E2FEE4;
	// ori r30,r30,64
	r30.u64 = r30.u64 | 64;
loc_82E2FEE4:
	// cmplwi cr6,r26,1
	cr6.compare<uint32_t>(r26.u32, 1, xer);
	// blt cr6,0x82e2ff38
	if (cr6.lt) goto loc_82E2FF38;
	// beq cr6,0x82e2ff14
	if (cr6.eq) goto loc_82E2FF14;
	// cmplwi cr6,r26,3
	cr6.compare<uint32_t>(r26.u32, 3, xer);
	// bge cr6,0x82e2ff58
	if (!cr6.lt) goto loc_82E2FF58;
	// stb r28,7(r31)
	REX_STORE_U8(r31.u32 + 7, r28.u8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stb r30,11(r31)
	REX_STORE_U8(r31.u32 + 11, r30.u8);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwimi r11,r29,29,2,2
	r11.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 29) & 0x20000000) | (r11.u64 & 0xFFFFFFFFDFFFFFFF);
	// rlwimi r10,r27,24,7,7
	ctx.r10.u64 = (__builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 24) & 0x1000000) | (ctx.r10.u64 & 0xFFFFFFFFFEFFFFFF);
	// b 0x82e2ff2c
	goto loc_82E2FF2C;
loc_82E2FF14:
	// stb r30,10(r31)
	REX_STORE_U8(r31.u32 + 10, r30.u8);
	// stb r28,6(r31)
	REX_STORE_U8(r31.u32 + 6, r28.u8);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwimi r11,r29,30,1,1
	r11.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 30) & 0x40000000) | (r11.u64 & 0xFFFFFFFFBFFFFFFF);
	// rlwimi r10,r27,25,6,6
	ctx.r10.u64 = (__builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 25) & 0x2000000) | (ctx.r10.u64 & 0xFFFFFFFFFDFFFFFF);
loc_82E2FF2C:
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x82e2ff58
	goto loc_82E2FF58;
loc_82E2FF38:
	// stb r28,5(r31)
	REX_STORE_U8(r31.u32 + 5, r28.u8);
	// stb r30,9(r31)
	REX_STORE_U8(r31.u32 + 9, r30.u8);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwimi r10,r29,31,0,0
	ctx.r10.u64 = (__builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 31) & 0x80000000) | (ctx.r10.u64 & 0xFFFFFFFF7FFFFFFF);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// rlwimi r11,r27,26,5,5
	r11.u64 = (__builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 26) & 0x4000000) | (r11.u64 & 0xFFFFFFFFFBFFFFFF);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
loc_82E2FF58:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82E49410) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// b 0x82e49420
	goto loc_82E49420;
loc_82E49414:
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x82e4942c
	if (cr6.eq) goto loc_82E4942C;
	// addi r4,r4,36
	ctx.r4.s64 = ctx.r4.s64 + 36;
loc_82E49420:
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82e49414
	if (!cr6.eq) goto loc_82E49414;
loc_82E4942C:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E4D5F0) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	r27.s64 = 0;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// stw r27,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, r27.u32);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r9,104(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 104);
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// lwz r8,0(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r8,r8,0,2,0
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// stw r8,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r8.u32);
	// mr r22,r6
	r22.u64 = ctx.r6.u64;
	// lwz r30,24(r9)
	r30.u64 = REX_LOAD_U32(ctx.r9.u32 + 24);
	// mr r23,r7
	r23.u64 = ctx.r7.u64;
	// li r10,63
	ctx.r10.s64 = 63;
	// mr r24,r27
	r24.u64 = r27.u64;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
loc_82E4D63C:
	// lbz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// cmplwi r8,0
	cr0.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq 0x82e4d65c
	if (cr0.eq) goto loc_82E4D65C;
	// stb r8,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r8.u8);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// bne 0x82e4d63c
	if (!cr0.eq) goto loc_82E4D63C;
loc_82E4D65C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e4d668
	if (!cr6.eq) goto loc_82E4D668;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_82E4D668:
	// stb r27,0(r11)
	REX_STORE_U8(r11.u32 + 0, r27.u8);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// b 0x82e4d688
	goto loc_82E4D688;
loc_82E4D678:
	// lbz r11,0(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,95
	cr6.compare<uint32_t>(r11.u32, 95, xer);
	// beq cr6,0x82e4d690
	if (cr6.eq) goto loc_82E4D690;
	// lbzu r11,1(r10)
	ea = 1 + ctx.r10.u32;
	r11.u64 = REX_LOAD_U8(ea);
	ctx.r10.u32 = ea;
loc_82E4D688:
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82e4d678
	if (!cr0.eq) goto loc_82E4D678;
loc_82E4D690:
	// lbz r11,0(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r11,95
	cr6.compare<uint32_t>(r11.u32, 95, xer);
	// bne cr6,0x82e4d6bc
	if (!cr6.eq) goto loc_82E4D6BC;
	// stb r27,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, r27.u8);
	// lis r11,-32243
	r11.s64 = -2113077248;
	// addi r3,r10,1
	ctx.r3.s64 = ctx.r10.s64 + 1;
	// addi r4,r11,25944
	ctx.r4.s64 = r11.s64 + 25944;
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4d6c8
	if (!cr0.eq) goto loc_82E4D6C8;
	// li r24,1
	r24.s64 = 1;
loc_82E4D6BC:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// addi r30,r1,80
	r30.s64 = ctx.r1.s64 + 80;
	// b 0x82e4d70c
	goto loc_82E4D70C;
loc_82E4D6C8:
	// li r11,1
	r11.s64 = 1;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// stw r11,0(r23)
	REX_STORE_U32(r23.u32 + 0, r11.u32);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// stw r27,108(r31)
	REX_STORE_U32(r31.u32 + 108, r27.u32);
	// addi r6,r10,-2732
	ctx.r6.s64 = ctx.r10.s64 + -2732;
	// li r5,4502
	ctx.r5.s64 = 4502;
	// lwz r4,104(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 104);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82e6a4d8
	sub_82E6A4D8(ctx, base);
	// b 0x82e4d908
	goto loc_82E4D908;
loc_82E4D6F4:
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
	// bl 0x82a94748
	sub_82A94748(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e4d714
	if (cr0.eq) goto loc_82E4D714;
	// lbzu r11,1(r30)
	ea = 1 + r30.u32;
	r11.u64 = REX_LOAD_U8(ea);
	r30.u32 = ea;
loc_82E4D70C:
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82e4d6f4
	if (!cr0.eq) goto loc_82E4D6F4;
loc_82E4D714:
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e4d730
	if (cr0.eq) goto loc_82E4D730;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a94610
	sub_82A94610(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// b 0x82e4d734
	goto loc_82E4D734;
loc_82E4D730:
	// mr r29,r27
	r29.u64 = r27.u64;
loc_82E4D734:
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e4d748
	if (cr0.eq) goto loc_82E4D748;
	// stb r27,0(r30)
	REX_STORE_U8(r30.u32 + 0, r27.u8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_82E4D748:
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// b 0x82e4d760
	goto loc_82E4D760;
loc_82E4D750:
	// bl 0x82a94788
	sub_82A94788(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e4d768
	if (cr0.eq) goto loc_82E4D768;
	// lbzu r11,1(r30)
	ea = 1 + r30.u32;
	r11.u64 = REX_LOAD_U8(ea);
	r30.u32 = ea;
loc_82E4D760:
	// extsb. r3,r11
	ctx.r3.s64 = r11.s8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4d750
	if (!cr0.eq) goto loc_82E4D750;
loc_82E4D768:
	// lbz r11,0(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82e4d77c
	if (cr0.eq) goto loc_82E4D77C;
	// li r28,-1
	r28.s64 = -1;
	// b 0x82e4d788
	goto loc_82E4D788;
loc_82E4D77C:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// add r28,r11,r29
	r28.u64 = r11.u64 + r29.u64;
loc_82E4D788:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82e58cd0
	sub_82E58CD0(ctx, base);
	// lwz r11,16(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 16);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r27
	r30.u64 = r27.u64;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82e4d8f8
	if (cr6.eq) goto loc_82E4D8F8;
loc_82E4D7A8:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,0(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 0);
	// bl 0x82a935b0
	sub_82A935B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82e4d7d0
	if (!cr0.eq) goto loc_82E4D7D0;
	// lhz r11,4(r26)
	r11.u64 = REX_LOAD_U16(r26.u32 + 4);
	// clrlwi r10,r22,16
	ctx.r10.u64 = r22.u32 & 0xFFFF;
	// mr r30,r26
	r30.u64 = r26.u64;
	// and. r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e4d7e0
	if (!cr0.eq) goto loc_82E4D7E0;
loc_82E4D7D0:
	// addi r26,r26,36
	r26.s64 = r26.s64 + 36;
	// lwz r11,16(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 16);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82e4d7a8
	if (!cr6.eq) goto loc_82E4D7A8;
loc_82E4D7E0:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82e4d8f8
	if (cr6.eq) goto loc_82E4D8F8;
	// lwz r11,16(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 16);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82e4d8f8
	if (cr6.eq) goto loc_82E4D8F8;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// beq cr6,0x82e4d814
	if (cr6.eq) goto loc_82E4D814;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm. r11,r11,0,0,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e4d814
	if (!cr0.eq) goto loc_82E4D814;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// oris r11,r11,16384
	r11.u64 = r11.u64 | 1073741824;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82E4D814:
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e4d844
	if (cr6.eq) goto loc_82E4D844;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lwz r4,104(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 104);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// addi r6,r11,-2792
	ctx.r6.s64 = r11.s64 + -2792;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// li r5,4705
	ctx.r5.s64 = 4705;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82e6a590
	sub_82E6A590(ctx, base);
loc_82E4D844:
	// lwz r11,20(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 20);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x82e4d85c
	if (cr6.lt) goto loc_82E4D85C;
	// lwz r11,24(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 24);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x82e4d868
	if (cr6.lt) goto loc_82E4D868;
loc_82E4D85C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// oris r11,r11,16384
	r11.u64 = r11.u64 | 1073741824;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82E4D868:
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r10,32(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82e4d8b0
	if (cr6.lt) goto loc_82E4D8B0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// oris r11,r11,16384
	r11.u64 = r11.u64 | 1073741824;
	// addi r6,r9,-2832
	ctx.r6.s64 = ctx.r9.s64 + -2832;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// stw r10,0(r23)
	REX_STORE_U32(r23.u32 + 0, ctx.r10.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// li r5,4555
	ctx.r5.s64 = 4555;
	// lwz r4,104(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 104);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x82e6a4d8
	sub_82E6A4D8(ctx, base);
	// b 0x82e4d908
	goto loc_82E4D908;
loc_82E4D8B0:
	// lhz r11,4(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 4);
	// clrlwi r10,r22,16
	ctx.r10.u64 = r22.u32 & 0xFFFF;
	// and. r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e4d8cc
	if (!cr0.eq) goto loc_82E4D8CC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// oris r11,r11,16384
	r11.u64 = r11.u64 | 1073741824;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82E4D8CC:
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// lhz r10,18(r30)
	ctx.r10.u64 = REX_LOAD_U16(r30.u32 + 18);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// rlwinm r11,r11,16,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFFFF0000;
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// stw r11,108(r31)
	REX_STORE_U32(r31.u32 + 108, r11.u32);
	// beq cr6,0x82e4d908
	if (cr6.eq) goto loc_82E4D908;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// oris r11,r11,256
	r11.u64 = r11.u64 | 16777216;
	// b 0x82e4d904
	goto loc_82E4D904;
loc_82E4D8F8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r27,108(r31)
	REX_STORE_U32(r31.u32 + 108, r27.u32);
	// oris r11,r11,16384
	r11.u64 = r11.u64 | 1073741824;
loc_82E4D904:
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82E4D908:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82E7E4C8) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee4
	// lwz r16,84(r1)
	r16.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r23,0
	r23.s64 = 0;
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// stw r23,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r23.u32);
	// mr r20,r23
	r20.u64 = r23.u64;
	// stw r23,0(r16)
	REX_STORE_U32(r16.u32 + 0, r23.u32);
	// bge cr6,0x82e7e66c
	if (!cr6.lt) goto loc_82E7E66C;
	// rlwinm r11,r5,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r18,r5,r6
	r18.u64 = ctx.r6.u64 - ctx.r5.u64;
	// add r19,r11,r4
	r19.u64 = r11.u64 + ctx.r4.u64;
	// li r17,1
	r17.s64 = 1;
loc_82E7E4FC:
	// lwz r4,0(r19)
	ctx.r4.u64 = REX_LOAD_U32(r19.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e7e660
	if (cr6.eq) goto loc_82E7E660;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e7e660
	if (cr6.eq) goto loc_82E7E660;
	// lwz r6,4(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// clrlwi r30,r11,12
	r30.u64 = r11.u32 & 0xFFFFF;
	// mr r24,r23
	r24.u64 = r23.u64;
	// divwu r22,r6,r30
	r22.u64 = uint32_t(r30.u32 ? ctx.r6.u32 / r30.u32 : 0);
	// twllei r30,0
	if (r30.s32 == 0 || r30.u32 < 0u) ppc_trap(ctx, base, 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82e7e660
	if (cr6.eq) goto loc_82E7E660;
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// mr r21,r8
	r21.u64 = ctx.r8.u64;
loc_82E7E538:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82e7e654
	if (cr6.eq) goto loc_82E7E654;
	// mr r28,r23
	r28.u64 = r23.u64;
	// rlwinm r25,r30,2,0,29
	r25.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r27,r22
	r27.u64 = r22.u64;
loc_82E7E54C:
	// mr r29,r23
	r29.u64 = r23.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82e7e634
	if (cr6.eq) goto loc_82E7E634;
	// mtctr r30
	ctr.u64 = r30.u64;
	// mr r31,r28
	r31.u64 = r28.u64;
loc_82E7E560:
	// lwz r6,8(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r5,20(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwzx r6,r6,r31
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + r31.u32);
	// rlwinm r15,r6,2,0,29
	r15.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r15,r15,r5
	r15.u64 = REX_LOAD_U32(r15.u32 + ctx.r5.u32);
	// lwz r15,56(r15)
	r15.u64 = REX_LOAD_U32(r15.u32 + 56);
	// cmplw cr6,r15,r11
	cr6.compare<uint32_t>(r15.u32, r11.u32, xer);
	// beq cr6,0x82e7e58c
	if (cr6.eq) goto loc_82E7E58C;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bne cr6,0x82e7e62c
	if (!cr6.eq) goto loc_82E7E62C;
loc_82E7E58C:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmplw cr6,r24,r20
	cr6.compare<uint32_t>(r24.u32, r20.u32, xer);
	// ble cr6,0x82e7e5a0
	if (!cr6.gt) goto loc_82E7E5A0;
	// mr r20,r24
	r20.u64 = r24.u64;
loc_82E7E5A0:
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82e7e5cc
	if (!cr6.eq) goto loc_82E7E5CC;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r5
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r5.u32);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x82e7e5cc
	if (!cr6.eq) goto loc_82E7E5CC;
	// stw r17,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r17.u32);
loc_82E7E5CC:
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lis r6,20480
	ctx.r6.s64 = 1342177280;
	// rlwinm r11,r11,0,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, xer);
	// beq cr6,0x82e7e62c
	if (cr6.eq) goto loc_82E7E62C;
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// mr r6,r23
	ctx.r6.u64 = r23.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82e7e62c
	if (!cr6.gt) goto loc_82E7E62C;
	// mr r11,r23
	r11.u64 = r23.u64;
loc_82E7E5F4:
	// lwz r5,16(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// lwz r15,20(r3)
	r15.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwzx r5,r5,r11
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + r11.u32);
	// rlwinm r5,r5,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r5,r5,r15
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + r15.u32);
	// lwz r5,16(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// cmplwi cr6,r5,3
	cr6.compare<uint32_t>(ctx.r5.u32, 3, xer);
	// bne cr6,0x82e7e618
	if (!cr6.eq) goto loc_82E7E618;
	// stw r17,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r17.u32);
loc_82E7E618:
	// lwz r5,12(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// blt cr6,0x82e7e5f4
	if (cr6.lt) goto loc_82E7E5F4;
loc_82E7E62C:
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bdnz 0x82e7e560
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E7E560;
loc_82E7E634:
	// cmplw cr6,r29,r30
	cr6.compare<uint32_t>(r29.u32, r30.u32, xer);
	// beq cr6,0x82e7e648
	if (cr6.eq) goto loc_82E7E648;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82e7e648
	if (cr6.eq) goto loc_82E7E648;
	// stw r17,0(r16)
	REX_STORE_U32(r16.u32 + 0, r17.u32);
loc_82E7E648:
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// add r28,r25,r28
	r28.u64 = r25.u64 + r28.u64;
	// bne 0x82e7e54c
	if (!cr0.eq) goto loc_82E7E54C;
loc_82E7E654:
	// addic. r21,r21,-1
	xer.ca = r21.u32 > 0;
	r21.s64 = r21.s64 + -1;
	cr0.compare<int32_t>(r21.s32, 0, xer);
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// bne 0x82e7e538
	if (!cr0.eq) goto loc_82E7E538;
loc_82E7E660:
	// addic. r18,r18,-1
	xer.ca = r18.u32 > 0;
	r18.s64 = r18.s64 + -1;
	cr0.compare<int32_t>(r18.s32, 0, xer);
	// addi r19,r19,4
	r19.s64 = r19.s64 + 4;
	// bne 0x82e7e4fc
	if (!cr0.eq) goto loc_82E7E4FC;
loc_82E7E66C:
	// stw r20,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r20.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a90f34
	return;
}

DEFINE_REX_FUNC(sub_82E946A8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e94788
	if (cr6.eq) goto loc_82E94788;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82e8c300
	sub_82E8C300(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e94788
	if (cr0.eq) goto loc_82E94788;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e946f8
	if (cr6.eq) goto loc_82E946F8;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// beq cr6,0x82e94788
	if (cr6.eq) goto loc_82E94788;
loc_82E946F8:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// bne cr6,0x82e94788
	if (!cr6.eq) goto loc_82E94788;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// bne cr6,0x82e94788
	if (!cr6.eq) goto loc_82E94788;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r10,208(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 208);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r11,72(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 72);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82e94738
	if (!cr6.eq) goto loc_82E94738;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82e9474c
	goto loc_82E9474C;
loc_82E94738:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
loc_82E9474C:
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mulli r11,r11,24
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(24));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82e9476c
	if (!cr6.eq) goto loc_82E9476C;
	// stw r29,0(r30)
	REX_STORE_U32(r30.u32 + 0, r29.u32);
	// b 0x82e94790
	goto loc_82E94790;
loc_82E9476C:
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r3.u32);
	// b 0x82e94790
	goto loc_82E94790;
loc_82E94788:
	// lis r29,-30602
	r29.s64 = -2005532672;
	// ori r29,r29,2156
	r29.u64 = r29.u64 | 2156;
loc_82E94790:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82E9EFC0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// li r24,0
	r24.s64 = 0;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,28
	ctx.r3.s64 = 28;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r26,r24
	r26.u64 = r24.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e9f018
	if (cr0.eq) goto loc_82E9F018;
	// li r11,4
	r11.s64 = 4;
	// stw r24,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r24.u32);
	// stw r24,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r24.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r24,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r24.u32);
	// stw r24,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r24.u32);
	// b 0x82e9f01c
	goto loc_82E9F01C;
loc_82E9F018:
	// mr r31,r24
	r31.u64 = r24.u64;
loc_82E9F01C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e9f040
	if (cr6.eq) goto loc_82E9F040;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82e9f078
	if (cr6.eq) goto loc_82E9F078;
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// rlwinm r3,r27,6,0,25
	ctx.r3.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 6) & 0xFFFFFFC0;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// bne 0x82e9f04c
	if (!cr0.eq) goto loc_82E9F04C;
loc_82E9F040:
	// lis r24,-32761
	r24.s64 = -2147024896;
	// ori r24,r24,14
	r24.u64 = r24.u64 | 14;
	// b 0x82e9f09c
	goto loc_82E9F09C;
loc_82E9F04C:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82e9f078
	if (cr6.eq) goto loc_82E9F078;
	// addi r28,r30,-4
	r28.s64 = r30.s64 + -4;
	// mr r29,r26
	r29.u64 = r26.u64;
	// mr r30,r27
	r30.u64 = r27.u64;
loc_82E9F060:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwzu r4,4(r28)
	ea = 4 + r28.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	r28.u32 = ea;
	// bl 0x82db1e88
	sub_82DB1E88(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r29,r29,64
	r29.s64 = r29.s64 + 64;
	// bne 0x82e9f060
	if (!cr0.eq) goto loc_82E9F060;
loc_82E9F078:
	// li r11,11
	r11.s64 = 11;
	// stw r23,4(r31)
	REX_STORE_U32(r31.u32 + 4, r23.u32);
	// stw r27,8(r31)
	REX_STORE_U32(r31.u32 + 8, r27.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r26,12(r31)
	REX_STORE_U32(r31.u32 + 12, r26.u32);
	// lwz r11,280(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 280);
	// stw r31,24(r11)
	REX_STORE_U32(r11.u32 + 24, r31.u32);
	// stw r31,280(r25)
	REX_STORE_U32(r25.u32 + 280, r31.u32);
	// mr r31,r24
	r31.u64 = r24.u64;
loc_82E9F09C:
	// lis r4,9345
	ctx.r4.s64 = 612433920;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82e9f0c4
	if (cr6.eq) goto loc_82E9F0C4;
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
loc_82E9F0C4:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82EA8E90) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,29
	ctx.r4.s64 = 29;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82e24f08
	sub_82E24F08(ctx, base);
	// lis r11,-32240
	r11.s64 = -2112880640;
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r11,r11,14236
	r11.s64 = r11.s64 + 14236;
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

DEFINE_REX_FUNC(sub_82EACA60) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,404(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 404);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r30,448(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 448);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82eacaa4
	if (!cr6.eq) goto loc_82EACAA4;
	// lwz r11,408(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 408);
	// cmpwi cr6,r11,63
	cr6.compare<int32_t>(r11.s32, 63, xer);
	// bne cr6,0x82eacaa4
	if (!cr6.eq) goto loc_82EACAA4;
	// lwz r11,412(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 412);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82eacaa4
	if (!cr6.eq) goto loc_82EACAA4;
	// lwz r11,416(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 416);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82eacac8
	if (cr6.eq) goto loc_82EACAC8;
loc_82EACAA4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r10,122
	ctx.r10.s64 = 122;
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82EACAC8:
	// lwz r11,332(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 332);
	// li r25,0
	r25.s64 = 0;
	// mr r28,r25
	r28.u64 = r25.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82eacb38
	if (!cr6.gt) goto loc_82EACB38;
	// addi r26,r30,16
	r26.s64 = r30.s64 + 16;
	// addi r27,r31,332
	r27.s64 = r31.s64 + 332;
loc_82EACAE4:
	// lwzu r11,4(r27)
	ea = 4 + r27.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r27.u32 = ea;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,20(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r29,24(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 24);
	// addi r11,r5,10
	r11.s64 = ctx.r5.s64 + 10;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// bl 0x82eabf88
	sub_82EABF88(ctx, base);
	// addi r10,r29,14
	ctx.r10.s64 = r29.s64 + 14;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r4,0
	ctx.r4.s64 = 0;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82eabf88
	sub_82EABF88(ctx, base);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// stwu r25,4(r26)
	ea = 4 + r26.u32;
	REX_STORE_U32(ea, r25.u32);
	r26.u32 = ea;
	// lwz r9,332(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 332);
	// cmpw cr6,r28,r9
	cr6.compare<int32_t>(r28.s32, ctx.r9.s32, xer);
	// blt cr6,0x82eacae4
	if (cr6.lt) goto loc_82EACAE4;
loc_82EACB38:
	// lwz r11,360(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 360);
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82eacbe0
	if (!cr6.gt) goto loc_82EACBE0;
	// addi r11,r30,192
	r11.s64 = r30.s64 + 192;
	// addi r8,r31,364
	ctx.r8.s64 = r31.s64 + 364;
	// li r6,1
	ctx.r6.s64 = 1;
loc_82EACB54:
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r10,r10,84
	ctx.r10.s64 = ctx.r10.s64 + 84;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r31
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + r31.u32);
	// lwz r9,20(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// addi r5,r9,10
	ctx.r5.s64 = ctx.r9.s64 + 10;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r3,r4,r30
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + r30.u32);
	// stw r3,-120(r11)
	REX_STORE_U32(r11.u32 + -120, ctx.r3.u32);
	// lwz r9,24(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// addi r9,r9,14
	ctx.r9.s64 = ctx.r9.s64 + 14;
	// rlwinm r5,r9,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r5,r30
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + r30.u32);
	// stw r4,-80(r11)
	REX_STORE_U32(r11.u32 + -80, ctx.r4.u32);
	// lwz r3,48(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 48);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eacbc0
	if (cr6.eq) goto loc_82EACBC0;
	// stw r6,-40(r11)
	REX_STORE_U32(r11.u32 + -40, ctx.r6.u32);
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// lwz r10,36(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// subfc r5,r10,r6
	xer.ca = ctx.r6.u32 >= ctx.r10.u32;
	ctx.r5.u64 = ctx.r6.u64 - ctx.r10.u64;
	// eqv r4,r10,r6
	ctx.r4.u64 = ~(ctx.r10.u64 ^ ctx.r6.u64);
	// rlwinm r3,r4,1,31,31
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0x1;
	// addze r10,r3
	temp.s64 = ctx.r3.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r3.u32;
	ctx.r10.s64 = temp.s64;
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// b 0x82eacbc8
	goto loc_82EACBC8;
loc_82EACBC0:
	// stw r25,0(r11)
	REX_STORE_U32(r11.u32 + 0, r25.u32);
	// stw r25,-40(r11)
	REX_STORE_U32(r11.u32 + -40, r25.u32);
loc_82EACBC8:
	// lwz r10,360(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 360);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, xer);
	// blt cr6,0x82eacb54
	if (cr6.lt) goto loc_82EACB54;
loc_82EACBE0:
	// stw r25,8(r30)
	REX_STORE_U32(r30.u32 + 8, r25.u32);
	// stw r25,16(r30)
	REX_STORE_U32(r30.u32 + 16, r25.u32);
	// stw r25,12(r30)
	REX_STORE_U32(r30.u32 + 12, r25.u32);
	// lwz r11,280(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 280);
	// stw r11,36(r30)
	REX_STORE_U32(r30.u32 + 36, r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82EC0E38) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r5,4
	ctx.r5.s64 = 262144;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82eced98
	sub_82ECED98(ctx, base);
	// lis r5,4
	ctx.r5.s64 = 262144;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// ori r5,r5,1
	ctx.r5.u64 = ctx.r5.u64 | 1;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82eced98
	sub_82ECED98(ctx, base);
	// vspltisw128 v63,0
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_set1_epi32(int(0x0)));
	// addi r9,r1,160
	ctx.r9.s64 = ctx.r1.s64 + 160;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r6,16
	ctx.r6.s64 = 16;
	// li r11,0
	r11.s64 = 0;
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// stvx128 v63,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_82EC0EA8:
	// rlwinm r8,r11,31,1,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r11,2,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFF0;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lwzx r7,r8,r9
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// rlwinm r4,r11,2,28,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xC;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r31,r1,96
	r31.s64 = ctx.r1.s64 + 96;
	// clrlwi r29,r7,28
	r29.u64 = ctx.r7.u32 & 0xF;
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// rlwinm r7,r7,28,4,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFFFFFF;
	// stvx128 v63,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwx r29,r4,r3
	REX_STORE_U32(ctx.r4.u32 + ctx.r3.u32, r29.u32);
	// lvx128 v63,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stwx r7,r8,r9
	REX_STORE_U32(ctx.r8.u32 + ctx.r9.u32, ctx.r7.u32);
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bdnz 0x82ec0ea8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EC0EA8;
	// mr r9,r6
	ctx.r9.u64 = ctx.r6.u64;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// li r11,0
	r11.s64 = 0;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
loc_82EC0F08:
	// rlwinm r9,r11,2,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFF0;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// rlwinm r5,r11,2,28,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xC;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lvx128 v63,r9,r8
	ea = (ctx.r9.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// stvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwzx r8,r5,r4
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + ctx.r4.u32);
	// rlwinm r7,r8,31,31,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x1;
	// stw r7,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// clrlwi r7,r8,31
	ctx.r7.u64 = ctx.r8.u32 & 0x1;
	// rlwinm r5,r8,29,3,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 29) & 0x1FFFFFFF;
	// rlwinm r8,r8,30,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 30) & 0x1;
	// stw r7,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// stw r5,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// stw r8,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lvrx128 v63,r6,r3
	temp.u32 = ctx.r6.u32 + ctx.r3.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v62,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v63,v62,v63
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8)));
	// vcuxwfp128 v63,v63,0
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, rex::ppc::simde_mm_cvtepu32_ps_(simde_mm_load_si128((simde__m128i*)v63.u32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x82ec0f08
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82EC0F08;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82ED5BF0) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lis r4,9351
	ctx.r4.s64 = 612827136;
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// addi r11,r11,16379
	r11.s64 = r11.s64 + 16379;
	// rlwinm r29,r11,2,0,29
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf8d8
	sub_826CF8D8(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x82ed5c3c
	if (!cr0.eq) goto loc_82ED5C3C;
	// bl 0x82ab18c0
	sub_82AB18C0(ctx, base);
	// lis r3,-32761
	ctx.r3.s64 = -2147024896;
	// ori r3,r3,14
	ctx.r3.u64 = ctx.r3.u64 | 14;
	// b 0x82ed5c7c
	goto loc_82ED5C7C;
loc_82ED5C3C:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82ed5c6c
	if (cr6.eq) goto loc_82ED5C6C;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ed5c60
	if (cr6.eq) goto loc_82ED5C60;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82ED5C60:
	// lis r4,9351
	ctx.r4.s64 = 612827136;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82ED5C6C:
	// add r11,r29,r30
	r11.u64 = r29.u64 + r30.u64;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
loc_82ED5C7C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82EDC610) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r30,r11,28728
	r30.s64 = r11.s64 + 28728;
	// addi r29,r10,-20416
	r29.s64 = ctx.r10.s64 + -20416;
	// bne cr6,0x82edc664
	if (!cr6.eq) goto loc_82EDC664;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,-21252
	ctx.r5.s64 = r11.s64 + -21252;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r7,1647
	ctx.r7.s64 = 1647;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82EDC664:
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82edc68c
	if (!cr6.eq) goto loc_82EDC68C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// addi r5,r11,-19520
	ctx.r5.s64 = r11.s64 + -19520;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r7,1648
	ctx.r7.s64 = 1648;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82EDC68C:
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// lwz r3,56(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 56);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82f8d588
	sub_82F8D588(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82EE3510) {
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
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ee35a0
	if (!cr0.eq) goto loc_82EE35A0;
	// mr r29,r11
	r29.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ee35a0
	if (cr0.eq) goto loc_82EE35A0;
loc_82EE3538:
	// lwz r30,4(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 4);
loc_82EE353C:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82ee3584
	if (cr6.eq) goto loc_82EE3584;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ee357c
	if (cr6.eq) goto loc_82EE357C;
	// lwz r31,0(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm. r11,r31,0,4,6
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xE000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ee357c
	if (cr0.eq) goto loc_82EE357C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ee2ec0
	sub_82EE2EC0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ee357c
	if (cr0.eq) goto loc_82EE357C;
	// rlwinm r11,r31,15,24,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 15) & 0xFF;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// ble cr6,0x82ee357c
	if (!cr6.gt) goto loc_82EE357C;
	// mr r28,r11
	r28.u64 = r11.u64;
loc_82EE357C:
	// lwz r30,8(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 8);
	// b 0x82ee353c
	goto loc_82EE353C;
loc_82EE3584:
	// rlwinm r11,r29,0,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82ee35a0
	if (!cr0.eq) goto loc_82EE35A0;
	// mr r29,r11
	r29.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82ee3538
	if (!cr6.eq) goto loc_82EE3538;
loc_82EE35A0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82EEFF08) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82eefe48
	sub_82EEFE48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eeff30
	if (cr0.eq) goto loc_82EEFF30;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82eeff54
	goto loc_82EEFF54;
loc_82EEFF30:
	// lbz r11,16(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 16);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eeff50
	if (cr0.eq) goto loc_82EEFF50;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// li r3,1
	ctx.r3.s64 = 1;
	// clrlwi r11,r11,19
	r11.u64 = r11.u32 & 0x1FFF;
	// cmplwi cr6,r11,8191
	cr6.compare<uint32_t>(r11.u32, 8191, xer);
	// blt cr6,0x82eeff54
	if (cr6.lt) goto loc_82EEFF54;
loc_82EEFF50:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EEFF54:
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

DEFINE_REX_FUNC(sub_82EF7A60) {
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
	// lwz r31,28(r5)
	r31.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ef7ae4
	if (!cr0.eq) goto loc_82EF7AE4;
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x82ef7ae4
	if (cr0.eq) goto loc_82EF7AE4;
loc_82EF7A88:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r11,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,14080
	cr6.compare<uint32_t>(ctx.r10.u32, 14080, xer);
	// bne cr6,0x82ef7acc
	if (!cr6.eq) goto loc_82EF7ACC;
	// rlwinm. r11,r11,9,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ef7acc
	if (cr0.eq) goto loc_82EF7ACC;
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// bl 0x82f02038
	sub_82F02038(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f020b0
	sub_82F020B0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f02550
	sub_82F02550(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, xer);
	// beq cr6,0x82ef7af0
	if (cr6.eq) goto loc_82EF7AF0;
loc_82EF7ACC:
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r31,40(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ef7ae4
	if (!cr0.eq) goto loc_82EF7AE4;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82ef7a88
	if (!cr6.eq) goto loc_82EF7A88;
loc_82EF7AE4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82EF7AE8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
loc_82EF7AF0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82ef7ae8
	goto loc_82EF7AE8;
}

DEFINE_REX_FUNC(sub_82F0ABA8) {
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
	// add r11,r4,r5
	r11.u64 = ctx.r4.u64 + ctx.r5.u64;
	// addi r30,r3,4
	r30.s64 = ctx.r3.s64 + 4;
	// addi r29,r11,-1
	r29.s64 = r11.s64 + -1;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82f0a2f8
	sub_82F0A2F8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f0abec
	if (cr0.eq) goto loc_82F0ABEC;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 0);
	// li r4,3526
	ctx.r4.s64 = 3526;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0ABEC:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f0a388
	sub_82F0A388(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82F10258) {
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
	// li r6,56
	ctx.r6.s64 = 56;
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
	// beq cr6,0x82f102a8
	if (cr6.eq) goto loc_82F102A8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r5,12(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 12);
	// bl 0x82eef790
	sub_82EEF790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82F102A8:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stw r3,44(r28)
	REX_STORE_U32(r28.u32 + 44, ctx.r3.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82f102f0
	if (cr6.eq) goto loc_82F102F0;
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
loc_82F102F0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82F23900) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r29,52(r7)
	r29.u64 = REX_LOAD_U32(ctx.r7.u32 + 52);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 12);
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,16000
	cr6.compare<uint32_t>(r11.u32, 16000, xer);
	// bne cr6,0x82f2395c
	if (!cr6.eq) goto loc_82F2395C;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// clrlwi r5,r11,27
	ctx.r5.u64 = r11.u32 & 0x1F;
	// rlwinm r4,r11,27,30,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x3;
	// bl 0x82fa2538
	sub_82FA2538(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// beq cr6,0x82f239d4
	if (cr6.eq) goto loc_82F239D4;
loc_82F2395C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ef6768
	sub_82EF6768(ctx, base);
	// mr r7,r3
	ctx.r7.u64 = ctx.r3.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f1c350
	sub_82F1C350(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// rlwinm. r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f239b4
	if (cr0.eq) goto loc_82F239B4;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82ef6280
	sub_82EF6280(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82eeedf0
	sub_82EEEDF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
loc_82F239B4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6ae0
	sub_82EF6AE0(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// oris r11,r11,256
	r11.u64 = r11.u64 | 16777216;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// bl 0x82f1ef30
	sub_82F1EF30(ctx, base);
loc_82F239D4:
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f239ec
	if (cr0.eq) goto loc_82F239EC;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,8(r28)
	REX_STORE_U32(r28.u32 + 8, r11.u32);
loc_82F239EC:
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f23350
	sub_82F23350(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f1ef30
	sub_82F1EF30(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82F402B0) {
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
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// lwz r4,28(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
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
	// stw r3,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r3.u32);
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// beq cr6,0x82f40328
	if (cr6.eq) goto loc_82F40328;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r5,12(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 12);
	// bl 0x82eef790
	sub_82EEF790(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82F40328:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// stw r3,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82F4F1A8) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r24,44(r4)
	r24.u64 = REX_LOAD_U32(ctx.r4.u32 + 44);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r23,48(r4)
	r23.u64 = REX_LOAD_U32(ctx.r4.u32 + 48);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r25,0
	r25.s64 = 0;
	// li r28,0
	r28.s64 = 0;
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// rlwinm. r11,r11,0,4,6
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xE000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4fb18
	if (cr0.eq) goto loc_82F4FB18;
	// li r22,1
	r22.s64 = 1;
loc_82F4F1DC:
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,100
	ctx.r7.s64 = ctx.r1.s64 + 100;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fa41e8
	sub_82FA41E8(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82fa41e8
	sub_82FA41E8(ctx, base);
	// lwz r27,80(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplw cr6,r27,r29
	cr6.compare<uint32_t>(r27.u32, r29.u32, xer);
	// beq cr6,0x82f4fb04
	if (cr6.eq) goto loc_82F4FB04;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r9,r11,25,25,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// rlwinm r11,r10,25,25,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x7F;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x82f4f520
	if (!cr6.eq) goto loc_82F4F520;
	// lwz r10,8(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 8);
	// rlwinm r10,r10,25,25,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 25) & 0x7F;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82f4f498
	if (!cr6.eq) goto loc_82F4F498;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f4f498
	if (!cr6.eq) goto loc_82F4F498;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,44(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 44);
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// addi r6,r1,116
	ctx.r6.s64 = ctx.r1.s64 + 116;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x82fa41e8
	sub_82FA41E8(ctx, base);
	// lwz r7,112(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,8(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// xor r11,r11,r10
	r11.u64 = r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f490
	if (cr0.eq) goto loc_82F4F490;
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r9,120(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f3e970
	sub_82F3E970(ctx, base);
	// lwz r27,80(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f498
	if (cr0.eq) goto loc_82F4F498;
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// lwz r5,92(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f3e970
	sub_82F3E970(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f498
	if (cr0.eq) goto loc_82F4F498;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fad1e8
	sub_82FAD1E8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f490
	if (cr0.eq) goto loc_82F4F490;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82fae9b8
	sub_82FAE9B8(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r9,120(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r7,112(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82fa58b8
	sub_82FA58B8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r26,0
	r26.s64 = 0;
	// li r27,44
	r27.s64 = 44;
loc_82F4F368:
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r10,13,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x7;
	// cmplw cr6,r26,r10
	cr6.compare<uint32_t>(r26.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f4f398
	if (!cr6.lt) goto loc_82F4F398;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwzx r4,r27,r11
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + r11.u32);
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stwx r3,r27,r29
	REX_STORE_U32(r27.u32 + r29.u32, ctx.r3.u32);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// b 0x82f4f368
	goto loc_82F4F368;
loc_82F4F398:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r29,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r8,r11,-36
	ctx.r8.s64 = r11.s64 + -36;
	// addi r7,r10,-36
	ctx.r7.s64 = ctx.r10.s64 + -36;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r6,r6,0,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r5,44(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 44);
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82f3b650
	sub_82F3B650(ctx, base);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// andi. r11,r10,17476
	r11.u64 = ctx.r10.u64 & 17476;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x82f4f434
	if (cr6.eq) goto loc_82F4F434;
	// sth r11,14(r30)
	REX_STORE_U16(r30.u32 + 14, r11.u16);
loc_82F4F434:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f3b650
	sub_82F3B650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,652(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 652);
	// bl 0x82f49eb0
	sub_82F49EB0(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r11,r11,0,6,4
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFBFFFFFF;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// lwz r5,652(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 652);
	// bl 0x82f49eb0
	sub_82F49EB0(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r27,112(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// mr r25,r22
	r25.u64 = r22.u64;
	// lwz r10,120(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// b 0x82f4f498
	goto loc_82F4F498;
loc_82F4F490:
	// lwz r27,80(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
loc_82F4F498:
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// xor r11,r11,r10
	r11.u64 = r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f520
	if (cr0.eq) goto loc_82F4F520;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r10,100(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r25,r22
	r25.u64 = r22.u64;
	// lwz r9,92(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r8,96(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// stw r8,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// lwz r29,80(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r27,84(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
loc_82F4F520:
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// xor r11,r11,r10
	r11.u64 = r11.u64 ^ ctx.r10.u64;
	// rlwinm. r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f4fa7c
	if (!cr0.eq) goto loc_82F4FA7C;
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f4fb04
	if (!cr6.eq) goto loc_82F4FB04;
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,48(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 48);
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,124
	ctx.r6.s64 = ctx.r1.s64 + 124;
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// bl 0x82fa41e8
	sub_82FA41E8(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r26,104(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
	// rlwinm. r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f7e4
	if (cr0.eq) goto loc_82F4F7E4;
	// lwz r27,84(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r9,128(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f3e970
	sub_82F3E970(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f7e4
	if (cr0.eq) goto loc_82F4F7E4;
	// lwz r29,80(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f3e970
	sub_82F3E970(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f7e8
	if (cr0.eq) goto loc_82F4F7E8;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82f3bb38
	sub_82F3BB38(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f7e8
	if (cr0.eq) goto loc_82F4F7E8;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82eefe48
	sub_82EEFE48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f4f634
	if (!cr0.eq) goto loc_82F4F634;
	// lwz r11,28(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 28);
	// lwz r10,28(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 28);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// lwz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// clrlwi r9,r11,13
	ctx.r9.u64 = r11.u32 & 0x7FFFF;
	// rlwinm r11,r9,27,5,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// slw r9,r22,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r22.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// and. r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f4f65c
	if (!cr0.eq) goto loc_82F4F65C;
loc_82F4F634:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fad1e8
	sub_82FAD1E8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f7e4
	if (cr0.eq) goto loc_82F4F7E4;
	// lwz r29,80(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r27,84(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r26,104(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
loc_82F4F65C:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82eefe48
	sub_82EEFE48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f684
	if (cr0.eq) goto loc_82F4F684;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fae9b8
	sub_82FAE9B8(ctx, base);
	// lwz r26,104(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
loc_82F4F684:
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// lwz r9,128(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r8,124(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82fa58b8
	sub_82FA58B8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r26,0
	r26.s64 = 0;
	// li r27,44
	r27.s64 = 44;
loc_82F4F6BC:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r10,13,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x7;
	// cmplw cr6,r26,r10
	cr6.compare<uint32_t>(r26.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f4f6ec
	if (!cr6.lt) goto loc_82F4F6EC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwzx r4,r27,r11
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + r11.u32);
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stwx r3,r27,r29
	REX_STORE_U32(r27.u32 + r29.u32, ctx.r3.u32);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// b 0x82f4f6bc
	goto loc_82F4F6BC;
loc_82F4F6EC:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r29,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r8,r11,-36
	ctx.r8.s64 = r11.s64 + -36;
	// addi r7,r10,-36
	ctx.r7.s64 = ctx.r10.s64 + -36;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r6,r6,0,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r5,48(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 48);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82f4d700
	ctx.lr = 0x82F4F744;
	sub_82F4D700(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82f3b650
	sub_82F3B650(ctx, base);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// andi. r11,r10,17476
	r11.u64 = ctx.r10.u64 & 17476;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x82f4f788
	if (cr6.eq) goto loc_82F4F788;
	// sth r11,14(r30)
	REX_STORE_U16(r30.u32 + 14, r11.u16);
loc_82F4F788:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f3b650
	sub_82F3B650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,652(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 652);
	// bl 0x82f49eb0
	sub_82F49EB0(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r11,r11,0,6,4
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFBFFFFFF;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// lwz r5,652(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 652);
	// bl 0x82f49eb0
	sub_82F49EB0(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// mr r25,r22
	r25.u64 = r22.u64;
	// lwz r10,124(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r9,128(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// b 0x82f4f7e8
	goto loc_82F4F7E8;
loc_82F4F7E4:
	// lwz r29,80(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_82F4F7E8:
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r3,44(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 44);
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,136
	ctx.r7.s64 = ctx.r1.s64 + 136;
	// addi r6,r1,132
	ctx.r6.s64 = ctx.r1.s64 + 132;
	// addi r5,r1,108
	ctx.r5.s64 = ctx.r1.s64 + 108;
	// bl 0x82fa41e8
	sub_82FA41E8(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r26,108(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
	// rlwinm. r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4fb04
	if (cr0.eq) goto loc_82F4FB04;
	// lwz r27,80(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r9,136(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f3e970
	sub_82F3E970(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4fb04
	if (cr0.eq) goto loc_82F4FB04;
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f3e970
	sub_82F3E970(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4fb04
	if (cr0.eq) goto loc_82F4FB04;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82f3bb38
	sub_82F3BB38(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4fb04
	if (cr0.eq) goto loc_82F4FB04;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82eefe48
	sub_82EEFE48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f4f8dc
	if (!cr0.eq) goto loc_82F4F8DC;
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// lwz r10,28(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 28);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// lwz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// clrlwi r9,r11,13
	ctx.r9.u64 = r11.u32 & 0x7FFFF;
	// rlwinm r11,r9,27,5,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// slw r9,r22,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r22.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// and. r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f4f904
	if (!cr0.eq) goto loc_82F4F904;
loc_82F4F8DC:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fad1e8
	sub_82FAD1E8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4fb04
	if (cr0.eq) goto loc_82F4FB04;
	// lwz r27,80(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r26,108(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
loc_82F4F904:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82eefe48
	sub_82EEFE48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4f92c
	if (cr0.eq) goto loc_82F4F92C;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fae9b8
	sub_82FAE9B8(ctx, base);
	// lwz r26,108(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
loc_82F4F92C:
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// lwz r9,136(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82fa58b8
	sub_82FA58B8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r26,0
	r26.s64 = 0;
	// li r27,44
	r27.s64 = 44;
loc_82F4F964:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r10,13,29,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 13) & 0x7;
	// cmplw cr6,r26,r10
	cr6.compare<uint32_t>(r26.u32, ctx.r10.u32, xer);
	// bge cr6,0x82f4f994
	if (!cr6.lt) goto loc_82F4F994;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwzx r4,r27,r11
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + r11.u32);
	// bl 0x82ef6930
	sub_82EF6930(ctx, base);
	// stwx r3,r27,r29
	REX_STORE_U32(r27.u32 + r29.u32, ctx.r3.u32);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// b 0x82f4f964
	goto loc_82F4F964;
loc_82F4F994:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r29,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r8,r11,-36
	ctx.r8.s64 = r11.s64 + -36;
	// addi r7,r10,-36
	ctx.r7.s64 = ctx.r10.s64 + -36;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r6,r6,0,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r7,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r7.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r5,44(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 44);
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82f4d700
	ctx.lr = 0x82F4F9EC;
	sub_82F4D700(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82f3b650
	sub_82F3B650(ctx, base);
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// andi. r11,r10,17476
	r11.u64 = ctx.r10.u64 & 17476;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x82f4fa30
	if (cr6.eq) goto loc_82F4FA30;
	// sth r11,14(r30)
	REX_STORE_U16(r30.u32 + 14, r11.u16);
loc_82F4FA30:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f3b650
	sub_82F3B650(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,652(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 652);
	// bl 0x82f49eb0
	ctx.lr = 0x82F4FA4C;
	sub_82F49EB0(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r11,r11,0,6,4
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFBFFFFFF;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// lwz r5,652(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 652);
	// bl 0x82f49eb0
	sub_82F49EB0(ctx, base);
	// lwz r11,108(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,136(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// b 0x82f4faf4
	goto loc_82F4FAF4;
loc_82F4FA7C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82f3bb38
	sub_82F3BB38(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4fb04
	if (cr0.eq) goto loc_82F4FB04;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r8,88(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82f4d700
	sub_82F4D700(ctx, base);
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r7,92(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r6,96(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// stw r8,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r8.u32);
	// stw r7,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// stw r6,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
loc_82F4FAF4:
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// mr r25,r22
	r25.u64 = r22.u64;
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82F4FB04:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// rlwinm r11,r11,7,29,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0x7;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x82f4f1dc
	if (cr6.lt) goto loc_82F4F1DC;
loc_82F4FB18:
	// clrlwi. r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f4fb50
	if (cr0.eq) goto loc_82F4FB50;
	// lwz r29,652(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 652);
	// lwz r30,4(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 4);
loc_82F4FB28:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82f4fb50
	if (cr6.eq) goto loc_82F4FB50;
	// lwz r4,16(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f4fb48
	if (cr6.eq) goto loc_82F4FB48;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82f49eb0
	sub_82F49EB0(ctx, base);
loc_82F4FB48:
	// lwz r30,8(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 8);
	// b 0x82f4fb28
	goto loc_82F4FB28;
loc_82F4FB50:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82FE0CD8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x82fe0e08
	if (cr6.eq) goto loc_82FE0E08;
	// li r11,8
	r11.s64 = 8;
	// addi r10,r1,88
	ctx.r10.s64 = ctx.r1.s64 + 88;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82FE0D00:
	// stdu r9,8(r10)
	ea = 8 + ctx.r10.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	ctx.r10.u32 = ea;
	// bdnz 0x82fe0d00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FE0D00;
	// li r7,16
	ctx.r7.s64 = 16;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r11,r4,12
	r11.s64 = ctx.r4.s64 + 12;
	// subf r4,r4,r5
	ctx.r4.u64 = ctx.r5.u64 - ctx.r4.u64;
	// lis r5,-32243
	ctx.r5.s64 = -2113077248;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// lis r7,-32243
	ctx.r7.s64 = -2113077248;
	// lis r31,-32255
	r31.s64 = -2113863680;
	// lis r30,-32241
	r30.s64 = -2112946176;
	// lis r29,-32256
	r29.s64 = -2113929216;
	// lfs f10,7140(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 7140);
	ctx.f10.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f9,-28664(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -28664);
	ctx.f9.f64 = double(temp.f32);
	// addi r10,r1,100
	ctx.r10.s64 = ctx.r1.s64 + 100;
	// lfs f11,-26676(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + -26676);
	ctx.f11.f64 = double(temp.f32);
	// addi r9,r1,164
	ctx.r9.s64 = ctx.r1.s64 + 164;
	// lfs f12,24556(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24556);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,26152(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
loc_82FE0D50:
	// lfs f8,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// clrlwi r7,r8,30
	ctx.r7.u64 = ctx.r8.u32 & 0x3;
	// lfs f0,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	f0.f64 = double(temp.f32);
	// fadds f0,f0,f8
	f0.f64 = double(float(f0.f64 + ctx.f8.f64));
	// lfs f8,-12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -12);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,-4(r9)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r9.u32 + -4, temp.u32);
	// cmplwi cr6,r7,3
	cr6.compare<uint32_t>(ctx.r7.u32, 3, xer);
	// lfs f7,-8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f6.f64 = double(temp.f32);
	// stfs f7,0(r9)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f6,4(r9)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r9.u32 + 4, temp.u32);
	// fadds f8,f0,f13
	ctx.f8.f64 = double(float(f0.f64 + ctx.f13.f64));
	// fctiwz f8,f8
	ctx.f8.s64 = rex::ppc::fctiwz(ctx.f8.f64);
	// stfd f8,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.f8.u64);
	// lwa r5,92(r1)
	ctx.r5.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 92));
	// std r5,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// lfd f8,80(r1)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f8,f8
	ctx.f8.f64 = double(ctx.f8.s64);
	// frsp f8,f8
	ctx.f8.f64 = double(float(ctx.f8.f64));
	// stfsx f8,r4,r11
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r4.u32 + r11.u32, temp.u32);
	// fsubs f0,f0,f8
	f0.f64 = double(float(f0.f64 - ctx.f8.f64));
	// beq cr6,0x82fe0db4
	if (cr6.eq) goto loc_82FE0DB4;
	// lfs f8,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f8,f0,f12,f8
	ctx.f8.f64 = double(float(std::fma(f0.f64, ctx.f12.f64, ctx.f8.f64)));
	// stfs f8,0(r10)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
loc_82FE0DB4:
	// cmplwi cr6,r8,12
	cr6.compare<uint32_t>(ctx.r8.u32, 12, xer);
	// bge cr6,0x82fe0df0
	if (!cr6.lt) goto loc_82FE0DF0;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82fe0dd0
	if (cr6.eq) goto loc_82FE0DD0;
	// lfs f8,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f8,f0,f11,f8
	ctx.f8.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, ctx.f8.f64)));
	// stfs f8,8(r10)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
loc_82FE0DD0:
	// lfs f8,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// cmplwi cr6,r7,3
	cr6.compare<uint32_t>(ctx.r7.u32, 3, xer);
	// fmadds f8,f0,f10,f8
	ctx.f8.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, ctx.f8.f64)));
	// stfs f8,12(r10)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// beq cr6,0x82fe0df0
	if (cr6.eq) goto loc_82FE0DF0;
	// lfs f8,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f0,f0,f9,f8
	f0.f64 = double(float(std::fma(f0.f64, ctx.f9.f64, ctx.f8.f64)));
	// stfs f0,16(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
loc_82FE0DF0:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82fe0d50
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FE0D50;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
loc_82FE0E08:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82fdfe80
	sub_82FDFE80(ctx, base);
	// srawi r11,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	r11.s64 = ctx.r3.s32 >> 31;
	// and r3,r11,r3
	ctx.r3.u64 = r11.u64 & ctx.r3.u64;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FF4768) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// li r30,0
	r30.s64 = 0;
	// li r25,0
	r25.s64 = 0;
	// li r26,0
	r26.s64 = 0;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r27,r11,-15272
	r27.s64 = r11.s64 + -15272;
	// addi r29,r10,-16304
	r29.s64 = ctx.r10.s64 + -16304;
	// ble 0x82ff47f0
	if (!cr0.gt) goto loc_82FF47F0;
	// lwz r11,236(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 236);
	// addi r10,r29,6
	ctx.r10.s64 = r29.s64 + 6;
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// lbzx r11,r11,r10
	r11.u64 = REX_LOAD_U8(r11.u32 + ctx.r10.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ff47e0
	if (cr0.eq) goto loc_82FF47E0;
	// lbz r10,159(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 159);
	// li r26,1
	r26.s64 = 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ff47e0
	if (cr0.eq) goto loc_82FF47E0;
	// li r25,1
	r25.s64 = 1;
loc_82FF47E0:
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r27
	r30.u64 = REX_LOAD_U32(r11.u32 + r27.u32);
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, xer);
	// beq cr6,0x82ff492c
	if (cr6.eq) goto loc_82FF492C;
loc_82FF47F0:
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r28,r11,-32512
	r28.s64 = r11.s64 + -32512;
	// mulli r11,r10,52
	r11.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(52));
	// lwzx r11,r11,r28
	r11.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// rlwinm. r11,r11,31,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ff48b4
	if (cr0.eq) goto loc_82FF48B4;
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
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bgt cr6,0x82ff4844
	if (cr6.gt) goto loc_82FF4844;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,76(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ff48b4
	if (cr0.eq) goto loc_82FF48B4;
loc_82FF4844:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,76(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addi r10,r29,6
	ctx.r10.s64 = r29.s64 + 6;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r11,58
	ctx.r9.s64 = r11.s64 + 58;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r9,r9,r31
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + r31.u32);
	// lwz r9,80(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 80);
	// mulli r9,r9,12
	ctx.r9.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(12));
	// lbzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ff48a4
	if (cr0.eq) goto loc_82FF48A4;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// lbz r11,158(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 158);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ff48a4
	if (cr0.eq) goto loc_82FF48A4;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
loc_82FF48A4:
	// mulli r11,r30,5
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(5));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r27
	r30.u64 = REX_LOAD_U32(r11.u32 + r27.u32);
loc_82FF48B4:
	// cmpwi cr6,r30,-1
	cr6.compare<int32_t>(r30.s32, -1, xer);
	// beq cr6,0x82ff492c
	if (cr6.eq) goto loc_82FF492C;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mulli r11,r11,52
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(52));
	// lwzx r11,r11,r28
	r11.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// rlwinm. r11,r11,31,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ff492c
	if (cr0.eq) goto loc_82FF492C;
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
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// ble cr6,0x82ff492c
	if (!cr6.gt) goto loc_82FF492C;
	// lwz r11,244(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r10,r29,6
	ctx.r10.s64 = r29.s64 + 6;
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// lbzx r10,r11,r10
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + ctx.r10.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82ff491c
	if (cr0.eq) goto loc_82FF491C;
	// lbz r11,161(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 161);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ff491c
	if (cr0.eq) goto loc_82FF491C;
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
loc_82FF491C:
	// mulli r11,r30,5
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(5));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r30,r11,r27
	r30.u64 = REX_LOAD_U32(r11.u32 + r27.u32);
loc_82FF492C:
	// neg r11,r25
	r11.s64 = static_cast<int64_t>(-r25.u64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// andc r11,r11,r25
	r11.u64 = r11.u64 & ~r25.u64;
	// rlwinm r11,r11,1,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// stb r11,0(r24)
	REX_STORE_U8(r24.u32 + 0, r11.u8);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82ff4960
	if (cr0.eq) goto loc_82FF4960;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bgt cr6,0x82ff4974
	if (cr6.gt) goto loc_82FF4974;
loc_82FF4960:
	// lbz r11,0(r24)
	r11.u64 = REX_LOAD_U8(r24.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82ff4978
	if (cr0.eq) goto loc_82FF4978;
	// cmpw cr6,r25,r26
	cr6.compare<int32_t>(r25.s32, r26.s32, xer);
	// bge cr6,0x82ff4978
	if (!cr6.lt) goto loc_82FF4978;
loc_82FF4974:
	// li r30,-1
	r30.s64 = -1;
loc_82FF4978:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_83015170) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x83015200
	sub_83015200(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83015200) {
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
	// bl 0x83015100
	sub_83015100(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83015240
	if (cr6.eq) goto loc_83015240;
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lis r5,24962
	ctx.r5.s64 = 1635909632;
	// addi r3,r11,-9984
	ctx.r3.s64 = r11.s64 + -9984;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82ff8aa0
	sub_82FF8AA0(ctx, base);
loc_83015240:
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

DEFINE_REX_FUNC(sub_83016530) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82414fb0
	sub_82414FB0(ctx, base);
	// bl 0x831f17dc
	__imp__KeRaiseIrqlToDpcLevel(ctx, base);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r31,r11,-9980
	r31.s64 = r11.s64 + -9980;
	// mr r30,r13
	r30.u64 = ctx.r13.u64;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x83016574
	if (cr6.eq) goto loc_83016574;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r13,r10
	cr6.compare<uint32_t>(ctx.r13.u32, ctx.r10.u32, xer);
	// beq cr6,0x83016588
	if (cr6.eq) goto loc_83016588;
loc_83016574:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831f159c
	__imp__KeAcquireSpinLockAtRaisedIrql(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stb r29,12(r31)
	REX_STORE_U8(r31.u32 + 12, r29.u8);
loc_83016588:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lbz r11,61(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 61);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x83016640
	if (cr6.eq) goto loc_83016640;
	// bl 0x831f17dc
	__imp__KeRaiseIrqlToDpcLevel(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r13
	r30.u64 = ctx.r13.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830165c4
	if (cr6.eq) goto loc_830165C4;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r13,r10
	cr6.compare<uint32_t>(ctx.r13.u32, ctx.r10.u32, xer);
	// beq cr6,0x830165d8
	if (cr6.eq) goto loc_830165D8;
loc_830165C4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831f159c
	__imp__KeAcquireSpinLockAtRaisedIrql(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stb r29,12(r31)
	REX_STORE_U8(r31.u32 + 12, r29.u8);
loc_830165D8:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mr r10,r13
	ctx.r10.u64 = ctx.r13.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lbz r11,61(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 61);
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// rlwinm r9,r9,0,30,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFB;
	// stb r9,61(r28)
	REX_STORE_U8(r28.u32 + 61, ctx.r9.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830166f8
	if (cr6.eq) goto loc_830166F8;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r13,r9
	cr6.compare<uint32_t>(ctx.r13.u32, ctx.r9.u32, xer);
	// bne cr6,0x830166f8
	if (!cr6.eq) goto loc_830166F8;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// bne 0x830166f8
	if (!cr0.eq) goto loc_830166F8;
	// li r10,0
	ctx.r10.s64 = 0;
	// lbz r30,12(r31)
	r30.u64 = REX_LOAD_U8(r31.u32 + 12);
	// li r11,0
	r11.s64 = 0;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,12(r31)
	REX_STORE_U8(r31.u32 + 12, r11.u8);
	// bl 0x831f158c
	__imp__KeReleaseSpinLockFromRaisedIrql(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831f17ec
	__imp__KfLowerIrql(ctx, base);
	// b 0x830166f4
	goto loc_830166F4;
loc_83016640:
	// bl 0x831f17dc
	__imp__KeRaiseIrqlToDpcLevel(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r13
	r30.u64 = ctx.r13.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x83016664
	if (cr6.eq) goto loc_83016664;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r13,r10
	cr6.compare<uint32_t>(ctx.r13.u32, ctx.r10.u32, xer);
	// beq cr6,0x83016678
	if (cr6.eq) goto loc_83016678;
loc_83016664:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831f159c
	__imp__KeAcquireSpinLockAtRaisedIrql(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stb r29,12(r31)
	REX_STORE_U8(r31.u32 + 12, r29.u8);
loc_83016678:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mr r10,r13
	ctx.r10.u64 = ctx.r13.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lbz r11,61(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 61);
	// rlwinm r9,r11,0,24,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFE;
	// rlwinm r9,r9,0,26,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// ori r8,r9,1
	ctx.r8.u64 = ctx.r9.u64 | 1;
	// stb r8,61(r28)
	REX_STORE_U8(r28.u32 + 61, ctx.r8.u8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830166e0
	if (cr6.eq) goto loc_830166E0;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r13,r9
	cr6.compare<uint32_t>(ctx.r13.u32, ctx.r9.u32, xer);
	// bne cr6,0x830166e0
	if (!cr6.eq) goto loc_830166E0;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// bne 0x830166e0
	if (!cr0.eq) goto loc_830166E0;
	// li r10,0
	ctx.r10.s64 = 0;
	// lbz r30,12(r31)
	r30.u64 = REX_LOAD_U8(r31.u32 + 12);
	// li r11,0
	r11.s64 = 0;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,12(r31)
	REX_STORE_U8(r31.u32 + 12, r11.u8);
	// bl 0x831f158c
	__imp__KeReleaseSpinLockFromRaisedIrql(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831f17ec
	__imp__KfLowerIrql(ctx, base);
loc_830166E0:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_830166F4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
loc_830166F8:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// mr r10,r13
	ctx.r10.u64 = ctx.r13.u64;
	// beq cr6,0x83016740
	if (cr6.eq) goto loc_83016740;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r13,r9
	cr6.compare<uint32_t>(ctx.r13.u32, ctx.r9.u32, xer);
	// bne cr6,0x83016740
	if (!cr6.eq) goto loc_83016740;
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// bne 0x83016740
	if (!cr0.eq) goto loc_83016740;
	// li r10,0
	ctx.r10.s64 = 0;
	// lbz r30,12(r31)
	r30.u64 = REX_LOAD_U8(r31.u32 + 12);
	// li r11,0
	r11.s64 = 0;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,12(r31)
	REX_STORE_U8(r31.u32 + 12, r11.u8);
	// bl 0x831f158c
	__imp__KeReleaseSpinLockFromRaisedIrql(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831f17ec
	__imp__KfLowerIrql(ctx, base);
loc_83016740:
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82414fb0
	sub_82414FB0(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8302A5D0) {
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
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// lis r10,4919
	ctx.r10.s64 = 322371584;
	// stw r6,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r6.u32);
	// addi r9,r1,164
	ctx.r9.s64 = ctx.r1.s64 + 164;
	// stw r7,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, ctx.r7.u32);
	// ori r10,r10,61441
	ctx.r10.u64 = ctx.r10.u64 | 61441;
	// stw r8,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r7,r1,156
	ctx.r7.s64 = ctx.r1.s64 + 156;
	// lwz r3,176(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 176);
	// li r6,1
	ctx.r6.s64 = 1;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83019bd8
	sub_83019BD8(ctx, base);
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

DEFINE_REX_FUNC(sub_83034700) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x83034754
	if (cr6.eq) goto loc_83034754;
	// lwz r11,4(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x83034754
	if (cr6.eq) goto loc_83034754;
	// lwz r11,20(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 20);
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(r11.u32, 100, xer);
	// bne cr6,0x83034754
	if (!cr6.eq) goto loc_83034754;
loc_83034748:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_83034754:
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x83033a98
	sub_83033A98(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// sth r3,20(r31)
	REX_STORE_U16(r31.u32 + 20, ctx.r3.u16);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// sth r11,22(r31)
	REX_STORE_U16(r31.u32 + 22, r11.u16);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 0);
	// stw r4,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r4.u32);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x830518f8
	sub_830518F8(ctx, base);
	// stw r3,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r3.u32);
	// lbz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U8(r28.u32 + 4);
	// stw r10,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r10.u32);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x830347c8
	if (!cr6.eq) goto loc_830347C8;
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830347c8
	if (cr6.eq) goto loc_830347C8;
	// li r11,1
	r11.s64 = 1;
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// b 0x83034904
	goto loc_83034904;
loc_830347C8:
	// lhz r11,5(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 5);
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// lbz r10,7(r28)
	ctx.r10.u64 = REX_LOAD_U8(r28.u32 + 7);
	// stw r10,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r10.u32);
	// lwz r9,8(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83034804
	if (cr6.eq) goto loc_83034804;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// lhz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U16(r31.u32 + 20);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x83033cc8
	sub_83033CC8(ctx, base);
	// stw r3,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r3.u32);
loc_83034804:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x83034848
	if (cr6.eq) goto loc_83034848;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x83034848
	if (!cr6.eq) goto loc_83034848;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x83034834
	if (!cr6.eq) goto loc_83034834;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x83034848
	if (cr6.eq) goto loc_83034848;
loc_83034834:
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// ble cr6,0x83034844
	if (!cr6.gt) goto loc_83034844;
	// li r11,4
	r11.s64 = 4;
loc_83034844:
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
loc_83034848:
	// cmplwi cr6,r27,2
	cr6.compare<uint32_t>(r27.u32, 2, xer);
	// bgt cr6,0x8303485c
	if (cr6.gt) goto loc_8303485C;
	// li r11,15
	r11.s64 = 15;
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// b 0x83034904
	goto loc_83034904;
loc_8303485C:
	// lwz r7,0(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r6,28(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lis r5,-32245
	ctx.r5.s64 = -2113208320;
	// std r7,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfs f12,3840(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	ctx.f12.f64 = double(temp.f32);
	// lfd f0,80(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r6,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f13
	ctx.f11.f64 = double(ctx.f13.s64);
	// fcfid f10,f0
	ctx.f10.f64 = double(f0.s64);
	// lfs f13,26148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	ctx.f13.f64 = double(temp.f32);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// lfs f11,28784(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 28784);
	ctx.f11.f64 = double(temp.f32);
	// frsp f8,f10
	ctx.f8.f64 = double(float(ctx.f10.f64));
	// fdivs f0,f9,f8
	f0.f64 = double(float(ctx.f9.f64 / ctx.f8.f64));
	// fdivs f7,f13,f0
	ctx.f7.f64 = double(float(ctx.f13.f64 / f0.f64));
	// fctiwz f6,f7
	ctx.f6.s64 = rex::ppc::fctiwz(ctx.f7.f64);
	// stfd f6,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f6.u64);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// extsw r3,r4
	ctx.r3.s64 = ctx.r4.s32;
	// std r3,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// lfd f5,80(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f4,f5
	ctx.f4.f64 = double(ctx.f5.s64);
	// frsp f3,f4
	ctx.f3.f64 = double(float(ctx.f4.f64));
	// fsubs f2,f3,f12
	ctx.f2.f64 = double(float(ctx.f3.f64 - ctx.f12.f64));
	// fcmpu cr6,f2,f11
	cr6.compare(ctx.f2.f64, ctx.f11.f64);
	// bgt cr6,0x830348f8
	if (cr6.gt) goto loc_830348F8;
	// fdivs f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 / f0.f64));
	// fctiwz f13,f0
	ctx.f13.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f13,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// extsw r10,r11
	ctx.r10.s64 = r11.s32;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// fsubs f11,f9,f12
	ctx.f11.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
loc_830348F8:
	// li r11,36
	r11.s64 = 36;
	// fctidz f0,f11
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctidz(ctx.f11.f64);
	// stfiwx f0,r31,r11
	REX_STORE_U32(r31.u32 + r11.u32, f0.u32);
loc_83034904:
	// cmplwi cr6,r27,1
	cr6.compare<uint32_t>(r27.u32, 1, xer);
	// beq cr6,0x83034958
	if (cr6.eq) goto loc_83034958;
	// cmplwi cr6,r27,2
	cr6.compare<uint32_t>(r27.u32, 2, xer);
	// beq cr6,0x83034950
	if (cr6.eq) goto loc_83034950;
	// cmplwi cr6,r27,3
	cr6.compare<uint32_t>(r27.u32, 3, xer);
	// bne cr6,0x83034748
	if (!cr6.eq) goto loc_83034748;
	// lhz r11,20(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 20);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x83034934
	if (cr6.eq) goto loc_83034934;
	// li r11,355
	r11.s64 = 355;
	// b 0x8303495c
	goto loc_8303495C;
loc_83034934:
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// subfic r10,r11,0
	xer.ca = r11.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r9,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// rlwinm r11,r9,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	// addi r8,r11,354
	ctx.r8.s64 = r11.s64 + 354;
	// sth r8,0(r31)
	REX_STORE_U16(r31.u32 + 0, ctx.r8.u16);
	// b 0x83034960
	goto loc_83034960;
loc_83034950:
	// li r11,353
	r11.s64 = 353;
	// b 0x8303495c
	goto loc_8303495C;
loc_83034958:
	// li r11,352
	r11.s64 = 352;
loc_8303495C:
	// sth r11,0(r31)
	REX_STORE_U16(r31.u32 + 0, r11.u16);
loc_83034960:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// beq cr6,0x83034974
	if (cr6.eq) goto loc_83034974;
	// lhz r11,0(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// sth r11,0(r31)
	REX_STORE_U16(r31.u32 + 0, r11.u16);
loc_83034974:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// lhz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U16(r31.u32 + 20);
	// lwz r6,32(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// sth r10,2(r31)
	REX_STORE_U16(r31.u32 + 2, ctx.r10.u16);
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// stw r4,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r4.u32);
	// lbz r3,20(r28)
	ctx.r3.u64 = REX_LOAD_U8(r28.u32 + 20);
	// sth r3,14(r31)
	REX_STORE_U16(r31.u32 + 14, ctx.r3.u16);
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x83033c40
	sub_83033C40(ctx, base);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// lhz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U16(r31.u32 + 20);
	// lwz r6,32(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r4,4(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x83033b40
	sub_83033B40(ctx, base);
	// sth r3,12(r31)
	REX_STORE_U16(r31.u32 + 12, ctx.r3.u16);
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830349f8
	if (cr6.eq) goto loc_830349F8;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r11,4096
	cr6.compare<uint32_t>(r11.u32, 4096, xer);
	// rlwinm r11,r11,2,16,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFC;
	// bne cr6,0x830349f4
	if (!cr6.eq) goto loc_830349F4;
	// li r11,8192
	r11.s64 = 8192;
loc_830349F4:
	// sth r11,12(r31)
	REX_STORE_U16(r31.u32 + 12, r11.u16);
loc_830349F8:
	// lwz r11,21(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 21);
	// rlwinm r10,r11,30,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x1;
	// stw r10,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x83034a30
	if (cr6.eq) goto loc_83034A30;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x83034a30
	if (!cr6.eq) goto loc_83034A30;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83034a30
	if (!cr6.eq) goto loc_83034A30;
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// stw r11,20(r30)
	REX_STORE_U32(r30.u32 + 20, r11.u32);
loc_83034A30:
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// stw r26,52(r31)
	REX_STORE_U32(r31.u32 + 52, r26.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// divwu r9,r11,r10
	ctx.r9.u64 = uint32_t(ctx.r10.u32 ? r11.u32 / ctx.r10.u32 : 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mullw r8,r9,r10
	ctx.r8.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r10,r8,r11
	ctx.r10.u64 = r11.u64 - ctx.r8.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// stw r9,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r9.u32);
	// bl 0x83033d50
	sub_83033D50(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_83061C58) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31991
	r11.s64 = -2096562176;
	// li r5,7
	ctx.r5.s64 = 7;
	// addi r6,r11,216
	ctx.r6.s64 = r11.s64 + 216;
	// li r4,28
	ctx.r4.s64 = 28;
	// b 0x82a9a9a8
	sub_82A9A9A8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83062270) {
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
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x830622e4
	if (cr0.eq) goto loc_830622E4;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r10,40
	ctx.r10.s64 = 40;
	// subf r11,r4,r11
	r11.u64 = r11.u64 - ctx.r4.u64;
	// divw r9,r11,r10
	ctx.r9.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// mulli r8,r9,40
	ctx.r8.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(40));
	// lwz r10,27908(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 27908);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r9,27912(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 27912);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// stw r9,27912(r11)
	REX_STORE_U32(r11.u32 + 27912, ctx.r9.u32);
	// beq cr6,0x830622dc
	if (cr6.eq) goto loc_830622DC;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x830622e4
	goto loc_830622E4;
loc_830622DC:
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82a94428
	sub_82A94428(ctx, base);
loc_830622E4:
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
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

DEFINE_REX_FUNC(sub_830679F8) {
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
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x83067a64
	if (cr0.eq) goto loc_83067A64;
	// bl 0x83062270
	sub_83062270(ctx, base);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r3,27908(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 27908);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83067a44
	if (cr6.eq) goto loc_83067A44;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x83067a4c
	goto loc_83067A4C;
loc_83067A44:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a94428
	sub_82A94428(ctx, base);
loc_83067A4C:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r10,27912(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 27912);
	// addi r10,r10,-16
	ctx.r10.s64 = ctx.r10.s64 + -16;
	// stw r10,27912(r11)
	REX_STORE_U32(r11.u32 + 27912, ctx.r10.u32);
loc_83067A64:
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

DEFINE_REX_FUNC(sub_8306E0A4) {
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
	// addi r3,r11,40
	ctx.r3.s64 = ctx.r11.s64 + 40;
	// bl 0x8306b410
	sub_8306B410(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8306FCC8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,-2
	cr6.compare<int32_t>(r11.s32, -2, xer);
	// beq cr6,0x8306fd34
	if (cr6.eq) goto loc_8306FD34;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8306fce0
	if (!cr6.eq) goto loc_8306FCE0;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306FCE0:
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x8306fcf4
	if (cr6.lt) goto loc_8306FCF4;
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x8306fcf8
	goto loc_8306FCF8;
loc_8306FCF4:
	// addi r8,r11,4
	ctx.r8.s64 = r11.s64 + 4;
loc_8306FCF8:
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// add r9,r9,r4
	ctx.r9.u64 = ctx.r9.u64 + ctx.r4.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x8306fd30
	if (cr6.gt) goto loc_8306FD30;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r10,16
	cr6.compare<uint32_t>(ctx.r10.u32, 16, xer);
	// blt cr6,0x8306fd24
	if (cr6.lt) goto loc_8306FD24;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x8306fd28
	goto loc_8306FD28;
loc_8306FD24:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8306FD28:
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bge cr6,0x8306fd34
	if (!cr6.lt) goto loc_8306FD34;
loc_8306FD30:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306FD34:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// add r11,r11,r4
	r11.u64 = r11.u64 + ctx.r4.u64;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830752EC) {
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
	// lis r11,-31989
	ctx.r11.s64 = -2096431104;
	// addi r6,r11,18928
	ctx.r6.s64 = ctx.r11.s64 + 18928;
	// li r5,10
	ctx.r5.s64 = 10;
	// li r4,84
	ctx.r4.s64 = 84;
	// lwz r11,132(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 132);
	// addi r3,r11,52
	ctx.r3.s64 = ctx.r11.s64 + 52;
	// bl 0x82a9a9a8
	sub_82A9A9A8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83078FA0) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// lfs f13,26152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// li r11,0
	r11.s64 = 0;
	// lfs f0,26524(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26524);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,144(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// li r5,52
	ctx.r5.s64 = 52;
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stfs f0,152(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stfs f13,112(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// stw r11,56(r31)
	REX_STORE_U32(r31.u32 + 56, r11.u32);
	// lfs f0,32532(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32532);
	f0.f64 = double(temp.f32);
	// stw r11,116(r31)
	REX_STORE_U32(r31.u32 + 116, r11.u32);
	// stfs f0,156(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// stw r11,120(r31)
	REX_STORE_U32(r31.u32 + 120, r11.u32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f0,160(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// stfs f0,164(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f0,168(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// stfs f0,172(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// stfs f0,176(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// stfs f0,180(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// lfs f12,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,184(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// stfs f0,188(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// stfs f0,192(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f12,208(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// stfs f12,212(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// stfs f12,216(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// stfs f13,220(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// stfs f13,224(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f13,228(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f0,232(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// stfs f0,236(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// stfs f0,240(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f0,244(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f0,248(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// stfs f0,252(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// stfs f0,256(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,60
	ctx.r3.s64 = r31.s64 + 60;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r5,52
	ctx.r5.s64 = 52;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,124
	ctx.r3.s64 = r31.s64 + 124;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// li r5,52
	ctx.r5.s64 = 52;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8308D018) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	// addi r31,r1,-448
	r31.s64 = ctx.r1.s64 + -448;
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// lis r11,-32236
	r11.s64 = -2112618496;
	// li r25,0
	r25.s64 = 0;
	// addi r24,r11,3784
	r24.s64 = r11.s64 + 3784;
loc_8308D044:
	// cmpwi cr6,r3,14007
	cr6.compare<int32_t>(ctx.r3.s32, 14007, xer);
	// bgt cr6,0x8308d2c4
	if (cr6.gt) goto loc_8308D2C4;
	// beq cr6,0x8308d2b4
	if (cr6.eq) goto loc_8308D2B4;
	// addi r11,r3,-13002
	r11.s64 = ctx.r3.s64 + -13002;
	// cmplwi cr6,r11,11
	cr6.compare<uint32_t>(r11.u32, 11, xer);
	// bgt cr6,0x8308d324
	if (cr6.gt) goto loc_8308D324;
	// lis r12,-32236
	r12.s64 = -2112618496;
	// addi r12,r12,29664
	r12.s64 = r12.s64 + 29664;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// rlwinm r0,r0,2,0,29
	r0.u64 = __builtin_rotateleft64(r0.u32 | (r0.u64 << 32), 2) & 0xFFFFFFFC;
	// lis r12,-31991
	r12.s64 = -2096562176;
	// addi r12,r12,-12156
	r12.s64 = r12.s64 + -12156;
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// nop 
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_8308D084;
	case 1:
		goto loc_8308D094;
	case 2:
		goto loc_8308D0A4;
	case 3:
		goto loc_8308D0B4;
	case 4:
		goto loc_8308D0C4;
	case 5:
		goto loc_8308D0D4;
	case 6:
		goto loc_8308D168;
	case 7:
		goto loc_8308D118;
	case 8:
		goto loc_8308D128;
	case 9:
		goto loc_8308D138;
	case 10:
		goto loc_8308D148;
	case 11:
		goto loc_8308D158;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_8308D084:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// stw r3,56(r26)
	REX_STORE_U32(r26.u32 + 56, ctx.r3.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D094:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// stw r3,40(r26)
	REX_STORE_U32(r26.u32 + 40, ctx.r3.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D0A4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// stw r3,44(r26)
	REX_STORE_U32(r26.u32 + 44, ctx.r3.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D0B4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,48(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 48);
	// bl 0x83072ee0
	sub_83072EE0(ctx, base);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D0C4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// stw r3,52(r26)
	REX_STORE_U32(r26.u32 + 52, ctx.r3.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D0D4:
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
	// beq 0x8308d0fc
	if (cr0.eq) goto loc_8308D0FC;
	// lwz r9,12(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x8308d100
	if (cr6.lt) goto loc_8308D100;
loc_8308D0FC:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8308D100:
	// lbzx r11,r10,r11
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + r11.u32);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// stb r11,60(r26)
	REX_STORE_U8(r26.u32 + 60, r11.u8);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D118:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// stw r3,80(r26)
	REX_STORE_U32(r26.u32 + 80, ctx.r3.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D128:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,84(r26)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r26.u32 + 84, temp.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D138:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,88(r26)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r26.u32 + 88, temp.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D148:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,92(r26)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r26.u32 + 92, temp.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D158:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,96(r26)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r26.u32 + 96, temp.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D168:
	// addi r29,r26,64
	r29.s64 = r26.s64 + 64;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r25,4(r29)
	REX_STORE_U32(r29.u32 + 4, r25.u32);
	// stw r11,116(r31)
	REX_STORE_U32(r31.u32 + 116, r11.u32);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// stw r25,8(r29)
	REX_STORE_U32(r29.u32 + 8, r25.u32);
	// stw r11,120(r31)
	REX_STORE_U32(r31.u32 + 120, r11.u32);
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// stw r25,12(r29)
	REX_STORE_U32(r29.u32 + 12, r25.u32);
	// stw r11,124(r31)
	REX_STORE_U32(r31.u32 + 124, r11.u32);
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x8308c0d0
	sub_8308C0D0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// mr r28,r25
	r28.u64 = r25.u64;
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// ble 0x8308d2d8
	if (!cr0.gt) goto loc_8308D2D8;
loc_8308D1AC:
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x83088d40
	sub_83088D40(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
loc_8308D1C4:
	// cmpwi cr6,r3,14002
	cr6.compare<int32_t>(ctx.r3.s32, 14002, xer);
	// beq cr6,0x8308d22c
	if (cr6.eq) goto loc_8308D22C;
	// cmpwi cr6,r3,14003
	cr6.compare<int32_t>(ctx.r3.s32, 14003, xer);
	// beq cr6,0x8308d21c
	if (cr6.eq) goto loc_8308D21C;
	// cmpwi cr6,r3,14004
	cr6.compare<int32_t>(ctx.r3.s32, 14004, xer);
	// beq cr6,0x8308d20c
	if (cr6.eq) goto loc_8308D20C;
	// cmpwi cr6,r3,14005
	cr6.compare<int32_t>(ctx.r3.s32, 14005, xer);
	// beq cr6,0x8308d1fc
	if (cr6.eq) goto loc_8308D1FC;
	// cmpwi cr6,r3,14006
	cr6.compare<int32_t>(ctx.r3.s32, 14006, xer);
	// bne cr6,0x8308d2f0
	if (!cr6.eq) goto loc_8308D2F0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,168(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 168, temp.u32);
	// b 0x8308d278
	goto loc_8308D278;
loc_8308D1FC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,164(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 164, temp.u32);
	// b 0x8308d278
	goto loc_8308D278;
loc_8308D20C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,160(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 160, temp.u32);
	// b 0x8308d278
	goto loc_8308D278;
loc_8308D21C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fd48
	sub_8306FD48(ctx, base);
	// stfs f1,156(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 156, temp.u32);
	// b 0x8308d278
	goto loc_8308D278;
loc_8308D22C:
	// addi r4,r31,128
	ctx.r4.s64 = r31.s64 + 128;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83070168
	sub_83070168(ctx, base);
	// addi r3,r31,336
	ctx.r3.s64 = r31.s64 + 336;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x830621a8
	sub_830621A8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r31,128
	ctx.r4.s64 = r31.s64 + 128;
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x83062810
	sub_83062810(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x83061c78
	sub_83061C78(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,240
	ctx.r3.s64 = r31.s64 + 240;
	// bl 0x83060f90
	sub_83060F90(ctx, base);
loc_8308D278:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// cmpwi cr6,r3,14001
	cr6.compare<int32_t>(ctx.r3.s32, 14001, xer);
	// bne cr6,0x8308d1c4
	if (!cr6.eq) goto loc_8308D1C4;
	// addi r4,r31,128
	ctx.r4.s64 = r31.s64 + 128;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8308ce48
	sub_8308CE48(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,128
	ctx.r3.s64 = r31.s64 + 128;
	// bl 0x83060f90
	sub_83060F90(ctx, base);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmpw cr6,r28,r27
	cr6.compare<int32_t>(r28.s32, r27.s32, xer);
	// blt cr6,0x8308d1ac
	if (cr6.lt) goto loc_8308D1AC;
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D2B4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// stw r3,100(r26)
	REX_STORE_U32(r26.u32 + 100, ctx.r3.u32);
	// b 0x8308d2d8
	goto loc_8308D2D8;
loc_8308D2C4:
	// cmpwi cr6,r3,14008
	cr6.compare<int32_t>(ctx.r3.s32, 14008, xer);
	// bne cr6,0x8308d324
	if (!cr6.eq) goto loc_8308D324;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// stw r3,104(r26)
	REX_STORE_U32(r26.u32 + 104, ctx.r3.u32);
loc_8308D2D8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// cmpwi cr6,r3,13001
	cr6.compare<int32_t>(ctx.r3.s32, 13001, xer);
	// bne cr6,0x8308d044
	if (!cr6.eq) goto loc_8308D044;
	// addi r1,r31,448
	ctx.r1.s64 = r31.s64 + 448;
	// b 0x82a90f58
	return;
loc_8308D2F0:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,31688
	ctx.r4.s64 = r11.s64 + 31688;
	// addi r3,r31,272
	ctx.r3.s64 = r31.s64 + 272;
	// bl 0x83089a28
	sub_83089A28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// bl 0x83062608
	sub_83062608(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// addi r4,r11,3208
	ctx.r4.s64 = r11.s64 + 3208;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
loc_8308D324:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,27892
	ctx.r4.s64 = r11.s64 + 27892;
	// addi r3,r31,304
	ctx.r3.s64 = r31.s64 + 304;
	// bl 0x83089a28
	sub_83089A28(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// bl 0x83062608
	sub_83062608(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// addi r4,r11,3208
	ctx.r4.s64 = r11.s64 + 3208;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
}

DEFINE_REX_FUNC(sub_830B2AE0) {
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
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// rlwinm r10,r11,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// li r5,5381
	ctx.r5.s64 = 5381;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// clrlwi r4,r11,1
	ctx.r4.u64 = r11.u32 & 0x7FFFFFFF;
	// bl 0x826d5338
	sub_826D5338(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830b78b8
	sub_830B78B8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830B5460) {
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
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// lwz r31,28(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x830b54e8
	if (cr6.eq) goto loc_830B54E8;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r29,12(r5)
	r29.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// lwz r28,8(r5)
	r28.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r27,4(r5)
	r27.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// lwz r26,0(r5)
	r26.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// bl 0x826d6728
	sub_826D6728(ctx, base);
	// stw r26,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r26.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r28,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r28.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r29,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r29.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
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
	// bne 0x830b54e8
	if (!cr0.eq) goto loc_830B54E8;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830B54E8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_830BF4C0) {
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
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x826d03f0
	sub_826D03F0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// addi r11,r11,-24952
	r11.s64 = r11.s64 + -24952;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// bne cr6,0x830bf4f8
	if (!cr6.eq) goto loc_830BF4F8;
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 20);
loc_830BF4F8:
	// addi r4,r31,16
	ctx.r4.s64 = r31.s64 + 16;
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// bl 0x826d6478
	sub_826D6478(ctx, base);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bne cr6,0x830bf514
	if (!cr6.eq) goto loc_830BF514;
	// lwz r5,20(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 20);
loc_830BF514:
	// addi r4,r31,24
	ctx.r4.s64 = r31.s64 + 24;
	// addi r3,r30,24
	ctx.r3.s64 = r30.s64 + 24;
	// bl 0x826d6478
	sub_826D6478(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830bf53c
	if (cr6.eq) goto loc_830BF53C;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_830BF53C:
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// stw r11,32(r30)
	REX_STORE_U32(r30.u32 + 32, r11.u32);
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830bf55c
	if (cr6.eq) goto loc_830BF55C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_830BF55C:
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,36(r30)
	REX_STORE_U32(r30.u32 + 36, r11.u32);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// stw r11,40(r30)
	REX_STORE_U32(r30.u32 + 40, r11.u32);
	// lhz r11,44(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 44);
	// sth r11,44(r30)
	REX_STORE_U16(r30.u32 + 44, r11.u16);
	// lhz r11,46(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 46);
	// sth r11,46(r30)
	REX_STORE_U16(r30.u32 + 46, r11.u16);
	// lbz r11,48(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 48);
	// stb r11,48(r30)
	REX_STORE_U8(r30.u32 + 48, r11.u8);
	// lhz r11,50(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 50);
	// sth r11,50(r30)
	REX_STORE_U16(r30.u32 + 50, r11.u16);
	// bl 0x826d0448
	sub_826D0448(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830CE330) {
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
	// bge cr6,0x830ce380
	if (!cr6.lt) goto loc_830CE380;
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r10,r5,44
	ctx.r10.s64 = static_cast<int64_t>(ctx.r5.u64 * static_cast<uint64_t>(44));
	// subf r4,r5,r11
	ctx.r4.u64 = r11.u64 - ctx.r5.u64;
	// add r3,r10,r9
	ctx.r3.u64 = ctx.r10.u64 + ctx.r9.u64;
	// bl 0x830cd888
	sub_830CD888(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bge cr6,0x830ce3a0
	if (!cr6.lt) goto loc_830CE3A0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// b 0x830ce394
	goto loc_830CE394;
loc_830CE380:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x830ce3a0
	if (cr6.lt) goto loc_830CE3A0;
	// rlwinm r11,r31,30,2,31
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 30) & 0x3FFFFFFF;
	// add r5,r11,r31
	ctx.r5.u64 = r11.u64 + r31.u64;
loc_830CE394:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x830ca790
	sub_830CA790(ctx, base);
loc_830CE3A0:
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830D78D8) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x830d7904
	if (cr6.eq) goto loc_830D7904;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x830d77b0
	sub_830D77B0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830D7904:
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

DEFINE_REX_FUNC(sub_830DD098) {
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f30.u64);
	// stfd f31,-64(r1)
	REX_STORE_U64(ctx.r1.u32 + -64, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x830dcff8
	sub_830DCFF8(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x830dd1f4
	if (cr6.eq) goto loc_830DD1F4;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, xer);
	// bne cr6,0x830dd1f4
	if (!cr6.eq) goto loc_830DD1F4;
	// lwz r30,8(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x830dd1f4
	if (cr6.eq) goto loc_830DD1F4;
	// lbz r11,37(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 37);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x830dd1f4
	if (!cr0.eq) goto loc_830DD1F4;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bne cr6,0x830dd108
	if (!cr6.eq) goto loc_830DD108;
	// li r11,0
	r11.s64 = 0;
loc_830DD108:
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// li r28,0
	r28.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// ble cr6,0x830dd1ec
	if (!cr6.gt) goto loc_830DD1EC;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// clrlwi r29,r11,24
	r29.u64 = r11.u32 & 0xFF;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r31,0
	r31.s64 = 0;
	// addi r27,r11,-13016
	r27.s64 = r11.s64 + -13016;
	// lfs f30,26152(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	f30.f64 = double(temp.f32);
loc_830DD134:
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// beq cr6,0x830dd1bc
	if (cr6.eq) goto loc_830DD1BC;
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x830dd1bc
	if (cr6.eq) goto loc_830DD1BC;
	// lbz r9,6(r4)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + 6);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x830dd1bc
	if (cr0.eq) goto loc_830DD1BC;
	// lhz r11,16(r4)
	r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 16);
	// extsw r11,r11
	r11.s64 = r11.s32;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fmadds f0,f0,f31,f30
	f0.f64 = double(float(std::fma(f0.f64, f31.f64, f30.f64)));
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfd f0,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, f0.u64);
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// addi r10,r11,3
	ctx.r10.s64 = r11.s64 + 3;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// cmplwi cr6,r11,255
	cr6.compare<uint32_t>(r11.u32, 255, xer);
	// bgt cr6,0x830dd1b0
	if (cr6.gt) goto loc_830DD1B0;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// addi r10,r27,4
	ctx.r10.s64 = r27.s64 + 4;
	// lbz r11,2016(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 2016);
	// rotlwi r11,r11,2
	r11.u64 = __builtin_rotateleft32(r11.u32, 2);
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// b 0x830dd1b4
	goto loc_830DD1B4;
loc_830DD1B0:
	// li r11,255
	r11.s64 = 255;
loc_830DD1B4:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x830dd1f4
	if (!cr6.eq) goto loc_830DD1F4;
loc_830DD1BC:
	// lwz r5,12(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x830dd1d8
	if (cr6.eq) goto loc_830DD1D8;
	// addi r3,r26,64
	ctx.r3.s64 = r26.s64 + 64;
	// bl 0x830dab70
	sub_830DAB70(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830dd1f4
	if (cr0.eq) goto loc_830DD1F4;
loc_830DD1D8:
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r31,r31,28
	r31.s64 = r31.s64 + 28;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// blt cr6,0x830dd134
	if (cr6.lt) goto loc_830DD134;
loc_830DD1EC:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x830dd1f8
	goto loc_830DD1F8;
loc_830DD1F4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_830DD1F8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f30,-72(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// lfd f31,-64(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_830F4B00) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	// std r30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mulli r11,r5,12
	r11.s64 = static_cast<int64_t>(ctx.r5.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r11,-2
	cr6.compare<int32_t>(r11.s32, -2, xer);
	// beq cr6,0x830f4bc8
	if (cr6.eq) goto loc_830F4BC8;
	// li r9,4
	ctx.r9.s64 = 4;
	// lwz r30,4(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r11,4
	r11.s64 = 4;
	// addi r7,r8,4
	ctx.r7.s64 = ctx.r8.s64 + 4;
	// li r10,5381
	ctx.r10.s64 = 5381;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// lis r9,1
	ctx.r9.s64 = 65536;
	// ori r6,r9,63
	ctx.r6.u64 = ctx.r9.u64 | 63;
loc_830F4B48:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// mullw r9,r10,r6
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r6.s32);
	// lbzx r10,r7,r11
	ctx.r10.u64 = REX_LOAD_U8(ctx.r7.u32 + r11.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// bdnz 0x830f4b48
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830F4B48;
	// and r11,r10,r30
	r11.u64 = ctx.r10.u64 & r30.u64;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x830f4bc8
	if (!cr6.eq) goto loc_830F4BC8;
loc_830F4B68:
	// li r9,4
	ctx.r9.s64 = 4;
	// addi r7,r8,4
	ctx.r7.s64 = ctx.r8.s64 + 4;
	// li r11,4
	r11.s64 = 4;
	// li r10,5381
	ctx.r10.s64 = 5381;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_830F4B7C:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// mullw r9,r10,r6
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r6.s32);
	// lbzx r10,r7,r11
	ctx.r10.u64 = REX_LOAD_U8(ctx.r7.u32 + r11.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// bdnz 0x830f4b7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830F4B7C;
	// and r11,r10,r30
	r11.u64 = ctx.r10.u64 & r30.u64;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x830f4bac
	if (!cr6.eq) goto loc_830F4BAC;
	// lwz r11,0(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// beq cr6,0x830f4bcc
	if (cr6.eq) goto loc_830F4BCC;
loc_830F4BAC:
	// lwz r3,0(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x830f4bc8
	if (cr6.eq) goto loc_830F4BC8;
	// mulli r11,r3,12
	r11.s64 = static_cast<int64_t>(ctx.r3.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r8,r11,8
	ctx.r8.s64 = r11.s64 + 8;
	// b 0x830f4b68
	goto loc_830F4B68;
loc_830F4BC8:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_830F4BCC:
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83106DF0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x83106e00
	if (cr6.eq) goto loc_83106E00;
	// lwz r11,60(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
loc_83106E00:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r11,56(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83109490) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x83105a58
	sub_83105A58(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83108468
	sub_83108468(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831084c0
	sub_831084C0(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8310C2E0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// li r29,1
	r29.s64 = 1;
	// lwz r11,40(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// stw r5,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// stw r4,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// stw r5,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r5.u32);
	// stb r29,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r29.u8);
	// bge cr6,0x8310c354
	if (!cr6.lt) goto loc_8310C354;
	// lwz r10,28(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mulli r9,r11,20
	ctx.r9.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(20));
	// li r11,5
	r11.s64 = 5;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_8310C344:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x8310c344
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8310C344;
	// b 0x8310c360
	goto loc_8310C360;
loc_8310C354:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r30,28
	ctx.r3.s64 = r30.s64 + 28;
	// bl 0x8310ac20
	sub_8310AC20(ctx, base);
loc_8310C360:
	// lwz r11,40(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 40);
	// lwz r10,48(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 48);
	// lbz r9,52(r30)
	ctx.r9.u64 = REX_LOAD_U8(r30.u32 + 52);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// stw r11,40(r30)
	REX_STORE_U32(r30.u32 + 40, r11.u32);
	// stw r10,48(r30)
	REX_STORE_U32(r30.u32 + 48, ctx.r10.u32);
	// cmplw cr6,r31,r9
	cr6.compare<uint32_t>(r31.u32, ctx.r9.u32, xer);
	// ble cr6,0x8310c390
	if (!cr6.gt) goto loc_8310C390;
	// stb r31,52(r30)
	REX_STORE_U8(r30.u32 + 52, r31.u8);
	// b 0x8310c5d4
	goto loc_8310C5D4;
loc_8310C390:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x8310c5d4
	if (!cr6.eq) goto loc_8310C5D4;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8310c3a8
	if (!cr6.eq) goto loc_8310C3A8;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8310c3b8
	goto loc_8310C3B8;
loc_8310C3A8:
	// mr r11,r28
	r11.u64 = r28.u64;
	// bge cr6,0x8310c3b4
	if (!cr6.lt) goto loc_8310C3B4;
	// neg r11,r28
	r11.s64 = static_cast<int64_t>(-r28.u64);
loc_8310C3B4:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_8310C3B8:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// bne cr6,0x8310c3c8
	if (!cr6.eq) goto loc_8310C3C8;
	// li r11,0
	r11.s64 = 0;
	// b 0x8310c3d8
	goto loc_8310C3D8;
loc_8310C3C8:
	// mr r11,r27
	r11.u64 = r27.u64;
	// bge cr6,0x8310c3d4
	if (!cr6.lt) goto loc_8310C3D4;
	// neg r11,r27
	r11.s64 = static_cast<int64_t>(-r27.u64);
loc_8310C3D4:
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_8310C3D8:
	// or r11,r11,r10
	r11.u64 = r11.u64 | ctx.r10.u64;
	// cmplwi cr6,r11,32768
	cr6.compare<uint32_t>(r11.u32, 32768, xer);
	// bge cr6,0x8310c4b8
	if (!cr6.lt) goto loc_8310C4B8;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(r11.u32, 128, xer);
	// bge cr6,0x8310c450
	if (!cr6.lt) goto loc_8310C450;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8310c420
	if (!cr6.lt) goto loc_8310C420;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bge cr6,0x8310c40c
	if (!cr6.lt) goto loc_8310C40C;
	// li r10,-1
	ctx.r10.s64 = -1;
	// subfc r11,r29,r11
	xer.ca = r11.u32 >= r29.u32;
	r11.u64 = r11.u64 - r29.u64;
	// subfze r11,r10
	temp.u8 = ~ctx.r10.u32 + xer.ca < ~ctx.r10.u32;
	r11.u64 = ~ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C40C:
	// li r10,4
	ctx.r10.s64 = 4;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,3
	r11.s64 = r11.s64 + 3;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C420:
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, xer);
	// bge cr6,0x8310c43c
	if (!cr6.lt) goto loc_8310C43C;
	// li r10,16
	ctx.r10.s64 = 16;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,5
	r11.s64 = r11.s64 + 5;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C43C:
	// li r10,64
	ctx.r10.s64 = 64;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,7
	r11.s64 = r11.s64 + 7;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C450:
	// cmplwi cr6,r11,2048
	cr6.compare<uint32_t>(r11.u32, 2048, xer);
	// bge cr6,0x8310c488
	if (!cr6.lt) goto loc_8310C488;
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(r11.u32, 512, xer);
	// bge cr6,0x8310c474
	if (!cr6.lt) goto loc_8310C474;
	// li r10,256
	ctx.r10.s64 = 256;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,9
	r11.s64 = r11.s64 + 9;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C474:
	// li r10,1024
	ctx.r10.s64 = 1024;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,11
	r11.s64 = r11.s64 + 11;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C488:
	// cmplwi cr6,r11,8192
	cr6.compare<uint32_t>(r11.u32, 8192, xer);
	// bge cr6,0x8310c4a4
	if (!cr6.lt) goto loc_8310C4A4;
	// li r10,4096
	ctx.r10.s64 = 4096;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,13
	r11.s64 = r11.s64 + 13;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C4A4:
	// li r10,16384
	ctx.r10.s64 = 16384;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,15
	r11.s64 = r11.s64 + 15;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C4B8:
	// lis r10,128
	ctx.r10.s64 = 8388608;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8310c538
	if (!cr6.lt) goto loc_8310C538;
	// lis r10,8
	ctx.r10.s64 = 524288;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8310c504
	if (!cr6.lt) goto loc_8310C504;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8310c4f0
	if (!cr6.lt) goto loc_8310C4F0;
	// lis r10,1
	ctx.r10.s64 = 65536;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,17
	r11.s64 = r11.s64 + 17;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C4F0:
	// lis r10,4
	ctx.r10.s64 = 262144;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,19
	r11.s64 = r11.s64 + 19;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C504:
	// lis r10,32
	ctx.r10.s64 = 2097152;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8310c524
	if (!cr6.lt) goto loc_8310C524;
	// lis r10,16
	ctx.r10.s64 = 1048576;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,21
	r11.s64 = r11.s64 + 21;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C524:
	// lis r10,64
	ctx.r10.s64 = 4194304;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,23
	r11.s64 = r11.s64 + 23;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C538:
	// lis r10,2048
	ctx.r10.s64 = 134217728;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8310c578
	if (!cr6.lt) goto loc_8310C578;
	// lis r10,512
	ctx.r10.s64 = 33554432;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8310c564
	if (!cr6.lt) goto loc_8310C564;
	// lis r10,256
	ctx.r10.s64 = 16777216;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,25
	r11.s64 = r11.s64 + 25;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C564:
	// lis r10,1024
	ctx.r10.s64 = 67108864;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,27
	r11.s64 = r11.s64 + 27;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C578:
	// lis r10,8192
	ctx.r10.s64 = 536870912;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8310c598
	if (!cr6.lt) goto loc_8310C598;
	// lis r10,4096
	ctx.r10.s64 = 268435456;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,29
	r11.s64 = r11.s64 + 29;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C598:
	// lis r10,16384
	ctx.r10.s64 = 1073741824;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8310c5ac
	if (!cr6.lt) goto loc_8310C5AC;
	// li r11,30
	r11.s64 = 30;
	// b 0x8310c5bc
	goto loc_8310C5BC;
loc_8310C5AC:
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// subfc r11,r10,r11
	xer.ca = r11.u32 >= ctx.r10.u32;
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
loc_8310C5BC:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// clrlwi r10,r9,24
	ctx.r10.u64 = ctx.r9.u32 & 0xFF;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x8310c5d0
	if (cr6.lt) goto loc_8310C5D0;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_8310C5D0:
	// stb r11,52(r30)
	REX_STORE_U8(r30.u32 + 52, r11.u8);
loc_8310C5D4:
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// stw r10,20(r30)
	REX_STORE_U32(r30.u32 + 20, ctx.r10.u32);
	// stw r11,24(r30)
	REX_STORE_U32(r30.u32 + 24, r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_831443F0) {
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
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// ble cr6,0x8314444c
	if (!cr6.gt) goto loc_8314444C;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// add. r11,r30,r29
	r11.u64 = r30.u64 + r29.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// beq 0x83144444
	if (cr0.eq) goto loc_83144444;
	// li r10,133
	ctx.r10.s64 = 133;
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826d0070
	sub_826D0070(ctx, base);
	// b 0x83144448
	goto loc_83144448;
loc_83144444:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83144448:
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
loc_8314444C:
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8314AEC8) {
	REX_FUNC_PROLOGUE();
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
	// fmr f0,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = ctx.f1.f64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fsubs f10,f3,f1
	ctx.f10.f64 = double(float(ctx.f3.f64 - ctx.f1.f64));
	// fmr f13,f2
	ctx.f13.f64 = ctx.f2.f64;
	// addi r3,r3,8
	ctx.r3.s64 = ctx.r3.s64 + 8;
	// fsubs f12,f4,f2
	ctx.f12.f64 = double(float(ctx.f4.f64 - ctx.f2.f64));
	// fmr f5,f3
	ctx.f5.f64 = ctx.f3.f64;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// fmr f6,f4
	ctx.f6.f64 = ctx.f4.f64;
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lfs f11,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rlwinm r8,r11,26,6,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FFFFFC;
	// rlwinm r11,r11,3,21,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x7F8;
	// lwzx r10,r8,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lfs f1,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f9,f0,f1
	ctx.f9.f64 = double(float(f0.f64 - ctx.f1.f64));
	// lfs f2,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f8,f13,f2
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f2.f64));
	// fmuls f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmsubs f12,f8,f10,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, ctx.f10.f64, -ctx.f12.f64)));
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x8314af40
	if (!cr6.lt) goto loc_8314AF40;
	// fneg f12,f12
	ctx.f12.u64 = ctx.f12.u64 ^ 0x8000000000000000;
loc_8314AF40:
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lfs f11,-1988(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -1988);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bge cr6,0x8314af74
	if (!cr6.lt) goto loc_8314AF74;
	// stfs f5,80(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x830b0048
	sub_830B0048(ctx, base);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// b 0x8314af84
	goto loc_8314AF84;
loc_8314AF74:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f4,f13
	ctx.fpscr.disableFlushMode();
	ctx.f4.f64 = ctx.f13.f64;
	// fmr f3,f0
	ctx.f3.f64 = f0.f64;
	// bl 0x8314ada0
	sub_8314ADA0(ctx, base);
loc_8314AF84:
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

DEFINE_REX_FUNC(sub_831586D0) {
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
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r4,16(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x83158650
	sub_83158650(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,20(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 20);
	// bl 0x83158650
	sub_83158650(ctx, base);
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83158720
	if (cr6.eq) goto loc_83158720;
	// addi r3,r30,132
	ctx.r3.s64 = r30.s64 + 132;
	// bl 0x831578c0
	sub_831578C0(ctx, base);
loc_83158720:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// li r10,0
	ctx.r10.s64 = 0;
	// lhz r9,6(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 6);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x83158750
	if (cr0.eq) goto loc_83158750;
	// lwz r8,20(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplw cr6,r31,r8
	cr6.compare<uint32_t>(r31.u32, ctx.r8.u32, xer);
	// bne cr6,0x83158750
	if (!cr6.eq) goto loc_83158750;
	// lhz r8,36(r31)
	ctx.r8.u64 = REX_LOAD_U16(r31.u32 + 36);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// sth r9,36(r31)
	REX_STORE_U16(r31.u32 + 36, ctx.r9.u16);
	// sth r10,6(r11)
	REX_STORE_U16(r11.u32 + 6, ctx.r10.u16);
loc_83158750:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lhz r7,34(r31)
	ctx.r7.u64 = REX_LOAD_U16(r31.u32 + 34);
	// sth r7,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, ctx.r7.u16);
	// lhz r7,2(r11)
	ctx.r7.u64 = REX_LOAD_U16(r11.u32 + 2);
	// lhz r11,4(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 4);
	// lhz r9,36(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 36);
	// lwz r8,8(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 8);
	// sth r7,82(r1)
	REX_STORE_U16(ctx.r1.u32 + 82, ctx.r7.u16);
	// sth r11,86(r1)
	REX_STORE_U16(ctx.r1.u32 + 86, r11.u16);
	// sth r9,84(r1)
	REX_STORE_U16(ctx.r1.u32 + 84, ctx.r9.u16);
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,24(r8)
	REX_STORE_U64(ctx.r8.u32 + 24, r11.u64);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lhz r11,32(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 32);
	// rlwinm. r9,r11,0,17,17
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// sth r10,38(r31)
	REX_STORE_U16(r31.u32 + 38, ctx.r10.u16);
	// beq 0x831587cc
	if (cr0.eq) goto loc_831587CC;
	// andi. r10,r11,49151
	ctx.r10.u64 = r11.u64 & 49151;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// sth r10,32(r31)
	REX_STORE_U16(r31.u32 + 32, ctx.r10.u16);
	// addi r11,r30,60
	r11.s64 = r30.s64 + 60;
	// lwz r10,84(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 84);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r10,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r10.u32);
	// lwz r11,84(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 84);
	// stw r31,20(r11)
	REX_STORE_U32(r11.u32 + 20, r31.u32);
	// stw r31,84(r30)
	REX_STORE_U32(r30.u32 + 84, r31.u32);
loc_831587CC:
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

DEFINE_REX_FUNC(sub_83165E78) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// stb r11,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r11.u8);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83165818
	sub_83165818(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83163e78
	sub_83163E78(ctx, base);
	// lbz r11,128(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 128);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, xer);
	// blt cr6,0x83165ecc
	if (cr6.lt) goto loc_83165ECC;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83163898
	sub_83163898(ctx, base);
loc_83165ECC:
	// lbz r11,112(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 112);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, xer);
	// bne cr6,0x83165f84
	if (!cr6.eq) goto loc_83165F84;
	// lbz r28,124(r31)
	r28.u64 = REX_LOAD_U8(r31.u32 + 124);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x831656d0
	sub_831656D0(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83165140
	sub_83165140(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83165748
	sub_83165748(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83165f44
	if (!cr6.eq) goto loc_83165F44;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_83165F44:
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83164c50
	sub_83164C50(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x830df870
	sub_830DF870(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// bne 0x83165fa4
	if (!cr0.eq) goto loc_83165FA4;
	// bl 0x83162508
	sub_83162508(ctx, base);
	// b 0x83165fa4
	goto loc_83165FA4;
loc_83165F84:
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// extsw r11,r30
	r11.s64 = r30.s32;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// fadd f1,f1,f0
	ctx.f1.f64 = ctx.f1.f64 + f0.f64;
	// bl 0x830df8d0
	sub_830DF8D0(ctx, base);
loc_83165FA4:
	// lbz r11,112(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 112);
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, xer);
	// blt cr6,0x83165fb8
	if (cr6.lt) goto loc_83165FB8;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83163898
	sub_83163898(ctx, base);
loc_83165FB8:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83176E68) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lbz r11,0(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// clrlwi r10,r11,28
	ctx.r10.u64 = r11.u32 & 0xF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x83176e94
	if (!cr6.eq) goto loc_83176E94;
	// lbz r11,1(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 1);
	// stb r11,16(r3)
	REX_STORE_U8(ctx.r3.u32 + 16, r11.u8);
	// lbz r11,2(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 2);
	// stb r11,17(r3)
	REX_STORE_U8(ctx.r3.u32 + 17, r11.u8);
	// lbz r11,3(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 3);
	// stb r11,18(r3)
	REX_STORE_U8(ctx.r3.u32 + 18, r11.u8);
	// blr 
	return;
loc_83176E94:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x83176ea4
	if (cr6.eq) goto loc_83176EA4;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bnelr cr6
	if (!cr6.eq) return;
loc_83176EA4:
	// rlwinm r10,r11,0,24,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xF0;
	// li r11,0
	r11.s64 = 0;
	// stb r10,19(r3)
	REX_STORE_U8(ctx.r3.u32 + 19, ctx.r10.u8);
	// lbz r10,1(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 1);
	// stb r10,20(r3)
	REX_STORE_U8(ctx.r3.u32 + 20, ctx.r10.u8);
	// lbz r10,2(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 2);
	// stb r10,21(r3)
	REX_STORE_U8(ctx.r3.u32 + 21, ctx.r10.u8);
	// lbz r10,3(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 3);
	// stb r10,22(r3)
	REX_STORE_U8(ctx.r3.u32 + 22, ctx.r10.u8);
	// lbz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r4.u32 + 8);
	// stb r10,23(r3)
	REX_STORE_U8(ctx.r3.u32 + 23, ctx.r10.u8);
	// lhz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 4);
	// sth r10,24(r3)
	REX_STORE_U16(ctx.r3.u32 + 24, ctx.r10.u16);
	// lhz r10,6(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 6);
	// sth r10,26(r3)
	REX_STORE_U16(ctx.r3.u32 + 26, ctx.r10.u16);
	// sth r11,28(r3)
	REX_STORE_U16(ctx.r3.u32 + 28, r11.u16);
	// sth r11,30(r3)
	REX_STORE_U16(ctx.r3.u32 + 30, r11.u16);
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// b 0x830e7660
	sub_830E7660(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8317E000) {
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
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,6436
	r11.s64 = r11.s64 + 6436;
	// addi r10,r10,6472
	ctx.r10.s64 = ctx.r10.s64 + 6472;
	// addi r9,r9,6432
	ctx.r9.s64 = ctx.r9.s64 + 6432;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// addi r3,r3,64
	ctx.r3.s64 = ctx.r3.s64 + 64;
	// stw r9,64(r31)
	REX_STORE_U32(r31.u32 + 64, ctx.r9.u32);
	// bl 0x8316bb50
	sub_8316BB50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8317da68
	sub_8317DA68(ctx, base);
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

DEFINE_REX_FUNC(sub_83181650) {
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
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,8820
	r11.s64 = r11.s64 + 8820;
	// addi r10,r10,8736
	ctx.r10.s64 = ctx.r10.s64 + 8736;
	// addi r9,r9,8728
	ctx.r9.s64 = ctx.r9.s64 + 8728;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// addi r3,r3,52
	ctx.r3.s64 = ctx.r3.s64 + 52;
	// stw r9,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r9.u32);
	// bl 0x8316bb50
	sub_8316BB50(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830eb220
	sub_830EB220(ctx, base);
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

DEFINE_REX_FUNC(sub_83185EC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// bl 0x830f0b00
	sub_830F0B00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r29,24(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r29,24(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r4,0
	ctx.r4.s64 = 0;
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r31,84(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x83163278
	sub_83163278(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x83114a48
	sub_83114A48(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8318B628) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// bl 0x830abe00
	sub_830ABE00(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830acd78
	sub_830ACD78(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq 0x8318b688
	if (cr0.eq) goto loc_8318B688;
	// lbz r11,4(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 4);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stb r11,4(r31)
	REX_STORE_U8(r31.u32 + 4, r11.u8);
	// bl 0x8318b5a8
	sub_8318B5A8(ctx, base);
	// b 0x8318b698
	goto loc_8318B698;
loc_8318B688:
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8318b628
	sub_8318B628(ctx, base);
loc_8318B698:
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,3180
	r11.s64 = r11.s64 + 3180;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// bl 0x830aba98
	sub_830ABA98(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83190CF8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x83190ddc
	if (!cr6.gt) goto loc_83190DDC;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,24(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x83164858
	sub_83164858(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x83190ddc
	if (cr0.eq) goto loc_83190DDC;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, xer);
	// bne cr6,0x83190ddc
	if (!cr6.eq) goto loc_83190DDC;
	// li r4,16
	ctx.r4.s64 = 16;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83163380
	sub_83163380(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83190d80
	if (!cr0.eq) goto loc_83190D80;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,10012
	ctx.r4.s64 = r11.s64 + 10012;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831633d8
	sub_831633D8(ctx, base);
	// b 0x83190df4
	goto loc_83190DF4;
loc_83190D80:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r3,r11,-16
	ctx.r3.s64 = r11.s64 + -16;
	// bne cr6,0x83190d94
	if (!cr6.eq) goto loc_83190D94;
	// li r3,0
	ctx.r3.s64 = 0;
loc_83190D94:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x83190c28
	sub_83190C28(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x83190b58
	sub_83190B58(ctx, base);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lfd f13,96(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x83190dd4
	if (!cr6.eq) goto loc_83190DD4;
	// lfd f0,88(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// li r11,1
	r11.s64 = 1;
	// lfd f13,104(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x83190dd8
	if (cr6.eq) goto loc_83190DD8;
loc_83190DD4:
	// li r11,0
	r11.s64 = 0;
loc_83190DD8:
	// clrlwi r29,r11,24
	r29.u64 = r11.u32 & 0xFF;
loc_83190DDC:
	// lwz r31,4(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// li r11,2
	r11.s64 = 2;
	// stb r29,4(r31)
	REX_STORE_U8(r31.u32 + 4, r29.u8);
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
loc_83190DF4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8319EEC8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// lis r9,-32768
	ctx.r9.s64 = -2147483648;
	// li r11,0
	r11.s64 = 0;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// stw r11,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, r11.u32);
	// stw r11,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, r11.u32);
	// stw r10,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, ctx.r10.u32);
	// stw r10,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, ctx.r10.u32);
	// stw r11,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, r11.u32);
	// stw r11,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, r11.u32);
	// stw r10,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r10.u32);
	// stw r10,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r10.u32);
	// stw r9,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r9.u32);
	// stw r9,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, ctx.r9.u32);
	// stw r11,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, r11.u32);
	// stw r11,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, r11.u32);
	// stw r11,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, r11.u32);
	// stw r11,104(r3)
	REX_STORE_U32(ctx.r3.u32 + 104, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831A2E20) {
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
	// lwz r3,-32236(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + -32236);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x831a2e48
	if (!cr6.eq) goto loc_831A2E48;
	// bl 0x831a2cd0
	sub_831A2CD0(ctx, base);
	// stw r3,-32236(r31)
	REX_STORE_U32(r31.u32 + -32236, ctx.r3.u32);
loc_831A2E48:
	// bl 0x831adcd0
	sub_831ADCD0(ctx, base);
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

DEFINE_REX_FUNC(sub_831A5DA0) {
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
	// bl 0x831a5730
	sub_831A5730(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831a5dd4
	if (cr0.eq) goto loc_831A5DD4;
	// li r4,72
	ctx.r4.s64 = 72;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831a3030
	sub_831A3030(ctx, base);
loc_831A5DD4:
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

DEFINE_REX_FUNC(sub_831A88A0) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lwz r31,12(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 12);
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x831a88e8
	if (cr0.eq) goto loc_831A88E8;
	// li r30,0
	r30.s64 = 0;
loc_831A88C8:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// bl 0x831a8488
	sub_831A8488(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,88
	r30.s64 = r30.s64 + 88;
	// bne 0x831a88c8
	if (!cr0.eq) goto loc_831A88C8;
loc_831A88E8:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_831AD280) {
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
	// addi r30,r31,24
	r30.s64 = r31.s64 + 24;
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// bl 0x831ad1c8
	sub_831AD1C8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831ac820
	sub_831AC820(ctx, base);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x831a3030
	sub_831A3030(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x831a3030
	sub_831A3030(ctx, base);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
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

DEFINE_REX_FUNC(sub_831B1300) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// rlwinm r10,r4,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lfs f1,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831B3170) {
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
	// addi r4,r11,19552
	ctx.r4.s64 = r11.s64 + 19552;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831ad038
	sub_831AD038(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r30,r31,16
	r30.s64 = r31.s64 + 16;
	// addi r29,r31,12
	r29.s64 = r31.s64 + 12;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x831ac0a8
	sub_831AC0A8(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x831ac0a8
	sub_831AC0A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x831ac138
	sub_831AC138(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,20
	ctx.r3.s64 = r31.s64 + 20;
	// bl 0x831b2d90
	sub_831B2D90(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831B6AEC) {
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
	// addi r3,r31,128
	ctx.r3.s64 = ctx.r31.s64 + 128;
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

DEFINE_REX_FUNC(sub_831BA66C) {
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
	// lwz r11,148(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 148);
	// addi r3,r11,804
	ctx.r3.s64 = ctx.r11.s64 + 804;
	// bl 0x831b9c38
	sub_831B9C38(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831BF7F8) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x831bf470
	sub_831BF470(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x831bf89c
	if (!cr6.gt) goto loc_831BF89C;
	// li r6,0
	ctx.r6.s64 = 0;
loc_831BF838:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwzx r9,r6,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + r11.u32);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// beq cr6,0x831bf888
	if (cr6.eq) goto loc_831BF888;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
loc_831BF850:
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// lwz r4,4(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r4,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r4.u32);
	// lwz r3,8(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r3,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r3.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwzx r9,r10,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// bne cr6,0x831bf850
	if (!cr6.eq) goto loc_831BF850;
loc_831BF888:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r6,r6,4
	ctx.r6.s64 = ctx.r6.s64 + 4;
	// cmpw cr6,r5,r11
	cr6.compare<int32_t>(ctx.r5.s32, r11.s32, xer);
	// blt cr6,0x831bf838
	if (cr6.lt) goto loc_831BF838;
loc_831BF89C:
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

DEFINE_REX_FUNC(sub_831CE3A8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,828(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 828);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831ce4e0
	if (cr6.eq) goto loc_831CE4E0;
	// li r25,0
	r25.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r27,r25
	r27.u64 = r25.u64;
	// beq cr6,0x831ce4a0
	if (cr6.eq) goto loc_831CE4A0;
	// addi r30,r3,824
	r30.s64 = ctx.r3.s64 + 824;
	// mr r26,r25
	r26.u64 = r25.u64;
loc_831CE3DC:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x831ce460
	if (cr6.lt) goto loc_831CE460;
	// add r10,r11,r27
	ctx.r10.u64 = r11.u64 + r27.u64;
	// addi r31,r10,8
	r31.s64 = ctx.r10.s64 + 8;
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// beq cr6,0x831ce460
	if (cr6.eq) goto loc_831CE460;
	// mr r29,r25
	r29.u64 = r25.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x831ce450
	if (cr6.eq) goto loc_831CE450;
	// rlwinm r3,r31,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x831c8f00
	sub_831C8F00(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831ce450
	if (cr6.eq) goto loc_831CE450;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, xer);
	// blt cr6,0x831ce42c
	if (cr6.lt) goto loc_831CE42C;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
loc_831CE42C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831ce450
	if (cr6.eq) goto loc_831CE450;
	// mr r11,r25
	r11.u64 = r25.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_831CE43C:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// stwx r9,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x831ce43c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_831CE43C;
loc_831CE450:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
	// stw r29,0(r30)
	REX_STORE_U32(r30.u32 + 0, r29.u32);
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
loc_831CE460:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwzx r3,r11,r26
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r26.u32);
	// lhz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r3.u32 + 4);
	// extsh r11,r10
	r11.s64 = ctx.r10.s16;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x831ce484
	if (!cr6.eq) goto loc_831CE484;
	// lwz r4,832(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 832);
	// bl 0x831ca190
	sub_831CA190(ctx, base);
	// b 0x831ce48c
	goto loc_831CE48C;
loc_831CE484:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// sth r11,4(r3)
	REX_STORE_U16(ctx.r3.u32 + 4, r11.u16);
loc_831CE48C:
	// lwz r11,828(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 828);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x831ce3dc
	if (cr6.lt) goto loc_831CE3DC;
loc_831CE4A0:
	// lwz r3,824(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 824);
	// addi r11,r28,824
	r11.s64 = r28.s64 + 824;
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
	// stw r25,824(r28)
	REX_STORE_U32(r28.u32 + 824, r25.u32);
	// stw r25,828(r28)
	REX_STORE_U32(r28.u32 + 828, r25.u32);
	// rotlwi r3,r25,0
	ctx.r3.u64 = __builtin_rotateleft32(r25.u32, 0);
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
	// stw r25,824(r28)
	REX_STORE_U32(r28.u32 + 824, r25.u32);
	// stw r25,828(r28)
	REX_STORE_U32(r28.u32 + 828, r25.u32);
	// stw r25,832(r28)
	REX_STORE_U32(r28.u32 + 832, r25.u32);
	// lwz r3,736(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 736);
	// bl 0x831b76d0
	sub_831B76D0(ctx, base);
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lwz r11,-26536(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -26536);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,-26536(r10)
	REX_STORE_U32(ctx.r10.u32 + -26536, r11.u32);
loc_831CE4E0:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(__savevmx_111) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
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

DEFINE_REX_FUNC(sub_831E11F8) {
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
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831e1228
	if (cr0.eq) goto loc_831E1228;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r4,r11,29572
	ctx.r4.s64 = r11.s64 + 29572;
	// bl 0x831e0080
	sub_831E0080(ctx, base);
	// b 0x831e1234
	goto loc_831E1234;
loc_831E1228:
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r4,r11,2268
	ctx.r4.s64 = r11.s64 + 2268;
	// bl 0x831e11b0
	sub_831E11B0(ctx, base);
loc_831E1234:
	// li r11,1
	r11.s64 = 1;
	// stb r11,8232(r31)
	REX_STORE_U8(r31.u32 + 8232, r11.u8);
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

DEFINE_REX_FUNC(sub_831E4108) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r31,r11,11232
	r31.s64 = r11.s64 + 11232;
	// li r4,100
	ctx.r4.s64 = 100;
	// addi r3,r31,24
	ctx.r3.s64 = r31.s64 + 24;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// bl 0x831f0fec
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r11,60(r31)
	REX_STORE_U8(r31.u32 + 60, r11.u8);
	// stw r10,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r10.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r9,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r9.u32);
	// bl 0x822a8038
	sub_822A8038(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-22256
	ctx.r3.s64 = r11.s64 + -22256;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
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

DEFINE_REX_FUNC(sub_831E6910) {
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
	// lis r11,-32232
	r11.s64 = -2112356352;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// addi r4,r11,27360
	ctx.r4.s64 = r11.s64 + 27360;
	// addi r3,r10,16620
	ctx.r3.s64 = ctx.r10.s64 + 16620;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-6216
	ctx.r3.s64 = r11.s64 + -6216;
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

DEFINE_REX_FUNC(sub_831E7BB0) {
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
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,13628
	ctx.r3.s64 = r11.s64 + 13628;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-2960
	ctx.r3.s64 = r11.s64 + -2960;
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

DEFINE_REX_FUNC(sub_831E9100) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,520
	ctx.r3.s64 = r11.s64 + 520;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831E95D8) {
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
	// lis r11,-31959
	r11.s64 = -2094465024;
	// addi r3,r11,17340
	ctx.r3.s64 = r11.s64 + 17340;
	// bl 0x831d2e78
	sub_831D2E78(ctx, base);
	// lis r10,-31969
	ctx.r10.s64 = -2095120384;
	// addi r3,r10,1648
	ctx.r3.s64 = ctx.r10.s64 + 1648;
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

DEFINE_REX_FUNC(sub_831EB108) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-296
	ctx.r3.s64 = r11.s64 + -296;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EB900) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-360
	ctx.r3.s64 = r11.s64 + -360;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EC3D0) {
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
	// addi r31,r11,12188
	r31.s64 = r11.s64 + 12188;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831ec3f8
	if (cr6.eq) goto loc_831EC3F8;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_831EC3F8:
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

DEFINE_REX_FUNC(sub_831EFF60) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r10,-31963
	ctx.r10.s64 = -2094727168;
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// addi r11,r10,22024
	r11.s64 = ctx.r10.s64 + 22024;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r8,r8,-13280
	ctx.r8.s64 = ctx.r8.s64 + -13280;
	// lwz r10,22024(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 22024);
	// addi r9,r9,-7260
	ctx.r9.s64 = ctx.r9.s64 + -7260;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stwx r8,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r8.u32);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// b 0x82a8faa8
	sub_82A8FAA8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831FED50) {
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
	// subf r11,r3,r5
	r11.u64 = ctx.r5.u64 - ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// add r5,r11,r6
	ctx.r5.u64 = r11.u64 + ctx.r6.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// srawi r31,r3,2
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x3) != 0);
	r31.s64 = ctx.r3.s32 >> 2;
	// bl 0x831fd198
	sub_831FD198(ctx, base);
	// cmpwi cr6,r29,512
	cr6.compare<int32_t>(r29.s32, 512, xer);
	// ble cr6,0x831fee04
	if (!cr6.gt) goto loc_831FEE04;
loc_831FED88:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831fec78
	sub_831FEC78(ctx, base);
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831fed50
	sub_831FED50(ctx, base);
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831fec78
	sub_831FEC78(ctx, base);
	// rlwinm r11,r31,1,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// subf r9,r31,r28
	ctx.r9.u64 = r28.u64 - r31.u64;
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r10,r30
	r30.u64 = ctx.r10.u64 + r30.u64;
	// add r5,r11,r27
	ctx.r5.u64 = r11.u64 + r27.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r29,r31
	r29.u64 = r31.u64;
	// srawi r31,r31,2
	xer.ca = (r31.s32 < 0) & ((r31.u32 & 0x3) != 0);
	r31.s64 = r31.s32 >> 2;
	// bl 0x831fd198
	sub_831FD198(ctx, base);
	// cmpwi cr6,r29,512
	cr6.compare<int32_t>(r29.s32, 512, xer);
	// bgt cr6,0x831fed88
	if (cr6.gt) goto loc_831FED88;
loc_831FEE04:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x831fe878
	sub_831FE878(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

