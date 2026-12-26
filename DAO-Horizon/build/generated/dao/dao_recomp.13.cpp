#include "dao_funcs.13.h"

DEFINE_REX_FUNC(sub_8223CDD0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r3,40
	ctx.r3.s64 = 40;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8223cdfc
	if (cr0.eq) goto loc_8223CDFC;
	// stw r30,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r30.u32);
loc_8223CDFC:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8223ce08
	if (cr0.eq) goto loc_8223CE08;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
loc_8223CE08:
	// addic. r11,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	r11.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8223ce14
	if (cr0.eq) goto loc_8223CE14;
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
loc_8223CE14:
	// li r11,1
	r11.s64 = 1;
	// stb r30,37(r3)
	REX_STORE_U8(ctx.r3.u32 + 37, r30.u8);
	// addi r29,r31,20
	r29.s64 = r31.s64 + 20;
	// stb r11,36(r3)
	REX_STORE_U8(ctx.r3.u32 + 36, r11.u8);
	// li r4,0
	ctx.r4.s64 = 0;
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// stb r11,37(r3)
	REX_STORE_U8(ctx.r3.u32 + 37, r11.u8);
	// addi r11,r31,12
	r11.s64 = r31.s64 + 12;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stw r10,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r10.u32);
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
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// bl 0x8223d6a8
	sub_8223D6A8(ctx, base);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// std r11,12(r31)
	REX_STORE_U64(r31.u32 + 12, r11.u64);
	// bl 0x8223d778
	sub_8223D778(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8223d710
	sub_8223D710(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8224EC00) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,24(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lwz r4,20(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x8224ec1c
	if (cr6.lt) goto loc_8224EC1C;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x8224ec20
	goto loc_8224EC20;
loc_8224EC1C:
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
loc_8224EC20:
	// b 0x82625248
	sub_82625248(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8224F938) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r3,16
	r30.s64 = ctx.r3.s64 + 16;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8224f95c
	if (cr6.eq) goto loc_8224F95C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8224F95C:
	// li r29,0
	r29.s64 = 0;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// stw r29,4(r30)
	REX_STORE_U32(r30.u32 + 4, r29.u32);
	// stw r29,8(r30)
	REX_STORE_U32(r30.u32 + 8, r29.u32);
	// stw r29,12(r30)
	REX_STORE_U32(r30.u32 + 12, r29.u32);
	// bl 0x825fdae8
	sub_825FDAE8(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_822538D8) {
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
	// li r11,0
	r11.s64 = 0;
	// stb r4,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r4.u8);
	// addi r7,r3,24
	ctx.r7.s64 = ctx.r3.s64 + 24;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,82
	ctx.r3.s64 = ctx.r1.s64 + 82;
	// bl 0x82aa93c0
	sub_82AA93C0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,-1
	ctx.r3.s64 = -1;
	// blt 0x82253918
	if (cr0.lt) goto loc_82253918;
	// lhz r3,82(r1)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r1.u32 + 82);
loc_82253918:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822565A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r31,r10,7840
	r31.s64 = ctx.r10.s64 + 7840;
	// addi r10,r11,-6876
	ctx.r10.s64 = r11.s64 + -6876;
	// li r11,0
	r11.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r3,40
	ctx.r3.s64 = 40;
	// stb r11,4(r31)
	REX_STORE_U8(r31.u32 + 4, r11.u8);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stb r9,5(r31)
	REX_STORE_U8(r31.u32 + 5, ctx.r9.u8);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x822565ec
	if (cr0.eq) goto loc_822565EC;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
loc_822565EC:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822565f8
	if (cr0.eq) goto loc_822565F8;
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
loc_822565F8:
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// stw r3,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r3.u32);
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// stw r10,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r10.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// lfs f31,-10836(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -10836);
	f31.f64 = double(temp.f32);
	// stw r9,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r9.u32);
	// stfs f31,48(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 48, temp.u32);
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// bl 0x825dc8f0
	sub_825DC8F0(ctx, base);
	// addi r3,r31,52
	ctx.r3.s64 = r31.s64 + 52;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,52
	ctx.r3.s64 = r31.s64 + 52;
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
	// li r11,0
	r11.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// stw r10,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r10.u32);
	// li r3,40
	ctx.r3.s64 = 40;
	// stw r9,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r9.u32);
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8225668c
	if (cr0.eq) goto loc_8225668C;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
loc_8225668C:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82256698
	if (cr0.eq) goto loc_82256698;
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
loc_82256698:
	// li r11,0
	r11.s64 = 0;
	// stw r3,108(r31)
	REX_STORE_U32(r31.u32 + 108, ctx.r3.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stfs f31,140(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 140, temp.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,112(r31)
	REX_STORE_U32(r31.u32 + 112, r11.u32);
	// stw r10,120(r31)
	REX_STORE_U32(r31.u32 + 120, ctx.r10.u32);
	// li r4,8
	ctx.r4.s64 = 8;
	// stw r9,124(r31)
	REX_STORE_U32(r31.u32 + 124, ctx.r9.u32);
	// addi r3,r31,100
	ctx.r3.s64 = r31.s64 + 100;
	// stw r11,128(r31)
	REX_STORE_U32(r31.u32 + 128, r11.u32);
	// bl 0x825dc8f0
	sub_825DC8F0(ctx, base);
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r11,172(r31)
	REX_STORE_U32(r31.u32 + 172, r11.u32);
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,176
	ctx.r3.s64 = r31.s64 + 176;
	// bl 0x8261eff0
	sub_8261EFF0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,216(r31)
	REX_STORE_U8(r31.u32 + 216, r11.u8);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

DEFINE_REX_FUNC(sub_822575A0) {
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
	// addi r4,r3,176
	ctx.r4.s64 = ctx.r3.s64 + 176;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261ed38
	sub_8261ED38(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261edc0
	sub_8261EDC0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82257628
	sub_82257628(ctx, base);
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8225760c
	if (!cr6.eq) goto loc_8225760C;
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
loc_8225760C:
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

DEFINE_REX_FUNC(sub_82260EF0) {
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
	// lfs f1,108(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 108);
	ctx.f1.f64 = double(temp.f32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82260f44
	if (!cr0.eq) goto loc_82260F44;
	// lfs f1,112(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82260f44
	if (!cr0.eq) goto loc_82260F44;
	// lfs f1,116(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 116);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x82260f48
	if (cr0.eq) goto loc_82260F48;
loc_82260F44:
	// li r11,0
	r11.s64 = 0;
loc_82260F48:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82260f58
	if (!cr0.eq) goto loc_82260F58;
loc_82260F50:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x822610f4
	goto loc_822610F4;
loc_82260F58:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f0,108(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 108);
	f0.f64 = double(temp.f32);
	// addi r29,r11,-27328
	r29.s64 = r11.s64 + -27328;
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x82260f50
	if (cr6.lt) goto loc_82260F50;
	// lfs f0,112(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 112);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x82260f50
	if (cr6.lt) goto loc_82260F50;
	// lfs f0,116(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 116);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x82260f50
	if (cr6.lt) goto loc_82260F50;
	// lfs f1,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// addi r31,r30,8
	r31.s64 = r30.s64 + 8;
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261044
	if (!cr0.eq) goto loc_82261044;
	// lfs f1,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261044
	if (!cr0.eq) goto loc_82261044;
	// lfs f1,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261044
	if (!cr0.eq) goto loc_82261044;
	// lfs f1,12(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261044
	if (!cr0.eq) goto loc_82261044;
	// lfs f1,16(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261044
	if (!cr0.eq) goto loc_82261044;
	// lfs f1,20(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261044
	if (!cr0.eq) goto loc_82261044;
	// lfs f1,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261044
	if (!cr0.eq) goto loc_82261044;
	// lfs f1,28(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261044
	if (!cr0.eq) goto loc_82261044;
	// lfs f1,32(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x82261048
	if (cr0.eq) goto loc_82261048;
loc_82261044:
	// li r11,0
	r11.s64 = 0;
loc_82261048:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261058
	if (!cr0.eq) goto loc_82261058;
	// li r11,0
	r11.s64 = 0;
	// b 0x822610a8
	goto loc_822610A8;
loc_82261058:
	// lfs f1,36(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261098
	if (!cr0.eq) goto loc_82261098;
	// lfs f1,40(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82261098
	if (!cr0.eq) goto loc_82261098;
	// lfs f1,44(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a97010
	sub_82A97010(ctx, base);
	// andi. r11,r3,519
	r11.u64 = ctx.r3.u64 & 519;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmpwi r11,0
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x8226109c
	if (cr0.eq) goto loc_8226109C;
loc_82261098:
	// li r11,0
	r11.s64 = 0;
loc_8226109C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_822610A8:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82260f50
	if (cr0.eq) goto loc_82260F50;
	// lhz r11,60(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 60);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, xer);
	// bge cr6,0x82260f50
	if (!cr6.lt) goto loc_82260F50;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, xer);
	// bge cr6,0x82260f50
	if (!cr6.lt) goto loc_82260F50;
	// lhz r11,62(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 62);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// beq cr6,0x82260f50
	if (cr6.eq) goto loc_82260F50;
	// lfs f0,76(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 76);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x822610f0
	if (cr6.eq) goto loc_822610F0;
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// li r3,0
	ctx.r3.s64 = 0;
	// blt cr6,0x822610f4
	if (cr6.lt) goto loc_822610F4;
loc_822610F0:
	// li r3,1
	ctx.r3.s64 = 1;
loc_822610F4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_822823F8) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82282428
	if (!cr6.eq) goto loc_82282428;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x82282434
	goto loc_82282434;
loc_82282428:
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r9,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 1;
loc_82282434:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x822826f0
	if (cr6.eq) goto loc_822826F0;
	// lwz r31,8(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// subf r11,r11,r31
	r11.u64 = r31.u64 - r11.u64;
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r8,r30
	cr6.compare<uint32_t>(ctx.r8.u32, r30.u32, xer);
	// bge cr6,0x822824a4
	if (!cr6.lt) goto loc_822824A4;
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
	// b 0x822826f0
	goto loc_822826F0;
loc_822824A4:
	// add r8,r11,r30
	ctx.r8.u64 = r11.u64 + r30.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bge cr6,0x822825e4
	if (!cr6.lt) goto loc_822825E4;
	// rlwinm r11,r9,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// li r26,0
	r26.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x822824c8
	if (cr6.lt) goto loc_822824C8;
	// add r26,r11,r9
	r26.u64 = r11.u64 + ctx.r9.u64;
loc_822824C8:
	// cmplw cr6,r26,r8
	cr6.compare<uint32_t>(r26.u32, ctx.r8.u32, xer);
	// bge cr6,0x822824d4
	if (!cr6.lt) goto loc_822824D4;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
loc_822824D4:
	// mr r31,r26
	r31.u64 = r26.u64;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x8228251c
	if (cr6.eq) goto loc_8228251C;
	// li r11,-1
	r11.s64 = -1;
	// twllei r26,0
	if (r26.s32 == 0 || r26.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r26
	r11.u64 = uint32_t(r26.u32 ? r11.u32 / r26.u32 : 0);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bge cr6,0x8228251c
	if (!cr6.lt) goto loc_8228251C;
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
loc_8228251C:
	// rlwinm r3,r31,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// subf r11,r11,r28
	r11.u64 = r28.u64 - r11.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// srawi r27,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r27.s64 = r11.s32 >> 1;
	// rlwinm r11,r27,1,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// beq cr6,0x82282558
	if (cr6.eq) goto loc_82282558;
	// mtctr r30
	ctr.u64 = r30.u64;
	// addi r11,r11,-2
	r11.s64 = r11.s64 + -2;
loc_8228254C:
	// lhz r10,0(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 0);
	// sthu r10,2(r11)
	ea = 2 + r11.u32;
	REX_STORE_U16(ea, ctx.r10.u16);
	r11.u32 = ea;
	// bdnz 0x8228254c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8228254C;
loc_82282558:
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subf r11,r5,r28
	r11.u64 = r28.u64 - ctx.r5.u64;
	// srawi. r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82282578
	if (cr0.eq) goto loc_82282578;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_82282578:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r11,r28,r11
	r11.u64 = r11.u64 - r28.u64;
	// srawi. r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822825a4
	if (cr0.eq) goto loc_822825A4;
	// add r10,r27,r30
	ctx.r10.u64 = r27.u64 + r30.u64;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r10,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// add r3,r11,r31
	ctx.r3.u64 = r11.u64 + r31.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_822825A4:
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// subf r11,r3,r11
	r11.u64 = r11.u64 - ctx.r3.u64;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// beq cr6,0x822825c4
	if (cr6.eq) goto loc_822825C4;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_822825C4:
	// rlwinm r11,r26,1,0,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// stw r11,12(r29)
	REX_STORE_U32(r29.u32 + 12, r11.u32);
	// stw r10,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r10.u32);
	// b 0x822826f0
	goto loc_822826F0;
loc_822825E4:
	// subf r11,r28,r31
	r11.u64 = r31.u64 - r28.u64;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bge cr6,0x82282678
	if (!cr6.lt) goto loc_82282678;
	// lhz r31,0(r25)
	r31.u64 = REX_LOAD_U16(r25.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82282618
	if (cr0.eq) goto loc_82282618;
	// rlwinm r4,r11,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r6,r4
	ctx.r6.u64 = ctx.r4.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// add r3,r11,r28
	ctx.r3.u64 = r11.u64 + r28.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_82282618:
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r11,r28,r10
	r11.u64 = ctx.r10.u64 - r28.u64;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// subf. r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82282644
	if (cr0.eq) goto loc_82282644;
	// addi r10,r10,-2
	ctx.r10.s64 = ctx.r10.s64 + -2;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82282644
	if (cr0.eq) goto loc_82282644;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_8228263C:
	// sthu r31,2(r10)
	ea = 2 + ctx.r10.u32;
	REX_STORE_U16(ea, r31.u16);
	ctx.r10.u32 = ea;
	// bdnz 0x8228263c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8228263C;
loc_82282644:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// beq cr6,0x822826f0
	if (cr6.eq) goto loc_822826F0;
loc_82282664:
	// sth r31,0(r9)
	REX_STORE_U16(ctx.r9.u32 + 0, r31.u16);
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82282664
	if (!cr6.eq) goto loc_82282664;
	// b 0x822826f0
	goto loc_822826F0;
loc_82282678:
	// rlwinm r27,r30,1,0,30
	r27.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lhz r25,0(r25)
	r25.u64 = REX_LOAD_U16(r25.u32 + 0);
	// subf r30,r27,r31
	r30.u64 = r31.u64 - r27.u64;
	// subf r11,r30,r31
	r11.u64 = r31.u64 - r30.u64;
	// srawi. r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r26,r6,r31
	r26.u64 = ctx.r6.u64 + r31.u64;
	// beq 0x822826a8
	if (cr0.eq) goto loc_822826A8;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_822826A8:
	// subf r11,r28,r30
	r11.u64 = r30.u64 - r28.u64;
	// stw r26,8(r29)
	REX_STORE_U32(r29.u32 + 8, r26.u32);
	// srawi. r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x822826d0
	if (!cr0.gt) goto loc_822826D0;
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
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
loc_822826D0:
	// add r10,r27,r28
	ctx.r10.u64 = r27.u64 + r28.u64;
	// mr r11,r28
	r11.u64 = r28.u64;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// beq cr6,0x822826f0
	if (cr6.eq) goto loc_822826F0;
loc_822826E0:
	// sth r25,0(r11)
	REX_STORE_U16(r11.u32 + 0, r25.u16);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x822826e0
	if (!cr6.eq) goto loc_822826E0;
loc_822826F0:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_822B8060) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,5232
	ctx.r3.s64 = r11.s64 + 5232;
	// lwz r11,-5748(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -5748);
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
	// stw r11,-5748(r10)
	REX_STORE_U32(ctx.r10.u32 + -5748, r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822C2298) {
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
	// bl 0x822c8760
	sub_822C8760(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822c2388
	if (cr0.eq) goto loc_822C2388;
	// lwz r10,540(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 540);
	// addi r11,r31,532
	r11.s64 = r31.s64 + 532;
	// lwz r9,536(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 536);
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x822c2388
	if (cr6.lt) goto loc_822C2388;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// rlwinm. r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822c22f4
	if (cr0.eq) goto loc_822C22F4;
	// addi r7,r10,-4
	ctx.r7.s64 = ctx.r10.s64 + -4;
	// b 0x822c22fc
	goto loc_822C22FC;
loc_822C22F4:
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r7,r11,-5616
	ctx.r7.s64 = r11.s64 + -5616;
loc_822C22FC:
	// lwz r9,520(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 520);
	// addi r10,r31,516
	ctx.r10.s64 = r31.s64 + 516;
	// lwz r8,524(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 524);
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x822c2330
	if (cr6.eq) goto loc_822C2330;
	// lwz r7,0(r7)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
loc_822C2318:
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r6,r7
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r7.s32, xer);
	// beq cr6,0x822c2330
	if (cr6.eq) goto loc_822C2330;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x822c2318
	if (!cr6.eq) goto loc_822C2318;
loc_822C2330:
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// beq cr6,0x822c2388
	if (cr6.eq) goto loc_822C2388;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x822c2388
	if (cr6.eq) goto loc_822C2388;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// subf r10,r10,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// divwu r9,r11,r10
	ctx.r9.u64 = uint32_t(ctx.r10.u32 ? r11.u32 / ctx.r10.u32 : 0);
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// mullw r10,r9,r10
	ctx.r10.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// subf r30,r10,r11
	r30.u64 = r11.u64 - ctx.r10.u64;
	// bl 0x822c16e8
	sub_822C16E8(ctx, base);
	// lwz r10,520(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 520);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x822c1668
	sub_822C1668(ctx, base);
loc_822C2388:
	// li r3,1
	ctx.r3.s64 = 1;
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

DEFINE_REX_FUNC(sub_822DB960) {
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
	// blt cr6,0x822db990
	if (cr6.lt) goto loc_822DB990;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822db994
	goto loc_822DB994;
loc_822DB990:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822DB994:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32209
	r11.s64 = -2110849024;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,-11896
	r11.s64 = r11.s64 + -11896;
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

DEFINE_REX_FUNC(sub_822E0C10) {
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
	// blt cr6,0x822e0c40
	if (cr6.lt) goto loc_822E0C40;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822e0c44
	goto loc_822E0C44;
loc_822E0C40:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822E0C44:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,20080
	r11.s64 = r11.s64 + 20080;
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
	// bl 0x822c8ff8
	sub_822C8FF8(ctx, base);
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

DEFINE_REX_FUNC(sub_822E4C10) {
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
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x822e4c5c
	if (cr0.eq) goto loc_822E4C5C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// addi r9,r11,29848
	ctx.r9.s64 = r11.s64 + 29848;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x822e4c60
	goto loc_822E4C60;
loc_822E4C5C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E4C60:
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

DEFINE_REX_FUNC(sub_822E9638) {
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
	// lwz r10,-3896(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -3896);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,6032
	ctx.r5.s64 = r11.s64 + 6032;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822e9688
	if (!cr0.eq) goto loc_822E9688;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,-3896(r9)
	REX_STORE_U32(ctx.r9.u32 + -3896, ctx.r10.u32);
	// bne 0x822e9684
	if (!cr0.eq) goto loc_822E9684;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822E9684:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822E9688:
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

DEFINE_REX_FUNC(sub_822EEDE0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,5592
	ctx.r3.s64 = r11.s64 + 5592;
	// lwz r11,-3408(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + -3408);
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
	// stw r11,-3408(r9)
	REX_STORE_U32(ctx.r9.u32 + -3408, r11.u32);
	// addi r9,r8,4736
	ctx.r9.s64 = ctx.r8.s64 + 4736;
	// lwz r11,-8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8848);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x822eee2c
	if (!cr0.eq) goto loc_822EEE2C;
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
loc_822EEE2C:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822F3238) {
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
	// lwz r10,-5288(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -5288);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,5720
	ctx.r5.s64 = r11.s64 + 5720;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822f3288
	if (!cr0.eq) goto loc_822F3288;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,-5288(r9)
	REX_STORE_U32(ctx.r9.u32 + -5288, ctx.r10.u32);
	// bne 0x822f3284
	if (!cr0.eq) goto loc_822F3284;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822F3284:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822F3288:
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

DEFINE_REX_FUNC(sub_82305668) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r5,r10
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r10.u32, xer);
	// bne cr6,0x82305774
	if (!cr6.eq) goto loc_82305774;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bne cr6,0x82305774
	if (!cr6.eq) goto loc_82305774;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x823056bc
	goto loc_823056BC;
loc_823056A4:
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
loc_823056BC:
	// lbz r11,17(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823056a4
	if (cr0.eq) goto loc_823056A4;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r10,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r10.u32);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r11,8(r11)
	REX_STORE_U32(r11.u32 + 8, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// b 0x82305780
	goto loc_82305780;
loc_823056F8:
	// lbz r11,17(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 17);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82305768
	if (!cr0.eq) goto loc_82305768;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lbz r11,17(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 17);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8230573c
	if (!cr0.eq) goto loc_8230573C;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82305728
	goto loc_82305728;
loc_82305720:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82305728:
	// lbz r9,17(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 17);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82305720
	if (cr0.eq) goto loc_82305720;
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// b 0x82305768
	goto loc_82305768;
loc_8230573C:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x82305758
	goto loc_82305758;
loc_82305744:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// bne cr6,0x82305764
	if (!cr6.eq) goto loc_82305764;
	// mr r31,r11
	r31.u64 = r11.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
loc_82305758:
	// lbz r10,17(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 17);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x82305744
	if (cr0.eq) goto loc_82305744;
loc_82305764:
	// mr r31,r11
	r31.u64 = r11.u64;
loc_82305768:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82305790
	sub_82305790(ctx, base);
loc_82305774:
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// bne cr6,0x823056f8
	if (!cr6.eq) goto loc_823056F8;
	// stw r31,0(r28)
	REX_STORE_U32(r28.u32 + 0, r31.u32);
loc_82305780:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8233F570) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233f5e0
	if (!cr0.eq) goto loc_8233F5E0;
loc_8233F5A8:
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
	// li r3,-639
	ctx.r3.s64 = -639;
loc_8233F5CC:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8233F5E0:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8233f5a8
	if (cr0.eq) goto loc_8233F5A8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233f634
	if (!cr0.eq) goto loc_8233F634;
	// li r31,-639
	r31.s64 = -639;
loc_8233F60C:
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8233f5cc
	goto loc_8233F5CC;
loc_8233F634:
	// lwz r11,148(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// ble cr6,0x8233f64c
	if (!cr6.gt) goto loc_8233F64C;
	// li r4,-1
	ctx.r4.s64 = -1;
	// b 0x8233f670
	goto loc_8233F670;
loc_8233F64C:
	// lwz r11,120(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8233f660
	if (!cr6.lt) goto loc_8233F660;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
loc_8233F660:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8261e128
	sub_8261E128(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_8233F670:
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263ee00
	sub_8263EE00(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233f688
	if (!cr0.eq) goto loc_8233F688;
	// li r31,-638
	r31.s64 = -638;
	// b 0x8233f60c
	goto loc_8233F60C;
loc_8233F688:
	// li r31,0
	r31.s64 = 0;
	// b 0x8233f60c
	goto loc_8233F60C;
}

DEFINE_REX_FUNC(sub_82354308) {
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
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82354340
	if (!cr0.eq) goto loc_82354340;
loc_82354338:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x82354388
	goto loc_82354388;
loc_82354340:
	// li r11,1
	r11.s64 = 1;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// ble cr6,0x82354364
	if (!cr6.gt) goto loc_82354364;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82354338
	if (cr0.eq) goto loc_82354338;
loc_82354364:
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x8249fdc8
	sub_8249FDC8(ctx, base);
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263eec0
	sub_8263EEC0(ctx, base);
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
loc_82354388:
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

DEFINE_REX_FUNC(sub_8235A2A0) {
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235a2d0
	if (!cr0.eq) goto loc_8235A2D0;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8235a2f8
	goto loc_8235A2F8;
loc_8235A2D0:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824a5de8
	sub_824A5DE8(ctx, base);
	// lwz r11,9292(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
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
loc_8235A2F8:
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

DEFINE_REX_FUNC(sub_8235E9E8) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,0
	r11.s64 = 0;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r10,-1
	ctx.r10.s64 = -1;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r30,r11,-27328
	r30.s64 = r11.s64 + -27328;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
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
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235ea58
	if (!cr0.eq) goto loc_8235EA58;
loc_8235EA3C:
	// li r3,-639
	ctx.r3.s64 = -639;
loc_8235EA40:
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
loc_8235EA58:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8235ea3c
	if (cr0.eq) goto loc_8235EA3C;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ef18
	sub_8263EF18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8235ea3c
	if (cr0.eq) goto loc_8235EA3C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x8263ee58
	sub_8263EE58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8235ea3c
	if (cr0.eq) goto loc_8235EA3C;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235ead4
	if (!cr0.eq) goto loc_8235EAD4;
	// li r31,-639
	r31.s64 = -639;
loc_8235EABC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8235ea40
	goto loc_8235EA40;
loc_8235EAD4:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lfs f13,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f12,104(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// bl 0x8234bef0
	sub_8234BEF0(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// ld r5,96(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// lfs f1,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f1.f64 = double(temp.f32);
	// rldicr r6,r11,32,63
	ctx.r6.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x824affe0
	sub_824AFFE0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// bl 0x8263f370
	sub_8263F370(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235eb40
	if (!cr0.eq) goto loc_8235EB40;
	// li r31,-638
	r31.s64 = -638;
	// b 0x8235eabc
	goto loc_8235EABC;
loc_8235EB40:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8235eb64
	if (cr6.eq) goto loc_8235EB64;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x823440b8
	sub_823440B8(ctx, base);
loc_8235EB64:
	// li r31,0
	r31.s64 = 0;
	// b 0x8235eabc
	goto loc_8235EABC;
}

DEFINE_REX_FUNC(sub_8237D4F0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,1380(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1380);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lbz r10,1412(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 1412);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// stw r11,1380(r3)
	REX_STORE_U32(ctx.r3.u32 + 1380, r11.u32);
	// beq 0x8237d888
	if (cr0.eq) goto loc_8237D888;
	// lwz r11,1384(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1384);
	// li r26,0
	r26.s64 = 0;
	// addi r30,r3,1272
	r30.s64 = ctx.r3.s64 + 1272;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// stw r26,1408(r3)
	REX_STORE_U32(ctx.r3.u32 + 1408, r26.u32);
	// stb r26,1412(r3)
	REX_STORE_U8(ctx.r3.u32 + 1412, r26.u8);
	// addi r11,r3,1532
	r11.s64 = ctx.r3.s64 + 1532;
	// stw r10,1384(r3)
	REX_STORE_U32(ctx.r3.u32 + 1384, ctx.r10.u32);
	// stw r26,1352(r3)
	REX_STORE_U32(ctx.r3.u32 + 1352, r26.u32);
	// stw r26,1356(r3)
	REX_STORE_U32(ctx.r3.u32 + 1356, r26.u32);
	// stw r26,1268(r3)
	REX_STORE_U32(ctx.r3.u32 + 1268, r26.u32);
	// lwz r10,1536(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 1536);
	// lwz r11,1540(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1540);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// subf r9,r10,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r10.u64;
	// rlwinm r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	// srawi r27,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r27.s64 = ctx.r9.s32 >> 2;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// stw r27,1368(r3)
	REX_STORE_U32(ctx.r3.u32 + 1368, r27.u32);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lwz r5,1280(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 1280);
	// subfe r8,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r3,1276(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 1276);
	// subf r9,r3,r5
	ctx.r9.u64 = ctx.r5.u64 - ctx.r3.u64;
	// srawi. r11,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r11.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// and r25,r8,r10
	r25.u64 = ctx.r8.u64 & ctx.r10.u64;
	// beq 0x8237d5b8
	if (cr0.eq) goto loc_8237D5B8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8237d5b8
	if (cr6.eq) goto loc_8237D5B8;
	// cmplw cr6,r3,r5
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r5.u32, xer);
	// beq cr6,0x8237d5b8
	if (cr6.eq) goto loc_8237D5B8;
	// subf r11,r5,r5
	r11.u64 = ctx.r5.u64 - ctx.r5.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r29,r6,r3
	r29.u64 = ctx.r6.u64 + ctx.r3.u64;
	// ble 0x8237d5b4
	if (!cr0.gt) goto loc_8237D5B4;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_8237D5B4:
	// stw r29,8(r30)
	REX_STORE_U32(r30.u32 + 8, r29.u32);
loc_8237D5B8:
	// lwz r3,1292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1292);
	// addi r29,r31,1288
	r29.s64 = r31.s64 + 1288;
	// lwz r5,1296(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 1296);
	// subf r11,r3,r5
	r11.u64 = ctx.r5.u64 - ctx.r3.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8237d600
	if (cr0.eq) goto loc_8237D600;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8237d600
	if (cr6.eq) goto loc_8237D600;
	// cmplw cr6,r3,r5
	cr6.compare<uint32_t>(ctx.r3.u32, ctx.r5.u32, xer);
	// beq cr6,0x8237d600
	if (cr6.eq) goto loc_8237D600;
	// subf r11,r5,r5
	r11.u64 = ctx.r5.u64 - ctx.r5.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// rlwinm r6,r11,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r28,r6,r3
	r28.u64 = ctx.r6.u64 + ctx.r3.u64;
	// ble 0x8237d5fc
	if (!cr0.gt) goto loc_8237D5FC;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_8237D5FC:
	// stw r28,8(r29)
	REX_STORE_U32(r29.u32 + 8, r28.u32);
loc_8237D600:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x8237d6fc
	if (cr6.eq) goto loc_8237D6FC;
	// mr r24,r27
	r24.u64 = r27.u64;
loc_8237D60C:
	// lwz r3,0(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 0);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x8237d6f0
	if (cr0.eq) goto loc_8237D6F0;
	// lwz r11,636(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 636);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8237d6f0
	if (cr6.eq) goto loc_8237D6F0;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8237daf8
	sub_8237DAF8(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x8237eab0
	sub_8237EAB0(ctx, base);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r27,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8237d658
	if (!cr6.eq) goto loc_8237D658;
	// mr r10,r26
	ctx.r10.u64 = r26.u64;
	// b 0x8237d664
	goto loc_8237D664;
loc_8237D658:
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
loc_8237D664:
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8237d688
	if (!cr6.lt) goto loc_8237D688;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r27,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r27.u32);
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// b 0x8237d698
	goto loc_8237D698;
loc_8237D688:
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823c8ac0
	sub_823C8AC0(ctx, base);
loc_8237D698:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r27,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8237d6b0
	if (!cr6.eq) goto loc_8237D6B0;
	// mr r10,r26
	ctx.r10.u64 = r26.u64;
	// b 0x8237d6bc
	goto loc_8237D6BC;
loc_8237D6B0:
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
loc_8237D6BC:
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8237d6e0
	if (!cr6.lt) goto loc_8237D6E0;
	// addi r11,r4,4
	r11.s64 = ctx.r4.s64 + 4;
	// stw r27,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r27.u32);
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// b 0x8237d6f0
	goto loc_8237D6F0;
loc_8237D6E0:
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x823c8ac0
	sub_823C8AC0(ctx, base);
loc_8237D6F0:
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// addi r25,r25,4
	r25.s64 = r25.s64 + 4;
	// bne 0x8237d60c
	if (!cr0.eq) goto loc_8237D60C;
loc_8237D6FC:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,8(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r3,4(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r26,0(r11)
	REX_STORE_U8(r11.u32 + 0, r26.u8);
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82380798
	sub_82380798(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,8(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r26,0(r11)
	REX_STORE_U8(r11.u32 + 0, r26.u8);
	// srawi r5,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r10.s32 >> 2;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x82380910
	sub_82380910(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm. r11,r11,0,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8237d888
	if (cr0.eq) goto loc_8237D888;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & r11.u64;
	// addic. r11,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	r11.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8237d7a0
	if (cr0.eq) goto loc_8237D7A0;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_8237D788:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// stw r8,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, ctx.r8.u32);
	// bdnz 0x8237d788
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237D788;
loc_8237D7A0:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & r11.u64;
	// addic. r11,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	r11.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8237d7f0
	if (cr0.eq) goto loc_8237D7F0;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_8237D7D8:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// stw r8,16(r9)
	REX_STORE_U32(ctx.r9.u32 + 16, ctx.r8.u32);
	// bdnz 0x8237d7d8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8237D7D8;
loc_8237D7F0:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r5,r1,104
	ctx.r5.s64 = ctx.r1.s64 + 104;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// lwz r7,4(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// lwz r28,8(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r29,4(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// srawi r8,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r8.s64 = r11.s32 >> 2;
	// lwz r11,1276(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1276);
	// subf r7,r7,r10
	ctx.r7.u64 = ctx.r10.u64 - ctx.r7.u64;
	// lwz r10,1292(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 1292);
	// srawi r30,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r30.s64 = ctx.r9.s32 >> 2;
	// srawi r7,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r7.s32 >> 2;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// subf r8,r29,r28
	ctx.r8.u64 = r28.u64 - r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// stw r7,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// lwz r11,-4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -4);
	// lwz r10,-4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// stw r9,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r9.u32);
	// stw r8,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r8.u32);
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// bl 0x8237e450
	sub_8237E450(ctx, base);
	// stw r3,1268(r31)
	REX_STORE_U32(r31.u32 + 1268, ctx.r3.u32);
loc_8237D888:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_823C49B8) {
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
	PPCVRegister v63{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,4(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// ble cr6,0x823c4acc
	if (!cr6.gt) goto loc_823C4ACC;
	// lis r11,4095
	r11.s64 = 268369920;
	// lwz r29,0(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r30,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r30.u32);
	// rlwinm r3,r30,4,0,27
	ctx.r3.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// ble cr6,0x823c49fc
	if (!cr6.gt) goto loc_823C49FC;
	// li r3,-1
	ctx.r3.s64 = -1;
loc_823C49FC:
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823c4a38
	if (cr0.eq) goto loc_823C4A38;
	// addic. r10,r30,-1
	xer.ca = r30.u32 > 0;
	ctx.r10.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// blt 0x823c4a3c
	if (cr0.lt) goto loc_823C4A3C;
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r8,r8,-4752
	ctx.r8.s64 = ctx.r8.s64 + -4752;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_823C4A28:
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// bdnz 0x823c4a28
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_823C4A28;
	// b 0x823c4a3c
	goto loc_823C4A3C;
loc_823C4A38:
	// li r11,0
	r11.s64 = 0;
loc_823C4A3C:
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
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
	// beq 0x823c4abc
	if (cr0.eq) goto loc_823C4ABC;
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r11,r29
	r11.u64 = r29.u64;
loc_823C4A70:
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// beq cr6,0x823c4a88
	if (cr6.eq) goto loc_823C4A88;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_823C4A88:
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// lwz r7,8(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// subf r7,r9,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r9.u64;
	// sradi r6,r7,31
	xer.ca = (ctx.r7.s64 < 0) & ((ctx.r7.u64 & 0x7FFFFFFF) != 0);
	ctx.r6.s64 = ctx.r7.s64 >> 31;
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rotlwi r6,r6,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// and r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 & ctx.r7.u64;
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// blt cr6,0x823c4a70
	if (cr6.lt) goto loc_823C4A70;
loc_823C4ABC:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x823c4acc
	if (cr6.eq) goto loc_823C4ACC;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823C4ACC:
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x823c4ae8
	if (cr6.eq) goto loc_823C4AE8;
	// rlwinm r5,r30,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_823C4AE8:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_823D6088) {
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
	// lwz r10,164(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 164);
	// addi r11,r3,164
	r11.s64 = ctx.r3.s64 + 164;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ori r11,r10,34
	r11.u64 = ctx.r10.u64 | 34;
	// stw r11,164(r3)
	REX_STORE_U32(ctx.r3.u32 + 164, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// oris r11,r11,2
	r11.u64 = r11.u64 | 131072;
	// stw r11,164(r3)
	REX_STORE_U32(ctx.r3.u32 + 164, r11.u32);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r3,712(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 712);
	// bl 0x82725070
	sub_82725070(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r31,-164
	ctx.r3.s64 = r31.s64 + -164;
	// bl 0x823d54a8
	sub_823D54A8(ctx, base);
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

DEFINE_REX_FUNC(sub_823EDCE8) {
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
	// li r31,0
	r31.s64 = 0;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// addi r4,r3,176
	ctx.r4.s64 = ctx.r3.s64 + 176;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// subf r11,r29,r11
	r11.u64 = r11.u64 - r29.u64;
	// srawi. r28,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r28.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x823edd54
	if (cr0.eq) goto loc_823EDD54;
	// mr r30,r29
	r30.u64 = r29.u64;
loc_823EDD2C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r11,104
	ctx.r3.s64 = r11.s64 + 104;
	// bl 0x8261c350
	sub_8261C350(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823edd70
	if (!cr0.eq) goto loc_823EDD70;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// blt cr6,0x823edd2c
	if (cr6.lt) goto loc_823EDD2C;
loc_823EDD54:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x823edd64
	if (cr6.eq) goto loc_823EDD64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823EDD64:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823EDD68:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
loc_823EDD70:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// lwzx r31,r11,r29
	r31.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// beq cr6,0x823edd88
	if (cr6.eq) goto loc_823EDD88;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823EDD88:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x823edd68
	goto loc_823EDD68;
}

DEFINE_REX_FUNC(sub_823F7208) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,288(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 288);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt 0x823f7240
	if (cr0.gt) goto loc_823F7240;
	// li r11,1
	r11.s64 = 1;
	// stb r11,40(r31)
	REX_STORE_U8(r31.u32 + 40, r11.u8);
	// b 0x823f7334
	goto loc_823F7334;
loc_823F7240:
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x823f7334
	if (cr0.eq) goto loc_823F7334;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lbz r10,18(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 18);
	// li r9,0
	ctx.r9.s64 = 0;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// stb r9,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// rlwinm r29,r10,27,31,31
	r29.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// bl 0x82282b00
	sub_82282B00(ctx, base);
	// addi r4,r30,304
	ctx.r4.s64 = r30.s64 + 304;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// bl 0x822a5bd0
	sub_822A5BD0(ctx, base);
	// lfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f0.u64);
	// lwz r29,100(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lbz r11,32(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f0,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f0.u64);
	// lwz r30,100(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// stw r29,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r29.u32);
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// bne 0x823f72d8
	if (!cr0.eq) goto loc_823F72D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823f5090
	sub_823F5090(ctx, base);
loc_823F72D8:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// bne cr6,0x823f72f0
	if (!cr6.eq) goto loc_823F72F0;
	// lwz r11,116(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 116);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, xer);
	// beq cr6,0x823f7334
	if (cr6.eq) goto loc_823F7334;
loc_823F72F0:
	// lbz r11,18(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 18);
	// stw r30,112(r31)
	REX_STORE_U32(r31.u32 + 112, r30.u32);
	// stw r29,116(r31)
	REX_STORE_U32(r31.u32 + 116, r29.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x823f7334
	if (!cr0.eq) goto loc_823F7334;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r31,28
	ctx.r4.s64 = r31.s64 + 28;
	// addi r3,r11,13068
	ctx.r3.s64 = r11.s64 + 13068;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// addi r3,r11,13084
	ctx.r3.s64 = r11.s64 + 13084;
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r11,13100
	ctx.r3.s64 = r11.s64 + 13100;
	// bl 0x822978e8
	sub_822978E8(ctx, base);
loc_823F7334:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8240C908) {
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
	// bl 0x82403fc0
	sub_82403FC0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8240b8f0
	sub_8240B8F0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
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

DEFINE_REX_FUNC(sub_8240F8D8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,7024
	ctx.r3.s64 = r11.s64 + 7024;
	// lwz r11,2148(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 2148);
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
	// stw r11,2148(r9)
	REX_STORE_U32(ctx.r9.u32 + 2148, r11.u32);
	// addi r9,r8,4736
	ctx.r9.s64 = ctx.r8.s64 + 4736;
	// lwz r11,-8848(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8848);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8240f924
	if (!cr0.eq) goto loc_8240F924;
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
loc_8240F924:
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82410D40) {
	REX_FUNC_PROLOGUE();
	// b 0x825e14e0
	sub_825E14E0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82412AF8) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r29,r11,-3640
	r29.s64 = r11.s64 + -3640;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82289f70
	sub_82289F70(ctx, base);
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
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r31,212(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82412bbc
	if (cr6.eq) goto loc_82412BBC;
	// li r11,0
	r11.s64 = 0;
	// stw r11,140(r31)
	REX_STORE_U32(r31.u32 + 140, r11.u32);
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
	// li r11,136
	r11.s64 = 136;
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// lwz r10,92(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 92);
	// stfiwx f0,r31,r11
	REX_STORE_U32(r31.u32 + r11.u32, f0.u32);
	// lwz r3,536(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 536);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82412ba0
	if (cr0.eq) goto loc_82412BA0;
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
loc_82412BA0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82339450
	sub_82339450(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82339348
	sub_82339348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823397d0
	sub_823397D0(ctx, base);
loc_82412BBC:
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lwz r3,536(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 536);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,276(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 276);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r11,196(r30)
	REX_STORE_U32(r30.u32 + 196, r11.u32);
	// beq cr6,0x82412bf0
	if (cr6.eq) goto loc_82412BF0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x824e0910
	sub_824E0910(ctx, base);
loc_82412BF0:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r5,r31,24
	ctx.r5.s64 = r31.s64 + 24;
	// bl 0x8228a048
	sub_8228A048(ctx, base);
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
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82422E28) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-4
	ctx.r3.s64 = ctx.r3.s64 + -4;
	// b 0x82422d90
	sub_82422D90(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82423360) {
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
	// addi r31,r11,7336
	r31.s64 = r11.s64 + 7336;
	// lwz r11,8836(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8836);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82423398
	if (!cr0.eq) goto loc_82423398;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,8836(r10)
	REX_STORE_U32(ctx.r10.u32 + 8836, r11.u32);
	// bl 0x823c8e98
	sub_823C8E98(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_82423398:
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

DEFINE_REX_FUNC(sub_82427978) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x82425eb0
	sub_82425EB0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82427CB0) {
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
	// bl 0x824280a0
	sub_824280A0(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82427ce0
	if (cr0.eq) goto loc_82427CE0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82427CE0:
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

DEFINE_REX_FUNC(sub_8242E760) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r3,300(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 300);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8242e790
	if (cr6.eq) goto loc_8242E790;
	// li r4,53
	ctx.r4.s64 = 53;
	// bl 0x822c1780
	sub_822C1780(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8242e794
	goto loc_8242E794;
loc_8242E790:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8242E794:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824323F8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,7688
	ctx.r3.s64 = r11.s64 + 7688;
	// lwz r11,8288(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8288);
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
	// stw r11,8288(r10)
	REX_STORE_U32(ctx.r10.u32 + 8288, r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82437460) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,15440
	r11.s64 = r11.s64 + 15440;
	// addi r10,r10,15532
	ctx.r10.s64 = ctx.r10.s64 + 15532;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// bl 0x8261f2e0
	sub_8261F2E0(ctx, base);
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r30,r31,12
	r30.s64 = r31.s64 + 12;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824374ac
	if (cr6.eq) goto loc_824374AC;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824374AC:
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-7840
	ctx.r10.s64 = ctx.r10.s64 + -7840;
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// stw r11,12(r30)
	REX_STORE_U32(r30.u32 + 12, r11.u32);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_82441348) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r30,0
	r30.s64 = 0;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82441420
	sub_82441420(ctx, base);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r8,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x824413ec
	if (cr0.eq) goto loc_824413EC;
	// lwz r7,352(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 352);
loc_824413B0:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmpw cr6,r7,r10
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r10.s32, xer);
	// beq cr6,0x824413f4
	if (cr6.eq) goto loc_824413F4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x824413dc
	if (cr6.eq) goto loc_824413DC;
	// lwz r6,1336(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 1336);
	// cmpw cr6,r6,r10
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r10.s32, xer);
	// beq cr6,0x82441408
	if (cr6.eq) goto loc_82441408;
	// lwz r6,1340(r29)
	ctx.r6.u64 = REX_LOAD_U32(r29.u32 + 1340);
	// cmpw cr6,r6,r10
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r10.s32, xer);
	// beq cr6,0x82441408
	if (cr6.eq) goto loc_82441408;
loc_824413DC:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// blt cr6,0x824413b0
	if (cr6.lt) goto loc_824413B0;
loc_824413EC:
	// mr r31,r30
	r31.u64 = r30.u64;
	// b 0x8244140c
	goto loc_8244140C;
loc_824413F4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_82441400:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
loc_82441408:
	// li r31,1
	r31.s64 = 1;
loc_8244140C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82441400
	goto loc_82441400;
}

DEFINE_REX_FUNC(sub_8244F090) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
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
	// mr r26,r7
	r26.u64 = ctx.r7.u64;
	// bl 0x8244fbe0
	sub_8244FBE0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8244f178
	if (!cr0.eq) goto loc_8244F178;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8244f0e4
	if (cr6.eq) goto loc_8244F0E4;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8244f0e4
	if (cr6.eq) goto loc_8244F0E4;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x8244f0e8
	goto loc_8244F0E8;
loc_8244F0E4:
	// li r11,-1
	r11.s64 = -1;
loc_8244F0E8:
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// beq cr6,0x8244f178
	if (cr6.eq) goto loc_8244F178;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8244fab0
	sub_8244FAB0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8244f178
	if (cr0.eq) goto loc_8244F178;
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// addi r3,r31,164
	ctx.r3.s64 = r31.s64 + 164;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 204);
	// addi r3,r31,204
	ctx.r3.s64 = r31.s64 + 204;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,244(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 244);
	// addi r3,r31,244
	ctx.r3.s64 = r31.s64 + 244;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,372(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 372);
	// addi r3,r31,372
	ctx.r3.s64 = r31.s64 + 372;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,108(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 108);
	// addi r3,r30,108
	ctx.r3.s64 = r30.s64 + 108;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8244F178:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_824584D0) {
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
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r11,21840
	r11.s64 = r11.s64 + 21840;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x82458510
	if (cr6.eq) goto loc_82458510;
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
loc_82458510:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82458530
	if (cr6.eq) goto loc_82458530;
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
loc_82458530:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82458550
	if (cr6.eq) goto loc_82458550;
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
loc_82458550:
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r11,r11,20372
	r11.s64 = r11.s64 + 20372;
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

DEFINE_REX_FUNC(sub_82460110) {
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
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r24,0
	r24.s64 = 0;
	// stw r4,380(r1)
	REX_STORE_U32(ctx.r1.u32 + 380, ctx.r4.u32);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// stw r24,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r24.u32);
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// mr r21,r5
	r21.u64 = ctx.r5.u64;
	// stw r24,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r24.u32);
	// mr r23,r24
	r23.u64 = r24.u64;
	// stw r24,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r24.u32);
	// mr r26,r24
	r26.u64 = r24.u64;
	// stw r24,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r24.u32);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// bne cr6,0x82460240
	if (!cr6.eq) goto loc_82460240;
	// lwz r11,56(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// li r5,12000
	ctx.r5.s64 = 12000;
	// lwz r9,60(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stw r24,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r24.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r31,r25,56
	r31.s64 = r25.s64 + 56;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r9,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// stw r10,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// bl 0x82462c10
	sub_82462C10(ctx, base);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r9,92(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824601a0
	if (cr6.eq) goto loc_824601A0;
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// li r11,1
	r11.s64 = 1;
	// bne cr6,0x824601a4
	if (!cr6.eq) goto loc_824601A4;
loc_824601A0:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_824601A4:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824601b4
	if (cr0.eq) goto loc_824601B4;
	// lwzx r11,r9,r10
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// b 0x824601b8
	goto loc_824601B8;
loc_824601B4:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_824601B8:
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82460264
	if (cr0.eq) goto loc_82460264;
	// stw r24,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r24.u32);
	// mr r30,r24
	r30.u64 = r24.u64;
	// mr r29,r11
	r29.u64 = r11.u64;
loc_824601CC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r5,12000
	ctx.r5.s64 = 12000;
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r9,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r9.u32);
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// stw r10,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r10.u32);
	// bl 0x82462c10
	sub_82462C10(ctx, base);
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r10,112(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x822cc0d8
	sub_822CC0D8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82460230
	if (!cr6.eq) goto loc_82460230;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
loc_82460230:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x824601cc
	if (!cr0.eq) goto loc_824601CC;
	// b 0x82460260
	goto loc_82460260;
loc_82460240:
	// addi r4,r1,380
	ctx.r4.s64 = ctx.r1.s64 + 380;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822cc0d8
	sub_822CC0D8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82460264
	if (!cr6.eq) goto loc_82460264;
	// addi r4,r1,380
	ctx.r4.s64 = ctx.r1.s64 + 380;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
loc_82460260:
	// lwz r26,100(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
loc_82460264:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// mr r27,r24
	r27.u64 = r24.u64;
	// subf r11,r26,r11
	r11.u64 = r11.u64 - r26.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8246042c
	if (cr0.eq) goto loc_8246042C;
	// mr r28,r24
	r28.u64 = r24.u64;
loc_8246027C:
	// lwzx r31,r28,r26
	r31.u64 = REX_LOAD_U32(r28.u32 + r26.u32);
	// cmplw cr6,r31,r22
	cr6.compare<uint32_t>(r31.u32, r22.u32, xer);
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// beq cr6,0x82460354
	if (cr6.eq) goto loc_82460354;
	// addi r30,r25,56
	r30.s64 = r25.s64 + 56;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8239b4c8
	sub_8239B4C8(ctx, base);
	// lis r11,20052
	r11.s64 = 1314127872;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// ori r9,r11,21081
	ctx.r9.u64 = r11.u64 | 21081;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82460354
	if (!cr6.eq) goto loc_82460354;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// stb r24,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r24.u8);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8239b4c8
	sub_8239B4C8(ctx, base);
	// li r4,12214
	ctx.r4.s64 = 12214;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82460354
	if (!cr0.eq) goto loc_82460354;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// ori r23,r23,1
	r23.u64 = r23.u64 | 1;
	// bl 0x8245f0a8
	sub_8245F0A8(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82460314
	if (!cr0.eq) goto loc_82460314;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_82460314:
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8246034c
	if (!cr6.eq) goto loc_8246034C;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8239b4c8
	sub_8239B4C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// li r5,12211
	ctx.r5.s64 = 12211;
	// bl 0x823f9d08
	sub_823F9D08(ctx, base);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82460354
	if (cr6.eq) goto loc_82460354;
loc_8246034C:
	// li r11,1
	r11.s64 = 1;
	// b 0x82460358
	goto loc_82460358;
loc_82460354:
	// mr r11,r24
	r11.u64 = r24.u64;
loc_82460358:
	// clrlwi. r10,r23,31
	ctx.r10.u64 = r23.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
	// beq 0x82460378
	if (cr0.eq) goto loc_82460378;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// rlwinm r23,r23,0,0,30
	r23.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 0) & 0xFFFFFFFE;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82460378:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82460390
	if (cr0.eq) goto loc_82460390;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
	// b 0x82460410
	goto loc_82460410;
loc_82460390:
	// addi r30,r25,56
	r30.s64 = r25.s64 + 56;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8239b4c8
	sub_8239B4C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,12400
	ctx.r5.s64 = 12400;
	// bl 0x82462c10
	sub_82462C10(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r31,r11,4
	r31.s64 = r11.s64 + 4;
	// bl 0x8245f110
	sub_8245F110(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82460410
	if (cr0.eq) goto loc_82460410;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_824603E0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822cc0d8
	sub_822CC0D8(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x82460400
	if (!cr6.eq) goto loc_82460400;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
loc_82460400:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bne 0x824603e0
	if (!cr0.eq) goto loc_824603E0;
	// lwz r26,100(r1)
	r26.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
loc_82460410:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r11,r26,r11
	r11.u64 = r11.u64 - r26.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x8246027c
	if (cr6.lt) goto loc_8246027C;
loc_8246042C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_824953D8) {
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
	// addi r31,r11,7916
	r31.s64 = r11.s64 + 7916;
	// lwz r11,4404(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4404);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82495418
	if (!cr0.eq) goto loc_82495418;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,4404(r10)
	REX_STORE_U32(ctx.r10.u32 + 4404, r11.u32);
	// bl 0x824020b8
	sub_824020B8(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_82495418:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x8249542c
	if (!cr6.eq) goto loc_8249542C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82402158
	sub_82402158(ctx, base);
loc_8249542C:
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

DEFINE_REX_FUNC(sub_8249A298) {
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
	PPCRegister f31{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee0
	// stfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -160, f31.u64);
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r4,148(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// li r19,0
	r19.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,144(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 144);
	// li r18,56
	r18.s64 = 56;
	// subf r10,r3,r4
	ctx.r10.u64 = ctx.r4.u64 - ctx.r3.u64;
	// stb r19,0(r11)
	REX_STORE_U8(r11.u32 + 0, r19.u8);
	// divw r5,r10,r18
	ctx.r5.u64 = uint32_t((r18.s32 && !(ctx.r10.s32 == INT32_MIN && r18.s32 == -1)) ? ctx.r10.s32 / r18.s32 : 0);
	// mr r17,r19
	r17.u64 = r19.u64;
	// mr r15,r19
	r15.u64 = r19.u64;
	// mr r16,r19
	r16.u64 = r19.u64;
	// addi r30,r31,140
	r30.s64 = r31.s64 + 140;
	// lbz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// bl 0x8249bea8
	sub_8249BEA8(ctx, base);
	// lwz r11,148(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 148);
	// mr r23,r19
	r23.u64 = r19.u64;
	// lwz r10,144(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 144);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw. r11,r11,r18
	r11.u64 = uint32_t((r18.s32 && !(r11.s32 == INT32_MIN && r18.s32 == -1)) ? r11.s32 / r18.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8249a570
	if (cr0.eq) goto loc_8249A570;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r26,r19
	r26.u64 = r19.u64;
	// mr r21,r19
	r21.u64 = r19.u64;
	// mr r20,r19
	r20.u64 = r19.u64;
	// addi r22,r31,276
	r22.s64 = r31.s64 + 276;
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// li r24,304
	r24.s64 = 304;
	// li r25,320
	r25.s64 = 320;
	// lis r14,-31954
	r14.s64 = -2094137344;
loc_8249A320:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stfs f31,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,112(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f31,120(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r11,8392(r14)
	r11.u64 = REX_LOAD_U32(r14.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8249a36c
	if (cr6.eq) goto loc_8249A36C;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// lwzx r3,r11,r26
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r26.u32);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249a36c
	if (cr0.eq) goto loc_8249A36C;
	// addi r4,r3,192
	ctx.r4.s64 = ctx.r3.s64 + 192;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_8249A36C:
	// lwz r11,8(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 8);
	// li r27,0
	r27.s64 = 0;
	// lwz r10,4(r22)
	ctx.r10.u64 = REX_LOAD_U32(r22.u32 + 4);
	// li r29,0
	r29.s64 = 0;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8249a444
	if (cr0.eq) goto loc_8249A444;
	// li r28,0
	r28.s64 = 0;
loc_8249A38C:
	// lwz r11,280(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 280);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwzx r11,r28,r11
	r11.u64 = REX_LOAD_U32(r28.u32 + r11.u32);
	// addi r4,r11,192
	ctx.r4.s64 = r11.s64 + 192;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// lwz r11,148(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r5,r11,-5
	ctx.r5.s64 = r11.s64 + -5;
	// bl 0x8261cad8
	sub_8261CAD8(ctx, base);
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
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261c350
	sub_8261C350(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bne 0x8249a418
	if (!cr0.eq) goto loc_8249A418;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,8(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 8);
	// lwz r10,4(r22)
	ctx.r10.u64 = REX_LOAD_U32(r22.u32 + 4);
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
	// blt cr6,0x8249a38c
	if (cr6.lt) goto loc_8249A38C;
	// b 0x8249a444
	goto loc_8249A444;
loc_8249A418:
	// lwz r11,280(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 280);
	// rlwinm r10,r29,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// li r27,1
	r27.s64 = 1;
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lvx128 v63,r11,r24
	ea = (r11.u32 + r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r11,r25
	ea = (r11.u32 + r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8249A444:
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8249a500
	if (!cr0.eq) goto loc_8249A500;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8249a4c0
	if (cr6.eq) goto loc_8249A4C0;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x8249a494
	if (cr6.eq) goto loc_8249A494;
	// lwz r11,252(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 252);
	// lwz r10,248(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 248);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r15,r11
	cr6.compare<uint32_t>(r15.u32, r11.u32, xer);
	// bge cr6,0x8249a500
	if (!cr6.lt) goto loc_8249A500;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r15,r15,1
	r15.s64 = r15.s64 + 1;
	// lwzx r11,r11,r19
	r11.u64 = REX_LOAD_U32(r11.u32 + r19.u32);
	// addi r19,r19,4
	r19.s64 = r19.s64 + 4;
	// b 0x8249a4e8
	goto loc_8249A4E8;
loc_8249A494:
	// lwz r11,268(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 268);
	// lwz r10,264(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 264);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r16,r11
	cr6.compare<uint32_t>(r16.u32, r11.u32, xer);
	// bge cr6,0x8249a500
	if (!cr6.lt) goto loc_8249A500;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r16,r16,1
	r16.s64 = r16.s64 + 1;
	// lwzx r11,r11,r20
	r11.u64 = REX_LOAD_U32(r11.u32 + r20.u32);
	// addi r20,r20,4
	r20.s64 = r20.s64 + 4;
	// b 0x8249a4e8
	goto loc_8249A4E8;
loc_8249A4C0:
	// lwz r11,236(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 236);
	// lwz r10,232(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 232);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r17,r11
	cr6.compare<uint32_t>(r17.u32, r11.u32, xer);
	// bge cr6,0x8249a500
	if (!cr6.lt) goto loc_8249A500;
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// lwzx r11,r11,r21
	r11.u64 = REX_LOAD_U32(r11.u32 + r21.u32);
	// addi r21,r21,4
	r21.s64 = r21.s64 + 4;
loc_8249A4E8:
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lvx128 v62,r11,r25
	ea = (r11.u32 + r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r11,r24
	ea = (r11.u32 + r24.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_8249A500:
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x823cace0
	sub_823CACE0(ctx, base);
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// add r11,r11,r26
	r11.u64 = r11.u64 + r26.u64;
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stvx128 v63,r3,r25
	ea = (ctx.r3.u32 + r25.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,128(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 128);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r26,r26,56
	r26.s64 = r26.s64 + 56;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r18
	r11.u64 = uint32_t((r18.s32 && !(r11.s32 == INT32_MIN && r18.s32 == -1)) ? r11.s32 / r18.s32 : 0);
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// blt cr6,0x8249a320
	if (cr6.lt) goto loc_8249A320;
loc_8249A570:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// lfd f31,-160(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -160);
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_824C42F8) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,444(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 444);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x824c4358
	if (cr6.eq) goto loc_824C4358;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824c4394
	if (cr6.eq) goto loc_824C4394;
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824c4394
	if (cr0.eq) goto loc_824C4394;
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_824C434C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82524678
	sub_82524678(ctx, base);
	// b 0x824c43b4
	goto loc_824C43B4;
loc_824C4358:
	// lwz r11,340(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 340);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824c4388
	if (cr6.eq) goto loc_824C4388;
	// lfs f0,368(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f0,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f0,376(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 376);
	f0.f64 = double(temp.f32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f0,380(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 380);
	f0.f64 = double(temp.f32);
	// stfs f0,12(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// b 0x824c43b4
	goto loc_824C43B4;
loc_824C4388:
	// lwz r4,476(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 476);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x824c434c
	if (!cr6.eq) goto loc_824C434C;
loc_824C4394:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// lfs f13,-3140(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -3140);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
loc_824C43B4:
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

DEFINE_REX_FUNC(sub_824CA658) {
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
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// addi r29,r3,44
	r29.s64 = ctx.r3.s64 + 44;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// addi r10,r10,-30592
	ctx.r10.s64 = ctx.r10.s64 + -30592;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// addi r4,r11,376
	ctx.r4.s64 = r11.s64 + 376;
	// bl 0x824c4838
	sub_824C4838(ctx, base);
	// lwz r3,124(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 124);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824ca69c
	if (cr6.eq) goto loc_824CA69C;
	// bl 0x822f5948
	sub_822F5948(ctx, base);
loc_824CA69C:
	// li r30,0
	r30.s64 = 0;
	// stw r30,124(r31)
	REX_STORE_U32(r31.u32 + 124, r30.u32);
	// stw r30,128(r31)
	REX_STORE_U32(r31.u32 + 128, r30.u32);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r30,116(r31)
	REX_STORE_U32(r31.u32 + 116, r30.u32);
	// stw r30,120(r31)
	REX_STORE_U32(r31.u32 + 120, r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,72
	ctx.r3.s64 = r31.s64 + 72;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824c7f78
	sub_824C7F78(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824D2390) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r4,r4,12
	ctx.r4.s64 = ctx.r4.s64 + 12;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// lbz r11,40(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 40);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,40(r31)
	REX_STORE_U8(r31.u32 + 40, r11.u8);
	// lbz r11,41(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 41);
	// stb r11,41(r31)
	REX_STORE_U8(r31.u32 + 41, r11.u8);
	// lbz r11,42(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 42);
	// stb r11,42(r31)
	REX_STORE_U8(r31.u32 + 42, r11.u8);
	// lbz r11,43(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 43);
	// stb r11,43(r31)
	REX_STORE_U8(r31.u32 + 43, r11.u8);
	// lbz r11,44(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 44);
	// stb r11,44(r31)
	REX_STORE_U8(r31.u32 + 44, r11.u8);
	// lbz r11,45(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 45);
	// stb r11,45(r31)
	REX_STORE_U8(r31.u32 + 45, r11.u8);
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

DEFINE_REX_FUNC(sub_824D99A0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stwu r1,-736(r1)
	ea = -736 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// lwz r3,736(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 736);
	// li r22,0
	r22.s64 = 0;
	// stw r22,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r22.u32);
	// stw r22,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r22.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r22,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r22.u32);
	// stw r22,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r22.u32);
	// stw r22,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r22.u32);
	// stw r22,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r22.u32);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_824D99E4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9a04
	if (cr6.eq) goto loc_824D9A04;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824d9a08
	goto loc_824D9A08;
loc_824D9A04:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_824D9A08:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x824d9b2c
	if (cr0.eq) goto loc_824D9B2C;
	// beq cr6,0x824d9a30
	if (cr6.eq) goto loc_824D9A30;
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
	// b 0x824d9a34
	goto loc_824D9A34;
loc_824D9A30:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_824D9A34:
	// lwz r11,1128(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1128);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// bne cr6,0x824d9aa0
	if (!cr6.eq) goto loc_824D9AA0;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9a64
	if (cr6.eq) goto loc_824D9A64;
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
	// stw r3,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// b 0x824d9a68
	goto loc_824D9A68;
loc_824D9A64:
	// stw r22,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r22.u32);
loc_824D9A68:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822c8e20
	sub_822C8E20(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9a94
	if (cr6.eq) goto loc_824D9A94;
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
	// b 0x824d9a98
	goto loc_824D9A98;
loc_824D9A94:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_824D9A98:
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x824d9af8
	goto loc_824D9AF8;
loc_824D9AA0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9ac0
	if (cr6.eq) goto loc_824D9AC0;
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
	// b 0x824d9ac4
	goto loc_824D9AC4;
loc_824D9AC0:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_824D9AC4:
	// lwz r11,1128(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1128);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// beq cr6,0x824d9b0c
	if (cr6.eq) goto loc_824D9B0C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9af0
	if (cr6.eq) goto loc_824D9AF0;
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
	// b 0x824d9af4
	goto loc_824D9AF4;
loc_824D9AF0:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_824D9AF4:
	// li r4,0
	ctx.r4.s64 = 0;
loc_824D9AF8:
	// lwz r11,1116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1116);
	// addi r3,r3,1116
	ctx.r3.s64 = ctx.r3.s64 + 1116;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824D9B0C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9a04
	if (cr6.eq) goto loc_824D9A04;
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
	// b 0x824d99e4
	goto loc_824D99E4;
loc_824D9B2C:
	// beq cr6,0x824d9b48
	if (cr6.eq) goto loc_824D9B48;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824D9B48:
	// lis r23,-31954
	r23.s64 = -2094137344;
	// lwz r11,8392(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824d9b64
	if (cr6.eq) goto loc_824D9B64;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824d9b68
	goto loc_824D9B68;
loc_824D9B64:
	// mr r11,r22
	r11.u64 = r22.u64;
loc_824D9B68:
	// lwz r3,544(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 544);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_824D9B80:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9ba0
	if (cr6.eq) goto loc_824D9BA0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x824d9ba4
	goto loc_824D9BA4;
loc_824D9BA0:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_824D9BA4:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x824d9c6c
	if (cr0.eq) goto loc_824D9C6C;
	// beq cr6,0x824d9bcc
	if (cr6.eq) goto loc_824D9BCC;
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
	// b 0x824d9bd0
	goto loc_824D9BD0;
loc_824D9BCC:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_824D9BD0:
	// lwz r11,1128(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1128);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x824d9c10
	if (!cr6.eq) goto loc_824D9C10;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9c00
	if (cr6.eq) goto loc_824D9C00;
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
	// stw r3,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r3.u32);
	// b 0x824d9c04
	goto loc_824D9C04;
loc_824D9C00:
	// stw r22,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r22.u32);
loc_824D9C04:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822c8e20
	sub_822C8E20(ctx, base);
loc_824D9C10:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9c30
	if (cr6.eq) goto loc_824D9C30;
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
	// b 0x824d9c34
	goto loc_824D9C34;
loc_824D9C30:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_824D9C34:
	// lwz r11,1116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1116);
	// addi r3,r3,1116
	ctx.r3.s64 = ctx.r3.s64 + 1116;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9ba0
	if (cr6.eq) goto loc_824D9BA0;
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
	// b 0x824d9b80
	goto loc_824D9B80;
loc_824D9C6C:
	// beq cr6,0x824d9c88
	if (cr6.eq) goto loc_824D9C88;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824D9C88:
	// lis r26,-31954
	r26.s64 = -2094137344;
	// lwz r11,8560(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8560);
	// mr r24,r11
	r24.u64 = r11.u64;
	// ori r11,r11,6
	r11.u64 = r11.u64 | 6;
	// stw r11,8560(r26)
	REX_STORE_U32(r26.u32 + 8560, r11.u32);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// lwz r25,152(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r27,148(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824d9d94
	if (cr0.eq) goto loc_824D9D94;
	// subf r11,r27,r25
	r11.u64 = r25.u64 - r27.u64;
	// mr r29,r22
	r29.u64 = r22.u64;
	// srawi. r30,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r30.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x824d9d94
	if (cr0.eq) goto loc_824D9D94;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r31,r27,-4
	r31.s64 = r27.s64 + -4;
	// addi r28,r11,-28508
	r28.s64 = r11.s64 + -28508;
loc_824D9CCC:
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// lwz r5,1176(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 1176);
	// bl 0x824d9fe8
	sub_824D9FE8(ctx, base);
	// add r29,r3,r29
	r29.u64 = ctx.r3.u64 + r29.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwzu r11,4(r31)
	ea = 4 + r31.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r31.u32 = ea;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lhz r6,756(r11)
	ctx.r6.u64 = REX_LOAD_U16(r11.u32 + 756);
	// lwz r5,1176(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 1176);
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lis r4,18241
	ctx.r4.s64 = 1195442176;
	// lis r5,18765
	ctx.r5.s64 = 1229783040;
	// ori r4,r4,19781
	ctx.r4.u64 = ctx.r4.u64 | 19781;
	// ori r5,r5,17224
	ctx.r5.u64 = ctx.r5.u64 | 17224;
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82713c68
	sub_82713C68(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x824d9ccc
	if (!cr0.eq) goto loc_824D9CCC;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// ble cr6,0x824d9d94
	if (!cr6.gt) goto loc_824D9D94;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r11,-5576
	ctx.r4.s64 = r11.s64 + -5576;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lis r4,18241
	ctx.r4.s64 = 1195442176;
	// lis r5,18765
	ctx.r5.s64 = 1229783040;
	// ori r4,r4,19781
	ctx.r4.u64 = ctx.r4.u64 | 19781;
	// ori r5,r5,20302
	ctx.r5.u64 = ctx.r5.u64 | 20302;
	// addi r6,r1,160
	ctx.r6.s64 = ctx.r1.s64 + 160;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82713c68
	sub_82713C68(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_824D9D94:
	// subf r11,r27,r25
	r11.u64 = r25.u64 - r27.u64;
	// srawi. r30,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r30.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x824d9dd8
	if (cr0.eq) goto loc_824D9DD8;
	// addi r29,r27,-4
	r29.s64 = r27.s64 + -4;
	// mr r31,r30
	r31.u64 = r30.u64;
loc_824D9DA8:
	// li r5,-1
	ctx.r5.s64 = -1;
	// lwzu r4,4(r29)
	ea = 4 + r29.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x824560b0
	sub_824560B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x824d9da8
	if (!cr0.eq) goto loc_824D9DA8;
loc_824D9DD8:
	// lwz r11,8560(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8560);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x824d9e4c
	if (cr6.eq) goto loc_824D9E4C;
	// addi r29,r27,-4
	r29.s64 = r27.s64 + -4;
	// mr r31,r30
	r31.u64 = r30.u64;
loc_824D9DEC:
	// lwz r10,8392(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 8392);
	// mr r30,r11
	r30.u64 = r11.u64;
	// ori r11,r11,16
	r11.u64 = r11.u64 | 16;
	// stw r11,8560(r26)
	REX_STORE_U32(r26.u32 + 8560, r11.u32);
	// lwz r11,212(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824d9e10
	if (cr6.eq) goto loc_824D9E10;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824d9e14
	goto loc_824D9E14;
loc_824D9E10:
	// mr r11,r22
	r11.u64 = r22.u64;
loc_824D9E14:
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// lwzu r4,4(r29)
	ea = 4 + r29.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// lwz r5,544(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 544);
	// bl 0x82455f48
	sub_82455F48(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// mr r11,r30
	r11.u64 = r30.u64;
	// stw r30,8560(r26)
	REX_STORE_U32(r26.u32 + 8560, r30.u32);
	// bne 0x824d9dec
	if (!cr0.eq) goto loc_824D9DEC;
loc_824D9E4C:
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r28,132(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// subf r10,r28,r10
	ctx.r10.u64 = ctx.r10.u64 - r28.u64;
	// srawi. r31,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r31.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824d9e9c
	if (cr0.eq) goto loc_824D9E9C;
	// addi r29,r28,-4
	r29.s64 = r28.s64 + -4;
	// mr r30,r31
	r30.u64 = r31.u64;
loc_824D9E68:
	// li r5,-1
	ctx.r5.s64 = -1;
	// lwzu r4,4(r29)
	ea = 4 + r29.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x824560b0
	sub_824560B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bne 0x824d9e68
	if (!cr0.eq) goto loc_824D9E68;
	// lwz r11,8560(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8560);
loc_824D9E9C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x824d9eec
	if (cr6.eq) goto loc_824D9EEC;
	// addi r30,r28,-4
	r30.s64 = r28.s64 + -4;
loc_824D9EA8:
	// mr r29,r11
	r29.u64 = r11.u64;
	// lwzu r4,4(r30)
	ea = 4 + r30.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	r30.u32 = ea;
	// ori r11,r11,16
	r11.u64 = r11.u64 | 16;
	// lwz r5,736(r21)
	ctx.r5.u64 = REX_LOAD_U32(r21.u32 + 736);
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// stw r11,8560(r26)
	REX_STORE_U32(r26.u32 + 8560, r11.u32);
	// bl 0x82455f48
	sub_82455F48(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// mr r11,r29
	r11.u64 = r29.u64;
	// stw r29,8560(r26)
	REX_STORE_U32(r26.u32 + 8560, r29.u32);
	// bne 0x824d9ea8
	if (!cr0.eq) goto loc_824D9EA8;
loc_824D9EEC:
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,-28752
	ctx.r4.s64 = r11.s64 + -28752;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// bl 0x82289f70
	sub_82289F70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r24,8560(r26)
	REX_STORE_U32(r26.u32 + 8560, r24.u32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,736
	ctx.r1.s64 = ctx.r1.s64 + 736;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_825281B8) {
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// lwz r11,24(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 24);
	// li r24,0
	r24.s64 = 0;
	// lwz r30,8(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x825282b4
	if (cr6.eq) goto loc_825282B4;
	// lwz r11,240(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 240);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825282b4
	if (cr6.eq) goto loc_825282B4;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8251e7c8
	sub_8251E7C8(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r4,r1,81
	ctx.r4.s64 = ctx.r1.s64 + 81;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251e7c8
	sub_8251E7C8(ctx, base);
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825282b4
	if (cr0.eq) goto loc_825282B4;
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825282b4
	if (cr0.eq) goto loc_825282B4;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x82528244
	if (!cr6.eq) goto loc_82528244;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825286e8
	sub_825286E8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
loc_82528244:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x8252825c
	if (!cr6.eq) goto loc_8252825C;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825286e8
	sub_825286E8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
loc_8252825C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x825282b4
	if (cr6.eq) goto loc_825282B4;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x825282b4
	if (cr6.eq) goto loc_825282B4;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8256a118
	sub_8256A118(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8256a118
	sub_8256A118(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825282b4
	if (cr6.eq) goto loc_825282B4;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x825282b4
	if (cr6.eq) goto loc_825282B4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,240(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 240);
	// bl 0x8253b198
	sub_8253B198(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
loc_825282B4:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82535000) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef4
	// stwu r1,-656(r1)
	ea = -656 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r19,r4
	r19.u64 = ctx.r4.u64;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// addi r4,r3,788
	ctx.r4.s64 = ctx.r3.s64 + 788;
	// addi r5,r11,-13584
	ctx.r5.s64 = r11.s64 + -13584;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262cac0
	sub_8262CAC0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825351f4
	if (cr6.eq) goto loc_825351F4;
	// bl 0x8262c210
	sub_8262C210(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262c108
	sub_8262C108(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// stw r10,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// bl 0x82535200
	sub_82535200(ctx, base);
	// li r5,3365
	ctx.r5.s64 = 3365;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8227c580
	sub_8227C580(ctx, base);
	// li r5,3050
	ctx.r5.s64 = 3050;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8227c580
	sub_8227C580(ctx, base);
	// lwz r22,160(r1)
	r22.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x825350c8
	if (cr6.eq) goto loc_825350C8;
	// lwz r11,0(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 0);
loc_825350C8:
	// lwz r21,128(r1)
	r21.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// cmplwi cr6,r21,0
	cr6.compare<uint32_t>(r21.u32, 0, xer);
	// beq cr6,0x825350dc
	if (cr6.eq) goto loc_825350DC;
	// lwz r24,0(r21)
	r24.u64 = REX_LOAD_U32(r21.u32 + 0);
	// b 0x825350e0
	goto loc_825350E0;
loc_825350DC:
	// li r24,0
	r24.s64 = 0;
loc_825350E0:
	// add. r23,r24,r11
	r23.u64 = r24.u64 + r11.u64;
	cr0.compare<int32_t>(r23.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// beq 0x825351f0
	if (cr0.eq) goto loc_825351F0;
	// lwz r30,172(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 172);
	// neg r26,r24
	r26.s64 = static_cast<int64_t>(-r24.u64);
	// lwz r29,164(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// lis r25,-31954
	r25.s64 = -2094137344;
	// lwz r28,140(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r27,132(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
loc_82535104:
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x825331c8
	sub_825331C8(ctx, base);
	// cmplw cr6,r31,r24
	cr6.compare<uint32_t>(r31.u32, r24.u32, xer);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// bge cr6,0x82535150
	if (!cr6.lt) goto loc_82535150;
	// rlwinm r11,r28,4,0,27
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,136(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// stw r27,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r27.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// stw r28,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r28.u32);
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mullw r11,r11,r31
	r11.s64 = int64_t(r11.s32) * int64_t(r31.s32);
	// add r11,r11,r21
	r11.u64 = r11.u64 + r21.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r11.u32);
	// bl 0x82650af8
	sub_82650AF8(ctx, base);
	// b 0x82535184
	goto loc_82535184;
loc_82535150:
	// rlwinm r11,r30,4,0,27
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,168(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// stw r29,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r29.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// stw r30,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r30.u32);
	// stw r10,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mullw r11,r11,r26
	r11.s64 = int64_t(r11.s32) * int64_t(r26.s32);
	// add r11,r11,r22
	r11.u64 = r11.u64 + r22.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r11.u32);
	// bl 0x82650ec0
	sub_82650EC0(ctx, base);
loc_82535184:
	// lwz r11,420(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 420);
	// li r4,0
	ctx.r4.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825351b0
	if (cr6.eq) goto loc_825351B0;
	// lwz r3,8848(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 8848);
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_825351B0:
	// stw r4,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r4.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x825351d8
	if (cr6.eq) goto loc_825351D8;
	// addi r6,r1,208
	ctx.r6.s64 = ctx.r1.s64 + 208;
	// lwz r3,1256(r19)
	ctx.r3.u64 = REX_LOAD_U32(r19.u32 + 1256);
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// bl 0x82566648
	sub_82566648(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r20,680
	ctx.r3.s64 = r20.s64 + 680;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
loc_825351D8:
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82533558
	sub_82533558(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// cmplw cr6,r31,r23
	cr6.compare<uint32_t>(r31.u32, r23.u32, xer);
	// blt cr6,0x82535104
	if (cr6.lt) goto loc_82535104;
loc_825351F0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_825351F4:
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
	// addi r1,r1,656
	ctx.r1.s64 = ctx.r1.s64 + 656;
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_825502F0) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,88(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r27,1
	r27.s64 = 1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825504ac
	if (cr6.eq) goto loc_825504AC;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r31,r11,16188
	r31.s64 = r11.s64 + 16188;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8255038c
	if (cr6.eq) goto loc_8255038C;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r28,r11
	r28.u64 = r11.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x8255038c
	if (cr6.eq) goto loc_8255038C;
loc_82550338:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// bne cr6,0x82550380
	if (!cr6.eq) goto loc_82550380;
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x82550378
	if (cr6.eq) goto loc_82550378;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
loc_82550378:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x82550384
	goto loc_82550384;
loc_82550380:
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
loc_82550384:
	// cmplw cr6,r3,r28
	cr6.compare<uint32_t>(ctx.r3.u32, r28.u32, xer);
	// bne cr6,0x82550338
	if (!cr6.eq) goto loc_82550338;
loc_8255038C:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r31,8768(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 8768);
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// bne 0x825503a4
	if (!cr0.eq) goto loc_825503A4;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x825504b0
	goto loc_825504B0;
loc_825503A4:
	// lwz r11,88(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 88);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8);
	// bl 0x82aebfb8
	sub_82AEBFB8(ctx, base);
	// addic r10,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// lwz r11,88(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 88);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r4,r11,12
	ctx.r4.s64 = r11.s64 + 12;
	// and r30,r10,r27
	r30.u64 = ctx.r10.u64 & r27.u64;
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// blt cr6,0x825503e0
	if (cr6.lt) goto loc_825503E0;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x825503e4
	goto loc_825503E4;
loc_825503E0:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_825503E4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,152(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 152);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// addic r11,r31,-1
	xer.ca = r31.u32 > 0;
	r11.s64 = r31.s64 + -1;
	// li r3,0
	ctx.r3.s64 = 0;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r27,r11,r30
	r27.u64 = r11.u64 & r30.u64;
	// bl 0x826cf550
	sub_826CF550(ctx, base);
	// lwz r11,88(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 88);
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x8262c210
	sub_8262C210(ctx, base);
	// lis r8,-31958
	ctx.r8.s64 = -2094399488;
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// lwz r11,-25944(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -25944);
	// lwz r9,-25952(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + -25952);
	// subf r11,r3,r11
	r11.u64 = r11.u64 - ctx.r3.u64;
	// stw r11,-25944(r8)
	REX_STORE_U32(ctx.r8.u32 + -25944, r11.u32);
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, r11.s32, xer);
	// bge cr6,0x82550454
	if (!cr6.lt) goto loc_82550454;
	// stw r11,-25952(r10)
	REX_STORE_U32(ctx.r10.u32 + -25952, r11.u32);
loc_82550454:
	// lbz r11,108(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 108);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82550470
	if (cr0.eq) goto loc_82550470;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lwz r11,8760(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8760);
	// subf r11,r3,r11
	r11.u64 = r11.u64 - ctx.r3.u64;
	// stw r11,8760(r10)
	REX_STORE_U32(ctx.r10.u32 + 8760, r11.u32);
loc_82550470:
	// lwz r31,88(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 88);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x825504a4
	if (cr6.eq) goto loc_825504A4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r11,88(r29)
	REX_STORE_U32(r29.u32 + 88, r11.u32);
loc_825504A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x826cf558
	sub_826CF558(ctx, base);
loc_825504AC:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
loc_825504B0:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8256BB00) {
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
	// beq cr6,0x8256bb28
	if (cr6.eq) goto loc_8256BB28;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bl 0x8256d6d0
	sub_8256D6D0(ctx, base);
loc_8256BB28:
	// lwz r11,576(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 576);
	// li r29,0
	r29.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8256bbb4
	if (cr6.eq) goto loc_8256BBB4;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, xer);
	// bne cr6,0x8256bbb4
	if (!cr6.eq) goto loc_8256BBB4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r31,576(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 576);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8256bb74
	if (cr6.eq) goto loc_8256BB74;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8256c8a0
	sub_8256C8A0(ctx, base);
loc_8256BB74:
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r31,12
	ctx.r3.s64 = r31.s64 + 12;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// lwz r3,576(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 576);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8256bbac
	if (cr6.eq) goto loc_8256BBAC;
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
loc_8256BBAC:
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r29,576(r30)
	REX_STORE_U32(r30.u32 + 576, r29.u32);
loc_8256BBB4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_825724E0) {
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
	// lwz r30,104(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf550
	sub_826CF550(ctx, base);
	// bl 0x82624a40
	sub_82624A40(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r5,r31,60
	ctx.r5.s64 = r31.s64 + 60;
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r9,92(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 92);
	// lwz r8,88(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 88);
	// lwz r7,104(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 104);
	// lwz r3,8848(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8848);
	// lwz r6,100(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 100);
	// lwz r4,48(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r3.u32);
	// addi r4,r31,52
	ctx.r4.s64 = r31.s64 + 52;
	// lbz r5,56(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 56);
	// bl 0x8256ca98
	sub_8256CA98(ctx, base);
	// bl 0x82624a40
	sub_82624A40(ctx, base);
	// addi r3,r3,40
	ctx.r3.s64 = ctx.r3.s64 + 40;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r11.u32);
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82572584
	if (cr6.eq) goto loc_82572584;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x82ab0228
	sub_82AB0228(ctx, base);
loc_82572584:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf558
	sub_826CF558(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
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

DEFINE_REX_FUNC(sub_8257D848) {
	REX_FUNC_PROLOGUE();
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ef8
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// mr r20,r5
	r20.u64 = ctx.r5.u64;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8257d878
	if (!cr6.eq) goto loc_8257D878;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8257dca4
	goto loc_8257DCA4;
loc_8257D878:
	// lis r5,22064
	ctx.r5.s64 = 1445986304;
	// lis r4,19791
	ctx.r4.s64 = 1297022976;
	// ori r5,r5,11825
	ctx.r5.u64 = ctx.r5.u64 | 11825;
	// ori r4,r4,21072
	ctx.r4.u64 = ctx.r4.u64 | 21072;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82631e60
	sub_82631E60(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8257e518
	sub_8257E518(ctx, base);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// li r24,0
	r24.s64 = 0;
	// lis r10,28015
	ctx.r10.s64 = 1835991040;
	// li r9,14
	ctx.r9.s64 = 14;
	// ori r10,r10,29296
	ctx.r10.u64 = ctx.r10.u64 | 29296;
	// std r24,0(r11)
	REX_STORE_U64(r11.u32 + 0, r24.u64);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// std r24,8(r11)
	REX_STORE_U64(r11.u32 + 8, r24.u64);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// stw r10,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r24,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r24.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r24,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r24.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// stw r24,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r24.u32);
	// lwz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r9,4(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r8,12(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// stw r7,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// stw r8,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r8.u32);
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// lis r11,-32768
	r11.s64 = -2147483648;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// ori r30,r11,14
	r30.u64 = r11.u64 | 14;
	// li r4,23000
	ctx.r4.s64 = 23000;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,23001
	ctx.r4.s64 = 23001;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// lwz r23,144(r1)
	r23.u64 = REX_LOAD_U32(ctx.r1.u32 + 144);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// oris r11,r23,49152
	r11.u64 = r23.u64 | 3221225472;
	// li r4,23002
	ctx.r4.s64 = 23002;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8227df08
	sub_8227DF08(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8227dea0
	sub_8227DEA0(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// stw r24,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r24.u32);
	// addi r5,r25,8
	ctx.r5.s64 = r25.s64 + 8;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// stw r24,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r24.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227d260
	sub_8227D260(ctx, base);
	// lwz r11,160(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 160);
	// lwz r10,156(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 156);
	// li r27,28
	r27.s64 = 28;
	// addi r31,r25,152
	r31.s64 = r25.s64 + 152;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// li r26,-1
	r26.s64 = -1;
	// divw. r8,r11,r27
	ctx.r8.u64 = uint32_t((r27.s32 && !(r11.s32 == INT32_MIN && r27.s32 == -1)) ? r11.s32 / r27.s32 : 0);
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8257d9a4
	if (!cr0.eq) goto loc_8257D9A4;
	// mr r29,r26
	r29.u64 = r26.u64;
	// b 0x8257d9dc
	goto loc_8257D9DC;
loc_8257D9A4:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82631d48
	sub_82631D48(ctx, base);
	// stw r3,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r6,232(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 232);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825fd8d8
	sub_825FD8D8(ctx, base);
loc_8257D9DC:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,23000
	ctx.r4.s64 = 23000;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227dd60
	sub_8227DD60(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r29,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// mr r29,r24
	r29.u64 = r24.u64;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw. r11,r11,r27
	r11.u64 = uint32_t((r27.s32 && !(r11.s32 == INT32_MIN && r27.s32 == -1)) ? r11.s32 / r27.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8257da60
	if (cr0.eq) goto loc_8257DA60;
	// mr r28,r24
	r28.u64 = r24.u64;
loc_8257DA14:
	// lwz r11,156(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 156);
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x8257da30
	if (cr6.lt) goto loc_8257DA30;
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x8257da34
	goto loc_8257DA34;
loc_8257DA30:
	// addi r5,r11,4
	ctx.r5.s64 = r11.s64 + 4;
loc_8257DA34:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x824eaa50
	sub_824EAA50(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r27
	r11.u64 = uint32_t((r27.s32 && !(r11.s32 == INT32_MIN && r27.s32 == -1)) ? r11.s32 / r27.s32 : 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x8257da14
	if (cr6.lt) goto loc_8257DA14;
loc_8257DA60:
	// lwz r11,176(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 176);
	// addi r31,r25,168
	r31.s64 = r25.s64 + 168;
	// lwz r10,172(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 172);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw. r8,r11,r27
	ctx.r8.u64 = uint32_t((r27.s32 && !(r11.s32 == INT32_MIN && r27.s32 == -1)) ? r11.s32 / r27.s32 : 0);
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x8257da80
	if (!cr0.eq) goto loc_8257DA80;
	// mr r30,r26
	r30.u64 = r26.u64;
	// b 0x8257dabc
	goto loc_8257DABC;
loc_8257DA80:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82631d48
	sub_82631D48(ctx, base);
	// stw r3,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r3.u32);
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r6,232(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 232);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x825fd8d8
	sub_825FD8D8(ctx, base);
	// mr r30,r29
	r30.u64 = r29.u64;
loc_8257DABC:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,23001
	ctx.r4.s64 = 23001;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227dd60
	sub_8227DD60(ctx, base);
	// addi r11,r1,160
	r11.s64 = ctx.r1.s64 + 160;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// stw r30,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r30.u32);
	// mr r30,r24
	r30.u64 = r24.u64;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw. r11,r11,r27
	r11.u64 = uint32_t((r27.s32 && !(r11.s32 == INT32_MIN && r27.s32 == -1)) ? r11.s32 / r27.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8257db40
	if (cr0.eq) goto loc_8257DB40;
	// mr r29,r24
	r29.u64 = r24.u64;
loc_8257DAF4:
	// lwz r11,172(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 172);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r10,8
	cr6.compare<uint32_t>(ctx.r10.u32, 8, xer);
	// blt cr6,0x8257db10
	if (cr6.lt) goto loc_8257DB10;
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x8257db14
	goto loc_8257DB14;
loc_8257DB10:
	// addi r5,r11,4
	ctx.r5.s64 = r11.s64 + 4;
loc_8257DB14:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x824eaa50
	sub_824EAA50(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,28
	r29.s64 = r29.s64 + 28;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw r11,r11,r27
	r11.u64 = uint32_t((r27.s32 && !(r11.s32 == INT32_MIN && r27.s32 == -1)) ? r11.s32 / r27.s32 : 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x8257daf4
	if (cr6.lt) goto loc_8257DAF4;
loc_8257DB40:
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// lwz r5,52(r25)
	ctx.r5.u64 = REX_LOAD_U32(r25.u32 + 52);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r31,r25,40
	r31.s64 = r25.s64 + 40;
	// bl 0x826321e0
	sub_826321E0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,23002
	ctx.r4.s64 = 23002;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8227dd60
	sub_8227DD60(ctx, base);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82401990
	sub_82401990(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,52(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 52);
	// mr r29,r24
	r29.u64 = r24.u64;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// mr r28,r24
	r28.u64 = r24.u64;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8257db9c
	if (!cr6.eq) goto loc_8257DB9C;
	// mr r27,r24
	r27.u64 = r24.u64;
	// b 0x8257dba8
	goto loc_8257DBA8;
loc_8257DB9C:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r27,1
	r27.s64 = 1;
	// lwz r29,0(r10)
	r29.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
loc_8257DBA8:
	// clrlwi. r31,r27,24
	r31.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8257dc44
	if (cr0.eq) goto loc_8257DC44;
	// addi r10,r1,160
	ctx.r10.s64 = ctx.r1.s64 + 160;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// rlwinm r26,r11,5,0,26
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
loc_8257DBC0:
	// lwz r11,192(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 192);
	// li r9,12
	ctx.r9.s64 = 12;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// add r11,r26,r11
	r11.u64 = r26.u64 + r11.u64;
	// addi r5,r29,8
	ctx.r5.s64 = r29.s64 + 8;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r8,24(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mullw r10,r10,r28
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r28.s32);
	// lwz r7,20(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 20);
	// add r11,r10,r30
	r11.u64 = ctx.r10.u64 + r30.u64;
	// subf r10,r7,r8
	ctx.r10.u64 = ctx.r8.u64 - ctx.r7.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// bne cr6,0x8257dc00
	if (!cr6.eq) goto loc_8257DC00;
	// addi r5,r25,84
	ctx.r5.s64 = r25.s64 + 84;
	// beq cr6,0x8257dc08
	if (cr6.eq) goto loc_8257DC08;
loc_8257DC00:
	// addi r3,r29,36
	ctx.r3.s64 = r29.s64 + 36;
	// b 0x8257dc0c
	goto loc_8257DC0C;
loc_8257DC08:
	// addi r3,r25,112
	ctx.r3.s64 = r25.s64 + 112;
loc_8257DC0C:
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8257e7b0
	sub_8257E7B0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8257dc38
	if (cr6.eq) goto loc_8257DC38;
	// lwz r29,0(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,48(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 48);
	// subf r11,r29,r11
	r11.u64 = r11.u64 - r29.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r27,r11,r27
	r27.u64 = r11.u64 & r27.u64;
loc_8257DC38:
	// clrlwi. r31,r27,24
	r31.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// bne 0x8257dbc0
	if (!cr0.eq) goto loc_8257DBC0;
loc_8257DC44:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82632328
	sub_82632328(ctx, base);
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// stw r31,0(r21)
	REX_STORE_U32(r21.u32 + 0, r31.u32);
	// bne cr6,0x8257dc70
	if (!cr6.eq) goto loc_8257DC70;
	// stw r24,0(r20)
	REX_STORE_U32(r20.u32 + 0, r24.u32);
	// b 0x8257dc88
	goto loc_8257DC88;
loc_8257DC70:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,0(r20)
	REX_STORE_U32(r20.u32 + 0, ctx.r3.u32);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_8257DC88:
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8257dc98
	if (cr6.eq) goto loc_8257DC98;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8257DC98:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8227d138
	sub_8227D138(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
loc_8257DCA4:
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a90f48
	return;
}

DEFINE_REX_FUNC(sub_825C6D00) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r4,44(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 44);
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r11,408(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 408);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r3.u32);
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

DEFINE_REX_FUNC(sub_825CAE38) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,-1
	r11.s64 = -1;
	// stw r11,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825CB2C0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// cmpwi cr6,r10,5
	cr6.compare<int32_t>(ctx.r10.s32, 5, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x825cb2e8
	if (cr6.eq) goto loc_825CB2E8;
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,268(r11)
	REX_STORE_U8(r11.u32 + 268, ctx.r10.u8);
loc_825CB2E8:
	// stw r4,264(r11)
	REX_STORE_U32(r11.u32 + 264, ctx.r4.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825CBDD0) {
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
	// lfs f0,0(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,204(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 204, temp.u32);
	// lfs f0,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,208(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 208, temp.u32);
	// lfs f0,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,212(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 212, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825D08F8) {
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
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,21500
	r11.s64 = r11.s64 + 21500;
	// clrlwi. r10,r4,31
	ctx.r10.u64 = ctx.r4.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r11,184(r3)
	REX_STORE_U32(ctx.r3.u32 + 184, r11.u32);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// beq 0x825d092c
	if (cr0.eq) goto loc_825D092C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_825D092C:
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

DEFINE_REX_FUNC(sub_825D7A78) {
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
	// lbz r11,4(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825d7ac0
	if (cr0.eq) goto loc_825D7AC0;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x822b3100
	sub_822B3100(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x825d7adc
	if (!cr6.eq) goto loc_825D7ADC;
	// li r11,0
	r11.s64 = 0;
	// stb r11,4(r31)
	REX_STORE_U8(r31.u32 + 4, r11.u8);
loc_825D7AC0:
	// addi r3,r30,12
	ctx.r3.s64 = r30.s64 + 12;
loc_825D7AC4:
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
loc_825D7ADC:
	// addi r3,r11,12
	ctx.r3.s64 = r11.s64 + 12;
	// b 0x825d7ac4
	goto loc_825D7AC4;
}

DEFINE_REX_FUNC(sub_825DBE28) {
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
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// clrlwi. r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825dbe70
	if (cr0.eq) goto loc_825DBE70;
	// lwz r10,52(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// andi. r10,r10,17
	ctx.r10.u64 = ctx.r10.u64 & 17;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x825dbe70
	if (!cr0.eq) goto loc_825DBE70;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x825dbba8
	sub_825DBBA8(ctx, base);
	// b 0x825dbe98
	goto loc_825DBE98;
loc_825DBE70:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x825dbe98
	if (!cr6.eq) goto loc_825DBE98;
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// andi. r11,r11,17
	r11.u64 = r11.u64 & 17;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825dbe98
	if (cr0.eq) goto loc_825DBE98;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dbc98
	sub_825DBC98(ctx, base);
loc_825DBE98:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825dbec8
	if (cr0.eq) goto loc_825DBEC8;
	// lwz r10,52(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 52);
	// andi. r10,r10,68
	ctx.r10.u64 = ctx.r10.u64 & 68;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x825dbec8
	if (!cr0.eq) goto loc_825DBEC8;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dbba8
	sub_825DBBA8(ctx, base);
	// b 0x825dbef0
	goto loc_825DBEF0;
loc_825DBEC8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x825dbef0
	if (!cr6.eq) goto loc_825DBEF0;
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// andi. r11,r11,68
	r11.u64 = r11.u64 & 68;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825dbef0
	if (cr0.eq) goto loc_825DBEF0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dbc98
	sub_825DBC98(ctx, base);
loc_825DBEF0:
	// clrlwi. r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825dbf20
	if (cr0.eq) goto loc_825DBF20;
	// lwz r10,52(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 52);
	// andi. r10,r10,34
	ctx.r10.u64 = ctx.r10.u64 & 34;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x825dbf20
	if (!cr0.eq) goto loc_825DBF20;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dbba8
	sub_825DBBA8(ctx, base);
	// b 0x825dbf48
	goto loc_825DBF48;
loc_825DBF20:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x825dbf48
	if (!cr6.eq) goto loc_825DBF48;
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// andi. r11,r11,34
	r11.u64 = r11.u64 & 34;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825dbf48
	if (cr0.eq) goto loc_825DBF48;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825dbc98
	sub_825DBC98(ctx, base);
loc_825DBF48:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_825E8CD8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825E96C0) {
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
	// lwz r10,8592(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 8592);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,8392
	ctx.r5.s64 = r11.s64 + 8392;
	// lwz r11,560(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 560);
	// addi r7,r7,6760
	ctx.r7.s64 = ctx.r7.s64 + 6760;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x825e9710
	if (!cr0.eq) goto loc_825E9710;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,8592(r9)
	REX_STORE_U32(ctx.r9.u32 + 8592, ctx.r10.u32);
	// bne 0x825e970c
	if (!cr0.eq) goto loc_825E970C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,560(r8)
	REX_STORE_U32(ctx.r8.u32 + 560, r11.u32);
loc_825E970C:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_825E9710:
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
	// stw r11,560(r8)
	REX_STORE_U32(ctx.r8.u32 + 560, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825F1A78) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r9,20(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mullw r11,r11,r10
	r11.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// lwz r8,12(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// stw r5,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// add r10,r11,r4
	ctx.r10.u64 = r11.u64 + ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r7,r5
	ctx.r7.u64 = ctx.r5.u64;
	// lis r26,1
	r26.s64 = 65536;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// lhzx r9,r11,r9
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + ctx.r9.u32);
	// blt cr6,0x825f1ad0
	if (cr6.lt) goto loc_825F1AD0;
	// add r9,r9,r26
	ctx.r9.u64 = ctx.r9.u64 + r26.u64;
loc_825F1AD0:
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// rlwinm r27,r5,1,0,30
	r27.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// li r8,12
	ctx.r8.s64 = 12;
	// add r6,r11,r27
	ctx.r6.u64 = r11.u64 + r27.u64;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r3,r31,88
	ctx.r3.s64 = r31.s64 + 88;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lbzx r9,r6,r9
	ctx.r9.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r9.u32);
	// stb r9,88(r1)
	REX_STORE_U8(ctx.r1.u32 + 88, ctx.r9.u8);
	// bne cr6,0x825f1b00
	if (!cr6.eq) goto loc_825F1B00;
	// li r9,0
	ctx.r9.s64 = 0;
	// b 0x825f1b0c
	goto loc_825F1B0C;
loc_825F1B00:
	// lwz r9,12(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// divw r9,r9,r8
	ctx.r9.u64 = uint32_t((ctx.r8.s32 && !(ctx.r9.s32 == INT32_MIN && ctx.r8.s32 == -1)) ? ctx.r9.s32 / ctx.r8.s32 : 0);
loc_825F1B0C:
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// divw r11,r11,r8
	r11.u64 = uint32_t((ctx.r8.s32 && !(r11.s32 == INT32_MIN && ctx.r8.s32 == -1)) ? r11.s32 / ctx.r8.s32 : 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x825f1b44
	if (!cr6.lt) goto loc_825F1B44;
	// cmplwi r4,0
	cr0.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq 0x825f1b38
	if (cr0.eq) goto loc_825F1B38;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// stw r7,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r7.u32);
	// stw r11,8(r4)
	REX_STORE_U32(ctx.r4.u32 + 8, r11.u32);
loc_825F1B38:
	// addi r11,r4,12
	r11.s64 = ctx.r4.s64 + 12;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// b 0x825f1b50
	goto loc_825F1B50;
loc_825F1B44:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x825f2b28
	sub_825F2B28(ctx, base);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_825F1B50:
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rotlwi r9,r30,1
	ctx.r9.u64 = __builtin_rotateleft32(r30.u32, 1);
	// rlwinm r5,r7,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r6,20(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// extsw r5,r5
	ctx.r5.s64 = ctx.r5.s32;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// std r5,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r5.u64);
	// addi r8,r8,-27328
	ctx.r8.s64 = ctx.r8.s64 + -27328;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// divw r5,r30,r11
	ctx.r5.u64 = uint32_t((r11.s32 && !(r30.s32 == INT32_MIN && r11.s32 == -1)) ? r30.s32 / r11.s32 : 0);
	// divw r3,r30,r11
	ctx.r3.u64 = uint32_t((r11.s32 && !(r30.s32 == INT32_MIN && r11.s32 == -1)) ? r30.s32 / r11.s32 : 0);
	// mullw r5,r5,r7
	ctx.r5.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// lfs f0,300(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 300);
	f0.f64 = double(temp.f32);
	// rlwinm r8,r5,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE;
	// mullw r5,r3,r11
	ctx.r5.s64 = int64_t(ctx.r3.s32) * int64_t(r11.s32);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// subf r8,r8,r28
	ctx.r8.u64 = r28.u64 - ctx.r8.u64;
	// subf r5,r5,r30
	ctx.r5.u64 = r30.u64 - ctx.r5.u64;
	// extsw r8,r8
	ctx.r8.s64 = ctx.r8.s32;
	// mullw r7,r5,r7
	ctx.r7.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r7.s32);
	// std r8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// rlwinm r7,r7,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rotlwi r8,r30,1
	ctx.r8.u64 = __builtin_rotateleft32(r30.u32, 1);
	// subf r7,r7,r29
	ctx.r7.u64 = r29.u64 - ctx.r7.u64;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// extsw r7,r7
	ctx.r7.s64 = ctx.r7.s32;
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// andc r8,r11,r8
	ctx.r8.u64 = r11.u64 & ~ctx.r8.u64;
	// twllei r11,0
	if (r11.s32 == 0 || r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// twllei r11,0
	if (r11.s32 == 0 || r11.u32 < 0u) ppc_trap(ctx, base, 0);
	// andc r11,r11,r9
	r11.u64 = r11.u64 & ~ctx.r9.u64;
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// lhzx r9,r5,r6
	ctx.r9.u64 = REX_LOAD_U16(ctx.r5.u32 + ctx.r6.u32);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r7,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// twlgei r11,-1
	if (r11.s32 == -1 || r11.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// twlgei r8,-1
	if (ctx.r8.s32 == -1 || ctx.r8.u32 > 4294967295u) ppc_trap(ctx, base, 0);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f0,f12,f0
	f0.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fdivs f12,f11,f13
	ctx.f12.f64 = double(float(ctx.f11.f64 / ctx.f13.f64));
	// fdivs f0,f0,f13
	f0.f64 = double(float(f0.f64 / ctx.f13.f64));
	// fctiwz f13,f12
	ctx.f13.s64 = rex::ppc::fctiwz(ctx.f12.f64);
	// stfd f13,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// blt cr6,0x825f1c44
	if (cr6.lt) goto loc_825F1C44;
	// add r9,r9,r26
	ctx.r9.u64 = ctx.r9.u64 + r26.u64;
loc_825F1C44:
	// lwz r8,36(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 36);
	// rlwimi r11,r10,4,0,27
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0) | (r11.u64 & 0xFFFFFFFF0000000F);
	// add r10,r8,r27
	ctx.r10.u64 = ctx.r8.u64 + r27.u64;
	// stbx r11,r10,r9
	REX_STORE_U8(ctx.r10.u32 + ctx.r9.u32, r11.u8);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8260FAE8) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8260e708
	sub_8260E708(ctx, base);
	// lwz r30,4(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r31,8(r28)
	r31.u64 = REX_LOAD_U32(r28.u32 + 8);
	// li r11,68
	r11.s64 = 68;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// subf r10,r30,r31
	ctx.r10.u64 = r31.u64 - r30.u64;
	// divw. r11,r10,r11
	r11.u64 = uint32_t((r11.s32 && !(ctx.r10.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r10.s32 / r11.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8260fb74
	if (cr0.eq) goto loc_8260FB74;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// beq cr6,0x8260fb74
	if (cr6.eq) goto loc_8260FB74;
	// mr r29,r31
	r29.u64 = r31.u64;
	// cmplw cr6,r31,r31
	cr6.compare<uint32_t>(r31.u32, r31.u32, xer);
	// beq cr6,0x8260fb4c
	if (cr6.eq) goto loc_8260FB4C;
loc_8260FB30:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82610028
	sub_82610028(ctx, base);
	// addi r29,r29,68
	r29.s64 = r29.s64 + 68;
	// addi r30,r30,68
	r30.s64 = r30.s64 + 68;
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// bne cr6,0x8260fb30
	if (!cr6.eq) goto loc_8260FB30;
loc_8260FB4C:
	// lwz r29,8(r28)
	r29.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r31,r30
	r31.u64 = r30.u64;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x8260fb70
	if (cr6.eq) goto loc_8260FB70;
loc_8260FB5C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8260e7b0
	sub_8260E7B0(ctx, base);
	// addi r31,r31,68
	r31.s64 = r31.s64 + 68;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// bne cr6,0x8260fb5c
	if (!cr6.eq) goto loc_8260FB5C;
loc_8260FB70:
	// stw r30,8(r28)
	REX_STORE_U32(r28.u32 + 8, r30.u32);
loc_8260FB74:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8260e7b0
	sub_8260E7B0(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_826173E8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x826174fc
	if (cr6.eq) goto loc_826174FC;
	// lhz r11,28(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 28);
	// cmpwi cr6,r11,17
	cr6.compare<int32_t>(r11.s32, 17, xer);
	// beq cr6,0x82617440
	if (cr6.eq) goto loc_82617440;
	// cmpwi cr6,r11,20
	cr6.compare<int32_t>(r11.s32, 20, xer);
	// beq cr6,0x82617440
	if (cr6.eq) goto loc_82617440;
	// cmpwi cr6,r11,24
	cr6.compare<int32_t>(r11.s32, 24, xer);
	// beq cr6,0x82617440
	if (cr6.eq) goto loc_82617440;
	// cmpwi cr6,r11,44
	cr6.compare<int32_t>(r11.s32, 44, xer);
	// ble cr6,0x82617438
	if (!cr6.gt) goto loc_82617438;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, xer);
	// ble cr6,0x82617440
	if (!cr6.gt) goto loc_82617440;
loc_82617438:
	// li r11,1
	r11.s64 = 1;
	// b 0x82617444
	goto loc_82617444;
loc_82617440:
	// li r11,0
	r11.s64 = 0;
loc_82617444:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826174f4
	if (cr0.eq) goto loc_826174F4;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826174a0
	if (cr6.eq) goto loc_826174A0;
	// lhz r11,20(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 20);
	// clrldi r7,r28,32
	ctx.r7.u64 = r28.u64 & 0xFFFFFFFF;
	// lhz r10,16(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// rotlwi r11,r11,4
	r11.u64 = __builtin_rotateleft32(r11.u32, 4);
	// lwz r9,0(r27)
	ctx.r9.u64 = REX_LOAD_U32(r27.u32 + 0);
	// rotlwi r8,r10,4
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r10.u32, 4);
	// lwz r10,8952(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8952);
	// subf r7,r11,r7
	ctx.r7.u64 = ctx.r7.u64 - r11.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// sradi r8,r7,31
	xer.ca = (ctx.r7.s64 < 0) & ((ctx.r7.u64 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r7.s64 >> 31;
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// and r10,r8,r7
	ctx.r10.u64 = ctx.r8.u64 & ctx.r7.u64;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_826174A0:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x826174fc
	if (cr6.eq) goto loc_826174FC;
	// lhz r11,26(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 26);
	// clrldi r7,r28,32
	ctx.r7.u64 = r28.u64 & 0xFFFFFFFF;
	// lhz r10,22(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 22);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// rotlwi r11,r11,4
	r11.u64 = __builtin_rotateleft32(r11.u32, 4);
	// lwz r8,0(r27)
	ctx.r8.u64 = REX_LOAD_U32(r27.u32 + 0);
	// rotlwi r9,r10,4
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 4);
	// lwz r10,8952(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8952);
	// subf r7,r11,r7
	ctx.r7.u64 = ctx.r7.u64 - r11.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// sradi r8,r7,31
	xer.ca = (ctx.r7.s64 < 0) & ((ctx.r7.u64 & 0x7FFFFFFF) != 0);
	ctx.r8.s64 = ctx.r7.s64 >> 31;
	// rotlwi r7,r7,0
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r7.u32, 0);
	// rotlwi r8,r8,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// and r10,r8,r7
	ctx.r10.u64 = ctx.r8.u64 & ctx.r7.u64;
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// b 0x826174fc
	goto loc_826174FC;
loc_826174F4:
	// stw r29,36(r31)
	REX_STORE_U32(r31.u32 + 36, r29.u32);
	// stw r28,32(r31)
	REX_STORE_U32(r31.u32 + 32, r28.u32);
loc_826174FC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_826265B0) {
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
	// addi r31,r3,4
	r31.s64 = ctx.r3.s64 + 4;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// li r30,-1
	r30.s64 = -1;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r11,-22436
	ctx.r4.s64 = r11.s64 + -22436;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8261c708
	sub_8261C708(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// ble 0x826265fc
	if (!cr0.gt) goto loc_826265FC;
	// addi r5,r3,1
	ctx.r5.s64 = ctx.r3.s64 + 1;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261cb60
	sub_8261CB60(ctx, base);
	// b 0x82626604
	goto loc_82626604;
loc_826265FC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
loc_82626604:
	// bl 0x8261fbd0
	sub_8261FBD0(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x82621128
	sub_82621128(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8262CE08) {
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
	// lwz r10,32(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r8,36(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// and r11,r9,r10
	r11.u64 = ctx.r9.u64 & ctx.r10.u64;
	// cmplw cr6,r8,r11
	cr6.compare<uint32_t>(ctx.r8.u32, r11.u32, xer);
	// bgt cr6,0x8262ce38
	if (cr6.gt) goto loc_8262CE38;
	// rlwinm r10,r10,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x7FFFFFFF;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
loc_8262CE38:
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// b 0x8262ce60
	goto loc_8262CE60;
loc_8262CE50:
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bge cr6,0x8262ce6c
	if (!cr6.lt) goto loc_8262CE6C;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_8262CE60:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x8262ce50
	if (!cr6.eq) goto loc_8262CE50;
	// b 0x8262ce98
	goto loc_8262CE98;
loc_8262CE6C:
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x8262ce98
	if (cr6.eq) goto loc_8262CE98;
loc_8262CE78:
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// blt cr6,0x8262ce90
	if (cr6.lt) goto loc_8262CE90;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x8262ce78
	if (!cr6.eq) goto loc_8262CE78;
loc_8262CE90:
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// bne cr6,0x8262cea0
	if (!cr6.eq) goto loc_8262CEA0;
loc_8262CE98:
	// lwz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
loc_8262CEA0:
	// mr r10,r5
	ctx.r10.u64 = ctx.r5.u64;
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// beq cr6,0x8262ceb8
	if (cr6.eq) goto loc_8262CEB8;
loc_8262CEAC:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x8262ceac
	if (!cr6.eq) goto loc_8262CEAC;
loc_8262CEB8:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262ced8
	sub_8262CED8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82639570) {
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
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r27,0
	r27.s64 = 0;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// clrlwi. r11,r6,24
	r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r31,r27
	r31.u64 = r27.u64;
	// beq 0x826395b8
	if (cr0.eq) goto loc_826395B8;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-23388
	ctx.r4.s64 = r11.s64 + -23388;
	// li r31,1
	r31.s64 = 1;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// b 0x826395bc
	goto loc_826395BC;
loc_826395B8:
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
loc_826395BC:
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261cde0
	sub_8261CDE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x8261cde0
	sub_8261CDE0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82639608
	if (cr0.eq) goto loc_82639608;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82639608:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r5,r11,-21280
	ctx.r5.s64 = r11.s64 + -21280;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262cac0
	sub_8262CAC0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82639708
	if (cr6.eq) goto loc_82639708;
	// bl 0x8261a980
	sub_8261A980(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82639708
	if (!cr6.eq) goto loc_82639708;
	// li r3,36
	ctx.r3.s64 = 36;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82639684
	if (cr0.eq) goto loc_82639684;
	// stw r27,0(r31)
	REX_STORE_U32(r31.u32 + 0, r27.u32);
	// addi r30,r31,8
	r30.s64 = r31.s64 + 8;
	// stw r27,4(r31)
	REX_STORE_U32(r31.u32 + 4, r27.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// b 0x82639688
	goto loc_82639688;
loc_82639684:
	// mr r31,r27
	r31.u64 = r27.u64;
loc_82639688:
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
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r27,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r27.u32);
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// bl 0x8262c080
	sub_8262C080(ctx, base);
	// lis r11,22064
	r11.s64 = 1445986304;
	// stb r26,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, r26.u8);
	// ori r10,r11,11827
	ctx.r10.u64 = r11.u64 | 11827;
	// stb r27,97(r1)
	REX_STORE_U8(ctx.r1.u32 + 97, r27.u8);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x826396e8
	if (cr6.eq) goto loc_826396E8;
	// lis r10,13102
	ctx.r10.s64 = 858652672;
	// ori r10,r10,12374
	ctx.r10.u64 = ctx.r10.u64 | 12374;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x826396f0
	if (!cr6.eq) goto loc_826396F0;
loc_826396E8:
	// li r11,1
	r11.s64 = 1;
	// stb r11,97(r1)
	REX_STORE_U8(ctx.r1.u32 + 97, r11.u8);
loc_826396F0:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r25,36
	ctx.r3.s64 = r25.s64 + 36;
	// bl 0x82639b50
	sub_82639B50(ctx, base);
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
	// li r27,1
	r27.s64 = 1;
loc_82639708:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8264E650) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mulli r3,r3,44
	ctx.r3.s64 = static_cast<int64_t>(ctx.r3.u64 * static_cast<uint64_t>(44));
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// bne 0x8264e678
	if (!cr0.eq) goto loc_8264E678;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8264e710
	goto loc_8264E710;
loc_8264E678:
	// lis r11,-31953
	r11.s64 = -2094071808;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// addi r31,r11,-30096
	r31.s64 = r11.s64 + -30096;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8264e69c
	if (!cr6.eq) goto loc_8264E69C;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x8264e6a8
	goto loc_8264E6A8;
loc_8264E69C:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 3;
loc_8264E6A8:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r11,r11,r3
	r11.u64 = ctx.r3.u64 - r11.u64;
	// srawi r11,r11,3
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x7) != 0);
	r11.s64 = r11.s32 >> 3;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x8264e6d8
	if (!cr6.lt) goto loc_8264E6D8;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8264e6cc
	if (cr6.eq) goto loc_8264E6CC;
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,0(r3)
	REX_STORE_U64(ctx.r3.u32 + 0, r11.u64);
loc_8264E6CC:
	// addi r11,r3,8
	r11.s64 = ctx.r3.s64 + 8;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x8264e6e4
	goto loc_8264E6E4;
loc_8264E6D8:
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x8264e718
	sub_8264E718(ctx, base);
loc_8264E6E4:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8264e708
	if (cr6.eq) goto loc_8264E708;
	// mr r11,r29
	r11.u64 = r29.u64;
	// mtctr r30
	ctr.u64 = r30.u64;
loc_8264E6F8:
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// addi r11,r11,44
	r11.s64 = r11.s64 + 44;
	// bdnz 0x8264e6f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8264E6F8;
loc_8264E708:
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r10,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r10.u32);
loc_8264E710:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826598E8) {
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
	// lwz r3,40(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82659918
	if (cr6.eq) goto loc_82659918;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r30,40(r31)
	REX_STORE_U32(r31.u32 + 40, r30.u32);
loc_82659918:
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 52);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8265992c
	if (cr6.eq) goto loc_8265992C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
loc_8265992C:
	// addi r3,r31,36
	ctx.r3.s64 = r31.s64 + 36;
	// bl 0x8262c2d0
	sub_8262C2D0(ctx, base);
	// stb r30,4(r31)
	REX_STORE_U8(r31.u32 + 4, r30.u8);
	// stw r30,48(r31)
	REX_STORE_U32(r31.u32 + 48, r30.u32);
	// stw r30,44(r31)
	REX_STORE_U32(r31.u32 + 44, r30.u32);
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

DEFINE_REX_FUNC(sub_82660470) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r25,0
	r25.s64 = 0;
	// lwz r11,9060(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9060);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826604ac
	if (!cr6.eq) goto loc_826604AC;
	// bl 0x8265fe68
	sub_8265FE68(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x826604ac
	if (!cr0.eq) goto loc_826604AC;
loc_826604A4:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8266068c
	goto loc_8266068C;
loc_826604AC:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x826604a4
	if (cr6.eq) goto loc_826604A4;
	// lwz r31,0(r13)
	r31.u64 = REX_LOAD_U32(ctx.r13.u32 + 0);
	// li r30,140
	r30.s64 = 140;
	// lwzx r11,r31,r30
	r11.u64 = REX_LOAD_U32(r31.u32 + r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826604e0
	if (cr6.eq) goto loc_826604E0;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// li r10,8
	ctx.r10.s64 = 8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// b 0x826604e4
	goto loc_826604E4;
loc_826604E0:
	// li r11,0
	r11.s64 = 0;
loc_826604E4:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// beq cr6,0x82660550
	if (cr6.eq) goto loc_82660550;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, xer);
	// beq cr6,0x82660550
	if (cr6.eq) goto loc_82660550;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, xer);
	// beq cr6,0x82660550
	if (cr6.eq) goto loc_82660550;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// beq cr6,0x82660550
	if (cr6.eq) goto loc_82660550;
	// cmplwi cr6,r11,9
	cr6.compare<uint32_t>(r11.u32, 9, xer);
	// beq cr6,0x82660550
	if (cr6.eq) goto loc_82660550;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// beq cr6,0x82660550
	if (cr6.eq) goto loc_82660550;
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// beq cr6,0x82660528
	if (cr6.eq) goto loc_82660528;
	// li r11,1
	r11.s64 = 1;
	// slw r5,r11,r29
	ctx.r5.u64 = r29.u8 & 0x20 ? 0 : (r11.u32 << (r29.u8 & 0x3F));
	// b 0x8266052c
	goto loc_8266052C;
loc_82660528:
	// li r5,4
	ctx.r5.s64 = 4;
loc_8266052C:
	// cmplwi cr6,r5,4
	cr6.compare<uint32_t>(ctx.r5.u32, 4, xer);
	// bge cr6,0x82660538
	if (!cr6.lt) goto loc_82660538;
	// li r5,4
	ctx.r5.s64 = 4;
loc_82660538:
	// lis r11,-31953
	r11.s64 = -2094071808;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r11,-29816
	ctx.r3.s64 = r11.s64 + -29816;
	// bl 0x8265f8b0
	sub_8265F8B0(ctx, base);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// bne 0x82660688
	if (!cr0.eq) goto loc_82660688;
loc_82660550:
	// lwzx r11,r31,r30
	r11.u64 = REX_LOAD_U32(r31.u32 + r30.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82660574
	if (cr6.eq) goto loc_82660574;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// li r10,8
	ctx.r10.s64 = 8;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// b 0x82660578
	goto loc_82660578;
loc_82660574:
	// li r11,0
	r11.s64 = 0;
loc_82660578:
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// bl 0x82660980
	sub_82660980(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82660688
	if (cr0.eq) goto loc_82660688;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lis r10,32767
	ctx.r10.s64 = 2147418112;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// ori r28,r10,65535
	r28.u64 = ctx.r10.u64 | 65535;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// bne 0x82660688
	if (!cr0.eq) goto loc_82660688;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lbz r11,-5983(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + -5983);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82660688
	if (cr0.eq) goto loc_82660688;
	// mr r26,r30
	r26.u64 = r30.u64;
	// mr r27,r29
	r27.u64 = r29.u64;
	// cmpwi cr6,r29,-1
	cr6.compare<int32_t>(r29.s32, -1, xer);
	// bne cr6,0x826605e0
	if (!cr6.eq) goto loc_826605E0;
	// lwz r27,236(r30)
	r27.u64 = REX_LOAD_U32(r30.u32 + 236);
loc_826605E0:
	// lwz r11,248(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 248);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x826605f8
	if (cr6.eq) goto loc_826605F8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x826605fc
	if (!cr6.eq) goto loc_826605FC;
loc_826605F8:
	// li r11,1
	r11.s64 = 1;
loc_826605FC:
	// clrlwi. r29,r11,24
	r29.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x82660688
	if (cr0.eq) goto loc_82660688;
loc_82660604:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// bne cr6,0x82660688
	if (!cr6.eq) goto loc_82660688;
	// lwz r3,216(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 216);
	// bl 0x82660980
	sub_82660980(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// beq cr6,0x82660688
	if (cr6.eq) goto loc_82660688;
	// cmplw cr6,r3,r26
	cr6.compare<uint32_t>(ctx.r3.u32, r26.u32, xer);
	// beq cr6,0x82660688
	if (cr6.eq) goto loc_82660688;
	// lwz r11,220(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 220);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82660660
	if (cr6.eq) goto loc_82660660;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// bne 0x82660680
	if (!cr0.eq) goto loc_82660680;
loc_82660660:
	// lwz r11,248(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 248);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82660678
	if (cr6.eq) goto loc_82660678;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x8266067c
	if (!cr6.eq) goto loc_8266067C;
loc_82660678:
	// li r11,1
	r11.s64 = 1;
loc_8266067C:
	// clrlwi r29,r11,24
	r29.u64 = r11.u32 & 0xFF;
loc_82660680:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82660604
	if (!cr0.eq) goto loc_82660604;
loc_82660688:
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_8266068C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8267E5F8) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x8267ca10
	sub_8267CA10(ctx, base);
	// lwz r5,16(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lis r11,8
	r11.s64 = 524288;
	// li r8,24
	ctx.r8.s64 = 24;
	// add r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 + r11.u64;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// add r8,r11,r6
	ctx.r8.u64 = r11.u64 + ctx.r6.u64;
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// add r8,r11,r6
	ctx.r8.u64 = r11.u64 + ctx.r6.u64;
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addis r11,r11,8
	r11.s64 = r11.s64 + 524288;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
loc_8267E68C:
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
	// bne 0x8267e68c
	if (!cr0.eq) goto loc_8267E68C;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82687E20) {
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
	// lbz r11,60(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 60);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82687ef0
	if (cr0.eq) goto loc_82687EF0;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r10,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r10.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82687e58
	if (cr0.eq) goto loc_82687E58;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82687e5c
	goto loc_82687E5C;
loc_82687E58:
	// li r11,0
	r11.s64 = 0;
loc_82687E5C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82687ef0
	if (cr6.eq) goto loc_82687EF0;
	// mr r30,r11
	r30.u64 = r11.u64;
	// mr r29,r10
	r29.u64 = ctx.r10.u64;
loc_82687E6C:
	// lwz r31,0(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,116(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 116);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82687e98
	if (cr6.eq) goto loc_82687E98;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82687ee4
	if (cr0.eq) goto loc_82687EE4;
loc_82687E98:
	// lwz r11,112(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 112);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82687edc
	if (cr6.lt) goto loc_82687EDC;
	// beq cr6,0x82687ed4
	if (cr6.eq) goto loc_82687ED4;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// blt cr6,0x82687ecc
	if (cr6.lt) goto loc_82687ECC;
	// beq cr6,0x82687ec4
	if (cr6.eq) goto loc_82687EC4;
	// bl 0x826846a0
	sub_826846A0(ctx, base);
	// b 0x82687ee4
	goto loc_82687EE4;
loc_82687EC4:
	// bl 0x82684b00
	sub_82684B00(ctx, base);
	// b 0x82687ee4
	goto loc_82687EE4;
loc_82687ECC:
	// bl 0x82685020
	sub_82685020(ctx, base);
	// b 0x82687ee4
	goto loc_82687EE4;
loc_82687ED4:
	// bl 0x82684ea8
	sub_82684EA8(ctx, base);
	// b 0x82687ee4
	goto loc_82687EE4;
loc_82687EDC:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82684888
	sub_82684888(ctx, base);
loc_82687EE4:
	// addic. r29,r29,-1
	xer.ca = r29.u32 > 0;
	r29.s64 = r29.s64 + -1;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x82687e6c
	if (!cr0.eq) goto loc_82687E6C;
loc_82687EF0:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82689960) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r3,4
	r30.s64 = ctx.r3.s64 + 4;
	// li r29,0
	r29.s64 = 0;
	// b 0x826899ac
	goto loc_826899AC;
loc_82689980:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x8268999c
	if (!cr6.eq) goto loc_8268999C;
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// li r11,1
	r11.s64 = 1;
	// stw r10,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r10.u32);
	// b 0x826899a0
	goto loc_826899A0;
loc_8268999C:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_826899A0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x826899bc
	if (!cr0.eq) goto loc_826899BC;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
loc_826899AC:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82689980
	if (!cr6.eq) goto loc_82689980;
	// mr r11,r29
	r11.u64 = r29.u64;
	// b 0x826899c0
	goto loc_826899C0;
loc_826899BC:
	// li r11,1
	r11.s64 = 1;
loc_826899C0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82689a44
	if (cr0.eq) goto loc_82689A44;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82689858
	sub_82689858(ctx, base);
	// stw r29,28(r31)
	REX_STORE_U32(r31.u32 + 28, r29.u32);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8268a790
	sub_8268A790(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82689a10
	if (cr6.eq) goto loc_82689A10;
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
	// stw r29,12(r31)
	REX_STORE_U32(r31.u32 + 12, r29.u32);
loc_82689A10:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// bne 0x82689a78
	if (!cr0.eq) goto loc_82689A78;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82689a78
	goto loc_82689A78;
loc_82689A44:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r29,28(r31)
	REX_STORE_U32(r31.u32 + 28, r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82689a78
	if (cr6.eq) goto loc_82689A78;
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
	// stw r29,12(r31)
	REX_STORE_U32(r31.u32 + 12, r29.u32);
loc_82689A78:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826986E0) {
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
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// stw r8,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r8.u32);
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// stb r9,33(r3)
	REX_STORE_U8(ctx.r3.u32 + 33, ctx.r9.u8);
	// lis r6,-32229
	ctx.r6.s64 = -2112159744;
	// stw r5,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, ctx.r5.u32);
	// li r29,0
	r29.s64 = 0;
	// stw r7,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r7.u32);
	// addi r6,r6,-6744
	ctx.r6.s64 = ctx.r6.s64 + -6744;
	// stw r11,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// stw r29,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r29.u32);
	// li r9,10
	ctx.r9.s64 = 10;
	// stw r6,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r6.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stb r8,20(r3)
	REX_STORE_U8(ctx.r3.u32 + 20, ctx.r8.u8);
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// stw r29,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r29.u32);
	// clrlwi. r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stw r29,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r29.u32);
	// stb r29,32(r3)
	REX_STORE_U8(ctx.r3.u32 + 32, r29.u8);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// beq 0x82698798
	if (cr0.eq) goto loc_82698798;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82d8be48
	sub_82D8BE48(ctx, base);
	// lwz r28,212(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// stw r3,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r3.u32);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82698790
	if (cr6.eq) goto loc_82698790;
	// li r6,0
	ctx.r6.s64 = 0;
	// rotlwi r3,r3,0
	ctx.r3.u64 = __builtin_rotateleft32(ctx.r3.u32, 0);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82d8ce78
	sub_82D8CE78(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r3,48(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 48);
	// bl 0x82d8bef8
	sub_82D8BEF8(ctx, base);
loc_82698790:
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// b 0x8269879c
	goto loc_8269879C;
loc_82698798:
	// stw r29,48(r31)
	REX_STORE_U32(r31.u32 + 48, r29.u32);
loc_8269879C:
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r29,36(r31)
	REX_STORE_U32(r31.u32 + 36, r29.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_826A6BE0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r30,0
	r30.s64 = 0;
	// lbz r11,236(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 236);
	// li r10,-1
	ctx.r10.s64 = -1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// stw r30,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r30.u32);
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// stw r30,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r30.u32);
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// stw r10,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r10.u32);
	// mr r26,r30
	r26.u64 = r30.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// mr r25,r30
	r25.u64 = r30.u64;
	// beq 0x826a6c34
	if (cr0.eq) goto loc_826A6C34;
	// lis r11,-32149
	r11.s64 = -2106916864;
	// addi r11,r11,25864
	r11.s64 = r11.s64 + 25864;
	// b 0x826a6c3c
	goto loc_826A6C3C;
loc_826A6C34:
	// lis r11,-32149
	r11.s64 = -2106916864;
	// addi r11,r11,25344
	r11.s64 = r11.s64 + 25344;
loc_826A6C3C:
	// addi r9,r1,100
	ctx.r9.s64 = ctx.r1.s64 + 100;
	// mtctr r11
	ctr.u64 = r11.u64;
	// addi r24,r31,288
	r24.s64 = r31.s64 + 288;
	// lwz r4,144(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 144);
	// addi r11,r1,108
	r11.s64 = ctx.r1.s64 + 108;
	// stw r9,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r9.u32);
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r8,r1,104
	ctx.r8.s64 = ctx.r1.s64 + 104;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x826a6c88
	if (!cr0.eq) goto loc_826A6C88;
	// li r3,2
	ctx.r3.s64 = 2;
	// b 0x826a6e00
	goto loc_826A6E00;
loc_826A6C88:
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x826a6cb8
	if (!cr6.eq) goto loc_826A6CB8;
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x826a6cb8
	if (!cr6.eq) goto loc_826A6CB8;
	// lwz r11,352(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 352);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,130(r11)
	REX_STORE_U8(r11.u32 + 130, ctx.r10.u8);
	// lwz r11,480(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 480);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x826a6cb8
	if (!cr6.eq) goto loc_826A6CB8;
	// stw r30,480(r31)
	REX_STORE_U32(r31.u32 + 480, r30.u32);
loc_826A6CB8:
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a6d84
	if (cr6.eq) goto loc_826A6D84;
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x826a6d24
	if (cr6.eq) goto loc_826A6D24;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,96(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r30,r31,436
	r30.s64 = r31.s64 + 436;
	// lwz r4,144(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 144);
	// add r6,r3,r5
	ctx.r6.u64 = ctx.r3.u64 + ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a6d14
	if (cr0.eq) goto loc_826A6D14;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// bne 0x826a6d1c
	if (!cr0.eq) goto loc_826A6D1C;
loc_826A6D14:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x826a6e00
	goto loc_826A6E00;
loc_826A6D1C:
	// lwz r11,448(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 448);
	// stw r11,452(r31)
	REX_STORE_U32(r31.u32 + 452, r11.u32);
loc_826A6D24:
	// lwz r5,104(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x826a6d64
	if (cr6.eq) goto loc_826A6D64;
	// lwz r4,144(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 144);
	// addi r30,r31,436
	r30.s64 = r31.s64 + 436;
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,68(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 68);
	// subf r6,r10,r11
	ctx.r6.u64 = r11.u64 - ctx.r10.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a6d14
	if (cr0.eq) goto loc_826A6D14;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// beq 0x826a6d14
	if (cr0.eq) goto loc_826A6D14;
loc_826A6D64:
	// lwz r11,140(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 140);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x826a6da4
	goto loc_826A6DA4;
loc_826A6D84:
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a6da4
	if (cr6.eq) goto loc_826A6DA4;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// lwz r4,144(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 144);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a94d8
	sub_826A94D8(ctx, base);
loc_826A6DA4:
	// lwz r11,232(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 232);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x826a6de4
	if (!cr6.eq) goto loc_826A6DE4;
	// lwz r11,108(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x826a6e08
	if (cr6.eq) goto loc_826A6E08;
	// lwz r10,144(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 144);
	// lwz r9,68(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 68);
	// lwz r10,68(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 68);
	// cmpw cr6,r9,r10
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r10.s32, xer);
	// beq cr6,0x826a6de0
	if (cr6.eq) goto loc_826A6DE0;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// li r3,19
	ctx.r3.s64 = 19;
	// stw r11,0(r24)
	REX_STORE_U32(r24.u32 + 0, r11.u32);
	// b 0x826a6e00
	goto loc_826A6E00;
loc_826A6DE0:
	// stw r11,144(r31)
	REX_STORE_U32(r31.u32 + 144, r11.u32);
loc_826A6DE4:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// bne cr6,0x826a6df4
	if (!cr6.eq) goto loc_826A6DF4;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x826a6dfc
	if (cr6.eq) goto loc_826A6DFC;
loc_826A6DF4:
	// addi r3,r31,436
	ctx.r3.s64 = r31.s64 + 436;
	// bl 0x826aa858
	sub_826AA858(ctx, base);
loc_826A6DFC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_826A6E00:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f58
	return;
loc_826A6E08:
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x826a6de4
	if (cr6.eq) goto loc_826A6DE4;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// bne cr6,0x826a6e60
	if (!cr6.eq) goto loc_826A6E60;
	// lwz r11,144(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 144);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,96(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// addi r30,r31,436
	r30.s64 = r31.s64 + 436;
	// lwz r4,144(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 144);
	// add r6,r3,r5
	ctx.r6.u64 = ctx.r3.u64 + ctx.r5.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aa938
	sub_826AA938(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x826a6d14
	if (cr0.eq) goto loc_826A6D14;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826aaa40
	sub_826AAA40(ctx, base);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// beq 0x826a6d14
	if (cr0.eq) goto loc_826A6D14;
loc_826A6E60:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826a6e90
	sub_826A6E90(ctx, base);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// addi r3,r31,436
	ctx.r3.s64 = r31.s64 + 436;
	// bl 0x826aa858
	sub_826AA858(ctx, base);
	// cmpwi cr6,r8,18
	cr6.compare<int32_t>(ctx.r8.s32, 18, xer);
	// bne cr6,0x826a6e88
	if (!cr6.eq) goto loc_826A6E88;
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// stw r11,0(r24)
	REX_STORE_U32(r24.u32 + 0, r11.u32);
loc_826A6E88:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// b 0x826a6e00
	goto loc_826A6E00;
}

DEFINE_REX_FUNC(sub_826D00A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31963
	r11.s64 = -2094727168;
	// rlwinm r10,r3,15,17,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 15) & 0x7FF8;
	// rlwinm r9,r3,22,22,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 22) & 0x3FC;
	// lwz r11,-22684(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -22684);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lwz r3,20(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 20);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826D2D00) {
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
	// lhz r11,12(r4)
	r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 12);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r7
	r29.u64 = ctx.r7.u64;
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(r11.u32, 33, xer);
	// mr r30,r11
	r30.u64 = r11.u64;
	// blt cr6,0x826d2d2c
	if (cr6.lt) goto loc_826D2D2C;
	// lwz r30,16(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
loc_826D2D2C:
	// clrlwi. r11,r6,24
	r11.u64 = ctx.r6.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// beq 0x826d2d70
	if (cr0.eq) goto loc_826D2D70;
	// lhz r11,-2(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + -2);
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(r11.u32, 33, xer);
	// blt cr6,0x826d2d48
	if (cr6.lt) goto loc_826D2D48;
	// lwz r11,-8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -8);
loc_826D2D48:
	// slw r11,r11,r5
	r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r5.u8 & 0x3F));
	// subf r6,r11,r31
	ctx.r6.u64 = r31.u64 - r11.u64;
	// lhz r11,12(r6)
	r11.u64 = REX_LOAD_U16(ctx.r6.u32 + 12);
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(r11.u32, 33, xer);
	// blt cr6,0x826d2d60
	if (cr6.lt) goto loc_826D2D60;
	// lwz r11,16(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
loc_826D2D60:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// bl 0x826d2890
	sub_826D2890(ctx, base);
loc_826D2D70:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x826d2dac
	if (cr0.eq) goto loc_826D2DAC;
	// lhz r11,12(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 12);
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(r11.u32, 33, xer);
	// blt cr6,0x826d2d88
	if (cr6.lt) goto loc_826D2D88;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
loc_826D2D88:
	// slw r11,r11,r5
	r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (r11.u32 << (ctx.r5.u8 & 0x3F));
	// add r4,r11,r31
	ctx.r4.u64 = r11.u64 + r31.u64;
	// lhz r11,12(r4)
	r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 12);
	// cmplwi cr6,r11,33
	cr6.compare<uint32_t>(r11.u32, 33, xer);
	// blt cr6,0x826d2da0
	if (cr6.lt) goto loc_826D2DA0;
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
loc_826D2DA0:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r30,r11,r30
	r30.u64 = r11.u64 + r30.u64;
	// bl 0x826d2890
	sub_826D2890(ctx, base);
loc_826D2DAC:
	// slw r11,r30,r5
	r11.u64 = ctx.r5.u8 & 0x20 ? 0 : (r30.u32 << (ctx.r5.u8 & 0x3F));
	// cmplwi cr6,r30,33
	cr6.compare<uint32_t>(r30.u32, 33, xer);
	// add r11,r11,r6
	r11.u64 = r11.u64 + ctx.r6.u64;
	// bge cr6,0x826d2dcc
	if (!cr6.lt) goto loc_826D2DCC;
	// clrlwi r10,r30,16
	ctx.r10.u64 = r30.u32 & 0xFFFF;
	// sth r10,-2(r11)
	REX_STORE_U16(r11.u32 + -2, ctx.r10.u16);
	// sth r10,12(r6)
	REX_STORE_U16(ctx.r6.u32 + 12, ctx.r10.u16);
	// b 0x826d2de0
	goto loc_826D2DE0;
loc_826D2DCC:
	// li r10,33
	ctx.r10.s64 = 33;
	// sth r10,-2(r11)
	REX_STORE_U16(r11.u32 + -2, ctx.r10.u16);
	// sth r10,12(r6)
	REX_STORE_U16(ctx.r6.u32 + 12, ctx.r10.u16);
	// stw r30,-8(r11)
	REX_STORE_U32(r11.u32 + -8, r30.u32);
	// stw r30,16(r6)
	REX_STORE_U32(ctx.r6.u32 + 16, r30.u32);
loc_826D2DE0:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826d27a8
	sub_826D27A8(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_826DDAC0) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x826f1ff0
	sub_826F1FF0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r11,r30,382
	r11.s64 = r30.s64 + 382;
	// lis r4,28769
	ctx.r4.s64 = 1885405184;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// ori r4,r4,29289
	ctx.r4.u64 = ctx.r4.u64 | 29289;
	// rlwinm r3,r11,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// bl 0x82214348
	sub_82214348(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x826ddb00
	if (!cr0.eq) goto loc_826DDB00;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x826ddb44
	goto loc_826DDB44;
loc_826DDB00:
	// li r5,764
	ctx.r5.s64 = 764;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// add r10,r31,r30
	ctx.r10.u64 = r31.u64 + r30.u64;
	// li r11,0
	r11.s64 = 0;
	// stw r29,4(r31)
	REX_STORE_U32(r31.u32 + 4, r29.u32);
	// addi r9,r31,760
	ctx.r9.s64 = r31.s64 + 760;
	// stw r30,104(r31)
	REX_STORE_U32(r31.u32 + 104, r30.u32);
	// addi r10,r10,760
	ctx.r10.s64 = ctx.r10.s64 + 760;
	// stw r30,116(r31)
	REX_STORE_U32(r31.u32 + 116, r30.u32);
	// stw r9,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,120(r31)
	REX_STORE_U32(r31.u32 + 120, ctx.r10.u32);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// sth r11,150(r31)
	REX_STORE_U16(r31.u32 + 150, r11.u16);
loc_826DDB44:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826E74C0) {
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
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r31,0
	r31.s64 = 0;
	// addi r6,r5,648
	ctx.r6.s64 = ctx.r5.s64 + 648;
loc_826E74E8:
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826e7360
	sub_826E7360(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x826e7510
	if (!cr0.eq) goto loc_826E7510;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r6,r6,108
	ctx.r6.s64 = ctx.r6.s64 + 108;
	// cmplwi cr6,r7,32
	cr6.compare<uint32_t>(ctx.r7.u32, 32, xer);
	// blt cr6,0x826e74e8
	if (cr6.lt) goto loc_826E74E8;
	// b 0x826e751c
	goto loc_826E751C;
loc_826E7510:
	// addi r11,r7,6
	r11.s64 = ctx.r7.s64 + 6;
	// mulli r11,r11,108
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(108));
	// add r31,r11,r5
	r31.u64 = r11.u64 + ctx.r5.u64;
loc_826E751C:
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

DEFINE_REX_FUNC(sub_826EDA08) {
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
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// ld r11,0(r31)
	r11.u64 = REX_LOAD_U64(r31.u32 + 0);
	// lwz r30,0(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmpldi cr6,r11,0
	cr6.compare<uint64_t>(r11.u64, 0, xer);
	// beq cr6,0x826edad8
	if (cr6.eq) goto loc_826EDAD8;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x826eda7c
	if (cr6.eq) goto loc_826EDA7C;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,40(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r5,232(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 232);
	// li r6,1
	ctx.r6.s64 = 1;
	// ld r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U64(r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x826edad0
	goto loc_826EDAD0;
loc_826EDA7C:
	// lwz r10,68(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 68);
	// mulli r11,r4,368
	r11.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(368));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,16
	ctx.r4.s64 = r11.s64 + 16;
	// bl 0x826f93c8
	sub_826F93C8(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// blt 0x826edad0
	if (cr0.lt) goto loc_826EDAD0;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r6,-1
	ctx.r6.s64 = -1;
	// ld r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U64(r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// ld r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U64(r31.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_826EDAD0:
	// li r11,1
	r11.s64 = 1;
	// stw r11,252(r29)
	REX_STORE_U32(r29.u32 + 252, r11.u32);
loc_826EDAD8:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826F94D0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// addi r9,r1,-400
	ctx.r9.s64 = ctx.r1.s64 + -400;
	// addi r11,r4,2
	r11.s64 = ctx.r4.s64 + 2;
	// li r10,16
	ctx.r10.s64 = 16;
loc_826F94E4:
	// lbz r8,-2(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + -2);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lbz r7,-1(r11)
	ctx.r7.u64 = REX_LOAD_U8(r11.u32 + -1);
	// rotlwi r8,r8,8
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 8);
	// lbz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r5,1(r11)
	ctx.r5.u64 = REX_LOAD_U8(r11.u32 + 1);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// or r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 | ctx.r7.u64;
	// rlwinm r8,r8,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 | ctx.r6.u64;
	// rlwinm r8,r8,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 8) & 0xFFFFFF00;
	// or r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 | ctx.r5.u64;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bne 0x826f94e4
	if (!cr0.eq) goto loc_826F94E4;
	// addi r11,r1,-392
	r11.s64 = ctx.r1.s64 + -392;
	// li r10,64
	ctx.r10.s64 = 64;
loc_826F9528:
	// lwz r8,24(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 24);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,44(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 44);
	// lwz r7,-8(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + -8);
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// xor r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r8.u64;
	// rlwinm r8,r9,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// rlwinm r9,r9,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// stw r9,56(r11)
	REX_STORE_U32(r11.u32 + 56, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x826f9528
	if (!cr0.eq) goto loc_826F9528;
	// lwz r29,8(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r5,r1,-400
	ctx.r5.s64 = ctx.r1.s64 + -400;
	// lwz r28,12(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// li r6,20
	ctx.r6.s64 = 20;
	// lwz r27,16(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// lwz r26,20(r3)
	r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r11,r28
	r11.u64 = r28.u64;
	// lwz r25,24(r3)
	r25.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r9,r27
	ctx.r9.u64 = r27.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
loc_826F9590:
	// and r30,r9,r11
	r30.u64 = ctx.r9.u64 & r11.u64;
	// lwz r31,0(r5)
	r31.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// andc r4,r8,r11
	ctx.r4.u64 = ctx.r8.u64 & ~r11.u64;
	// rlwinm r24,r10,5,27,31
	r24.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1F;
	// rlwinm r23,r10,5,0,26
	r23.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// or r4,r4,r30
	ctx.r4.u64 = ctx.r4.u64 | r30.u64;
	// or r30,r24,r23
	r30.u64 = r24.u64 | r23.u64;
	// rlwinm r24,r11,30,0,1
	r24.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0xC0000000;
	// add r4,r4,r30
	ctx.r4.u64 = ctx.r4.u64 + r30.u64;
	// rlwinm r30,r11,30,2,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// add r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 + r31.u64;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r11,r4,r7
	r11.u64 = ctx.r4.u64 + ctx.r7.u64;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// addis r4,r11,23170
	ctx.r4.s64 = r11.s64 + 1518469120;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// addi r4,r4,31129
	ctx.r4.s64 = ctx.r4.s64 + 31129;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// or r9,r24,r30
	ctx.r9.u64 = r24.u64 | r30.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// bne 0x826f9590
	if (!cr0.eq) goto loc_826F9590;
	// addi r5,r1,-320
	ctx.r5.s64 = ctx.r1.s64 + -320;
	// li r6,20
	ctx.r6.s64 = 20;
loc_826F95F0:
	// xor r4,r8,r9
	ctx.r4.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// lwz r31,0(r5)
	r31.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm r24,r10,5,27,31
	r24.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1F;
	// rlwinm r23,r10,5,0,26
	r23.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r30,r4,r11
	r30.u64 = ctx.r4.u64 ^ r11.u64;
	// or r4,r24,r23
	ctx.r4.u64 = r24.u64 | r23.u64;
	// rlwinm r24,r11,30,0,1
	r24.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0xC0000000;
	// add r4,r4,r30
	ctx.r4.u64 = ctx.r4.u64 + r30.u64;
	// rlwinm r30,r11,30,2,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// add r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 + r31.u64;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r11,r4,r7
	r11.u64 = ctx.r4.u64 + ctx.r7.u64;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// addis r4,r11,28378
	ctx.r4.s64 = r11.s64 + 1859780608;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// addi r4,r4,-5215
	ctx.r4.s64 = ctx.r4.s64 + -5215;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// or r9,r24,r30
	ctx.r9.u64 = r24.u64 | r30.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// bne 0x826f95f0
	if (!cr0.eq) goto loc_826F95F0;
	// addi r5,r1,-240
	ctx.r5.s64 = ctx.r1.s64 + -240;
	// li r6,20
	ctx.r6.s64 = 20;
loc_826F964C:
	// or r31,r9,r11
	r31.u64 = ctx.r9.u64 | r11.u64;
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// and r30,r9,r11
	r30.u64 = ctx.r9.u64 & r11.u64;
	// and r31,r31,r8
	r31.u64 = r31.u64 & ctx.r8.u64;
	// rlwinm r24,r10,5,27,31
	r24.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1F;
	// rlwinm r23,r10,5,0,26
	r23.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// or r31,r31,r30
	r31.u64 = r31.u64 | r30.u64;
	// or r30,r24,r23
	r30.u64 = r24.u64 | r23.u64;
	// rlwinm r24,r11,30,0,1
	r24.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0xC0000000;
	// add r31,r31,r30
	r31.u64 = r31.u64 + r30.u64;
	// rlwinm r30,r11,30,2,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// add r7,r31,r7
	ctx.r7.u64 = r31.u64 + ctx.r7.u64;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r11,r7,r4
	r11.u64 = ctx.r7.u64 + ctx.r4.u64;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// addis r4,r11,-28900
	ctx.r4.s64 = r11.s64 + -1893990400;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// addi r4,r4,-17188
	ctx.r4.s64 = ctx.r4.s64 + -17188;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// or r9,r24,r30
	ctx.r9.u64 = r24.u64 | r30.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// bne 0x826f964c
	if (!cr0.eq) goto loc_826F964C;
	// addi r5,r1,-160
	ctx.r5.s64 = ctx.r1.s64 + -160;
	// li r6,20
	ctx.r6.s64 = 20;
loc_826F96B0:
	// xor r4,r8,r9
	ctx.r4.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// lwz r31,0(r5)
	r31.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// rlwinm r24,r10,5,27,31
	r24.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1F;
	// rlwinm r23,r10,5,0,26
	r23.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// xor r30,r4,r11
	r30.u64 = ctx.r4.u64 ^ r11.u64;
	// or r4,r24,r23
	ctx.r4.u64 = r24.u64 | r23.u64;
	// rlwinm r24,r11,30,0,1
	r24.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0xC0000000;
	// add r4,r4,r30
	ctx.r4.u64 = ctx.r4.u64 + r30.u64;
	// rlwinm r30,r11,30,2,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// add r4,r4,r31
	ctx.r4.u64 = ctx.r4.u64 + r31.u64;
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r11,r4,r7
	r11.u64 = ctx.r4.u64 + ctx.r7.u64;
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// addis r4,r11,-13725
	ctx.r4.s64 = r11.s64 + -899481600;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// addi r4,r4,-15914
	ctx.r4.s64 = ctx.r4.s64 + -15914;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// or r9,r24,r30
	ctx.r9.u64 = r24.u64 | r30.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// addi r5,r5,4
	ctx.r5.s64 = ctx.r5.s64 + 4;
	// bne 0x826f96b0
	if (!cr0.eq) goto loc_826F96B0;
	// add r10,r29,r4
	ctx.r10.u64 = r29.u64 + ctx.r4.u64;
	// add r11,r28,r11
	r11.u64 = r28.u64 + r11.u64;
	// stw r10,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r10.u32);
	// add r9,r27,r9
	ctx.r9.u64 = r27.u64 + ctx.r9.u64;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// add r10,r26,r8
	ctx.r10.u64 = r26.u64 + ctx.r8.u64;
	// add r11,r25,r7
	r11.u64 = r25.u64 + ctx.r7.u64;
	// stw r9,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r9.u32);
	// stw r10,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r10.u32);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82725878) {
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
	// addi r31,r1,-128
	r31.s64 = ctx.r1.s64 + -128;
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,148(r31)
	REX_STORE_U32(r31.u32 + 148, ctx.r3.u32);
	// stw r4,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r4.u32);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r4,156(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 156);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8261bf18
	sub_8261BF18(ctx, base);
	// addi r4,r31,80
	ctx.r4.s64 = r31.s64 + 80;
	// lwz r11,148(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 148);
	// addi r10,r11,-80
	ctx.r10.s64 = r11.s64 + -80;
	// addi r3,r10,84
	ctx.r3.s64 = ctx.r10.s64 + 84;
	// bl 0x822a28d8
	sub_822A28D8(ctx, base);
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
	// addi r1,r31,128
	ctx.r1.s64 = r31.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82728BAC) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-352
	ctx.r31.s64 = ctx.r12.s64 + -352;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r31,176
	ctx.r11.s64 = ctx.r31.s64 + 176;
	// addi r3,r11,28
	ctx.r3.s64 = ctx.r11.s64 + 28;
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

DEFINE_REX_FUNC(sub_8272B600) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// li r0,0
	r0.s64 = 0;
	// stw r0,4(r1)
	REX_STORE_U32(ctx.r1.u32 + 4, r0.u32);
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r31,r1,-544
	r31.s64 = ctx.r1.s64 + -544;
	// stwu r1,-544(r1)
	ea = -544 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,564(r31)
	REX_STORE_U32(r31.u32 + 564, ctx.r3.u32);
	// stw r4,572(r31)
	REX_STORE_U32(r31.u32 + 572, ctx.r4.u32);
	// stw r5,580(r31)
	REX_STORE_U32(r31.u32 + 580, ctx.r5.u32);
	// stw r6,588(r31)
	REX_STORE_U32(r31.u32 + 588, ctx.r6.u32);
	// lwz r11,564(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8272b64c
	if (!cr6.eq) goto loc_8272B64C;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,468(r31)
	REX_STORE_U32(r31.u32 + 468, ctx.r9.u32);
	// b 0x8272b668
	goto loc_8272B668;
loc_8272B64C:
	// lwz r8,564(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r7,564(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r6,12(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// subf r4,r5,r6
	ctx.r4.u64 = ctx.r6.u64 - ctx.r5.u64;
	// srawi r3,r4,2
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0x3) != 0);
	ctx.r3.s64 = ctx.r4.s32 >> 2;
	// stw r3,468(r31)
	REX_STORE_U32(r31.u32 + 468, ctx.r3.u32);
loc_8272B668:
	// lwz r11,468(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 468);
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// lwz r10,580(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 580);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8272b680
	if (!cr6.eq) goto loc_8272B680;
	// b 0x8272bcc8
	goto loc_8272BCC8;
loc_8272B680:
	// lis r9,16383
	ctx.r9.s64 = 1073676288;
	// ori r8,r9,65535
	ctx.r8.u64 = ctx.r9.u64 | 65535;
	// stw r8,108(r31)
	REX_STORE_U32(r31.u32 + 108, ctx.r8.u32);
	// lwz r7,108(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 108);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// ble cr6,0x8272b6a4
	if (!cr6.gt) goto loc_8272B6A4;
	// lwz r6,108(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 108);
	// stw r6,472(r31)
	REX_STORE_U32(r31.u32 + 472, ctx.r6.u32);
	// b 0x8272b6ac
	goto loc_8272B6AC;
loc_8272B6A4:
	// li r5,1
	ctx.r5.s64 = 1;
	// stw r5,472(r31)
	REX_STORE_U32(r31.u32 + 472, ctx.r5.u32);
loc_8272B6AC:
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,564(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	// lwz r7,472(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 472);
	// subf r6,r8,r7
	ctx.r6.u64 = ctx.r7.u64 - ctx.r8.u64;
	// lwz r5,580(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 580);
	// cmplw cr6,r6,r5
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r5.u32, xer);
	// bge cr6,0x8272b6e0
	if (!cr6.lt) goto loc_8272B6E0;
	// bl 0x82742c68
	sub_82742C68(ctx, base);
	// b 0x8272bcc8
	goto loc_8272BCC8;
loc_8272B6E0:
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,564(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	// lwz r7,580(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 580);
	// add r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r5,80(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// bge cr6,0x8272ba3c
	if (!cr6.lt) goto loc_8272BA3C;
	// lis r4,16383
	ctx.r4.s64 = 1073676288;
	// ori r3,r4,65535
	ctx.r3.u64 = ctx.r4.u64 | 65535;
	// stw r3,188(r31)
	REX_STORE_U32(r31.u32 + 188, ctx.r3.u32);
	// lwz r11,188(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 188);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x8272b730
	if (!cr6.gt) goto loc_8272B730;
	// lwz r10,188(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 188);
	// stw r10,476(r31)
	REX_STORE_U32(r31.u32 + 476, ctx.r10.u32);
	// b 0x8272b738
	goto loc_8272B738;
loc_8272B730:
	// li r9,1
	ctx.r9.s64 = 1;
	// stw r9,476(r31)
	REX_STORE_U32(r31.u32 + 476, ctx.r9.u32);
loc_8272B738:
	// lwz r8,80(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r7,2
	ctx.r7.s64 = 2;
	// divwu r6,r8,r7
	ctx.r6.u64 = uint32_t(ctx.r7.u32 ? ctx.r8.u32 / ctx.r7.u32 : 0);
	// lwz r5,476(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 476);
	// subf r4,r6,r5
	ctx.r4.u64 = ctx.r5.u64 - ctx.r6.u64;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x8272b764
	if (!cr6.lt) goto loc_8272B764;
	// li r11,0
	r11.s64 = 0;
	// stw r11,480(r31)
	REX_STORE_U32(r31.u32 + 480, r11.u32);
	// b 0x8272b77c
	goto loc_8272B77C;
loc_8272B764:
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// li r9,2
	ctx.r9.s64 = 2;
	// divwu r8,r10,r9
	ctx.r8.u64 = uint32_t(ctx.r9.u32 ? ctx.r10.u32 / ctx.r9.u32 : 0);
	// lwz r7,80(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 80);
	// add r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stw r6,480(r31)
	REX_STORE_U32(r31.u32 + 480, ctx.r6.u32);
loc_8272B77C:
	// lwz r5,480(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 480);
	// stw r5,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r5.u32);
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,564(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	// lwz r7,580(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 580);
	// add r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r5,80(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplw cr6,r5,r6
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r6.u32, xer);
	// bge cr6,0x8272b7d4
	if (!cr6.lt) goto loc_8272B7D4;
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,564(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,4(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	// lwz r7,580(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 580);
	// add r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stw r6,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r6.u32);
loc_8272B7D4:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// bl 0x82722690
	sub_82722690(ctx, base);
	// stw r3,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r3.u32);
	// lwz r5,564(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r4,572(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 572);
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// subf r11,r3,r4
	r11.u64 = ctx.r4.u64 - ctx.r3.u64;
	// srawi r10,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	ctx.r10.s64 = r11.s32 >> 2;
	// stw r10,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r10.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r9.u32);
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,88(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 88);
	// add r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 + ctx.r7.u64;
	// stw r5,212(r31)
	REX_STORE_U32(r31.u32 + 212, ctx.r5.u32);
	// lwz r4,212(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 212);
	// stw r4,208(r31)
	REX_STORE_U32(r31.u32 + 208, ctx.r4.u32);
	// addi r3,r31,204
	ctx.r3.s64 = r31.s64 + 204;
	// stw r3,484(r31)
	REX_STORE_U32(r31.u32 + 484, ctx.r3.u32);
	// lwz r11,484(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 484);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// lbz r9,206(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 206);
	// stb r9,205(r31)
	REX_STORE_U8(r31.u32 + 205, ctx.r9.u8);
	// lbz r8,204(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 204);
	// lbz r7,205(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 205);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r5,588(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 588);
	// lwz r4,580(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 580);
	// lwz r3,208(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 208);
	// bl 0x8272e470
	sub_8272E470(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r8,92(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r7.u32);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// stw r5,232(r31)
	REX_STORE_U32(r31.u32 + 232, ctx.r5.u32);
	// lwz r4,88(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 88);
	// stw r4,228(r31)
	REX_STORE_U32(r31.u32 + 228, ctx.r4.u32);
	// addi r3,r31,216
	ctx.r3.s64 = r31.s64 + 216;
	// stw r3,488(r31)
	REX_STORE_U32(r31.u32 + 488, ctx.r3.u32);
	// lwz r11,488(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 488);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// lbz r9,218(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 218);
	// stb r9,217(r31)
	REX_STORE_U8(r31.u32 + 217, ctx.r9.u8);
	// lbz r8,216(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 216);
	// stb r8,224(r31)
	REX_STORE_U8(r31.u32 + 224, ctx.r8.u8);
	// lwz r7,228(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 228);
	// stw r7,220(r31)
	REX_STORE_U32(r31.u32 + 220, ctx.r7.u32);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r5,220(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 220);
	// lwz r4,572(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 572);
	// lwz r3,232(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 232);
	// bl 0x8272e768
	sub_8272E768(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// lwz r6,92(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 92);
	// addi r5,r6,1
	ctx.r5.s64 = ctx.r6.s64 + 1;
	// stw r5,92(r31)
	REX_STORE_U32(r31.u32 + 92, ctx.r5.u32);
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,8(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// stw r3,252(r31)
	REX_STORE_U32(r31.u32 + 252, ctx.r3.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r10,580(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 580);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,88(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 88);
	// add r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stw r6,248(r31)
	REX_STORE_U32(r31.u32 + 248, ctx.r6.u32);
	// addi r5,r31,236
	ctx.r5.s64 = r31.s64 + 236;
	// stw r5,492(r31)
	REX_STORE_U32(r31.u32 + 492, ctx.r5.u32);
	// lwz r4,492(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 492);
	// li r3,0
	ctx.r3.s64 = 0;
	// stb r3,0(r4)
	REX_STORE_U8(ctx.r4.u32 + 0, ctx.r3.u8);
	// lbz r11,238(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 238);
	// stb r11,237(r31)
	REX_STORE_U8(r31.u32 + 237, r11.u8);
	// lbz r10,236(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 236);
	// stb r10,244(r31)
	REX_STORE_U8(r31.u32 + 244, ctx.r10.u8);
	// lwz r9,248(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 248);
	// stw r9,240(r31)
	REX_STORE_U32(r31.u32 + 240, ctx.r9.u32);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r5,240(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 240);
	// lwz r4,252(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 252);
	// lwz r3,572(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 572);
	// bl 0x8272e768
	sub_8272E768(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// b 0x8272b93c
	goto loc_8272B93C;
loc_8272B93C:
	// lwz r5,564(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,8(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,4(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// subf r10,r11,r3
	ctx.r10.u64 = ctx.r3.u64 - r11.u64;
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// lwz r8,580(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 580);
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r7,580(r31)
	REX_STORE_U32(r31.u32 + 580, ctx.r7.u32);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8272b9fc
	if (cr6.eq) goto loc_8272B9FC;
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,8(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// stw r3,308(r31)
	REX_STORE_U32(r31.u32 + 308, ctx.r3.u32);
	// lwz r11,564(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r10,304(r31)
	REX_STORE_U32(r31.u32 + 304, ctx.r10.u32);
	// lwz r9,308(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 308);
	// stw r9,300(r31)
	REX_STORE_U32(r31.u32 + 300, ctx.r9.u32);
	// lwz r8,304(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 304);
	// stw r8,296(r31)
	REX_STORE_U32(r31.u32 + 296, ctx.r8.u32);
	// lbz r7,289(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 289);
	// stb r7,288(r31)
	REX_STORE_U8(r31.u32 + 288, ctx.r7.u8);
	// lwz r6,296(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 296);
	// stw r6,292(r31)
	REX_STORE_U32(r31.u32 + 292, ctx.r6.u32);
	// b 0x8272b9b8
	goto loc_8272B9B8;
loc_8272B9AC:
	// lwz r5,292(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 292);
	// addi r4,r5,4
	ctx.r4.s64 = ctx.r5.s64 + 4;
	// stw r4,292(r31)
	REX_STORE_U32(r31.u32 + 292, ctx.r4.u32);
loc_8272B9B8:
	// lwz r3,292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 292);
	// lwz r11,300(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 300);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// beq cr6,0x8272b9cc
	if (cr6.eq) goto loc_8272B9CC;
	// b 0x8272b9ac
	goto loc_8272B9AC;
loc_8272B9CC:
	// lwz r10,564(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r9,564(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r8,12(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r7,4(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subf r6,r7,r8
	ctx.r6.u64 = ctx.r8.u64 - ctx.r7.u64;
	// srawi r5,r6,2
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r6.s32 >> 2;
	// stw r5,316(r31)
	REX_STORE_U32(r31.u32 + 316, ctx.r5.u32);
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,4(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// stw r3,312(r31)
	REX_STORE_U32(r31.u32 + 312, ctx.r3.u32);
	// lwz r3,312(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 312);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8272B9FC:
	// lwz r11,564(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,88(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 88);
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r7,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r7.u32);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r5,580(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 580);
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,88(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 88);
	// add r11,r3,r4
	r11.u64 = ctx.r3.u64 + ctx.r4.u64;
	// stw r11,8(r6)
	REX_STORE_U32(ctx.r6.u32 + 8, r11.u32);
	// lwz r10,564(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r9,88(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 88);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// b 0x8272bcc8
	goto loc_8272BCC8;
loc_8272BA3C:
	// lwz r8,564(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// lwz r6,572(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 572);
	// subf r5,r6,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r6.u64;
	// srawi r4,r5,2
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 2;
	// lwz r3,580(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 580);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x8272bb70
	if (!cr6.lt) goto loc_8272BB70;
	// lwz r11,588(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 588);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r10,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r10.u32);
	// lwz r9,580(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 580);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,572(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 572);
	// add r6,r7,r8
	ctx.r6.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lwz r5,564(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r5,8(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// lwz r4,572(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 572);
	// lwz r3,564(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 564);
	// bl 0x8272cdc8
	sub_8272CDC8(ctx, base);
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,8(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,572(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 572);
	// subf r10,r11,r3
	ctx.r10.u64 = ctx.r3.u64 - r11.u64;
	// srawi r9,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 2;
	// lwz r8,580(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 580);
	// subf r7,r9,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r9.u64;
	// stw r7,360(r31)
	REX_STORE_U32(r31.u32 + 360, ctx.r7.u32);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r5,8(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// stw r5,356(r31)
	REX_STORE_U32(r31.u32 + 356, ctx.r5.u32);
	// lwz r4,356(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 356);
	// stw r4,352(r31)
	REX_STORE_U32(r31.u32 + 352, ctx.r4.u32);
	// addi r3,r31,348
	ctx.r3.s64 = r31.s64 + 348;
	// stw r3,496(r31)
	REX_STORE_U32(r31.u32 + 496, ctx.r3.u32);
	// lwz r11,496(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 496);
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r10.u8);
	// lbz r9,350(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 350);
	// stb r9,349(r31)
	REX_STORE_U8(r31.u32 + 349, ctx.r9.u8);
	// lbz r8,348(r31)
	ctx.r8.u64 = REX_LOAD_U8(r31.u32 + 348);
	// lbz r7,349(r31)
	ctx.r7.u64 = REX_LOAD_U8(r31.u32 + 349);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// addi r5,r31,96
	ctx.r5.s64 = r31.s64 + 96;
	// lwz r4,360(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 360);
	// lwz r3,352(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 352);
	// bl 0x8272e470
	sub_8272E470(ctx, base);
	// mr r8,r8
	ctx.r8.u64 = ctx.r8.u64;
	// b 0x8272bb00
	goto loc_8272BB00;
loc_8272BB00:
	// lwz r10,564(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r9,564(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r8,580(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 580);
	// rlwinm r7,r8,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,8(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// add r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 + ctx.r7.u64;
	// stw r5,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r5.u32);
	// lwz r4,564(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r3,580(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 580);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// stw r9,388(r31)
	REX_STORE_U32(r31.u32 + 388, ctx.r9.u32);
	// lwz r8,572(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 572);
	// stw r8,384(r31)
	REX_STORE_U32(r31.u32 + 384, ctx.r8.u32);
	// b 0x8272bb4c
	goto loc_8272BB4C;
loc_8272BB40:
	// lwz r7,384(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 384);
	// addi r6,r7,4
	ctx.r6.s64 = ctx.r7.s64 + 4;
	// stw r6,384(r31)
	REX_STORE_U32(r31.u32 + 384, ctx.r6.u32);
loc_8272BB4C:
	// lwz r5,384(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 384);
	// lwz r4,388(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 388);
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// beq cr6,0x8272bb6c
	if (cr6.eq) goto loc_8272BB6C;
	// lwz r3,96(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 96);
	// lwz r11,384(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 384);
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
	// b 0x8272bb40
	goto loc_8272BB40;
loc_8272BB6C:
	// b 0x8272bcc8
	goto loc_8272BCC8;
loc_8272BB70:
	// lwz r10,588(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 588);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r9,104(r31)
	REX_STORE_U32(r31.u32 + 104, ctx.r9.u32);
	// lwz r8,564(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r7,8(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// stw r7,100(r31)
	REX_STORE_U32(r31.u32 + 100, ctx.r7.u32);
	// lwz r30,564(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r6,564(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 564);
	// lwz r6,8(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r5,100(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 100);
	// lwz r4,580(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 580);
	// rlwinm r3,r4,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// subf r4,r3,r11
	ctx.r4.u64 = r11.u64 - ctx.r3.u64;
	// lwz r3,564(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 564);
	// bl 0x8272cdc8
	sub_8272CDC8(ctx, base);
	// stw r3,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r3.u32);
	// lwz r10,100(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 100);
	// stw r10,460(r31)
	REX_STORE_U32(r31.u32 + 460, ctx.r10.u32);
	// lwz r9,572(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 572);
	// stw r9,456(r31)
	REX_STORE_U32(r31.u32 + 456, ctx.r9.u32);
	// addi r8,r31,420
	ctx.r8.s64 = r31.s64 + 420;
	// stw r8,500(r31)
	REX_STORE_U32(r31.u32 + 500, ctx.r8.u32);
	// lwz r7,500(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 500);
	// li r6,0
	ctx.r6.s64 = 0;
	// stb r6,0(r7)
	REX_STORE_U8(ctx.r7.u32 + 0, ctx.r6.u8);
	// lbz r5,423(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 423);
	// stb r5,421(r31)
	REX_STORE_U8(r31.u32 + 421, ctx.r5.u8);
	// lbz r4,420(r31)
	ctx.r4.u64 = REX_LOAD_U8(r31.u32 + 420);
	// stb r4,453(r31)
	REX_STORE_U8(r31.u32 + 453, ctx.r4.u8);
	// lbz r3,422(r31)
	ctx.r3.u64 = REX_LOAD_U8(r31.u32 + 422);
	// stb r3,452(r31)
	REX_STORE_U8(r31.u32 + 452, ctx.r3.u8);
	// lwz r11,460(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 460);
	// stw r11,448(r31)
	REX_STORE_U32(r31.u32 + 448, r11.u32);
	// lwz r10,456(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 456);
	// stw r10,444(r31)
	REX_STORE_U32(r31.u32 + 444, ctx.r10.u32);
	// addi r9,r31,425
	ctx.r9.s64 = r31.s64 + 425;
	// stw r9,504(r31)
	REX_STORE_U32(r31.u32 + 504, ctx.r9.u32);
	// lwz r8,504(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 504);
	// li r7,0
	ctx.r7.s64 = 0;
	// stb r7,0(r8)
	REX_STORE_U8(ctx.r8.u32 + 0, ctx.r7.u8);
	// lbz r6,427(r31)
	ctx.r6.u64 = REX_LOAD_U8(r31.u32 + 427);
	// stb r6,426(r31)
	REX_STORE_U8(r31.u32 + 426, ctx.r6.u8);
	// lbz r5,425(r31)
	ctx.r5.u64 = REX_LOAD_U8(r31.u32 + 425);
	// stb r5,440(r31)
	REX_STORE_U8(r31.u32 + 440, ctx.r5.u8);
	// lwz r4,448(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 448);
	// stw r4,436(r31)
	REX_STORE_U32(r31.u32 + 436, ctx.r4.u32);
	// lwz r3,580(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 580);
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,100(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 100);
	// subf r9,r11,r10
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// stw r9,432(r31)
	REX_STORE_U32(r31.u32 + 432, ctx.r9.u32);
	// lwz r8,444(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 444);
	// stw r8,428(r31)
	REX_STORE_U32(r31.u32 + 428, ctx.r8.u32);
loc_8272BC48:
	// lwz r7,428(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 428);
	// lwz r6,432(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 432);
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// beq cr6,0x8272bc84
	if (cr6.eq) goto loc_8272BC84;
	// lwz r5,432(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 432);
	// addi r4,r5,-4
	ctx.r4.s64 = ctx.r5.s64 + -4;
	// stw r4,432(r31)
	REX_STORE_U32(r31.u32 + 432, ctx.r4.u32);
	// lwz r3,436(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 436);
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// stw r11,436(r31)
	REX_STORE_U32(r31.u32 + 436, r11.u32);
	// lwz r10,432(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 432);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,436(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 436);
	// stw r9,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// b 0x8272bc48
	goto loc_8272BC48;
loc_8272BC84:
	// lwz r7,572(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 572);
	// stw r7,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r7.u32);
	// b 0x8272bc9c
	goto loc_8272BC9C;
loc_8272BC90:
	// lwz r6,464(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 464);
	// addi r5,r6,4
	ctx.r5.s64 = ctx.r6.s64 + 4;
	// stw r5,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r5.u32);
loc_8272BC9C:
	// lwz r4,580(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 580);
	// rlwinm r3,r4,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,572(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 572);
	// add r10,r11,r3
	ctx.r10.u64 = r11.u64 + ctx.r3.u64;
	// lwz r9,464(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 464);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x8272bcc8
	if (cr6.eq) goto loc_8272BCC8;
	// lwz r8,104(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 104);
	// lwz r7,464(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 464);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// b 0x8272bc90
	goto loc_8272BC90;
loc_8272BCC8:
	// addi r1,r31,544
	ctx.r1.s64 = r31.s64 + 544;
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

DEFINE_REX_FUNC(sub_827A0F94) {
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

DEFINE_REX_FUNC(sub_827A2AAC) {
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
	// addi r3,r11,40
	ctx.r3.s64 = ctx.r11.s64 + 40;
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

DEFINE_REX_FUNC(sub_827A5D78) {
	REX_FUNC_PROLOGUE();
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
	// stfs f1,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f2,132(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// lfs f1,124(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82282928
	sub_82282928(ctx, base);
	// stfs f1,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lfs f1,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82282928
	sub_82282928(ctx, base);
	// stfs f1,132(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// lfs f0,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f0.f64 = double(temp.f32);
	// lfs f13,124(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x827a5dc0
	if (!cr6.gt) goto loc_827A5DC0;
	// lfs f12,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
loc_827A5DC0:
	// lfs f11,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfs f10,-26624(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -26624);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f1,f11,f10
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827B3B70) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// stw r3,20(r1)
	REX_STORE_U32(ctx.r1.u32 + 20, ctx.r3.u32);
	// stw r4,28(r1)
	REX_STORE_U32(ctx.r1.u32 + 28, ctx.r4.u32);
	// stw r5,36(r1)
	REX_STORE_U32(ctx.r1.u32 + 36, ctx.r5.u32);
	// stw r6,44(r1)
	REX_STORE_U32(ctx.r1.u32 + 44, ctx.r6.u32);
	// lwz r11,20(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r10,44(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 44);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r9,44(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 44);
	// lwz r8,28(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// lwz r7,44(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 44);
	// lwz r6,36(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 36);
	// stw r6,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, ctx.r6.u32);
	// lwz r5,44(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 44);
	// addi r4,r5,12
	ctx.r4.s64 = ctx.r5.s64 + 12;
	// stw r4,44(r1)
	REX_STORE_U32(ctx.r1.u32 + 44, ctx.r4.u32);
	// lwz r3,44(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 44);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827B8A00) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-512
	ctx.r31.s64 = ctx.r12.s64 + -512;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,452(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 452);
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

DEFINE_REX_FUNC(sub_827B9998) {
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
	// bl 0x827a6aa8
	sub_827A6AA8(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x827b9a54
	if (!cr6.lt) goto loc_827B9A54;
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82786928
	sub_82786928(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,4(r10)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,0(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827a6af0
	sub_827A6AF0(ctx, base);
	// lwz r8,116(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,0(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827a6a70
	sub_827A6A70(ctx, base);
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,0(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827867a0
	sub_827867A0(ctx, base);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// add r11,r3,r4
	r11.u64 = ctx.r3.u64 + ctx.r4.u64;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82786780
	sub_82786780(ctx, base);
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// add r7,r8,r9
	ctx.r7.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r6,116(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r7,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r7.u32);
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r5,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r5.u32);
loc_827B9A54:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827C0498) {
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
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827c0504
	if (cr6.eq) goto loc_827C0504;
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lbz r3,0(r9)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// bl 0x827c0520
	sub_827C0520(ctx, base);
	// rlwinm r31,r3,4,0,27
	r31.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lbz r3,1(r8)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r8.u32 + 1);
	// bl 0x827c0520
	sub_827C0520(ctx, base);
	// or r7,r31,r3
	ctx.r7.u64 = r31.u64 | ctx.r3.u64;
	// stw r7,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r7.u32);
	// lwz r6,140(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x827c0504
	if (cr6.eq) goto loc_827C0504;
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r4,r5,2
	ctx.r4.s64 = ctx.r5.s64 + 2;
	// lwz r3,140(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// stw r4,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r4.u32);
loc_827C0504:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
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

DEFINE_REX_FUNC(sub_827D0AE8) {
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
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bne cr6,0x827d0b4c
	if (!cr6.eq) goto loc_827D0B4C;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,8(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x827d0b38
	if (cr6.eq) goto loc_827D0B38;
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,8(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 8);
	// rlwinm r3,r4,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x827d0b40
	goto loc_827D0B40;
loc_827D0B38:
	// li r11,16
	r11.s64 = 16;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
loc_827D0B40:
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x827d1220
	sub_827D1220(ctx, base);
loc_827D0B4C:
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,116(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r5,124(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// stwx r5,r6,r8
	REX_STORE_U32(ctx.r6.u32 + ctx.r8.u32, ctx.r5.u32);
	// lwz r4,116(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r3,4(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// lwz r9,116(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// addi r7,r8,-1
	ctx.r7.s64 = ctx.r8.s64 + -1;
	// rlwinm r6,r7,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r5,116(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// add r3,r4,r6
	ctx.r3.u64 = ctx.r4.u64 + ctx.r6.u64;
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827E4948) {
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
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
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
	// beq cr6,0x827e4ad4
	if (cr6.eq) goto loc_827E4AD4;
	// cmpwi cr6,r3,1006
	cr6.compare<int32_t>(ctx.r3.s32, 1006, xer);
	// beq cr6,0x827e4a28
	if (cr6.eq) goto loc_827E4A28;
	// cmpwi cr6,r3,1007
	cr6.compare<int32_t>(ctx.r3.s32, 1007, xer);
	// bne cr6,0x827e4b74
	if (!cr6.eq) goto loc_827E4B74;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,9596
	ctx.r4.s64 = r11.s64 + 9596;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// bl 0x82a1d450
	sub_82A1D450(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1001
	ctx.r3.s64 = 1001;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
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
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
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
	// bl 0x827e4800
	sub_827E4800(ctx, base);
	// b 0x827e4b74
	goto loc_827E4B74;
loc_827E4A28:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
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
loc_827E4A44:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x827e4a44
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_827E4A44;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,9536
	ctx.r4.s64 = r11.s64 + 9536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82a1d450
	sub_82A1D450(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1001
	ctx.r3.s64 = 1001;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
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
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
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
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824adce0
	sub_824ADCE0(ctx, base);
	// b 0x827e4b74
	goto loc_827E4B74;
loc_827E4AD4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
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
loc_827E4AF0:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x827e4af0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_827E4AF0;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,9472
	ctx.r4.s64 = r11.s64 + 9472;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x82a1d450
	sub_82A1D450(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1001
	ctx.r3.s64 = 1001;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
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
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a46ef0
	sub_82A46EF0(ctx, base);
loc_827E4B74:
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82827AF0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-23096
	ctx.r4.s64 = r11.s64 + -23096;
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,-16208
	r30.s64 = r11.s64 + -16208;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,28
	ctx.r4.s64 = 28;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,-23488
	ctx.r4.s64 = r11.s64 + -23488;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,9
	ctx.r4.s64 = 9;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-23416
	ctx.r4.s64 = r11.s64 + -23416;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-16260
	ctx.r4.s64 = r11.s64 + -16260;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a3b9e0
	sub_82A3B9E0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,-16292
	ctx.r4.s64 = r11.s64 + -16292;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// bne cr6,0x82827c18
	if (!cr6.eq) goto loc_82827C18;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// b 0x82827c54
	goto loc_82827C54;
loc_82827C18:
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// bne cr6,0x82827c38
	if (!cr6.eq) goto loc_82827C38;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bne cr6,0x82827c38
	if (!cr6.eq) goto loc_82827C38;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x82827c54
	if (cr6.eq) goto loc_82827C54;
loc_82827C38:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82827c54
	if (cr6.eq) goto loc_82827C54;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bne cr6,0x82827c54
	if (!cr6.eq) goto loc_82827C54;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a89c8
	sub_824A89C8(ctx, base);
loc_82827C54:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8282FD78) {
	REX_FUNC_PROLOGUE();
	// b 0x824ad9f0
	sub_824AD9F0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82834C40) {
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
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// bne cr6,0x82834d24
	if (!cr6.eq) goto loc_82834D24;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82834d24
	if (cr0.eq) goto loc_82834D24;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-4872
	ctx.r4.s64 = r11.s64 + -4872;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-4544
	ctx.r4.s64 = r11.s64 + -4544;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// bl 0x82a11290
	sub_82A11290(ctx, base);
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
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x82834d40
	if (cr6.eq) goto loc_82834D40;
loc_82834D24:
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
loc_82834D40:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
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

DEFINE_REX_FUNC(sub_82843920) {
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x82843974
	if (cr6.eq) goto loc_82843974;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// bne cr6,0x82843a40
	if (!cr6.eq) goto loc_82843A40;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x82843a40
	goto loc_82843A40;
loc_82843974:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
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
	// bne 0x82843a40
	if (!cr0.eq) goto loc_82843A40;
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
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,9336
	ctx.r4.s64 = r11.s64 + 9336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,10784
	ctx.r4.s64 = r11.s64 + 10784;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824aeed0
	sub_824AEED0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a0c2c0
	sub_82A0C2C0(ctx, base);
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824aea48
	sub_824AEA48(ctx, base);
loc_82843A40:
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
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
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

DEFINE_REX_FUNC(sub_82857BD0) {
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
	// cmpwi cr6,r31,12
	cr6.compare<int32_t>(r31.s32, 12, xer);
	// bgt cr6,0x82857cb8
	if (cr6.gt) goto loc_82857CB8;
	// beq cr6,0x82857c40
	if (cr6.eq) goto loc_82857C40;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// beq cr6,0x82857c94
	if (cr6.eq) goto loc_82857C94;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// beq cr6,0x82857c64
	if (cr6.eq) goto loc_82857C64;
	// cmpwi cr6,r31,6
	cr6.compare<int32_t>(r31.s32, 6, xer);
	// beq cr6,0x82857c4c
	if (cr6.eq) goto loc_82857C4C;
	// cmpwi cr6,r31,7
	cr6.compare<int32_t>(r31.s32, 7, xer);
	// beq cr6,0x82857c4c
	if (cr6.eq) goto loc_82857C4C;
	// cmpwi cr6,r31,11
	cr6.compare<int32_t>(r31.s32, 11, xer);
	// bne cr6,0x82857d24
	if (!cr6.eq) goto loc_82857D24;
loc_82857C40:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x82857d24
	goto loc_82857D24;
loc_82857C4C:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
loc_82857C54:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// b 0x82857d24
	goto loc_82857D24;
loc_82857C64:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,24928
	ctx.r4.s64 = r11.s64 + 24928;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x82857d24
	goto loc_82857D24;
loc_82857C94:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
loc_82857CAC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// b 0x82857d24
	goto loc_82857D24;
loc_82857CB8:
	// cmpwi cr6,r31,18
	cr6.compare<int32_t>(r31.s32, 18, xer);
	// beq cr6,0x82857cf8
	if (cr6.eq) goto loc_82857CF8;
	// cmpwi cr6,r31,25
	cr6.compare<int32_t>(r31.s32, 25, xer);
	// beq cr6,0x82857ce8
	if (cr6.eq) goto loc_82857CE8;
	// cmpwi cr6,r31,26
	cr6.compare<int32_t>(r31.s32, 26, xer);
	// beq cr6,0x82857c54
	if (cr6.eq) goto loc_82857C54;
	// cmpwi cr6,r31,1001
	cr6.compare<int32_t>(r31.s32, 1001, xer);
	// beq cr6,0x82857c54
	if (cr6.eq) goto loc_82857C54;
	// cmpwi cr6,r31,1019
	cr6.compare<int32_t>(r31.s32, 1019, xer);
	// bne cr6,0x82857d24
	if (!cr6.eq) goto loc_82857D24;
	// li r4,0
	ctx.r4.s64 = 0;
	// b 0x82857cac
	goto loc_82857CAC;
loc_82857CE8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// b 0x82857c54
	goto loc_82857C54;
loc_82857CF8:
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a4030
	sub_824A4030(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82857D24:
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

DEFINE_REX_FUNC(sub_828707A0) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// bne cr6,0x828708b0
	if (!cr6.eq) goto loc_828708B0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r31,r11,6624
	r31.s64 = r11.s64 + 6624;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828708b0
	if (!cr0.eq) goto loc_828708B0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828708b0
	if (cr0.eq) goto loc_828708B0;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r29,r11,-25368
	r29.s64 = r11.s64 + -25368;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828708b0
	if (!cr0.eq) goto loc_828708B0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,28
	ctx.r4.s64 = 28;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828708b0
	if (cr0.eq) goto loc_828708B0;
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
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_828708B0:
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
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82883BC0) {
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
	// stwu r1,-496(r1)
	ea = -496 + ctx.r1.u32;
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
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x82883d4c
	if (cr6.eq) goto loc_82883D4C;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// beq cr6,0x82883d1c
	if (cr6.eq) goto loc_82883D1C;
	// cmplwi cr6,r31,50006
	cr6.compare<uint32_t>(r31.u32, 50006, xer);
	// bne cr6,0x82883de8
	if (!cr6.eq) goto loc_82883DE8;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,-4980
	ctx.r4.s64 = r11.s64 + -4980;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,-4936
	ctx.r4.s64 = r11.s64 + -4936;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r31,r11,6624
	r31.s64 = r11.s64 + 6624;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// bne cr6,0x82883ca8
	if (!cr6.eq) goto loc_82883CA8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// b 0x82883de8
	goto loc_82883DE8;
loc_82883CA8:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82883ce8
	if (cr0.eq) goto loc_82883CE8;
	// bl 0x824ae5b0
	sub_824AE5B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82883ce8
	if (!cr0.eq) goto loc_82883CE8;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-4316
	ctx.r4.s64 = r11.s64 + -4316;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
loc_82883CE8:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x82883de8
	if (cr6.eq) goto loc_82883DE8;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// lwz r4,9044(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// lfs f1,14960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 14960);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
	// b 0x82883de8
	goto loc_82883DE8;
loc_82883D1C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-4936
	ctx.r4.s64 = r11.s64 + -4936;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x82883de8
	goto loc_82883DE8;
loc_82883D4C:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, xer);
	// bne cr6,0x82883de8
	if (!cr6.eq) goto loc_82883DE8;
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50006
	ctx.r3.u64 = ctx.r3.u64 | 50006;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r30,r11,6624
	r30.s64 = r11.s64 + 6624;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82883de8
	if (!cr0.eq) goto loc_82883DE8;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-4936
	ctx.r4.s64 = r11.s64 + -4936;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a3930
	sub_824A3930(ctx, base);
loc_82883DE8:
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
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,496
	ctx.r1.s64 = ctx.r1.s64 + 496;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_828A3B88) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x828a3bdc
	if (cr6.eq) goto loc_828A3BDC;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// bne cr6,0x828a3cdc
	if (!cr6.eq) goto loc_828A3CDC;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x828a3cdc
	goto loc_828A3CDC;
loc_828A3BDC:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,25152
	ctx.r4.s64 = r11.s64 + 25152;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lis r29,-31954
	r29.s64 = -2094137344;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r30,r11,6624
	r30.s64 = r11.s64 + 6624;
	// bne 0x828a3c80
	if (!cr0.eq) goto loc_828A3C80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad900
	sub_824AD900(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828a3cdc
	if (cr0.eq) goto loc_828A3CDC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828a3cdc
	if (!cr0.eq) goto loc_828A3CDC;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,24408
	ctx.r4.s64 = r11.s64 + 24408;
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
	// bne 0x828a3cdc
	if (!cr0.eq) goto loc_828A3CDC;
loc_828A3C80:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r4,14
	ctx.r4.s64 = 14;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824ad798
	sub_824AD798(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21792
	ctx.r4.s64 = r11.s64 + 21792;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a6cf48
	sub_82A6CF48(ctx, base);
loc_828A3CDC:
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
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_828BEEA8) {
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
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824b66f8
	sub_824B66F8(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-7972
	ctx.r4.s64 = r11.s64 + -7972;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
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

DEFINE_REX_FUNC(sub_828C32A8) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,28768
	ctx.r4.s64 = r11.s64 + 28768;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-2844
	ctx.r4.s64 = r11.s64 + -2844;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_828D2998) {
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
	// stwu r1,-320(r1)
	ea = -320 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82a0bac0
	sub_82A0BAC0(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,18756
	ctx.r4.s64 = r11.s64 + 18756;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,18708
	ctx.r4.s64 = r11.s64 + 18708;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,240
	ctx.r8.s64 = ctx.r1.s64 + 240;
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a598f8
	sub_82A598F8(ctx, base);
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_828DB6C8) {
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
	// bl 0x82a95b40
	// stwu r1,-1408(r1)
	ea = -1408 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x828dbe44
	if (cr6.eq) goto loc_828DBE44;
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// beq cr6,0x828dbca8
	if (cr6.eq) goto loc_828DBCA8;
	// cmpwi cr6,r3,74
	cr6.compare<int32_t>(ctx.r3.s32, 74, xer);
	// beq cr6,0x828dba38
	if (cr6.eq) goto loc_828DBA38;
	// cmpwi cr6,r3,1005
	cr6.compare<int32_t>(ctx.r3.s32, 1005, xer);
	// beq cr6,0x828db9b0
	if (cr6.eq) goto loc_828DB9B0;
	// cmpwi cr6,r3,1006
	cr6.compare<int32_t>(ctx.r3.s32, 1006, xer);
	// beq cr6,0x828db8c0
	if (cr6.eq) goto loc_828DB8C0;
	// cmpwi cr6,r3,1007
	cr6.compare<int32_t>(ctx.r3.s32, 1007, xer);
	// beq cr6,0x828db814
	if (cr6.eq) goto loc_828DB814;
	// lis r11,1
	r11.s64 = 65536;
	// ori r11,r11,24674
	r11.u64 = r11.u64 | 24674;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// bne cr6,0x828dc314
	if (!cr6.eq) goto loc_828DC314;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,4
	r11.s64 = 262144;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// ori r30,r11,38159
	r30.u64 = r11.u64 | 38159;
	// cmpw cr6,r29,r30
	cr6.compare<int32_t>(r29.s32, r30.s32, xer);
	// bne cr6,0x828dc314
	if (!cr6.eq) goto loc_828DC314;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4250
	sub_824A4250(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,39874
	ctx.r3.u64 = ctx.r3.u64 | 39874;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// li r10,0
	ctx.r10.s64 = 0;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f31.f64;
	// addi r11,r11,30752
	r11.s64 = r11.s64 + 30752;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lfs f1,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a6128
	sub_824A6128(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r28,r3
	r28.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x828db808
	if (!cr0.gt) goto loc_828DB808;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_828DB7DC:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// bl 0x828db500
	sub_828DB500(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, xer);
	// blt cr6,0x828db7dc
	if (cr6.lt) goto loc_828DB7DC;
loc_828DB808:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
loc_828DB80C:
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x828dc314
	goto loc_828DC314;
loc_828DB814:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x82a0f708
	sub_82A0F708(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,36
	ctx.r5.s64 = 36;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,9360
	ctx.r4.s64 = r11.s64 + 9360;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// addi r5,r1,368
	ctx.r5.s64 = ctx.r1.s64 + 368;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// addi r5,r1,528
	ctx.r5.s64 = ctx.r1.s64 + 528;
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
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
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
	// lwz r11,128(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// ld r3,96(r1)
	ctx.r3.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// rldicr r7,r11,32,63
	ctx.r7.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// ld r5,112(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// ld r6,120(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// bl 0x828db608
	sub_828DB608(ctx, base);
	// b 0x828dc314
	goto loc_828DC314;
loc_828DB8C0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82a0b590
	sub_82A0B590(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// addi r9,r3,-4
	ctx.r9.s64 = ctx.r3.s64 + -4;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_828DB8DC:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x828db8dc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_828DB8DC;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,9304
	ctx.r4.s64 = r11.s64 + 9304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// addi r5,r1,592
	ctx.r5.s64 = ctx.r1.s64 + 592;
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
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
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
	// lis r11,4
	r11.s64 = 262144;
	// lwz r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// ori r30,r11,38159
	r30.u64 = r11.u64 | 38159;
	// lwz r31,96(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// cmpw cr6,r10,r30
	cr6.compare<int32_t>(ctx.r10.s32, r30.s32, xer);
	// bne cr6,0x828db99c
	if (!cr6.eq) goto loc_828DB99C;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,39886
	ctx.r3.u64 = ctx.r3.u64 | 39886;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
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
loc_828DB99C:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,112(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824adce0
	sub_824ADCE0(ctx, base);
	// b 0x828dc314
	goto loc_828DC314;
loc_828DB9B0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82a0c170
	sub_82A0C170(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,9240
	ctx.r4.s64 = r11.s64 + 9240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// addi r5,r1,656
	ctx.r5.s64 = ctx.r1.s64 + 656;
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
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
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a46ef0
	sub_82A46EF0(ctx, base);
	// b 0x828dc314
	goto loc_828DC314;
loc_828DBA38:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824ae5b0
	sub_824AE5B0(ctx, base);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// beq 0x828dba74
	if (cr0.eq) goto loc_828DBA74;
	// cmpwi cr6,r26,1
	cr6.compare<int32_t>(r26.s32, 1, xer);
	// bne cr6,0x828dc314
	if (!cr6.eq) goto loc_828DC314;
loc_828DBA74:
	// lis r11,4
	r11.s64 = 262144;
	// ori r30,r11,38159
	r30.u64 = r11.u64 | 38159;
	// cmpw cr6,r27,r30
	cr6.compare<int32_t>(r27.s32, r30.s32, xer);
	// bne cr6,0x828dbbfc
	if (!cr6.eq) goto loc_828DBBFC;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,24674
	ctx.r3.u64 = ctx.r3.u64 | 24674;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824a3d80
	sub_824A3D80(ctx, base);
	// lis r29,-31954
	r29.s64 = -2094137344;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r4,9044(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824a0258
	sub_824A0258(ctx, base);
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// addi r25,r11,30752
	r25.s64 = r11.s64 + 30752;
	// lfs f31,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f31.f64 = double(temp.f32);
	// lfs f0,40(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 40);
	f0.f64 = double(temp.f32);
	// fmsubs f12,f1,f0,f31
	ctx.f12.f64 = double(float(std::fma(ctx.f1.f64, f0.f64, -f31.f64)));
	// lfs f0,-12(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + -12);
	f0.f64 = double(temp.f32);
	// fmadds f0,f12,f0,f13
	f0.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, ctx.f13.f64)));
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// bl 0x824a0c18
	sub_824A0C18(ctx, base);
	// lfs f0,40(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 40);
	f0.f64 = double(temp.f32);
	// fmsubs f13,f1,f0,f31
	ctx.f13.f64 = double(float(std::fma(ctx.f1.f64, f0.f64, -f31.f64)));
	// lfs f12,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-12(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + -12);
	f0.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// lwz r24,88(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lfs f31,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// fmadds f0,f13,f0,f12
	f0.f64 = double(float(std::fma(ctx.f13.f64, f0.f64, ctx.f12.f64)));
	// stfs f0,84(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// rldicr r5,r24,32,63
	ctx.r5.u64 = __builtin_rotateleft64(r24.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// ld r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x824ac778
	sub_824AC778(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a4360
	sub_824A4360(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// ori r3,r3,39887
	ctx.r3.u64 = ctx.r3.u64 | 39887;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,30908
	ctx.r4.s64 = r11.s64 + 30908;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,720
	ctx.r6.s64 = ctx.r1.s64 + 720;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lwz r4,9044(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// lfs f1,28(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 28);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828dc314
	if (cr0.eq) goto loc_828DC314;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824ae7d8
	sub_824AE7D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828dbbcc
	if (!cr0.eq) goto loc_828DBBCC;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0d810
	sub_82A0D810(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x828dc314
	if (!cr0.eq) goto loc_828DC314;
loc_828DBBCC:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x828dbc68
	if (!cr6.eq) goto loc_828DBC68;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a6fe0
	sub_824A6FE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828dbc68
	if (cr0.eq) goto loc_828DBC68;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x82a0fa00
	sub_82A0FA00(ctx, base);
	// b 0x828dc314
	goto loc_828DC314;
loc_828DBBFC:
	// lis r29,-31954
	r29.s64 = -2094137344;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// lwz r4,9044(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824a8850
	sub_824A8850(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x828dbc60
	if (!cr0.gt) goto loc_828DBC60;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_828DBC28:
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// bl 0x828db500
	sub_828DB500(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x828dbc28
	if (cr6.lt) goto loc_828DBC28;
loc_828DBC60:
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// b 0x828db80c
	goto loc_828DB80C;
loc_828DBC68:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r6,r1,912
	ctx.r6.s64 = ctx.r1.s64 + 912;
	// lwz r4,9044(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lfs f1,9192(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 9192);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
	// b 0x828dc314
	goto loc_828DC314;
loc_828DBCA8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e48
	sub_824A4E48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,9176
	ctx.r4.s64 = r11.s64 + 9176;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,9140
	ctx.r4.s64 = r11.s64 + 9140;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r5,r1,272
	ctx.r5.s64 = ctx.r1.s64 + 272;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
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
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82253348
	sub_82253348(ctx, base);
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x828dc314
	if (!cr6.eq) goto loc_828DC314;
	// addis r11,r29,-5
	r11.s64 = r29.s64 + -327680;
	// addic. r11,r11,27380
	xer.ca = r11.u32 > 4294939915;
	r11.s64 = r11.s64 + 27380;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828dbe2c
	if (cr0.eq) goto loc_828DBE2C;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// beq cr6,0x828dbe20
	if (cr6.eq) goto loc_828DBE20;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(r11.u32, 100, xer);
	// bne cr6,0x828dc314
	if (!cr6.eq) goto loc_828DC314;
	// lis r5,4
	ctx.r5.s64 = 262144;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// ori r5,r5,38256
	ctx.r5.u64 = ctx.r5.u64 | 38256;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,4
	ctx.r5.s64 = 262144;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// ori r5,r5,38266
	ctx.r5.u64 = ctx.r5.u64 | 38266;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// lis r5,4
	ctx.r5.s64 = 262144;
	// ori r5,r5,38267
	ctx.r5.u64 = ctx.r5.u64 | 38267;
	// b 0x828dbe34
	goto loc_828DBE34;
loc_828DBE20:
	// lis r5,4
	ctx.r5.s64 = 262144;
	// ori r5,r5,38159
	ctx.r5.u64 = ctx.r5.u64 | 38159;
	// b 0x828dbe34
	goto loc_828DBE34;
loc_828DBE2C:
	// lis r5,4
	ctx.r5.s64 = 262144;
	// ori r5,r5,38166
	ctx.r5.u64 = ctx.r5.u64 | 38166;
loc_828DBE34:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a12700
	sub_82A12700(ctx, base);
	// b 0x828dc314
	goto loc_828DC314;
loc_828DBE44:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e48
	sub_824A4E48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,9176
	ctx.r4.s64 = r11.s64 + 9176;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// li r27,0
	r27.s64 = 0;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,9104
	ctx.r4.s64 = r11.s64 + 9104;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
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
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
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
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x828dc314
	if (!cr6.eq) goto loc_828DC314;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a32200
	sub_82A32200(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r29,r11,30752
	r29.s64 = r11.s64 + 30752;
	// lfs f31,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f31.f64 = double(temp.f32);
	// bne 0x828dc280
	if (!cr0.eq) goto loc_828DC280;
	// addis r11,r26,-5
	r11.s64 = r26.s64 + -327680;
	// addic. r11,r11,27380
	xer.ca = r11.u32 > 4294939915;
	r11.s64 = r11.s64 + 27380;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828dc1f8
	if (cr0.eq) goto loc_828DC1F8;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// beq cr6,0x828dc1e0
	if (cr6.eq) goto loc_828DC1E0;
	// cmplwi cr6,r11,100
	cr6.compare<uint32_t>(r11.u32, 100, xer);
	// bne cr6,0x828dc2a4
	if (!cr6.eq) goto loc_828DC2A4;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad1b0
	sub_824AD1B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828dc050
	if (!cr6.eq) goto loc_828DC050;
	// lis r4,4
	ctx.r4.s64 = 262144;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r4,r4,38258
	ctx.r4.u64 = ctx.r4.u64 | 38258;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828dc2a4
	if (!cr6.eq) goto loc_828DC2A4;
	// lfs f2,-12(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -12);
	ctx.f2.f64 = double(temp.f32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,10
	ctx.r5.s64 = 10;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// li r3,9
	ctx.r3.s64 = 9;
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x82a0cfd0
	sub_82A0CFD0(ctx, base);
	// lis r8,4
	ctx.r8.s64 = 262144;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// ori r8,r8,38267
	ctx.r8.u64 = ctx.r8.u64 | 38267;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f1,88(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// lis r8,4
	ctx.r8.s64 = 262144;
	// ori r8,r8,38267
	ctx.r8.u64 = ctx.r8.u64 | 38267;
loc_828DC030:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r27,1
	r27.s64 = 1;
	// b 0x828dc2a4
	goto loc_828DC2A4;
loc_828DC050:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828dc2a4
	if (!cr6.eq) goto loc_828DC2A4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x828dc2a4
	if (cr6.eq) goto loc_828DC2A4;
	// lis r4,4
	ctx.r4.s64 = 262144;
	// lfs f0,-12(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -12);
	f0.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f29,40(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 40);
	f29.f64 = double(temp.f32);
	// ori r4,r4,38257
	ctx.r4.u64 = ctx.r4.u64 | 38257;
	// fmr f26,f0
	f26.f64 = f0.f64;
	// fmr f30,f0
	f30.f64 = f0.f64;
	// fmr f27,f31
	f27.f64 = f31.f64;
	// fmr f28,f31
	f28.f64 = f31.f64;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// lis r11,4
	r11.s64 = 262144;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// ori r28,r11,38266
	r28.u64 = r11.u64 | 38266;
	// bne cr6,0x828dc16c
	if (!cr6.eq) goto loc_828DC16C;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// fmr f27,f29
	ctx.fpscr.disableFlushMode();
	f27.f64 = f29.f64;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// fmr f28,f30
	f28.f64 = f30.f64;
	// lis r4,4
	ctx.r4.s64 = 262144;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r4,r4,38258
	ctx.r4.u64 = ctx.r4.u64 | 38258;
	// lfs f30,-32416(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32416);
	f30.f64 = double(temp.f32);
	// lfs f29,-10836(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -10836);
	f29.f64 = double(temp.f32);
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828dc16c
	if (!cr6.eq) goto loc_828DC16C;
	// li r7,53
	ctx.r7.s64 = 53;
	// lfs f3,76(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 76);
	ctx.f3.f64 = double(temp.f32);
	// li r5,23
	ctx.r5.s64 = 23;
	// fmr f2,f28
	ctx.f2.f64 = f28.f64;
	// li r3,21
	ctx.r3.s64 = 21;
	// fmr f26,f30
	f26.f64 = f30.f64;
	// fmr f27,f29
	f27.f64 = f29.f64;
	// fmr f1,f28
	ctx.f1.f64 = f28.f64;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// lis r4,4
	ctx.r4.s64 = 262144;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r4,r4,38259
	ctx.r4.u64 = ctx.r4.u64 | 38259;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828dc16c
	if (!cr6.eq) goto loc_828DC16C;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// fmr f1,f28
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f28.f64;
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f2,76(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 76);
	ctx.f2.f64 = double(temp.f32);
	// li r5,39
	ctx.r5.s64 = 39;
	// fmr f28,f30
	f28.f64 = f30.f64;
	// li r3,52
	ctx.r3.s64 = 52;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// lfs f29,27480(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 27480);
	f29.f64 = double(temp.f32);
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_828DC16C:
	// li r7,13
	ctx.r7.s64 = 13;
	// fmr f3,f28
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f28.f64;
	// li r5,10
	ctx.r5.s64 = 10;
	// fmr f2,f30
	ctx.f2.f64 = f30.f64;
	// li r3,9
	ctx.r3.s64 = 9;
	// fmr f1,f26
	ctx.f1.f64 = f26.f64;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,30
	ctx.r5.s64 = 30;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f31.f64;
	// li r3,28
	ctx.r3.s64 = 28;
	// fmr f2,f27
	ctx.f2.f64 = f27.f64;
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
loc_828DC1C4:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// b 0x828dc2a4
	goto loc_828DC2A4;
loc_828DC1E0:
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f1,12(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// lis r8,4
	ctx.r8.s64 = 262144;
	// ori r8,r8,38159
	ctx.r8.u64 = ctx.r8.u64 | 38159;
	// b 0x828dc030
	goto loc_828DC030;
loc_828DC1F8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828dc2a4
	if (!cr6.eq) goto loc_828DC2A4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x828dc2a4
	if (cr6.eq) goto loc_828DC2A4;
	// lis r4,4
	ctx.r4.s64 = 262144;
	// lfs f30,-12(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -12);
	f30.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f29,f31
	f29.f64 = f31.f64;
	// ori r4,r4,38157
	ctx.r4.u64 = ctx.r4.u64 | 38157;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828dc258
	if (!cr6.eq) goto loc_828DC258;
	// lis r4,4
	ctx.r4.s64 = 262144;
	// fmr f29,f30
	ctx.fpscr.disableFlushMode();
	f29.f64 = f30.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r4,r4,38159
	ctx.r4.u64 = ctx.r4.u64 | 38159;
	// bl 0x824a7360
	sub_824A7360(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x828dc258
	if (!cr6.eq) goto loc_828DC258;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f30,-32416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32416);
	f30.f64 = double(temp.f32);
	// fmr f29,f30
	f29.f64 = f30.f64;
loc_828DC258:
	// li r7,0
	ctx.r7.s64 = 0;
	// fmr f3,f31
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = f31.f64;
	// li r5,23
	ctx.r5.s64 = 23;
	// fmr f2,f30
	ctx.f2.f64 = f30.f64;
	// li r3,24
	ctx.r3.s64 = 24;
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x824b6d18
	sub_824B6D18(ctx, base);
	// lis r8,4
	ctx.r8.s64 = 262144;
	// ori r8,r8,38166
	ctx.r8.u64 = ctx.r8.u64 | 38166;
	// b 0x828dc1c4
	goto loc_828DC1C4;
loc_828DC280:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,752
	ctx.r5.s64 = ctx.r1.s64 + 752;
	// li r4,9
	ctx.r4.s64 = 9;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a451a8
	sub_82A451A8(ctx, base);
loc_828DC2A4:
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// blt cr6,0x828dc2dc
	if (cr6.lt) goto loc_828DC2DC;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x828dc2fc
	if (cr6.eq) goto loc_828DC2FC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ad1b0
	sub_824AD1B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828dc2dc
	if (cr0.eq) goto loc_828DC2DC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f1,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a47e80
	sub_82A47E80(ctx, base);
loc_828DC2DC:
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x828dc2fc
	if (cr6.eq) goto loc_828DC2FC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ad1b0
	sub_824AD1B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r6,1
	ctx.r6.s64 = 1;
	// bne 0x828dc300
	if (!cr0.eq) goto loc_828DC300;
loc_828DC2FC:
	// li r6,0
	ctx.r6.s64 = 0;
loc_828DC300:
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a0d8b0
	sub_82A0D8B0(ctx, base);
loc_828DC314:
	// addi r1,r1,1408
	ctx.r1.s64 = ctx.r1.s64 + 1408;
	// addi r12,r1,-72
	r12.s64 = ctx.r1.s64 + -72;
	// bl 0x82a95b8c
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_829AE1B8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stwu r1,-864(r1)
	ea = -864 + ctx.r1.u32;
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r29,0
	r29.s64 = 0;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x829ae554
	if (!cr6.eq) goto loc_829AE554;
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
	// blt cr6,0x829ae540
	if (cr6.lt) goto loc_829AE540;
	// beq cr6,0x829ae534
	if (cr6.eq) goto loc_829AE534;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, xer);
	// beq cr6,0x829ae318
	if (cr6.eq) goto loc_829AE318;
	// cmplwi cr6,r30,4
	cr6.compare<uint32_t>(r30.u32, 4, xer);
	// bne cr6,0x829ae624
	if (!cr6.eq) goto loc_829AE624;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-26300
	ctx.r4.s64 = r11.s64 + -26300;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,-10412
	r30.s64 = r11.s64 + -10412;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// addi r28,r3,1
	r28.s64 = ctx.r3.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,560
	ctx.r4.s64 = ctx.r1.s64 + 560;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829ae2e0
	if (!cr0.eq) goto loc_829AE2E0;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829AE2E0:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,19436
	ctx.r4.s64 = r11.s64 + 19436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// b 0x829ae624
	goto loc_829AE624;
loc_829AE318:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,-26332
	ctx.r4.s64 = r11.s64 + -26332;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,22292
	r30.s64 = r11.s64 + 22292;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r28,r11,-26368
	r28.s64 = r11.s64 + -26368;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r26,r11,22300
	r26.s64 = r11.s64 + 22300;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r5,r1,400
	ctx.r5.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r24,r11,22308
	r24.s64 = r11.s64 + 22308;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r5,r1,368
	ctx.r5.s64 = ctx.r1.s64 + 368;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-26416
	ctx.r4.s64 = r11.s64 + -26416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r5,r1,464
	ctx.r5.s64 = ctx.r1.s64 + 464;
	// addi r30,r11,-26456
	r30.s64 = r11.s64 + -26456;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82a516a8
	sub_82A516A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82a516a8
	sub_82A516A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r5,r1,336
	ctx.r5.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// bl 0x82a516a8
	sub_82A516A8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lfs f2,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// fmr f1,f2
	ctx.f1.f64 = ctx.f2.f64;
	// bl 0x824af1e0
	sub_824AF1E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r7,-1
	ctx.r7.s64 = -1;
	// bl 0x824aea48
	sub_824AEA48(ctx, base);
	// b 0x829ae624
	goto loc_829AE624;
loc_829AE534:
	// li r3,279
	ctx.r3.s64 = 279;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x829ae624
	goto loc_829AE624;
loc_829AE540:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,53
	ctx.r3.s64 = 53;
	// bl 0x82a67708
	sub_82A67708(ctx, base);
	// b 0x829ae624
	goto loc_829AE624;
loc_829AE554:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// beq cr6,0x829ae5e8
	if (cr6.eq) goto loc_829AE5E8;
	// cmpwi cr6,r30,257
	cr6.compare<int32_t>(r30.s32, 257, xer);
	// bne cr6,0x829ae624
	if (!cr6.eq) goto loc_829AE624;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-26300
	ctx.r4.s64 = r11.s64 + -26300;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-10412
	ctx.r4.s64 = r11.s64 + -10412;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,19436
	ctx.r4.s64 = r11.s64 + 19436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a3b9e0
	sub_82A3B9E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829ae624
	if (cr0.eq) goto loc_829AE624;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// bne cr6,0x829ae624
	if (!cr6.eq) goto loc_829AE624;
	// b 0x829ae620
	goto loc_829AE620;
loc_829AE5E8:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,19436
	ctx.r4.s64 = r11.s64 + 19436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a3b9e0
	sub_82A3B9E0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829ae624
	if (cr0.eq) goto loc_829AE624;
loc_829AE620:
	// li r29,1
	r29.s64 = 1;
loc_829AE624:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,864
	ctx.r1.s64 = ctx.r1.s64 + 864;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_829F6B48) {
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
	// stwu r1,-608(r1)
	ea = -608 + ctx.r1.u32;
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
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r27,27
	cr6.compare<int32_t>(r27.s32, 27, xer);
	// bne cr6,0x829f6e0c
	if (!cr6.eq) goto loc_829F6E0C;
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
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x829f6cfc
	if (cr6.eq) goto loc_829F6CFC;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// beq cr6,0x829f6c10
	if (cr6.eq) goto loc_829F6C10;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// bne cr6,0x829f6e94
	if (!cr6.eq) goto loc_829F6E94;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,8428
	ctx.r4.s64 = r11.s64 + 8428;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,432
	ctx.r4.s64 = ctx.r1.s64 + 432;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// b 0x829f6e94
	goto loc_829F6E94;
loc_829F6C10:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,-14612
	ctx.r4.s64 = r11.s64 + -14612;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82a4db98
	sub_82A4DB98(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-18840
	ctx.r4.s64 = r11.s64 + -18840;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-13928
	ctx.r4.s64 = r11.s64 + -13928;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x829f6cbc
	if (!cr6.eq) goto loc_829F6CBC;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829f6cbc
	if (!cr6.eq) goto loc_829F6CBC;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,7416
	ctx.r4.s64 = r11.s64 + 7416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829F6CBC:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-8824
	ctx.r4.s64 = r11.s64 + -8824;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-7368
	ctx.r4.s64 = r11.s64 + -7368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// b 0x829f6dfc
	goto loc_829F6DFC;
loc_829F6CFC:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,28236
	ctx.r4.s64 = r11.s64 + 28236;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82a1c7a0
	sub_82A1C7A0(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r4,r11,7280
	ctx.r4.s64 = r11.s64 + 7280;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-13928
	ctx.r4.s64 = r11.s64 + -13928;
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
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-18840
	ctx.r4.s64 = r11.s64 + -18840;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x829f6de4
	if (!cr6.eq) goto loc_829F6DE4;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829f6de4
	if (!cr6.eq) goto loc_829F6DE4;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,7416
	r30.s64 = r11.s64 + 7416;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829F6DE4:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-7368
	ctx.r4.s64 = r11.s64 + -7368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_829F6DFC:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x829f6e94
	goto loc_829F6E94;
loc_829F6E0C:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// bne cr6,0x829f6e94
	if (!cr6.eq) goto loc_829F6E94;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r29,r11,11192
	r29.s64 = r11.s64 + 11192;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x829f6e90
	if (!cr6.eq) goto loc_829F6E90;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x829f6e90
	if (!cr6.eq) goto loc_829F6E90;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x829f6e94
	if (cr6.eq) goto loc_829F6E94;
loc_829F6E90:
	// li r28,1
	r28.s64 = 1;
loc_829F6E94:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a2a6f0
	sub_82A2A6F0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,608
	ctx.r1.s64 = ctx.r1.s64 + 608;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82A12308) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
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
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a12368
	if (!cr0.gt) goto loc_82A12368;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82A12344:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824b5c30
	sub_824B5C30(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a12344
	if (cr6.lt) goto loc_82A12344;
loc_82A12368:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A16938) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824adf28
	sub_824ADF28(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,100
	cr6.compare<int32_t>(ctx.r3.s32, 100, xer);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// bne cr6,0x82a1699c
	if (!cr6.eq) goto loc_82A1699C;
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
	// addi r4,r11,-30904
	ctx.r4.s64 = r11.s64 + -30904;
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
	// b 0x82a16a0c
	goto loc_82A16A0C;
loc_82A1699C:
	// addi r30,r11,21744
	r30.s64 = r11.s64 + 21744;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-30916
	ctx.r4.s64 = r11.s64 + -30916;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,211
	ctx.r3.s64 = 211;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-30932
	ctx.r4.s64 = r11.s64 + -30932;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,175
	ctx.r3.s64 = 175;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// fadds f1,f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = double(float(ctx.f1.f64 + f31.f64));
loc_82A16A0C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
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

DEFINE_REX_FUNC(sub_82A26010) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, xer);
	// bne cr6,0x82a26088
	if (!cr6.eq) goto loc_82A26088;
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,26192
	ctx.r4.s64 = r11.s64 + 26192;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,144
	ctx.r8.s64 = ctx.r1.s64 + 144;
	// mr r7,r27
	ctx.r7.u64 = r27.u64;
	// li r6,4
	ctx.r6.s64 = 4;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8249f258
	sub_8249F258(ctx, base);
loc_82A26088:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82A2D798) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// li r5,2
	ctx.r5.s64 = 2;
	// bl 0x824a35f0
	sub_824A35F0(ctx, base);
	// bl 0x824a16f8
	sub_824A16F8(ctx, base);
	// subf r11,r3,r29
	r11.u64 = r29.u64 - ctx.r3.u64;
	// lis r10,-32252
	ctx.r10.s64 = -2113667072;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// addi r4,r10,-10984
	ctx.r4.s64 = ctx.r10.s64 + -10984;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r29,r11,27,31,31
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a2d81c
	if (cr0.eq) goto loc_82A2D81C;
	// cmpw cr6,r3,r30
	cr6.compare<int32_t>(ctx.r3.s32, r30.s32, xer);
	// beq cr6,0x82a2d81c
	if (cr6.eq) goto loc_82A2D81C;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x82a2d84c
	if (!cr6.eq) goto loc_82A2D84C;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x82a2d84c
	if (!cr6.eq) goto loc_82A2D84C;
loc_82A2D81C:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r8,6
	ctx.r8.s64 = 393216;
	// li r6,3
	ctx.r6.s64 = 3;
	// ori r8,r8,46786
	ctx.r8.u64 = ctx.r8.u64 | 46786;
	// li r5,1117
	ctx.r5.s64 = 1117;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
loc_82A2D84C:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A3CCE0) {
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
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// bl 0x82a28240
	sub_82A28240(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r29,r11,21744
	r29.s64 = r11.s64 + 21744;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-5396
	ctx.r4.s64 = r11.s64 + -5396;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// li r3,225
	ctx.r3.s64 = 225;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-16892
	ctx.r4.s64 = r11.s64 + -16892;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// li r3,225
	ctx.r3.s64 = 225;
	// bl 0x8249f860
	sub_8249F860(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmpw cr6,r3,r31
	cr6.compare<int32_t>(ctx.r3.s32, r31.s32, xer);
	// blt cr6,0x82a3cd8c
	if (cr6.lt) goto loc_82A3CD8C;
	// mr r11,r31
	r11.u64 = r31.u64;
loc_82A3CD8C:
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// ble cr6,0x82a3cd98
	if (!cr6.gt) goto loc_82A3CD98;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_82A3CD98:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// mr r31,r11
	r31.u64 = r11.u64;
	// bgt cr6,0x82a3cda8
	if (cr6.gt) goto loc_82A3CDA8;
	// li r31,1
	r31.s64 = 1;
loc_82A3CDA8:
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-5420
	ctx.r4.s64 = r11.s64 + -5420;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-5488
	ctx.r4.s64 = r11.s64 + -5488;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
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
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A51D38) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r31,r11,-27584
	r31.s64 = r11.s64 + -27584;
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
	// li r4,6
	ctx.r4.s64 = 6;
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
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82a51df8
	if (cr6.eq) goto loc_82A51DF8;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x82a51df8
	if (!cr6.eq) goto loc_82A51DF8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,18
	ctx.r4.s64 = 18;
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
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82A51DF8:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// li r4,9
	ctx.r4.s64 = 9;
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
	// li r4,17
	ctx.r4.s64 = 17;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x82a51ea4
	if (cr6.eq) goto loc_82A51EA4;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x82a51ea4
	if (!cr6.eq) goto loc_82A51EA4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,19
	ctx.r4.s64 = 19;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	ctx.lr = 0x82A51E90;
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82A51EA4:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A63F78) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f31{};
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824b1910
	sub_824B1910(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1750
	sub_824B1750(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x82a5ca58
	sub_82A5CA58(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
loc_82A63FD8:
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

DEFINE_REX_FUNC(sub_82A6AE78) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f04
	// stfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -88, f31.u64);
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// bl 0x82a1a010
	sub_82A1A010(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a6aee0
	if (cr0.eq) goto loc_82A6AEE0;
loc_82A6AEBC:
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8236c450
	sub_8236C450(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// b 0x82a6b148
	goto loc_82A6B148;
loc_82A6AEE0:
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// li r25,-1
	r25.s64 = -1;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a6af94
	if (cr0.eq) goto loc_82A6AF94;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, xer);
	// bne cr6,0x82a6af94
	if (!cr6.eq) goto loc_82A6AF94;
	// cmpwi cr6,r24,4
	cr6.compare<int32_t>(r24.s32, 4, xer);
	// bne cr6,0x82a6af94
	if (!cr6.eq) goto loc_82A6AF94;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824ada80
	sub_824ADA80(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a6af94
	if (cr0.eq) goto loc_82A6AF94;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1054
	ctx.r4.s64 = 1054;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a6af94
	if (!cr0.eq) goto loc_82A6AF94;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// lis r4,-32270
	ctx.r4.s64 = -2114846720;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// ori r4,r4,41860
	ctx.r4.u64 = ctx.r4.u64 | 41860;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b7810
	sub_824B7810(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a6af70
	if (cr6.eq) goto loc_82A6AF70;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82a6af94
	if (!cr6.eq) goto loc_82A6AF94;
loc_82A6AF70:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lfs f0,30780(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 30780);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bgt cr6,0x82a6af94
	if (cr6.gt) goto loc_82A6AF94;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a0fb88
	sub_82A0FB88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a6aebc
	if (!cr0.eq) goto loc_82A6AEBC;
loc_82A6AF94:
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r4,9044(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,5
	ctx.r7.s64 = 5;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824abe60
	sub_824ABE60(ctx, base);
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
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lwz r11,9044(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lfs f31,3696(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3696);
	f31.f64 = double(temp.f32);
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a6b020
	if (cr0.eq) goto loc_82A6B020;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,8624
	ctx.r4.s64 = r11.s64 + 8624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a3bf28
	sub_82A3BF28(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a6b020
	if (!cr0.eq) goto loc_82A6B020;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// lfs f31,14960(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 14960);
	f31.f64 = double(temp.f32);
loc_82A6B020:
	// li r27,0
	r27.s64 = 0;
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// ble cr6,0x82a6b13c
	if (!cr6.gt) goto loc_82A6B13C;
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
loc_82A6B038:
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a6b090
	if (cr0.eq) goto loc_82A6B090;
	// bl 0x824ad9b8
	sub_824AD9B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// bgt cr6,0x82a6b104
	if (cr6.gt) goto loc_82A6B104;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a6b0f4
	if (cr0.eq) goto loc_82A6B0F4;
loc_82A6B090:
	// cmpwi cr6,r24,4
	cr6.compare<int32_t>(r24.s32, 4, xer);
	// bne cr6,0x82a6b0ac
	if (!cr6.eq) goto loc_82A6B0AC;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a12698
	sub_82A12698(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a6b0f4
	if (!cr0.eq) goto loc_82A6B0F4;
loc_82A6B0AC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a12188
	sub_82A12188(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a6b0f4
	if (!cr0.eq) goto loc_82A6B0F4;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1054
	ctx.r4.s64 = 1054;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a6b0f4
	if (!cr0.eq) goto loc_82A6B0F4;
	// addi r11,r1,144
	r11.s64 = ctx.r1.s64 + 144;
	// stw r27,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r27.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236c450
	sub_8236C450(ctx, base);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
loc_82A6B0F4:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(r29.s32, r28.s32, xer);
	// blt cr6,0x82a6b038
	if (cr6.lt) goto loc_82A6B038;
	// b 0x82a6b13c
	goto loc_82A6B13C;
loc_82A6B104:
	// cmpwi cr6,r24,2
	cr6.compare<int32_t>(r24.s32, 2, xer);
	// bne cr6,0x82a6b120
	if (!cr6.eq) goto loc_82A6B120;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x82a0fb88
	sub_82A0FB88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a6b13c
	if (!cr0.eq) goto loc_82A6B13C;
loc_82A6B120:
	// cmpwi cr6,r24,4
	cr6.compare<int32_t>(r24.s32, 4, xer);
	// bne cr6,0x82a6b13c
	if (!cr6.eq) goto loc_82A6B13C;
	// lis r4,-32270
	ctx.r4.s64 = -2114846720;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// ori r4,r4,41860
	ctx.r4.u64 = ctx.r4.u64 | 41860;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b7810
	sub_824B7810(ctx, base);
loc_82A6B13C:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
loc_82A6B148:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x8236c6f8
	sub_8236C6F8(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// lfd f31,-88(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -88);
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82A94550) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	uint32_t ea{};
	// lbz r11,0(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// extsb. r10,r11
	ctx.r10.s64 = r11.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82a945c0
	if (cr0.eq) goto loc_82A945C0;
	// subf r9,r4,r3
	ctx.r9.u64 = ctx.r3.u64 - ctx.r4.u64;
loc_82A9456C:
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82a945a4
	if (cr6.eq) goto loc_82A945A4;
loc_82A94578:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82a945a4
	if (cr0.eq) goto loc_82A945A4;
	// lbzx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U8(ctx.r9.u32 + r11.u32);
	// extsb r8,r8
	ctx.r8.s64 = ctx.r8.s8;
	// subf. r10,r10,r8
	ctx.r10.u64 = ctx.r8.u64 - ctx.r10.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82a945a4
	if (!cr0.eq) goto loc_82A945A4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lbzx r10,r9,r11
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + r11.u32);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x82a94578
	if (!cr0.eq) goto loc_82A94578;
loc_82A945A4:
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// lbzu r11,1(r3)
	ea = 1 + ctx.r3.u32;
	r11.u64 = REX_LOAD_U8(ea);
	ctx.r3.u32 = ea;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// extsb. r10,r11
	ctx.r10.s64 = r11.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82a9456c
	if (!cr0.eq) goto loc_82A9456C;
loc_82A945C0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82A99728) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82a9f010
	sub_82A9F010(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82a99754
	if (!cr6.eq) goto loc_82A99754;
	// lwz r31,28(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
loc_82A99754:
	// lhz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 0);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82a997a0
	if (cr0.eq) goto loc_82A997A0;
	// lhz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U16(r30.u32 + 0);
loc_82A99764:
	// mr r10,r30
	ctx.r10.u64 = r30.u64;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82a99788
	if (cr6.eq) goto loc_82A99788;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_82A99774:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82a99788
	if (cr6.eq) goto loc_82A99788;
	// lhzu r11,2(r10)
	ea = 2 + ctx.r10.u32;
	r11.u64 = REX_LOAD_U16(ea);
	ctx.r10.u32 = ea;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82a99774
	if (!cr0.eq) goto loc_82A99774;
loc_82A99788:
	// lhz r11,0(r10)
	r11.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82a997a0
	if (cr0.eq) goto loc_82A997A0;
	// lhzu r9,2(r31)
	ea = 2 + r31.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	r31.u32 = ea;
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x82a99764
	if (!cr0.eq) goto loc_82A99764;
loc_82A997A0:
	// lhz r11,0(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82a99804
	if (cr0.eq) goto loc_82A99804;
	// lhz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U16(r30.u32 + 0);
loc_82A997B4:
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82a997dc
	if (cr6.eq) goto loc_82A997DC;
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82A997C8:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82a997dc
	if (cr6.eq) goto loc_82A997DC;
	// lhzu r11,2(r8)
	ea = 2 + ctx.r8.u32;
	r11.u64 = REX_LOAD_U16(ea);
	ctx.r8.u32 = ea;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82a997c8
	if (!cr0.eq) goto loc_82A997C8;
loc_82A997DC:
	// lhz r11,0(r8)
	r11.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82a997f8
	if (!cr0.eq) goto loc_82A997F8;
	// lhzu r11,2(r31)
	ea = 2 + r31.u32;
	r11.u64 = REX_LOAD_U16(ea);
	r31.u32 = ea;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82a997b4
	if (!cr0.eq) goto loc_82A997B4;
	// b 0x82a99804
	goto loc_82A99804;
loc_82A997F8:
	// li r11,0
	r11.s64 = 0;
	// sth r11,0(r31)
	REX_STORE_U16(r31.u32 + 0, r11.u16);
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
loc_82A99804:
	// subf r11,r7,r31
	r11.u64 = r31.u64 - ctx.r7.u64;
	// stw r31,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r31.u32);
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r7
	ctx.r3.u64 = r11.u64 & ctx.r7.u64;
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

DEFINE_REX_FUNC(sub_82AAC430) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82aac488
	if (cr6.lt) goto loc_82AAC488;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lwz r11,14804(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 14804);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x82aac488
	if (!cr6.lt) goto loc_82AAC488;
	// srawi r11,r3,5
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x1F) != 0);
	r11.s64 = ctx.r3.s32 >> 5;
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,14816
	ctx.r10.s64 = ctx.r10.s64 + 14816;
	// clrlwi r11,r3,27
	r11.u64 = ctx.r3.u32 & 0x1F;
	// mulli r11,r11,72
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(72));
	// lwzx r10,r9,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r10.u32);
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmpwi cr6,r9,-1
	cr6.compare<int32_t>(ctx.r9.s32, -1, xer);
	// bne cr6,0x82aac488
	if (!cr6.eq) goto loc_82AAC488;
	// stwx r4,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r4.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82aac4a8
	goto loc_82AAC4A8;
loc_82AAC488:
	// bl 0x82a91e80
	sub_82A91E80(ctx, base);
	// li r11,9
	r11.s64 = 9;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// bl 0x82a91eb8
	sub_82A91EB8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// li r3,-1
	ctx.r3.s64 = -1;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82AAC4A8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AB4D18) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lwz r3,15100(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 15100);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82AB5438) {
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
	// lis r10,-31967
	ctx.r10.s64 = -2094989312;
	// lis r11,-31967
	r11.s64 = -2094989312;
	// addi r10,r10,1024
	ctx.r10.s64 = ctx.r10.s64 + 1024;
	// addi r30,r11,1036
	r30.s64 = r11.s64 + 1036;
	// mr r31,r10
	r31.u64 = ctx.r10.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplw cr6,r10,r30
	cr6.compare<uint32_t>(ctx.r10.u32, r30.u32, xer);
	// bge cr6,0x82ab5494
	if (!cr6.lt) goto loc_82AB5494;
loc_82AB546C:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82ab5494
	if (!cr6.eq) goto loc_82AB5494;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ab5488
	if (cr6.eq) goto loc_82AB5488;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82AB5488:
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// blt cr6,0x82ab546c
	if (cr6.lt) goto loc_82AB546C;
loc_82AB5494:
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

DEFINE_REX_FUNC(sub_82ABC3F0) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// bl 0x82abbd88
	sub_82ABBD88(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82abc438
	if (!cr0.eq) goto loc_82ABC438;
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ABC438:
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

DEFINE_REX_FUNC(sub_82AC1F90) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// li r25,0
	r25.s64 = 0;
	// lwz r31,80(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// stw r25,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r25.u32);
	// addi r26,r3,80
	r26.s64 = ctx.r3.s64 + 80;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// cmpwi cr6,r11,1000
	cr6.compare<int32_t>(r11.s32, 1000, xer);
	// bgt cr6,0x82ac2130
	if (cr6.gt) goto loc_82AC2130;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ac1fe0
	if (cr6.eq) goto loc_82AC1FE0;
	// lwz r10,12(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ac2130
	if (cr6.eq) goto loc_82AC2130;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82ac1ff4
	if (!cr6.eq) goto loc_82AC1FF4;
loc_82AC1FE0:
	// lwz r10,12(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ac2130
	if (!cr6.eq) goto loc_82AC2130;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82ac204c
	if (cr6.eq) goto loc_82AC204C;
loc_82AC1FF4:
	// lwz r11,12(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ac204c
	if (cr6.eq) goto loc_82AC204C;
	// mr r29,r25
	r29.u64 = r25.u64;
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(r31.u32, r26.u32, xer);
	// beq cr6,0x82ac204c
	if (cr6.eq) goto loc_82AC204C;
	// mr r30,r25
	r30.u64 = r25.u64;
loc_82AC2010:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, xer);
	// bge cr6,0x82ac204c
	if (!cr6.lt) goto loc_82AC204C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// addi r3,r31,-4
	ctx.r3.s64 = r31.s64 + -4;
	// bne cr6,0x82ac202c
	if (!cr6.eq) goto loc_82AC202C;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
loc_82AC202C:
	// lwz r11,12(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 12);
	// add r4,r30,r11
	ctx.r4.u64 = r30.u64 + r11.u64;
	// bl 0x82acd0f0
	sub_82ACD0F0(ctx, base);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,288
	r30.s64 = r30.s64 + 288;
	// lwz r31,0(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r31,r26
	cr6.compare<uint32_t>(r31.u32, r26.u32, xer);
	// bne cr6,0x82ac2010
	if (!cr6.eq) goto loc_82AC2010;
loc_82AC204C:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,236(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 236);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82ac2134
	if (!cr0.eq) goto loc_82AC2134;
	// lwz r5,128(r27)
	ctx.r5.u64 = REX_LOAD_U32(r27.u32 + 128);
	// addi r4,r27,128
	ctx.r4.s64 = r27.s64 + 128;
	// mr r9,r25
	ctx.r9.u64 = r25.u64;
	// b 0x82ac20ec
	goto loc_82AC20EC;
loc_82AC2084:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// addi r11,r5,-4
	r11.s64 = ctx.r5.s64 + -4;
	// bne cr6,0x82ac2094
	if (!cr6.eq) goto loc_82AC2094;
	// mr r11,r25
	r11.u64 = r25.u64;
loc_82AC2094:
	// addi r7,r11,108
	ctx.r7.s64 = r11.s64 + 108;
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// beq cr6,0x82ac20e8
	if (cr6.eq) goto loc_82AC20E8;
	// rlwinm r10,r9,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
loc_82AC20AC:
	// lwz r8,20(r28)
	ctx.r8.u64 = REX_LOAD_U32(r28.u32 + 20);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82ac20d4
	if (cr6.eq) goto loc_82AC20D4;
	// lwz r3,16(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 16);
	// cmpw cr6,r9,r3
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r3.s32, xer);
	// bge cr6,0x82ac20d4
	if (!cr6.lt) goto loc_82AC20D4;
	// lwz r6,8(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// lwz r6,24(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 24);
	// stwx r6,r10,r8
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, ctx.r6.u32);
loc_82AC20D4:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// bne cr6,0x82ac20ac
	if (!cr6.eq) goto loc_82AC20AC;
loc_82AC20E8:
	// lwz r5,0(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
loc_82AC20EC:
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// bne cr6,0x82ac2084
	if (!cr6.eq) goto loc_82AC2084;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r10,r25
	ctx.r10.u64 = r25.u64;
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stw r9,16(r28)
	REX_STORE_U32(r28.u32 + 16, ctx.r9.u32);
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// stw r8,4(r28)
	REX_STORE_U32(r28.u32 + 4, ctx.r8.u32);
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// b 0x82ac211c
	goto loc_82AC211C;
loc_82AC2114:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
loc_82AC211C:
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, xer);
	// bne cr6,0x82ac2114
	if (!cr6.eq) goto loc_82AC2114;
	// stw r10,8(r28)
	REX_STORE_U32(r28.u32 + 8, ctx.r10.u32);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82ac2134
	goto loc_82AC2134;
loc_82AC2130:
	// li r3,37
	ctx.r3.s64 = 37;
loc_82AC2134:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82AD7F08) {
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
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ad7f38
	if (cr6.eq) goto loc_82AD7F38;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// li r4,23
	ctx.r4.s64 = 23;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82aefbe8
	sub_82AEFBE8(ctx, base);
loc_82AD7F38:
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

DEFINE_REX_FUNC(sub_82ADBFE0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,56(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 56);
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82adc010
	if (cr6.eq) goto loc_82ADC010;
	// bl 0x82acb408
	sub_82ACB408(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// stw r26,56(r31)
	REX_STORE_U32(r31.u32 + 56, r26.u32);
loc_82ADC010:
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r29,r31,32
	r29.s64 = r31.s64 + 32;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x82adc050
	if (cr6.eq) goto loc_82ADC050;
loc_82ADC020:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r3,r11,-4
	ctx.r3.s64 = r11.s64 + -4;
	// bne cr6,0x82adc030
	if (!cr6.eq) goto loc_82ADC030;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
loc_82ADC030:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x82ac9a48
	sub_82AC9A48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// mr r11,r30
	r11.u64 = r30.u64;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x82adc020
	if (!cr6.eq) goto loc_82ADC020;
loc_82ADC050:
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r28,-31966
	r28.s64 = -2094923776;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// addi r29,r11,-14772
	r29.s64 = r11.s64 + -14772;
	// beq cr6,0x82adc080
	if (cr6.eq) goto loc_82ADC080;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,624
	ctx.r6.s64 = 624;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ADC080:
	// lwz r4,52(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 52);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82adc0a4
	if (cr6.eq) goto loc_82ADC0A4;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,629
	ctx.r6.s64 = 629;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ADC0A4:
	// lis r27,-31963
	r27.s64 = -2094727168;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r3,23008(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 23008);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,200(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 200);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// lbz r11,24(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 24);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82adc150
	if (cr0.eq) goto loc_82ADC150;
	// lwz r11,23008(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 23008);
	// lwz r3,24(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// bl 0x82ad88d0
	sub_82AD88D0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// bl 0x82ad94f0
	sub_82AD94F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// bl 0x82ad9a40
	sub_82AD9A40(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// bl 0x82ad7420
	sub_82AD7420(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// bl 0x82ad76d8
	sub_82AD76D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// bl 0x82ad7ca0
	sub_82AD7CA0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// bl 0x82ada300
	sub_82ADA300(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// lwz r11,23008(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 23008);
	// stb r26,28(r11)
	REX_STORE_U8(r11.u32 + 28, r26.u8);
loc_82ADC150:
	// lwz r3,23008(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 23008);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,204(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 204);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82adc2c8
	if (!cr0.eq) goto loc_82ADC2C8;
	// lwz r4,68(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 68);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82adc194
	if (cr6.eq) goto loc_82ADC194;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,660
	ctx.r6.s64 = 660;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ADC194:
	// lwz r4,76(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 76);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82adc1b8
	if (cr6.eq) goto loc_82ADC1B8;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,665
	ctx.r6.s64 = 665;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ADC1B8:
	// lwz r4,84(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82adc1dc
	if (cr6.eq) goto loc_82ADC1DC;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,670
	ctx.r6.s64 = 670;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ADC1DC:
	// lwz r4,92(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82adc200
	if (cr6.eq) goto loc_82ADC200;
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,675
	ctx.r6.s64 = 675;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
loc_82ADC200:
	// lwz r3,64(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 64);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82adc210
	if (cr6.eq) goto loc_82ADC210;
	// bl 0x82acf440
	sub_82ACF440(ctx, base);
loc_82ADC210:
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// addi r10,r11,104
	ctx.r10.s64 = r11.s64 + 104;
	// lwz r11,104(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 104);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82adc25c
	if (cr6.eq) goto loc_82ADC25C;
loc_82ADC224:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r3,r11,-4
	ctx.r3.s64 = r11.s64 + -4;
	// bne cr6,0x82adc234
	if (!cr6.eq) goto loc_82ADC234;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
loc_82ADC234:
	// lwz r10,148(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 148);
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r31
	cr6.compare<uint32_t>(ctx.r10.u32, r31.u32, xer);
	// bne cr6,0x82adc248
	if (!cr6.eq) goto loc_82ADC248;
	// bl 0x82adade8
	sub_82ADADE8(ctx, base);
loc_82ADC248:
	// lwz r10,100(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 100);
	// mr r11,r30
	r11.u64 = r30.u64;
	// addi r10,r10,104
	ctx.r10.s64 = ctx.r10.s64 + 104;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// bne cr6,0x82adc224
	if (!cr6.eq) goto loc_82ADC224;
loc_82ADC25C:
	// lwz r10,23008(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 23008);
	// addi r11,r31,4
	r11.s64 = r31.s64 + 4;
	// lwz r9,44(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 44);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,698
	ctx.r6.s64 = 698;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r8,64(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 64);
	// subf r9,r9,r8
	ctx.r9.u64 = ctx.r8.u64 - ctx.r9.u64;
	// stw r9,64(r10)
	REX_STORE_U32(ctx.r10.u32 + 64, ctx.r9.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r26,12(r31)
	REX_STORE_U32(r31.u32 + 12, r26.u32);
	// lwz r11,-7812(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + -7812);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef418
	sub_82AEF418(ctx, base);
	// lwz r3,23008(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 23008);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,216(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 216);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82ADC2C8:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82B0DCA8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,280(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 280);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b0dcb8
	if (cr6.eq) goto loc_82B0DCB8;
	// b 0x82afa850
	sub_82AFA850(ctx, base);
	return;
loc_82B0DCB8:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B0ED58) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r10,412(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 412);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b0ed88
	if (cr6.eq) goto loc_82B0ED88;
	// lwz r9,392(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 392);
	// addi r7,r11,432
	ctx.r7.s64 = r11.s64 + 432;
	// addi r6,r11,428
	ctx.r6.s64 = r11.s64 + 428;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// rlwinm r4,r9,30,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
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
loc_82B0ED88:
	// lis r10,-31962
	ctx.r10.s64 = -2094661632;
	// lwz r9,100(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 100);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82b0edb4
	if (cr6.eq) goto loc_82B0EDB4;
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r9,392(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 392);
	// addi r7,r11,432
	ctx.r7.s64 = r11.s64 + 432;
	// addi r6,r11,428
	ctx.r6.s64 = r11.s64 + 428;
	// rlwinm r4,r9,30,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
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
loc_82B0EDB4:
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B15AA8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b15ab8
	if (!cr6.eq) goto loc_82B15AB8;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B15AB8:
	// b 0x82b14928
	sub_82B14928(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B17C58) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b17c68
	if (!cr6.eq) goto loc_82B17C68;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B17C68:
	// b 0x82b17b78
	sub_82B17B78(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B1A648) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b1a658
	if (!cr6.eq) goto loc_82B1A658;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B1A658:
	// b 0x82b1a3d8
	sub_82B1A3D8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B1DCD0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b1dce0
	if (!cr6.eq) goto loc_82B1DCE0;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B1DCE0:
	// b 0x82b1d6f0
	sub_82B1D6F0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82B21428) {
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
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// bne cr6,0x82b21444
	if (!cr6.eq) goto loc_82B21444;
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B21444:
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x82b21280
	sub_82B21280(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B249D8) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-304(r1)
	ea = -304 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x82b24bd0
	if (cr6.lt) goto loc_82B24BD0;
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// bge cr6,0x82b24bd0
	if (!cr6.lt) goto loc_82B24BD0;
	// lwz r11,548(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 548);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b24a14
	if (!cr6.eq) goto loc_82B24A14;
	// li r3,31
	ctx.r3.s64 = 31;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f60
	return;
loc_82B24A14:
	// mulli r10,r27,132
	ctx.r10.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(132));
	// add r28,r10,r29
	r28.u64 = ctx.r10.u64 + r29.u64;
	// li r26,0
	r26.s64 = 0;
	// lwz r10,24(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 24);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b24ac0
	if (!cr6.eq) goto loc_82B24AC0;
	// lis r10,-31966
	ctx.r10.s64 = -2094923776;
	// lwz r9,280(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lis r8,-32245
	ctx.r8.s64 = -2113208320;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r8,-9872
	ctx.r5.s64 = ctx.r8.s64 + -9872;
	// li r6,269
	ctx.r6.s64 = 269;
	// lwz r11,-7812(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -7812);
	// mulli r4,r9,84
	ctx.r4.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(84));
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef558
	sub_82AEF558(ctx, base);
	// stw r3,24(r28)
	REX_STORE_U32(r28.u32 + 24, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82b24a6c
	if (!cr6.eq) goto loc_82B24A6C;
	// li r3,43
	ctx.r3.s64 = 43;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f60
	return;
loc_82B24A6C:
	// lwz r11,548(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 548);
	// mr r31,r26
	r31.u64 = r26.u64;
	// lwz r10,280(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82b24ac0
	if (!cr6.gt) goto loc_82B24AC0;
	// mr r30,r26
	r30.u64 = r26.u64;
loc_82B24A84:
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b245f8
	sub_82B245F8(ctx, base);
	// lwz r11,24(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b24aa8
	if (cr6.eq) goto loc_82B24AA8;
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// stw r26,76(r11)
	REX_STORE_U32(r11.u32 + 76, r26.u32);
loc_82B24AA8:
	// lwz r11,548(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 548);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,84
	r30.s64 = r30.s64 + 84;
	// lwz r10,280(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmpw cr6,r31,r10
	cr6.compare<int32_t>(r31.s32, ctx.r10.s32, xer);
	// blt cr6,0x82b24a84
	if (cr6.lt) goto loc_82B24A84;
loc_82B24AC0:
	// addi r28,r28,20
	r28.s64 = r28.s64 + 20;
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b24bc4
	if (!cr6.eq) goto loc_82B24BC4;
	// lis r10,0
	ctx.r10.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// ori r30,r10,37660
	r30.u64 = ctx.r10.u64 | 37660;
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x82b0fb68
	sub_82B0FB68(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b24bd4
	if (!cr6.eq) goto loc_82B24BD4;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r31,r26
	r31.u64 = r26.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82b24b60
	if (!cr6.gt) goto loc_82B24B60;
	// mr r11,r30
	r11.u64 = r30.u64;
loc_82B24B00:
	// stw r26,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r26.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// lwz r10,548(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 548);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x82b0fc40
	sub_82B0FC40(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b24b4c
	if (!cr6.eq) goto loc_82B24B4C;
	// lwz r11,548(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 548);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x82b0fd68
	sub_82B0FD68(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b24b4c
	if (!cr6.eq) goto loc_82B24B4C;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,108(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 108);
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(r11.s32, 18, xer);
	// beq cr6,0x82b24b6c
	if (cr6.eq) goto loc_82B24B6C;
loc_82B24B4C:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// mr r11,r30
	r11.u64 = r30.u64;
	// cmpw cr6,r31,r10
	cr6.compare<int32_t>(r31.s32, ctx.r10.s32, xer);
	// blt cr6,0x82b24b00
	if (cr6.lt) goto loc_82B24B00;
loc_82B24B60:
	// li r3,67
	ctx.r3.s64 = 67;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f60
	return;
loc_82B24B6C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// li r5,152
	ctx.r5.s64 = 152;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,548(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 548);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r10,1096(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 1096);
	// stw r10,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x82b10f70
	sub_82B10F70(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82b24bd4
	if (!cr6.eq) goto loc_82B24BD4;
	// lwz r3,0(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lfs f1,-9848(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -9848);
	ctx.f1.f64 = double(temp.f32);
	// lwz r9,40(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f60
	return;
loc_82B24BC4:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f60
	return;
loc_82B24BD0:
	// li r3,70
	ctx.r3.s64 = 70;
loc_82B24BD4:
	// addi r1,r1,304
	ctx.r1.s64 = ctx.r1.s64 + 304;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82B4F4E8) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f13,44(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// lwz r8,184(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 184);
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// lfs f12,40(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// stfs f12,152(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	f0.f64 = double(temp.f32);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// fmuls f10,f13,f0
	ctx.f10.f64 = double(float(ctx.f13.f64 * f0.f64));
	// addi r4,r1,140
	ctx.r4.s64 = ctx.r1.s64 + 140;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// lfd f11,0(r27)
	ctx.f11.u64 = REX_LOAD_U64(r27.u32 + 0);
	// lfs f31,3844(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3844);
	f31.f64 = double(temp.f32);
	// lis r28,-31961
	r28.s64 = -2094596096;
	// stfs f31,136(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// stfs f31,132(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// addi r29,r5,32
	r29.s64 = ctx.r5.s64 + 32;
	// stfs f31,128(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// stfs f31,144(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lwz r3,12772(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 12772);
	// stfs f31,140(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lfsx f9,r11,r10
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	ctx.f9.f64 = double(temp.f32);
	// fadds f6,f10,f9
	ctx.f6.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// stfsx f6,r11,r10
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + ctx.r10.u32, temp.u32);
	// lfsx f5,r11,r4
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r4.u32);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f5,f10
	ctx.f4.f64 = double(float(ctx.f5.f64 - ctx.f10.f64));
	// lfd f10,8(r31)
	ctx.f10.u64 = REX_LOAD_U64(r31.u32 + 8);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stfsx f4,r11,r4
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r11.u32 + ctx.r4.u32, temp.u32);
	// fsub f6,f11,f10
	ctx.f6.f64 = ctx.f11.f64 - ctx.f10.f64;
	// lfs f2,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	ctx.f2.f64 = double(temp.f32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lfs f0,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	f0.f64 = double(temp.f32);
	// lfs f13,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,148(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 148);
	ctx.f12.f64 = double(temp.f32);
	// lwz r11,264(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 264);
	// lfs f10,128(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 128);
	ctx.f10.f64 = double(temp.f32);
	// lfd f8,8(r27)
	ctx.f8.u64 = REX_LOAD_U64(r27.u32 + 8);
	// lfd f9,16(r31)
	ctx.f9.u64 = REX_LOAD_U64(r31.u32 + 16);
	// lfd f7,16(r27)
	ctx.f7.u64 = REX_LOAD_U64(r27.u32 + 16);
	// fsub f4,f8,f9
	ctx.f4.f64 = ctx.f8.f64 - ctx.f9.f64;
	// lfd f5,24(r31)
	ctx.f5.u64 = REX_LOAD_U64(r31.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// fsub f11,f7,f5
	ctx.f11.f64 = ctx.f7.f64 - ctx.f5.f64;
	// lfs f3,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	ctx.f3.f64 = double(temp.f32);
	// frsp f9,f6
	ctx.f9.f64 = double(float(ctx.f6.f64));
	// lfs f1,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f1.f64 = double(temp.f32);
	// frsp f8,f4
	ctx.f8.f64 = double(float(ctx.f4.f64));
	// frsp f7,f11
	ctx.f7.f64 = double(float(ctx.f11.f64));
	// fadds f5,f8,f3
	ctx.f5.f64 = double(float(ctx.f8.f64 + ctx.f3.f64));
	// stfs f5,132(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fadds f4,f7,f2
	ctx.f4.f64 = double(float(ctx.f7.f64 + ctx.f2.f64));
	// stfs f4,136(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// fadds f3,f9,f0
	ctx.f3.f64 = double(float(ctx.f9.f64 + f0.f64));
	// stfs f3,140(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// fadds f6,f9,f10
	ctx.f6.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// stfs f6,128(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fadds f2,f8,f13
	ctx.f2.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// stfs f2,144(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f0,f7,f12
	f0.f64 = double(float(ctx.f7.f64 + ctx.f12.f64));
	// stfs f0,148(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b4f62c
	if (!cr6.eq) goto loc_82B4F62C;
loc_82B4F61C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82B4F62C:
	// lfs f13,36(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82b4f61c
	if (!cr6.lt) goto loc_82B4F61C;
	// li r10,-1
	ctx.r10.s64 = -1;
	// lfs f13,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r30,24
	r11.s64 = r30.s64 + 24;
	// lfs f11,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// stfs f0,36(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 36, temp.u32);
	// stfs f13,24(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 24, temp.u32);
	// stfs f12,28(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 28, temp.u32);
	// stfs f11,32(r30)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r30.u32 + 32, temp.u32);
	// stw r10,40(r30)
	REX_STORE_U32(r30.u32 + 40, ctx.r10.u32);
	// bne cr6,0x82b4f69c
	if (!cr6.eq) goto loc_82B4F69C;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// li r3,0
	ctx.r3.s64 = 0;
	// lfd f0,4056(r10)
	f0.u64 = REX_LOAD_U64(ctx.r10.u32 + 4056);
	// stfd f0,16(r30)
	REX_STORE_U64(r30.u32 + 16, f0.u64);
	// stfd f0,8(r30)
	REX_STORE_U64(r30.u32 + 8, f0.u64);
	// stfd f0,0(r30)
	REX_STORE_U64(r30.u32 + 0, f0.u64);
	// stfs f31,8(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f31,4(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f31,0(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82B4F69C:
	// lwz r3,12772(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 12772);
	// addi r7,r31,56
	ctx.r7.s64 = r31.s64 + 56;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,88
	ctx.r8.s64 = ctx.r1.s64 + 88;
	// addi r6,r31,44
	ctx.r6.s64 = r31.s64 + 44;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r10,296(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 296);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f11,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 60);
	ctx.f11.f64 = double(temp.f32);
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lfs f0,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	f0.f64 = double(temp.f32);
	// lwz r8,12(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12);
	// fmuls f10,f11,f0
	ctx.f10.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f6,72(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 72);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 * f0.f64));
	// lfs f9,64(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f0,f4,f0
	f0.f64 = double(float(ctx.f4.f64 * f0.f64));
	// lfs f13,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f13.f64 = double(temp.f32);
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// lfs f5,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	ctx.f5.f64 = double(temp.f32);
	// stw r8,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r8.u32);
	// lfs f1,88(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	ctx.f1.f64 = double(temp.f32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f8,56(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// lfs f12,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f12.f64 = double(temp.f32);
	// lfs f7,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f4,f9,f13,f10
	ctx.f4.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, ctx.f10.f64)));
	// fmadds f5,f5,f13,f3
	ctx.f5.f64 = double(float(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f3.f64)));
	// fmadds f3,f1,f13,f0
	ctx.f3.f64 = double(float(std::fma(ctx.f1.f64, ctx.f13.f64, f0.f64)));
	// lfs f11,68(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	ctx.f11.f64 = double(temp.f32);
	// lfs f6,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f6.f64 = double(temp.f32);
	// lfs f10,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f1,f8,f12,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f4.f64)));
	// lfs f9,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f0,f11,f12,f5
	f0.f64 = double(float(std::fma(ctx.f11.f64, ctx.f12.f64, ctx.f5.f64)));
	// fmadds f13,f6,f12,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f3.f64)));
	// lfd f2,88(r1)
	ctx.f2.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fadds f12,f7,f1
	ctx.f12.f64 = double(float(ctx.f7.f64 + ctx.f1.f64));
	// fadds f11,f10,f0
	ctx.f11.f64 = double(float(ctx.f10.f64 + f0.f64));
	// fadds f10,f9,f13
	ctx.f10.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// fadd f9,f12,f2
	ctx.f9.f64 = ctx.f12.f64 + ctx.f2.f64;
	// stfd f9,0(r30)
	REX_STORE_U64(r30.u32 + 0, ctx.f9.u64);
	// lwz r7,16(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r6,20(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 20);
	// stw r6,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r6.u32);
	// stw r7,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r7.u32);
	// lfd f8,88(r1)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fadd f7,f8,f11
	ctx.f7.f64 = ctx.f8.f64 + ctx.f11.f64;
	// stfd f7,8(r30)
	REX_STORE_U64(r30.u32 + 8, ctx.f7.u64);
	// lwz r5,28(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stw r4,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r4.u32);
	// stw r5,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r5.u32);
	// lfd f6,88(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fadd f5,f6,f10
	ctx.f5.f64 = ctx.f6.f64 + ctx.f10.f64;
	// stfd f5,16(r30)
	REX_STORE_U64(r30.u32 + 16, ctx.f5.u64);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82B7FEC8) {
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
	// bl 0x82b702f8
	sub_82B702F8(ctx, base);
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r10,r11,-2052
	ctx.r10.s64 = r11.s64 + -2052;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_82B853B8) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrlwi r30,r8,24
	r30.u64 = ctx.r8.u32 & 0xFF;
	// stw r7,212(r1)
	REX_STORE_U32(ctx.r1.u32 + 212, ctx.r7.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// mr r31,r9
	r31.u64 = ctx.r9.u64;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82b853f4
	if (cr6.eq) goto loc_82B853F4;
	// li r29,1
	r29.s64 = 1;
loc_82B853F4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,73
	ctx.r4.s64 = 73;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,67
	ctx.r4.s64 = 67;
	// lwz r8,28(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,69
	ctx.r4.s64 = 69;
	// lwz r6,28(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 28);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,28(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r9,28(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r7,28(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r5,28(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 28);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r24,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r24.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82b854c8
	if (cr6.eq) goto loc_82B854C8;
	// lbz r11,81(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// lbz r10,82(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 82);
	// lbz r9,215(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 215);
	// lbz r8,212(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 212);
	// stb r11,82(r1)
	REX_STORE_U8(ctx.r1.u32 + 82, r11.u8);
	// stb r10,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, ctx.r10.u8);
	// stb r9,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, ctx.r9.u8);
	// stb r8,83(r1)
	REX_STORE_U8(ctx.r1.u32 + 83, ctx.r8.u8);
loc_82B854C8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82B92AF8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31966
	r11.s64 = -2094923776;
	// addi r3,r11,11584
	ctx.r3.s64 = r11.s64 + 11584;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B937A8) {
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
	// bl 0x82b9c3d0
	sub_82B9C3D0(ctx, base);
	// clrlwi r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b937f0
	if (cr6.eq) goto loc_82B937F0;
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
loc_82B937F0:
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

DEFINE_REX_FUNC(sub_82B991F8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r30,0
	r30.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// lfs f0,32508(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 32508);
	f0.f64 = double(temp.f32);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stb r30,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r30.u8);
	// stb r30,93(r1)
	REX_STORE_U8(ctx.r1.u32 + 93, r30.u8);
	// stw r30,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r30.u32);
	// lwz r9,52(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 52);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r7,56(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 56);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r11,1
	r11.s64 = 1;
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,92(r1)
	REX_STORE_U8(ctx.r1.u32 + 92, r11.u8);
	// stb r11,93(r1)
	REX_STORE_U8(ctx.r1.u32 + 93, r11.u8);
	// lwz r6,0(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r5,60(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 60);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,17
	ctx.r5.s64 = 17;
	// li r4,24
	ctx.r4.s64 = 24;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b992ac
	if (cr6.eq) goto loc_82B992AC;
	// bl 0x82b8b228
	sub_82B8B228(ctx, base);
	// b 0x82b992b0
	goto loc_82B992B0;
loc_82B992AC:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_82B992B0:
	// stw r3,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r3.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82b8bb38
	sub_82B8BB38(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b992fc
	if (!cr6.eq) goto loc_82B992FC;
	// lwz r29,80(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82b992f8
	if (cr6.eq) goto loc_82B992F8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b8b248
	sub_82B8B248(ctx, base);
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,80(r31)
	REX_STORE_U32(r31.u32 + 80, r30.u32);
loc_82B992F8:
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
loc_82B992FC:
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B9A600) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,40(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b9a69c
	if (cr6.eq) goto loc_82B9A69C;
	// lwz r10,36(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// beq cr6,0x82b9a750
	if (cr6.eq) goto loc_82B9A750;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// lfs f12,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f11.f64 = double(temp.f32);
loc_82B9A64C:
	// lfs f10,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f5,f8,f12,f9
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f4,f7,f0,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, ctx.f5.f64)));
	// fadds f3,f4,f6
	ctx.f3.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fcmpu cr6,f3,f11
	cr6.compare(ctx.f3.f64, ctx.f11.f64);
	// bgt cr6,0x82b9a68c
	if (cr6.gt) goto loc_82B9A68C;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// bdnz 0x82b9a64c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B9A64C;
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82B9A68C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82B9A69C:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// li r27,0
	r27.s64 = 0;
	// lwz r30,16(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82b9a750
	if (!cr6.gt) goto loc_82B9A750;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r28,0
	r28.s64 = 0;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
loc_82B9A6BC:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r11,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// add r8,r11,r6
	ctx.r8.u64 = r11.u64 + ctx.r6.u64;
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r8,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// add r5,r10,r30
	ctx.r5.u64 = ctx.r10.u64 + r30.u64;
	// add r4,r9,r30
	ctx.r4.u64 = ctx.r9.u64 + r30.u64;
	// bl 0x82b90aa0
	sub_82B90AA0(ctx, base);
	// lfs f0,8(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f11,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f11,f10,f12
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f12.f64)));
	// fmadds f5,f8,f9,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f9.f64, ctx.f6.f64)));
	// fadds f4,f5,f7
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fcmpu cr6,f4,f31
	cr6.compare(ctx.f4.f64, f31.f64);
	// bgt cr6,0x82b9a68c
	if (cr6.gt) goto loc_82B9A68C;
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r28,r28,12
	r28.s64 = r28.s64 + 12;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x82b9a6bc
	if (cr6.lt) goto loc_82B9A6BC;
loc_82B9A750:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82BA8108) {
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
	// bl 0x82a90ef4
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a95b14
	// stwu r1,-752(r1)
	ea = -752 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r26,376(r3)
	r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 376);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// addic. r28,r26,8
	xer.ca = r26.u32 > 4294967287;
	r28.s64 = r26.s64 + 8;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x82ba84f8
	if (cr0.eq) goto loc_82BA84F8;
	// lwz r19,312(r3)
	r19.u64 = REX_LOAD_U32(ctx.r3.u32 + 312);
	// lwz r3,464(r19)
	ctx.r3.u64 = REX_LOAD_U32(r19.u32 + 464);
	// bl 0x82bc59f0
	sub_82BC59F0(ctx, base);
	// lwz r8,548(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 548);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// rlwinm r7,r8,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// rlwinm r7,r7,0,28,26
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// lfs f30,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f30.f64 = double(temp.f32);
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// stw r7,548(r3)
	REX_STORE_U32(ctx.r3.u32 + 548, ctx.r7.u32);
	// lfs f31,26148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	f31.f64 = double(temp.f32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// addi r23,r3,544
	r23.s64 = ctx.r3.s64 + 544;
	// lfs f29,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	f29.f64 = double(temp.f32);
	// addi r29,r3,944
	r29.s64 = ctx.r3.s64 + 944;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ba8370
	if (cr6.eq) goto loc_82BA8370;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82ba8370
	if (cr6.eq) goto loc_82BA8370;
	// lfs f0,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	f0.f64 = double(temp.f32);
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// lfs f13,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f22,f0,f0,f29
	f22.f64 = double(float(std::fma(f0.f64, f0.f64, -f29.f64)));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f9,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fmr f5,f9
	ctx.f5.f64 = ctx.f9.f64;
	// lfs f8,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f10,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f19,f8,f11
	f19.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f4,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	ctx.f4.f64 = double(temp.f32);
	// fmr f25,f8
	f25.f64 = ctx.f8.f64;
	// lfs f6,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f2,f4,f8
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f8.f64));
	// lfs f3,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f24,f9,f4
	f24.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// lfs f1,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f28,f9,f3
	f28.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// fmuls f27,f6,f1
	f27.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// lfs f21,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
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
	// fmuls f15,f1,f22
	f15.f64 = double(float(ctx.f1.f64 * f22.f64));
	// lfs f16,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f16.f64 = double(temp.f32);
	// fmadds f7,f13,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f7.f64)));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmr f23,f0
	f23.f64 = f0.f64;
	// addi r9,r31,164
	ctx.r9.s64 = r31.s64 + 164;
	// fmr f26,f6
	f26.f64 = ctx.f6.f64;
	// li r10,9
	ctx.r10.s64 = 9;
	// fmsubs f2,f9,f1,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, ctx.f1.f64, -ctx.f2.f64)));
	// fmadds f24,f6,f3,f24
	f24.f64 = double(float(std::fma(ctx.f6.f64, ctx.f3.f64, f24.f64)));
	// fmsubs f28,f6,f4,f28
	f28.f64 = double(float(std::fma(ctx.f6.f64, ctx.f4.f64, -f28.f64)));
	// fmsubs f27,f3,f8,f27
	f27.f64 = double(float(std::fma(ctx.f3.f64, ctx.f8.f64, -f27.f64)));
	// fmuls f3,f3,f22
	ctx.f3.f64 = double(float(ctx.f3.f64 * f22.f64));
	// fmadds f12,f11,f6,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f6.f64, ctx.f12.f64)));
	// fmuls f4,f4,f22
	ctx.f4.f64 = double(float(ctx.f4.f64 * f22.f64));
	// fmadds f7,f0,f21,f7
	ctx.f7.f64 = double(float(std::fma(f0.f64, f21.f64, ctx.f7.f64)));
	// fmadds f22,f10,f0,f19
	f22.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, f19.f64)));
	// fmuls f2,f2,f0
	ctx.f2.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmadds f1,f1,f8,f24
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f8.f64, f24.f64)));
	// fmuls f28,f28,f0
	f28.f64 = double(float(f28.f64 * f0.f64));
	// fmuls f27,f27,f0
	f27.f64 = double(float(f27.f64 * f0.f64));
	// fmsubs f0,f0,f11,f17
	f0.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, -f17.f64)));
	// fnmsubs f25,f25,f21,f12
	f25.f64 = double(float(rex::ppc::fnmsub(f25.f64, f21.f64, ctx.f12.f64)));
	// fnmsubs f11,f10,f6,f7
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f10,f21,f6,f22
	ctx.f10.f64 = double(float(std::fma(f21.f64, ctx.f6.f64, f22.f64)));
	// fadds f7,f3,f2
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fmuls f6,f6,f1
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// fmuls f8,f1,f8
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fadds f2,f27,f4
	ctx.f2.f64 = double(float(f27.f64 + ctx.f4.f64));
	// fmuls f5,f5,f1
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f1.f64));
	// fmuls f12,f25,f25
	ctx.f12.f64 = double(float(f25.f64 * f25.f64));
	// fadds f3,f15,f28
	ctx.f3.f64 = double(float(f15.f64 + f28.f64));
	// fmuls f4,f11,f11
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f1,f13,f26,f0
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f26.f64, f0.f64)));
	// fnmsubs f10,f13,f9,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, ctx.f10.f64)));
	// fadds f7,f6,f7
	ctx.f7.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// fadds f6,f5,f2
	ctx.f6.f64 = double(float(ctx.f5.f64 + ctx.f2.f64));
	// fmuls f28,f12,f31
	f28.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f8,f3,f8
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fmuls f5,f4,f31
	ctx.f5.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fnmsubs f4,f9,f21,f1
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f21.f64, ctx.f1.f64)));
	// fmuls f3,f10,f25
	ctx.f3.f64 = double(float(ctx.f10.f64 * f25.f64));
	// fmuls f0,f7,f31
	f0.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f13,f6,f31
	ctx.f13.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fsubs f2,f30,f28
	ctx.f2.f64 = double(float(f30.f64 - f28.f64));
	// fmuls f1,f8,f31
	ctx.f1.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f6,f10,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f9,f4,f11
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmuls f8,f3,f31
	ctx.f8.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f3,f4,f25
	ctx.f3.f64 = double(float(ctx.f4.f64 * f25.f64));
	// fadds f0,f18,f0
	f0.f64 = double(float(f18.f64 + f0.f64));
	// fadds f13,f16,f13
	ctx.f13.f64 = double(float(f16.f64 + ctx.f13.f64));
	// fsubs f7,f2,f5
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f5.f64));
	// stfs f7,80(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f12,f20,f1
	ctx.f12.f64 = double(float(f20.f64 + ctx.f1.f64));
	// fmuls f2,f10,f10
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// addi r11,r31,64
	r11.s64 = r31.s64 + 64;
	// fmuls f1,f11,f25
	ctx.f1.f64 = double(float(ctx.f11.f64 * f25.f64));
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// fmuls f11,f10,f4
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f10,f9,f31
	ctx.f10.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f9,f6,f31
	ctx.f9.f64 = double(float(ctx.f6.f64 * f31.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f7,f3,f31
	ctx.f7.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fnmsubs f6,f2,f31,f30
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f31.f64, f30.f64)));
	// fmuls f4,f1,f31
	ctx.f4.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f3,f11,f31
	ctx.f3.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fsubs f2,f8,f10
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// stfs f2,84(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f1,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// stfs f1,92(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fadds f11,f7,f9
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f9,f9,f7
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f10,f6,f5
	ctx.f10.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f6,f6,f28
	ctx.f6.f64 = double(float(ctx.f6.f64 - f28.f64));
	// stfs f6,112(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f8,f4,f3
	ctx.f8.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f7,f3,f4
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// stfs f7,108(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
loc_82BA834C:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82ba834c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BA834C;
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
loc_82BA8370:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,64(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,68(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	ctx.f12.f64 = double(temp.f32);
	// addi r24,r27,4
	r24.s64 = r27.s64 + 4;
	// lfs f11,72(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 72);
	ctx.f11.f64 = double(temp.f32);
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// lfs f10,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	ctx.f10.f64 = double(temp.f32);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lfs f9,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// addi r30,r31,64
	r30.s64 = r31.s64 + 64;
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lfs f8,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,88(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,92(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,96(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 96);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,100(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 100);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,104(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 104);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,108(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 108);
	ctx.f2.f64 = double(temp.f32);
	// stfs f30,428(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 428, temp.u32);
	// stfs f0,412(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 412, temp.u32);
	// stfs f0,396(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 396, temp.u32);
	// stfs f0,380(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 380, temp.u32);
	// stfs f13,368(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 368, temp.u32);
	// stfs f12,384(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 384, temp.u32);
	// stfs f11,400(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 400, temp.u32);
	// stfs f10,372(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 372, temp.u32);
	// stfs f9,388(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 388, temp.u32);
	// stfs f8,404(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 404, temp.u32);
	// stfs f7,376(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 376, temp.u32);
	// stfs f6,392(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 392, temp.u32);
	// stfs f5,408(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 408, temp.u32);
	// stfs f4,416(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 416, temp.u32);
	// stfs f3,420(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 420, temp.u32);
	// stfs f2,424(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 424, temp.u32);
	// bl 0x82bc4608
	sub_82BC4608(ctx, base);
	// lfs f1,4(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f1,f1
	f0.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// lfs f13,0(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// addi r5,r1,120
	ctx.r5.s64 = ctx.r1.s64 + 120;
	// fmr f23,f12
	f23.f64 = ctx.f12.f64;
	// lfs f11,316(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 316);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,252(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// lfs f10,320(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 320);
	ctx.f10.f64 = double(temp.f32);
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// lfs f9,324(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 324);
	ctx.f9.f64 = double(temp.f32);
	// stfs f10,256(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// lfs f8,304(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 304);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,308(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 308);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,312(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 312);
	ctx.f6.f64 = double(temp.f32);
	// fmadds f3,f13,f13,f0
	ctx.f3.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, f0.f64)));
	// lfs f5,328(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 328);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,332(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 332);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,336(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 336);
	ctx.f2.f64 = double(temp.f32);
	// stfs f9,260(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// stfs f8,240(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f7,244(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f6,248(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// stfs f5,264(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// stfs f4,276(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// lfs f1,340(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 340);
	ctx.f1.f64 = double(temp.f32);
	// fmadds f12,f12,f12,f3
	ctx.f12.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f3.f64)));
	// stfs f1,268(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 268, temp.u32);
	// lfs f24,4(r25)
	temp.u32 = REX_LOAD_U32(r25.u32 + 4);
	f24.f64 = double(temp.f32);
	// lfs f0,344(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 344);
	f0.f64 = double(temp.f32);
	// lfs f28,348(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 348);
	f28.f64 = double(temp.f32);
	// lfs f27,352(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 352);
	f27.f64 = double(temp.f32);
	// lfs f26,356(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 356);
	f26.f64 = double(temp.f32);
	// lfs f25,360(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 360);
	f25.f64 = double(temp.f32);
	// stfs f2,288(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// stfs f0,280(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// stfs f28,292(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// fsqrts f1,f12
	ctx.f1.f64 = double(float(sqrt(ctx.f12.f64)));
	// stfs f27,272(r1)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// stfs f26,284(r1)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(ctx.r1.u32 + 284, temp.u32);
	// stfs f25,296(r1)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// fdivs f11,f30,f1
	ctx.f11.f64 = double(float(f30.f64 / ctx.f1.f64));
	// fmuls f10,f11,f13
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// stfs f10,120(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmuls f9,f11,f24
	ctx.f9.f64 = double(float(ctx.f11.f64 * f24.f64));
	// fmuls f8,f11,f23
	ctx.f8.f64 = double(float(ctx.f11.f64 * f23.f64));
	// stfs f9,124(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stfs f8,128(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// bl 0x82b93310
	sub_82B93310(ctx, base);
	// addi r8,r1,368
	ctx.r8.s64 = ctx.r1.s64 + 368;
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x82bd4078
	sub_82BD4078(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82ba850c
	if (!cr6.eq) goto loc_82BA850C;
loc_82BA84EC:
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// lwz r3,464(r19)
	ctx.r3.u64 = REX_LOAD_U32(r19.u32 + 464);
	// bl 0x82bc5ac0
	sub_82BC5AC0(ctx, base);
loc_82BA84F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a95b60
	// b 0x82a90f44
	return;
loc_82BA850C:
	// lwz r11,16(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ba8520
	if (cr6.eq) goto loc_82BA8520;
	// lwz r28,4(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82ba8524
	goto loc_82BA8524;
loc_82BA8520:
	// li r28,0
	r28.s64 = 0;
loc_82BA8524:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82ba84ec
	if (cr6.eq) goto loc_82BA84EC;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ba853c
	if (cr6.eq) goto loc_82BA853C;
	// lwz r29,8(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82ba8540
	goto loc_82BA8540;
loc_82BA853C:
	// li r29,0
	r29.s64 = 0;
loc_82BA8540:
	// lis r22,-31961
	r22.s64 = -2094596096;
	// rlwinm r11,r28,3,0,28
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 3) & 0xFFFFFFF8;
	// li r5,1
	ctx.r5.s64 = 1;
	// add r11,r28,r11
	r11.u64 = r28.u64 + r11.u64;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82ba8d6c
	if (cr6.eq) goto loc_82BA8D6C;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r6,r29,-4
	ctx.r6.s64 = r29.s64 + -4;
loc_82BA8580:
	// lwzu r10,4(r6)
	ea = 4 + ctx.r6.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r6.u32 = ea;
	// lwz r7,164(r26)
	ctx.r7.u64 = REX_LOAD_U32(r26.u32 + 164);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r8,172(r26)
	ctx.r8.u64 = REX_LOAD_U32(r26.u32 + 172);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f13,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// lfs f12,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r9,r7
	ctx.r7.u64 = ctx.r9.u64 + ctx.r7.u64;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// lfs f11,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lfs f10,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,20(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// lfs f9,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,24(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r10,r9
	ctx.r4.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// lfs f8,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,28(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// lfs f7,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,32(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 32, temp.u32);
	// lfs f6,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,36(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// lwz r10,308(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 308);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ba8814
	if (cr6.eq) goto loc_82BA8814;
	// lwz r9,376(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 376);
	// lwz r8,60(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82ba8814
	if (cr6.eq) goto loc_82BA8814;
	// lfs f0,372(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 372);
	f0.f64 = double(temp.f32);
	// addi r9,r10,348
	ctx.r9.s64 = ctx.r10.s64 + 348;
	// lfs f13,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f22,f0,f0,f29
	f22.f64 = double(float(std::fma(f0.f64, f0.f64, -f29.f64)));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f9,368(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fmr f5,f9
	ctx.f5.f64 = ctx.f9.f64;
	// lfs f8,360(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 360);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f10,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f19,f8,f11
	f19.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f4,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	ctx.f4.f64 = double(temp.f32);
	// fmr f25,f8
	f25.f64 = ctx.f8.f64;
	// lfs f6,364(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 364);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f2,f4,f8
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f8.f64));
	// lfs f3,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f24,f4,f9
	f24.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// lfs f1,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f28,f3,f9
	f28.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmuls f27,f1,f6
	f27.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// lfs f21,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	f21.f64 = double(temp.f32);
	// fmuls f17,f10,f8
	f17.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lfs f20,348(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 348);
	f20.f64 = double(temp.f32);
	// fmadds f12,f9,f10,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f10.f64, ctx.f12.f64)));
	// lfs f18,352(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmuls f15,f1,f22
	f15.f64 = double(float(ctx.f1.f64 * f22.f64));
	// lfs f16,356(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 356);
	f16.f64 = double(temp.f32);
	// fmadds f7,f13,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f7.f64)));
	// addi r8,r31,164
	ctx.r8.s64 = r31.s64 + 164;
	// fmr f23,f0
	f23.f64 = f0.f64;
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// fmr f26,f6
	f26.f64 = ctx.f6.f64;
	// li r10,9
	ctx.r10.s64 = 9;
	// fmsubs f2,f1,f9,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f2.f64)));
	// fmadds f24,f3,f6,f24
	f24.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, f24.f64)));
	// fmsubs f28,f4,f6,f28
	f28.f64 = double(float(std::fma(ctx.f4.f64, ctx.f6.f64, -f28.f64)));
	// fmsubs f27,f3,f8,f27
	f27.f64 = double(float(std::fma(ctx.f3.f64, ctx.f8.f64, -f27.f64)));
	// fmuls f3,f3,f22
	ctx.f3.f64 = double(float(ctx.f3.f64 * f22.f64));
	// fmadds f12,f11,f6,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f6.f64, ctx.f12.f64)));
	// fmuls f4,f4,f22
	ctx.f4.f64 = double(float(ctx.f4.f64 * f22.f64));
	// fmadds f7,f0,f21,f7
	ctx.f7.f64 = double(float(std::fma(f0.f64, f21.f64, ctx.f7.f64)));
	// fmadds f22,f10,f0,f19
	f22.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, f19.f64)));
	// fmuls f2,f0,f2
	ctx.f2.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fmadds f1,f1,f8,f24
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f8.f64, f24.f64)));
	// fmuls f28,f28,f0
	f28.f64 = double(float(f28.f64 * f0.f64));
	// fmuls f27,f0,f27
	f27.f64 = double(float(f0.f64 * f27.f64));
	// fmsubs f0,f0,f11,f17
	f0.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, -f17.f64)));
	// fnmsubs f25,f25,f21,f12
	f25.f64 = double(float(rex::ppc::fnmsub(f25.f64, f21.f64, ctx.f12.f64)));
	// fnmsubs f11,f10,f6,f7
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f10,f21,f6,f22
	ctx.f10.f64 = double(float(std::fma(f21.f64, ctx.f6.f64, f22.f64)));
	// fadds f7,f3,f2
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fmuls f6,f1,f6
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmuls f8,f1,f8
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fadds f2,f4,f27
	ctx.f2.f64 = double(float(ctx.f4.f64 + f27.f64));
	// fmuls f5,f1,f5
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f12,f25,f25
	ctx.f12.f64 = double(float(f25.f64 * f25.f64));
	// fadds f3,f15,f28
	ctx.f3.f64 = double(float(f15.f64 + f28.f64));
	// fmuls f4,f11,f11
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f1,f13,f26,f0
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f26.f64, f0.f64)));
	// fnmsubs f10,f13,f9,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, ctx.f10.f64)));
	// fadds f7,f7,f6
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// fadds f6,f2,f5
	ctx.f6.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fmuls f28,f12,f31
	f28.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f8,f3,f8
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fmuls f5,f4,f31
	ctx.f5.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fnmsubs f4,f9,f21,f1
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f21.f64, ctx.f1.f64)));
	// fmuls f3,f10,f25
	ctx.f3.f64 = double(float(ctx.f10.f64 * f25.f64));
	// fmuls f0,f7,f31
	f0.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f13,f6,f31
	ctx.f13.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fsubs f2,f30,f28
	ctx.f2.f64 = double(float(f30.f64 - f28.f64));
	// fmuls f1,f8,f31
	ctx.f1.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f6,f10,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f9,f4,f11
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmuls f8,f3,f31
	ctx.f8.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f3,f4,f25
	ctx.f3.f64 = double(float(ctx.f4.f64 * f25.f64));
	// fadds f0,f18,f0
	f0.f64 = double(float(f18.f64 + f0.f64));
	// fadds f13,f16,f13
	ctx.f13.f64 = double(float(f16.f64 + ctx.f13.f64));
	// fsubs f7,f2,f5
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f5.f64));
	// stfs f7,80(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fadds f12,f20,f1
	ctx.f12.f64 = double(float(f20.f64 + ctx.f1.f64));
	// fmuls f2,f10,f10
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// fmuls f1,f11,f25
	ctx.f1.f64 = double(float(ctx.f11.f64 * f25.f64));
	// addi r8,r30,-4
	ctx.r8.s64 = r30.s64 + -4;
	// fmuls f11,f10,f4
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f10,f9,f31
	ctx.f10.f64 = double(float(ctx.f9.f64 * f31.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f9,f6,f31
	ctx.f9.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f7,f3,f31
	ctx.f7.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fnmsubs f6,f2,f31,f30
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f31.f64, f30.f64)));
	// fmuls f4,f1,f31
	ctx.f4.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f3,f11,f31
	ctx.f3.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fsubs f2,f8,f10
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// stfs f2,84(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f1,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// stfs f1,92(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fadds f11,f7,f9
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// stfs f11,88(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f9,f9,f7
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f9,104(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f10,f6,f5
	ctx.f10.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// stfs f10,96(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f6,f6,f28
	ctx.f6.f64 = double(float(ctx.f6.f64 - f28.f64));
	// stfs f6,112(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f8,f4,f3
	ctx.f8.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// stfs f8,100(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f7,f3,f4
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// stfs f7,108(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
loc_82BA87F0:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82ba87f0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BA87F0;
	// stfs f0,40(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 40, temp.u32);
	// stfs f13,44(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 44, temp.u32);
	// stfs f12,36(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 36, temp.u32);
	// lwz r10,308(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r9,376(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 376);
	// stw r9,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r9.u32);
loc_82BA8814:
	// lfs f0,12(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// lfs f12,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f11,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f13
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f6,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f5,f6,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f5.f64, ctx.f6.f64, ctx.f10.f64)));
	// lfs f5,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	ctx.f5.f64 = double(temp.f32);
	// lfs f11,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f8,f4,f0,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f4.f64, f0.f64, ctx.f8.f64)));
	// lfs f9,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f4,f3,f6,f7
	ctx.f4.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f3,f2,f13,f10
	ctx.f3.f64 = double(float(std::fma(ctx.f2.f64, ctx.f13.f64, ctx.f10.f64)));
	// fmadds f2,f6,f1,f8
	ctx.f2.f64 = double(float(std::fma(ctx.f6.f64, ctx.f1.f64, ctx.f8.f64)));
	// fmadds f1,f12,f13,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, ctx.f13.f64, ctx.f4.f64)));
	// fadds f0,f11,f3
	f0.f64 = double(float(ctx.f11.f64 + ctx.f3.f64));
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// fadds f13,f2,f9
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f9.f64));
	// stfs f13,4(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// fadds f12,f5,f1
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// stfs f12,12(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lwz r10,308(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 308);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ba8a80
	if (cr6.eq) goto loc_82BA8A80;
	// lwz r9,376(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 376);
	// lwz r8,60(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82ba8a80
	if (cr6.eq) goto loc_82BA8A80;
	// lfs f0,372(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 372);
	f0.f64 = double(temp.f32);
	// addi r9,r10,348
	ctx.r9.s64 = ctx.r10.s64 + 348;
	// lfs f13,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f22,f0,f0,f29
	f22.f64 = double(float(std::fma(f0.f64, f0.f64, -f29.f64)));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f9,368(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,360(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 360);
	ctx.f8.f64 = double(temp.f32);
	// fmr f23,f0
	f23.f64 = f0.f64;
	// lfs f4,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	ctx.f4.f64 = double(temp.f32);
	// fmr f25,f8
	f25.f64 = ctx.f8.f64;
	// lfs f11,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f2,f8,f4
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// lfs f10,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f3,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f19,f8,f11
	f19.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f6,364(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 364);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f28,f9,f3
	f28.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// lfs f1,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f24,f6,f3
	f24.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// fmuls f27,f6,f1
	f27.f64 = double(float(ctx.f6.f64 * ctx.f1.f64));
	// lfs f21,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	f21.f64 = double(temp.f32);
	// fmuls f17,f10,f8
	f17.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lfs f20,348(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 348);
	f20.f64 = double(temp.f32);
	// fmadds f12,f9,f10,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f10.f64, ctx.f12.f64)));
	// lfs f18,352(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmr f26,f6
	f26.f64 = ctx.f6.f64;
	// lfs f16,356(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 356);
	f16.f64 = double(temp.f32);
	// fmr f5,f9
	ctx.f5.f64 = ctx.f9.f64;
	// addi r8,r31,164
	ctx.r8.s64 = r31.s64 + 164;
	// fmsubs f2,f9,f1,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f9.f64, ctx.f1.f64, -ctx.f2.f64)));
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// fmadds f7,f13,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f7.f64)));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmadds f19,f10,f0,f19
	f19.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, f19.f64)));
	// fmsubs f28,f6,f4,f28
	f28.f64 = double(float(std::fma(ctx.f6.f64, ctx.f4.f64, -f28.f64)));
	// fmadds f24,f8,f1,f24
	f24.f64 = double(float(std::fma(ctx.f8.f64, ctx.f1.f64, f24.f64)));
	// fmsubs f27,f8,f3,f27
	f27.f64 = double(float(std::fma(ctx.f8.f64, ctx.f3.f64, -f27.f64)));
	// fmuls f3,f22,f3
	ctx.f3.f64 = double(float(f22.f64 * ctx.f3.f64));
	// fmadds f12,f11,f6,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f6.f64, ctx.f12.f64)));
	// fmuls f1,f22,f1
	ctx.f1.f64 = double(float(f22.f64 * ctx.f1.f64));
	// fmuls f22,f22,f4
	f22.f64 = double(float(f22.f64 * ctx.f4.f64));
	// fmuls f2,f0,f2
	ctx.f2.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fmadds f7,f0,f21,f7
	ctx.f7.f64 = double(float(std::fma(f0.f64, f21.f64, ctx.f7.f64)));
	// fmsubs f11,f0,f11,f17
	ctx.f11.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, -f17.f64)));
	// fmuls f28,f28,f0
	f28.f64 = double(float(f28.f64 * f0.f64));
	// fmuls f27,f0,f27
	f27.f64 = double(float(f0.f64 * f27.f64));
	// fnmsubs f25,f25,f21,f12
	f25.f64 = double(float(rex::ppc::fnmsub(f25.f64, f21.f64, ctx.f12.f64)));
	// fmadds f12,f9,f4,f24
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f4.f64, f24.f64)));
	// fadds f4,f3,f2
	ctx.f4.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fnmsubs f10,f10,f6,f7
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f7,f21,f6,f19
	ctx.f7.f64 = double(float(std::fma(f21.f64, ctx.f6.f64, f19.f64)));
	// fadds f3,f1,f28
	ctx.f3.f64 = double(float(ctx.f1.f64 + f28.f64));
	// fadds f2,f22,f27
	ctx.f2.f64 = double(float(f22.f64 + f27.f64));
	// fmuls f1,f25,f25
	ctx.f1.f64 = double(float(f25.f64 * f25.f64));
	// fmuls f0,f12,f8
	f0.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f8,f12,f6
	ctx.f8.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// fmuls f6,f12,f9
	ctx.f6.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// fnmsubs f12,f13,f26,f11
	ctx.f12.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f26.f64, ctx.f11.f64)));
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
	// fmuls f5,f11,f25
	ctx.f5.f64 = double(float(ctx.f11.f64 * f25.f64));
	// fsubs f4,f30,f7
	ctx.f4.f64 = double(float(f30.f64 - ctx.f7.f64));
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
	// stfs f4,192(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// fadds f12,f3,f20
	ctx.f12.f64 = double(float(ctx.f3.f64 + f20.f64));
	// fadds f0,f18,f2
	f0.f64 = double(float(f18.f64 + ctx.f2.f64));
	// fadds f13,f16,f1
	ctx.f13.f64 = double(float(f16.f64 + ctx.f1.f64));
	// fmuls f3,f11,f10
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fmuls f2,f6,f25
	ctx.f2.f64 = double(float(ctx.f6.f64 * f25.f64));
	// fmuls f10,f10,f25
	ctx.f10.f64 = double(float(ctx.f10.f64 * f25.f64));
	// addi r9,r1,188
	ctx.r9.s64 = ctx.r1.s64 + 188;
	// fmuls f6,f11,f6
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// addi r8,r30,-4
	ctx.r8.s64 = r30.s64 + -4;
	// fmuls f1,f11,f11
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmuls f4,f9,f31
	ctx.f4.f64 = double(float(ctx.f9.f64 * f31.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 * f31.f64));
	// fmuls f3,f3,f31
	ctx.f3.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f11,f10,f31
	ctx.f11.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fmuls f10,f6,f31
	ctx.f10.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fnmsubs f1,f1,f31,f30
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f1.f64, f31.f64, f30.f64)));
	// fsubs f9,f5,f4
	ctx.f9.f64 = double(float(ctx.f5.f64 - ctx.f4.f64));
	// stfs f9,196(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// fadds f6,f4,f5
	ctx.f6.f64 = double(float(ctx.f4.f64 + ctx.f5.f64));
	// stfs f6,204(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 204, temp.u32);
	// fadds f5,f2,f3
	ctx.f5.f64 = double(float(ctx.f2.f64 + ctx.f3.f64));
	// stfs f5,200(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// fsubs f3,f3,f2
	ctx.f3.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// stfs f3,216(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// fsubs f2,f11,f10
	ctx.f2.f64 = double(float(ctx.f11.f64 - ctx.f10.f64));
	// stfs f2,212(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 212, temp.u32);
	// fadds f11,f10,f11
	ctx.f11.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// stfs f11,220(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// fsubs f4,f1,f8
	ctx.f4.f64 = double(float(ctx.f1.f64 - ctx.f8.f64));
	// stfs f4,208(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 208, temp.u32);
	// fsubs f10,f1,f7
	ctx.f10.f64 = double(float(ctx.f1.f64 - ctx.f7.f64));
	// stfs f10,224(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
loc_82BA8A5C:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82ba8a5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BA8A5C;
	// stfs f12,36(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 36, temp.u32);
	// stfs f0,40(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 40, temp.u32);
	// stfs f13,44(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 44, temp.u32);
	// lwz r10,308(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r9,376(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 376);
	// stw r9,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r9.u32);
loc_82BA8A80:
	// lfs f0,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	f0.f64 = double(temp.f32);
	// lfs f12,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f11,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f5,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f9,f11,f13
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f3,f5,f0
	ctx.f3.f64 = double(float(ctx.f5.f64 * f0.f64));
	// lfs f8,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// lfs f1,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// lfs f6,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f7,f8,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f8.f64, ctx.f10.f64)));
	// lfs f7,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// lfs f11,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f6,f6,f0,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f6.f64, f0.f64, ctx.f9.f64)));
	// lfs f5,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f3,f1,f8,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f1.f64, ctx.f8.f64, ctx.f3.f64)));
	// fmadds f1,f4,f13,f10
	ctx.f1.f64 = double(float(std::fma(ctx.f4.f64, ctx.f13.f64, ctx.f10.f64)));
	// fmadds f0,f8,f2,f6
	f0.f64 = double(float(std::fma(ctx.f8.f64, ctx.f2.f64, ctx.f6.f64)));
	// fmadds f13,f7,f13,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f3.f64)));
	// fadds f12,f12,f1
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f1.f64));
	// stfs f12,24(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// fadds f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 + ctx.f11.f64));
	// stfs f11,16(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// fadds f10,f5,f13
	ctx.f10.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// stfs f10,20(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// lwz r10,308(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 308);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ba8cec
	if (cr6.eq) goto loc_82BA8CEC;
	// lwz r9,376(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 376);
	// lwz r8,60(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82ba8cec
	if (cr6.eq) goto loc_82BA8CEC;
	// lfs f0,372(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 372);
	f0.f64 = double(temp.f32);
	// addi r9,r10,348
	ctx.r9.s64 = ctx.r10.s64 + 348;
	// lfs f13,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f22,f0,f0,f29
	f22.f64 = double(float(std::fma(f0.f64, f0.f64, -f29.f64)));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f9,368(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fmr f5,f9
	ctx.f5.f64 = ctx.f9.f64;
	// lfs f8,360(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 360);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f10,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f19,f8,f11
	f19.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f4,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	ctx.f4.f64 = double(temp.f32);
	// fmr f25,f8
	f25.f64 = ctx.f8.f64;
	// lfs f6,364(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 364);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f2,f8,f4
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// lfs f3,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f24,f4,f9
	f24.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// lfs f1,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f28,f3,f9
	f28.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmuls f27,f1,f6
	f27.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// lfs f21,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	f21.f64 = double(temp.f32);
	// fmuls f17,f10,f8
	f17.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lfs f20,348(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 348);
	f20.f64 = double(temp.f32);
	// fmadds f12,f9,f10,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f10.f64, ctx.f12.f64)));
	// lfs f18,352(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmuls f15,f22,f1
	f15.f64 = double(float(f22.f64 * ctx.f1.f64));
	// lfs f16,356(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 356);
	f16.f64 = double(temp.f32);
	// fmadds f7,f13,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f7.f64)));
	// addi r8,r31,164
	ctx.r8.s64 = r31.s64 + 164;
	// fmr f23,f0
	f23.f64 = f0.f64;
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// fmr f26,f6
	f26.f64 = ctx.f6.f64;
	// li r10,9
	ctx.r10.s64 = 9;
	// fmsubs f2,f1,f9,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f2.f64)));
	// fmadds f24,f3,f6,f24
	f24.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, f24.f64)));
	// fmsubs f28,f4,f6,f28
	f28.f64 = double(float(std::fma(ctx.f4.f64, ctx.f6.f64, -f28.f64)));
	// fmsubs f27,f8,f3,f27
	f27.f64 = double(float(std::fma(ctx.f8.f64, ctx.f3.f64, -f27.f64)));
	// fmuls f3,f22,f3
	ctx.f3.f64 = double(float(f22.f64 * ctx.f3.f64));
	// fmadds f12,f11,f6,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f6.f64, ctx.f12.f64)));
	// fmuls f4,f22,f4
	ctx.f4.f64 = double(float(f22.f64 * ctx.f4.f64));
	// fmadds f7,f0,f21,f7
	ctx.f7.f64 = double(float(std::fma(f0.f64, f21.f64, ctx.f7.f64)));
	// fmadds f22,f10,f0,f19
	f22.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, f19.f64)));
	// fmuls f2,f0,f2
	ctx.f2.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fmadds f1,f8,f1,f24
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f1.f64, f24.f64)));
	// fmuls f28,f28,f0
	f28.f64 = double(float(f28.f64 * f0.f64));
	// fmuls f27,f0,f27
	f27.f64 = double(float(f0.f64 * f27.f64));
	// fmsubs f0,f0,f11,f17
	f0.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, -f17.f64)));
	// fnmsubs f25,f25,f21,f12
	f25.f64 = double(float(rex::ppc::fnmsub(f25.f64, f21.f64, ctx.f12.f64)));
	// fnmsubs f11,f10,f6,f7
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f10.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f10,f21,f6,f22
	ctx.f10.f64 = double(float(std::fma(f21.f64, ctx.f6.f64, f22.f64)));
	// fadds f7,f3,f2
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f2.f64));
	// fmuls f6,f1,f6
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmuls f8,f1,f8
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fadds f2,f4,f27
	ctx.f2.f64 = double(float(ctx.f4.f64 + f27.f64));
	// fmuls f5,f1,f5
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f12,f25,f25
	ctx.f12.f64 = double(float(f25.f64 * f25.f64));
	// fadds f3,f15,f28
	ctx.f3.f64 = double(float(f15.f64 + f28.f64));
	// fmuls f4,f11,f11
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f1,f13,f26,f0
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f26.f64, f0.f64)));
	// fnmsubs f10,f13,f9,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, ctx.f10.f64)));
	// fadds f7,f7,f6
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// fadds f6,f2,f5
	ctx.f6.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fmuls f28,f12,f31
	f28.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f8,f3,f8
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fmuls f5,f4,f31
	ctx.f5.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fnmsubs f4,f9,f21,f1
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f21.f64, ctx.f1.f64)));
	// fmuls f3,f10,f25
	ctx.f3.f64 = double(float(ctx.f10.f64 * f25.f64));
	// fmuls f0,f7,f31
	f0.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f13,f6,f31
	ctx.f13.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fsubs f2,f30,f28
	ctx.f2.f64 = double(float(f30.f64 - f28.f64));
	// fmuls f1,f8,f31
	ctx.f1.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f6,f10,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f9,f4,f11
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmuls f8,f3,f31
	ctx.f8.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f3,f4,f25
	ctx.f3.f64 = double(float(ctx.f4.f64 * f25.f64));
	// fadds f0,f18,f0
	f0.f64 = double(float(f18.f64 + f0.f64));
	// fadds f13,f16,f13
	ctx.f13.f64 = double(float(f16.f64 + ctx.f13.f64));
	// fsubs f7,f2,f5
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f5.f64));
	// stfs f7,144(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// fadds f12,f1,f20
	ctx.f12.f64 = double(float(ctx.f1.f64 + f20.f64));
	// fmuls f2,f10,f10
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// addi r9,r1,140
	ctx.r9.s64 = ctx.r1.s64 + 140;
	// fmuls f1,f11,f25
	ctx.f1.f64 = double(float(ctx.f11.f64 * f25.f64));
	// addi r8,r30,-4
	ctx.r8.s64 = r30.s64 + -4;
	// fmuls f11,f10,f4
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f10,f9,f31
	ctx.f10.f64 = double(float(ctx.f9.f64 * f31.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f9,f6,f31
	ctx.f9.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f7,f3,f31
	ctx.f7.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fnmsubs f6,f2,f31,f30
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f31.f64, f30.f64)));
	// fmuls f4,f1,f31
	ctx.f4.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f3,f11,f31
	ctx.f3.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fsubs f2,f8,f10
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// stfs f2,148(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fadds f1,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// stfs f1,156(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// fadds f11,f7,f9
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// stfs f11,152(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// fsubs f9,f9,f7
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f9,168(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
	// fsubs f10,f6,f5
	ctx.f10.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// stfs f10,160(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 160, temp.u32);
	// fsubs f6,f6,f28
	ctx.f6.f64 = double(float(ctx.f6.f64 - f28.f64));
	// stfs f6,176(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fsubs f8,f4,f3
	ctx.f8.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// stfs f8,164(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fadds f7,f3,f4
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// stfs f7,172(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
loc_82BA8CC8:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82ba8cc8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BA8CC8;
	// stfs f12,36(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 36, temp.u32);
	// stfs f0,40(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 40, temp.u32);
	// stfs f13,44(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 44, temp.u32);
	// lwz r10,308(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 308);
	// lwz r9,376(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 376);
	// stw r9,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r9.u32);
loc_82BA8CEC:
	// lfs f13,32(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 32);
	ctx.f13.f64 = double(temp.f32);
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// lfs f12,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,36(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 36);
	f0.f64 = double(temp.f32);
	// fmuls f10,f12,f13
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f11,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64));
	// fmuls f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f5,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f6,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f5,f0,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f5.f64, f0.f64, ctx.f10.f64)));
	// lfs f11,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f4,f6,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f4.f64, ctx.f6.f64, ctx.f8.f64)));
	// lfs f5,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f3,f6,f7
	ctx.f4.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f3,f6,f2,f10
	ctx.f3.f64 = double(float(std::fma(ctx.f6.f64, ctx.f2.f64, ctx.f10.f64)));
	// fmadds f2,f1,f13,f8
	ctx.f2.f64 = double(float(std::fma(ctx.f1.f64, ctx.f13.f64, ctx.f8.f64)));
	// fmadds f1,f12,f13,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, ctx.f13.f64, ctx.f4.f64)));
	// fadds f0,f3,f11
	f0.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// stfs f0,28(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// fadds f13,f9,f2
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f2.f64));
	// stfs f13,32(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 32, temp.u32);
	// fadds f12,f5,f1
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// stfsu f12,36(r11)
	ea = 36 + r11.u32;
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ea, temp.u32);
	r11.u32 = ea;
	// bne 0x82ba8580
	if (!cr0.eq) goto loc_82BA8580;
loc_82BA8D6C:
	// addi r31,r21,16
	r31.s64 = r21.s64 + 16;
	// addi r9,r21,24
	ctx.r9.s64 = r21.s64 + 24;
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// addi r8,r21,36
	ctx.r8.s64 = r21.s64 + 36;
	// mr r7,r21
	ctx.r7.u64 = r21.u64;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82ba7470
	sub_82BA7470(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ba8dcc
	if (cr6.eq) goto loc_82BA8DCC;
	// lwz r11,16(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ba8db8
	if (cr6.eq) goto loc_82BA8DB8;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82ba8dbc
	goto loc_82BA8DBC;
loc_82BA8DB8:
	// li r11,0
	r11.s64 = 0;
loc_82BA8DBC:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r9,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// stw r8,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r8.u32);
loc_82BA8DCC:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82ba8dec
	if (cr6.eq) goto loc_82BA8DEC;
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
loc_82BA8DEC:
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// lwz r3,464(r19)
	ctx.r3.u64 = REX_LOAD_U32(r19.u32 + 464);
	// bl 0x82bc5ac0
	sub_82BC5AC0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,752
	ctx.r1.s64 = ctx.r1.s64 + 752;
	// addi r12,r1,-112
	r12.s64 = ctx.r1.s64 + -112;
	// bl 0x82a95b60
	// b 0x82a90f44
	return;
}

DEFINE_REX_FUNC(sub_82C6FF40) {
	REX_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,24(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 24);
	f0.f64 = double(temp.f32);
	// lfs f13,28(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 28);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,32(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 32);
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

DEFINE_REX_FUNC(sub_82C9D240) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// stfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -40, f29.u64);
	// stfd f30,-32(r1)
	REX_STORE_U64(ctx.r1.u32 + -32, f30.u64);
	// stfd f31,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82c9d2d4
	if (cr6.eq) goto loc_82C9D2D4;
	// lfs f13,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lfs f12,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f10,f13,f12
	ctx.f10.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f11,20(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,36(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 36);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f0,f11
	ctx.f8.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmuls f7,f0,f9
	ctx.f7.f64 = double(float(f0.f64 * ctx.f9.f64));
	// lfs f6,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,16(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,32(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 32);
	ctx.f3.f64 = double(temp.f32);
	// lfs f1,24(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 24);
	ctx.f1.f64 = double(temp.f32);
	// lfs f2,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,40(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f11,f6,f5,f10
	ctx.f11.f64 = double(float(std::fma(ctx.f6.f64, ctx.f5.f64, ctx.f10.f64)));
	// fmadds f10,f13,f4,f8
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f4.f64, ctx.f8.f64)));
	// fmadds f9,f13,f3,f7
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f3.f64, ctx.f7.f64)));
	// fmadds f8,f0,f2,f11
	ctx.f8.f64 = double(float(std::fma(f0.f64, ctx.f2.f64, ctx.f11.f64)));
	// stfs f8,80(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmadds f7,f6,f1,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f6.f64, ctx.f1.f64, ctx.f10.f64)));
	// stfs f7,84(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmadds f6,f6,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f9.f64)));
	// stfs f6,88(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// b 0x82c9d2d8
	goto loc_82C9D2D8;
loc_82C9D2D4:
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82C9D2D8:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f31,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f31.f64 = double(temp.f32);
	// lfs f30,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f30.f64 = double(temp.f32);
	// lfs f29,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f29.f64 = double(temp.f32);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,128(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 128);
	f0.f64 = double(temp.f32);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// fmuls f13,f0,f30
	ctx.f13.f64 = double(float(f0.f64 * f30.f64));
	// lfs f12,132(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 132);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,124(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 124);
	ctx.f11.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// li r11,1
	r11.s64 = 1;
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// fmadds f10,f12,f29,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, f29.f64, ctx.f13.f64)));
	// fmadds f0,f11,f31,f10
	f0.f64 = double(float(std::fma(ctx.f11.f64, f31.f64, ctx.f10.f64)));
	// ble cr6,0x82c9d448
	if (!cr6.gt) goto loc_82C9D448;
	// addi r10,r8,-1
	ctx.r10.s64 = ctx.r8.s64 + -1;
	// cmpwi cr6,r10,4
	cr6.compare<int32_t>(ctx.r10.s32, 4, xer);
	// blt cr6,0x82c9d3f0
	if (cr6.lt) goto loc_82C9D3F0;
	// addi r9,r8,-5
	ctx.r9.s64 = ctx.r8.s64 + -5;
	// addi r10,r31,164
	ctx.r10.s64 = r31.s64 + 164;
	// rlwinm r9,r9,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_82C9D344:
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f29
	ctx.f12.f64 = double(float(ctx.f13.f64 * f29.f64));
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f30,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f11.f64, f30.f64, ctx.f12.f64)));
	// fmadds f13,f10,f31,f9
	ctx.f13.f64 = double(float(std::fma(ctx.f10.f64, f31.f64, ctx.f9.f64)));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82c9d36c
	if (!cr6.gt) goto loc_82C9D36C;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
loc_82C9D36C:
	// lfs f13,36(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 36);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f30
	ctx.f12.f64 = double(float(ctx.f13.f64 * f30.f64));
	// lfs f11,40(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,32(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f29,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f11.f64, f29.f64, ctx.f12.f64)));
	// fmadds f13,f10,f31,f9
	ctx.f13.f64 = double(float(std::fma(ctx.f10.f64, f31.f64, ctx.f9.f64)));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82c9d394
	if (!cr6.gt) goto loc_82C9D394;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
loc_82C9D394:
	// lfs f13,72(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 72);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f30
	ctx.f12.f64 = double(float(ctx.f13.f64 * f30.f64));
	// lfs f11,76(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 76);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,68(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 68);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f29,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f11.f64, f29.f64, ctx.f12.f64)));
	// fmadds f13,f10,f31,f9
	ctx.f13.f64 = double(float(std::fma(ctx.f10.f64, f31.f64, ctx.f9.f64)));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82c9d3bc
	if (!cr6.gt) goto loc_82C9D3BC;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// addi r3,r11,2
	ctx.r3.s64 = r11.s64 + 2;
loc_82C9D3BC:
	// lfs f13,112(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f29
	ctx.f12.f64 = double(float(ctx.f13.f64 * f29.f64));
	// lfs f11,108(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,104(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 104);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f30,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f11.f64, f30.f64, ctx.f12.f64)));
	// fmadds f13,f10,f31,f9
	ctx.f13.f64 = double(float(std::fma(ctx.f10.f64, f31.f64, ctx.f9.f64)));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82c9d3e4
	if (!cr6.gt) goto loc_82C9D3E4;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// addi r3,r11,3
	ctx.r3.s64 = r11.s64 + 3;
loc_82C9D3E4:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,144
	ctx.r10.s64 = ctx.r10.s64 + 144;
	// bdnz 0x82c9d344
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9D344;
loc_82C9D3F0:
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bge cr6,0x82c9d448
	if (!cr6.lt) goto loc_82C9D448;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r9,r11,r8
	ctx.r9.u64 = ctx.r8.u64 - r11.u64;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// addi r10,r10,128
	ctx.r10.s64 = ctx.r10.s64 + 128;
loc_82C9D414:
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f29
	ctx.f12.f64 = double(float(ctx.f13.f64 * f29.f64));
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f30,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f11.f64, f30.f64, ctx.f12.f64)));
	// fmadds f13,f10,f31,f9
	ctx.f13.f64 = double(float(std::fma(ctx.f10.f64, f31.f64, ctx.f9.f64)));
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82c9d43c
	if (!cr6.gt) goto loc_82C9D43C;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
loc_82C9D43C:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// bdnz 0x82c9d414
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C9D414;
loc_82C9D448:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// lfd f29,-40(r1)
	ctx.fpscr.disableFlushMode();
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// lfd f30,-32(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -32);
	// lfd f31,-24(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -24);
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82CD20B0) {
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// addi r31,r3,376
	r31.s64 = ctx.r3.s64 + 376;
	// li r28,-1
	r28.s64 = -1;
	// lfs f31,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
loc_82CD20D4:
	// li r29,-1
	r29.s64 = -1;
loc_82CD20D8:
	// li r30,-1
	r30.s64 = -1;
loc_82CD20DC:
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82c9bc00
	sub_82C9BC00(ctx, base);
	// lfs f0,4(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f11,0(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f11,f10,f12
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f12.f64)));
	// fmadds f5,f8,f9,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f9.f64, ctx.f6.f64)));
	// fadds f4,f5,f7
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fcmpu cr6,f4,f31
	cr6.compare(ctx.f4.f64, f31.f64);
	// ble cr6,0x82cd215c
	if (!cr6.gt) goto loc_82CD215C;
	// addi r30,r30,2
	r30.s64 = r30.s64 + 2;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// ble cr6,0x82cd20dc
	if (!cr6.gt) goto loc_82CD20DC;
	// addi r29,r29,2
	r29.s64 = r29.s64 + 2;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// ble cr6,0x82cd20d8
	if (!cr6.gt) goto loc_82CD20D8;
	// addi r28,r28,2
	r28.s64 = r28.s64 + 2;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// ble cr6,0x82cd20d4
	if (!cr6.gt) goto loc_82CD20D4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82CD215C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82CE71A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	PPCVRegister vTemp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// li r12,-128
	r12.s64 = -128;
	// stvx128 v126,r1,r12
	ea = (ctx.r1.u32 + r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v126.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r12,-112
	r12.s64 = -112;
	// stvx128 v127,r1,r12
	ea = (ctx.r1.u32 + r12.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)ctx.v127.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r21,r5
	r21.u64 = ctx.r5.u64;
	// cmplw cr6,r4,r5
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r5.u32, xer);
	// bge cr6,0x82ce73d4
	if (!cr6.lt) goto loc_82CE73D4;
	// vspltisw128 v127,0
	simde_mm_store_si128((simde__m128i*)ctx.v127.u32, simde_mm_set1_epi32(int(0x0)));
	// addi r24,r3,52
	r24.s64 = ctx.r3.s64 + 52;
	// addi r23,r3,64
	r23.s64 = ctx.r3.s64 + 64;
	// li r27,16
	r27.s64 = 16;
	// li r22,0
	r22.s64 = 0;
	// vupkd3d128 v126,v127,0
	vTemp.u32[0] = ctx.v127.u8[3] | 0x3F800000;
	vTemp.u32[1] = ctx.v127.u8[0] | 0x3F800000;
	vTemp.u32[2] = ctx.v127.u8[1] | 0x3F800000;
	vTemp.u32[3] = ctx.v127.u8[2] | 0x3F800000;
	ctx.v126 = vTemp;
loc_82CE71E8:
	// lhz r11,4(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 4);
	// lfs f11,24(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f11.f64 = double(temp.f32);
	// lhz r7,2(r31)
	ctx.r7.u64 = REX_LOAD_U16(r31.u32 + 2);
	// lfs f0,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	f0.f64 = double(temp.f32);
	// extsh r3,r11
	ctx.r3.s64 = r11.s16;
	// lhz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 0);
	// lhz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 8);
	// lfs f10,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// std r3,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r3.u64);
	// extsh r3,r7
	ctx.r3.s64 = ctx.r7.s16;
	// extsh r9,r9
	ctx.r9.s64 = ctx.r9.s16;
	// lhz r11,10(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 10);
	// std r3,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r3.u64);
	// lfd f7,112(r1)
	ctx.f7.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// std r9,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r9.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// extsw r6,r4
	ctx.r6.s64 = ctx.r4.s32;
	// lhz r4,6(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 6);
	// extsw r5,r11
	ctx.r5.s64 = r11.s32;
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// extsw r11,r4
	r11.s64 = ctx.r4.s32;
	// std r6,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r6.u64);
	// std r5,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, ctx.r5.u64);
	// lfd f9,96(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// std r11,120(r1)
	REX_STORE_U64(ctx.r1.u32 + 120, r11.u64);
	// lfd f8,104(r1)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// lfd f2,120(r1)
	ctx.f2.u64 = REX_LOAD_U64(ctx.r1.u32 + 120);
	// fcfid f5,f13
	ctx.f5.f64 = double(ctx.f13.s64);
	// fcfid f6,f7
	ctx.f6.f64 = double(ctx.f7.s64);
	// addi r10,r1,128
	ctx.r10.s64 = ctx.r1.s64 + 128;
	// fcfid f4,f12
	ctx.f4.f64 = double(ctx.f12.s64);
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// frsp f12,f5
	ctx.f12.f64 = double(float(ctx.f5.f64));
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// fcfid f1,f2
	ctx.f1.f64 = double(ctx.f2.s64);
	// addi r7,r1,144
	ctx.r7.s64 = ctx.r1.s64 + 144;
	// fcfid f5,f9
	ctx.f5.f64 = double(ctx.f9.s64);
	// lfs f7,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// lfs f2,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	ctx.f2.f64 = double(temp.f32);
	// vor128 v12,v127,v127
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_load_si128((simde__m128i*)ctx.v127.u8));
	// lvlx128 v63,r0,r24
	temp.u32 = r24.u32;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// lvrx128 v62,r27,r24
	temp.u32 = r27.u32 + r24.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// vor128 v61,v63,v62
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)v62.u8)));
	// lvlx128 v60,r0,r23
	temp.u32 = r23.u32;
	simde_mm_store_si128((simde__m128i*)v60.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vspltw128 v51,v60,0
	simde_mm_store_si128((simde__m128i*)v51.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v60.u32), 0xFF));
	// frsp f3,f6
	ctx.f3.f64 = double(float(ctx.f6.f64));
	// frsp f13,f4
	ctx.f13.f64 = double(float(ctx.f4.f64));
	// lfs f4,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f4.f64 = double(temp.f32);
	// frsp f1,f1
	ctx.f1.f64 = double(float(ctx.f1.f64));
	// fmuls f6,f3,f11
	ctx.f6.f64 = double(float(ctx.f3.f64 * ctx.f11.f64));
	// stfs f6,132(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// fcfid f3,f8
	ctx.f3.f64 = double(ctx.f8.s64);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,128(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmuls f13,f12,f10
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// stfs f13,136(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// frsp f12,f5
	ctx.f12.f64 = double(float(ctx.f5.f64));
	// lvrx128 v59,r27,r10
	temp.u32 = r27.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)v59.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// fmuls f10,f1,f7
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// stfs f10,144(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// lvlx128 v58,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)v58.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v54,v58,v59
	simde_mm_store_si128((simde__m128i*)v54.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v58.u8), simde_mm_load_si128((simde__m128i*)v59.u8)));
	// frsp f11,f3
	ctx.f11.f64 = double(float(ctx.f3.f64));
	// fmuls f9,f12,f4
	ctx.f9.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// stfs f9,148(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// fmuls f8,f11,f2
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f2.f64));
	// stfs f8,152(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// lvrx128 v57,r27,r9
	temp.u32 = r27.u32 + ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)v57.u8, temp.u32 & 0xF ? simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskR[(temp.u32 & 0xF) * 16])) : simde_mm_setzero_si128());
	// lvlx128 v56,r0,r7
	temp.u32 = ctx.r7.u32;
	simde_mm_store_si128((simde__m128i*)v56.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vor128 v55,v56,v57
	simde_mm_store_si128((simde__m128i*)v55.u8, simde_mm_or_si128(simde_mm_load_si128((simde__m128i*)v56.u8), simde_mm_load_si128((simde__m128i*)v57.u8)));
	// vsubfp128 v53,v54,v55
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v53.f32, simde_mm_sub_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(v55.f32)));
	// vaddfp128 v52,v54,v55
	simde_mm_store_ps(v52.f32, simde_mm_add_ps(simde_mm_load_ps(v54.f32), simde_mm_load_ps(v55.f32)));
	// vsubfp128 v0,v53,v61
	simde_mm_store_ps(ctx.v0.f32, simde_mm_sub_ps(simde_mm_load_ps(v53.f32), simde_mm_load_ps(v61.f32)));
	// vcmpgtfp128 v9,v53,v61
	simde_mm_store_ps(ctx.v9.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(v53.f32), simde_mm_load_ps(v61.f32)));
	// vsubfp128 v11,v61,v52
	simde_mm_store_ps(ctx.v11.f32, simde_mm_sub_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v52.f32)));
	// vcmpgtfp128 v10,v61,v52
	simde_mm_store_ps(ctx.v10.f32, simde_mm_cmpgt_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v52.f32)));
	// vor v13,v0,v0
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_load_si128((simde__m128i*)ctx.v0.u8));
	// vmaddcfp128 v13,v0,v13,v127
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vsel v0,v12,v13,v9
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v12.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v9.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8))));
	// vmaddfp v13,v11,v11,v0
	simde_mm_store_ps(ctx.v13.f32, rex::ppc::vmx_madd_ps(simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v11.f32), simde_mm_load_ps(ctx.v0.f32)));
	// vsel v12,v0,v13,v10
	simde_mm_store_si128((simde__m128i*)ctx.v12.u8, simde_mm_or_si128(simde_mm_andnot_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)), simde_mm_and_si128(simde_mm_load_si128((simde__m128i*)ctx.v10.u8), simde_mm_load_si128((simde__m128i*)ctx.v13.u8))));
	// vmsum3fp128 v50,v12,v126
	simde_mm_store_ps(v50.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(ctx.v12.f32), simde_mm_load_ps(ctx.v126.f32)));
	// vcmpgefp128. v49,v51,v50
	simde_mm_store_ps(v49.f32, simde_mm_cmpge_ps(simde_mm_load_ps(v51.f32), simde_mm_load_ps(v50.f32)));
	cr6.setFromMask(simde_mm_load_ps(v49.f32), 0xF);
	// mfocrf r6,2
	ctx.r6.u64 = (cr6.lt << 7) | (cr6.gt << 6) | (cr6.eq << 5) | (cr6.so << 4);
	// lwz r5,12(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm r25,r6,25,31,31
	r25.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 25) & 0x1;
	// rlwinm r28,r5,0,0,0
	r28.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0x80000000;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x82ce73a4
	if (cr6.eq) goto loc_82CE73A4;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// beq cr6,0x82ce73ac
	if (cr6.eq) goto loc_82CE73AC;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r29,16(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 16);
	// ori r10,r11,4
	ctx.r10.u64 = r11.u64 | 4;
	// stw r10,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r10.u32);
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// clrlwi r26,r9,2
	r26.u64 = ctx.r9.u32 & 0x3FFFFFFF;
	// lwz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r7,4(r29)
	ctx.r7.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplw cr6,r7,r8
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r8.u32, xer);
	// bne cr6,0x82ce7388
	if (!cr6.eq) goto loc_82CE7388;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82CE7388:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, r26.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// stw r8,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r8.u32);
loc_82CE73A4:
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// bne cr6,0x82ce73c8
	if (!cr6.eq) goto loc_82CE73C8;
loc_82CE73AC:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x82ce73c8
	if (!cr6.eq) goto loc_82CE73C8;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
loc_82CE73C8:
	// addi r31,r31,24
	r31.s64 = r31.s64 + 24;
	// cmplw cr6,r31,r21
	cr6.compare<uint32_t>(r31.u32, r21.u32, xer);
	// blt cr6,0x82ce71e8
	if (cr6.lt) goto loc_82CE71E8;
loc_82CE73D4:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// li r0,-128
	r0.s64 = -128;
	// lvx128 v126,r1,r0
	ea = (ctx.r1.u32 + r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v126.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// li r0,-112
	r0.s64 = -112;
	// lvx128 v127,r1,r0
	ea = (ctx.r1.u32 + r0.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82D10448) {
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
	// lwz r30,44(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82d10488
	if (cr6.eq) goto loc_82D10488;
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r30,-4
	ctx.r4.s64 = r30.s64 + -4;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,44(r31)
	REX_STORE_U32(r31.u32 + 44, r29.u32);
loc_82D10488:
	// clrlwi r11,r28,31
	r11.u64 = r28.u32 & 0x1;
	// stw r29,40(r31)
	REX_STORE_U32(r31.u32 + 40, r29.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d104b0
	if (cr6.eq) goto loc_82D104B0;
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82D104B0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82D12C28) {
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
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,72
	ctx.r4.s64 = 72;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d12c6c
	if (cr6.eq) goto loc_82D12C6C;
	// bl 0x82d11770
	sub_82D11770(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
loc_82D12C6C:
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

DEFINE_REX_FUNC(sub_82D146E0) {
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
	// lwz r30,4(r4)
	r30.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// lwz r26,24(r3)
	r26.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82d1476c
	if (cr6.eq) goto loc_82D1476C;
	// addi r28,r11,-4
	r28.s64 = r11.s64 + -4;
loc_82D1470C:
	// lwzu r11,4(r28)
	ea = 4 + r28.u32;
	r11.u64 = REX_LOAD_U32(ea);
	r28.u32 = ea;
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r26
	r31.u64 = REX_LOAD_U32(r11.u32 + r26.u32);
	// lwz r10,28(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 28);
	// and r9,r10,r27
	ctx.r9.u64 = ctx.r10.u64 & r27.u64;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x82d14764
	if (cr6.eq) goto loc_82D14764;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82d14748
	if (!cr6.eq) goto loc_82D14748;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b7ad70
	sub_82B7AD70(ctx, base);
loc_82D14748:
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r31,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r31.u32);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// stw r8,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r8.u32);
loc_82D14764:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82d1470c
	if (!cr6.eq) goto loc_82D1470C;
loc_82D1476C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82D1BFB0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	// lwz r3,4572(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4572);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82d1bfc0
	if (cr6.eq) goto loc_82D1BFC0;
	// b 0x82d2b2f0
	sub_82D2B2F0(ctx, base);
	return;
loc_82D1BFC0:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D1C848) {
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
	// li r27,0
	r27.s64 = 0;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82d1c8c4
	if (!cr6.gt) goto loc_82D1C8C4;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r28,0
	r28.s64 = 0;
loc_82D1C870:
	// lwz r10,24(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 24);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwzx r31,r28,r10
	r31.u64 = REX_LOAD_U32(r28.u32 + ctx.r10.u32);
	// beq cr6,0x82d1c8b0
	if (cr6.eq) goto loc_82D1C8B0;
loc_82D1C884:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,132(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 132);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r31,r31,96
	r31.s64 = r31.s64 + 96;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82d1c884
	if (cr6.lt) goto loc_82D1C884;
loc_82D1C8B0:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplw cr6,r27,r10
	cr6.compare<uint32_t>(r27.u32, ctx.r10.u32, xer);
	// blt cr6,0x82d1c870
	if (cr6.lt) goto loc_82D1C870;
loc_82D1C8C4:
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lis r11,-32244
	r11.s64 = -2113142784;
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r28,r11,28888
	r28.s64 = r11.s64 + 28888;
	// ble cr6,0x82d1c908
	if (!cr6.gt) goto loc_82D1C908;
	// li r29,0
	r29.s64 = 0;
loc_82D1C8E0:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r5,295
	ctx.r5.s64 = 295;
	// lwzx r3,r29,r11
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// bl 0x82bc3080
	sub_82BC3080(ctx, base);
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplw cr6,r31,r10
	cr6.compare<uint32_t>(r31.u32, ctx.r10.u32, xer);
	// blt cr6,0x82d1c8e0
	if (cr6.lt) goto loc_82D1C8E0;
loc_82D1C908:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 16);
	// li r5,296
	ctx.r5.s64 = 296;
	// bl 0x82bc3080
	sub_82BC3080(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r5,297
	ctx.r5.s64 = 297;
	// lwz r3,24(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 24);
	// bl 0x82bc3080
	sub_82BC3080(ctx, base);
	// addi r3,r30,32
	ctx.r3.s64 = r30.s64 + 32;
	// bl 0x82d299f0
	sub_82D299F0(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82D262B0) {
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// li r10,3
	ctx.r10.s64 = 3;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r29,1
	r29.s64 = 1;
	// li r30,0
	r30.s64 = 0;
	// addi r8,r4,12
	ctx.r8.s64 = ctx.r4.s64 + 12;
	// addi r31,r1,-88
	r31.s64 = ctx.r1.s64 + -88;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// subf r27,r11,r4
	r27.u64 = ctx.r4.u64 - r11.u64;
	// subf r26,r11,r8
	r26.u64 = ctx.r8.u64 - r11.u64;
	// subf r31,r11,r31
	r31.u64 = r31.u64 - r11.u64;
	// li r28,2
	r28.s64 = 2;
loc_82D262F4:
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r8,r1,-112
	ctx.r8.s64 = ctx.r1.s64 + -112;
	// lfsx f13,r27,r10
	temp.u32 = REX_LOAD_U32(r27.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82d26318
	if (!cr6.lt) goto loc_82D26318;
	// stfsx f13,r31,r10
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + ctx.r10.u32, temp.u32);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// stbx r29,r9,r8
	REX_STORE_U8(ctx.r9.u32 + ctx.r8.u32, r29.u8);
	// b 0x82d26338
	goto loc_82D26338;
loc_82D26318:
	// lfsx f13,r26,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + ctx.r10.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82d26334
	if (!cr6.gt) goto loc_82D26334;
	// stfsx f13,r31,r10
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + ctx.r10.u32, temp.u32);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// stbx r30,r9,r8
	REX_STORE_U8(ctx.r9.u32 + ctx.r8.u32, r30.u8);
	// b 0x82d26338
	goto loc_82D26338;
loc_82D26334:
	// stbx r28,r9,r8
	REX_STORE_U8(ctx.r9.u32 + ctx.r8.u32, r28.u8);
loc_82D26338:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82d262f4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D262F4;
	// clrlwi r10,r7,24
	ctx.r10.u64 = ctx.r7.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d2637c
	if (cr6.eq) goto loc_82D2637C;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r5)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r5.u32 + 4, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f12,8(r5)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r5.u32 + 8, temp.u32);
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// b 0x82a90f58
	return;
loc_82D2637C:
	// li r9,3
	ctx.r9.s64 = 3;
	// lis r25,-32256
	r25.s64 = -2113929216;
	// lis r24,-32256
	r24.s64 = -2113929216;
	// addi r7,r1,-104
	ctx.r7.s64 = ctx.r1.s64 + -104;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lfs f12,22524(r25)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r25.u32 + 22524);
	ctx.f12.f64 = double(temp.f32);
	// subf r8,r3,r11
	ctx.r8.u64 = r11.u64 - ctx.r3.u64;
	// lfs f13,3844(r24)
	temp.u32 = REX_LOAD_U32(r24.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// subf r7,r3,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r3.u64;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
loc_82D263AC:
	// lbzx r9,r4,r9
	ctx.r9.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r9.u32);
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// beq cr6,0x82d263e0
	if (cr6.eq) goto loc_82D263E0;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// beq cr6,0x82d263e0
	if (cr6.eq) goto loc_82D263E0;
	// add r9,r8,r10
	ctx.r9.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lfsx f11,r8,r10
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f10,r9,r31
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r31.u32);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// fdivs f8,f9,f0
	ctx.f8.f64 = double(float(ctx.f9.f64 / f0.f64));
	// stfsx f8,r7,r10
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r7.u32 + ctx.r10.u32, temp.u32);
	// b 0x82d263e4
	goto loc_82D263E4;
loc_82D263E0:
	// stfsx f12,r7,r10
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + ctx.r10.u32, temp.u32);
loc_82D263E4:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// bdnz 0x82d263ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82D263AC;
	// lfs f0,-100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -100);
	f0.f64 = double(temp.f32);
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// lfs f12,-104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -104);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bge cr6,0x82d2640c
	if (!cr6.lt) goto loc_82D2640C;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
loc_82D2640C:
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,-96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -96);
	f0.f64 = double(temp.f32);
	// addi r9,r1,-104
	ctx.r9.s64 = ctx.r1.s64 + -104;
	// lfsx f12,r10,r9
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f12.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// bge cr6,0x82d26428
	if (!cr6.lt) goto loc_82D26428;
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
loc_82D26428:
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,-104
	ctx.r9.s64 = ctx.r1.s64 + -104;
	// lfsx f0,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r6)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82d26448
	if (!cr6.lt) goto loc_82D26448;
loc_82D26440:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a90f58
	return;
loc_82D26448:
	// subf r10,r11,r5
	ctx.r10.u64 = ctx.r5.u64 - r11.u64;
	// lis r5,-32253
	ctx.r5.s64 = -2113732608;
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// subf r8,r11,r3
	ctx.r8.u64 = ctx.r3.u64 - r11.u64;
	// lfs f13,-13692(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + -13692);
	ctx.f13.f64 = double(temp.f32);
loc_82D2645C:
	// cmpw cr6,r7,r9
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r9.s32, xer);
	// beq cr6,0x82d2649c
	if (cr6.eq) goto loc_82D2649C;
	// lfsx f0,r8,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// lfs f12,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f0,f0,f12,f11
	f0.f64 = double(float(std::fma(f0.f64, ctx.f12.f64, ctx.f11.f64)));
	// stfsx f0,r10,r11
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + r11.u32, temp.u32);
	// lfsx f10,r11,r27
	temp.u32 = REX_LOAD_U32(r11.u32 + r27.u32);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fcmpu cr6,f0,f9
	cr6.compare(f0.f64, ctx.f9.f64);
	// blt cr6,0x82d26440
	if (cr6.lt) goto loc_82D26440;
	// lfsx f12,r11,r26
	temp.u32 = REX_LOAD_U32(r11.u32 + r26.u32);
	ctx.f12.f64 = double(temp.f32);
	// fadds f11,f12,f13
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f13.f64));
	// fcmpu cr6,f0,f11
	cr6.compare(f0.f64, ctx.f11.f64);
	// bgt cr6,0x82d26440
	if (cr6.gt) goto loc_82D26440;
	// b 0x82d264a4
	goto loc_82D264A4;
loc_82D2649C:
	// lfsx f0,r11,r31
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + r31.u32);
	f0.f64 = double(temp.f32);
	// stfsx f0,r10,r11
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + r11.u32, temp.u32);
loc_82D264A4:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmpwi cr6,r9,3
	cr6.compare<int32_t>(ctx.r9.s32, 3, xer);
	// blt cr6,0x82d2645c
	if (cr6.lt) goto loc_82D2645C;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82D42158) {
	REX_FUNC_PROLOGUE();
	// stb r4,162(r3)
	REX_STORE_U8(ctx.r3.u32 + 162, ctx.r4.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D429A8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r8,204(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 204);
	// addi r10,r3,204
	ctx.r10.s64 = ctx.r3.s64 + 204;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// bne cr6,0x82d429ec
	if (!cr6.eq) goto loc_82D429EC;
	// lhz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 4);
	// clrlwi r11,r4,16
	r11.u64 = ctx.r4.u32 & 0xFFFF;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x82d429d4
	if (!cr6.eq) goto loc_82D429D4;
	// li r11,-1
	r11.s64 = -1;
	// sth r11,4(r10)
	REX_STORE_U16(ctx.r10.u32 + 4, r11.u16);
	// blr 
	return;
loc_82D429D4:
	// lhz r9,6(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 6);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// li r11,-1
	r11.s64 = -1;
	// sth r11,6(r10)
	REX_STORE_U16(ctx.r10.u32 + 6, r11.u16);
	// blr 
	return;
loc_82D429EC:
	// lhz r6,4(r10)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r10.u32 + 4);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// clrlwi r7,r4,16
	ctx.r7.u64 = ctx.r4.u32 & 0xFFFF;
	// mr r9,r8
	ctx.r9.u64 = ctx.r8.u64;
loc_82D42A04:
	// lhz r5,0(r9)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// cmplw cr6,r5,r7
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r7.u32, xer);
	// beq cr6,0x82d42a28
	if (cr6.eq) goto loc_82D42A28;
	// lhz r5,4(r10)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// blt cr6,0x82d42a04
	if (cr6.lt) goto loc_82D42A04;
	// blr 
	return;
loc_82D42A28:
	// rlwinm r7,r6,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r7,r8
	r11.u64 = ctx.r7.u64 + ctx.r8.u64;
	// addi r7,r11,-2
	ctx.r7.s64 = r11.s64 + -2;
	// lhzx r7,r9,r8
	ctx.r7.u64 = REX_LOAD_U16(ctx.r9.u32 + ctx.r8.u32);
	// lhz r6,-2(r11)
	ctx.r6.u64 = REX_LOAD_U16(r11.u32 + -2);
	// sthx r6,r9,r8
	REX_STORE_U16(ctx.r9.u32 + ctx.r8.u32, ctx.r6.u16);
	// sth r7,-2(r11)
	REX_STORE_U16(r11.u32 + -2, ctx.r7.u16);
	// lhz r5,4(r10)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r10.u32 + 4);
	// addis r4,r5,1
	ctx.r4.s64 = ctx.r5.s64 + 65536;
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
	// sth r4,4(r10)
	REX_STORE_U16(ctx.r10.u32 + 4, ctx.r4.u16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D4D070) {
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// fabs f0,f1
	ctx.fpscr.disableFlushMode();
	f0.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// lis r11,-32254
	r11.s64 = -2113798144;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f13,26928(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26928);
	ctx.f13.f64 = double(temp.f32);
	// stfs f1,12(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82d4d0ac
	if (!cr6.gt) goto loc_82D4D0AC;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fdivs f0,f0,f1
	f0.f64 = double(float(f0.f64 / ctx.f1.f64));
	// b 0x82d4d0b4
	goto loc_82D4D0B4;
loc_82D4D0AC:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lfs f0,26640(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26640);
	f0.f64 = double(temp.f32);
loc_82D4D0B4:
	// fabs f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.u64 = ctx.f1.u64 & ~0x8000000000000000;
	// stfs f0,24(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// bgt cr6,0x82d4d0f8
	if (cr6.gt) goto loc_82D4D0F8;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r5,r11,-31080
	ctx.r5.s64 = r11.s64 + -31080;
	// addi r4,r10,-6260
	ctx.r4.s64 = ctx.r10.s64 + -6260;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82c2e818
	sub_82C2E818(ctx, base);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,80(r31)
	REX_STORE_U8(r31.u32 + 80, ctx.r9.u8);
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
loc_82D4D0F8:
	// li r11,0
	r11.s64 = 0;
	// stb r11,80(r31)
	REX_STORE_U8(r31.u32 + 80, r11.u8);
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

DEFINE_REX_FUNC(sub_82D5D420) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,12(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 12);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lwz r8,4(r4)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// rlwinm r10,r11,2,0,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFE0;
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lfs f0,3844(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f0.f64 = double(temp.f32);
	// lwz r7,32(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 32);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// addi r6,r11,17
	ctx.r6.s64 = r11.s64 + 17;
	// lwz r5,4(r8)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// rlwinm r4,r6,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,40(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 40);
	f0.f64 = double(temp.f32);
	// lfsx f13,r4,r7
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + ctx.r7.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,0(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D622C8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// blt cr6,0x82d622ec
	if (cr6.lt) goto loc_82D622EC;
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mulli r10,r11,136
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(136));
	// lwz r11,56(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 56);
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// lbz r3,116(r8)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r8.u32 + 116);
	// blr 
	return;
loc_82D622EC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D63CF8) {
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
	// bge cr6,0x82d63d30
	if (!cr6.lt) goto loc_82D63D30;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82d633f0
	sub_82D633F0(ctx, base);
	// stw r3,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r3.u32);
loc_82D63D30:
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
	// stfs f31,92(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r9.u32 + 92, temp.u32);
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

DEFINE_REX_FUNC(sub_82D691A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,16(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f12,20(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f9,24(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f13,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f5,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f6,f11,f13
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f3,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f4,f12,f13
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f13,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,12(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f13,28(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stfs f13,44(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stfs f8,48(r3)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f5,52(r3)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f3,56(r3)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// lfs f0,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fmuls f2,f10,f7
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// stfs f0,60(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 60, temp.u32);
	// fmuls f1,f11,f6
	ctx.f1.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmuls f13,f12,f4
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fmuls f10,f12,f7
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmuls f8,f9,f7
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f7.f64));
	// fmuls f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// fmuls f7,f12,f6
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// fmuls f6,f9,f6
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// fmuls f5,f9,f4
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
	// fadds f4,f1,f2
	ctx.f4.f64 = double(float(ctx.f1.f64 + ctx.f2.f64));
	// fadds f3,f13,f1
	ctx.f3.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// fadds f2,f13,f2
	ctx.f2.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// fadds f1,f7,f8
	ctx.f1.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// stfs f1,24(r3)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// fsubs f13,f10,f6
	ctx.f13.f64 = double(float(ctx.f10.f64 - ctx.f6.f64));
	// stfs f13,8(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// fsubs f9,f7,f8
	ctx.f9.f64 = double(float(ctx.f7.f64 - ctx.f8.f64));
	// stfs f9,36(r3)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// fadds f12,f5,f11
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f11.f64));
	// stfs f12,4(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// fadds f10,f6,f10
	ctx.f10.f64 = double(float(ctx.f6.f64 + ctx.f10.f64));
	// stfs f10,32(r3)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// fsubs f11,f11,f5
	ctx.f11.f64 = double(float(ctx.f11.f64 - ctx.f5.f64));
	// stfs f11,16(r3)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// fsubs f8,f0,f3
	ctx.f8.f64 = double(float(f0.f64 - ctx.f3.f64));
	// stfs f8,0(r3)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// fsubs f7,f0,f2
	ctx.f7.f64 = double(float(f0.f64 - ctx.f2.f64));
	// stfs f7,20(r3)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// fsubs f6,f0,f4
	ctx.f6.f64 = double(float(f0.f64 - ctx.f4.f64));
	// stfs f6,40(r3)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D82E00) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCRegister temp{};
	// std r30,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r30.u64);
	// std r31,-8(r1)
	REX_STORE_U64(ctx.r1.u32 + -8, r31.u64);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82d82e7c
	if (cr6.eq) goto loc_82D82E7C;
	// lfs f0,8(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	f0.f64 = double(temp.f32);
	// addi r11,r1,-32
	r11.s64 = ctx.r1.s64 + -32;
	// lfs f13,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,20(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f10,32(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f7,4(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,16(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 16);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,28(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 28);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,12(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,24(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 24);
	f0.f64 = double(temp.f32);
	// fmadds f13,f6,f7,f11
	ctx.f13.f64 = double(float(std::fma(ctx.f6.f64, ctx.f7.f64, ctx.f11.f64)));
	// fmadds f12,f5,f7,f9
	ctx.f12.f64 = double(float(std::fma(ctx.f5.f64, ctx.f7.f64, ctx.f9.f64)));
	// fmadds f11,f4,f7,f8
	ctx.f11.f64 = double(float(std::fma(ctx.f4.f64, ctx.f7.f64, ctx.f8.f64)));
	// fmadds f10,f3,f2,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f3.f64, ctx.f2.f64, ctx.f13.f64)));
	// stfs f10,-32(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + -32, temp.u32);
	// fmadds f9,f1,f3,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f1.f64, ctx.f3.f64, ctx.f12.f64)));
	// stfs f9,-28(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + -28, temp.u32);
	// fmadds f8,f0,f3,f11
	ctx.f8.f64 = double(float(std::fma(f0.f64, ctx.f3.f64, ctx.f11.f64)));
	// stfs f8,-24(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + -24, temp.u32);
	// b 0x82d82e80
	goto loc_82D82E80;
loc_82D82E7C:
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_82D82E80:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// lfs f11,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lwz r9,40(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r31,36(r8)
	r31.u64 = REX_LOAD_U32(ctx.r8.u32 + 36);
	// lwz r8,32(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 32);
	// addi r7,r8,-1
	ctx.r7.s64 = ctx.r8.s64 + -1;
	// lfs f0,16(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 16);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r7,4
	cr6.compare<int32_t>(ctx.r7.s32, 4, xer);
	// fmuls f10,f0,f13
	ctx.f10.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f9,20(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,12(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f7,f9,f12,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, ctx.f10.f64)));
	// fmadds f0,f8,f11,f7
	f0.f64 = double(float(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f7.f64)));
	// blt cr6,0x82d82f84
	if (cr6.lt) goto loc_82D82F84;
	// addi r9,r8,-3
	ctx.r9.s64 = ctx.r8.s64 + -3;
	// addi r10,r31,52
	ctx.r10.s64 = r31.s64 + 52;
loc_82D82ED4:
	// lfs f10,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lfs f8,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f10,f7,f13,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d82efc
	if (!cr6.gt) goto loc_82D82EFC;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
loc_82D82EFC:
	// lfs f10,36(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,40(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,32(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d82f24
	if (!cr6.gt) goto loc_82D82F24;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r3,r11,1
	ctx.r3.s64 = r11.s64 + 1;
loc_82D82F24:
	// lfs f10,72(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 72);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,76(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 76);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,68(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 68);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d82f4c
	if (!cr6.gt) goto loc_82D82F4C;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r3,r11,2
	ctx.r3.s64 = r11.s64 + 2;
loc_82D82F4C:
	// lfs f10,108(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 108);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,112(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 112);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,104(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 104);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d82f74
	if (!cr6.gt) goto loc_82D82F74;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r3,r11,3
	ctx.r3.s64 = r11.s64 + 3;
loc_82D82F74:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,144
	ctx.r10.s64 = ctx.r10.s64 + 144;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// blt cr6,0x82d82ed4
	if (cr6.lt) goto loc_82D82ED4;
loc_82D82F84:
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bge cr6,0x82d82fd8
	if (!cr6.lt) goto loc_82D82FD8;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
loc_82D82FA0:
	// lfs f10,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lfs f8,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f10,f7,f13,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d82fc8
	if (!cr6.gt) goto loc_82D82FC8;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
loc_82D82FC8:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x82d82fa0
	if (cr6.lt) goto loc_82D82FA0;
loc_82D82FD8:
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// li r8,-1
	ctx.r8.s64 = -1;
	// li r11,0
	r11.s64 = 0;
	// lwz r9,40(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r4,48(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 48);
	// lwz r5,56(r7)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r7.u32 + 56);
	// cmpwi cr6,r4,4
	cr6.compare<int32_t>(ctx.r4.s32, 4, xer);
	// blt cr6,0x82d830bc
	if (cr6.lt) goto loc_82D830BC;
	// addi r7,r4,-3
	ctx.r7.s64 = ctx.r4.s64 + -3;
	// li r9,2
	ctx.r9.s64 = 2;
	// addi r10,r5,16
	ctx.r10.s64 = ctx.r5.s64 + 16;
loc_82D83008:
	// lfs f10,-12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,-8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,-16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -16);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d83030
	if (!cr6.gt) goto loc_82D83030;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
loc_82D83030:
	// lfs f10,-4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lfs f8,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f10,f7,f13,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d83058
	if (!cr6.gt) goto loc_82D83058;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r8,r9,-1
	ctx.r8.s64 = ctx.r9.s64 + -1;
loc_82D83058:
	// lfs f10,12(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d83080
	if (!cr6.gt) goto loc_82D83080;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
loc_82D83080:
	// lfs f10,24(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f13
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f8,28(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f12,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f10,f7,f11,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d830a8
	if (!cr6.gt) goto loc_82D830A8;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// addi r8,r9,1
	ctx.r8.s64 = ctx.r9.s64 + 1;
loc_82D830A8:
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r10,48
	ctx.r10.s64 = ctx.r10.s64 + 48;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r11,r7
	cr6.compare<uint32_t>(r11.u32, ctx.r7.u32, xer);
	// blt cr6,0x82d83008
	if (cr6.lt) goto loc_82D83008;
loc_82D830BC:
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// bge cr6,0x82d83110
	if (!cr6.lt) goto loc_82D83110;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_82D830D8:
	// lfs f10,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f10,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// lfs f8,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f8,f11,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f8.f64, ctx.f11.f64, ctx.f9.f64)));
	// fmadds f10,f7,f13,f6
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, ctx.f6.f64)));
	// fcmpu cr6,f10,f0
	cr6.compare(ctx.f10.f64, f0.f64);
	// ble cr6,0x82d83100
	if (!cr6.gt) goto loc_82D83100;
	// fmr f0,f10
	f0.f64 = ctx.f10.f64;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
loc_82D83100:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// cmplw cr6,r11,r4
	cr6.compare<uint32_t>(r11.u32, ctx.r4.u32, xer);
	// blt cr6,0x82d830d8
	if (cr6.lt) goto loc_82D830D8;
loc_82D83110:
	// cmpwi cr6,r8,-1
	cr6.compare<int32_t>(ctx.r8.s32, -1, xer);
	// beq cr6,0x82d831c4
	if (cr6.eq) goto loc_82D831C4;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82d83128
	if (cr6.eq) goto loc_82D83128;
	// li r11,1
	r11.s64 = 1;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
loc_82D83128:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// rlwinm r10,r8,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,40(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,60(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 60);
	// lwz r9,64(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 64);
	// add r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,4(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// lbz r3,1(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 1);
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// rotlwi r10,r3,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r3.u32, 3);
	// rotlwi r11,r9,3
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 3);
	// add r6,r3,r10
	ctx.r6.u64 = ctx.r3.u64 + ctx.r10.u64;
	// add r5,r9,r11
	ctx.r5.u64 = ctx.r9.u64 + r11.u64;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r5,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r31
	ctx.r10.u64 = ctx.r10.u64 + r31.u64;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// addi r8,r11,12
	ctx.r8.s64 = r11.s64 + 12;
	// addi r8,r10,12
	ctx.r8.s64 = ctx.r10.s64 + 12;
	// lfs f0,16(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	f0.f64 = double(temp.f32);
	// lfs f10,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f0,f13
	ctx.f9.f64 = double(float(f0.f64 * ctx.f13.f64));
	// fmuls f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f7,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// fmadds f3,f6,f12,f9
	ctx.f3.f64 = double(float(std::fma(ctx.f6.f64, ctx.f12.f64, ctx.f9.f64)));
	// fmadds f2,f7,f12,f8
	ctx.f2.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f8.f64)));
	// fmadds f1,f4,f11,f3
	ctx.f1.f64 = double(float(std::fma(ctx.f4.f64, ctx.f11.f64, ctx.f3.f64)));
	// fmadds f0,f5,f11,f2
	f0.f64 = double(float(std::fma(ctx.f5.f64, ctx.f11.f64, ctx.f2.f64)));
	// fcmpu cr6,f0,f1
	cr6.compare(f0.f64, ctx.f1.f64);
	// ble cr6,0x82d831d4
	if (!cr6.gt) goto loc_82D831D4;
	// mr r3,r9
	ctx.r3.u64 = ctx.r9.u64;
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
loc_82D831C4:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82d831d4
	if (cr6.eq) goto loc_82D831D4;
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
loc_82D831D4:
	// ld r30,-16(r1)
	r30.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// ld r31,-8(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82DAB278) {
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
	// bl 0x82a94610
	sub_82A94610(ctx, base);
	// lis r11,2
	r11.s64 = 131072;
	// ori r11,r11,32728
	r11.u64 = r11.u64 | 32728;
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bge cr6,0x82dab2ac
	if (!cr6.lt) goto loc_82DAB2AC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a94610
	sub_82A94610(ctx, base);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
loc_82DAB2AC:
	// lis r10,-31966
	ctx.r10.s64 = -2094923776;
	// li r3,1
	ctx.r3.s64 = 1;
	// stw r11,23532(r10)
	REX_STORE_U32(ctx.r10.u32 + 23532, r11.u32);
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

DEFINE_REX_FUNC(sub_82DB0F88) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r30,-31960
	r30.s64 = -2094530560;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// mr r31,r6
	r31.u64 = ctx.r6.u64;
	// lbz r11,-14615(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + -14615);
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// mr r22,r8
	r22.u64 = ctx.r8.u64;
	// mr r21,r9
	r21.u64 = ctx.r9.u64;
	// mr r23,r10
	r23.u64 = ctx.r10.u64;
	// lis r29,-31960
	r29.s64 = -2094530560;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82db0ff8
	if (!cr0.eq) goto loc_82DB0FF8;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// addi r3,r11,4416
	ctx.r3.s64 = r11.s64 + 4416;
	// bl 0x82aaf188
	sub_82AAF188(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x82db0ff0
	if (cr6.eq) goto loc_82DB0FF0;
	// li r11,1
	r11.s64 = 1;
	// lis r10,-32243
	ctx.r10.s64 = -2113077248;
	// stb r11,-14616(r29)
	REX_STORE_U8(r29.u32 + -14616, r11.u8);
	// addi r3,r10,4328
	ctx.r3.s64 = ctx.r10.s64 + 4328;
	// bl 0x82aafc78
	sub_82AAFC78(ctx, base);
loc_82DB0FF0:
	// li r11,1
	r11.s64 = 1;
	// stb r11,-14615(r30)
	REX_STORE_U8(r30.u32 + -14615, r11.u8);
loc_82DB0FF8:
	// mr r10,r23
	ctx.r10.u64 = r23.u64;
	// mr r9,r21
	ctx.r9.u64 = r21.u64;
	// mr r8,r22
	ctx.r8.u64 = r22.u64;
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82db0c68
	sub_82DB0C68(ctx, base);
	// mr. r20,r3
	r20.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r20.s32, 0, xer);
	// blt 0x82db1440
	if (cr0.lt) goto loc_82DB1440;
	// lbz r11,-14616(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + -14616);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82db1440
	if (cr0.eq) goto loc_82DB1440;
	// rlwinm. r11,r31,0,6,6
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x2000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82db1440
	if (!cr0.eq) goto loc_82DB1440;
	// rlwinm. r11,r31,0,11,11
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0x100000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82db1440
	if (!cr0.eq) goto loc_82DB1440;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82db1440
	if (cr6.eq) goto loc_82DB1440;
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82db1440
	if (cr6.eq) goto loc_82DB1440;
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// li r29,0
	r29.s64 = 0;
	// oris r6,r31,16
	ctx.r6.u64 = r31.u64 | 1048576;
	// stw r29,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r29.u32);
	// oris r26,r31,512
	r26.u64 = r31.u64 | 33554432;
	// stw r29,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r29.u32);
	// stw r29,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r29.u32);
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r11,118
	cr6.compare<uint32_t>(r11.u32, 118, xer);
	// stw r29,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r29.u32);
	// bne cr6,0x82db108c
	if (!cr6.eq) goto loc_82DB108C;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r11,r11,-8560
	r11.s64 = r11.s64 + -8560;
	// b 0x82db1094
	goto loc_82DB1094;
loc_82DB108C:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r11,r11,-8552
	r11.s64 = r11.s64 + -8552;
loc_82DB1094:
	// stw r11,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// mr r10,r23
	ctx.r10.u64 = r23.u64;
	// addi r9,r1,124
	ctx.r9.s64 = ctx.r1.s64 + 124;
	// addi r8,r1,116
	ctx.r8.s64 = ctx.r1.s64 + 116;
	// addi r7,r1,120
	ctx.r7.s64 = ctx.r1.s64 + 120;
	// addi r5,r1,132
	ctx.r5.s64 = ctx.r1.s64 + 132;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82db0c68
	sub_82DB0C68(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82db10d4
	if (!cr0.lt) goto loc_82DB10D4;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
loc_82DB10C4:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1440
	if (cr6.eq) goto loc_82DB1440;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// b 0x82db1434
	goto loc_82DB1434;
loc_82DB10D4:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lis r3,1
	ctx.r3.s64 = 65536;
	// bl 0x82dce860
	sub_82DCE860(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82db112c
	if (!cr0.lt) goto loc_82DB112C;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1108
	if (cr6.eq) goto loc_82DB1108;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r29.u32);
loc_82DB1108:
	// lwz r3,120(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1124
	if (cr6.eq) goto loc_82DB1124;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB1124:
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// b 0x82db10c4
	goto loc_82DB10C4;
loc_82DB112C:
	// stw r29,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r29.u32);
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// beq cr6,0x82db117c
	if (cr6.eq) goto loc_82DB117C;
	// lwz r30,16(r23)
	r30.u64 = REX_LOAD_U32(r23.u32 + 16);
	// b 0x82db1180
	goto loc_82DB1180;
loc_82DB117C:
	// mr r30,r29
	r30.u64 = r29.u64;
loc_82DB1180:
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r31,120(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r28,124(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lis r11,-32163
	r11.s64 = -2107834368;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// stw r29,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// stw r28,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r10,r11,31992
	ctx.r10.s64 = r11.s64 + 31992;
	// bl 0x82ecd350
	sub_82ECD350(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82db1278
	if (!cr0.lt) goto loc_82DB1278;
loc_82DB1220:
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1240
	if (cr6.eq) goto loc_82DB1240;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r29.u32);
loc_82DB1240:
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
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82db1270
	if (cr6.eq) goto loc_82DB1270;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB1270:
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// b 0x82db10c4
	goto loc_82DB10C4;
loc_82DB1278:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r3,0(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lbz r11,0(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r11,118
	cr6.compare<uint32_t>(r11.u32, 118, xer);
	// bne cr6,0x82db12a4
	if (!cr6.eq) goto loc_82DB12A4;
	// bl 0x82fe51d0
	sub_82FE51D0(ctx, base);
	// b 0x82db12a8
	goto loc_82DB12A8;
loc_82DB12A4:
	// bl 0x82fe51d0
	sub_82FE51D0(ctx, base);
loc_82DB12A8:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82db13d8
	if (!cr6.eq) goto loc_82DB13D8;
	// lis r11,-32243
	r11.s64 = -2113077248;
	// addi r3,r11,4192
	ctx.r3.s64 = r11.s64 + 4192;
	// bl 0x82aafc78
	sub_82AAFC78(ctx, base);
	// stw r29,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r29.u32);
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// lwz r3,128(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// bl 0x82dce860
	sub_82DCE860(ctx, base);
	// mr. r20,r3
	r20.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r20.s32, 0, xer);
	// blt 0x82db1220
	if (cr0.lt) goto loc_82DB1220;
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lwz r30,128(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1330
	if (cr6.eq) goto loc_82DB1330;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB1330:
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,0(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,112(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// stw r11,0(r24)
	REX_STORE_U32(r24.u32 + 0, r11.u32);
	// lwz r3,0(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1384
	if (cr6.eq) goto loc_82DB1384;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB1384:
	// lwz r11,116(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// stw r11,0(r22)
	REX_STORE_U32(r22.u32 + 0, r11.u32);
	// lwz r3,0(r21)
	ctx.r3.u64 = REX_LOAD_U32(r21.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db13a8
	if (cr6.eq) goto loc_82DB13A8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB13A8:
	// stw r28,0(r21)
	REX_STORE_U32(r21.u32 + 0, r28.u32);
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// beq cr6,0x82db1440
	if (cr6.eq) goto loc_82DB1440;
	// lwz r3,12(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1440
	if (cr6.eq) goto loc_82DB1440;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r29,12(r23)
	REX_STORE_U32(r23.u32 + 12, r29.u32);
	// b 0x82db1440
	goto loc_82DB1440;
loc_82DB13D8:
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
	// lwz r3,112(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1408
	if (cr6.eq) goto loc_82DB1408;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB1408:
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82db1424
	if (cr6.eq) goto loc_82DB1424;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB1424:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82db1440
	if (cr6.eq) goto loc_82DB1440;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
loc_82DB1434:
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82DB1440:
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_82DEF138) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r25,24(r3)
	r25.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// mr r11,r6
	r11.u64 = ctx.r6.u64;
	// lwz r6,32(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r21,r7
	r21.u64 = ctx.r7.u64;
	// lhz r10,0(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 0);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x82def42c
	if (cr6.lt) goto loc_82DEF42C;
	// beq cr6,0x82def3ac
	if (cr6.eq) goto loc_82DEF3AC;
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// blt cr6,0x82def308
	if (cr6.lt) goto loc_82DEF308;
	// beq cr6,0x82def26c
	if (cr6.eq) goto loc_82DEF26C;
	// cmplwi cr6,r10,5
	cr6.compare<uint32_t>(ctx.r10.u32, 5, xer);
	// beq cr6,0x82def190
	if (cr6.eq) goto loc_82DEF190;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16385
	ctx.r3.u64 = ctx.r3.u64 | 16385;
	// b 0x82def644
	goto loc_82DEF644;
loc_82DEF190:
	// lwz r10,52(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 52);
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// lhz r11,8(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 8);
	// divwu r27,r9,r10
	r27.u64 = uint32_t(ctx.r10.u32 ? ctx.r9.u32 / ctx.r10.u32 : 0);
	// twllei r10,0
	if (ctx.r10.s32 == 0 || ctx.r10.u32 < 0u) ppc_trap(ctx, base, 0);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// ble cr6,0x82def1b0
	if (!cr6.gt) goto loc_82DEF1B0;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_82DEF1B0:
	// mullw. r10,r10,r27
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(r27.s32);
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r11,0
	r11.s64 = 0;
	// beq 0x82def1ec
	if (cr0.eq) goto loc_82DEF1EC;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// addi r10,r6,-4
	ctx.r10.s64 = ctx.r6.s64 + -4;
loc_82DEF1C4:
	// rlwinm r8,r11,0,28,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC;
	// clrlwi r9,r11,30
	ctx.r9.u64 = r11.u32 & 0x3;
	// rlwinm r7,r11,30,2,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFC;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r7,r4
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82def1c4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DEF1C4;
loc_82DEF1EC:
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82def264
	if (cr6.eq) goto loc_82DEF264;
loc_82DEF1FC:
	// lhz r11,10(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 10);
	// li r28,0
	r28.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82def258
	if (cr0.eq) goto loc_82DEF258;
	// li r30,0
	r30.s64 = 0;
loc_82DEF210:
	// lwz r11,56(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 56);
	// mr r7,r21
	ctx.r7.u64 = r21.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// lwzx r31,r30,r11
	r31.u64 = REX_LOAD_U32(r30.u32 + r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r6,48(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 48);
	// bl 0x82dee338
	sub_82DEE338(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82def644
	if (cr0.lt) goto loc_82DEF644;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// lhz r10,10(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 10);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// add r29,r11,r29
	r29.u64 = r11.u64 + r29.u64;
	// blt cr6,0x82def210
	if (cr6.lt) goto loc_82DEF210;
loc_82DEF258:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// cmplw cr6,r26,r27
	cr6.compare<uint32_t>(r26.u32, r27.u32, xer);
	// blt cr6,0x82def1fc
	if (cr6.lt) goto loc_82DEF1FC;
loc_82DEF264:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82def644
	goto loc_82DEF644;
loc_82DEF26C:
	// lhz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 8);
	// mr r24,r11
	r24.u64 = r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82def280
	if (!cr6.gt) goto loc_82DEF280;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
loc_82DEF280:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82def47c
	if (cr6.eq) goto loc_82DEF47C;
	// mtctr r24
	ctr.u64 = r24.u64;
	// addi r8,r6,-4
	ctx.r8.s64 = ctx.r6.s64 + -4;
loc_82DEF290:
	// lhz r11,6(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 6);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82def2fc
	if (cr0.eq) goto loc_82DEF2FC;
	// lhz r11,4(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 4);
loc_82DEF2A4:
	// li r10,0
	ctx.r10.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82def2ec
	if (cr6.eq) goto loc_82DEF2EC;
	// rlwinm r9,r7,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
loc_82DEF2B4:
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bgt cr6,0x82def2d0
	if (cr6.gt) goto loc_82DEF2D0;
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// bgt cr6,0x82def2d0
	if (cr6.gt) goto loc_82DEF2D0;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwzx r11,r9,r11
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// b 0x82def2d4
	goto loc_82DEF2D4;
loc_82DEF2D0:
	// li r11,0
	r11.s64 = 0;
loc_82DEF2D4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r8.u32 = ea;
	// lhz r11,4(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 4);
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// blt cr6,0x82def2b4
	if (cr6.lt) goto loc_82DEF2B4;
loc_82DEF2EC:
	// lhz r10,6(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 6);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmplw cr6,r7,r10
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r10.u32, xer);
	// blt cr6,0x82def2a4
	if (cr6.lt) goto loc_82DEF2A4;
loc_82DEF2FC:
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// bdnz 0x82def290
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DEF290;
	// b 0x82def47c
	goto loc_82DEF47C;
loc_82DEF308:
	// lhz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 8);
	// mr r24,r11
	r24.u64 = r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// ble cr6,0x82def31c
	if (!cr6.gt) goto loc_82DEF31C;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
loc_82DEF31C:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82def47c
	if (cr6.eq) goto loc_82DEF47C;
	// mtctr r24
	ctr.u64 = r24.u64;
	// addi r8,r6,-4
	ctx.r8.s64 = ctx.r6.s64 + -4;
loc_82DEF32C:
	// lhz r11,4(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 4);
	// li r7,0
	ctx.r7.s64 = 0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82def3a0
	if (cr0.eq) goto loc_82DEF3A0;
	// lhz r10,6(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 6);
	// li r9,0
	ctx.r9.s64 = 0;
loc_82DEF344:
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82def38c
	if (cr6.eq) goto loc_82DEF38C;
loc_82DEF350:
	// cmplwi cr6,r9,16
	cr6.compare<uint32_t>(ctx.r9.u32, 16, xer);
	// bgt cr6,0x82def374
	if (cr6.gt) goto loc_82DEF374;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// bgt cr6,0x82def374
	if (cr6.gt) goto loc_82DEF374;
	// add r10,r9,r11
	ctx.r10.u64 = ctx.r9.u64 + r11.u64;
	// lwz r5,0(r4)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r5
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r5.u32);
	// b 0x82def378
	goto loc_82DEF378;
loc_82DEF374:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82DEF378:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// lhz r10,6(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 6);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82def350
	if (cr6.lt) goto loc_82DEF350;
loc_82DEF38C:
	// lhz r11,4(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 4);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// blt cr6,0x82def344
	if (cr6.lt) goto loc_82DEF344;
loc_82DEF3A0:
	// addi r4,r4,4
	ctx.r4.s64 = ctx.r4.s64 + 4;
	// bdnz 0x82def32c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DEF32C;
	// b 0x82def47c
	goto loc_82DEF47C;
loc_82DEF3AC:
	// lhz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 8);
	// rlwinm r24,r11,2,0,29
	r24.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r24,r10
	cr6.compare<uint32_t>(r24.u32, ctx.r10.u32, xer);
	// ble cr6,0x82def3c0
	if (!cr6.gt) goto loc_82DEF3C0;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
loc_82DEF3C0:
	// li r9,0
	ctx.r9.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82def47c
	if (cr6.eq) goto loc_82DEF47C;
	// lhz r10,6(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 6);
	// addi r8,r6,-4
	ctx.r8.s64 = ctx.r6.s64 + -4;
loc_82DEF3D4:
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82def41c
	if (cr6.eq) goto loc_82DEF41C;
loc_82DEF3E0:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// ble cr6,0x82def3f0
	if (!cr6.gt) goto loc_82DEF3F0;
	// li r10,0
	ctx.r10.s64 = 0;
	// b 0x82def408
	goto loc_82DEF408;
loc_82DEF3F0:
	// rlwinm r10,r9,2,28,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xC;
	// rlwinm r7,r9,0,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r7,r7,r4
	ctx.r7.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// lwzx r10,r10,r7
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
loc_82DEF408:
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// lhz r10,6(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 6);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x82def3e0
	if (cr6.lt) goto loc_82DEF3E0;
loc_82DEF41C:
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmplw cr6,r9,r24
	cr6.compare<uint32_t>(ctx.r9.u32, r24.u32, xer);
	// blt cr6,0x82def3d4
	if (cr6.lt) goto loc_82DEF3D4;
	// b 0x82def47c
	goto loc_82DEF47C;
loc_82DEF42C:
	// lhz r10,8(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 8);
	// rlwinm r24,r11,4,0,27
	r24.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// cmplw cr6,r24,r10
	cr6.compare<uint32_t>(r24.u32, ctx.r10.u32, xer);
	// ble cr6,0x82def440
	if (!cr6.gt) goto loc_82DEF440;
	// mr r24,r10
	r24.u64 = ctx.r10.u64;
loc_82DEF440:
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82def47c
	if (cr6.eq) goto loc_82DEF47C;
	// mtctr r24
	ctr.u64 = r24.u64;
	// addi r10,r6,-4
	ctx.r10.s64 = ctx.r6.s64 + -4;
loc_82DEF454:
	// rlwinm r8,r11,0,28,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC;
	// clrlwi r9,r11,30
	ctx.r9.u64 = r11.u32 & 0x3;
	// rlwinm r7,r11,30,2,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFC;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r7,r4
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r4.u32);
	// lwzx r9,r9,r8
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	// stwu r9,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82def454
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DEF454;
loc_82DEF47C:
	// lhz r10,2(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 2);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// beq cr6,0x82def500
	if (cr6.eq) goto loc_82DEF500;
	// lwz r11,52(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 52);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// mullw r11,r11,r24
	r11.s64 = int64_t(r11.s32) * int64_t(r24.s32);
	// beq cr6,0x82def4cc
	if (cr6.eq) goto loc_82DEF4CC;
	// cmplwi cr6,r10,2
	cr6.compare<uint32_t>(ctx.r10.u32, 2, xer);
	// bne cr6,0x82def500
	if (!cr6.eq) goto loc_82DEF500;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82def500
	if (cr6.eq) goto loc_82DEF500;
	// addi r10,r6,-4
	ctx.r10.s64 = ctx.r6.s64 + -4;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82DEF4B0:
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82def4b0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DEF4B0;
	// b 0x82def500
	goto loc_82DEF500;
loc_82DEF4CC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82def500
	if (cr6.eq) goto loc_82DEF500;
	// mtctr r11
	ctr.u64 = r11.u64;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// addi r10,r6,-4
	ctx.r10.s64 = ctx.r6.s64 + -4;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
loc_82DEF4E4:
	// lfs f13,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82def4f8
	if (!cr6.eq) goto loc_82DEF4F8;
	// li r11,0
	r11.s64 = 0;
loc_82DEF4F8:
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82def4e4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DEF4E4;
loc_82DEF500:
	// lhz r9,8(r23)
	ctx.r9.u64 = REX_LOAD_U16(r23.u32 + 8);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x82def5f4
	if (cr0.eq) goto loc_82DEF5F4;
	// lhz r11,0(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 0);
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// beq cr6,0x82def524
	if (cr6.eq) goto loc_82DEF524;
	// lhz r11,6(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 6);
	// lhz r10,4(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 4);
	// b 0x82def52c
	goto loc_82DEF52C;
loc_82DEF524:
	// lhz r11,4(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 4);
	// lhz r10,6(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 6);
loc_82DEF52C:
	// clrlwi. r8,r11,30
	ctx.r8.u64 = r11.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x82def5f4
	if (cr0.eq) goto loc_82DEF5F4;
	// cmplwi cr6,r9,1
	cr6.compare<uint32_t>(ctx.r9.u32, 1, xer);
	// bne cr6,0x82def548
	if (!cr6.eq) goto loc_82DEF548;
	// lis r9,-32243
	ctx.r9.s64 = -2113077248;
	// addi r26,r9,31444
	r26.s64 = ctx.r9.s64 + 31444;
	// b 0x82def550
	goto loc_82DEF550;
loc_82DEF548:
	// lis r9,-32243
	ctx.r9.s64 = -2113077248;
	// addi r26,r9,31460
	r26.s64 = ctx.r9.s64 + 31460;
loc_82DEF550:
	// mullw. r9,r10,r24
	ctx.r9.s64 = int64_t(ctx.r10.s32) * int64_t(r24.s32);
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r10,r11,3
	ctx.r10.s64 = r11.s64 + 3;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// beq 0x82def5f4
	if (cr0.eq) goto loc_82DEF5F4;
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// mullw r8,r9,r10
	ctx.r8.s64 = int64_t(ctx.r9.s32) * int64_t(ctx.r10.s32);
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// mullw r7,r11,r5
	ctx.r7.s64 = int64_t(r11.s32) * int64_t(ctx.r5.s32);
	// rlwinm r4,r8,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// mullw r8,r10,r5
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r5.s32);
	// add r3,r7,r6
	ctx.r3.u64 = ctx.r7.u64 + ctx.r6.u64;
	// rlwinm r27,r11,2,0,29
	r27.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r31,r10,2,0,29
	r31.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r4,r6
	ctx.r7.u64 = ctx.r4.u64 + ctx.r6.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
loc_82DEF590:
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subf r7,r31,r7
	ctx.r7.u64 = ctx.r7.u64 - r31.u64;
	// subf r8,r31,r8
	ctx.r8.u64 = ctx.r8.u64 - r31.u64;
	// subf r3,r27,r3
	ctx.r3.u64 = ctx.r3.u64 - r27.u64;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// ble cr6,0x82def5cc
	if (!cr6.gt) goto loc_82DEF5CC;
	// subf r5,r11,r10
	ctx.r5.u64 = ctx.r10.u64 - r11.u64;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
loc_82DEF5B8:
	// addi r4,r4,-1
	ctx.r4.s64 = ctx.r4.s64 + -1;
	// rlwinm r5,r4,2,28,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xC;
	// lwzx r5,r5,r26
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + r26.u32);
	// stwu r5,-4(r30)
	ea = -4 + r30.u32;
	REX_STORE_U32(ea, ctx.r5.u32);
	r30.u32 = ea;
	// bdnz 0x82def5b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DEF5B8;
loc_82DEF5CC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82def5ec
	if (cr6.eq) goto loc_82DEF5EC;
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82DEF5E0:
	// lwzu r28,-4(r4)
	ea = -4 + ctx.r4.u32;
	r28.u64 = REX_LOAD_U32(ea);
	ctx.r4.u32 = ea;
	// stwu r28,-4(r30)
	ea = -4 + r30.u32;
	REX_STORE_U32(ea, r28.u32);
	r30.u32 = ea;
	// bdnz 0x82def5e0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82DEF5E0;
loc_82DEF5EC:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82def590
	if (!cr6.eq) goto loc_82DEF590;
loc_82DEF5F4:
	// lwz r10,44(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 44);
	// lhz r11,12(r23)
	r11.u64 = REX_LOAD_U16(r23.u32 + 12);
	// mullw r7,r10,r24
	ctx.r7.s64 = int64_t(ctx.r10.s32) * int64_t(r24.s32);
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// ble cr6,0x82def60c
	if (!cr6.gt) goto loc_82DEF60C;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
loc_82DEF60C:
	// lwz r10,28(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 28);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82def624
	if (!cr6.eq) goto loc_82DEF624;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// b 0x82def644
	goto loc_82DEF644;
loc_82DEF624:
	// lhz r11,10(r23)
	r11.u64 = REX_LOAD_U16(r23.u32 + 10);
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// add r4,r11,r21
	ctx.r4.u64 = r11.u64 + r21.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// srawi r11,r3,31
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0x7FFFFFFF) != 0);
	r11.s64 = ctx.r3.s32 >> 31;
	// and r3,r11,r3
	ctx.r3.u64 = r11.u64 & ctx.r3.u64;
loc_82DEF644:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82E27C88) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e27dcc
	if (cr6.eq) goto loc_82E27DCC;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82e27dcc
	if (!cr6.eq) goto loc_82E27DCC;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r10,20(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e27dcc
	if (!cr6.eq) goto loc_82E27DCC;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r10,24(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e27dcc
	if (!cr6.eq) goto loc_82E27DCC;
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r10,28(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82e27dcc
	if (!cr6.eq) goto loc_82E27DCC;
	// lwz r11,40(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// lwz r10,40(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 40);
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bne cr6,0x82e27dcc
	if (!cr6.eq) goto loc_82E27DCC;
	// lwz r11,44(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// lwz r10,44(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 44);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e27dcc
	if (!cr6.eq) goto loc_82E27DCC;
	// addi r4,r4,48
	ctx.r4.s64 = ctx.r4.s64 + 48;
	// addi r3,r3,48
	ctx.r3.s64 = ctx.r3.s64 + 48;
	// bl 0x82e25398
	sub_82E25398(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e27dcc
	if (cr0.eq) goto loc_82E27DCC;
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e27d44
	if (cr6.eq) goto loc_82E27D44;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e27d50
	goto loc_82E27D50;
loc_82E27D44:
	// addi r11,r4,0
	r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_82E27D50:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82e27dcc
	if (cr6.eq) goto loc_82E27DCC;
	// lwz r3,32(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 32);
	// lwz r4,32(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e27d7c
	if (cr6.eq) goto loc_82E27D7C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e27d88
	goto loc_82E27D88;
loc_82E27D7C:
	// addi r11,r4,0
	r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_82E27D88:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82e27dcc
	if (cr6.eq) goto loc_82E27DCC;
	// lwz r3,36(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 36);
	// lwz r4,36(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e27db4
	if (cr6.eq) goto loc_82E27DB4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82e27dc0
	goto loc_82E27DC0;
loc_82E27DB4:
	// addi r11,r4,0
	r11.s64 = ctx.r4.s64 + 0;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
loc_82E27DC0:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r3,1
	ctx.r3.s64 = 1;
	// bne cr6,0x82e27dd0
	if (!cr6.eq) goto loc_82E27DD0;
loc_82E27DCC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E27DD0:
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

DEFINE_REX_FUNC(sub_82E391C8) {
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
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-16936
	ctx.r4.s64 = r11.s64 + -16936;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r8,3
	ctx.r8.s64 = 3;
	// addi r4,r10,-17188
	ctx.r4.s64 = ctx.r10.s64 + -17188;
	// li r7,3
	ctx.r7.s64 = 3;
	// li r6,3
	ctx.r6.s64 = 3;
	// lwz r11,388(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 388);
	// li r5,3
	ctx.r5.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r11,-17192
	ctx.r4.s64 = r11.s64 + -17192;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// addi r23,r11,-15600
	r23.s64 = r11.s64 + -15600;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// li r30,0
	r30.s64 = 0;
	// addi r25,r10,-17128
	r25.s64 = ctx.r10.s64 + -17128;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e392d8
	if (cr6.eq) goto loc_82E392D8;
loc_82E39270:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e39270
	if (cr6.lt) goto loc_82E39270;
loc_82E392D8:
	// lis r8,-32240
	ctx.r8.s64 = -2112880640;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r29,r8,-15632
	r29.s64 = ctx.r8.s64 + -15632;
	// addi r28,r9,-16944
	r28.s64 = ctx.r9.s64 + -16944;
	// addi r26,r10,-16916
	r26.s64 = ctx.r10.s64 + -16916;
	// beq cr6,0x82e39380
	if (cr6.eq) goto loc_82E39380;
loc_82E392FC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e392fc
	if (cr6.lt) goto loc_82E392FC;
loc_82E39380:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r27,r10,-15664
	r27.s64 = ctx.r10.s64 + -15664;
	// beq cr6,0x82e39400
	if (cr6.eq) goto loc_82E39400;
loc_82E39394:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e39394
	if (cr6.lt) goto loc_82E39394;
loc_82E39400:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e39490
	if (cr6.eq) goto loc_82E39490;
loc_82E3940C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r8,r28
	ctx.r8.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e3940c
	if (cr6.lt) goto loc_82E3940C;
loc_82E39490:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e39508
	if (cr6.eq) goto loc_82E39508;
loc_82E3949C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// addi r7,r1,160
	ctx.r7.s64 = ctx.r1.s64 + 160;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e3949c
	if (cr6.lt) goto loc_82E3949C;
loc_82E39508:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e39584
	if (cr6.eq) goto loc_82E39584;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r29,r11,-15692
	r29.s64 = r11.s64 + -15692;
loc_82E3951C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e3951c
	if (cr6.lt) goto loc_82E3951C;
loc_82E39584:
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r28,r10,-17140
	r28.s64 = ctx.r10.s64 + -17140;
	// beq cr6,0x82e39600
	if (cr6.eq) goto loc_82E39600;
loc_82E39598:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e39598
	if (cr6.lt) goto loc_82E39598;
loc_82E39600:
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e396ac
	if (cr6.eq) goto loc_82E396AC;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// addi r29,r11,-15720
	r29.s64 = r11.s64 + -15720;
loc_82E39614:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e35a98
	sub_82E35A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82dcf408
	sub_82DCF408(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r8,r1,128
	ctx.r8.s64 = ctx.r1.s64 + 128;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// addi r6,r1,224
	ctx.r6.s64 = ctx.r1.s64 + 224;
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e359c8
	sub_82E359C8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e396b0
	if (cr0.lt) goto loc_82E396B0;
	// lwz r11,1816(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1816);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82e39614
	if (cr6.lt) goto loc_82E39614;
loc_82E396AC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82E396B0:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82E7CC80) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// rlwinm r3,r11,0,0,11
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// bl 0x82e77948
	sub_82E77948(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e7cce4
	if (cr0.eq) goto loc_82E7CCE4;
	// lwz r11,20(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e7cce4
	if (cr6.eq) goto loc_82E7CCE4;
	// cmplwi cr6,r5,1
	cr6.compare<uint32_t>(ctx.r5.u32, 1, xer);
	// blt cr6,0x82e7cce0
	if (cr6.lt) goto loc_82E7CCE0;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lwz r4,60(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 60);
	// li r5,4500
	ctx.r5.s64 = 4500;
	// addi r6,r11,5860
	ctx.r6.s64 = r11.s64 + 5860;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82e6a4d8
	sub_82E6A4D8(ctx, base);
loc_82E7CCD8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e7cd38
	goto loc_82E7CD38;
loc_82E7CCE0:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
loc_82E7CCE4:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// li r29,0
	r29.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82e7cd34
	if (!cr6.gt) goto loc_82E7CD34;
	// li r30,0
	r30.s64 = 0;
loc_82E7CCF8:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// lwz r10,24(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 24);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwzx r11,r11,r30
	r11.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r10
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// bl 0x82e7cc80
	sub_82E7CC80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82e7ccd8
	if (cr0.eq) goto loc_82E7CCD8;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82e7ccf8
	if (cr6.lt) goto loc_82E7CCF8;
loc_82E7CD34:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82E7CD38:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82E87678) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r4,108(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 108);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r11,112(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 112);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,65535
	cr6.compare<uint32_t>(ctx.r3.u32, 65535, xer);
	// bne cr6,0x82e876d8
	if (!cr6.eq) goto loc_82E876D8;
	// li r11,0
	r11.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// lwz r4,108(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 108);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r3.u32);
	// b 0x82e876e8
	goto loc_82E876E8;
loc_82E876D8:
	// li r11,1
	r11.s64 = 1;
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_82E876E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82E8C9B0) {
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
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82e8c9d8
	if (!cr6.eq) goto loc_82E8C9D8;
	// lis r31,-30602
	r31.s64 = -2005532672;
	// ori r31,r31,2156
	r31.u64 = r31.u64 | 2156;
	// b 0x82e8c9f8
	goto loc_82E8C9F8;
loc_82E8C9D8:
	// lwz r3,84(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r3,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r3.u32);
	// beq cr6,0x82e8c9f8
	if (cr6.eq) goto loc_82E8C9F8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82E8C9F8:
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

DEFINE_REX_FUNC(sub_82E91440) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,204(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 204);
	// lwz r10,24(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bgelr cr6
	if (!cr6.lt) return;
	// lwz r11,292(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 292);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bnelr cr6
	if (!cr6.eq) return;
	// lwz r10,24(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// li r9,1
	ctx.r9.s64 = 1;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r10,r11
	REX_STORE_U32(ctx.r10.u32 + r11.u32, ctx.r9.u32);
	// lwz r11,24(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 24);
	// lwz r10,296(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 296);
	// lwz r9,300(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 300);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r11,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, r11.u32);
	// lwz r11,300(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 300);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,300(r3)
	REX_STORE_U32(ctx.r3.u32 + 300, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E943F8) {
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
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// bne cr6,0x82e94428
	if (!cr6.eq) goto loc_82E94428;
loc_82E9441C:
	// lis r3,-30602
	ctx.r3.s64 = -2005532672;
	// ori r3,r3,2156
	ctx.r3.u64 = ctx.r3.u64 | 2156;
	// b 0x82e94470
	goto loc_82E94470;
loc_82E94428:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e8c300
	sub_82E8C300(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e9441c
	if (cr0.eq) goto loc_82E9441C;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,16(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9445c
	if (cr6.eq) goto loc_82E9445C;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82e9441c
	if (cr6.eq) goto loc_82E9441C;
loc_82E9445C:
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e928c0
	sub_82E928C0(ctx, base);
loc_82E94470:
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

DEFINE_REX_FUNC(sub_82E9B5C8) {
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
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	PPCVRegister vTemp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,44(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 44);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r31,r5
	r31.u64 = ctx.r5.u64;
	// rlwinm. r10,r11,0,8,8
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82e9bc14
	if (!cr0.eq) goto loc_82E9BC14;
	// lwz r30,4(r5)
	r30.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// rlwinm. r11,r11,0,2,2
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e9b60c
	if (cr0.eq) goto loc_82E9B60C;
	// lwz r5,92(r5)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r5.u32 + 92);
	// lwz r4,88(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 88);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// b 0x82e9b638
	goto loc_82E9B638;
loc_82E9B60C:
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9b638
	if (cr6.eq) goto loc_82E9B638;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82e9aef8
	sub_82E9AEF8(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82e93a70
	sub_82E93A70(ctx, base);
loc_82E9B638:
	// lis r11,-32242
	r11.s64 = -2113011712;
	// lhz r8,78(r31)
	ctx.r8.u64 = REX_LOAD_U16(r31.u32 + 78);
	// lwz r29,100(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 100);
	// addi r9,r11,-28864
	ctx.r9.s64 = r11.s64 + -28864;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rotlwi r8,r8,5
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r8.u32, 5);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r11,r9,4
	r11.s64 = ctx.r9.s64 + 4;
	// lwzx r11,r8,r11
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x82e9b8e8
	if (cr6.eq) goto loc_82E9B8E8;
	// lis r9,242
	ctx.r9.s64 = 15859712;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// beq cr6,0x82e9b68c
	if (cr6.eq) goto loc_82E9B68C;
loc_82E9B670:
	// lwz r11,40(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// blt cr6,0x82e9bc14
	if (cr6.lt) goto loc_82E9BC14;
	// lis r11,-32768
	r11.s64 = -2147483648;
	// ori r11,r11,16389
	r11.u64 = r11.u64 | 16389;
	// stw r11,40(r28)
	REX_STORE_U32(r28.u32 + 40, r11.u32);
	// b 0x82e9bc14
	goto loc_82E9BC14;
loc_82E9B68C:
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// std r11,0(r9)
	REX_STORE_U64(ctx.r9.u32 + 0, r11.u64);
	// std r11,8(r9)
	REX_STORE_U64(ctx.r9.u32 + 8, r11.u64);
	// beq cr6,0x82e9b81c
	if (cr6.eq) goto loc_82E9B81C;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// beq cr6,0x82e9b760
	if (cr6.eq) goto loc_82E9B760;
	// cmpwi cr6,r7,3
	cr6.compare<int32_t>(ctx.r7.s32, 3, xer);
	// bne cr6,0x82e9b670
	if (!cr6.eq) goto loc_82E9B670;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82e9b6d0
	if (!cr6.eq) goto loc_82E9B6D0;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fctidz f0,f0
	f0.s64 = rex::ppc::fctidz(f0.f64);
	// stfiwx f0,0,r29
	REX_STORE_U32(r29.u32, f0.u32);
	// b 0x82e9bc14
	goto loc_82E9BC14;
loc_82E9B6D0:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// ble cr6,0x82e9b6dc
	if (!cr6.gt) goto loc_82E9B6DC;
	// li r11,4
	r11.s64 = 4;
loc_82E9B6DC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9b6f4
	if (cr6.eq) goto loc_82E9B6F4;
	// mr r4,r10
	ctx.r4.u64 = ctx.r10.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a919c8
	sub_82A919C8(ctx, base);
loc_82E9B6F4:
	// vspltisw128 v63,3
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_set1_epi32(int(0x3)));
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// addi r8,r1,95
	ctx.r8.s64 = ctx.r1.s64 + 95;
	// lfs f13,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32242
	r11.s64 = -2113011712;
	// lfs f12,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// vcsxwfp128 v12,v63,0
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v12.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v63.u32)));
	// lfs f11,108(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r11,-22448
	r11.s64 = r11.s64 + -22448;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f11,92(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lvsl v0,r0,r10
	temp.u32 = ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vperm128 v0,v62,v63,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// lvx128 v13,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vnmsubfp v12,v0,v13,v12
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vor128 v63,v12,v12
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_load_si128((simde__m128i*)ctx.v12.u8));
	// vpkd3d128 v63,v12,0,1,3
	vTemp.u32[0] = 0x404000FF;
	vTemp.f32[0] = !(ctx.v12.f32[0] >= 3.0f) ? 3.0f : (ctx.v12.f32[0] > vTemp.f32[0] ? vTemp.f32[0] : ctx.v12.f32[0]);
	temp.u32 = uint32_t(vTemp.u8[0]) << 24;
	vTemp.u32[1] = 0x404000FF;
	vTemp.f32[1] = !(ctx.v12.f32[1] >= 3.0f) ? 3.0f : (ctx.v12.f32[1] > vTemp.f32[1] ? vTemp.f32[1] : ctx.v12.f32[1]);
	temp.u32 |= uint32_t(vTemp.u8[4]) << 0;
	vTemp.u32[2] = 0x404000FF;
	vTemp.f32[2] = !(ctx.v12.f32[2] >= 3.0f) ? 3.0f : (ctx.v12.f32[2] > vTemp.f32[2] ? vTemp.f32[2] : ctx.v12.f32[2]);
	temp.u32 |= uint32_t(vTemp.u8[8]) << 8;
	vTemp.u32[3] = 0x404000FF;
	vTemp.f32[3] = !(ctx.v12.f32[3] >= 3.0f) ? 3.0f : (ctx.v12.f32[3] > vTemp.f32[3] ? vTemp.f32[3] : ctx.v12.f32[3]);
	temp.u32 |= uint32_t(vTemp.u8[12]) << 16;
	v63.u32[3] = temp.u32;
	// vspltw128 v63,v63,0
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v63.u32), 0xFF));
	// stvewx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, v63.u32[3 - ((ea & 0xF) >> 2)]);
	// b 0x82e9b8dc
	goto loc_82E9B8DC;
loc_82E9B760:
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82e9b828
	if (cr6.eq) goto loc_82E9B828;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// ble cr6,0x82e9b778
	if (!cr6.gt) goto loc_82E9B778;
	// li r11,4
	r11.s64 = 4;
loc_82E9B778:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9b7b0
	if (cr6.eq) goto loc_82E9B7B0;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// mtctr r11
	ctr.u64 = r11.u64;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
loc_82E9B790:
	// lwax r9,r11,r10
	ctx.r9.s64 = int32_t(REX_LOAD_U32(r11.u32 + ctx.r10.u32));
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e9b790
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E9B790;
loc_82E9B7B0:
	// addi r10,r1,112
	ctx.r10.s64 = ctx.r1.s64 + 112;
	// lfs f0,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f0.f64 = double(temp.f32);
	// stfs f0,116(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r11,r1,127
	r11.s64 = ctx.r1.s64 + 127;
	// lfs f13,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// vspltisw128 v63,3
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_set1_epi32(int(0x3)));
	// lfs f12,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f12.f64 = double(temp.f32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lfs f0,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// lis r9,-32242
	ctx.r9.s64 = -2113011712;
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// vcsxwfp128 v12,v63,0
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v12.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v63.u32)));
	// stfs f0,112(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r9,r9,-22448
	ctx.r9.s64 = ctx.r9.s64 + -22448;
	// lvsl v0,r0,r8
	temp.u32 = ctx.r8.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v13,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vperm128 v0,v62,v63,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vnmsubfp v12,v0,v13,v12
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vor128 v63,v12,v12
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_load_si128((simde__m128i*)ctx.v12.u8));
	// vpkd3d128 v63,v12,0,1,3
	vTemp.u32[0] = 0x404000FF;
	vTemp.f32[0] = !(ctx.v12.f32[0] >= 3.0f) ? 3.0f : (ctx.v12.f32[0] > vTemp.f32[0] ? vTemp.f32[0] : ctx.v12.f32[0]);
	temp.u32 = uint32_t(vTemp.u8[0]) << 24;
	vTemp.u32[1] = 0x404000FF;
	vTemp.f32[1] = !(ctx.v12.f32[1] >= 3.0f) ? 3.0f : (ctx.v12.f32[1] > vTemp.f32[1] ? vTemp.f32[1] : ctx.v12.f32[1]);
	temp.u32 |= uint32_t(vTemp.u8[4]) << 0;
	vTemp.u32[2] = 0x404000FF;
	vTemp.f32[2] = !(ctx.v12.f32[2] >= 3.0f) ? 3.0f : (ctx.v12.f32[2] > vTemp.f32[2] ? vTemp.f32[2] : ctx.v12.f32[2]);
	temp.u32 |= uint32_t(vTemp.u8[8]) << 8;
	vTemp.u32[3] = 0x404000FF;
	vTemp.f32[3] = !(ctx.v12.f32[3] >= 3.0f) ? 3.0f : (ctx.v12.f32[3] > vTemp.f32[3] ? vTemp.f32[3] : ctx.v12.f32[3]);
	temp.u32 |= uint32_t(vTemp.u8[12]) << 16;
	v63.u32[3] = temp.u32;
	// vspltw128 v63,v63,0
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v63.u32), 0xFF));
	// stvewx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, v63.u32[3 - ((ea & 0xF) >> 2)]);
	// b 0x82e9b8dc
	goto loc_82E9B8DC;
loc_82E9B81C:
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82e9b830
	if (!cr6.eq) goto loc_82E9B830;
loc_82E9B828:
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x82e9b8e0
	goto loc_82E9B8E0;
loc_82E9B830:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// ble cr6,0x82e9b83c
	if (!cr6.gt) goto loc_82E9B83C;
	// li r11,4
	r11.s64 = 4;
loc_82E9B83C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9b874
	if (cr6.eq) goto loc_82E9B874;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// mtctr r11
	ctr.u64 = r11.u64;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
loc_82E9B854:
	// lwax r9,r10,r11
	ctx.r9.s64 = int32_t(REX_LOAD_U32(ctx.r10.u32 + r11.u32));
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e9b854
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E9B854;
loc_82E9B874:
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// addi r10,r1,127
	ctx.r10.s64 = ctx.r1.s64 + 127;
	// lfs f13,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// vspltisw128 v63,3
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_set1_epi32(int(0x3)));
	// lfs f11,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// lis r8,-32242
	ctx.r8.s64 = -2113011712;
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// vcsxwfp128 v12,v63,0
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v12.f32, simde_mm_cvtepi32_ps(simde_mm_load_si128((simde__m128i*)v63.u32)));
	// stfs f11,124(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// addi r8,r8,-22448
	ctx.r8.s64 = ctx.r8.s64 + -22448;
	// lvsl v0,r0,r9
	temp.u32 = ctx.r9.u32;
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, simde_mm_load_si128((simde__m128i*)&VectorShiftTableL[(temp.u32 & 0xF) * 16]));
	// lvx128 v13,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v13.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vperm128 v0,v62,v63,v0
	simde_mm_store_si128((simde__m128i*)ctx.v0.u8, rex::ppc::simde_mm_perm_epi8_(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)ctx.v0.u8)));
	// vnmsubfp v12,v0,v13,v12
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(ctx.v12.f32, rex::ppc::vmx_nmsub_ps(simde_mm_load_ps(ctx.v0.f32), simde_mm_load_ps(ctx.v13.f32), simde_mm_load_ps(ctx.v12.f32)));
	// vor128 v63,v12,v12
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_load_si128((simde__m128i*)ctx.v12.u8));
	// vpkd3d128 v63,v12,0,1,3
	vTemp.u32[0] = 0x404000FF;
	vTemp.f32[0] = !(ctx.v12.f32[0] >= 3.0f) ? 3.0f : (ctx.v12.f32[0] > vTemp.f32[0] ? vTemp.f32[0] : ctx.v12.f32[0]);
	temp.u32 = uint32_t(vTemp.u8[0]) << 24;
	vTemp.u32[1] = 0x404000FF;
	vTemp.f32[1] = !(ctx.v12.f32[1] >= 3.0f) ? 3.0f : (ctx.v12.f32[1] > vTemp.f32[1] ? vTemp.f32[1] : ctx.v12.f32[1]);
	temp.u32 |= uint32_t(vTemp.u8[4]) << 0;
	vTemp.u32[2] = 0x404000FF;
	vTemp.f32[2] = !(ctx.v12.f32[2] >= 3.0f) ? 3.0f : (ctx.v12.f32[2] > vTemp.f32[2] ? vTemp.f32[2] : ctx.v12.f32[2]);
	temp.u32 |= uint32_t(vTemp.u8[8]) << 8;
	vTemp.u32[3] = 0x404000FF;
	vTemp.f32[3] = !(ctx.v12.f32[3] >= 3.0f) ? 3.0f : (ctx.v12.f32[3] > vTemp.f32[3] ? vTemp.f32[3] : ctx.v12.f32[3]);
	temp.u32 |= uint32_t(vTemp.u8[12]) << 16;
	v63.u32[3] = temp.u32;
	// vspltw128 v63,v63,0
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)v63.u32), 0xFF));
	// stvewx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0x3;
	REX_STORE_U32(ea, v63.u32[3 - ((ea & 0xF) >> 2)]);
loc_82E9B8DC:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_82E9B8E0:
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// b 0x82e9bc14
	goto loc_82E9BC14;
loc_82E9B8E8:
	// cmpwi cr6,r7,1
	cr6.compare<int32_t>(ctx.r7.s32, 1, xer);
	// beq cr6,0x82e9bb48
	if (cr6.eq) goto loc_82E9BB48;
	// cmpwi cr6,r7,2
	cr6.compare<int32_t>(ctx.r7.s32, 2, xer);
	// beq cr6,0x82e9b9ac
	if (cr6.eq) goto loc_82E9B9AC;
	// cmpwi cr6,r7,3
	cr6.compare<int32_t>(ctx.r7.s32, 3, xer);
	// bne cr6,0x82e9b670
	if (!cr6.eq) goto loc_82E9B670;
	// lwz r8,24(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x82e9b948
	if (!cr6.eq) goto loc_82E9B948;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// li r9,16
	ctx.r9.s64 = 16;
	// bgt cr6,0x82e9b920
	if (cr6.gt) goto loc_82E9B920;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_82E9B920:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e9bc14
	if (cr6.eq) goto loc_82E9BC14;
	// mr r11,r29
	r11.u64 = r29.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// subf r10,r29,r10
	ctx.r10.u64 = ctx.r10.u64 - r29.u64;
loc_82E9B934:
	// lfsx f0,r10,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e9b934
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E9B934;
	// b 0x82e9bc14
	goto loc_82E9BC14;
loc_82E9B948:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// li r9,4
	ctx.r9.s64 = 4;
	// bgt cr6,0x82e9b958
	if (cr6.gt) goto loc_82E9B958;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_82E9B958:
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// li r5,4
	ctx.r5.s64 = 4;
	// bgt cr6,0x82e9b968
	if (cr6.gt) goto loc_82E9B968;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
loc_82E9B968:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e9bc14
	if (cr6.eq) goto loc_82E9BC14;
	// mr r11,r29
	r11.u64 = r29.u64;
	// rlwinm r6,r8,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E9B978:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e9b998
	if (cr6.eq) goto loc_82E9B998;
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
loc_82E9B98C:
	// lfsu f0,4(r8)
	ctx.fpscr.disableFlushMode();
	ea = 4 + ctx.r8.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r8.u32 = ea;
	// stfsu f0,4(r7)
	ea = 4 + ctx.r7.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82e9b98c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E9B98C;
loc_82E9B998:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// add r10,r6,r10
	ctx.r10.u64 = ctx.r6.u64 + ctx.r10.u64;
	// bne 0x82e9b978
	if (!cr0.eq) goto loc_82E9B978;
	// b 0x82e9bc14
	goto loc_82E9BC14;
loc_82E9B9AC:
	// lwz r7,24(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82e9bad0
	if (!cr6.eq) goto loc_82E9BAD0;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x82e9ba88
	if (!cr6.eq) goto loc_82E9BA88;
	// addi r7,r9,12
	ctx.r7.s64 = ctx.r9.s64 + 12;
	// lwzx r7,r8,r7
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r7.u32);
	// cmplwi cr6,r7,1
	cr6.compare<uint32_t>(ctx.r7.u32, 1, xer);
	// bne cr6,0x82e9ba94
	if (!cr6.eq) goto loc_82E9BA94;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// lwzx r9,r8,r9
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// cmplwi cr6,r9,4
	cr6.compare<uint32_t>(ctx.r9.u32, 4, xer);
	// bne cr6,0x82e9ba94
	if (!cr6.eq) goto loc_82E9BA94;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// rlwinm r8,r11,8,24,31
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFF;
	// rlwinm r7,r11,24,24,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 24) & 0xFF;
	// std r8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfd f13,80(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r7,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r7.u64);
	// lfd f12,80(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// lfs f0,-10176(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -10176);
	f0.f64 = double(temp.f32);
	// rlwinm r10,r11,16,24,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0xFF;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// std r10,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r10.u64);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// lfd f11,80(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// lfd f10,96(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// stfs f12,116(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f11,120(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// frsp f11,f10
	ctx.f11.f64 = double(float(ctx.f10.f64));
	// fmuls f12,f11,f0
	ctx.f12.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f12,112(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// lwz r10,8(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// stw r10,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r10.u32);
	// lwz r11,12(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r9,4(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r10,0(r29)
	REX_STORE_U32(r29.u32 + 0, ctx.r10.u32);
	// stw r9,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r9.u32);
	// stw r11,12(r29)
	REX_STORE_U32(r29.u32 + 12, r11.u32);
	// b 0x82e9bc14
	goto loc_82E9BC14;
loc_82E9BA88:
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// li r9,16
	ctx.r9.s64 = 16;
	// bgt cr6,0x82e9ba98
	if (cr6.gt) goto loc_82E9BA98;
loc_82E9BA94:
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_82E9BA98:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e9bc14
	if (cr6.eq) goto loc_82E9BC14;
	// mr r11,r29
	r11.u64 = r29.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// subf r10,r29,r10
	ctx.r10.u64 = ctx.r10.u64 - r29.u64;
loc_82E9BAAC:
	// lwax r9,r11,r10
	ctx.r9.s64 = int32_t(REX_LOAD_U32(r11.u32 + ctx.r10.u32));
	// std r9,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e9baac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E9BAAC;
	// b 0x82e9bc14
	goto loc_82E9BC14;
loc_82E9BAD0:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// li r9,4
	ctx.r9.s64 = 4;
	// bgt cr6,0x82e9bae0
	if (cr6.gt) goto loc_82E9BAE0;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_82E9BAE0:
	// cmplwi cr6,r7,4
	cr6.compare<uint32_t>(ctx.r7.u32, 4, xer);
	// li r3,4
	ctx.r3.s64 = 4;
	// bgt cr6,0x82e9baf0
	if (cr6.gt) goto loc_82E9BAF0;
	// mr r3,r7
	ctx.r3.u64 = ctx.r7.u64;
loc_82E9BAF0:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e9bc14
	if (cr6.eq) goto loc_82E9BC14;
	// mr r11,r29
	r11.u64 = r29.u64;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E9BB00:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e9bb34
	if (cr6.eq) goto loc_82E9BB34;
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
loc_82E9BB14:
	// lwzu r6,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r6.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// std r6,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r6.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfsu f0,4(r7)
	ea = 4 + ctx.r7.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82e9bb14
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E9BB14;
loc_82E9BB34:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// bne 0x82e9bb00
	if (!cr0.eq) goto loc_82E9BB00;
	// b 0x82e9bc14
	goto loc_82E9BC14;
loc_82E9BB48:
	// lwz r8,24(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r8,1
	cr6.compare<uint32_t>(ctx.r8.u32, 1, xer);
	// bne cr6,0x82e9bba0
	if (!cr6.eq) goto loc_82E9BBA0;
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// li r9,16
	ctx.r9.s64 = 16;
	// bgt cr6,0x82e9bb68
	if (cr6.gt) goto loc_82E9BB68;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_82E9BB68:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e9bc14
	if (cr6.eq) goto loc_82E9BC14;
	// mr r11,r29
	r11.u64 = r29.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// subf r10,r29,r10
	ctx.r10.u64 = ctx.r10.u64 - r29.u64;
loc_82E9BB7C:
	// lwax r9,r11,r10
	ctx.r9.s64 = int32_t(REX_LOAD_U32(r11.u32 + ctx.r10.u32));
	// std r9,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r9.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e9bb7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E9BB7C;
	// b 0x82e9bc14
	goto loc_82E9BC14;
loc_82E9BBA0:
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// li r9,4
	ctx.r9.s64 = 4;
	// bgt cr6,0x82e9bbb0
	if (cr6.gt) goto loc_82E9BBB0;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_82E9BBB0:
	// cmplwi cr6,r8,4
	cr6.compare<uint32_t>(ctx.r8.u32, 4, xer);
	// li r3,4
	ctx.r3.s64 = 4;
	// bgt cr6,0x82e9bbc0
	if (cr6.gt) goto loc_82E9BBC0;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
loc_82E9BBC0:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82e9bc14
	if (cr6.eq) goto loc_82E9BC14;
	// mr r11,r29
	r11.u64 = r29.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E9BBD0:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82e9bc04
	if (cr6.eq) goto loc_82E9BC04;
	// addi r7,r11,-4
	ctx.r7.s64 = r11.s64 + -4;
	// mtctr r3
	ctr.u64 = ctx.r3.u64;
	// addi r8,r10,-4
	ctx.r8.s64 = ctx.r10.s64 + -4;
loc_82E9BBE4:
	// lwzu r6,4(r8)
	ea = 4 + ctx.r8.u32;
	ctx.r6.u64 = REX_LOAD_U32(ea);
	ctx.r8.u32 = ea;
	// extsw r6,r6
	ctx.r6.s64 = ctx.r6.s32;
	// std r6,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, ctx.r6.u64);
	// lfd f0,96(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// stfsu f0,4(r7)
	ea = 4 + ctx.r7.u32;
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r7.u32 = ea;
	// bdnz 0x82e9bbe4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E9BBE4;
loc_82E9BC04:
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// bne 0x82e9bbd0
	if (!cr0.eq) goto loc_82E9BBD0;
loc_82E9BC14:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82F0C008) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mulli r10,r4,40
	ctx.r10.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(40));
	// stw r4,284(r1)
	REX_STORE_U32(ctx.r1.u32 + 284, ctx.r4.u32);
	// lwzx r9,r10,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// rlwinm r4,r9,0,15,28
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x1FFF8;
	// mr r17,r3
	r17.u64 = ctx.r3.u64;
	// add r21,r10,r11
	r21.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82f0ad50
	sub_82F0AD50(ctx, base);
	// lwz r11,16(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 16);
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// stw r3,28(r21)
	REX_STORE_U32(r21.u32 + 28, ctx.r3.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f0c058
	if (cr6.eq) goto loc_82F0C058;
	// lwz r6,64(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 64);
	// b 0x82f0c05c
	goto loc_82F0C05C;
loc_82F0C058:
	// li r6,0
	ctx.r6.s64 = 0;
loc_82F0C05C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82f0c06c
	if (cr6.eq) goto loc_82F0C06C;
	// lwz r5,60(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 60);
	// b 0x82f0c08c
	goto loc_82F0C08C;
loc_82F0C06C:
	// lwz r11,0(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 0);
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// bne cr6,0x82f0c088
	if (!cr6.eq) goto loc_82F0C088;
	// lwz r11,28(r17)
	r11.u64 = REX_LOAD_U32(r17.u32 + 28);
	// lwz r5,56(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 56);
	// b 0x82f0c08c
	goto loc_82F0C08C;
loc_82F0C088:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82F0C08C:
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// lwz r4,20(r21)
	ctx.r4.u64 = REX_LOAD_U32(r21.u32 + 20);
	// bl 0x82f0be10
	sub_82F0BE10(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// li r23,0
	r23.s64 = 0;
	// li r16,0
	r16.s64 = 0;
	// li r15,0
	r15.s64 = 0;
	// li r14,0
	r14.s64 = 0;
loc_82F0C0AC:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f0c0cc
	if (!cr6.eq) goto loc_82F0C0CC;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82f73dc0
	sub_82F73DC0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// li r11,1
	r11.s64 = 1;
	// beq 0x82f0c0d0
	if (cr0.eq) goto loc_82F0C0D0;
loc_82F0C0CC:
	// li r11,0
	r11.s64 = 0;
loc_82F0C0D0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f0c514
	if (!cr0.eq) goto loc_82F0C514;
	// rlwinm r11,r23,3,0,28
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 3) & 0xFFFFFFF8;
	// lbz r9,32(r24)
	ctx.r9.u64 = REX_LOAD_U8(r24.u32 + 32);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// add r11,r11,r18
	r11.u64 = r11.u64 + r18.u64;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwimi r9,r10,0,0,30
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE) | (ctx.r9.u64 & 0xFFFFFFFF00000001);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// bl 0x82f73e18
	sub_82F73E18(ctx, base);
	// li r19,0
	r19.s64 = 0;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,30
	cr6.compare<int32_t>(ctx.r3.s32, 30, xer);
	// stb r19,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r19.u8);
	// bgt cr6,0x82f0c148
	if (cr6.gt) goto loc_82F0C148;
	// cmpwi cr6,r3,29
	cr6.compare<int32_t>(ctx.r3.s32, 29, xer);
	// bge cr6,0x82f0c130
	if (!cr6.lt) goto loc_82F0C130;
	// cmpwi cr6,r3,24
	cr6.compare<int32_t>(ctx.r3.s32, 24, xer);
	// blt cr6,0x82f0c15c
	if (cr6.lt) goto loc_82F0C15C;
	// cmpwi cr6,r3,25
	cr6.compare<int32_t>(ctx.r3.s32, 25, xer);
	// ble cr6,0x82f0c130
	if (!cr6.gt) goto loc_82F0C130;
	// cmpwi cr6,r3,27
	cr6.compare<int32_t>(ctx.r3.s32, 27, xer);
	// bne cr6,0x82f0c15c
	if (!cr6.eq) goto loc_82F0C15C;
loc_82F0C130:
	// lwz r11,4(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 4);
	// rlwinm r11,r11,0,25,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x70;
	// cmplwi cr6,r11,112
	cr6.compare<uint32_t>(r11.u32, 112, xer);
	// bne cr6,0x82f0c4d0
	if (!cr6.eq) goto loc_82F0C4D0;
	// li r16,256
	r16.s64 = 256;
	// b 0x82f0c188
	goto loc_82F0C188;
loc_82F0C148:
	// cmpwi cr6,r20,33
	cr6.compare<int32_t>(r20.s32, 33, xer);
	// beq cr6,0x82f0c178
	if (cr6.eq) goto loc_82F0C178;
	// ble cr6,0x82f0c15c
	if (!cr6.gt) goto loc_82F0C15C;
	// cmpwi cr6,r20,37
	cr6.compare<int32_t>(r20.s32, 37, xer);
	// ble cr6,0x82f0c178
	if (!cr6.gt) goto loc_82F0C178;
loc_82F0C15C:
	// lwz r11,4(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 4);
	// rlwinm r11,r11,0,25,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x70;
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(r11.u32, 48, xer);
	// bne cr6,0x82f0c188
	if (!cr6.eq) goto loc_82F0C188;
	// li r4,3533
	ctx.r4.s64 = 3533;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0C178:
	// lwz r11,4(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 4);
	// rlwinm r11,r11,0,25,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x70;
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(r11.u32, 48, xer);
	// bne cr6,0x82f0c4dc
	if (!cr6.eq) goto loc_82F0C4DC;
loc_82F0C188:
	// lwz r4,12(r24)
	ctx.r4.u64 = REX_LOAD_U32(r24.u32 + 12);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82f0c280
	if (cr6.eq) goto loc_82F0C280;
	// clrlwi. r11,r15,24
	r11.u64 = r15.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f0c284
	if (!cr0.eq) goto loc_82F0C284;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82f68880
	sub_82F68880(ctx, base);
	// b 0x82f0c1ec
	goto loc_82F0C1EC;
loc_82F0C1A8:
	// lwz r30,8(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// cmpwi cr6,r11,18
	cr6.compare<int32_t>(r11.s32, 18, xer);
	// bne cr6,0x82f0c1e0
	if (!cr6.eq) goto loc_82F0C1E0;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x82f0c4e8
	if (!cr6.eq) goto loc_82F0C4E8;
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// lwz r4,16(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 16);
	// bl 0x82f688d0
	sub_82F688D0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f0c1f8
	if (!cr0.eq) goto loc_82F0C1F8;
loc_82F0C1E0:
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// bl 0x82f688a8
	sub_82F688A8(ctx, base);
loc_82F0C1EC:
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82f0c1a8
	if (!cr0.eq) goto loc_82F0C1A8;
	// b 0x82f0c284
	goto loc_82F0C284;
loc_82F0C1F8:
	// lwz r31,20(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 20);
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// lwz r11,4(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 4);
	// addi r7,r1,84
	ctx.r7.s64 = ctx.r1.s64 + 84;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// rlwinm r5,r11,28,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x7;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82f09c50
	sub_82F09C50(ctx, base);
	// lwz r10,0(r21)
	ctx.r10.u64 = REX_LOAD_U32(r21.u32 + 0);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lis r11,4080
	r11.s64 = 267386880;
	// lwz r8,4(r21)
	ctx.r8.u64 = REX_LOAD_U32(r21.u32 + 4);
	// rlwimi r10,r9,20,3,11
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 20) & 0x1FF00000) | (ctx.r10.u64 & 0xFFFFFFFFE00FFFFF);
	// stw r10,0(r21)
	REX_STORE_U32(r21.u32 + 0, ctx.r10.u32);
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// rlwimi r8,r9,4,25,27
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0x70) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFF8F);
	// rlwinm r9,r10,0,3,11
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x1FF00000;
	// stw r8,4(r21)
	REX_STORE_U32(r21.u32 + 4, ctx.r8.u32);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// ble cr6,0x82f0c25c
	if (!cr6.gt) goto loc_82F0C25C;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82f0bf08
	sub_82F0BF08(ctx, base);
loc_82F0C25C:
	// lwz r11,0(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 0);
	// clrlwi r10,r11,29
	ctx.r10.u64 = r11.u32 & 0x7;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82f0c4f0
	if (!cr6.eq) goto loc_82F0C4F0;
	// oris r11,r11,8
	r11.u64 = r11.u64 | 524288;
	// lbz r19,80(r1)
	r19.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// li r15,1
	r15.s64 = 1;
	// stw r11,0(r21)
	REX_STORE_U32(r21.u32 + 0, r11.u32);
	// b 0x82f0c284
	goto loc_82F0C284;
loc_82F0C280:
	// li r14,1
	r14.s64 = 1;
loc_82F0C284:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lwz r10,4(r24)
	ctx.r10.u64 = REX_LOAD_U32(r24.u32 + 4);
	// addi r31,r10,1
	r31.s64 = ctx.r10.s64 + 1;
	// lwz r25,28(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lwz r28,32(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 32);
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(r25.u32, 1, xer);
	// ble cr6,0x82f0c2a8
	if (!cr6.gt) goto loc_82F0C2A8;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(r28.u32, 4, xer);
	// bgt cr6,0x82f0c4fc
	if (cr6.gt) goto loc_82F0C4FC;
loc_82F0C2A8:
	// lwz r9,0(r21)
	ctx.r9.u64 = REX_LOAD_U32(r21.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// clrlwi r9,r9,29
	ctx.r9.u64 = ctx.r9.u32 & 0x7;
	// cmplwi cr6,r9,2
	cr6.compare<uint32_t>(ctx.r9.u32, 2, xer);
	// beq cr6,0x82f0c2e0
	if (cr6.eq) goto loc_82F0C2E0;
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(r25.u32, 1, xer);
	// ble cr6,0x82f0c2e0
	if (!cr6.gt) goto loc_82F0C2E0;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// not r11,r11
	r11.u64 = ~r11.u64;
	// rlwinm. r10,r11,22,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82f0c2e0
	if (cr0.eq) goto loc_82F0C2E0;
	// mr r11,r25
	r11.u64 = r25.u64;
	// mr r25,r28
	r25.u64 = r28.u64;
	// mr r28,r11
	r28.u64 = r11.u64;
loc_82F0C2E0:
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(r28.u32, 4, xer);
	// ble cr6,0x82f0c2f4
	if (!cr6.gt) goto loc_82F0C2F4;
	// addi r11,r28,3
	r11.s64 = r28.s64 + 3;
	// li r28,4
	r28.s64 = 4;
	// rlwinm r25,r11,30,2,31
	r25.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
loc_82F0C2F4:
	// lwz r11,4(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 4);
	// rlwinm r11,r11,28,29,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0x7;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bne cr6,0x82f0c31c
	if (!cr6.eq) goto loc_82F0C31C;
	// clrlwi. r9,r10,24
	ctx.r9.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82f0c508
	if (!cr0.eq) goto loc_82F0C508;
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(r25.u32, 1, xer);
	// bgt cr6,0x82f0c508
	if (cr6.gt) goto loc_82F0C508;
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(r28.u32, 1, xer);
	// bgt cr6,0x82f0c508
	if (cr6.gt) goto loc_82F0C508;
loc_82F0C31C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82f0c32c
	if (!cr6.eq) goto loc_82F0C32C;
	// mr r25,r31
	r25.u64 = r31.u64;
	// li r28,1
	r28.s64 = 1;
loc_82F0C32C:
	// mr r5,r16
	ctx.r5.u64 = r16.u64;
	// lwz r26,8(r24)
	r26.u64 = REX_LOAD_U32(r24.u32 + 8);
	// clrlwi. r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// add r16,r25,r16
	r16.u64 = r25.u64 + r16.u64;
	// mr r22,r23
	r22.u64 = r23.u64;
	// bne 0x82f0c3cc
	if (!cr0.eq) goto loc_82F0C3CC;
loc_82F0C344:
	// cmplw cr6,r31,r28
	cr6.compare<uint32_t>(r31.u32, r28.u32, xer);
	// mr r30,r31
	r30.u64 = r31.u64;
	// blt cr6,0x82f0c354
	if (cr6.lt) goto loc_82F0C354;
	// mr r30,r28
	r30.u64 = r28.u64;
loc_82F0C354:
	// rlwinm r11,r23,3,0,28
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r31,r30,r31
	r31.u64 = r31.u64 - r30.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// add r29,r11,r18
	r29.u64 = r11.u64 + r18.u64;
loc_82F0C364:
	// mr r8,r19
	ctx.r8.u64 = r19.u64;
	// mr r7,r20
	ctx.r7.u64 = r20.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// bl 0x82f09bb0
	sub_82F09BB0(ctx, base);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82f0c39c
	if (cr6.eq) goto loc_82F0C39C;
	// lwz r11,20(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// bge cr6,0x82f0c39c
	if (!cr6.lt) goto loc_82F0C39C;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwimi r10,r11,27,1,4
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x78000000) | (ctx.r10.u64 & 0xFFFFFFFF87FFFFFF);
	// oris r11,r10,1024
	r11.u64 = ctx.r10.u64 | 67108864;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_82F0C39C:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// bne 0x82f0c364
	if (!cr0.eq) goto loc_82F0C364;
	// lwz r11,20(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 20);
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,20(r24)
	REX_STORE_U32(r24.u32 + 20, r11.u32);
	// bne cr6,0x82f0c344
	if (!cr6.eq) goto loc_82F0C344;
	// b 0x82f0c47c
	goto loc_82F0C47C;
loc_82F0C3CC:
	// lwz r27,20(r24)
	r27.u64 = REX_LOAD_U32(r24.u32 + 20);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
loc_82F0C3D8:
	// cmplw cr6,r31,r25
	cr6.compare<uint32_t>(r31.u32, r25.u32, xer);
	// mr r30,r31
	r30.u64 = r31.u64;
	// blt cr6,0x82f0c3e8
	if (cr6.lt) goto loc_82F0C3E8;
	// mr r30,r25
	r30.u64 = r25.u64;
loc_82F0C3E8:
	// rlwinm r11,r23,3,0,28
	r11.u64 = __builtin_rotateleft64(r23.u32 | (r23.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r31,r30,r31
	r31.u64 = r31.u64 - r30.u64;
	// add r29,r11,r18
	r29.u64 = r11.u64 + r18.u64;
loc_82F0C3F4:
	// mr r8,r19
	ctx.r8.u64 = r19.u64;
	// mr r7,r20
	ctx.r7.u64 = r20.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// bl 0x82f09bb0
	sub_82F09BB0(ctx, base);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82f0c438
	if (cr6.eq) goto loc_82F0C438;
	// lwz r11,20(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 20);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// bge cr6,0x82f0c42c
	if (!cr6.lt) goto loc_82F0C42C;
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// rlwimi r10,r11,27,1,4
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x78000000) | (ctx.r10.u64 & 0xFFFFFFFF87FFFFFF);
	// oris r11,r10,1024
	r11.u64 = ctx.r10.u64 | 67108864;
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
loc_82F0C42C:
	// lwz r11,20(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 20);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,20(r24)
	REX_STORE_U32(r24.u32 + 20, r11.u32);
loc_82F0C438:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// bne 0x82f0c3f4
	if (!cr0.eq) goto loc_82F0C3F4;
	// rlwinm r6,r6,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r27,20(r24)
	REX_STORE_U32(r24.u32 + 20, r27.u32);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82f0c3d8
	if (!cr6.eq) goto loc_82F0C3D8;
	// lwz r11,0(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 0);
	// lwz r27,284(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 284);
	// oris r11,r11,16384
	r11.u64 = r11.u64 | 1073741824;
	// stw r11,0(r21)
	REX_STORE_U32(r21.u32 + 0, r11.u32);
	// lwz r11,20(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 20);
	// add r11,r25,r11
	r11.u64 = r25.u64 + r11.u64;
	// stw r11,20(r24)
	REX_STORE_U32(r24.u32 + 20, r11.u32);
loc_82F0C47C:
	// cmplwi cr6,r25,1
	cr6.compare<uint32_t>(r25.u32, 1, xer);
	// ble cr6,0x82f0c4c4
	if (!cr6.gt) goto loc_82F0C4C4;
	// cmplw cr6,r22,r23
	cr6.compare<uint32_t>(r22.u32, r23.u32, xer);
	// bge cr6,0x82f0c4c4
	if (!cr6.lt) goto loc_82F0C4C4;
	// rlwinm r11,r22,3,0,28
	r11.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r10,r22,r23
	ctx.r10.u64 = r23.u64 - r22.u64;
	// add r11,r11,r18
	r11.u64 = r11.u64 + r18.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82F0C4A0:
	// lwz r10,-4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + -4);
	// clrlwi r10,r10,28
	ctx.r10.u64 = ctx.r10.u32 & 0xF;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bne cr6,0x82f0c4bc
	if (!cr6.eq) goto loc_82F0C4BC;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82F0C4BC:
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// bdnz 0x82f0c4a0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82F0C4A0;
loc_82F0C4C4:
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r24)
	REX_STORE_U32(r24.u32 + 4, r11.u32);
	// b 0x82f0c0ac
	goto loc_82F0C0AC;
loc_82F0C4D0:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0C4DC:
	// li r4,3533
	ctx.r4.s64 = 3533;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0C4E8:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0C4F0:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0C4FC:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0C508:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82F0C514:
	// lwz r11,0(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 0);
	// rlwinm r11,r11,29,18,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x3FFF;
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// bne cr6,0x82f0c5c4
	if (!cr6.eq) goto loc_82F0C5C4;
	// clrlwi. r11,r14,24
	r11.u64 = r14.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f0c534
	if (cr0.eq) goto loc_82F0C534;
	// clrlwi. r11,r15,24
	r11.u64 = r15.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82f0c5c4
	if (!cr0.eq) goto loc_82F0C5C4;
loc_82F0C534:
	// lwz r10,1004(r17)
	ctx.r10.u64 = REX_LOAD_U32(r17.u32 + 1004);
	// addi r11,r17,972
	r11.s64 = r17.s64 + 972;
	// cmplwi cr6,r16,256
	cr6.compare<uint32_t>(r16.u32, 256, xer);
	// mr r11,r16
	r11.u64 = r16.u64;
	// stw r10,0(r24)
	REX_STORE_U32(r24.u32 + 0, ctx.r10.u32);
	// stw r24,1004(r17)
	REX_STORE_U32(r17.u32 + 1004, r24.u32);
	// blt cr6,0x82f0c554
	if (cr6.lt) goto loc_82F0C554;
	// li r11,256
	r11.s64 = 256;
loc_82F0C554:
	// lwz r10,4(r21)
	ctx.r10.u64 = REX_LOAD_U32(r21.u32 + 4);
	// rlwimi r10,r11,16,7,15
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 16) & 0x1FF0000) | (ctx.r10.u64 & 0xFFFFFFFFFE00FFFF);
	// rlwinm. r11,r10,0,25,27
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x70;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r10,4(r21)
	REX_STORE_U32(r21.u32 + 4, ctx.r10.u32);
	// bne 0x82f0c5bc
	if (!cr0.eq) goto loc_82F0C5BC;
	// lwz r11,0(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// rlwinm. r11,r11,0,15,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1FFF8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f0c5bc
	if (cr0.eq) goto loc_82F0C5BC;
	// li r11,0
	r11.s64 = 0;
loc_82F0C57C:
	// lwz r9,28(r21)
	ctx.r9.u64 = REX_LOAD_U32(r21.u32 + 28);
	// li r8,1
	ctx.r8.s64 = 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwzx r7,r9,r11
	ctx.r7.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// rlwimi r7,r8,18,12,13
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 18) & 0xC0000) | (ctx.r7.u64 & 0xFFFFFFFFFFF3FFFF);
	// stwx r7,r9,r11
	REX_STORE_U32(ctx.r9.u32 + r11.u32, ctx.r7.u32);
	// lwz r9,28(r21)
	ctx.r9.u64 = REX_LOAD_U32(r21.u32 + 28);
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r8,r8,0,12,5
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFFFC0FFFFF;
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// addi r11,r11,8
	r11.s64 = r11.s64 + 8;
	// lwz r9,0(r21)
	ctx.r9.u64 = REX_LOAD_U32(r21.u32 + 0);
	// rlwinm r9,r9,29,18,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 29) & 0x3FFF;
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// blt cr6,0x82f0c57c
	if (cr6.lt) goto loc_82F0C57C;
loc_82F0C5BC:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f30
	return;
loc_82F0C5C4:
	// li r4,4801
	ctx.r4.s64 = 4801;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
}

DEFINE_REX_FUNC(sub_82F90CB8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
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
	// mr r23,r6
	r23.u64 = ctx.r6.u64;
	// lwz r6,0(r4)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
	// mr r22,r8
	r22.u64 = ctx.r8.u64;
	// rlwinm r10,r6,16,26,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0x3F;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lis r7,-32239
	ctx.r7.s64 = -2112815104;
	// lwz r31,10816(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 10816);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// clrlwi r6,r6,16
	ctx.r6.u64 = ctx.r6.u32 & 0xFFFF;
	// cmplwi cr6,r10,25
	cr6.compare<uint32_t>(ctx.r10.u32, 25, xer);
	// addi r28,r9,28728
	r28.s64 = ctx.r9.s64 + 28728;
	// addi r29,r8,-23364
	r29.s64 = ctx.r8.s64 + -23364;
	// addi r27,r7,-7904
	r27.s64 = ctx.r7.s64 + -7904;
	// bge cr6,0x82f90d44
	if (!cr6.lt) goto loc_82F90D44;
	// rlwinm r10,r10,6,0,25
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 6) & 0xFFFFFFC0;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r10,r10,r6
	ctx.r10.u64 = ctx.r10.u64 + ctx.r6.u64;
	// addi r10,r10,4200
	ctx.r10.s64 = ctx.r10.s64 + 4200;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// rlwimi r9,r8,26,0,5
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 26) & 0xFC000000) | (ctx.r9.u64 & 0xFFFFFFFF03FFFFFF);
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// rotlwi r10,r9,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// rlwimi r10,r11,18,8,13
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 18) & 0xFC0000) | (ctx.r10.u64 & 0xFFFFFFFFFF03FFFF);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// b 0x82f90d98
	goto loc_82F90D98;
loc_82F90D44:
	// cmplwi cr6,r10,26
	cr6.compare<uint32_t>(ctx.r10.u32, 26, xer);
	// bne cr6,0x82f90d60
	if (!cr6.eq) goto loc_82F90D60;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r10,257
	ctx.r10.s64 = 257;
	// rlwimi r11,r10,23,0,5
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0xFC000000) | (r11.u64 & 0xFFFFFFFF03FFFFFF);
	// rlwimi r11,r10,23,8,13
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 23) & 0xFC0000) | (r11.u64 & 0xFFFFFFFFFF03FFFF);
	// b 0x82f90d78
	goto loc_82F90D78;
loc_82F90D60:
	// cmplwi cr6,r10,27
	cr6.compare<uint32_t>(ctx.r10.u32, 27, xer);
	// bne cr6,0x82f90d80
	if (!cr6.eq) goto loc_82F90D80;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r10,8481
	ctx.r10.s64 = 8481;
	// rlwimi r11,r10,18,0,5
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0xFC000000) | (r11.u64 & 0xFFFFFFFF03FFFFFF);
	// rlwimi r11,r10,18,8,13
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0xFC0000) | (r11.u64 & 0xFFFFFFFFFF03FFFF);
loc_82F90D78:
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x82f90d98
	goto loc_82F90D98;
loc_82F90D80:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,1865
	ctx.r7.s64 = 1865;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F90D98:
	// lhz r11,0(r25)
	r11.u64 = REX_LOAD_U16(r25.u32 + 0);
	// clrlwi r11,r11,26
	r11.u64 = r11.u32 & 0x3F;
	// cmplwi cr6,r11,27
	cr6.compare<uint32_t>(r11.u32, 27, xer);
	// bgt cr6,0x82f90e08
	if (cr6.gt) goto loc_82F90E08;
	// lis r12,-32239
	r12.s64 = -2112815104;
	// addi r12,r12,-7656
	r12.s64 = r12.s64 + -7656;
	// lbzx r0,r12,r11
	r0.u64 = REX_LOAD_U8(r12.u32 + r11.u32);
	// lis r12,-32007
	r12.s64 = -2097610752;
	// nop 
	// addi r12,r12,3536
	r12.s64 = r12.s64 + 3536;
	// nop 
	// add r12,r12,r0
	r12.u64 = r12.u64 + r0.u64;
	// mtctr r12
	ctr.u64 = r12.u64;
	// bctr 
	switch (r11.u32) {
	case 0:
		goto loc_82F90E00;
	case 1:
		goto loc_82F90E00;
	case 2:
		goto loc_82F90E00;
	case 3:
		goto loc_82F90E20;
	case 4:
		goto loc_82F90E20;
	case 5:
		goto loc_82F90E20;
	case 6:
		goto loc_82F90E00;
	case 7:
		goto loc_82F90E20;
	case 8:
		goto loc_82F90E00;
	case 9:
		goto loc_82F90E00;
	case 10:
		goto loc_82F90E00;
	case 11:
		goto loc_82F90E08;
	case 12:
		goto loc_82F90E08;
	case 13:
		goto loc_82F90E20;
	case 14:
		goto loc_82F90DD0;
	case 15:
		goto loc_82F90DF8;
	case 16:
		goto loc_82F90DF8;
	case 17:
		goto loc_82F90DF8;
	case 18:
		goto loc_82F90DF8;
	case 19:
		goto loc_82F90DF8;
	case 20:
		goto loc_82F90E00;
	case 21:
		goto loc_82F90E00;
	case 22:
		goto loc_82F90E00;
	case 23:
		goto loc_82F90DF8;
	case 24:
		goto loc_82F90DF8;
	case 25:
		goto loc_82F90E08;
	case 26:
		goto loc_82F90DDC;
	case 27:
		goto loc_82F90DDC;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82F90DD0:
	// li r4,1
	ctx.r4.s64 = 1;
loc_82F90DD4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82f90798
	sub_82F90798(ctx, base);
loc_82F90DDC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// oris r11,r11,1
	r11.u64 = r11.u64 | 65536;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,1640(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 1640);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,1640(r30)
	REX_STORE_U32(r30.u32 + 1640, r11.u32);
	// b 0x82f90e20
	goto loc_82F90E20;
loc_82F90DF8:
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82f90dd4
	goto loc_82F90DD4;
loc_82F90E00:
	// li r7,1944
	ctx.r7.s64 = 1944;
	// b 0x82f90e0c
	goto loc_82F90E0C;
loc_82F90E08:
	// li r7,1949
	ctx.r7.s64 = 1949;
loc_82F90E0C:
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F90E20:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r10,1
	ctx.r10.s64 = 65536;
	// rlwinm r9,r11,0,15,15
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10000;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82f90e3c
	if (!cr6.eq) goto loc_82F90E3C;
	// rlwinm r11,r11,0,14,7
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFF03FFFF;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82F90E3C:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// rlwinm. r11,r11,0,9,9
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f90f90
	if (cr0.eq) goto loc_82F90F90;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// bne cr6,0x82f90e6c
	if (!cr6.eq) goto loc_82F90E6C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-6956
	ctx.r5.s64 = r11.s64 + -6956;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,1965
	ctx.r7.s64 = 1965;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F90E6C:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// clrlwi r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// blt cr6,0x82f90e98
	if (cr6.lt) goto loc_82F90E98;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-7004
	ctx.r5.s64 = r11.s64 + -7004;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,1968
	ctx.r7.s64 = 1968;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F90E98:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// rlwinm r11,r11,0,28,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC;
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82f90ec4
	if (cr6.lt) goto loc_82F90EC4;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-7052
	ctx.r5.s64 = r11.s64 + -7052;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,1969
	ctx.r7.s64 = 1969;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F90EC4:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// rlwinm r11,r11,0,26,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x30;
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, xer);
	// blt cr6,0x82f90ef0
	if (cr6.lt) goto loc_82F90EF0;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-7100
	ctx.r5.s64 = r11.s64 + -7100;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,1970
	ctx.r7.s64 = 1970;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F90EF0:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// rlwinm r11,r11,0,24,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xC0;
	// cmplwi cr6,r11,128
	cr6.compare<uint32_t>(r11.u32, 128, xer);
	// blt cr6,0x82f90f1c
	if (cr6.lt) goto loc_82F90F1C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-7148
	ctx.r5.s64 = r11.s64 + -7148;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,1971
	ctx.r7.s64 = 1971;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F90F1C:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// rlwimi r10,r11,31,26,26
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x20) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFDF);
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// rlwimi r9,r10,31,27,28
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x18) | (ctx.r9.u64 & 0xFFFFFFFFFFFFFFE7);
	// rlwinm r10,r9,31,28,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0xE;
	// or r11,r10,r11
	r11.u64 = ctx.r10.u64 | r11.u64;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// beq cr6,0x82f90f58
	if (cr6.eq) goto loc_82F90F58;
	// rlwimi r10,r11,12,16,19
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 12) & 0xF000) | (ctx.r10.u64 & 0xFFFFFFFFFFFF0FFF);
	// rlwinm r11,r10,0,24,19
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFF0FF;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x82f90f6c
	goto loc_82F90F6C;
loc_82F90F58:
	// rlwinm r10,r10,0,20,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFF0FFF;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// rotlwi r10,r10,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// rlwimi r10,r11,8,20,23
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xF00) | (ctx.r10.u64 & 0xFFFFFFFFFFFFF0FF);
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
loc_82F90F6C:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// beq cr6,0x82f90f84
	if (cr6.eq) goto loc_82F90F84;
	// rlwimi r10,r11,31,24,24
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x80) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF7F);
	// b 0x82f90f88
	goto loc_82F90F88;
loc_82F90F84:
	// rlwimi r10,r11,30,25,25
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x40) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFBF);
loc_82F90F88:
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// b 0x82f90fb0
	goto loc_82F90FB0;
loc_82F90F90:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// li r10,15
	ctx.r10.s64 = 15;
	// beq cr6,0x82f90fa8
	if (cr6.eq) goto loc_82F90FA8;
	// rlwimi r11,r10,12,16,25
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 12) & 0xFFC0) | (r11.u64 & 0xFFFFFFFFFFFF003F);
	// b 0x82f90fac
	goto loc_82F90FAC;
loc_82F90FA8:
	// rlwimi r11,r10,8,16,25
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFC0) | (r11.u64 & 0xFFFFFFFFFFFF003F);
loc_82F90FAC:
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82F90FB0:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// rlwinm. r11,r11,0,8,8
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x800000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82f90ff4
	if (cr0.eq) goto loc_82F90FF4;
	// lhz r11,0(r23)
	r11.u64 = REX_LOAD_U16(r23.u32 + 0);
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x82f90fe8
	if (cr6.eq) goto loc_82F90FE8;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r11,-7192
	ctx.r5.s64 = r11.s64 + -7192;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r7,2021
	ctx.r7.s64 = 2021;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82F90FE8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// oris r11,r11,514
	r11.u64 = r11.u64 | 33685504;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82F90FF4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x82f91008
	if (cr6.eq) goto loc_82F91008;
	// ori r11,r11,24
	r11.u64 = r11.u64 | 24;
	// b 0x82f9100c
	goto loc_82F9100C;
loc_82F91008:
	// rlwinm r11,r11,0,29,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFE7;
loc_82F9100C:
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82FBF810) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32239
	r11.s64 = -2112815104;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f0,-6128(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -6128);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r5)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r5.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FC06C0) {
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
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r29,r11,28728
	r29.s64 = r11.s64 + 28728;
	// addi r28,r10,6248
	r28.s64 = ctx.r10.s64 + 6248;
	// bne cr6,0x82fc0714
	if (!cr6.eq) goto loc_82FC0714;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,29056
	ctx.r5.s64 = r11.s64 + 29056;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,677
	ctx.r7.s64 = 677;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC0714:
	// cmpwi cr6,r30,16
	cr6.compare<int32_t>(r30.s32, 16, xer);
	// blt cr6,0x82fc0738
	if (cr6.lt) goto loc_82FC0738;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,6916
	ctx.r5.s64 = r11.s64 + 6916;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,678
	ctx.r7.s64 = 678;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC0738:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bge cr6,0x82fc075c
	if (!cr6.lt) goto loc_82FC075C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r11,6904
	ctx.r5.s64 = r11.s64 + 6904;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// li r7,679
	ctx.r7.s64 = 679;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FC075C:
	// li r4,135
	ctx.r4.s64 = 135;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82edbc58
	sub_82EDBC58(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,12
	ctx.r4.s64 = 12;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82edbf60
	sub_82EDBF60(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// bne cr6,0x82fc07ec
	if (!cr6.eq) goto loc_82FC07EC;
	// cmplwi cr6,r29,2
	cr6.compare<uint32_t>(r29.u32, 2, xer);
	// bne cr6,0x82fc07ec
	if (!cr6.eq) goto loc_82FC07EC;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82fc07a8
	if (cr6.eq) goto loc_82FC07A8;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82edc268
	sub_82EDC268(ctx, base);
loc_82FC07A8:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82fc07e4
	if (cr6.eq) goto loc_82FC07E4;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82fc07e4
	if (cr6.eq) goto loc_82FC07E4;
	// lis r11,-31965
	r11.s64 = -2094858240;
	// mtctr r26
	ctr.u64 = r26.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,26152
	r11.s64 = r11.s64 + 26152;
	// addi r4,r10,6344
	ctx.r4.s64 = ctx.r10.s64 + 6344;
	// li r8,1
	ctx.r8.s64 = 1;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r5,12(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 12);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FC07E4:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82fc0848
	goto loc_82FC0848;
loc_82FC07EC:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82fc0808
	if (cr6.eq) goto loc_82FC0808;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82edc268
	sub_82EDC268(ctx, base);
loc_82FC0808:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82fc0844
	if (cr6.eq) goto loc_82FC0844;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82fc0844
	if (cr6.eq) goto loc_82FC0844;
	// lis r11,-31965
	r11.s64 = -2094858240;
	// mtctr r26
	ctr.u64 = r26.u64;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// addi r11,r11,26152
	r11.s64 = r11.s64 + 26152;
	// addi r4,r10,6344
	ctx.r4.s64 = ctx.r10.s64 + 6344;
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r5,12(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 12);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82FC0844:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FC0848:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82FD6888) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// li r11,0
	r11.s64 = 0;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FD7898) {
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
	// lwz r9,28(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32239
	ctx.r10.s64 = -2112815104;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// addi r31,r11,28728
	r31.s64 = r11.s64 + 28728;
	// addi r30,r10,15976
	r30.s64 = ctx.r10.s64 + 15976;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bge cr6,0x82fd78e4
	if (!cr6.lt) goto loc_82FD78E4;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,16580
	ctx.r5.s64 = r11.s64 + 16580;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r7,1432
	ctx.r7.s64 = 1432;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FD78E4:
	// lwz r11,36(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82fd790c
	if (cr6.eq) goto loc_82FD790C;
	// lis r11,-32239
	r11.s64 = -2112815104;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// addi r5,r11,16532
	ctx.r5.s64 = r11.s64 + 16532;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r7,1433
	ctx.r7.s64 = 1433;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FD790C:
	// lwz r11,48(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 48);
	// li r30,0
	r30.s64 = 0;
	// lwz r27,4(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// ble cr6,0x82fd79fc
	if (!cr6.gt) goto loc_82FD79FC;
	// li r28,0
	r28.s64 = 0;
loc_82FD7924:
	// lwz r3,48(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 48);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bge cr6,0x82fd7940
	if (!cr6.lt) goto loc_82FD7940;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r28
	ctx.r3.u64 = r11.u64 + r28.u64;
	// b 0x82fd7948
	goto loc_82FD7948;
loc_82FD7940:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
loc_82FD7948:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// lwz r3,48(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 48);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bge cr6,0x82fd7978
	if (!cr6.lt) goto loc_82FD7978;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r28
	ctx.r3.u64 = r11.u64 + r28.u64;
	// b 0x82fd7980
	goto loc_82FD7980;
loc_82FD7978:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
loc_82FD7980:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,28(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 28);
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmpw cr6,r11,r10
	cr6.compare<int32_t>(r11.s32, ctx.r10.s32, xer);
	// bge cr6,0x82fd79d0
	if (!cr6.lt) goto loc_82FD79D0;
	// lwz r3,48(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 48);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bge cr6,0x82fd79b8
	if (!cr6.lt) goto loc_82FD79B8;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r28
	ctx.r3.u64 = r11.u64 + r28.u64;
	// b 0x82fd79c0
	goto loc_82FD79C0;
loc_82FD79B8:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
loc_82FD79C0:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,28(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 28);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
loc_82FD79D0:
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82fd79ec
	if (!cr6.eq) goto loc_82FD79EC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82fd77f0
	sub_82FD77F0(ctx, base);
loc_82FD79EC:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmpw cr6,r30,r27
	cr6.compare<int32_t>(r30.s32, r27.s32, xer);
	// blt cr6,0x82fd7924
	if (cr6.lt) goto loc_82FD7924;
loc_82FD79FC:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82FE5940) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x82fe4fa0
	sub_82FE4FA0(ctx, base);
	// lis r11,-32238
	r11.s64 = -2112749568;
	// li r31,0
	r31.s64 = 0;
	// li r30,1
	r30.s64 = 1;
	// addi r11,r11,-30888
	r11.s64 = r11.s64 + -30888;
	// stw r31,172(r3)
	REX_STORE_U32(ctx.r3.u32 + 172, r31.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r30,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r30.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// li r4,30
	ctx.r4.s64 = 30;
	// stw r30,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r30.u32);
	// stw r10,176(r3)
	REX_STORE_U32(ctx.r3.u32 + 176, ctx.r10.u32);
	// stw r31,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, r31.u32);
	// stw r31,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, r31.u32);
	// stw r31,108(r3)
	REX_STORE_U32(ctx.r3.u32 + 108, r31.u32);
	// stw r31,104(r3)
	REX_STORE_U32(ctx.r3.u32 + 104, r31.u32);
	// lwz r3,1452(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 1452);
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// li r5,30
	ctx.r5.s64 = 30;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// li r10,7
	ctx.r10.s64 = 7;
	// sth r30,14(r28)
	REX_STORE_U16(r28.u32 + 14, r30.u16);
	// sth r11,0(r28)
	REX_STORE_U16(r28.u32 + 0, r11.u16);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// sth r11,2(r28)
	REX_STORE_U16(r28.u32 + 2, r11.u16);
	// sth r11,4(r28)
	REX_STORE_U16(r28.u32 + 4, r11.u16);
	// sth r10,6(r28)
	REX_STORE_U16(r28.u32 + 6, ctx.r10.u16);
	// sth r10,8(r28)
	REX_STORE_U16(r28.u32 + 8, ctx.r10.u16);
	// sth r11,10(r28)
	REX_STORE_U16(r28.u32 + 10, r11.u16);
	// sth r11,12(r28)
	REX_STORE_U16(r28.u32 + 12, r11.u16);
	// sth r31,16(r28)
	REX_STORE_U16(r28.u32 + 16, r31.u16);
	// sth r30,18(r28)
	REX_STORE_U16(r28.u32 + 18, r30.u16);
	// sth r31,22(r28)
	REX_STORE_U16(r28.u32 + 22, r31.u16);
	// sth r31,24(r28)
	REX_STORE_U16(r28.u32 + 24, r31.u16);
	// sth r31,26(r28)
	REX_STORE_U16(r28.u32 + 26, r31.u16);
	// sth r31,28(r28)
	REX_STORE_U16(r28.u32 + 28, r31.u16);
	// sth r31,20(r28)
	REX_STORE_U16(r28.u32 + 20, r31.u16);
	// stw r28,184(r29)
	REX_STORE_U32(r29.u32 + 184, r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FF3FF0) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r21,r6
	r21.u64 = ctx.r6.u64;
	// bl 0x82ff39b8
	sub_82FF39B8(ctx, base);
	// lwz r27,1456(r21)
	r27.u64 = REX_LOAD_U32(r21.u32 + 1456);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82f9d358
	sub_82F9D358(ctx, base);
	// li r19,0
	r19.s64 = 0;
	// addic. r30,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r30.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// stw r27,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r27.u32);
	// beq 0x82ff4050
	if (cr0.eq) goto loc_82FF4050;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r4,1456(r21)
	ctx.r4.u64 = REX_LOAD_U32(r21.u32 + 1456);
	// bl 0x82fc1868
	sub_82FC1868(ctx, base);
	// b 0x82ff4054
	goto loc_82FF4054;
loc_82FF4050:
	// mr r30,r19
	r30.u64 = r19.u64;
loc_82FF4054:
	// stw r30,96(r20)
	REX_STORE_U32(r20.u32 + 96, r30.u32);
	// mr r7,r21
	ctx.r7.u64 = r21.u64;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r20
	ctx.r4.u64 = r20.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82ff3d60
	sub_82FF3D60(ctx, base);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// bl 0x82ff3b28
	sub_82FF3B28(ctx, base);
	// rlwinm r4,r31,3,0,28
	ctx.r4.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x82f9da68
	sub_82F9DA68(ctx, base);
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
	// mr r11,r19
	r11.u64 = r19.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// ble cr6,0x82ff40ac
	if (!cr6.gt) goto loc_82FF40AC;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
	// mtctr r31
	ctr.u64 = r31.u64;
loc_82FF409C:
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwu r19,8(r10)
	ea = 8 + ctx.r10.u32;
	REX_STORE_U32(ea, r19.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82ff409c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FF409C;
loc_82FF40AC:
	// lwz r11,96(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 96);
	// li r17,-1
	r17.s64 = -1;
	// mr r16,r19
	r16.u64 = r19.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82ff4494
	if (!cr6.gt) goto loc_82FF4494;
	// mr r15,r19
	r15.u64 = r19.u64;
loc_82FF40C8:
	// lwz r3,96(r20)
	ctx.r3.u64 = REX_LOAD_U32(r20.u32 + 96);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r16,r11
	cr6.compare<uint32_t>(r16.u32, r11.u32, xer);
	// bge cr6,0x82ff40e4
	if (!cr6.lt) goto loc_82FF40E4;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r15
	ctx.r3.u64 = r11.u64 + r15.u64;
	// b 0x82ff40ec
	goto loc_82FF40EC;
loc_82FF40E4:
	// mr r4,r16
	ctx.r4.u64 = r16.u64;
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
loc_82FF40EC:
	// lwz r22,0(r3)
	r22.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r29,1
	r29.s64 = 1;
	// mr r31,r19
	r31.u64 = r19.u64;
	// lwz r3,4(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 4);
	// lwz r24,0(r22)
	r24.u64 = REX_LOAD_U32(r22.u32 + 0);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82ff418c
	if (cr6.eq) goto loc_82FF418C;
	// mr r30,r19
	r30.u64 = r19.u64;
loc_82FF4110:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bge cr6,0x82ff4128
	if (!cr6.lt) goto loc_82FF4128;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// b 0x82ff4130
	goto loc_82FF4130;
loc_82FF4128:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
loc_82FF4130:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r10,r19
	ctx.r10.u64 = r19.u64;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// ble cr6,0x82ff4174
	if (!cr6.gt) goto loc_82FF4174;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r18
	r11.u64 = r11.u64 + r18.u64;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
loc_82FF414C:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x82ff4170
	if (!cr6.eq) goto loc_82FF4170;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// li r9,1
	ctx.r9.s64 = 1;
	// cmpw cr6,r10,r24
	cr6.compare<int32_t>(ctx.r10.s32, r24.s32, xer);
	// stwu r9,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	r11.u32 = ea;
	// blt cr6,0x82ff414c
	if (cr6.lt) goto loc_82FF414C;
	// b 0x82ff4174
	goto loc_82FF4174;
loc_82FF4170:
	// mr r29,r19
	r29.u64 = r19.u64;
loc_82FF4174:
	// lwz r3,4(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 4);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x82ff4110
	if (cr6.lt) goto loc_82FF4110;
loc_82FF418C:
	// clrlwi. r10,r29,24
	ctx.r10.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82ff4218
	if (!cr0.eq) goto loc_82FF4218;
	// mr r31,r19
	r31.u64 = r19.u64;
	// beq cr6,0x82ff447c
	if (cr6.eq) goto loc_82FF447C;
	// mr r30,r19
	r30.u64 = r19.u64;
loc_82FF41A4:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bge cr6,0x82ff41bc
	if (!cr6.lt) goto loc_82FF41BC;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// b 0x82ff41c4
	goto loc_82FF41C4;
loc_82FF41BC:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
loc_82FF41C4:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r10,r19
	ctx.r10.u64 = r19.u64;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// ble cr6,0x82ff41fc
	if (!cr6.gt) goto loc_82FF41FC;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r18
	r11.u64 = r11.u64 + r18.u64;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
loc_82FF41E0:
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// bne cr6,0x82ff41fc
	if (!cr6.eq) goto loc_82FF41FC;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stwu r19,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U32(ea, r19.u32);
	r11.u32 = ea;
	// cmpw cr6,r10,r24
	cr6.compare<int32_t>(ctx.r10.s32, r24.s32, xer);
	// blt cr6,0x82ff41e0
	if (cr6.lt) goto loc_82FF41E0;
loc_82FF41FC:
	// lwz r3,4(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 4);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x82ff41a4
	if (cr6.lt) goto loc_82FF41A4;
	// b 0x82ff447c
	goto loc_82FF447C;
loc_82FF4218:
	// addi r17,r17,1
	r17.s64 = r17.s64 + 1;
	// mr r26,r19
	r26.u64 = r19.u64;
	// beq cr6,0x82ff447c
	if (cr6.eq) goto loc_82FF447C;
	// mr r23,r19
	r23.u64 = r19.u64;
loc_82FF4228:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// bge cr6,0x82ff4240
	if (!cr6.lt) goto loc_82FF4240;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r23
	ctx.r3.u64 = r11.u64 + r23.u64;
	// b 0x82ff4248
	goto loc_82FF4248;
loc_82FF4240:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
loc_82FF4248:
	// lwz r27,0(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r28,r19
	r28.u64 = r19.u64;
	// cmpwi cr6,r24,0
	cr6.compare<int32_t>(r24.s32, 0, xer);
	// ble cr6,0x82ff4464
	if (!cr6.gt) goto loc_82FF4464;
	// addi r25,r24,-1
	r25.s64 = r24.s64 + -1;
loc_82FF425C:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x82ff4348
	if (!cr6.eq) goto loc_82FF4348;
	// lwz r11,52(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 52);
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82ff42c4
	if (cr6.eq) goto loc_82FF42C4;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82ff42c0
	if (cr6.eq) goto loc_82FF42C0;
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// beq cr6,0x82ff42c4
	if (cr6.eq) goto loc_82FF42C4;
	// lwz r29,8(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 8);
	// b 0x82ff42b8
	goto loc_82FF42B8;
loc_82FF4298:
	// lwz r29,8(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ff42c4
	if (!cr0.eq) goto loc_82FF42C4;
loc_82FF42B8:
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// bne cr6,0x82ff4298
	if (!cr6.eq) goto loc_82FF4298;
loc_82FF42C0:
	// mr r31,r30
	r31.u64 = r30.u64;
loc_82FF42C4:
	// lwz r11,4(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 4);
	// li r4,964
	ctx.r4.s64 = 964;
	// lwz r30,1452(r21)
	r30.u64 = REX_LOAD_U32(r21.u32 + 1452);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// bne cr6,0x82ff430c
	if (!cr6.eq) goto loc_82FF430C;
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
	// beq 0x82ff4334
	if (cr0.eq) goto loc_82FF4334;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r17
	ctx.r4.u64 = r17.u64;
	// bl 0x82fe5dc0
	sub_82FE5DC0(ctx, base);
	// b 0x82ff4338
	goto loc_82FF4338;
loc_82FF430C:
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
	// beq 0x82ff4334
	if (cr0.eq) goto loc_82FF4334;
	// mr r6,r21
	ctx.r6.u64 = r21.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r17
	ctx.r4.u64 = r17.u64;
	// bl 0x82fe5d68
	sub_82FE5D68(ctx, base);
	// b 0x82ff4338
	goto loc_82FF4338;
loc_82FF4334:
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
loc_82FF4338:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,948(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 948);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82fe7180
	sub_82FE7180(ctx, base);
loc_82FF4348:
	// cmpw cr6,r28,r25
	cr6.compare<int32_t>(r28.s32, r25.s32, xer);
	// bne cr6,0x82ff4428
	if (!cr6.eq) goto loc_82FF4428;
	// add r10,r28,r27
	ctx.r10.u64 = r28.u64 + r27.u64;
	// lwz r11,52(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 52);
	// rlwinm r10,r10,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r30,4(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82ff43b0
	if (cr6.eq) goto loc_82FF43B0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82ff43b4
	if (cr6.eq) goto loc_82FF43B4;
	// cmplw cr6,r30,r31
	cr6.compare<uint32_t>(r30.u32, r31.u32, xer);
	// beq cr6,0x82ff43b0
	if (cr6.eq) goto loc_82FF43B0;
	// lwz r29,4(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x82ff43a8
	goto loc_82FF43A8;
loc_82FF4388:
	// lwz r29,4(r29)
	r29.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82ff43b4
	if (!cr0.eq) goto loc_82FF43B4;
loc_82FF43A8:
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// bne cr6,0x82ff4388
	if (!cr6.eq) goto loc_82FF4388;
loc_82FF43B0:
	// mr r31,r30
	r31.u64 = r30.u64;
loc_82FF43B4:
	// lwz r11,4(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 4);
	// li r4,964
	ctx.r4.s64 = 964;
	// lwz r30,1452(r21)
	r30.u64 = REX_LOAD_U32(r21.u32 + 1452);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// bne cr6,0x82ff43f4
	if (!cr6.eq) goto loc_82FF43F4;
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
	// beq 0x82ff4414
	if (cr0.eq) goto loc_82FF4414;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// bl 0x82fe5e70
	sub_82FE5E70(ctx, base);
	// b 0x82ff4418
	goto loc_82FF4418;
loc_82FF43F4:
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
	// beq 0x82ff4414
	if (cr0.eq) goto loc_82FF4414;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// bl 0x82fe5e18
	sub_82FE5E18(ctx, base);
	// b 0x82ff4418
	goto loc_82FF4418;
loc_82FF4414:
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
loc_82FF4418:
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,948(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 948);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82fe7120
	sub_82FE7120(ctx, base);
loc_82FF4428:
	// add r11,r28,r27
	r11.u64 = r28.u64 + r27.u64;
	// lwz r10,4(r22)
	ctx.r10.u64 = REX_LOAD_U32(r22.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// cmpw cr6,r28,r24
	cr6.compare<int32_t>(r28.s32, r24.s32, xer);
	// add r9,r11,r18
	ctx.r9.u64 = r11.u64 + r18.u64;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// subf r11,r26,r11
	r11.u64 = r11.u64 - r26.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// xori r11,r11,1
	r11.u64 = r11.u64 ^ 1;
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// stw r11,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r11.u32);
	// blt cr6,0x82ff425c
	if (cr6.lt) goto loc_82FF425C;
loc_82FF4464:
	// lwz r3,4(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 4);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r23,r23,4
	r23.s64 = r23.s64 + 4;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// blt cr6,0x82ff4228
	if (cr6.lt) goto loc_82FF4228;
loc_82FF447C:
	// lwz r11,96(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 96);
	// addi r16,r16,1
	r16.s64 = r16.s64 + 1;
	// addi r15,r15,4
	r15.s64 = r15.s64 + 4;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r16,r11
	cr6.compare<uint32_t>(r16.u32, r11.u32, xer);
	// blt cr6,0x82ff40c8
	if (cr6.lt) goto loc_82FF40C8;
loc_82FF4494:
	// addi r5,r17,1
	ctx.r5.s64 = r17.s64 + 1;
	// lis r11,-32238
	r11.s64 = -2112749568;
	// stw r5,1532(r21)
	REX_STORE_U32(r21.u32 + 1532, ctx.r5.u32);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// addi r4,r11,-15396
	ctx.r4.s64 = r11.s64 + -15396;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// lwz r11,1436(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 1436);
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// lwz r3,1444(r21)
	ctx.r3.u64 = REX_LOAD_U32(r21.u32 + 1444);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f34
	return;
}

DEFINE_REX_FUNC(sub_83029290) {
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
	// lis r11,-32238
	r11.s64 = -2112749568;
	// li r31,0
	r31.s64 = 0;
	// addi r10,r11,-1488
	ctx.r10.s64 = r11.s64 + -1488;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// addi r9,r4,16
	ctx.r9.s64 = ctx.r4.s64 + 16;
loc_830292B4:
	// lbz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// subf. r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x830292d4
	if (!cr0.eq) goto loc_830292D4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bne cr6,0x830292b4
	if (!cr6.eq) goto loc_830292B4;
loc_830292D4:
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x83029304
	if (!cr0.eq) goto loc_83029304;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// addi r11,r3,32
	r11.s64 = ctx.r3.s64 + 32;
	// bne cr6,0x830292ec
	if (!cr6.eq) goto loc_830292EC;
	// li r11,0
	r11.s64 = 0;
loc_830292EC:
	// stw r11,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, r11.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x8302930c
	goto loc_8302930C;
loc_83029304:
	// bl 0x83026208
	sub_83026208(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8302930C:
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

DEFINE_REX_FUNC(sub_83034E10) {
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
	// li r11,13
	r11.s64 = 13;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// divw r11,r4,r11
	r11.u64 = uint32_t((r11.s32 && !(ctx.r4.s32 == INT32_MIN && r11.s32 == -1)) ? ctx.r4.s32 / r11.s32 : 0);
	// lis r3,-30584
	ctx.r3.s64 = -2004353024;
	// mulli r11,r11,13
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(13));
	// subf r11,r11,r4
	r11.u64 = ctx.r4.u64 - r11.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// mulli r11,r11,40
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(40));
	// add r8,r11,r31
	ctx.r8.u64 = r11.u64 + r31.u64;
	// ori r3,r3,6
	ctx.r3.u64 = ctx.r3.u64 | 6;
	// lwz r11,32(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 32);
	// b 0x83034e88
	goto loc_83034E88;
loc_83034E54:
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83034e70
	if (cr6.eq) goto loc_83034E70;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r30,0(r9)
	r30.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x83034e74
	goto loc_83034E74;
loc_83034E70:
	// li r30,0
	r30.s64 = 0;
loc_83034E74:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x83034e88
	if (cr6.eq) goto loc_83034E88;
	// lwz r9,48(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 48);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// beq cr6,0x83034e94
	if (cr6.eq) goto loc_83034E94;
loc_83034E88:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83034e54
	if (!cr6.eq) goto loc_83034E54;
	// b 0x83034eb4
	goto loc_83034EB4;
loc_83034E94:
	// addi r3,r8,8
	ctx.r3.s64 = ctx.r8.s64 + 8;
	// bl 0x8302a858
	sub_8302A858(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83052b28
	sub_83052B28(ctx, base);
	// lwz r11,528(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 528);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,528(r31)
	REX_STORE_U32(r31.u32 + 528, r11.u32);
loc_83034EB4:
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

DEFINE_REX_FUNC(sub_8303D080) {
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
	PPCRegister temp{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f18
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r29,4(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// lwz r31,20(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r5,24(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r4,32(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// beq cr6,0x8303d0ac
	if (cr6.eq) goto loc_8303D0AC;
	// li r5,1
	ctx.r5.s64 = 1;
loc_8303D0AC:
	// addi r11,r5,-1
	r11.s64 = ctx.r5.s64 + -1;
	// cmplwi cr6,r11,5
	cr6.compare<uint32_t>(r11.u32, 5, xer);
	// bgt cr6,0x8303d310
	if (cr6.gt) goto loc_8303D310;
	// mtctr r11
	ctr.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x8303d108
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8303D108;
	// bdzf 4*cr6+eq,0x8303d148
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8303D148;
	// bdzf 4*cr6+eq,0x8303d198
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8303D198;
	// bdzf 4*cr6+eq,0x8303d1f8
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_8303D1F8;
	// bne cr6,0x8303d268
	if (!cr6.eq) goto loc_8303D268;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f13,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-8604(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8604);
	f0.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f12,-112(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -112, temp.u32);
	// beq cr6,0x8303d310
	if (cr6.eq) goto loc_8303D310;
	// lfs f13,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f12,-80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -80, temp.u32);
	// b 0x8303d310
	goto loc_8303D310;
loc_8303D108:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f0,-8604(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8604);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f11,-112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -112, temp.u32);
	// stfs f10,-108(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + -108, temp.u32);
	// beq cr6,0x8303d310
	if (cr6.eq) goto loc_8303D310;
	// lfs f12,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f10,-76(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + -76, temp.u32);
	// b 0x8303d304
	goto loc_8303D304;
loc_8303D148:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f0,-8604(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8604);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f10,32(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f11,-112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -112, temp.u32);
	// stfs f9,-108(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + -108, temp.u32);
	// stfs f8,-104(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + -104, temp.u32);
	// beq cr6,0x8303d310
	if (cr6.eq) goto loc_8303D310;
	// lfs f10,32(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 32);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f10,f0
	ctx.f8.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f12,16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// stfs f8,-72(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + -72, temp.u32);
	// b 0x8303d2fc
	goto loc_8303D2FC;
loc_8303D198:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f0,-8604(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8604);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f10,40(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 40);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f8,60(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 60);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fmuls f6,f8,f0
	ctx.f6.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f11,-112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -112, temp.u32);
	// stfs f9,-108(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + -108, temp.u32);
	// stfs f7,-104(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + -104, temp.u32);
	// stfs f6,-100(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + -100, temp.u32);
	// beq cr6,0x8303d310
	if (cr6.eq) goto loc_8303D310;
	// lfs f8,60(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 60);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f6,f8,f0
	ctx.f6.f64 = double(float(ctx.f8.f64 * f0.f64));
	// lfs f12,20(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,40(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 40);
	ctx.f10.f64 = double(temp.f32);
	// stfs f6,-68(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + -68, temp.u32);
	// b 0x8303d2f4
	goto loc_8303D2F4;
loc_8303D1F8:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f0,-8604(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8604);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,24(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f10,48(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f8,72(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 72);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f6,96(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 96);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f4,f6,f0
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64));
	// stfs f11,-112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -112, temp.u32);
	// stfs f9,-108(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + -108, temp.u32);
	// stfs f7,-104(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + -104, temp.u32);
	// stfs f5,-100(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -100, temp.u32);
	// stfs f4,-96(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + -96, temp.u32);
	// beq cr6,0x8303d310
	if (cr6.eq) goto loc_8303D310;
	// lfs f6,96(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 96);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f4,f6,f0
	ctx.f4.f64 = double(float(ctx.f6.f64 * f0.f64));
	// lfs f12,24(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 24);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,48(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,72(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 72);
	ctx.f8.f64 = double(temp.f32);
	// stfs f4,-64(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + -64, temp.u32);
	// b 0x8303d2ec
	goto loc_8303D2EC;
loc_8303D268:
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lfs f0,-8604(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8604);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,28(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f10,56(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 56);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f8,84(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f0
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f6,112(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 112);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f8,f0
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// lfs f4,140(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 140);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f2,f4,f0
	ctx.f2.f64 = double(float(ctx.f4.f64 * f0.f64));
	// stfs f11,-112(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -112, temp.u32);
	// stfs f9,-108(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + -108, temp.u32);
	// stfs f7,-104(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + -104, temp.u32);
	// stfs f5,-100(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -100, temp.u32);
	// stfs f3,-96(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + -96, temp.u32);
	// stfs f2,-92(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + -92, temp.u32);
	// beq cr6,0x8303d310
	if (cr6.eq) goto loc_8303D310;
	// lfs f6,112(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 112);
	ctx.f6.f64 = double(temp.f32);
	// lfs f4,140(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 140);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f6,f0
	ctx.f3.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f2,f4,f0
	ctx.f2.f64 = double(float(ctx.f4.f64 * f0.f64));
	// lfs f12,28(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 28);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,56(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 56);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,84(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 84);
	ctx.f8.f64 = double(temp.f32);
	// stfs f3,-64(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + -64, temp.u32);
	// stfs f2,-60(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + -60, temp.u32);
loc_8303D2EC:
	// fmuls f5,f8,f0
	ctx.fpscr.disableFlushMode();
	ctx.f5.f64 = double(float(ctx.f8.f64 * f0.f64));
	// stfs f5,-68(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + -68, temp.u32);
loc_8303D2F4:
	// fmuls f7,f10,f0
	ctx.fpscr.disableFlushMode();
	ctx.f7.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f7,-72(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + -72, temp.u32);
loc_8303D2FC:
	// fmuls f9,f12,f0
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f9,-76(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + -76, temp.u32);
loc_8303D304:
	// lfs f13,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f11,-80(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + -80, temp.u32);
loc_8303D310:
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// li r11,0
	r11.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x8303d530
	if (!cr6.eq) goto loc_8303D530;
	// li r3,0
	ctx.r3.s64 = 0;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// blt cr6,0x8303d4ac
	if (cr6.lt) goto loc_8303D4AC;
	// addi r10,r31,-4
	ctx.r10.s64 = r31.s64 + -4;
	// addi r6,r29,8
	ctx.r6.s64 = r29.s64 + 8;
	// rlwinm r9,r10,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r30,4
	ctx.r10.s64 = r30.s64 + 4;
	// addi r7,r9,1
	ctx.r7.s64 = ctx.r9.s64 + 1;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_8303D350:
	// lhz r7,-4(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + -4);
	// lfsx f0,r8,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// extsh r8,r7
	ctx.r8.s64 = ctx.r7.s16;
	// std r8,-144(r1)
	REX_STORE_U64(ctx.r1.u32 + -144, ctx.r8.u64);
	// lfd f13,-144(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + -144);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// beq cr6,0x8303d388
	if (cr6.eq) goto loc_8303D388;
	// lfs f13,-8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,-8(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + -8, temp.u32);
	// b 0x8303d38c
	goto loc_8303D38C;
loc_8303D388:
	// stfs f0,-8(r6)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + -8, temp.u32);
loc_8303D38C:
	// lhz r7,-2(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + -2);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r8,r1,-112
	ctx.r8.s64 = ctx.r1.s64 + -112;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// subfc r9,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r9.u64 = r11.u64 - ctx.r5.u64;
	// std r7,-136(r1)
	REX_STORE_U64(ctx.r1.u32 + -136, ctx.r7.u64);
	// lfd f0,-136(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -136);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	r11.u64 = ctx.r9.u64 & r11.u64;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f11,r7,r8
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f0,f11,f12
	f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// beq cr6,0x8303d3dc
	if (cr6.eq) goto loc_8303D3DC;
	// lfs f13,-4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,-4(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + -4, temp.u32);
	// b 0x8303d3e0
	goto loc_8303D3E0;
loc_8303D3DC:
	// stfs f0,-4(r6)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + -4, temp.u32);
loc_8303D3E0:
	// lhz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r8,r1,-112
	ctx.r8.s64 = ctx.r1.s64 + -112;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// subfc r9,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r9.u64 = r11.u64 - ctx.r5.u64;
	// std r7,-128(r1)
	REX_STORE_U64(ctx.r1.u32 + -128, ctx.r7.u64);
	// lfd f13,-128(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + -128);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	r11.u64 = ctx.r9.u64 & r11.u64;
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f0,r7,r8
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// beq cr6,0x8303d430
	if (cr6.eq) goto loc_8303D430;
	// lfs f13,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,0(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// b 0x8303d434
	goto loc_8303D434;
loc_8303D430:
	// stfs f0,0(r6)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
loc_8303D434:
	// lhz r7,2(r10)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r8,r1,-112
	ctx.r8.s64 = ctx.r1.s64 + -112;
	// extsh r7,r7
	ctx.r7.s64 = ctx.r7.s16;
	// subfc r9,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r9.u64 = r11.u64 - ctx.r5.u64;
	// std r7,-120(r1)
	REX_STORE_U64(ctx.r1.u32 + -120, ctx.r7.u64);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	r11.u64 = ctx.r9.u64 & r11.u64;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f11,r7,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r8.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfd f0,-120(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -120);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f11,f12
	f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// beq cr6,0x8303d484
	if (cr6.eq) goto loc_8303D484;
	// lfs f13,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,4(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// b 0x8303d488
	goto loc_8303D488;
loc_8303D484:
	// stfs f0,4(r6)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
loc_8303D488:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// subfc r9,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r9.u64 = r11.u64 - ctx.r5.u64;
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// subfe r7,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r7.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// and r11,r7,r11
	r11.u64 = ctx.r7.u64 & r11.u64;
	// rlwinm r8,r11,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bdnz 0x8303d350
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303D350;
loc_8303D4AC:
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, r31.u32, xer);
	// bge cr6,0x8303d78c
	if (!cr6.lt) goto loc_8303D78C;
	// subf r7,r3,r31
	ctx.r7.u64 = r31.u64 - ctx.r3.u64;
	// rlwinm r10,r3,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r8,r3,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r10,r29
	ctx.r9.u64 = ctx.r10.u64 + r29.u64;
	// add r10,r8,r30
	ctx.r10.u64 = ctx.r8.u64 + r30.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_8303D4CC:
	// lhz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r1,-112
	ctx.r6.s64 = ctx.r1.s64 + -112;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// std r8,-120(r1)
	REX_STORE_U64(ctx.r1.u32 + -120, ctx.r8.u64);
	// lfd f13,-120(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + -120);
	// fcfid f12,f13
	ctx.f12.f64 = double(ctx.f13.s64);
	// frsp f11,f12
	ctx.f11.f64 = double(float(ctx.f12.f64));
	// lfsx f0,r7,r6
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + ctx.r6.u32);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// beq cr6,0x8303d50c
	if (cr6.eq) goto loc_8303D50C;
	// lfs f13,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,0(r9)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// b 0x8303d510
	goto loc_8303D510;
loc_8303D50C:
	// stfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
loc_8303D510:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,2
	ctx.r10.s64 = ctx.r10.s64 + 2;
	// subfc r8,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r8.u64 = r11.u64 - ctx.r5.u64;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// subfe r6,r7,r7
	temp.u8 = (~ctx.r7.u32 + ctx.r7.u32 < ~ctx.r7.u32) | (~ctx.r7.u32 + ctx.r7.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r7.u64 + ctx.r7.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r6,r11
	r11.u64 = ctx.r6.u64 & r11.u64;
	// bdnz 0x8303d4cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303D4CC;
	// b 0x82a90f68
	return;
loc_8303D530:
	// li r6,0
	ctx.r6.s64 = 0;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// blt cr6,0x8303d6fc
	if (cr6.lt) goto loc_8303D6FC;
	// addi r10,r31,-4
	ctx.r10.s64 = r31.s64 + -4;
	// addi r7,r29,8
	ctx.r7.s64 = r29.s64 + 8;
	// rlwinm r9,r10,30,2,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r10,r30,4
	ctx.r10.s64 = r30.s64 + 4;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
loc_8303D558:
	// lhz r3,-4(r10)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r10.u32 + -4);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,-112
	ctx.r8.s64 = ctx.r1.s64 + -112;
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// addi r28,r1,-80
	r28.s64 = ctx.r1.s64 + -80;
	// std r3,-120(r1)
	REX_STORE_U64(ctx.r1.u32 + -120, ctx.r3.u64);
	// lfd f0,-120(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -120);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfsx f12,r9,r8
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f10,r9,r28
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r28.u32);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f10,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// stfsx f9,r9,r8
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r9.u32 + ctx.r8.u32, temp.u32);
	// fmuls f0,f11,f12
	f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// beq cr6,0x8303d5a8
	if (cr6.eq) goto loc_8303D5A8;
	// lfs f13,-8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,-8(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + -8, temp.u32);
	// b 0x8303d5ac
	goto loc_8303D5AC;
loc_8303D5A8:
	// stfs f0,-8(r7)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + -8, temp.u32);
loc_8303D5AC:
	// lhz r3,-2(r10)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r10.u32 + -2);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// subfc r8,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r8.u64 = r11.u64 - ctx.r5.u64;
	// std r3,-128(r1)
	REX_STORE_U64(ctx.r1.u32 + -128, ctx.r3.u64);
	// addi r3,r1,-80
	ctx.r3.s64 = ctx.r1.s64 + -80;
	// subfe r8,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r8.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// and r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 & r11.u64;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lfsx f11,r11,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f10,r11,r3
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r3.u32);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// stfsx f9,r11,r9
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + ctx.r9.u32, temp.u32);
	// lfd f0,-128(r1)
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -128);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// fmuls f0,f12,f11
	f0.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// beq cr6,0x8303d60c
	if (cr6.eq) goto loc_8303D60C;
	// lfs f13,-4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,-4(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + -4, temp.u32);
	// b 0x8303d610
	goto loc_8303D610;
loc_8303D60C:
	// stfs f0,-4(r7)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + -4, temp.u32);
loc_8303D610:
	// lhz r3,0(r10)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// addi r11,r8,1
	r11.s64 = ctx.r8.s64 + 1;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// subfc r3,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r3.u64 = r11.u64 - ctx.r5.u64;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// subfe r3,r3,r3
	temp.u8 = (~ctx.r3.u32 + ctx.r3.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r3.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// std r8,-136(r1)
	REX_STORE_U64(ctx.r1.u32 + -136, ctx.r8.u64);
	// lfd f11,-136(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + -136);
	// fcfid f10,f11
	ctx.f10.f64 = double(ctx.f11.s64);
	// and r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 & r11.u64;
	// frsp f9,f10
	ctx.f9.f64 = double(float(ctx.f10.f64));
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r28,r1,-80
	r28.s64 = ctx.r1.s64 + -80;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lfsx f0,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	f0.f64 = double(temp.f32);
	// lfsx f13,r11,r28
	temp.u32 = REX_LOAD_U32(r11.u32 + r28.u32);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfsx f12,r11,r9
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + ctx.r9.u32, temp.u32);
	// fmuls f0,f9,f0
	f0.f64 = double(float(ctx.f9.f64 * f0.f64));
	// beq cr6,0x8303d674
	if (cr6.eq) goto loc_8303D674;
	// lfs f13,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,0(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// b 0x8303d678
	goto loc_8303D678;
loc_8303D674:
	// stfs f0,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
loc_8303D678:
	// lhz r3,2(r10)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// addi r11,r8,1
	r11.s64 = ctx.r8.s64 + 1;
	// addi r9,r1,-112
	ctx.r9.s64 = ctx.r1.s64 + -112;
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// subfc r3,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r3.u64 = r11.u64 - ctx.r5.u64;
	// extsh r8,r8
	ctx.r8.s64 = ctx.r8.s16;
	// subfe r3,r3,r3
	temp.u8 = (~ctx.r3.u32 + ctx.r3.u32 < ~ctx.r3.u32) | (~ctx.r3.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r3.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
	// std r8,-144(r1)
	REX_STORE_U64(ctx.r1.u32 + -144, ctx.r8.u64);
	// lfd f0,-144(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -144);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// and r8,r3,r11
	ctx.r8.u64 = ctx.r3.u64 & r11.u64;
	// frsp f12,f13
	ctx.f12.f64 = double(float(ctx.f13.f64));
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r3,r1,-80
	ctx.r3.s64 = ctx.r1.s64 + -80;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lfsx f11,r11,r9
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	ctx.f11.f64 = double(temp.f32);
	// lfsx f10,r11,r3
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r3.u32);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f10,f11
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// stfsx f9,r11,r9
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + ctx.r9.u32, temp.u32);
	// fmuls f0,f12,f11
	f0.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// beq cr6,0x8303d6dc
	if (cr6.eq) goto loc_8303D6DC;
	// lfs f13,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,4(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// b 0x8303d6e0
	goto loc_8303D6E0;
loc_8303D6DC:
	// stfs f0,4(r7)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
loc_8303D6E0:
	// addi r11,r8,1
	r11.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// subfc r9,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r9.u64 = r11.u64 - ctx.r5.u64;
	// addi r7,r7,16
	ctx.r7.s64 = ctx.r7.s64 + 16;
	// subfe r3,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r3,r11
	r11.u64 = ctx.r3.u64 & r11.u64;
	// bdnz 0x8303d558
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303D558;
loc_8303D6FC:
	// cmplw cr6,r6,r31
	cr6.compare<uint32_t>(ctx.r6.u32, r31.u32, xer);
	// bge cr6,0x8303d78c
	if (!cr6.lt) goto loc_8303D78C;
	// subf r8,r6,r31
	ctx.r8.u64 = r31.u64 - ctx.r6.u64;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r6,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r10,r29
	ctx.r7.u64 = ctx.r10.u64 + r29.u64;
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + r30.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_8303D71C:
	// lhz r3,0(r9)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r9.u32 + 0);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,-112
	ctx.r8.s64 = ctx.r1.s64 + -112;
	// extsh r3,r3
	ctx.r3.s64 = ctx.r3.s16;
	// addi r6,r1,-80
	ctx.r6.s64 = ctx.r1.s64 + -80;
	// std r3,-120(r1)
	REX_STORE_U64(ctx.r1.u32 + -120, ctx.r3.u64);
	// lfd f0,-120(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + -120);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfsx f12,r10,r8
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	ctx.f12.f64 = double(temp.f32);
	// lfsx f10,r10,r6
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r6.u32);
	ctx.f10.f64 = double(temp.f32);
	// fadds f9,f10,f12
	ctx.f9.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// stfsx f9,r10,r8
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + ctx.r8.u32, temp.u32);
	// fmuls f0,f11,f12
	f0.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// beq cr6,0x8303d76c
	if (cr6.eq) goto loc_8303D76C;
	// lfs f13,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fadds f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 + f0.f64));
	// stfs f12,0(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// b 0x8303d770
	goto loc_8303D770;
loc_8303D76C:
	// stfs f0,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
loc_8303D770:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r9,r9,2
	ctx.r9.s64 = ctx.r9.s64 + 2;
	// subfc r10,r5,r11
	xer.ca = r11.u32 >= ctx.r5.u32;
	ctx.r10.u64 = r11.u64 - ctx.r5.u64;
	// addi r7,r7,4
	ctx.r7.s64 = ctx.r7.s64 + 4;
	// subfe r6,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r6.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r6,r11
	r11.u64 = ctx.r6.u64 & r11.u64;
	// bdnz 0x8303d71c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_8303D71C;
loc_8303D78C:
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830B0418) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r3,20
	r31.s64 = ctx.r3.s64 + 20;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830b0454
	if (cr6.eq) goto loc_830B0454;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,2
	ctx.r5.s64 = 2;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r11,68(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 68);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_830B0454:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// clrlwi. r11,r29,31
	r11.u64 = r29.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830b0478
	if (cr0.eq) goto loc_830B0478;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830B0478:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830B4A38) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// lwz r3,112(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 112);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830B56C8) {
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
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r31,4(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x830b4eb8
	sub_830B4EB8(ctx, base);
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// ble cr6,0x830b5728
	if (!cr6.gt) goto loc_830B5728;
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// subf. r11,r31,r29
	r11.u64 = r29.u64 - r31.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// beq 0x830b5728
	if (cr0.eq) goto loc_830B5728;
	// mtctr r11
	ctr.u64 = r11.u64;
	// li r11,0
	r11.s64 = 0;
loc_830B5710:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x830b5720
	if (cr6.eq) goto loc_830B5720;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
loc_830B5720:
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x830b5710
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830B5710;
loc_830B5728:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830BDAC8) {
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
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r6,r7
	ctx.r6.u64 = ctx.r7.u64;
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// bne cr6,0x830bdb0c
	if (!cr6.eq) goto loc_830BDB0C;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
loc_830BDAF0:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x830bdaf0
	if (!cr6.eq) goto loc_830BDAF0;
	// subf r11,r4,r11
	r11.u64 = r11.u64 - ctx.r4.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(r11.u32, 0);
loc_830BDB0C:
	// lbz r11,333(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 333);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// rlwinm r7,r11,30,31,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x1;
	// bl 0x830d3468
	sub_830D3468(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830C7090) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lhz r7,30(r4)
	ctx.r7.u64 = REX_LOAD_U16(ctx.r4.u32 + 30);
	// li r11,0
	r11.s64 = 0;
	// rlwinm r10,r7,26,6,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 26) & 0x3FFFFFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830c70ec
	if (cr0.eq) goto loc_830C70EC;
	// lwz r10,16(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x830c70ec
	if (cr6.eq) goto loc_830C70EC;
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// li r10,5381
	ctx.r10.s64 = 5381;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm. r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830c70e8
	if (cr0.eq) goto loc_830C70E8;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_830C70CC:
	// lis r8,1
	ctx.r8.s64 = 65536;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// ori r8,r8,63
	ctx.r8.u64 = ctx.r8.u64 | 63;
	// mullw r8,r10,r8
	ctx.r8.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// lbzx r10,r9,r11
	ctx.r10.u64 = REX_LOAD_U8(ctx.r9.u32 + r11.u32);
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// bdnz 0x830c70cc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830C70CC;
loc_830C70E8:
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_830C70EC:
	// rlwinm r10,r7,31,17,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 31) & 0x7FFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830c7100
	if (cr0.eq) goto loc_830C7100;
	// lhz r10,20(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 20);
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
loc_830C7100:
	// rlwinm r10,r7,30,18,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x3FFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830c7118
	if (cr0.eq) goto loc_830C7118;
	// lha r10,22(r4)
	ctx.r10.s64 = int16_t(REX_LOAD_U16(ctx.r4.u32 + 22));
	// rlwinm r10,r10,8,0,23
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00;
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
loc_830C7118:
	// rlwinm r10,r7,29,19,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 29) & 0x1FFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830c7130
	if (cr0.eq) goto loc_830C7130;
	// lha r10,24(r4)
	ctx.r10.s64 = int16_t(REX_LOAD_U16(ctx.r4.u32 + 24));
	// rlwinm r10,r10,12,0,19
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 12) & 0xFFFFF000;
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
loc_830C7130:
	// rlwinm r10,r7,28,20,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 28) & 0xFFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830c7148
	if (cr0.eq) goto loc_830C7148;
	// lhz r10,26(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 26);
	// rotlwi r10,r10,16
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 16);
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
loc_830C7148:
	// rlwinm r10,r7,27,21,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x7FF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830c7160
	if (cr0.eq) goto loc_830C7160;
	// lhz r10,28(r4)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r4.u32 + 28);
	// rlwinm r10,r10,18,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0xFFFFFFFC;
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
loc_830C7160:
	// rlwinm r10,r7,25,23,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 25) & 0x1FF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830c7178
	if (cr0.eq) goto loc_830C7178;
	// rlwinm. r10,r7,0,16,16
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x8000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// li r10,1
	ctx.r10.s64 = 1;
	// bne 0x830c717c
	if (!cr0.eq) goto loc_830C717C;
loc_830C7178:
	// li r10,0
	ctx.r10.s64 = 0;
loc_830C717C:
	// lhz r9,30(r4)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r4.u32 + 30);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// rlwinm r8,r9,24,29,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 24) & 0x6;
	// rotlwi r7,r9,9
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 9);
	// rlwinm r9,r9,31,20,21
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0xC00;
	// or r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 | ctx.r7.u64;
	// or r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 | ctx.r10.u64;
	// xor r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 ^ ctx.r9.u64;
	// xor r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 ^ r11.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830DF800) {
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
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r11,r5
	r11.u64 = ctx.r5.u64;
loc_830DF81C:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x830df81c
	if (!cr6.eq) goto loc_830DF81C;
	// subf r11,r5,r11
	r11.u64 = r11.u64 - ctx.r5.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(r11.u32, 0);
	// bl 0x83162578
	sub_83162578(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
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

DEFINE_REX_FUNC(sub_830E5718) {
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
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r11,4(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// lwz r11,8(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
	// lbz r11,12(r6)
	r11.u64 = REX_LOAD_U8(ctx.r6.u32 + 12);
	// stb r11,12(r3)
	REX_STORE_U8(ctx.r3.u32 + 12, r11.u8);
	// lwz r11,28(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 28);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// blt cr6,0x830e5dc4
	if (cr6.lt) goto loc_830E5DC4;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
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
	// mr. r24,r3
	r24.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// beq 0x830e5dc4
	if (cr0.eq) goto loc_830E5DC4;
	// lwz r11,8(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 8);
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r5,r9,-14352
	ctx.r5.s64 = ctx.r9.s64 + -14352;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,8(r24)
	REX_STORE_U32(r24.u32 + 8, r11.u32);
	// addi r29,r24,16
	r29.s64 = r24.s64 + 16;
	// stb r10,128(r1)
	REX_STORE_U8(ctx.r1.u32 + 128, ctx.r10.u8);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r4,r11,600
	ctx.r4.s64 = r11.s64 + 600;
	// bl 0x830df800
	sub_830DF800(ctx, base);
	// lwz r11,16(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 16);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x830e57fc
	if (!cr6.eq) goto loc_830E57FC;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_830E57FC:
	// li r9,2047
	ctx.r9.s64 = 2047;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// clrlwi. r10,r30,24
	ctx.r10.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rldicr r27,r9,52,11
	r27.u64 = __builtin_rotateleft64(ctx.r9.u64, 52) & 0xFFF0000000000000;
	// li r25,1
	r25.s64 = 1;
	// addi r28,r11,27620
	r28.s64 = r11.s64 + 27620;
	// beq 0x830e58fc
	if (cr0.eq) goto loc_830E58FC;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83164c50
	sub_83164C50(ctx, base);
	// lwz r11,96(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_830E583C:
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subf r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	// beq 0x830e5860
	if (cr0.eq) goto loc_830E5860;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x830e583c
	if (cr6.eq) goto loc_830E583C;
loc_830E5860:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// rlwinm r30,r8,27,31,31
	r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x830e588c
	if (!cr6.eq) goto loc_830E588C;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_830E588C:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e58a4
	if (cr0.eq) goto loc_830E58A4;
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// andi. r11,r11,239
	r11.u64 = r11.u64 & 239;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stb r11,12(r26)
	REX_STORE_U8(r26.u32 + 12, r11.u8);
	// b 0x830e58fc
	goto loc_830E58FC;
loc_830E58A4:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// li r12,2047
	r12.s64 = 2047;
	// stfd f1,112(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.f1.u64);
	// ld r11,112(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// rldicr r12,r12,52,11
	r12.u64 = __builtin_rotateleft64(r12.u64, 52) & 0xFFF0000000000000;
	// and r11,r11,r12
	r11.u64 = r11.u64 & r12.u64;
	// cmpld cr6,r11,r27
	cr6.compare<uint64_t>(r11.u64, r27.u64, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// beq cr6,0x830e58d4
	if (cr6.eq) goto loc_830E58D4;
	// li r11,0
	r11.s64 = 0;
loc_830E58D4:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830e58fc
	if (!cr0.eq) goto loc_830E58FC;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x831655a8
	sub_831655A8(ctx, base);
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// oris r10,r3,65280
	ctx.r10.u64 = ctx.r3.u64 | 4278190080;
	// ori r11,r11,16
	r11.u64 = r11.u64 | 16;
	// stb r11,12(r26)
	REX_STORE_U8(r26.u32 + 12, r11.u8);
	// stw r10,4(r26)
	REX_STORE_U32(r26.u32 + 4, ctx.r10.u32);
loc_830E58FC:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// addi r5,r10,-14368
	ctx.r5.s64 = ctx.r10.s64 + -14368;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r4,r11,600
	ctx.r4.s64 = r11.s64 + 600;
	// bl 0x830df800
	sub_830DF800(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x830e5964
	if (!cr6.eq) goto loc_830E5964;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_830E5964:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e5a4c
	if (cr0.eq) goto loc_830E5A4C;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// bl 0x83164c50
	sub_83164C50(ctx, base);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_830E5990:
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subf r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	// beq 0x830e59b4
	if (cr0.eq) goto loc_830E59B4;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x830e5990
	if (cr6.eq) goto loc_830E5990;
loc_830E59B4:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// rlwinm r30,r8,27,31,31
	r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x830e59e0
	if (!cr6.eq) goto loc_830E59E0;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_830E59E0:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e59f4
	if (cr0.eq) goto loc_830E59F4;
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// andi. r11,r11,247
	r11.u64 = r11.u64 & 247;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// b 0x830e5a48
	goto loc_830E5A48;
loc_830E59F4:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// li r12,2047
	r12.s64 = 2047;
	// stfd f1,112(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.f1.u64);
	// ld r11,112(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// rldicr r12,r12,52,11
	r12.u64 = __builtin_rotateleft64(r12.u64, 52) & 0xFFF0000000000000;
	// and r11,r11,r12
	r11.u64 = r11.u64 & r12.u64;
	// cmpld cr6,r11,r27
	cr6.compare<uint64_t>(r11.u64, r27.u64, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// beq cr6,0x830e5a24
	if (cr6.eq) goto loc_830E5A24;
	// li r11,0
	r11.s64 = 0;
loc_830E5A24:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830e5a4c
	if (!cr0.eq) goto loc_830E5A4C;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x831655a8
	sub_831655A8(ctx, base);
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// oris r10,r3,65280
	ctx.r10.u64 = ctx.r3.u64 | 4278190080;
	// ori r11,r11,8
	r11.u64 = r11.u64 | 8;
	// stw r10,0(r26)
	REX_STORE_U32(r26.u32 + 0, ctx.r10.u32);
loc_830E5A48:
	// stb r11,12(r26)
	REX_STORE_U8(r26.u32 + 12, r11.u8);
loc_830E5A4C:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r5,r10,-14384
	ctx.r5.s64 = ctx.r10.s64 + -14384;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r4,r11,600
	ctx.r4.s64 = r11.s64 + 600;
	// bl 0x830df800
	sub_830DF800(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x830e5ab4
	if (!cr6.eq) goto loc_830E5AB4;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_830E5AB4:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e5ba0
	if (cr0.eq) goto loc_830E5BA0;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x83164c50
	sub_83164C50(ctx, base);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// mr r9,r28
	ctx.r9.u64 = r28.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_830E5AE0:
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// lbz r7,0(r9)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// cmpwi r8,0
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// subf r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	// beq 0x830e5b04
	if (cr0.eq) goto loc_830E5B04;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x830e5ae0
	if (cr6.eq) goto loc_830E5AE0;
loc_830E5B04:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// cntlzw r8,r8
	ctx.r8.u64 = ctx.r8.u32 == 0 ? 32 : __builtin_clz(ctx.r8.u32);
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// rlwinm r30,r8,27,31,31
	r30.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 27) & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x830e5b30
	if (!cr6.eq) goto loc_830E5B30;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_830E5B30:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e5b48
	if (cr0.eq) goto loc_830E5B48;
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// andi. r11,r11,223
	r11.u64 = r11.u64 & 223;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stb r11,12(r26)
	REX_STORE_U8(r26.u32 + 12, r11.u8);
	// b 0x830e5ba0
	goto loc_830E5BA0;
loc_830E5B48:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// stfd f1,112(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.f1.u64);
	// li r12,2047
	r12.s64 = 2047;
	// rldicr r12,r12,52,11
	r12.u64 = __builtin_rotateleft64(r12.u64, 52) & 0xFFF0000000000000;
	// ld r11,112(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// and r11,r11,r12
	r11.u64 = r11.u64 & r12.u64;
	// cmpld cr6,r11,r27
	cr6.compare<uint64_t>(r11.u64, r27.u64, xer);
	// mr r11,r25
	r11.u64 = r25.u64;
	// beq cr6,0x830e5b78
	if (cr6.eq) goto loc_830E5B78;
	// li r11,0
	r11.s64 = 0;
loc_830E5B78:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830e5ba0
	if (!cr0.eq) goto loc_830E5BA0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// bl 0x831655a8
	sub_831655A8(ctx, base);
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// oris r10,r3,65280
	ctx.r10.u64 = ctx.r3.u64 | 4278190080;
	// ori r11,r11,32
	r11.u64 = r11.u64 | 32;
	// stb r11,12(r26)
	REX_STORE_U8(r26.u32 + 12, r11.u8);
	// stw r10,8(r26)
	REX_STORE_U32(r26.u32 + 8, ctx.r10.u32);
loc_830E5BA0:
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// addi r5,r10,-14400
	ctx.r5.s64 = ctx.r10.s64 + -14400;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r4,r11,600
	ctx.r4.s64 = r11.s64 + 600;
	// bl 0x830df800
	sub_830DF800(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// addi r5,r1,92
	ctx.r5.s64 = ctx.r1.s64 + 92;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r10,r11,12
	ctx.r10.s64 = r11.s64 + 12;
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x830e5c08
	if (!cr6.eq) goto loc_830E5C08;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_830E5C08:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e5db4
	if (cr0.eq) goto loc_830E5DB4;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r5,24(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 24);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,108
	ctx.r3.s64 = ctx.r1.s64 + 108;
	// bl 0x83164c50
	sub_83164C50(ctx, base);
	// lwz r3,108(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r10,r11,-14408
	ctx.r10.s64 = r11.s64 + -14408;
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_830E5C3C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// beq 0x830e5c60
	if (cr0.eq) goto loc_830E5C60;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x830e5c3c
	if (cr6.eq) goto loc_830E5C3C;
loc_830E5C60:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x830e5c70
	if (!cr0.eq) goto loc_830E5C70;
	// li r10,3
	ctx.r10.s64 = 3;
	// b 0x830e5d78
	goto loc_830E5D78;
loc_830E5C70:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,-14416
	ctx.r10.s64 = ctx.r10.s64 + -14416;
loc_830E5C7C:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// beq 0x830e5ca0
	if (cr0.eq) goto loc_830E5CA0;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x830e5c7c
	if (cr6.eq) goto loc_830E5C7C;
loc_830E5CA0:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x830e5cb4
	if (!cr0.eq) goto loc_830E5CB4;
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// rlwimi r11,r25,0,29,23
	r11.u64 = (__builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xFFFFFFFFFFFFFF07) | (r11.u64 & 0xF8);
	// b 0x830e5d80
	goto loc_830E5D80;
loc_830E5CB4:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,-14424
	ctx.r10.s64 = ctx.r10.s64 + -14424;
loc_830E5CC0:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// beq 0x830e5ce4
	if (cr0.eq) goto loc_830E5CE4;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x830e5cc0
	if (cr6.eq) goto loc_830E5CC0;
loc_830E5CE4:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x830e5cf8
	if (!cr0.eq) goto loc_830E5CF8;
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// rlwimi r11,r25,1,29,23
	r11.u64 = (__builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0xFFFFFFFFFFFFFF07) | (r11.u64 & 0xF8);
	// b 0x830e5d80
	goto loc_830E5D80;
loc_830E5CF8:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,-14440
	ctx.r10.s64 = ctx.r10.s64 + -14440;
loc_830E5D04:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r7,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r7.u64;
	// beq 0x830e5d28
	if (cr0.eq) goto loc_830E5D28;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x830e5d04
	if (cr6.eq) goto loc_830E5D04;
loc_830E5D28:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x830e5d3c
	if (!cr0.eq) goto loc_830E5D3C;
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// rlwimi r11,r25,2,29,23
	r11.u64 = (__builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFFFFFFFF07) | (r11.u64 & 0xF8);
	// b 0x830e5d80
	goto loc_830E5D80;
loc_830E5D3C:
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
	// addi r10,r10,-14456
	ctx.r10.s64 = ctx.r10.s64 + -14456;
loc_830E5D48:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 0);
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// beq 0x830e5d6c
	if (cr0.eq) goto loc_830E5D6C;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x830e5d48
	if (cr6.eq) goto loc_830E5D48;
loc_830E5D6C:
	// cmpwi r9,0
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x830e5d88
	if (!cr0.eq) goto loc_830E5D88;
	// li r10,5
	ctx.r10.s64 = 5;
loc_830E5D78:
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// rlwimi r11,r10,0,29,23
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFF07) | (r11.u64 & 0xF8);
loc_830E5D80:
	// stb r11,12(r26)
	REX_STORE_U8(r26.u32 + 12, r11.u8);
	// b 0x830e5d94
	goto loc_830E5D94;
loc_830E5D88:
	// lbz r11,12(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 12);
	// rlwinm r11,r11,0,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFF8;
	// stb r11,12(r26)
	REX_STORE_U8(r26.u32 + 12, r11.u8);
loc_830E5D94:
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r11,r3,12
	r11.s64 = ctx.r3.s64 + 12;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// stw r10,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r10.u32);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x830e5db4
	if (!cr6.eq) goto loc_830E5DB4;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_830E5DB4:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_830E5DC4:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_83152628) {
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
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r31,0
	r31.s64 = 0;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bge cr6,0x83152750
	if (!cr6.lt) goto loc_83152750;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r8,-1
	ctx.r8.s64 = -1;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// stw r31,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r31.u32);
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stb r31,116(r1)
	REX_STORE_U8(ctx.r1.u32 + 116, r31.u8);
	// beq cr6,0x831526f0
	if (cr6.eq) goto loc_831526F0;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r11
	ctx.r5.u64 = r11.u64;
loc_83152694:
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,4(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// add r7,r10,r6
	ctx.r7.u64 = ctx.r10.u64 + ctx.r6.u64;
	// lwz r10,16(r7)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831526cc
	if (cr6.eq) goto loc_831526CC;
	// lwz r8,12(r7)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r7.u32 + 12);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// blt cr6,0x831526cc
	if (cr6.lt) goto loc_831526CC;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// li r11,1
	r11.s64 = 1;
	// blt cr6,0x831526d0
	if (cr6.lt) goto loc_831526D0;
loc_831526CC:
	// mr r11,r31
	r11.u64 = r31.u64;
loc_831526D0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831526e4
	if (cr0.eq) goto loc_831526E4;
	// addi r4,r7,24
	ctx.r4.s64 = ctx.r7.s64 + 24;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x83152308
	sub_83152308(ctx, base);
loc_831526E4:
	// addic. r5,r5,-1
	xer.ca = ctx.r5.u32 > 0;
	ctx.r5.s64 = ctx.r5.s64 + -1;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// addi r6,r6,40
	ctx.r6.s64 = ctx.r6.s64 + 40;
	// bne 0x83152694
	if (!cr0.eq) goto loc_83152694;
loc_831526F0:
	// addi r11,r9,12
	r11.s64 = ctx.r9.s64 + 12;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r6,92(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lwz r5,96(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r4,100(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r3,104(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r30,108(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r29,112(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 112);
	// lbz r28,116(r1)
	r28.u64 = REX_LOAD_U8(ctx.r1.u32 + 116);
	// stw r10,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, ctx.r10.u32);
	// stw r7,16(r9)
	REX_STORE_U32(ctx.r9.u32 + 16, ctx.r7.u32);
	// stw r11,20(r9)
	REX_STORE_U32(ctx.r9.u32 + 20, r11.u32);
	// stw r6,24(r9)
	REX_STORE_U32(ctx.r9.u32 + 24, ctx.r6.u32);
	// stw r5,28(r9)
	REX_STORE_U32(ctx.r9.u32 + 28, ctx.r5.u32);
	// stw r4,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, ctx.r4.u32);
	// stw r3,36(r9)
	REX_STORE_U32(ctx.r9.u32 + 36, ctx.r3.u32);
	// stw r30,40(r9)
	REX_STORE_U32(ctx.r9.u32 + 40, r30.u32);
	// stw r29,44(r9)
	REX_STORE_U32(ctx.r9.u32 + 44, r29.u32);
	// stb r28,48(r9)
	REX_STORE_U8(ctx.r9.u32 + 48, r28.u8);
	// stw r8,28(r9)
	REX_STORE_U32(ctx.r9.u32 + 28, ctx.r8.u32);
	// b 0x83152768
	goto loc_83152768;
loc_83152750:
	// stw r31,44(r9)
	REX_STORE_U32(ctx.r9.u32 + 44, r31.u32);
	// addi r11,r9,36
	r11.s64 = ctx.r9.s64 + 36;
	// stw r31,40(r9)
	REX_STORE_U32(ctx.r9.u32 + 40, r31.u32);
	// stw r31,36(r9)
	REX_STORE_U32(ctx.r9.u32 + 36, r31.u32);
	// stb r31,48(r9)
	REX_STORE_U8(ctx.r9.u32 + 48, r31.u8);
	// stw r31,28(r9)
	REX_STORE_U32(ctx.r9.u32 + 28, r31.u32);
loc_83152768:
	// lwz r11,4(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// stw r31,32(r9)
	REX_STORE_U32(ctx.r9.u32 + 32, r31.u32);
	// stw r11,24(r9)
	REX_STORE_U32(ctx.r9.u32 + 24, r11.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83163030) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83163060
	if (!cr6.eq) goto loc_83163060;
	// bl 0x83162cc8
	sub_83162CC8(ctx, base);
loc_83163060:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83163078
	if (!cr6.eq) goto loc_83163078;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// addi r11,r11,24
	r11.s64 = r11.s64 + 24;
loc_83163078:
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_83168608) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83168660
	if (cr6.eq) goto loc_83168660;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r10,16(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// and r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 & r11.u64;
	// bl 0x83167710
	sub_83167710(ctx, base);
	// mr. r11,r3
	r11.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// blt 0x83168660
	if (cr0.lt) goto loc_83168660;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// b 0x83168668
	goto loc_83168668;
loc_83168660:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_83168668:
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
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

DEFINE_REX_FUNC(sub_8316E530) {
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
	// lis r11,-31977
	r11.s64 = -2095644672;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r5,r11,-7136
	ctx.r5.s64 = r11.s64 + -7136;
	// bl 0x8316d2b0
	sub_8316D2B0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,2880
	r11.s64 = r11.s64 + 2880;
	// addi r10,r10,2488
	ctx.r10.s64 = ctx.r10.s64 + 2488;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_831754D8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x83175908
	sub_83175908(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831760B0) {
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
	// bl 0x83169fa8
	sub_83169FA8(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,4836
	r11.s64 = r11.s64 + 4836;
	// addi r10,r10,4752
	ctx.r10.s64 = ctx.r10.s64 + 4752;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r9,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r9.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x83175a98
	sub_83175A98(ctx, base);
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

DEFINE_REX_FUNC(sub_8317B098) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x831782a0
	sub_831782A0(ctx, base);
	// addi r3,r29,76
	ctx.r3.s64 = r29.s64 + 76;
	// bl 0x8316c500
	sub_8316C500(ctx, base);
	// addi r3,r29,88
	ctx.r3.s64 = r29.s64 + 88;
	// bl 0x8316c500
	sub_8316C500(ctx, base);
	// lwz r11,100(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 100);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8317b0f4
	if (cr6.eq) goto loc_8317B0F4;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8317b0f4
	if (cr6.eq) goto loc_8317B0F4;
	// li r30,0
	r30.s64 = 0;
loc_8317B0D8:
	// lwz r11,100(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 100);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x830e1a58
	sub_830E1A58(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x8317b0d8
	if (!cr0.eq) goto loc_8317B0D8;
loc_8317B0F4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8317FDC0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// bl 0x8317fbf0
	sub_8317FBF0(ctx, base);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-14780
	ctx.r10.s64 = ctx.r10.s64 + -14780;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r10,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r10.u32);
	// lis r8,-32235
	ctx.r8.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stb r11,64(r31)
	REX_STORE_U8(r31.u32 + 64, r11.u8);
	// stw r11,56(r31)
	REX_STORE_U32(r31.u32 + 56, r11.u32);
	// addi r9,r9,6936
	ctx.r9.s64 = ctx.r9.s64 + 6936;
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
	// addi r8,r8,6848
	ctx.r8.s64 = ctx.r8.s64 + 6848;
	// addi r10,r10,6932
	ctx.r10.s64 = ctx.r10.s64 + 6932;
	// stb r11,76(r31)
	REX_STORE_U8(r31.u32 + 76, r11.u8);
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// addi r3,r31,52
	ctx.r3.s64 = r31.s64 + 52;
	// stw r11,72(r31)
	REX_STORE_U32(r31.u32 + 72, r11.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stw r8,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r8.u32);
	// stw r10,52(r31)
	REX_STORE_U32(r31.u32 + 52, ctx.r10.u32);
	// bl 0x831699e0
	sub_831699E0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83184CE0) {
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
	// bl 0x83184c90
	sub_83184C90(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83184d10
	if (cr0.eq) goto loc_83184D10;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_83184D10:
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

DEFINE_REX_FUNC(sub_83189DD0) {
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
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,35
	ctx.r4.s64 = 35;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x83163380
	sub_83163380(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83189e0c
	if (!cr0.eq) goto loc_83189E0C;
	// lis r11,-32235
	r11.s64 = -2112552960;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,8064
	ctx.r4.s64 = r11.s64 + 8064;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831633d8
	sub_831633D8(ctx, base);
	// b 0x83189f14
	goto loc_83189F14;
loc_83189E0C:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r31,r11,-16
	r31.s64 = r11.s64 + -16;
	// bne cr6,0x83189e20
	if (!cr6.eq) goto loc_83189E20;
	// li r31,0
	r31.s64 = 0;
loc_83189E20:
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// blt cr6,0x83189f14
	if (cr6.lt) goto loc_83189F14;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r29,24(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 24);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x83189648
	sub_83189648(ctx, base);
	// lwz r4,24(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x831651c0
	sub_831651C0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// fctiwz f0,f1
	ctx.fpscr.disableFlushMode();
	f0.s64 = rex::ppc::fctiwz(ctx.f1.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r7,88(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 88);
	// li r10,0
	ctx.r10.s64 = 0;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// addi r8,r11,11984
	ctx.r8.s64 = r11.s64 + 11984;
	// ble cr6,0x83189ea8
	if (!cr6.gt) goto loc_83189EA8;
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// bl 0x83189298
	sub_83189298(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r8
	r11.u64 = r11.u64 + ctx.r8.u64;
	// lwz r10,-4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + -4);
loc_83189EA8:
	// lwz r3,84(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 84);
	// bl 0x83189298
	sub_83189298(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// mulli r11,r11,12
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// cmpw cr6,r9,r11
	cr6.compare<int32_t>(ctx.r9.s32, r11.s32, xer);
	// ble cr6,0x83189ed4
	if (!cr6.gt) goto loc_83189ED4;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_83189ED4:
	// add r11,r10,r9
	r11.u64 = ctx.r10.u64 + ctx.r9.u64;
	// ld r10,72(r31)
	ctx.r10.u64 = REX_LOAD_U64(r31.u32 + 72);
	// lis r9,1318
	ctx.r9.s64 = 86376448;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,88(r31)
	REX_STORE_U32(r31.u32 + 88, r11.u32);
	// ori r9,r9,23552
	ctx.r9.u64 = ctx.r9.u64 | 23552;
	// subf r11,r7,r11
	r11.u64 = r11.u64 - ctx.r7.u64;
	// extsw r11,r11
	r11.s64 = r11.s32;
	// mulld r11,r11,r9
	r11.s64 = static_cast<int64_t>(r11.u64 * ctx.r9.u64);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// std r11,72(r31)
	REX_STORE_U64(r31.u32 + 72, r11.u64);
	// lwz r31,4(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
loc_83189F14:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83199CF8) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83199dd8
	if (cr6.eq) goto loc_83199DD8;
	// li r28,0
	r28.s64 = 0;
	// mr r26,r11
	r26.u64 = r11.u64;
loc_83199D20:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// lwzx r30,r28,r11
	r30.u64 = REX_LOAD_U32(r28.u32 + r11.u32);
	// lbz r11,106(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 106);
	// rlwinm. r11,r11,0,0,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFF80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83199dcc
	if (cr0.eq) goto loc_83199DCC;
	// lwz r3,132(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 132);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x83199d48
	if (!cr6.eq) goto loc_83199D48;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8315e428
	sub_8315E428(ctx, base);
loc_83199D48:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x83199d6c
	if (cr6.eq) goto loc_83199D6C;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83199d64
	if (cr6.eq) goto loc_83199D64;
	// addi r31,r3,8
	r31.s64 = ctx.r3.s64 + 8;
	// b 0x83199d88
	goto loc_83199D88;
loc_83199D64:
	// addi r31,r3,20
	r31.s64 = ctx.r3.s64 + 20;
	// b 0x83199d88
	goto loc_83199D88;
loc_83199D6C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// addi r31,r11,16
	r31.s64 = r11.s64 + 16;
loc_83199D88:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83199dcc
	if (cr6.eq) goto loc_83199DCC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r29,0(r27)
	r29.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831633f0
	sub_831633F0(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_83199DCC:
	// addic. r26,r26,-1
	xer.ca = r26.u32 > 0;
	r26.s64 = r26.s64 + -1;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// bne 0x83199d20
	if (!cr0.eq) goto loc_83199D20;
loc_83199DD8:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_831A5BB8) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -56, f31.u64);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r6,0
	ctx.r6.s64 = 0;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// bl 0x831a5840
	sub_831A5840(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r4,6
	ctx.r4.s64 = 6;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lfs f4,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f4.f64 = double(temp.f32);
	// fmr f3,f4
	ctx.f3.f64 = ctx.f4.f64;
	// fmr f2,f4
	ctx.f2.f64 = ctx.f4.f64;
	// fmr f1,f4
	ctx.f1.f64 = ctx.f4.f64;
	// bl 0x831a5160
	sub_831A5160(ctx, base);
	// lwz r11,24(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831a5d84
	if (cr6.eq) goto loc_831A5D84;
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// addi r5,r11,12
	ctx.r5.s64 = r11.s64 + 12;
	// lwz r11,12(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x831a5c3c
	if (cr0.eq) goto loc_831A5C3C;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831A5C20:
	// lwz r9,4(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// add r9,r10,r9
	ctx.r9.u64 = ctx.r10.u64 + ctx.r9.u64;
	// addi r10,r10,88
	ctx.r10.s64 = ctx.r10.s64 + 88;
	// lfs f0,68(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 68);
	f0.f64 = double(temp.f32);
	// stfs f0,72(r9)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 72, temp.u32);
	// bne 0x831a5c20
	if (!cr0.eq) goto loc_831A5C20;
loc_831A5C3C:
	// lwz r11,24(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 24);
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x831a5d08
	if (cr0.eq) goto loc_831A5D08;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lis r31,-31959
	r31.s64 = -2094465024;
loc_831A5C58:
	// lwz r11,24(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 24);
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r6,12(r5)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// cmplwi r6,0
	cr0.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// add r9,r11,r4
	ctx.r9.u64 = r11.u64 + ctx.r4.u64;
	// lfs f0,4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f0.f64 = double(temp.f32);
	// beq 0x831a5ce0
	if (cr0.eq) goto loc_831A5CE0;
	// li r8,0
	ctx.r8.s64 = 0;
loc_831A5C7C:
	// lwz r11,4(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// add r11,r8,r11
	r11.u64 = ctx.r8.u64 + r11.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x831a5ca4
	if (cr0.eq) goto loc_831A5CA4;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// b 0x831a5cc0
	goto loc_831A5CC0;
loc_831A5CA4:
	// lwz r10,-32004(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + -32004);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
loc_831A5CC0:
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x831a5d98
	if (!cr0.eq) goto loc_831A5D98;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,88
	ctx.r8.s64 = ctx.r8.s64 + 88;
	// cmplw cr6,r7,r6
	cr6.compare<uint32_t>(ctx.r7.u32, ctx.r6.u32, xer);
	// blt cr6,0x831a5c7c
	if (cr6.lt) goto loc_831A5C7C;
loc_831A5CE0:
	// li r11,-1
	r11.s64 = -1;
loc_831A5CE4:
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x831a5cfc
	if (cr6.eq) goto loc_831A5CFC;
	// lwz r10,4(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// mulli r11,r11,88
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(88));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stfs f0,72(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 72, temp.u32);
loc_831A5CFC:
	// addic. r3,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r3.s64 = ctx.r3.s64 + -1;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r4,r4,8
	ctx.r4.s64 = ctx.r4.s64 + 8;
	// bne 0x831a5c58
	if (!cr0.eq) goto loc_831A5C58;
loc_831A5D08:
	// lwz r10,24(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 24);
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// addi r30,r11,60
	r30.s64 = r11.s64 + 60;
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x831a5d70
	if (cr0.eq) goto loc_831A5D70;
	// li r29,0
	r29.s64 = 0;
	// mr r28,r11
	r28.u64 = r11.u64;
loc_831A5D28:
	// lwz r11,24(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 24);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// add r31,r11,r29
	r31.u64 = r11.u64 + r29.u64;
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
	// bl 0x831aa188
	sub_831AA188(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x831a5d64
	if (cr6.eq) goto loc_831A5D64;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mulli r11,r3,72
	r11.s64 = static_cast<int64_t>(ctx.r3.u64 * static_cast<uint64_t>(72));
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x831b4890
	sub_831B4890(ctx, base);
	// stfs f1,24(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
loc_831A5D64:
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,32
	r29.s64 = r29.s64 + 32;
	// bne 0x831a5d28
	if (!cr0.eq) goto loc_831A5D28;
loc_831A5D70:
	// addi r6,r27,68
	ctx.r6.s64 = r27.s64 + 68;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// addi r5,r27,56
	ctx.r5.s64 = r27.s64 + 56;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831a91e0
	sub_831A91E0(ctx, base);
loc_831A5D84:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x831a50d8
	sub_831A50D8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_831A5D98:
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// b 0x831a5ce4
	goto loc_831A5CE4;
}

DEFINE_REX_FUNC(sub_831BEF58) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,460(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 460);
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r9,r11,1
	ctx.r9.s64 = r11.s64 + 1;
	// stw r9,460(r3)
	REX_STORE_U32(ctx.r3.u32 + 460, ctx.r9.u32);
	// lwz r3,-9504(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + -9504);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r7,24(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f13,464(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 464);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f1,f13
	ctx.f12.f64 = double(float(ctx.f1.f64 - ctx.f13.f64));
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f0,26152(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 26152);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f12,f0
	cr6.compare(ctx.f12.f64, f0.f64);
	// ble cr6,0x831befb4
	if (!cr6.gt) goto loc_831BEFB4;
	// li r11,0
	r11.s64 = 0;
	// stfs f1,464(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 464, temp.u32);
	// stw r11,460(r31)
	REX_STORE_U32(r31.u32 + 460, r11.u32);
loc_831BEFB4:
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

DEFINE_REX_FUNC(sub_831C9280) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// subf r6,r4,r5
	ctx.r6.u64 = ctx.r5.u64 - ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// cmpwi cr6,r6,15
	cr6.compare<int32_t>(ctx.r6.s32, 15, xer);
	// ble cr6,0x831c94c8
	if (!cr6.gt) goto loc_831C94C8;
	// rlwinm r11,r5,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// addi r27,r5,-2
	r27.s64 = ctx.r5.s64 + -2;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// addi r26,r5,-1
	r26.s64 = ctx.r5.s64 + -1;
	// addi r29,r11,-8
	r29.s64 = r11.s64 + -8;
	// rlwinm r9,r4,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 3) & 0xFFFFFFF8;
loc_831C92BC:
	// add r11,r4,r28
	r11.u64 = ctx.r4.u64 + r28.u64;
	// lfsx f0,r10,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + r30.u32);
	f0.f64 = double(temp.f32);
	// lfsx f13,r9,r30
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r30.u32);
	ctx.f13.f64 = double(temp.f32);
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// bgt cr6,0x831c92e4
	if (cr6.gt) goto loc_831C92E4;
	// li r9,0
	ctx.r9.s64 = 0;
loc_831C92E4:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x831c92f8
	if (cr6.eq) goto loc_831C92F8;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
loc_831C92F8:
	// rlwinm r9,r10,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r7,r11,3,0,28
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lfsx f0,r9,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r30.u32);
	f0.f64 = double(temp.f32);
	// li r9,1
	ctx.r9.s64 = 1;
	// lfsx f13,r7,r30
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + r30.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x831c9318
	if (cr6.gt) goto loc_831C9318;
	// li r9,0
	ctx.r9.s64 = 0;
loc_831C9318:
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x831c9328
	if (cr6.eq) goto loc_831C9328;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_831C9328:
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r9,r8,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lfsx f0,r10,r30
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + r30.u32);
	f0.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// lfsx f13,r9,r30
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + r30.u32);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x831c9348
	if (cr6.gt) goto loc_831C9348;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831C9348:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831c9358
	if (cr6.eq) goto loc_831C9358;
	// mr r11,r8
	r11.u64 = ctx.r8.u64;
loc_831C9358:
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// ld r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U64(r29.u32 + 0);
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// addi r31,r4,-1
	r31.s64 = ctx.r4.s64 + -1;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// mr r9,r26
	ctx.r9.u64 = r26.u64;
	// cmpw cr6,r31,r26
	cr6.compare<int32_t>(r31.s32, r26.s32, xer);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r29)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r8,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r8.u32);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lfs f13,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,0(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stw r7,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// ld r6,0(r29)
	ctx.r6.u64 = REX_LOAD_U64(r29.u32 + 0);
	// std r6,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r6.u64);
	// bge cr6,0x831c943c
	if (!cr6.lt) goto loc_831C943C;
	// lfs f13,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
loc_831C93A4:
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
loc_831C93AC:
	// lfsu f0,8(r10)
	ctx.fpscr.disableFlushMode();
	ea = 8 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// li r11,1
	r11.s64 = 1;
	// blt cr6,0x831c93c4
	if (cr6.lt) goto loc_831C93C4;
	// li r11,0
	r11.s64 = 0;
loc_831C93C4:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x831c93ac
	if (!cr6.eq) goto loc_831C93AC;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r11,r30
	ctx.r10.u64 = r11.u64 + r30.u64;
loc_831C93D8:
	// lfsu f0,-8(r10)
	ctx.fpscr.disableFlushMode();
	ea = -8 + ctx.r10.u32;
	temp.u32 = REX_LOAD_U32(ea);
	f0.f64 = double(temp.f32);
	ctx.r10.u32 = ea;
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// li r11,1
	r11.s64 = 1;
	// bgt cr6,0x831c93f0
	if (cr6.gt) goto loc_831C93F0;
	// li r11,0
	r11.s64 = 0;
loc_831C93F0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x831c93d8
	if (!cr6.eq) goto loc_831C93D8;
	// rlwinm r10,r31,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// cmpw cr6,r31,r9
	cr6.compare<int32_t>(r31.s32, ctx.r9.s32, xer);
	// ld r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r10.u32 + 0);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// std r8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfs f12,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// blt cr6,0x831c93a4
	if (cr6.lt) goto loc_831C93A4;
loc_831C943C:
	// rlwinm r10,r9,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r11,r31,3,0,28
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// add r11,r11,r30
	r11.u64 = r11.u64 + r30.u64;
	// subf r9,r4,r31
	ctx.r9.u64 = r31.u64 - ctx.r4.u64;
	// cmpwi cr6,r9,1
	cr6.compare<int32_t>(ctx.r9.s32, 1, xer);
	// ld r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r10.u32 + 0);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r6,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r6.u32);
	// lfs f12,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// std r8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// lfs f13,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f13.f64 = double(temp.f32);
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// lwz r5,4(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r5,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r5.u32);
	// stfs f13,0(r29)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r29.u32 + 0, temp.u32);
	// stw r7,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r7.u32);
	// ble cr6,0x831c949c
	if (!cr6.gt) goto loc_831C949C;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831c9280
	sub_831C9280(ctx, base);
loc_831C949C:
	// subf r11,r31,r28
	r11.u64 = r28.u64 - r31.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// ble cr6,0x831c9578
	if (!cr6.gt) goto loc_831C9578;
	// addi r4,r31,1
	ctx.r4.s64 = r31.s64 + 1;
	// rlwinm r10,r27,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r11,r4,r28
	r11.u64 = r28.u64 - ctx.r4.u64;
	// rlwinm r9,r4,3,0,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, xer);
	// bgt cr6,0x831c92bc
	if (cr6.gt) goto loc_831C92BC;
loc_831C94C8:
	// rlwinm r11,r4,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0xFFFFFFF8;
	// li r7,1
	ctx.r7.s64 = 1;
	// add r5,r11,r30
	ctx.r5.u64 = r11.u64 + r30.u64;
	// cmpwi cr6,r6,1
	cr6.compare<int32_t>(ctx.r6.s32, 1, xer);
	// ble cr6,0x831c9578
	if (!cr6.gt) goto loc_831C9578;
	// addi r8,r5,8
	ctx.r8.s64 = ctx.r5.s64 + 8;
loc_831C94E0:
	// lfs f0,0(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r10,r8,-8
	ctx.r10.s64 = ctx.r8.s64 + -8;
	// lfs f13,-8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -8);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x831c94fc
	if (cr6.gt) goto loc_831C94FC;
	// li r11,0
	r11.s64 = 0;
loc_831C94FC:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831c9568
	if (cr6.eq) goto loc_831C9568;
	// ld r4,0(r8)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r8.u32 + 0);
	// mr r9,r7
	ctx.r9.u64 = ctx.r7.u64;
	// addi r11,r10,20
	r11.s64 = ctx.r10.s64 + 20;
	// std r4,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r4.u64);
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
loc_831C951C:
	// lfs f13,-20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -20);
	ctx.f13.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x831c9530
	if (cr6.gt) goto loc_831C9530;
	// li r10,0
	ctx.r10.s64 = 0;
loc_831C9530:
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831c9554
	if (cr6.eq) goto loc_831C9554;
	// lfs f13,-20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -20);
	ctx.f13.f64 = double(temp.f32);
	// addic. r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stfs f13,-12(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + -12, temp.u32);
	// lwz r10,-16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + -16);
	// stwu r10,-8(r11)
	ea = -8 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bne 0x831c951c
	if (!cr0.eq) goto loc_831C951C;
loc_831C9554:
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// add r11,r11,r5
	r11.u64 = r11.u64 + ctx.r5.u64;
	// stfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
loc_831C9568:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, xer);
	// blt cr6,0x831c94e0
	if (cr6.lt) goto loc_831C94E0;
loc_831C9578:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_831E6550) {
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
	// li r3,12
	ctx.r3.s64 = 12;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831e6570
	if (cr0.eq) goto loc_831E6570;
	// stw r3,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r3.u32);
loc_831E6570:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x831e657c
	if (cr0.eq) goto loc_831E657C;
	// stw r3,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r3.u32);
loc_831E657C:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// li r11,0
	r11.s64 = 0;
	// addi r9,r10,16204
	ctx.r9.s64 = ctx.r10.s64 + 16204;
	// li r10,0
	ctx.r10.s64 = 0;
	// lis r8,-31969
	ctx.r8.s64 = -2095120384;
	// stw r3,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r3.u32);
	// addi r3,r8,-7152
	ctx.r3.s64 = ctx.r8.s64 + -7152;
	// stw r11,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, r11.u32);
	// stw r10,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, ctx.r10.u32);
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

DEFINE_REX_FUNC(sub_831E8568) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-1208
	ctx.r3.s64 = r11.s64 + -1208;
	// b 0x82a91380
	sub_82A91380(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831E8B50) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// addi r4,r11,-10588
	ctx.r4.s64 = r11.s64 + -10588;
	// addi r3,r10,-10544
	ctx.r3.s64 = ctx.r10.s64 + -10544;
	// b 0x82fa2e88
	sub_82FA2E88(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831E95A0) {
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
	// addi r3,r11,17184
	ctx.r3.s64 = r11.s64 + 17184;
	// bl 0x831a3460
	sub_831A3460(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,1632
	ctx.r3.s64 = r11.s64 + 1632;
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

DEFINE_REX_FUNC(sub_831EB0D8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-2436
	ctx.r3.s64 = r11.s64 + -2436;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EB8E8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-3324
	ctx.r3.s64 = r11.s64 + -3324;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EC378) {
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
	// addi r31,r11,12168
	r31.s64 = r11.s64 + 12168;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831ec3a0
	if (cr6.eq) goto loc_831EC3A0;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_831EC3A0:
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

DEFINE_REX_FUNC(sub_831EFEF0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31963
	r11.s64 = -2094727168;
	// addi r3,r11,21816
	ctx.r3.s64 = r11.s64 + 21816;
	// b 0x82a8f7f8
	sub_82A8F7F8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831F0680) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31958
	r11.s64 = -2094399488;
	// addi r3,r11,-30644
	ctx.r3.s64 = r11.s64 + -30644;
	// b 0x831b80c0
	sub_831B80C0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831F43D0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831f43f0
	if (cr6.eq) goto loc_831F43F0;
	// lwz r11,360(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 360);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831f43f0
	if (cr6.eq) goto loc_831F43F0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// addi r3,r3,336
	ctx.r3.s64 = ctx.r3.s64 + 336;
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
loc_831F43F0:
	// li r3,-1
	ctx.r3.s64 = -1;
	// blr 
	return;
}

