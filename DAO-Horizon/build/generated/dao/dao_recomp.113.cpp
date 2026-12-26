#include "dao_funcs.113.h"

DEFINE_REX_FUNC(sub_82212EB0) {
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
	// bl 0x82220d80
	sub_82220D80(ctx, base);
	// lis r11,24931
	r11.s64 = 1633878016;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// ori r11,r11,26729
	r11.u64 = r11.u64 | 26729;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// addi r4,r10,-25136
	ctx.r4.s64 = ctx.r10.s64 + -25136;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

DEFINE_REX_FUNC(sub_8222F090) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r10,0
	ctx.r10.s64 = 0;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// addi r6,r11,1040
	ctx.r6.s64 = r11.s64 + 1040;
	// lwz r9,1040(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 1040);
	// lwz r7,1032(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 1032);
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r9,r7
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r7.u32, xer);
	// ble cr6,0x8222f0d0
	if (!cr6.gt) goto loc_8222F0D0;
	// li r9,-1004
	ctx.r9.s64 = -1004;
	// stw r9,1044(r11)
	REX_STORE_U32(r11.u32 + 1044, ctx.r9.u32);
	// b 0x8222f0f8
	goto loc_8222F0F8;
loc_8222F0D0:
	// lwz r9,1044(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 1044);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne cr6,0x8222f0f8
	if (!cr6.eq) goto loc_8222F0F8;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8222ed68
	sub_8222ED68(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// ld r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// oris r11,r11,32768
	r11.u64 = r11.u64 | 2147483648;
loc_8222F0F8:
	// rotlwi r11,r10,0
	r11.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lis r10,-32768
	ctx.r10.s64 = -2147483648;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82234CE8) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,52(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// lis r11,-32220
	r11.s64 = -2111569920;
	// li r31,0
	r31.s64 = 0;
	// addi r11,r11,-31488
	r11.s64 = r11.s64 + -31488;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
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
	// lis r10,-32191
	ctx.r10.s64 = -2109669376;
	// ld r11,88(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// addi r9,r1,120
	ctx.r9.s64 = ctx.r1.s64 + 120;
	// addi r10,r10,23552
	ctx.r10.s64 = ctx.r10.s64 + 23552;
	// addi r30,r30,-8
	r30.s64 = r30.s64 + -8;
	// stw r10,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r10.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r30,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r30.u32);
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r31,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r31.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// stw r31,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, r31.u32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// stw r31,8(r9)
	REX_STORE_U32(ctx.r9.u32 + 8, r31.u32);
	// stw r31,12(r9)
	REX_STORE_U32(ctx.r9.u32 + 12, r31.u32);
	// std r11,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, r11.u64);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r4,r11,-296
	ctx.r4.s64 = r11.s64 + -296;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8336(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8336);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822341f0
	sub_822341F0(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82235098
	sub_82235098(ctx, base);
	// lwz r28,80(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82234f20
	if (cr6.eq) goto loc_82234F20;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r31,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r31.u32);
	// li r10,4
	ctx.r10.s64 = 4;
	// sth r31,152(r1)
	REX_STORE_U16(ctx.r1.u32 + 152, r31.u16);
	// addi r11,r11,-21936
	r11.s64 = r11.s64 + -21936;
	// stw r31,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r31.u32);
	// stw r31,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r31.u32);
	// lis r27,-31958
	r27.s64 = -2094399488;
	// stw r11,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r11.u32);
	// stw r31,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r31.u32);
	// stw r31,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r31.u32);
	// stw r31,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r31.u32);
	// stw r31,172(r1)
	REX_STORE_U32(ctx.r1.u32 + 172, r31.u32);
	// stw r31,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r31.u32);
	// stw r10,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, ctx.r10.u32);
	// stb r31,188(r1)
	REX_STORE_U8(ctx.r1.u32 + 188, r31.u8);
	// stw r31,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, r31.u32);
	// stw r31,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r31.u32);
	// stw r31,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, r31.u32);
	// stb r31,204(r1)
	REX_STORE_U8(ctx.r1.u32 + 204, r31.u8);
	// std r31,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r31.u64);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// lwz r3,-26084(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + -26084);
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
	// lwz r11,-26084(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + -26084);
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
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lwz r29,88(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32221
	r11.s64 = -2111635456;
	// lwz r3,-26084(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + -26084);
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// addi r11,r11,21104
	r11.s64 = r11.s64 + 21104;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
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
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// ld r6,88(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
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
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8221fed0
	sub_8221FED0(ctx, base);
	// b 0x82234f28
	goto loc_82234F28;
loc_82234F20:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822352c0
	sub_822352C0(ctx, base);
loc_82234F28:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8223B858) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister r12{};
	// lwz r12,0(r3)
	r12.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r12)
	r11.u64 = REX_LOAD_U32(r12.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctr 
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		const auto s_ctr = ctx.ctr; ctx.ctr = ctr;
		REX_CALL_INDIRECT_FUNC(ctr.u32);
		ctx.r11 = s_r11;
		ctx.r12 = s_r12;
		ctx.ctr = s_ctr;
	}
	return;
}

DEFINE_REX_FUNC(sub_822526A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r28{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82a8f878
	sub_82A8F878(ctx, base);
	// lis r30,-31953
	r30.s64 = -2094071808;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r3,r11,13304
	ctx.r3.s64 = r11.s64 + 13304;
	// lwz r28,-8632(r30)
	r28.u64 = REX_LOAD_U32(r30.u32 + -8632);
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// bl 0x82253540
	sub_82253540(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x822535b0
	sub_822535B0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82252724
	if (!cr0.eq) goto loc_82252724;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x822526f0
	if (cr6.eq) goto loc_822526F0;
	// mr r31,r28
	r31.u64 = r28.u64;
	// b 0x82252724
	goto loc_82252724;
loc_822526F0:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822525d0
	sub_822525D0(ctx, base);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// bne cr6,0x8225270c
	if (!cr6.eq) goto loc_8225270C;
	// bl 0x82a96bb8
	sub_82A96BB8(ctx, base);
	// b 0x82252724
	goto loc_82252724;
loc_8225270C:
	// lwz r31,80(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r31,-8632(r30)
	REX_STORE_U32(r30.u32 + -8632, r31.u32);
	// bl 0x82254470
	sub_82254470(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a8fd68
	sub_82A8FD68(ctx, base);
loc_82252724:
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x82a8f8c8
	sub_82A8F8C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82256260) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// addi r11,r11,84
	r11.s64 = r11.s64 + 84;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82256284
	if (!cr6.eq) goto loc_82256284;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x822562dc
	goto loc_822562DC;
loc_82256284:
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r8,1
	ctx.r8.s64 = 1;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x822562dc
	goto loc_822562DC;
loc_82256294:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r11,r9,8
	r11.s64 = ctx.r9.s64 + 8;
	// bne cr6,0x822562a4
	if (!cr6.eq) goto loc_822562A4;
	// addi r11,r3,52
	r11.s64 = ctx.r3.s64 + 52;
loc_822562A4:
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// lwz r10,0(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// addi r11,r11,2
	r11.s64 = r11.s64 + 2;
	// rlwinm r11,r11,1,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// beq cr6,0x822562dc
	if (cr6.eq) goto loc_822562DC;
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r8,r11,r8
	ctx.r8.u64 = r11.u64 & ctx.r8.u64;
loc_822562DC:
	// clrlwi. r10,r8,24
	ctx.r10.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82256294
	if (!cr0.eq) goto loc_82256294;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82258770) {
	REX_FUNC_PROLOGUE();
	// stw r4,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r4.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822614A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// li r11,0
	r11.s64 = 0;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// addi r7,r10,-27328
	ctx.r7.s64 = ctx.r10.s64 + -27328;
	// lfs f0,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f0.f64 = double(temp.f32);
	// addi r8,r8,-5928
	ctx.r8.s64 = ctx.r8.s64 + -5928;
	// stfs f0,52(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// lis r6,18
	ctx.r6.s64 = 1179648;
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// addi r10,r3,8
	ctx.r10.s64 = ctx.r3.s64 + 8;
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// ori r10,r6,8
	ctx.r10.u64 = ctx.r6.u64 | 8;
	// lfs f13,-3140(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3140);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f0,20(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f13,24(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f0,28(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stfs f0,32(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f13,40(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f13,8(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f0,20(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f13,24(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f0,28(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stfs f0,32(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f13,40(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f0,52(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stw r8,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r8.u32);
	// stfs f13,8(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f0,20(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f13,24(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f0,28(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// stfs f0,32(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f13,40(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stfs f0,52(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 52, temp.u32);
	// stfs f0,48(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 48, temp.u32);
	// stfs f0,44(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 44, temp.u32);
	// stw r10,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r10.u32);
	// lfs f12,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// sth r11,60(r3)
	REX_STORE_U16(ctx.r3.u32 + 60, r11.u16);
	// stfs f12,76(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 76, temp.u32);
	// sth r11,62(r3)
	REX_STORE_U16(ctx.r3.u32 + 62, r11.u16);
	// stfs f13,68(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 68, temp.u32);
	// stw r11,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, r11.u32);
	// stfs f12,72(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 72, temp.u32);
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, r11.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, r11.u32);
	// stw r11,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, r11.u32);
	// stw r11,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, r11.u32);
	// stw r11,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, r11.u32);
	// stw r11,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, r11.u32);
	// stw r11,104(r3)
	REX_STORE_U32(ctx.r3.u32 + 104, r11.u32);
	// stfs f0,108(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 108, temp.u32);
	// stfs f13,112(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 112, temp.u32);
	// stfs f0,116(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 116, temp.u32);
	// stfs f0,120(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 120, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82276D70) {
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
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// lwz r10,24(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// addi r31,r3,20
	r31.s64 = ctx.r3.s64 + 20;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// li r29,0
	r29.s64 = 0;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82276dd4
	if (cr0.eq) goto loc_82276DD4;
	// li r30,0
	r30.s64 = 0;
loc_82276DA4:
	// lwz r11,24(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 24);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x822775f0
	sub_822775F0(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82276da4
	if (cr6.lt) goto loc_82276DA4;
loc_82276DD4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8227CD28) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// li r5,76
	ctx.r5.s64 = 76;
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// addi r8,r3,8
	ctx.r8.s64 = ctx.r3.s64 + 8;
	// li r7,0
	ctx.r7.s64 = 0;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// divw. r11,r11,r5
	r11.u64 = uint32_t((ctx.r5.s32 && !(r11.s32 == INT32_MIN && ctx.r5.s32 == -1)) ? r11.s32 / ctx.r5.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beqlr 
	if (cr0.eq) return;
	// rotlwi r9,r10,0
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// li r10,0
	ctx.r10.s64 = 0;
loc_8227CD50:
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// li r11,0
	r11.s64 = 0;
	// lwz r6,68(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 68);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// ble cr6,0x8227cd98
	if (!cr6.gt) goto loc_8227CD98;
loc_8227CD64:
	// lwz r9,12(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r6,64(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 64);
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + r11.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mulli r6,r6,76
	ctx.r6.s64 = static_cast<int64_t>(ctx.r6.u64 * static_cast<uint64_t>(76));
	// add r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 + ctx.r9.u64;
	// stw r7,72(r9)
	REX_STORE_U32(ctx.r9.u32 + 72, ctx.r7.u32);
	// lwz r9,12(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lwz r6,68(r6)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r6.u32 + 68);
	// cmplw cr6,r11,r6
	cr6.compare<uint32_t>(r11.u32, ctx.r6.u32, xer);
	// blt cr6,0x8227cd64
	if (cr6.lt) goto loc_8227CD64;
loc_8227CD98:
	// lwz r11,8(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// lwz r6,4(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// addi r10,r10,76
	ctx.r10.s64 = ctx.r10.s64 + 76;
	// subf r11,r6,r11
	r11.u64 = r11.u64 - ctx.r6.u64;
	// divw r11,r11,r5
	r11.u64 = uint32_t((ctx.r5.s32 && !(r11.s32 == INT32_MIN && ctx.r5.s32 == -1)) ? r11.s32 / ctx.r5.s32 : 0);
	// cmplw cr6,r7,r11
	cr6.compare<uint32_t>(ctx.r7.u32, r11.u32, xer);
	// blt cr6,0x8227cd50
	if (cr6.lt) goto loc_8227CD50;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82285C88) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82285dac
	if (cr0.eq) goto loc_82285DAC;
	// lwz r3,300(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 300);
	// lis r11,18241
	r11.s64 = 1195442176;
	// ori r30,r11,19781
	r30.u64 = r11.u64 | 19781;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82285d20
	if (cr6.eq) goto loc_82285D20;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,23
	ctx.r4.s64 = 23;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x82285d20
	if (cr0.eq) goto loc_82285D20;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r5,196(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 196);
	// addi r4,r11,-5576
	ctx.r4.s64 = r11.s64 + -5576;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lis r5,17236
	ctx.r5.s64 = 1129578496;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// ori r5,r5,16707
	ctx.r5.u64 = ctx.r5.u64 | 16707;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82713c68
	sub_82713C68(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82285D20:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r5,256(r29)
	ctx.r5.u64 = REX_LOAD_U32(r29.u32 + 256);
	// addi r4,r11,-2800
	ctx.r4.s64 = r11.s64 + -2800;
	// bl 0x8261c8e0
	sub_8261C8E0(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lis r5,17232
	ctx.r5.s64 = 1129316352;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// ori r5,r5,16725
	ctx.r5.u64 = ctx.r5.u64 | 16725;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82713c68
	sub_82713C68(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-25696
	ctx.r4.s64 = r11.s64 + -25696;
	// bl 0x8261ba28
	sub_8261BA28(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// lis r5,21320
	ctx.r5.s64 = 1397227520;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// ori r5,r5,21572
	ctx.r5.u64 = ctx.r5.u64 | 21572;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82713c68
	sub_82713C68(ctx, base);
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
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82285DAC:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82299650) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplw cr6,r3,r29
	cr6.compare<uint32_t>(ctx.r3.u32, r29.u32, xer);
	// bne cr6,0x822996b8
	if (!cr6.eq) goto loc_822996B8;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,12(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f1.f64 = double(temp.f32);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x822996bc
	goto loc_822996BC;
loc_822996B8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822996BC:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_822A2920) {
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
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,12
	ctx.r9.s64 = 12;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r11,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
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
	// beq 0x822a29ec
	if (cr0.eq) goto loc_822A29EC;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm. r10,r11,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x822a29ec
	if (!cr0.eq) goto loc_822A29EC;
	// rlwinm. r10,r11,3,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x822a29ec
	if (!cr0.eq) goto loc_822A29EC;
	// rlwinm. r10,r11,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x822a29ec
	if (!cr0.eq) goto loc_822A29EC;
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// cmplwi cr6,r11,14
	cr6.compare<uint32_t>(r11.u32, 14, xer);
	// bne cr6,0x822a29ec
	if (!cr6.eq) goto loc_822A29EC;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r11,4(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lwz r9,24(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// cmplwi cr6,r9,8
	cr6.compare<uint32_t>(ctx.r9.u32, 8, xer);
	// blt cr6,0x822a29d8
	if (cr6.lt) goto loc_822A29D8;
	// lwz r4,4(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822a29dc
	goto loc_822A29DC;
loc_822A29D8:
	// addi r4,r5,4
	ctx.r4.s64 = ctx.r5.s64 + 4;
loc_822A29DC:
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82647258
	sub_82647258(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stwx r3,r11,r31
	REX_STORE_U32(r11.u32 + r31.u32, ctx.r3.u32);
loc_822A29EC:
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

DEFINE_REX_FUNC(sub_822B49D0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// bl 0x822b4928
	sub_822B4928(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x822b4a18
	if (!cr6.eq) goto loc_822B4A18;
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r9,-8848(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x822b4a18
	if (!cr0.eq) goto loc_822B4A18;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r7,r10,4736
	ctx.r7.s64 = ctx.r10.s64 + 4736;
	// addi r10,r11,4728
	ctx.r10.s64 = r11.s64 + 4728;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
loc_822B4A18:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B6C30) {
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
	// addi r31,r11,-6352
	r31.s64 = r11.s64 + -6352;
	// lwz r11,-6356(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -6356);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x822b6c7c
	if (!cr0.eq) goto loc_822B6C7C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,-6356(r10)
	REX_STORE_U32(ctx.r10.u32 + -6356, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,6800
	ctx.r4.s64 = ctx.r9.s64 + 6800;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-21416
	ctx.r3.s64 = r11.s64 + -21416;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_822B6C7C:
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

DEFINE_REX_FUNC(sub_822C4BC0) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x822c4be8
	if (cr6.eq) goto loc_822C4BE8;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x822c4bec
	goto loc_822C4BEC;
loc_822C4BE8:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_822C4BEC:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,2784(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 2784);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,3
	r11.s64 = 196608;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ori r30,r11,3595
	r30.u64 = r11.u64 | 3595;
loc_822C4C14:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x822c4c34
	if (cr6.eq) goto loc_822C4C34;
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
	// b 0x822c4c38
	goto loc_822C4C38;
loc_822C4C34:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822C4C38:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x822c4d38
	if (cr0.eq) goto loc_822C4D38;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x822c4c60
	if (cr6.eq) goto loc_822C4C60;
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
	// b 0x822c4c64
	goto loc_822C4C64;
loc_822C4C60:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822C4C64:
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822c4c9c
	if (cr6.eq) goto loc_822C4C9C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x822c4c8c
	if (cr6.eq) goto loc_822C4C8C;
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
	// b 0x822c4c90
	goto loc_822C4C90;
loc_822C4C8C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822C4C90:
	// lwz r11,1292(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1292);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// beq cr6,0x822c4cbc
	if (cr6.eq) goto loc_822C4CBC;
loc_822C4C9C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x822c4c34
	if (cr6.eq) goto loc_822C4C34;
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
	// b 0x822c4c14
	goto loc_822C4C14;
loc_822C4CBC:
	// li r5,32
	ctx.r5.s64 = 32;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,193
	ctx.r3.s64 = ctx.r1.s64 + 193;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x822c4cec
	if (cr6.eq) goto loc_822C4CEC;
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
	// b 0x822c4cf0
	goto loc_822C4CF0;
loc_822C4CEC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822C4CF0:
	// addi r4,r3,192
	ctx.r4.s64 = ctx.r3.s64 + 192;
	// lwz r28,1728(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 1728);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// li r5,33
	ctx.r5.s64 = 33;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,17
	ctx.r4.s64 = 17;
	// ld r7,160(r1)
	ctx.r7.u64 = REX_LOAD_U64(ctx.r1.u32 + 160);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// ld r8,168(r1)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r1.u32 + 168);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// ld r9,176(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 176);
	// ld r10,184(r1)
	ctx.r10.u64 = REX_LOAD_U64(ctx.r1.u32 + 184);
	// bl 0x8244d470
	sub_8244D470(ctx, base);
loc_822C4D38:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x822c4d58
	if (cr6.eq) goto loc_822C4D58;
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
loc_822C4D58:
	// lwz r11,1728(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 1728);
	// lwz r3,444(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 444);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x822c4d6c
	if (cr6.eq) goto loc_822C4D6C;
	// bl 0x823965e8
	sub_823965E8(ctx, base);
loc_822C4D6C:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_822DF860) {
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
	// blt cr6,0x822df890
	if (cr6.lt) goto loc_822DF890;
	// lwz r3,4(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 4);
	// b 0x822df894
	goto loc_822DF894;
loc_822DF890:
	// addi r3,r5,4
	ctx.r3.s64 = ctx.r5.s64 + 4;
loc_822DF894:
	// bl 0x82625248
	sub_82625248(ctx, base);
	// lis r11,-32210
	r11.s64 = -2110914560;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// addi r11,r11,19112
	r11.s64 = r11.s64 + 19112;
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

DEFINE_REX_FUNC(sub_822E40A0) {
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
	// beq 0x822e40e4
	if (cr0.eq) goto loc_822E40E4;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// li r11,0
	r11.s64 = 0;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r11.u32);
	// addi r9,r9,27868
	ctx.r9.s64 = ctx.r9.s64 + 27868;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x822e40e8
	goto loc_822E40E8;
loc_822E40E4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822E40E8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822E8160) {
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
	// lwz r10,28(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 28);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,6320
	ctx.r5.s64 = r11.s64 + 6320;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822e81b0
	if (!cr0.eq) goto loc_822E81B0;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,28(r9)
	REX_STORE_U32(ctx.r9.u32 + 28, ctx.r10.u32);
	// bne 0x822e81ac
	if (!cr0.eq) goto loc_822E81AC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822E81AC:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822E81B0:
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

DEFINE_REX_FUNC(sub_822ED958) {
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
	// lwz r10,-7528(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + -7528);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,5296
	ctx.r5.s64 = r11.s64 + 5296;
	// lwz r11,-8848(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + -8848);
	// addi r7,r7,4736
	ctx.r7.s64 = ctx.r7.s64 + 4736;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x822ed9a8
	if (!cr0.eq) goto loc_822ED9A8;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,-7528(r9)
	REX_STORE_U32(ctx.r9.u32 + -7528, ctx.r10.u32);
	// bne 0x822ed9a4
	if (!cr0.eq) goto loc_822ED9A4;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,-8848(r8)
	REX_STORE_U32(ctx.r8.u32 + -8848, r11.u32);
loc_822ED9A4:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_822ED9A8:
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

DEFINE_REX_FUNC(sub_822F31C0) {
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
	// beq 0x822f321c
	if (cr0.eq) goto loc_822F321C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r9,r11,25976
	ctx.r9.s64 = r11.s64 + 25976;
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
	// b 0x822f3220
	goto loc_822F3220;
loc_822F321C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_822F3220:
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

DEFINE_REX_FUNC(sub_82303EC8) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x826244e0
	sub_826244E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822481a0
	sub_822481A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// li r4,16804
	ctx.r4.s64 = 16804;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822b2b90
	sub_822B2B90(ctx, base);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r4,92
	ctx.r4.s64 = 92;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82303f90
	if (cr0.eq) goto loc_82303F90;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,-19923
	ctx.r5.s64 = -1305673728;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,291
	ctx.r5.u64 = ctx.r5.u64 | 291;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82303f90
	if (cr0.eq) goto loc_82303F90;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x82624550
	sub_82624550(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822481a0
	sub_822481A0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,152
	ctx.r3.s64 = ctx.r1.s64 + 152;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82303F90:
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

DEFINE_REX_FUNC(sub_8233A4C0) {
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
	// lwz r10,556(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 556);
	// lis r7,-31964
	ctx.r7.s64 = -2094792704;
	// addi r5,r11,6752
	ctx.r5.s64 = r11.s64 + 6752;
	// lwz r11,560(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 560);
	// addi r7,r7,6760
	ctx.r7.s64 = ctx.r7.s64 + 6760;
	// clrlwi. r4,r10,31
	ctx.r4.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne 0x8233a510
	if (!cr0.eq) goto loc_8233A510;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// clrlwi. r4,r11,31
	ctx.r4.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// stw r10,556(r9)
	REX_STORE_U32(ctx.r9.u32 + 556, ctx.r10.u32);
	// bne 0x8233a50c
	if (!cr0.eq) goto loc_8233A50C;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// stw r11,560(r8)
	REX_STORE_U32(ctx.r8.u32 + 560, r11.u32);
loc_8233A50C:
	// stw r7,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r7.u32);
loc_8233A510:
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

DEFINE_REX_FUNC(sub_82341240) {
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
	// lis r29,-31964
	r29.s64 = -2094792704;
	// li r30,0
	r30.s64 = 0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r28,r30
	r28.u64 = r30.u64;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// lwz r3,9296(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9296);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8234127c
	if (!cr0.eq) goto loc_8234127C;
loc_82341274:
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x823413c4
	goto loc_823413C4;
loc_8234127C:
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,9296(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82341274
	if (cr0.eq) goto loc_82341274;
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// lwz r3,9296(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9296);
	// bl 0x8263ee58
	sub_8263EE58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82341274
	if (cr0.eq) goto loc_82341274;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9296(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9296);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82341274
	if (cr0.eq) goto loc_82341274;
	// lis r27,-31954
	r27.s64 = -2094137344;
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r3,108(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 108);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82341380
	if (cr6.eq) goto loc_82341380;
	// bl 0x8246c160
	sub_8246C160(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r3,32
	ctx.r3.s64 = 32;
	// stw r28,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r28.u32);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8234131c
	if (cr0.eq) goto loc_8234131C;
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
	// b 0x82341320
	goto loc_82341320;
loc_8234131C:
	// mr r31,r30
	r31.u64 = r30.u64;
loc_82341320:
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fdb0
	sub_8251FDB0(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// bl 0x8251fd10
	sub_8251FD10(ctx, base);
	// lfs f31,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f31.f64 = double(temp.f32);
	// li r4,0
	ctx.r4.s64 = 0;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fc50
	sub_8251FC50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8251fc50
	sub_8251FC50(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r5,96(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// bl 0x8251fd10
	sub_8251FD10(ctx, base);
	// li r11,21
	r11.s64 = 21;
	// stb r11,2(r28)
	REX_STORE_U8(r28.u32 + 2, r11.u8);
	// stw r31,4(r28)
	REX_STORE_U32(r28.u32 + 4, r31.u32);
loc_82341380:
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r3,9296(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9296);
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x8263f370
	sub_8263F370(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823413a0
	if (!cr0.eq) goto loc_823413A0;
	// li r3,-638
	ctx.r3.s64 = -638;
	// b 0x823413c4
	goto loc_823413C4;
loc_823413A0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x823413c0
	if (cr6.eq) goto loc_823413C0;
	// lwz r11,8392(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8392);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,380(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 380);
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x823440b8
	sub_823440B8(ctx, base);
loc_823413C0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823413C4:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82359430) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r26,0
	r26.s64 = 0;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// stw r26,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r26.u32);
	// cmpwi cr6,r4,197
	cr6.compare<int32_t>(ctx.r4.s32, 197, xer);
	// mr r25,r26
	r25.u64 = r26.u64;
	// bne cr6,0x82359478
	if (!cr6.eq) goto loc_82359478;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8263f0f0
	sub_8263F0F0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82359474
	if (!cr0.eq) goto loc_82359474;
loc_82359468:
	// li r3,-639
	ctx.r3.s64 = -639;
loc_8235946C:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a90f5c
	return;
loc_82359474:
	// lwz r25,96(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
loc_82359478:
	// lis r31,-32768
	r31.s64 = -2147483648;
	// lis r29,-31964
	r29.s64 = -2094792704;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82359468
	if (cr0.eq) goto loc_82359468;
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// addi r4,r1,104
	ctx.r4.s64 = ctx.r1.s64 + 104;
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82359468
	if (cr0.eq) goto loc_82359468;
	// stw r26,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r26.u32);
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263f2e8
	sub_8263F2E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82359468
	if (cr0.eq) goto loc_82359468;
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lfs f0,-2560(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -2560);
	f0.f64 = double(temp.f32);
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// bl 0x8263ee58
	sub_8263EE58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82359468
	if (cr0.eq) goto loc_82359468;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263ee58
	sub_8263EE58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82359468
	if (cr0.eq) goto loc_82359468;
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263ee58
	sub_8263EE58(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82359468
	if (cr0.eq) goto loc_82359468;
	// mr r27,r26
	r27.u64 = r26.u64;
	// stw r26,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r26.u32);
	// cmpwi cr6,r30,673
	cr6.compare<int32_t>(r30.s32, 673, xer);
	// bne cr6,0x8235952c
	if (!cr6.eq) goto loc_8235952C;
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(r28.s32, 6, xer);
	// bgt cr6,0x8235953c
	if (cr6.gt) goto loc_8235953C;
loc_8235952C:
	// cmpwi cr6,r30,197
	cr6.compare<int32_t>(r30.s32, 197, xer);
	// bne cr6,0x82359554
	if (!cr6.eq) goto loc_82359554;
	// cmpwi cr6,r28,7
	cr6.compare<int32_t>(r28.s32, 7, xer);
	// ble cr6,0x82359554
	if (!cr6.gt) goto loc_82359554;
loc_8235953C:
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82359468
	if (cr0.eq) goto loc_82359468;
	// lwz r27,120(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
loc_82359554:
	// lwz r28,128(r1)
	r28.u64 = REX_LOAD_U32(ctx.r1.u32 + 128);
	// cmpwi cr6,r30,197
	cr6.compare<int32_t>(r30.s32, 197, xer);
	// stw r26,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r26.u32);
	// stw r26,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r26.u32);
	// stw r26,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r26.u32);
	// beq cr6,0x823595c0
	if (cr6.eq) goto loc_823595C0;
	// cmpwi cr6,r30,673
	cr6.compare<int32_t>(r30.s32, 673, xer);
	// bne cr6,0x8235968c
	if (!cr6.eq) goto loc_8235968C;
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// lfs f3,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f3.f64 = double(temp.f32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// lwz r5,104(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lfs f2,124(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lfs f1,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a6128
	sub_824A6128(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8236c4e8
	sub_8236C4E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// b 0x82359688
	goto loc_82359688;
loc_823595C0:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// cmpwi cr6,r11,67
	cr6.compare<int32_t>(r11.s32, 67, xer);
	// bne cr6,0x823595e4
	if (!cr6.eq) goto loc_823595E4;
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823595e4
	if (cr6.eq) goto loc_823595E4;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x823595e8
	goto loc_823595E8;
loc_823595E4:
	// mr r30,r26
	r30.u64 = r26.u64;
loc_823595E8:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r31,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r31.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8235963c
	if (cr0.eq) goto loc_8235963C;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,164
	ctx.r3.s64 = ctx.r1.s64 + 164;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8235963c
	if (cr6.eq) goto loc_8235963C;
	// lwz r10,168(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// mr r11,r26
	r11.u64 = r26.u64;
	// mtctr r31
	ctr.u64 = r31.u64;
loc_82359628:
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwzx r9,r9,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// stwx r9,r11,r10
	REX_STORE_U32(r11.u32 + ctx.r10.u32, ctx.r9.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82359628
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82359628;
loc_8235963C:
	// mr r7,r28
	ctx.r7.u64 = r28.u64;
	// lwz r6,104(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// lfs f3,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f3.f64 = double(temp.f32);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// lwz r5,96(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lfs f2,124(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	ctx.f2.f64 = double(temp.f32);
	// stw r27,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// lfs f1,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a6358
	sub_824A6358(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8236c4e8
	sub_8236C4E8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
loc_82359688:
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_8235968C:
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8263b370
	sub_8263B370(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263f188
	sub_8263F188(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x823596c8
	if (!cr0.eq) goto loc_823596C8;
	// li r31,-638
	r31.s64 = -638;
loc_823596B0:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8263ae30
	sub_8263AE30(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x8235946c
	goto loc_8235946C;
loc_823596C8:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x823596e0
	if (cr6.eq) goto loc_823596E0;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8263ae30
	sub_8263AE30(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823596E0:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x823596f0
	if (cr6.eq) goto loc_823596F0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823596F0:
	// mr r31,r26
	r31.u64 = r26.u64;
	// b 0x823596b0
	goto loc_823596B0;
}

DEFINE_REX_FUNC(sub_82385218) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,160(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 160);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8238524c
	if (cr0.eq) goto loc_8238524C;
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// bl 0x82373748
	sub_82373748(ctx, base);
loc_8238524C:
	// li r11,-1
	r11.s64 = -1;
	// stw r11,468(r31)
	REX_STORE_U32(r31.u32 + 468, r11.u32);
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

DEFINE_REX_FUNC(sub_8238EAF0) {
	REX_FUNC_PROLOGUE();
	// lbz r3,344(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 344);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8238EFB8) {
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
	PPCRegister f0{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f14
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82394d78
	sub_82394D78(ctx, base);
	// lis r11,-32232
	r11.s64 = -2112356352;
	// lis r10,-32232
	ctx.r10.s64 = -2112356352;
	// addi r11,r11,32592
	r11.s64 = r11.s64 + 32592;
	// addi r10,r10,-29932
	ctx.r10.s64 = ctx.r10.s64 + -29932;
	// lis r9,-32232
	ctx.r9.s64 = -2112356352;
	// stw r11,136(r31)
	REX_STORE_U32(r31.u32 + 136, r11.u32);
	// lis r8,-32232
	ctx.r8.s64 = -2112356352;
	// stw r10,140(r31)
	REX_STORE_U32(r31.u32 + 140, ctx.r10.u32);
	// lis r7,-32232
	ctx.r7.s64 = -2112356352;
	// addi r11,r9,32272
	r11.s64 = ctx.r9.s64 + 32272;
	// addi r10,r8,32392
	ctx.r10.s64 = ctx.r8.s64 + 32392;
	// addi r9,r7,32408
	ctx.r9.s64 = ctx.r7.s64 + 32408;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lis r6,-32232
	ctx.r6.s64 = -2112356352;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// lis r5,-32232
	ctx.r5.s64 = -2112356352;
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// lis r4,-32232
	ctx.r4.s64 = -2112356352;
	// addi r11,r6,32500
	r11.s64 = ctx.r6.s64 + 32500;
	// addi r10,r5,32516
	ctx.r10.s64 = ctx.r5.s64 + 32516;
	// addi r9,r4,32536
	ctx.r9.s64 = ctx.r4.s64 + 32536;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// li r29,1
	r29.s64 = 1;
	// stw r10,136(r31)
	REX_STORE_U32(r31.u32 + 136, ctx.r10.u32);
	// stw r9,140(r31)
	REX_STORE_U32(r31.u32 + 140, ctx.r9.u32);
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// sth r29,144(r31)
	REX_STORE_U16(r31.u32 + 144, r29.u16);
	// bl 0x822ad438
	sub_822AD438(ctx, base);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// li r30,0
	r30.s64 = 0;
	// li r11,-1
	r11.s64 = -1;
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r30,324(r31)
	REX_STORE_U32(r31.u32 + 324, r30.u32);
	// stw r28,328(r31)
	REX_STORE_U32(r31.u32 + 328, r28.u32);
	// li r3,184
	ctx.r3.s64 = 184;
	// lfs f0,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stb r30,344(r31)
	REX_STORE_U8(r31.u32 + 344, r30.u8);
	// stfs f0,384(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 384, temp.u32);
	// stb r30,348(r31)
	REX_STORE_U8(r31.u32 + 348, r30.u8);
	// stb r30,349(r31)
	REX_STORE_U8(r31.u32 + 349, r30.u8);
	// stb r30,350(r31)
	REX_STORE_U8(r31.u32 + 350, r30.u8);
	// stb r30,351(r31)
	REX_STORE_U8(r31.u32 + 351, r30.u8);
	// stb r30,352(r31)
	REX_STORE_U8(r31.u32 + 352, r30.u8);
	// stw r11,356(r31)
	REX_STORE_U32(r31.u32 + 356, r11.u32);
	// stw r11,360(r31)
	REX_STORE_U32(r31.u32 + 360, r11.u32);
	// stw r30,368(r31)
	REX_STORE_U32(r31.u32 + 368, r30.u32);
	// stw r30,372(r31)
	REX_STORE_U32(r31.u32 + 372, r30.u32);
	// stw r30,376(r31)
	REX_STORE_U32(r31.u32 + 376, r30.u32);
	// stb r30,380(r31)
	REX_STORE_U8(r31.u32 + 380, r30.u8);
	// stb r30,388(r31)
	REX_STORE_U8(r31.u32 + 388, r30.u8);
	// stb r30,389(r31)
	REX_STORE_U8(r31.u32 + 389, r30.u8);
	// stw r30,392(r31)
	REX_STORE_U32(r31.u32 + 392, r30.u32);
	// stw r9,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r9.u32);
	// stw r30,332(r31)
	REX_STORE_U32(r31.u32 + 332, r30.u32);
	// stw r30,336(r31)
	REX_STORE_U32(r31.u32 + 336, r30.u32);
	// stw r30,340(r31)
	REX_STORE_U32(r31.u32 + 340, r30.u32);
	// stb r29,108(r31)
	REX_STORE_U8(r31.u32 + 108, r29.u8);
	// stb r30,109(r31)
	REX_STORE_U8(r31.u32 + 109, r30.u8);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x8238f150
	if (cr0.eq) goto loc_8238F150;
	// stb r30,4(r29)
	REX_STORE_U8(r29.u32 + 4, r30.u8);
	// addi r28,r29,20
	r28.s64 = r29.s64 + 20;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r29,48
	ctx.r3.s64 = r29.s64 + 48;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r29,76
	ctx.r3.s64 = r29.s64 + 76;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r3,r29,104
	ctx.r3.s64 = r29.s64 + 104;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r27,r29,136
	r27.s64 = r29.s64 + 136;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// stw r30,0(r29)
	REX_STORE_U32(r29.u32 + 0, r30.u32);
	// stw r30,8(r29)
	REX_STORE_U32(r29.u32 + 8, r30.u32);
	// stw r30,12(r29)
	REX_STORE_U32(r29.u32 + 12, r30.u32);
	// stw r30,16(r29)
	REX_STORE_U32(r29.u32 + 16, r30.u32);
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
	// stw r30,172(r29)
	REX_STORE_U32(r29.u32 + 172, r30.u32);
	// stw r30,164(r29)
	REX_STORE_U32(r29.u32 + 164, r30.u32);
	// mr r11,r29
	r11.u64 = r29.u64;
	// stw r30,176(r29)
	REX_STORE_U32(r29.u32 + 176, r30.u32);
	// stw r30,180(r29)
	REX_STORE_U32(r29.u32 + 180, r30.u32);
	// stb r30,168(r29)
	REX_STORE_U8(r29.u32 + 168, r30.u8);
	// stb r30,132(r29)
	REX_STORE_U8(r29.u32 + 132, r30.u8);
	// stb r30,169(r29)
	REX_STORE_U8(r29.u32 + 169, r30.u8);
	// b 0x8238f154
	goto loc_8238F154;
loc_8238F150:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_8238F154:
	// stw r11,320(r31)
	REX_STORE_U32(r31.u32 + 320, r11.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// bl 0x822861c8
	sub_822861C8(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// stb r11,347(r31)
	REX_STORE_U8(r31.u32 + 347, r11.u8);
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
	// li r9,1
	ctx.r9.s64 = 1;
	// li r8,3
	ctx.r8.s64 = 3;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,256
	ctx.r5.s64 = 256;
	// lwz r11,208(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 208);
	// li r4,436
	ctx.r4.s64 = 436;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,376(r31)
	REX_STORE_U32(r31.u32 + 376, ctx.r3.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_823B1D88) {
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
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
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
	// beq 0x823b1e48
	if (cr0.eq) goto loc_823B1E48;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r31,8(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x823b1e48
	if (cr6.eq) goto loc_823B1E48;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-28956
	ctx.r4.s64 = r11.s64 + -28956;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b1df8
	if (cr6.eq) goto loc_823B1DF8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x8259b1d8
	sub_8259B1D8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x823b1dfc
	goto loc_823B1DFC;
loc_823B1DF8:
	// li r31,0
	r31.s64 = 0;
loc_823B1DFC:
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
	// beq cr6,0x823b1e48
	if (cr6.eq) goto loc_823B1E48;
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
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x823b1e4c
	goto loc_823B1E4C;
loc_823B1E48:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823B1E4C:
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

DEFINE_REX_FUNC(sub_823C0610) {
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
	// li r31,0
	r31.s64 = 0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r4,r4,1324
	ctx.r4.s64 = ctx.r4.s64 + 1324;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x8229b370
	sub_8229B370(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r11,1504
	r11.s64 = r11.s64 + 1504;
	// lwz r9,88(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// addi r8,r8,1596
	ctx.r8.s64 = ctx.r8.s64 + 1596;
	// stw r29,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r29.u32);
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// stw r8,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// beq cr6,0x823c0698
	if (cr6.eq) goto loc_823C0698;
loc_823C0678:
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmpw cr6,r8,r29
	cr6.compare<int32_t>(ctx.r8.s32, r29.s32, xer);
	// beq cr6,0x823c0690
	if (cr6.eq) goto loc_823C0690;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x823c0678
	if (!cr6.eq) goto loc_823C0678;
loc_823C0690:
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x823c06a0
	if (!cr6.eq) goto loc_823C06A0;
loc_823C0698:
	// li r31,-1
	r31.s64 = -1;
	// b 0x823c06a8
	goto loc_823C06A8;
loc_823C06A0:
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r31,r11,4
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xF) != 0);
	r31.s64 = r11.s32 >> 4;
loc_823C06A8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8229bd48
	sub_8229BD48(ctx, base);
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, xer);
	// beq cr6,0x823c06f8
	if (cr6.eq) goto loc_823C06F8;
	// lwz r11,1400(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 1400);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// subf r11,r29,r11
	r11.u64 = r11.u64 - r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r31,r11,27,31,31
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// bl 0x822fc108
	sub_822FC108(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822f9730
	sub_822F9730(ctx, base);
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// beq 0x823c06f8
	if (cr0.eq) goto loc_823C06F8;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822fb650
	sub_822FB650(ctx, base);
loc_823C06F8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8249a808
	sub_8249A808(ctx, base);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_823C7380) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	r31.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// addi r4,r3,12
	ctx.r4.s64 = ctx.r3.s64 + 12;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// bl 0x823c7488
	sub_823C7488(ctx, base);
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
loc_823C73B8:
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823c7488
	sub_823C7488(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8249a808
	sub_8249A808(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823C73EC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8249a808
	sub_8249A808(ctx, base);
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

DEFINE_REX_FUNC(sub_823CD6F8) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x823cd768
	if (cr0.eq) goto loc_823CD768;
	// stw r29,352(r30)
	REX_STORE_U32(r30.u32 + 352, r29.u32);
	// li r31,0
	r31.s64 = 0;
loc_823CD72C:
	// li r11,1
	r11.s64 = 1;
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r6,1
	ctx.r6.s64 = 1;
	// slw r11,r11,r31
	r11.u64 = r31.u8 & 0x20 ? 0 : (r11.u32 << (r31.u8 & 0x3F));
	// and r11,r11,r29
	r11.u64 = r11.u64 & r29.u64;
	// lwz r10,160(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 160);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// subfe r5,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r5.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,4
	cr6.compare<int32_t>(r31.s32, 4, xer);
	// blt cr6,0x823cd72c
	if (cr6.lt) goto loc_823CD72C;
loc_823CD768:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_823D62B8) {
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
	// clrlwi. r11,r4,24
	r11.u64 = ctx.r4.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823d62f8
	if (!cr0.eq) goto loc_823D62F8;
	// lwz r10,172(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 172);
	// addi r11,r3,-164
	r11.s64 = ctx.r3.s64 + -164;
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// beq cr6,0x823d62ec
	if (cr6.eq) goto loc_823D62EC;
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r10,336(r11)
	REX_STORE_U32(r11.u32 + 336, ctx.r10.u32);
loc_823D62EC:
	// lis r11,-31963
	r11.s64 = -2094727168;
	// lwz r3,8888(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8888);
	// bl 0x82735cb0
	sub_82735CB0(ctx, base);
loc_823D62F8:
	// li r4,32
	ctx.r4.s64 = 32;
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

DEFINE_REX_FUNC(sub_823F0430) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lbz r10,57(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 57);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lbz r9,57(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 57);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x823f048c
	if (!cr0.eq) goto loc_823F048C;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x823f0460
	goto loc_823F0460;
loc_823F0458:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_823F0460:
	// lbz r9,57(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 57);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x823f0458
	if (cr0.eq) goto loc_823F0458;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_823F0474:
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x823f049c
	if (!cr6.eq) goto loc_823F049C;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
loc_823F048C:
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lbz r10,57(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 57);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x823f0474
	if (cr0.eq) goto loc_823F0474;
loc_823F049C:
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_823F3180) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-28
	ctx.r3.s64 = ctx.r3.s64 + -28;
	// b 0x823ee678
	sub_823EE678(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823F3508) {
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
	// addi r30,r3,36
	r30.s64 = ctx.r3.s64 + 36;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r29,1
	r29.s64 = 1;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823f3560
	if (cr0.eq) goto loc_823F3560;
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// beq cr6,0x823f3548
	if (cr6.eq) goto loc_823F3548;
	// cmpwi cr6,r11,5
	cr6.compare<int32_t>(r11.s32, 5, xer);
	// bne cr6,0x823f354c
	if (!cr6.eq) goto loc_823F354C;
loc_823F3548:
	// li r29,0
	r29.s64 = 0;
loc_823F354C:
	// lwz r11,28(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 28);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,28(r30)
	REX_STORE_U32(r30.u32 + 28, r11.u32);
	// bl 0x831f0f3c
	__imp__RtlLeaveCriticalSection(ctx, base);
loc_823F3560:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_823FBC40) {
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
	// bl 0x823fba48
	sub_823FBA48(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823fbc70
	if (cr0.eq) goto loc_823FBC70;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823FBC70:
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

DEFINE_REX_FUNC(sub_824020A0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-244
	ctx.r3.s64 = ctx.r3.s64 + -244;
	// b 0x82401dd8
	sub_82401DD8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82402568) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
	PPCVRegister v61{};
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r3,8784(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8784);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,176(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 176);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82402624
	if (cr6.eq) goto loc_82402624;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lvx128 v62,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v61,r0,r30
	ea = (r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v61.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v62,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v62.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// vsubfp128 v63,v61,v63
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v61.f32), simde_mm_load_ps(v63.f32)));
	// vmsum3fp128 v62,v62,v62
	simde_mm_store_ps(v62.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v62.f32)));
	// vmsum3fp128 v63,v63,v63
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82402618
	if (!cr6.lt) goto loc_82402618;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82402628
	goto loc_82402628;
loc_82402618:
	// fcmpu cr6,f0,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f13.f64);
	// li r3,1
	ctx.r3.s64 = 1;
	// bgt cr6,0x82402628
	if (cr6.gt) goto loc_82402628;
loc_82402624:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82402628:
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

DEFINE_REX_FUNC(sub_82414830) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x825e15c0
	sub_825E15C0(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 340);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82414888
	if (cr6.eq) goto loc_82414888;
	// bl 0x8262be30
	sub_8262BE30(ctx, base);
	// lwz r3,340(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 340);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82414884
	if (cr6.eq) goto loc_82414884;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82414884:
	// stw r30,340(r31)
	REX_STORE_U32(r31.u32 + 340, r30.u32);
loc_82414888:
	// lwz r3,276(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824148fc
	if (cr6.eq) goto loc_824148FC;
	// bl 0x824e2d50
	sub_824E2D50(ctx, base);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// lwz r11,276(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 276);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r11,124
	ctx.r3.s64 = r11.s64 + 124;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-26236
	ctx.r4.s64 = r11.s64 + -26236;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82289f70
	sub_82289F70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r3,276(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 276);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824148f8
	if (cr6.eq) goto loc_824148F8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824148F8:
	// stw r30,276(r31)
	REX_STORE_U32(r31.u32 + 276, r30.u32);
loc_824148FC:
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,-3640
	ctx.r4.s64 = r11.s64 + -3640;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x82289f70
	sub_82289F70(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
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

DEFINE_REX_FUNC(sub_82422E30) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
	// b 0x82422688
	sub_82422688(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_824233B0) {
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
	// li r3,196
	ctx.r3.s64 = 196;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8242341c
	if (cr0.eq) goto loc_8242341C;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x823c8f78
	sub_823C8F78(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// addi r11,r11,5100
	r11.s64 = r11.s64 + 5100;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,5132
	ctx.r10.s64 = ctx.r10.s64 + 5132;
	// addi r9,r9,5144
	ctx.r9.s64 = ctx.r9.s64 + 5144;
	// addi r11,r8,5236
	r11.s64 = ctx.r8.s64 + 5236;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// b 0x82423420
	goto loc_82423420;
loc_8242341C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82423420:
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

DEFINE_REX_FUNC(sub_8242A788) {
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
	// bl 0x8242a600
	sub_8242A600(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8242a7b8
	if (cr0.eq) goto loc_8242A7B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8242A7B8:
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

DEFINE_REX_FUNC(sub_82430488) {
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
	// bl 0x82430938
	sub_82430938(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824304b8
	if (cr0.eq) goto loc_824304B8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824304B8:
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

DEFINE_REX_FUNC(sub_824371C0) {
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
	// addi r11,r11,15184
	r11.s64 = r11.s64 + 15184;
	// addi r10,r10,15276
	ctx.r10.s64 = ctx.r10.s64 + 15276;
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
	// beq cr6,0x8243720c
	if (cr6.eq) goto loc_8243720C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8243720C:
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

DEFINE_REX_FUNC(sub_82440B88) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lbz r10,1224(r3)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r3.u32 + 1224);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// cntlzw r10,r10
	ctx.r10.u64 = ctx.r10.u32 == 0 ? 32 : __builtin_clz(ctx.r10.u32);
	// rlwinm r10,r10,27,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r10,1224(r11)
	REX_STORE_U8(r11.u32 + 1224, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82445418) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90efc
	// stfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -104, f31.u64);
	// stwu r1,-224(r1)
	ea = -224 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,592(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 592);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r10,588(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 588);
	// addi r27,r3,584
	r27.s64 = ctx.r3.s64 + 584;
	// li r25,0
	r25.s64 = 0;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// li r21,0
	r21.s64 = 0;
	// li r22,0
	r22.s64 = 0;
	// li r23,0
	r23.s64 = 0;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82445534
	if (cr0.eq) goto loc_82445534;
	// li r26,0
	r26.s64 = 0;
loc_82445458:
	// lwz r11,588(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 588);
	// lwzx r3,r26,r11
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + r11.u32);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r24,1728(r3)
	r24.u64 = REX_LOAD_U32(ctx.r3.u32 + 1728);
	// lwz r11,460(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 460);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82445514
	if (!cr0.eq) goto loc_82445514;
	// li r28,0
	r28.s64 = 0;
	// li r29,0
	r29.s64 = 0;
loc_8244548C:
	// lis r11,1
	r11.s64 = 65536;
	// li r5,3
	ctx.r5.s64 = 3;
	// ori r11,r11,34518
	r11.u64 = r11.u64 | 34518;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// subf r4,r29,r11
	ctx.r4.u64 = r11.u64 - r29.u64;
	// bl 0x8244a5b8
	sub_8244A5B8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x824454bc
	if (!cr0.eq) goto loc_824454BC;
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, xer);
	// blt cr6,0x8244548c
	if (cr6.lt) goto loc_8244548C;
	// b 0x824454c0
	goto loc_824454C0;
loc_824454BC:
	// subfic r28,r29,4
	xer.ca = r29.u32 <= 4;
	r28.u64 = static_cast<uint64_t>(4) - r29.u64;
loc_824454C0:
	// cmpw cr6,r28,r25
	cr6.compare<int32_t>(r28.s32, r25.s32, xer);
	// ble cr6,0x824454cc
	if (!cr6.gt) goto loc_824454CC;
	// mr r25,r28
	r25.u64 = r28.u64;
loc_824454CC:
	// lwz r11,968(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 968);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// lfs f0,136(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 136);
	f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, f0.u64);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// cmpw cr6,r11,r21
	cr6.compare<int32_t>(r11.s32, r21.s32, xer);
	// ble cr6,0x824454f0
	if (!cr6.gt) goto loc_824454F0;
	// mr r21,r11
	r21.u64 = r11.u64;
loc_824454F0:
	// clrlwi. r11,r22,24
	r11.u64 = r22.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82445514
	if (!cr0.eq) goto loc_82445514;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,4050
	ctx.r4.s64 = 4050;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8244a5b8
	sub_8244A5B8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82445514
	if (cr0.eq) goto loc_82445514;
	// li r22,1
	r22.s64 = 1;
loc_82445514:
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// addi r23,r23,1
	r23.s64 = r23.s64 + 1;
	// lwz r10,4(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 4);
	// addi r26,r26,4
	r26.s64 = r26.s64 + 4;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplw cr6,r23,r11
	cr6.compare<uint32_t>(r23.u32, r11.u32, xer);
	// blt cr6,0x82445458
	if (cr6.lt) goto loc_82445458;
loc_82445534:
	// stw r25,1076(r30)
	REX_STORE_U32(r30.u32 + 1076, r25.u32);
	// addi r3,r30,468
	ctx.r3.s64 = r30.s64 + 468;
	// lwz r11,468(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 468);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// clrlwi r11,r22,24
	r11.u64 = r22.u32 & 0xFF;
	// lwz r9,1076(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 1076);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// lfs f31,-27328(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -27328);
	f31.f64 = double(temp.f32);
	// lbz r10,1104(r30)
	ctx.r10.u64 = REX_LOAD_U8(r30.u32 + 1104);
	// rlwimi r10,r11,2,29,29
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x4) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFFB);
	// stb r10,1104(r30)
	REX_STORE_U8(r30.u32 + 1104, ctx.r10.u8);
	// bgt cr6,0x8244559c
	if (cr6.gt) goto loc_8244559C;
	// li r11,-1
	r11.s64 = -1;
	// stfs f31,1100(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 1100, temp.u32);
	// addi r3,r30,1080
	ctx.r3.s64 = r30.s64 + 1080;
	// stw r11,1096(r30)
	REX_STORE_U32(r30.u32 + 1096, r11.u32);
	// bl 0x823c5578
	sub_823C5578(ctx, base);
	// lbz r11,1104(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 1104);
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// stb r11,1104(r30)
	REX_STORE_U8(r30.u32 + 1104, r11.u8);
	// beq 0x824457a0
	if (cr0.eq) goto loc_824457A0;
loc_8244559C:
	// stfs f31,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lis r5,17853
	ctx.r5.s64 = 1170014208;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// ori r5,r5,33324
	ctx.r5.u64 = ctx.r5.u64 | 33324;
	// li r4,16
	ctx.r4.s64 = 16;
	// li r3,134
	ctx.r3.s64 = 134;
	// bl 0x8263fcd0
	sub_8263FCD0(ctx, base);
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r4,112
	ctx.r4.s64 = 112;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// lwz r29,1076(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 1076);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// bgt cr6,0x82445630
	if (cr6.gt) goto loc_82445630;
	// lbz r11,1104(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 1104);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82445630
	if (cr0.eq) goto loc_82445630;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,-32270
	ctx.r5.s64 = -2114846720;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// ori r5,r5,41860
	ctx.r5.u64 = ctx.r5.u64 | 41860;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f13,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-3100(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -3100);
	f0.f64 = double(temp.f32);
	// lwa r11,96(r1)
	r11.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 96));
	// std r11,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, r11.u64);
	// lfd f12,112(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// fmuls f13,f12,f13
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// b 0x82445798
	goto loc_82445798;
loc_82445630:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-32270
	ctx.r5.s64 = -2114846720;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// ori r5,r5,41860
	ctx.r5.u64 = ctx.r5.u64 | 41860;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-20508
	ctx.r5.s64 = -1344012288;
	// addi r6,r1,104
	ctx.r6.s64 = ctx.r1.s64 + 104;
	// ori r5,r5,14119
	ctx.r5.u64 = ctx.r5.u64 | 14119;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,3717
	ctx.r5.s64 = 243597312;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// ori r5,r5,24081
	ctx.r5.u64 = ctx.r5.u64 | 24081;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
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
	// lis r5,31206
	ctx.r5.s64 = 2045116416;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,21108
	ctx.r5.u64 = ctx.r5.u64 | 21108;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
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
	// lis r5,22988
	ctx.r5.s64 = 1506541568;
	// addi r6,r1,81
	ctx.r6.s64 = ctx.r1.s64 + 81;
	// ori r5,r5,12781
	ctx.r5.u64 = ctx.r5.u64 | 12781;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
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
	// lis r5,-22383
	ctx.r5.s64 = -1466892288;
	// addi r6,r1,82
	ctx.r6.s64 = ctx.r1.s64 + 82;
	// ori r5,r5,61201
	ctx.r5.u64 = ctx.r5.u64 | 61201;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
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
	// lis r5,32057
	ctx.r5.s64 = 2100887552;
	// addi r6,r1,83
	ctx.r6.s64 = ctx.r1.s64 + 83;
	// ori r5,r5,9094
	ctx.r5.u64 = ctx.r5.u64 | 9094;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwa r10,112(r1)
	ctx.r10.s64 = int32_t(REX_LOAD_U32(ctx.r1.u32 + 112));
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// std r10,112(r1)
	REX_STORE_U64(ctx.r1.u32 + 112, ctx.r10.u64);
	// lfd f13,112(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// lbz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r8,81(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// lbz r7,82(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 82);
	// rlwimi r8,r9,1,30,30
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x2) | (ctx.r8.u64 & 0xFFFFFFFFFFFFFFFD);
	// lbz r9,83(r1)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r1.u32 + 83);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// clrlwi r10,r8,30
	ctx.r10.u64 = ctx.r8.u32 & 0x3;
	// lbz r8,1104(r30)
	ctx.r8.u64 = REX_LOAD_U8(r30.u32 + 1104);
	// rlwimi r7,r10,1,0,30
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE) | (ctx.r7.u64 & 0xFFFFFFFF00000001);
	// lbz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r1.u32 + 84);
	// rlwimi r9,r7,1,0,30
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE) | (ctx.r9.u64 & 0xFFFFFFFF00000001);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// rlwimi r8,r10,7,17,24
	ctx.r8.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 7) & 0x7F80) | (ctx.r8.u64 & 0xFFFFFFFFFFFF807F);
	// rlwinm r10,r9,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// andi. r9,r8,135
	ctx.r9.u64 = ctx.r8.u64 & 135;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// add r11,r11,r21
	r11.u64 = r11.u64 + r21.u64;
	// lfs f0,-3100(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -3100);
	f0.f64 = double(temp.f32);
	// or r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 | ctx.r9.u64;
	// stw r11,1096(r30)
	REX_STORE_U32(r30.u32 + 1096, r11.u32);
	// stb r10,1104(r30)
	REX_STORE_U8(r30.u32 + 1104, ctx.r10.u8);
loc_82445798:
	// fmuls f0,f13,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f0,1100(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 1100, temp.u32);
loc_824457A0:
	// addi r1,r1,224
	ctx.r1.s64 = ctx.r1.s64 + 224;
	// lfd f31,-104(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82479FE0) {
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
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r28,-31964
	r28.s64 = -2094792704;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,9308(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 9308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8247a274
	if (cr6.eq) goto loc_8247A274;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,256(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 256);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,256(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 256);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// clrlwi. r30,r30,16
	r30.u64 = r30.u32 & 0xFFFF;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r27,r11,-31988
	r27.s64 = r11.s64 + -31988;
	// beq 0x8247a144
	if (cr0.eq) goto loc_8247A144;
	// clrlwi. r29,r29,24
	r29.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x8247a07c
	if (cr0.eq) goto loc_8247A07C;
	// lis r5,16483
	ctx.r5.s64 = 1080229888;
	// ori r5,r5,16830
	ctx.r5.u64 = ctx.r5.u64 | 16830;
	// b 0x8247a084
	goto loc_8247A084;
loc_8247A07C:
	// lis r5,32253
	ctx.r5.s64 = 2113732608;
	// ori r5,r5,56419
	ctx.r5.u64 = ctx.r5.u64 | 56419;
loc_8247A084:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r3,100
	ctx.r3.s64 = 100;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x8247a0d0
	if (cr6.eq) goto loc_8247A0D0;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8247a0bc
	if (!cr0.eq) goto loc_8247A0BC;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_8247A0BC:
	// addi r4,r30,8
	ctx.r4.s64 = r30.s64 + 8;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,232
	ctx.r3.s64 = ctx.r1.s64 + 232;
	// b 0x8247a138
	goto loc_8247A138;
loc_8247A0D0:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8247a0e4
	if (cr6.eq) goto loc_8247A0E4;
	// lis r29,-19300
	r29.s64 = -1264844800;
	// ori r29,r29,41318
	r29.u64 = r29.u64 | 41318;
	// b 0x8247a0ec
	goto loc_8247A0EC;
loc_8247A0E4:
	// lis r29,-10968
	r29.s64 = -718798848;
	// ori r29,r29,48585
	r29.u64 = r29.u64 | 48585;
loc_8247A0EC:
	// lwz r11,9308(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 9308);
	// li r4,100
	ctx.r4.s64 = 100;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261cf38
	sub_8261CF38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
loc_8247A138:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8247A144:
	// clrlwi. r30,r26,16
	r30.u64 = r26.u32 & 0xFFFF;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8247a214
	if (cr0.eq) goto loc_8247A214;
	// lwz r11,9308(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 9308);
	// li r4,100
	ctx.r4.s64 = 100;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,16483
	ctx.r5.s64 = 1080229888;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// ori r5,r5,16830
	ctx.r5.u64 = ctx.r5.u64 | 16830;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq cr6,0x8247a1b8
	if (cr6.eq) goto loc_8247A1B8;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8247a1a4
	if (!cr0.eq) goto loc_8247A1A4;
	// bl 0x82624828
	sub_82624828(ctx, base);
loc_8247A1A4:
	// addi r4,r30,8
	ctx.r4.s64 = r30.s64 + 8;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,280
	ctx.r3.s64 = ctx.r1.s64 + 280;
	// b 0x8247a208
	goto loc_8247A208;
loc_8247A1B8:
	// lwz r11,9308(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 9308);
	// li r4,100
	ctx.r4.s64 = 100;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,-19300
	ctx.r5.s64 = -1264844800;
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// ori r5,r5,41318
	ctx.r5.u64 = ctx.r5.u64 | 41318;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261cf38
	sub_8261CF38(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
loc_8247A208:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8247A214:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r31,804
	ctx.r3.s64 = r31.s64 + 804;
	// bl 0x82624710
	sub_82624710(ctx, base);
	// lwz r11,792(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 792);
	// addi r3,r31,792
	ctx.r3.s64 = r31.s64 + 792;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r31,856
	ctx.r3.s64 = r31.s64 + 856;
	// bl 0x82624710
	sub_82624710(ctx, base);
	// lwz r11,844(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 844);
	// addi r3,r31,844
	ctx.r3.s64 = r31.s64 + 844;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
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
loc_8247A274:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_8249E488) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,188(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 188);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8249e574
	if (cr0.eq) goto loc_8249E574;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249e4e8
	if (cr0.eq) goto loc_8249E4E8;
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
	// lbz r11,1632(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 1632);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8249e574
	if (cr0.eq) goto loc_8249E574;
loc_8249E4E8:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// bl 0x822861c8
	sub_822861C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8249e574
	if (cr0.eq) goto loc_8249E574;
	// lwz r11,1492(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1492);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8249e574
	if (cr6.eq) goto loc_8249E574;
	// li r10,304
	ctx.r10.s64 = 304;
	// li r9,1360
	ctx.r9.s64 = 1360;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lis r7,-32233
	ctx.r7.s64 = -2112421888;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// lvx128 v63,r31,r10
	ea = (r31.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lvx128 v62,r11,r9
	ea = (r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lis r11,-32234
	r11.s64 = -2112487424;
	// vsubfp128 v63,v62,v63
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// lfs f0,-27328(r7)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lfs f0,-2280(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -2280);
	f0.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f12,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,80(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f12,84(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lvx128 v63,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,96(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x8249e570
	if (cr6.lt) goto loc_8249E570;
	// li r11,0
	r11.s64 = 0;
loc_8249E570:
	// clrlwi r30,r11,24
	r30.u64 = r11.u32 & 0xFF;
loc_8249E574:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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

DEFINE_REX_FUNC(sub_824AA398) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r30,0
	r30.s64 = 0;
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824aa3f4
	if (cr0.eq) goto loc_824AA3F4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82285e58
	sub_82285E58(ctx, base);
	// mr. r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq 0x824aa3f4
	if (cr0.eq) goto loc_824AA3F4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x823b76c8
	sub_823B76C8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lbz r30,0(r11)
	r30.u64 = REX_LOAD_U8(r11.u32 + 0);
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
loc_824AA3F4:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824ADB30) {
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
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r31,0
	r31.s64 = 0;
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824adb68
	if (cr0.eq) goto loc_824ADB68;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,2644(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 2644);
	// bl 0x824dc000
	sub_824DC000(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_824ADB68:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8249eba0
	sub_8249EBA0(ctx, base);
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

DEFINE_REX_FUNC(sub_824B1F18) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r31,0
	r31.s64 = 0;
	// addi r11,r5,1
	r11.s64 = ctx.r5.s64 + 1;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r29,r11,r5
	r29.u64 = r11.u64 & ctx.r5.u64;
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824b1f6c
	if (cr6.eq) goto loc_824B1F6C;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r11,60(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824B1F6C:
	// stw r31,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r31.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r31,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r31.u32);
	// stw r31,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r31.u32);
	// beq cr6,0x824b1f9c
	if (cr6.eq) goto loc_824B1F9C;
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,-1
	ctx.r8.s64 = -1;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82522fc0
	sub_82522FC0(ctx, base);
loc_824B1F9C:
	// lwz r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r31.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824B9778) {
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r3,12
	ctx.r3.s64 = ctx.r3.s64 + 12;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// clrlwi. r10,r30,31
	ctx.r10.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r11,r11,-1756
	r11.s64 = r11.s64 + -1756;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq 0x824b97c0
	if (cr0.eq) goto loc_824B97C0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_824B97C0:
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

DEFINE_REX_FUNC(sub_824C6608) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lwz r3,444(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 444);
	// cmpwi cr6,r3,-1
	cr6.compare<int32_t>(ctx.r3.s32, -1, xer);
	// beq cr6,0x824c6648
	if (cr6.eq) goto loc_824C6648;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824c6658
	if (cr6.eq) goto loc_824C6658;
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824c6658
	if (cr0.eq) goto loc_824C6658;
	// lwz r11,1696(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 1696);
	// b 0x824c665c
	goto loc_824C665C;
loc_824C6648:
	// lwz r10,476(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 476);
	// addi r11,r11,480
	r11.s64 = r11.s64 + 480;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x824c665c
	if (!cr6.eq) goto loc_824C665C;
loc_824C6658:
	// li r11,0
	r11.s64 = 0;
loc_824C665C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824c666c
	if (cr6.eq) goto loc_824C666C;
	// lfs f1,100(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 100);
	ctx.f1.f64 = double(temp.f32);
	// b 0x824c6674
	goto loc_824C6674;
loc_824C666C:
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f1,-2392(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -2392);
	ctx.f1.f64 = double(temp.f32);
loc_824C6674:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824CE1E8) {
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
	PPCRegister f31{};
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824c7de0
	sub_824C7DE0(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r11,r11,-29884
	r11.s64 = r11.s64 + -29884;
	// addi r31,r30,48
	r31.s64 = r30.s64 + 48;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lfs f31,-27328(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -27328);
	f31.f64 = double(temp.f32);
	// stfs f31,48(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 48, temp.u32);
	// stfs f31,52(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 52, temp.u32);
	// stfs f31,56(r30)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r30.u32 + 56, temp.u32);
	// lwz r11,8392(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8392);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824ce2b8
	if (cr6.eq) goto loc_824CE2B8;
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824ce250
	if (cr6.eq) goto loc_824CE250;
	// lwz r10,92(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824ce254
	goto loc_824CE254;
loc_824CE250:
	// li r10,0
	ctx.r10.s64 = 0;
loc_824CE254:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x824ce2b8
	if (cr6.eq) goto loc_824CE2B8;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824ce26c
	if (cr6.eq) goto loc_824CE26C;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// b 0x824ce270
	goto loc_824CE270;
loc_824CE26C:
	// li r11,0
	r11.s64 = 0;
loc_824CE270:
	// lwz r3,520(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 520);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824ce2b8
	if (cr0.eq) goto loc_824CE2B8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lwz r11,432(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 432);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f0,-2392(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -2392);
	f0.f64 = double(temp.f32);
	// fsubs f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 - f0.f64));
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
loc_824CE2B8:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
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

DEFINE_REX_FUNC(sub_824DDA80) {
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
	// addi r3,r3,24
	ctx.r3.s64 = ctx.r3.s64 + 24;
	// addi r11,r11,-26568
	r11.s64 = r11.s64 + -26568;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8261ef48
	sub_8261EF48(ctx, base);
loc_824DDAAC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822cdc40
	sub_822CDC40(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x824ddaac
	if (!cr0.eq) goto loc_824DDAAC;
	// addi r30,r31,72
	r30.s64 = r31.s64 + 72;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,40
	ctx.r3.s64 = r30.s64 + 40;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,12
	ctx.r3.s64 = r30.s64 + 12;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824dd760
	sub_824DD760(ctx, base);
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

DEFINE_REX_FUNC(sub_824E8DC0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,862
	r11.s64 = 56492032;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// ori r11,r11,20695
	r11.u64 = r11.u64 | 20695;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// ble cr6,0x824e8e2c
	if (!cr6.gt) goto loc_824E8E2C;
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
	// b 0x824e8e90
	goto loc_824E8E90;
loc_824E8E2C:
	// mr r29,r30
	r29.u64 = r30.u64;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x824e8e74
	if (cr6.eq) goto loc_824E8E74;
	// li r11,-1
	r11.s64 = -1;
	// twllei r30,0
	if (r30.s32 == 0 || r30.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r11,r11,r30
	r11.u64 = uint32_t(r30.u32 ? r11.u32 / r30.u32 : 0);
	// cmplwi cr6,r11,76
	cr6.compare<uint32_t>(r11.u32, 76, xer);
	// bge cr6,0x824e8e74
	if (!cr6.lt) goto loc_824E8E74;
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
loc_824E8E74:
	// mulli r3,r29,76
	ctx.r3.s64 = static_cast<int64_t>(r29.u64 * static_cast<uint64_t>(76));
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// stw r3,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r3.u32);
	// mulli r11,r30,76
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(76));
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
loc_824E8E90:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_824F7C48) {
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
	// stwu r1,-768(r1)
	ea = -768 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lwz r11,72(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// lwz r29,76(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// addi r10,r10,1504
	ctx.r10.s64 = ctx.r10.s64 + 1504;
	// stw r4,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r4.u32);
	// addi r9,r9,1596
	ctx.r9.s64 = ctx.r9.s64 + 1596;
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// stw r9,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r8,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r8.u32);
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// beq cr6,0x824f7cac
	if (cr6.eq) goto loc_824F7CAC;
loc_824F7C94:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(r11.s32, r30.s32, xer);
	// beq cr6,0x824f7cac
	if (cr6.eq) goto loc_824F7CAC;
	// addi r31,r31,16
	r31.s64 = r31.s64 + 16;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// bne cr6,0x824f7c94
	if (!cr6.eq) goto loc_824F7C94;
loc_824F7CAC:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8229bd48
	sub_8229BD48(ctx, base);
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// beq cr6,0x824f811c
	if (cr6.eq) goto loc_824F811C;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// li r4,144
	ctx.r4.s64 = 144;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824f811c
	if (cr0.eq) goto loc_824F811C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-3909
	ctx.r5.s64 = -256180224;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,59085
	ctx.r5.u64 = ctx.r5.u64 | 59085;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-9322
	ctx.r5.s64 = -610926592;
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// ori r5,r5,46350
	ctx.r5.u64 = ctx.r5.u64 | 46350;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-15731
	ctx.r5.s64 = -1030946816;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// ori r5,r5,33871
	ctx.r5.u64 = ctx.r5.u64 | 33871;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-29236
	ctx.r5.s64 = -1916010496;
	// addi r6,r1,92
	ctx.r6.s64 = ctx.r1.s64 + 92;
	// ori r5,r5,4744
	ctx.r5.u64 = ctx.r5.u64 | 4744;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r28,r1,144
	r28.s64 = ctx.r1.s64 + 144;
	// li r29,3
	r29.s64 = 3;
loc_824F7D70:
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
	// bge 0x824f7d70
	if (!cr0.lt) goto loc_824F7D70;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-21919
	ctx.r5.s64 = -1436483584;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// ori r5,r5,50197
	ctx.r5.u64 = ctx.r5.u64 | 50197;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-32436
	ctx.r5.s64 = -2125725696;
	// addi r6,r1,172
	ctx.r6.s64 = ctx.r1.s64 + 172;
	// ori r5,r5,38870
	ctx.r5.u64 = ctx.r5.u64 | 38870;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-26537
	ctx.r5.s64 = -1739128832;
	// addi r6,r1,200
	ctx.r6.s64 = ctx.r1.s64 + 200;
	// ori r5,r5,42647
	ctx.r5.u64 = ctx.r5.u64 | 42647;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,-10474
	ctx.r5.s64 = -686424064;
	// addi r6,r1,228
	ctx.r6.s64 = ctx.r1.s64 + 228;
	// ori r5,r5,12368
	ctx.r5.u64 = ctx.r5.u64 | 12368;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r27,0
	r27.s64 = 0;
	// addi r29,r1,80
	r29.s64 = ctx.r1.s64 + 80;
	// addi r28,r1,144
	r28.s64 = ctx.r1.s64 + 144;
	// lwz r26,20(r26)
	r26.u64 = REX_LOAD_U32(r26.u32 + 20);
loc_824F7E24:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x824f7e48
	if (!cr6.gt) goto loc_824F7E48;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82454718
	sub_82454718(ctx, base);
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// blt cr6,0x824f7eac
	if (cr6.lt) goto loc_824F7EAC;
loc_824F7E48:
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r28,r28,28
	r28.s64 = r28.s64 + 28;
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// cmplwi cr6,r27,4
	cr6.compare<uint32_t>(r27.u32, 4, xer);
	// blt cr6,0x824f7e24
	if (cr6.lt) goto loc_824F7E24;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lis r5,30750
	ctx.r5.s64 = 2015232000;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// ori r5,r5,43233
	ctx.r5.u64 = ctx.r5.u64 | 43233;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r3,1440
	ctx.r3.s64 = 1440;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x824f7ed4
	if (cr0.eq) goto loc_824F7ED4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,-1
	ctx.r4.s64 = -1;
	// bl 0x822f5a10
	sub_822F5A10(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// b 0x824f7ed8
	goto loc_824F7ED8;
loc_824F7EAC:
	// addi r31,r1,256
	r31.s64 = ctx.r1.s64 + 256;
	// li r30,3
	r30.s64 = 3;
loc_824F7EB4:
	// addi r31,r31,-28
	r31.s64 = r31.s64 + -28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bge 0x824f7eb4
	if (!cr0.lt) goto loc_824F7EB4;
	// b 0x824f811c
	goto loc_824F811C;
loc_824F7ED4:
	// li r27,0
	r27.s64 = 0;
loc_824F7ED8:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x824f80e8
	if (cr6.eq) goto loc_824F80E8;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x8264b620
	sub_8264B620(ctx, base);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,444(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 444);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x824f7f68
	if (!cr0.eq) goto loc_824F7F68;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r31,r1,256
	r31.s64 = ctx.r1.s64 + 256;
	// li r30,3
	r30.s64 = 3;
loc_824F7F48:
	// addi r31,r31,-28
	r31.s64 = r31.s64 + -28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bge 0x824f7f48
	if (!cr0.lt) goto loc_824F7F48;
	// b 0x824f811c
	goto loc_824F811C;
loc_824F7F68:
	// addi r29,r1,144
	r29.s64 = ctx.r1.s64 + 144;
	// addi r28,r1,80
	r28.s64 = ctx.r1.s64 + 80;
	// li r25,4
	r25.s64 = 4;
loc_824F7F74:
	// lwz r30,0(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 0);
	// b 0x824f806c
	goto loc_824F806C;
loc_824F7F7C:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824545f0
	sub_824545F0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x824f8074
	if (cr0.eq) goto loc_824F8074;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822f9a40
	sub_822F9A40(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824f8010
	if (cr0.eq) goto loc_824F8010;
	// lwz r6,1176(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 1176);
	// cmpw cr6,r6,r30
	cr6.compare<int32_t>(ctx.r6.s32, r30.s32, xer);
	// blt cr6,0x824f7fb0
	if (cr6.lt) goto loc_824F7FB0;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
loc_824F7FB0:
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// beq cr6,0x824f7fbc
	if (cr6.eq) goto loc_824F7FBC;
	// subf r30,r6,r30
	r30.u64 = r30.u64 - ctx.r6.u64;
loc_824F7FBC:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,284(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 284);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824f7ff8
	if (cr6.eq) goto loc_824F7FF8;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,404(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 404);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824F7FF8:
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
	// b 0x824f8068
	goto loc_824F8068;
loc_824F8010:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// li r6,-1
	ctx.r6.s64 = -1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,380(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 380);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x824f8054
	if (cr6.eq) goto loc_824F8054;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,404(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 404);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_824F8054:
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
loc_824F8068:
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
loc_824F806C:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bgt cr6,0x824f7f7c
	if (cr6.gt) goto loc_824F7F7C;
loc_824F8074:
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// addi r29,r29,28
	r29.s64 = r29.s64 + 28;
	// bne 0x824f7f74
	if (!cr0.eq) goto loc_824F7F74;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82454988
	sub_82454988(ctx, base);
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r31,r1,256
	r31.s64 = ctx.r1.s64 + 256;
	// li r30,3
	r30.s64 = 3;
loc_824F80C4:
	// addi r31,r31,-28
	r31.s64 = r31.s64 + -28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bge 0x824f80c4
	if (!cr0.lt) goto loc_824F80C4;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// b 0x824f8120
	goto loc_824F8120;
loc_824F80E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r31,r1,256
	r31.s64 = ctx.r1.s64 + 256;
	// li r30,3
	r30.s64 = 3;
loc_824F8100:
	// addi r31,r31,-28
	r31.s64 = r31.s64 + -28;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// bge 0x824f8100
	if (!cr0.lt) goto loc_824F8100;
loc_824F811C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824F8120:
	// addi r1,r1,768
	ctx.r1.s64 = ctx.r1.s64 + 768;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_8252F050) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister f0{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// li r10,12
	ctx.r10.s64 = 12;
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lfs f1,-27328(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -27328);
	ctx.f1.f64 = double(temp.f32);
	// lwz r9,120(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// divw. r11,r11,r10
	r11.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x8252f15c
	if (!cr0.gt) goto loc_8252F15C;
	// lwz r9,16(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r11,20(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r9,120(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 120);
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// divw r11,r11,r10
	r11.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	// addi r4,r11,-1
	ctx.r4.s64 = r11.s64 + -1;
	// bl 0x825ed0f8
	sub_825ED0F8(ctx, base);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// addi r6,r7,-2400
	ctx.r6.s64 = ctx.r7.s64 + -2400;
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lvx128 v62,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,80(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,100(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f1,104(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// frsqrte f13,f0
	ctx.f13.f64 = rex::ppc::frsqrte(f0.f64);
	// frsp f11,f13
	ctx.f11.f64 = double(float(ctx.f13.f64));
	// lfs f13,-4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,-2400(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -2400);
	ctx.f12.f64 = double(temp.f32);
	// fneg f10,f0
	ctx.f10.u64 = f0.u64 ^ 0x8000000000000000;
	// fmuls f9,f11,f11
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f9,f9,f0,f13
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f0.f64, ctx.f13.f64)));
	// fmuls f9,f9,f12
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f9,f11,f11
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f9,f9,f0,f13
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f0.f64, ctx.f13.f64)));
	// fmuls f9,f9,f12
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f11,f9,f11
	ctx.f11.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// fmuls f9,f11,f11
	ctx.f9.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f13,f9,f0,f13
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f0.f64, ctx.f13.f64)));
	// fmuls f13,f13,f12
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fmuls f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fsel f1,f10,f1,f0
	ctx.f1.f64 = __builtin_isgreaterequal(ctx.f10.f64, 0.0) ? ctx.f1.f64 : f0.f64;
loc_8252F15C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82533458) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,896
	ctx.r3.s64 = ctx.r3.s64 + 896;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8253F8A0) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r23,28
	r23.s64 = 28;
	// subf r10,r5,r6
	ctx.r10.u64 = ctx.r6.u64 - ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// divw r22,r10,r23
	r22.u64 = uint32_t((r23.s32 && !(ctx.r10.s32 == INT32_MIN && r23.s32 == -1)) ? ctx.r10.s32 / r23.s32 : 0);
	// bne cr6,0x8253f8dc
	if (!cr6.eq) goto loc_8253F8DC;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x8253f8e8
	goto loc_8253F8E8;
loc_8253F8DC:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// divw r8,r10,r23
	ctx.r8.u64 = uint32_t((r23.s32 && !(ctx.r10.s32 == INT32_MIN && r23.s32 == -1)) ? ctx.r10.s32 / r23.s32 : 0);
loc_8253F8E8:
	// cmplwi cr6,r22,0
	cr6.compare<uint32_t>(r22.u32, 0, xer);
	// beq cr6,0x8253faa0
	if (cr6.eq) goto loc_8253FAA0;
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
	// cmplw cr6,r7,r22
	cr6.compare<uint32_t>(ctx.r7.u32, r22.u32, xer);
	// bge cr6,0x8253f918
	if (!cr6.lt) goto loc_8253F918;
	// bl 0x8224f4f0
	sub_8224F4F0(ctx, base);
	// b 0x8253faa0
	goto loc_8253FAA0;
loc_8253F918:
	// add r7,r11,r22
	ctx.r7.u64 = r11.u64 + r22.u64;
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bge cr6,0x8253fa34
	if (!cr6.lt) goto loc_8253FA34;
	// rlwinm r11,r8,31,1,31
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 31) & 0x7FFFFFFF;
	// li r24,0
	r24.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// blt cr6,0x8253f93c
	if (cr6.lt) goto loc_8253F93C;
	// add r24,r11,r8
	r24.u64 = r11.u64 + ctx.r8.u64;
loc_8253F93C:
	// cmplw cr6,r24,r7
	cr6.compare<uint32_t>(r24.u32, ctx.r7.u32, xer);
	// bge cr6,0x8253f948
	if (!cr6.lt) goto loc_8253F948;
	// mr r24,r7
	r24.u64 = ctx.r7.u64;
loc_8253F948:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8236c5e8
	sub_8236C5E8(ctx, base);
	// lwz r29,4(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8253f980
	goto loc_8253F980;
loc_8253F964:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8253f978
	if (cr6.eq) goto loc_8253F978;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
loc_8253F978:
	// addi r29,r29,28
	r29.s64 = r29.s64 + 28;
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
loc_8253F980:
	// cmplw cr6,r29,r26
	cr6.compare<uint32_t>(r29.u32, r26.u32, xer);
	// bne cr6,0x8253f964
	if (!cr6.eq) goto loc_8253F964;
	// cmplw cr6,r28,r25
	cr6.compare<uint32_t>(r28.u32, r25.u32, xer);
	// beq cr6,0x8253f9b8
	if (cr6.eq) goto loc_8253F9B8;
	// subf r29,r30,r28
	r29.u64 = r28.u64 - r30.u64;
loc_8253F994:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8253f9a8
	if (cr6.eq) goto loc_8253F9A8;
	// add r4,r29,r30
	ctx.r4.u64 = r29.u64 + r30.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
loc_8253F9A8:
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// add r11,r29,r30
	r11.u64 = r29.u64 + r30.u64;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bne cr6,0x8253f994
	if (!cr6.eq) goto loc_8253F994;
loc_8253F9B8:
	// lwz r28,8(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r26,r28
	cr6.compare<uint32_t>(r26.u32, r28.u32, xer);
	// beq cr6,0x8253f9ec
	if (cr6.eq) goto loc_8253F9EC;
	// subf r29,r30,r26
	r29.u64 = r26.u64 - r30.u64;
loc_8253F9C8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8253f9dc
	if (cr6.eq) goto loc_8253F9DC;
	// add r4,r29,r30
	ctx.r4.u64 = r29.u64 + r30.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
loc_8253F9DC:
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// add r11,r29,r30
	r11.u64 = r29.u64 + r30.u64;
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x8253f9c8
	if (!cr6.eq) goto loc_8253F9C8;
loc_8253F9EC:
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
	// add r30,r11,r22
	r30.u64 = r11.u64 + r22.u64;
	// beq cr6,0x8253fa18
	if (cr6.eq) goto loc_8253FA18;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x823d28e0
	sub_823D28E0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8253FA18:
	// mulli r10,r24,28
	ctx.r10.s64 = static_cast<int64_t>(r24.u64 * static_cast<uint64_t>(28));
	// stw r27,4(r31)
	REX_STORE_U32(r31.u32 + 4, r27.u32);
	// mulli r11,r30,28
	r11.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(28));
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// stw r10,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r10.u32);
	// b 0x8253fa9c
	goto loc_8253FA9C;
loc_8253FA34:
	// mr r29,r9
	r29.u64 = ctx.r9.u64;
	// mr r30,r28
	r30.u64 = r28.u64;
	// cmplw cr6,r28,r25
	cr6.compare<uint32_t>(r28.u32, r25.u32, xer);
	// beq cr6,0x8253fa68
	if (cr6.eq) goto loc_8253FA68;
loc_8253FA44:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8253fa58
	if (cr6.eq) goto loc_8253FA58;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
loc_8253FA58:
	// addi r30,r30,28
	r30.s64 = r30.s64 + 28;
	// addi r29,r29,28
	r29.s64 = r29.s64 + 28;
	// cmplw cr6,r30,r25
	cr6.compare<uint32_t>(r30.u32, r25.u32, xer);
	// bne cr6,0x8253fa44
	if (!cr6.eq) goto loc_8253FA44;
loc_8253FA68:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x8253faa8
	sub_8253FAA8(ctx, base);
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mulli r30,r22,28
	r30.s64 = static_cast<int64_t>(r22.u64 * static_cast<uint64_t>(28));
	// add r4,r30,r3
	ctx.r4.u64 = r30.u64 + ctx.r3.u64;
	// bl 0x8253faa8
	sub_8253FAA8(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// add r4,r30,r11
	ctx.r4.u64 = r30.u64 + r11.u64;
	// bl 0x8253faa8
	sub_8253FAA8(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
loc_8253FA9C:
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_8253FAA0:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_8254A870) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCVRegister v63{};
	uint32_t ea{};
	// li r11,16
	r11.s64 = 16;
	// lvx128 v63,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r3,r11
	ea = (ctx.r3.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8254ACE8) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,80(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,-7672
	r11.s64 = r11.s64 + -7672;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// beq cr6,0x8254ad60
	if (cr6.eq) goto loc_8254AD60;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825502f0
	sub_825502F0(ctx, base);
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// lwz r10,96(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 96);
	// addi r3,r31,92
	ctx.r3.s64 = r31.s64 + 92;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8254ad58
	if (cr0.eq) goto loc_8254AD58;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x822b1708
	sub_822B1708(ctx, base);
loc_8254AD58:
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
loc_8254AD60:
	// addi r3,r31,92
	ctx.r3.s64 = r31.s64 + 92;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8254aa48
	sub_8254AA48(ctx, base);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8254ad80
	if (cr0.eq) goto loc_8254AD80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8254AD80:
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

DEFINE_REX_FUNC(sub_825540B0) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r30,r11,16204
	r30.s64 = r11.s64 + 16204;
	// li r3,12
	ctx.r3.s64 = 12;
	// lwz r29,4(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r27,4(r29)
	r27.u64 = REX_LOAD_U32(r29.u32 + 4);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x825540e4
	if (cr0.eq) goto loc_825540E4;
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
loc_825540E4:
	// addic. r28,r31,4
	xer.ca = r31.u32 > 4294967291;
	r28.s64 = r31.s64 + 4;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x825540f0
	if (cr0.eq) goto loc_825540F0;
	// stw r27,0(r28)
	REX_STORE_U32(r28.u32 + 0, r27.u32);
loc_825540F0:
	// addic. r11,r31,8
	xer.ca = r31.u32 > 4294967287;
	r11.s64 = r31.s64 + 8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82554100
	if (cr0.eq) goto loc_82554100;
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 0);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
loc_82554100:
	// lis r10,16383
	ctx.r10.s64 = 1073676288;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// ori r10,r10,65535
	ctx.r10.u64 = ctx.r10.u64 | 65535;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x82554160
	if (!cr6.lt) goto loc_82554160;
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
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
loc_82554160:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82563598) {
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
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r5,20(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// addi r30,r3,12
	r30.s64 = ctx.r3.s64 + 12;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x82563638
	if (cr6.eq) goto loc_82563638;
loc_825635BC:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// beq cr6,0x825635d4
	if (cr6.eq) goto loc_825635D4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x825635bc
	if (!cr6.eq) goto loc_825635BC;
loc_825635D4:
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x82563638
	if (cr6.eq) goto loc_82563638;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// b 0x82563600
	goto loc_82563600;
loc_825635E4:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplw cr6,r9,r29
	cr6.compare<uint32_t>(ctx.r9.u32, r29.u32, xer);
	// beq cr6,0x825635fc
	if (cr6.eq) goto loc_825635FC;
	// mr r8,r11
	ctx.r8.u64 = r11.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r9,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
loc_825635FC:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
loc_82563600:
	// cmplw cr6,r10,r5
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r5.u32, xer);
	// bne cr6,0x825635e4
	if (!cr6.eq) goto loc_825635E4;
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// beq cr6,0x82563638
	if (cr6.eq) goto loc_82563638;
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
	// ble 0x82563634
	if (!cr0.gt) goto loc_82563634;
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a91068
	sub_82A91068(ctx, base);
loc_82563634:
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
loc_82563638:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82563658
	if (cr6.eq) goto loc_82563658;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82563658:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8256D1B0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lhz r11,0(r4)
	r11.u64 = REX_LOAD_U16(ctx.r4.u32 + 0);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r11,228(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 228);
	// bne 0x8256d234
	if (!cr0.eq) goto loc_8256D234;
	// lwz r9,232(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 232);
	// addi r10,r3,224
	ctx.r10.s64 = ctx.r3.s64 + 224;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// rlwinm r9,r9,0,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// subfic r9,r9,0
	xer.ca = ctx.r9.u32 <= 0;
	ctx.r9.u64 = static_cast<uint64_t>(0) - ctx.r9.u64;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & r11.u64;
loc_8256D1EC:
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subf r8,r8,r11
	ctx.r8.u64 = r11.u64 - ctx.r8.u64;
	// rlwinm. r8,r8,0,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq 0x8256d20c
	if (cr0.eq) goto loc_8256D20C;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x8256d210
	goto loc_8256D210;
loc_8256D20C:
	// li r11,0
	r11.s64 = 0;
loc_8256D210:
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// beq cr6,0x8256d2c4
	if (cr6.eq) goto loc_8256D2C4;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r8,852(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 852);
	// cmpwi cr6,r8,1
	cr6.compare<int32_t>(ctx.r8.s32, 1, xer);
	// bne cr6,0x8256d22c
	if (!cr6.eq) goto loc_8256D22C;
	// stb r8,848(r11)
	REX_STORE_U8(r11.u32 + 848, ctx.r8.u8);
loc_8256D22C:
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// b 0x8256d1ec
	goto loc_8256D1EC;
loc_8256D234:
	// lwz r10,232(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 232);
	// addi r30,r3,224
	r30.s64 = ctx.r3.s64 + 224;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r10,r11
	r31.u64 = ctx.r10.u64 & r11.u64;
loc_8256D250:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r10,4(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 4);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8256d270
	if (cr0.eq) goto loc_8256D270;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// b 0x8256d274
	goto loc_8256D274;
loc_8256D270:
	// li r11,0
	r11.s64 = 0;
loc_8256D274:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// beq cr6,0x8256d2c4
	if (cr6.eq) goto loc_8256D2C4;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,852(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 852);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x8256d2bc
	if (!cr6.eq) goto loc_8256D2BC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x8261c3a0
	sub_8261C3A0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8256d2bc
	if (!cr6.eq) goto loc_8256D2BC;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r10,1
	ctx.r10.s64 = 1;
	// stb r10,848(r11)
	REX_STORE_U8(r11.u32 + 848, ctx.r10.u8);
loc_8256D2BC:
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// b 0x8256d250
	goto loc_8256D250;
loc_8256D2C4:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8257D590) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8257d5bc
	if (cr6.eq) goto loc_8257D5BC;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
loc_8257D5BC:
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8257d5f0
	if (cr6.eq) goto loc_8257D5F0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8257d5f0
	if (cr6.eq) goto loc_8257D5F0;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8784(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8784);
	// lwz r3,192(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 192);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
loc_8257D5F0:
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8257d614
	if (cr6.eq) goto loc_8257D614;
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
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
loc_8257D614:
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r10,1
	ctx.r10.s64 = 1;
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f0,12(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// stb r10,28(r31)
	REX_STORE_U8(r31.u32 + 28, ctx.r10.u8);
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8258DD50) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,26
	r11.s64 = 26;
	// addi r21,r3,16
	r21.s64 = ctx.r3.s64 + 16;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x82590070
	sub_82590070(ctx, base);
	// li r3,240
	ctx.r3.s64 = 240;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// li r22,0
	r22.s64 = 0;
	// beq 0x8258ddac
	if (cr0.eq) goto loc_8258DDAC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8259d170
	sub_8259D170(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r23,r31
	r23.u64 = r31.u64;
	// addi r11,r11,-456
	r11.s64 = r11.s64 + -456;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x8258ddb0
	goto loc_8258DDB0;
loc_8258DDAC:
	// mr r23,r22
	r23.u64 = r22.u64;
loc_8258DDB0:
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// bne cr6,0x8258ddc0
	if (!cr6.eq) goto loc_8258DDC0;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8258e170
	goto loc_8258E170;
loc_8258DDC0:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,6000
	ctx.r5.s64 = 6000;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8227fb78
	sub_8227FB78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r23,128
	ctx.r3.s64 = r23.s64 + 128;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,6999
	ctx.r5.s64 = 6999;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// stw r22,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r22.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// mr r31,r22
	r31.u64 = r22.u64;
	// bl 0x8239fef8
	sub_8239FEF8(ctx, base);
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8258de34
	if (cr6.eq) goto loc_8258DE34;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8258de38
	goto loc_8258DE38;
loc_8258DE34:
	// mr r11,r22
	r11.u64 = r22.u64;
loc_8258DE38:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8258e150
	if (cr6.eq) goto loc_8258E150;
	// addi r27,r10,4
	r27.s64 = ctx.r10.s64 + 4;
	// lwz r30,92(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r24,r11
	r24.u64 = r11.u64;
	// lis r11,28268
	r11.s64 = 1852571648;
	// lis r10,28019
	ctx.r10.s64 = 1836253184;
	// lis r9,29550
	ctx.r9.s64 = 1936588800;
	// ori r28,r11,28786
	r28.u64 = r11.u64 | 28786;
	// ori r25,r10,26728
	r25.u64 = ctx.r10.u64 | 26728;
	// ori r26,r9,24944
	r26.u64 = ctx.r9.u64 | 24944;
loc_8258DE64:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lhz r10,2(r27)
	ctx.r10.u64 = REX_LOAD_U16(r27.u32 + 2);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x8258de94
	if (cr6.eq) goto loc_8258DE94;
	// lwz r9,24(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 24);
	// add r8,r11,r30
	ctx.r8.u64 = r11.u64 + r30.u64;
	// lwz r7,96(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// mr r11,r30
	r11.u64 = r30.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r9,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// stw r7,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// b 0x8258dea4
	goto loc_8258DEA4;
loc_8258DE94:
	// mr r11,r22
	r11.u64 = r22.u64;
	// stw r22,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r22.u32);
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
	// stw r22,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r22.u32);
loc_8258DEA4:
	// stw r10,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r10.u32);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r11,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r11.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bgt cr6,0x8258e004
	if (cr6.gt) goto loc_8258E004;
	// beq cr6,0x8258dff4
	if (cr6.eq) goto loc_8258DFF4;
	// cmplw cr6,r11,r25
	cr6.compare<uint32_t>(r11.u32, r25.u32, xer);
	// bgt cr6,0x8258df80
	if (cr6.gt) goto loc_8258DF80;
	// beq cr6,0x8258df70
	if (cr6.eq) goto loc_8258DF70;
	// lis r10,24948
	ctx.r10.s64 = 1634992128;
	// ori r10,r10,29810
	ctx.r10.u64 = ctx.r10.u64 | 29810;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258e128
	if (cr6.eq) goto loc_8258E128;
	// lis r10,25186
	ctx.r10.s64 = 1650589696;
	// ori r10,r10,28536
	ctx.r10.u64 = ctx.r10.u64 | 28536;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258df30
	if (cr6.eq) goto loc_8258DF30;
	// lis r10,25458
	ctx.r10.s64 = 1668415488;
	// ori r10,r10,29556
	ctx.r10.u64 = ctx.r10.u64 | 29556;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258df20
	if (cr6.eq) goto loc_8258DF20;
	// lis r10,25965
	ctx.r10.s64 = 1701642240;
	// ori r10,r10,29799
	ctx.r10.u64 = ctx.r10.u64 | 29799;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8258e128
	if (!cr6.eq) goto loc_8258E128;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258dd50
	sub_8258DD50(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258DF20:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258d900
	sub_8258D900(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258DF30:
	// lwz r11,36(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// beq cr6,0x8258df60
	if (cr6.eq) goto loc_8258DF60;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
loc_8258DF44:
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
	// bne 0x8258df44
	if (!cr0.eq) goto loc_8258DF44;
loc_8258DF60:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8258f7a0
	sub_8258F7A0(ctx, base);
	// b 0x8258e128
	goto loc_8258E128;
loc_8258DF70:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82588da0
	sub_82588DA0(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258DF80:
	// lis r10,28257
	ctx.r10.s64 = 1851850752;
	// ori r10,r10,27764
	ctx.r10.u64 = ctx.r10.u64 | 27764;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258dfe4
	if (cr6.eq) goto loc_8258DFE4;
	// lis r10,28259
	ctx.r10.s64 = 1851981824;
	// ori r10,r10,27764
	ctx.r10.u64 = ctx.r10.u64 | 27764;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258dfd4
	if (cr6.eq) goto loc_8258DFD4;
	// addis r11,r11,-28261
	r11.s64 = r11.s64 + -1852112896;
	// addic. r11,r11,-28007
	xer.ca = r11.u32 > 28006;
	r11.s64 = r11.s64 + -28007;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8258dfc4
	if (cr0.eq) goto loc_8258DFC4;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(r11.u32, 13, xer);
	// bne cr6,0x8258e128
	if (!cr6.eq) goto loc_8258E128;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258b6e8
	sub_8258B6E8(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258DFC4:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258c428
	sub_8258C428(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258DFD4:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258cd08
	sub_8258CD08(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258DFE4:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258a498
	sub_8258A498(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258DFF4:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258b0b0
	sub_8258B0B0(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258E004:
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, xer);
	// bgt cr6,0x8258e0a8
	if (cr6.gt) goto loc_8258E0A8;
	// beq cr6,0x8258e098
	if (cr6.eq) goto loc_8258E098;
	// lis r10,28271
	ctx.r10.s64 = 1852768256;
	// ori r10,r10,25701
	ctx.r10.u64 = ctx.r10.u64 | 25701;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258e080
	if (cr6.eq) goto loc_8258E080;
	// lis r10,28272
	ctx.r10.s64 = 1852833792;
	// ori r10,r10,27764
	ctx.r10.u64 = ctx.r10.u64 | 27764;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258e070
	if (cr6.eq) goto loc_8258E070;
	// lis r10,28276
	ctx.r10.s64 = 1853095936;
	// ori r10,r10,29294
	ctx.r10.u64 = ctx.r10.u64 | 29294;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258e060
	if (cr6.eq) goto loc_8258E060;
	// lis r10,29295
	ctx.r10.s64 = 1919877120;
	// ori r10,r10,29793
	ctx.r10.u64 = ctx.r10.u64 | 29793;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8258e128
	if (!cr6.eq) goto loc_8258E128;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8258f580
	sub_8258F580(ctx, base);
	// b 0x8258e128
	goto loc_8258E128;
loc_8258E060:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258c840
	sub_8258C840(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258E070:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82589ee8
	sub_82589EE8(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258E080:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x825895c0
	sub_825895C0(ctx, base);
loc_8258E08C:
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// b 0x8258e128
	goto loc_8258E128;
loc_8258E098:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258acd8
	sub_8258ACD8(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258E0A8:
	// lis r10,29810
	ctx.r10.s64 = 1953628160;
	// ori r10,r10,29548
	ctx.r10.u64 = ctx.r10.u64 | 29548;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258e11c
	if (cr6.eq) goto loc_8258E11C;
	// lis r10,30067
	ctx.r10.s64 = 1970470912;
	// ori r10,r10,29296
	ctx.r10.u64 = ctx.r10.u64 | 29296;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258e10c
	if (cr6.eq) goto loc_8258E10C;
	// lis r10,30580
	ctx.r10.s64 = 2004090880;
	// ori r10,r10,29292
	ctx.r10.u64 = ctx.r10.u64 | 29292;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258e0fc
	if (cr6.eq) goto loc_8258E0FC;
	// lis r10,30832
	ctx.r10.s64 = 2020605952;
	// ori r10,r10,29300
	ctx.r10.u64 = ctx.r10.u64 | 29300;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8258e128
	if (!cr6.eq) goto loc_8258E128;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258f5e8
	sub_8258F5E8(ctx, base);
	// b 0x8258e128
	goto loc_8258E128;
loc_8258E0FC:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82589a48
	sub_82589A48(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258E10C:
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8258a900
	sub_8258A900(ctx, base);
	// b 0x8258e08c
	goto loc_8258E08C;
loc_8258E11C:
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8258f518
	sub_8258F518(ctx, base);
loc_8258E128:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8258e144
	if (cr6.eq) goto loc_8258E144;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r23,184
	ctx.r3.s64 = r23.s64 + 184;
	// bl 0x825900d0
	sub_825900D0(ctx, base);
	// mr r31,r22
	r31.u64 = r22.u64;
	// stw r22,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r22.u32);
loc_8258E144:
	// addic. r24,r24,-1
	xer.ca = r24.u32 > 0;
	r24.s64 = r24.s64 + -1;
	cr0.compare<int32_t>(r24.s32, 0, xer);
	// addi r27,r27,8
	r27.s64 = r27.s64 + 8;
	// bne 0x8258de64
	if (!cr0.eq) goto loc_8258DE64;
loc_8258E150:
	// lwz r10,4(r21)
	ctx.r10.u64 = REX_LOAD_U32(r21.u32 + 4);
	// lwz r11,8(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 8);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8258e16c
	if (cr0.eq) goto loc_8258E16C;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// stw r11,8(r21)
	REX_STORE_U32(r21.u32 + 8, r11.u32);
loc_8258E16C:
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
loc_8258E170:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_825CBA48) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCVRegister v63{};
	uint32_t ea{};
	// lwz r11,36(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,368
	ctx.r10.s64 = 368;
	// lvx128 v63,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r11,r10
	ea = (r11.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_825CEE40) {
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
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90eec
	// addi r12,r1,-128
	r12.s64 = ctx.r1.s64 + -128;
	// bl 0x82a95b28
	// addi r12,r1,-224
	r12.s64 = ctx.r1.s64 + -224;
	// bl 0x831dcf74
	{
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		__savevmx_124(ctx, base);
		r12 = ctx.r12;
		ctx.r12 = s_r12;
	}
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f0,944(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 944);
	f0.f64 = double(temp.f32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r28,r11,-27328
	r28.s64 = r11.s64 + -27328;
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// ble cr6,0x825cf678
	if (!cr6.gt) goto loc_825CF678;
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// lwz r11,620(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 620);
	// rlwinm. r11,r11,0,26,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x825cf678
	if (cr0.eq) goto loc_825CF678;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,140(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 140);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,480(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 480);
	// lfs f0,964(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 964);
	f0.f64 = double(temp.f32);
	// lfs f13,944(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 944);
	ctx.f13.f64 = double(temp.f32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// lwz r19,624(r10)
	r19.u64 = REX_LOAD_U32(ctx.r10.u32 + 624);
	// fmuls f30,f0,f13
	f30.f64 = double(float(f0.f64 * ctx.f13.f64));
	// beq 0x825cf678
	if (cr0.eq) goto loc_825CF678;
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(r19.u32, 0, xer);
	// bne cr6,0x825ceec8
	if (!cr6.eq) goto loc_825CEEC8;
	// li r27,0
	r27.s64 = 0;
	// mr r18,r31
	r18.u64 = r31.u64;
	// b 0x825ceefc
	goto loc_825CEEFC;
loc_825CEEC8:
	// divwu r11,r31,r19
	r11.u64 = uint32_t(r19.u32 ? r31.u32 / r19.u32 : 0);
	// lwz r9,1016(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 1016);
	// twllei r19,0
	if (r19.s32 == 0 || r19.u32 < 0u) ppc_trap(ctx, base, 0);
	// mullw r11,r11,r19
	r11.s64 = int64_t(r11.s32) * int64_t(r19.s32);
	// subf r11,r11,r31
	r11.u64 = r31.u64 - r11.u64;
	// mr r18,r19
	r18.u64 = r19.u64;
	// subf r11,r11,r9
	r11.u64 = ctx.r9.u64 - r11.u64;
	// twllei r19,0
	if (r19.s32 == 0 || r19.u32 < 0u) ppc_trap(ctx, base, 0);
	// add r11,r11,r19
	r11.u64 = r11.u64 + r19.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// divwu r9,r11,r19
	ctx.r9.u64 = uint32_t(r19.u32 ? r11.u32 / r19.u32 : 0);
	// mullw r9,r9,r19
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(r19.s32);
	// subf r27,r9,r11
	r27.u64 = r11.u64 - ctx.r9.u64;
loc_825CEEFC:
	// lbz r11,448(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 448);
	// fmr f29,f31
	ctx.fpscr.disableFlushMode();
	f29.f64 = f31.f64;
	// fmr f21,f31
	f21.f64 = f31.f64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x825cef6c
	if (cr0.eq) goto loc_825CEF6C;
	// lfs f29,452(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 452);
	f29.f64 = double(temp.f32);
	// lwz r29,32(r30)
	r29.u64 = REX_LOAD_U32(r30.u32 + 32);
	// bl 0x8227aca8
	sub_8227ACA8(ctx, base);
	// lwz r11,620(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 620);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// not r11,r11
	r11.u64 = ~r11.u64;
	// rlwinm r4,r11,19,31,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 19) & 0x1;
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,480(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 480);
	// lfd f0,752(r29)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(r29.u32 + 752);
	// fmul f0,f1,f0
	f0.f64 = ctx.f1.f64 * f0.f64;
	// lbz r10,450(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 450);
	// lbz r11,449(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 449);
	// mullw r11,r10,r11
	r11.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// fmul f0,f29,f0
	f0.f64 = f29.f64 * f0.f64;
	// clrldi r11,r11,32
	r11.u64 = r11.u64 & 0xFFFFFFFF;
	// std r11,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, r11.u64);
	// lfd f13,144(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 144);
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// fdiv f0,f0,f13
	f0.f64 = f0.f64 / ctx.f13.f64;
	// frsp f29,f0
	f29.f64 = double(float(f0.f64));
loc_825CEF6C:
	// li r11,0
	r11.s64 = 0;
	// stw r31,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r31.u32);
	// lis r10,-31958
	ctx.r10.s64 = -2094399488;
	// stw r11,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r11.u32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r3,-25928(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + -25928);
	// bl 0x825c6818
	sub_825C6818(ctx, base);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// beq 0x825cf678
	if (cr0.eq) goto loc_825CF678;
	// lwz r11,480(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 480);
	// stfs f31,180(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 180, temp.u32);
	// stfs f31,176(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// lwz r10,1008(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 1008);
	// stfs f31,184(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 184, temp.u32);
	// addi r29,r11,404
	r29.s64 = r11.s64 + 404;
	// mulli r10,r10,144
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(144));
	// lfs f28,640(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 640);
	f28.f64 = double(temp.f32);
	// lfs f27,636(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 636);
	f27.f64 = double(temp.f32);
	// fmr f23,f31
	f23.f64 = f31.f64;
	// lwz r9,408(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 408);
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r8,412(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 412);
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lwz r11,976(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 976);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f31,108(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// subf r8,r9,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r9.u64;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// rlwinm r10,r8,0,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFE0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// lfs f26,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	f26.f64 = double(temp.f32);
	// addi r20,r30,620
	r20.s64 = r30.s64 + 620;
	// lfs f0,18616(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 18616);
	f0.f64 = double(temp.f32);
	// subfe r11,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// fneg f13,f0
	ctx.f13.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f0,192(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f0,196(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 196, temp.u32);
	// and r26,r11,r9
	r26.u64 = r11.u64 & ctx.r9.u64;
	// stfs f0,200(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 200, temp.u32);
	// stfs f13,240(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f13,244(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f13,248(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// bl 0x825a2c08
	sub_825A2C08(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// addi r4,r1,140
	ctx.r4.s64 = ctx.r1.s64 + 140;
	// fmr f2,f27
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f27.f64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// fmr f3,f28
	ctx.f3.f64 = f28.f64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f4,f26
	ctx.f4.f64 = f26.f64;
	// srawi r7,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r7.s64 = r11.s32 >> 5;
	// mr r9,r20
	ctx.r9.u64 = r20.u64;
	// bl 0x8259df98
	sub_8259DF98(ctx, base);
	// lfs f0,108(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f30
	f0.f64 = double(float(f0.f64 * f30.f64));
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// lfs f13,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f30,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	f30.f64 = double(temp.f32);
	// lfs f0,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	f0.f64 = double(temp.f32);
	// fmuls f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 * f30.f64));
	// fmuls f0,f30,f0
	f0.f64 = double(float(f30.f64 * f0.f64));
	// stfs f0,112(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fmuls f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 * f30.f64));
	// stfs f13,116(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f12,120(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// lvx128 v127,r0,r31
	ea = (r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v124,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x825a2b40
	sub_825A2B40(ctx, base);
	// lfs f26,4(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	f26.f64 = double(temp.f32);
	// lwz r3,52(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 52);
	// lfs f11,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f11,f26
	ctx.f11.f64 = double(float(ctx.f11.f64 * f26.f64));
	// fmuls f12,f12,f26
	ctx.f12.f64 = double(float(ctx.f12.f64 * f26.f64));
	// lfs f0,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f26
	f0.f64 = double(float(f0.f64 * f26.f64));
	// fmuls f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 * f26.f64));
	// fctiwz f10,f11
	ctx.f10.s64 = rex::ppc::fctiwz(ctx.f11.f64);
	// stfd f10,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, ctx.f10.u64);
	// lwz r29,132(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// fctiwz f10,f12
	ctx.f10.s64 = rex::ppc::fctiwz(ctx.f12.f64);
	// stfd f10,152(r1)
	REX_STORE_U64(ctx.r1.u32 + 152, ctx.f10.u64);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// fctiwz f10,f0
	ctx.f10.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f10,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, ctx.f10.u64);
	// fctiwz f10,f13
	ctx.f10.s64 = rex::ppc::fctiwz(ctx.f13.f64);
	// stfd f10,208(r1)
	REX_STORE_U64(ctx.r1.u32 + 208, ctx.f10.u64);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r9,212(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// rlwimi r9,r10,8,0,23
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r9.u64 & 0xFFFFFFFF000000FF);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lwz r10,156(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// rlwimi r10,r9,8,0,23
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r10.u64 & 0xFFFFFFFF000000FF);
	// stfs f0,108(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// rlwimi r29,r10,8,0,23
	r29.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00) | (r29.u64 & 0xFFFFFFFF000000FF);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,52(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 52);
	// lwz r4,160(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,52(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 52);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,52(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 52);
	// lwz r31,144(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 144);
	// mulli r4,r31,6
	ctx.r4.s64 = static_cast<int64_t>(r31.u64 * static_cast<uint64_t>(6));
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,52(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 52);
	// rlwinm r4,r31,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,1020(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 1020);
	f0.f64 = double(temp.f32);
	// lfs f28,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	f28.f64 = double(temp.f32);
	// fadds f0,f0,f29
	f0.f64 = double(float(f0.f64 + f29.f64));
	// stfs f0,1020(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 1020, temp.u32);
	// fcmpu cr6,f28,f30
	cr6.compare(f28.f64, f30.f64);
	// ble cr6,0x825cf1ac
	if (!cr6.gt) goto loc_825CF1AC;
	// fmr f0,f28
	f0.f64 = f28.f64;
	// b 0x825cf1b0
	goto loc_825CF1B0;
loc_825CF1AC:
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = f30.f64;
loc_825CF1B0:
	// fcmpu cr6,f0,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x825cf1cc
	if (cr6.lt) goto loc_825CF1CC;
	// fcmpu cr6,f28,f30
	cr6.compare(f28.f64, f30.f64);
	// ble cr6,0x825cf1c8
	if (!cr6.gt) goto loc_825CF1C8;
	// fmr f23,f28
	f23.f64 = f28.f64;
	// b 0x825cf1cc
	goto loc_825CF1CC;
loc_825CF1C8:
	// fmr f23,f30
	ctx.fpscr.disableFlushMode();
	f23.f64 = f30.f64;
loc_825CF1CC:
	// addi r11,r1,240
	r11.s64 = ctx.r1.s64 + 240;
	// lwz r10,1008(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 1008);
	// addi r9,r1,192
	ctx.r9.s64 = ctx.r1.s64 + 192;
	// lwz r8,1012(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 1012);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmaxfp128 v126,v63,v127
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(ctx.v126.f32, rex::ppc::vmx_max_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vminfp128 v125,v62,v127
	simde_mm_store_ps(ctx.v125.f32, rex::ppc::vmx_min_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(ctx.v127.f32)));
	// beq cr6,0x825cf640
	if (cr6.eq) goto loc_825CF640;
	// clrldi r11,r18,32
	r11.u64 = r18.u64 & 0xFFFFFFFF;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// std r11,152(r1)
	REX_STORE_U64(ctx.r1.u32 + 152, r11.u64);
	// lfd f0,152(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 152);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// addi r8,r9,-2404
	ctx.r8.s64 = ctx.r9.s64 + -2404;
	// lis r24,-31953
	r24.s64 = -2094071808;
	// lfs f24,-2404(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -2404);
	f24.f64 = double(temp.f32);
	// lis r11,-31953
	r11.s64 = -2094071808;
	// lfs f29,-736(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -736);
	f29.f64 = double(temp.f32);
	// lfs f27,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	f27.f64 = double(temp.f32);
	// addi r31,r25,40
	r31.s64 = r25.s64 + 40;
	// frsp f22,f0
	f22.f64 = double(float(f0.f64));
	// li r23,80
	r23.s64 = 80;
	// lis r21,-32234
	r21.s64 = -2112487424;
	// lwz r26,-8584(r24)
	r26.u64 = REX_LOAD_U32(r24.u32 + -8584);
	// addi r22,r11,-8576
	r22.s64 = r11.s64 + -8576;
loc_825CF238:
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(r19.u32, 0, xer);
	// beq cr6,0x825cf25c
	if (cr6.eq) goto loc_825CF25C;
	// clrldi r11,r27,32
	r11.u64 = r27.u64 & 0xFFFFFFFF;
	// std r11,152(r1)
	REX_STORE_U64(ctx.r1.u32 + 152, r11.u64);
	// lfd f0,152(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 152);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fdivs f0,f0,f22
	f0.f64 = double(float(f0.f64 / f22.f64));
	// b 0x825cf260
	goto loc_825CF260;
loc_825CF25C:
	// fmr f0,f21
	ctx.fpscr.disableFlushMode();
	f0.f64 = f21.f64;
loc_825CF260:
	// addi r11,r1,112
	r11.s64 = ctx.r1.s64 + 112;
	// vaddfp128 v63,v127,v124
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v124.f32)));
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vsubfp128 v63,v127,v124
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v127.f32), simde_mm_load_ps(ctx.v124.f32)));
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// lwz r11,976(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 976);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// lfs f25,1020(r30)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(r30.u32 + 1020);
	f25.f64 = double(temp.f32);
	// clrldi r8,r27,32
	ctx.r8.u64 = r27.u64 & 0xFFFFFFFF;
	// stfs f0,-24(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + -24, temp.u32);
	// stfs f29,-28(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + -28, temp.u32);
	// stw r29,-12(r31)
	REX_STORE_U32(r31.u32 + -12, r29.u32);
	// stfs f29,-16(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + -16, temp.u32);
	// std r8,208(r1)
	REX_STORE_U64(ctx.r1.u32 + 208, ctx.r8.u64);
	// stfs f25,-20(r31)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r31.u32 + -20, temp.u32);
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// li r7,127
	ctx.r7.s64 = 127;
	// mulli r10,r10,144
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(144));
	// divwu r7,r8,r7
	ctx.r7.u64 = uint32_t(ctx.r7.u32 ? ctx.r8.u32 / ctx.r7.u32 : 0);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// mulli r10,r7,127
	ctx.r10.s64 = static_cast<int64_t>(ctx.r7.u64 * static_cast<uint64_t>(127));
	// lfs f13,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	ctx.f11.f64 = double(temp.f32);
	// stfs f13,0(r25)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r25.u32 + 0, temp.u32);
	// stfs f12,-36(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + -36, temp.u32);
	// stfs f11,-32(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + -32, temp.u32);
	// stw r29,20(r31)
	REX_STORE_U32(r31.u32 + 20, r29.u32);
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// subf r28,r10,r8
	r28.u64 = ctx.r8.u64 - ctx.r10.u64;
	// stfs f0,8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// lfs f12,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	f0.f64 = double(temp.f32);
	// lfd f9,208(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 208);
	// fcfid f13,f9
	ctx.f13.f64 = double(ctx.f9.s64);
	// lfs f10,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f10.f64 = double(temp.f32);
	// stfs f31,4(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f25,12(r31)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// stfs f29,16(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 16, temp.u32);
	// stfs f10,-8(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + -8, temp.u32);
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// stfs f12,-4(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + -4, temp.u32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lwz r10,1012(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 1012);
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// fdivs f21,f13,f22
	f21.f64 = double(float(ctx.f13.f64 / f22.f64));
	// beq cr6,0x825cf510
	if (cr6.eq) goto loc_825CF510;
	// lwz r10,976(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 976);
	// mulli r9,r28,144
	ctx.r9.s64 = static_cast<int64_t>(r28.u64 * static_cast<uint64_t>(144));
	// lvx128 v63,r11,r23
	ea = (r11.u32 + r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f10,-4284(r21)
	temp.u32 = REX_LOAD_U32(r21.u32 + -4284);
	ctx.f10.f64 = double(temp.f32);
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r11,r1,192
	r11.s64 = ctx.r1.s64 + 192;
	// addi r10,r1,240
	ctx.r10.s64 = ctx.r1.s64 + 240;
	// addi r9,r1,272
	ctx.r9.s64 = ctx.r1.s64 + 272;
	// lvx128 v62,r3,r23
	ea = (ctx.r3.u32 + r23.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f11,200(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 200);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f11,f11,f27
	ctx.f11.f64 = double(float(ctx.f11.f64 * f27.f64));
	// lfs f0,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	f0.f64 = double(temp.f32);
	// fmuls f13,f0,f27
	ctx.f13.f64 = double(float(f0.f64 * f27.f64));
	// lfs f0,196(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 196);
	f0.f64 = double(temp.f32);
	// fmuls f12,f0,f27
	ctx.f12.f64 = double(float(f0.f64 * f27.f64));
	// stfs f13,240(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// stfs f12,244(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// stfs f11,248(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,272(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 272);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f10
	cr6.compare(f0.f64, ctx.f10.f64);
	// bgt cr6,0x825cf3c0
	if (cr6.gt) goto loc_825CF3C0;
	// clrlwi. r11,r26,31
	r11.u64 = r26.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x825cf3b0
	if (!cr0.eq) goto loc_825CF3B0;
	// ori r26,r26,1
	r26.u64 = r26.u64 | 1;
	// stfs f29,0(r22)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r22.u32 + 0, temp.u32);
	// stfs f31,4(r22)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r22.u32 + 4, temp.u32);
	// fmr f0,f29
	f0.f64 = f29.f64;
	// stfs f31,8(r22)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r22.u32 + 8, temp.u32);
	// fmr f13,f31
	ctx.f13.f64 = f31.f64;
	// fmr f12,f31
	ctx.f12.f64 = f31.f64;
	// stw r26,-8584(r24)
	REX_STORE_U32(r24.u32 + -8584, r26.u32);
	// b 0x825cf404
	goto loc_825CF404;
loc_825CF3B0:
	// lfs f12,8(r22)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r22.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r22)
	temp.u32 = REX_LOAD_U32(r22.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r22)
	temp.u32 = REX_LOAD_U32(r22.u32 + 0);
	f0.f64 = double(temp.f32);
	// b 0x825cf404
	goto loc_825CF404;
loc_825CF3C0:
	// frsqrte f10,f0
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = rex::ppc::frsqrte(f0.f64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// fmuls f9,f0,f10
	ctx.f9.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fnmsubs f9,f9,f10,f24
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f10.f64, f24.f64)));
	// fmuls f9,f9,f27
	ctx.f9.f64 = double(float(ctx.f9.f64 * f27.f64));
	// fmuls f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f9,f0,f10
	ctx.f9.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fnmsubs f9,f9,f10,f24
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, ctx.f10.f64, f24.f64)));
	// fmuls f9,f9,f27
	ctx.f9.f64 = double(float(ctx.f9.f64 * f27.f64));
	// fmuls f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f10.f64));
	// fmuls f0,f0,f10
	f0.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fnmsubs f0,f0,f10,f24
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f10.f64, f24.f64)));
	// fmuls f0,f0,f27
	f0.f64 = double(float(f0.f64 * f27.f64));
	// fmuls f10,f0,f10
	ctx.f10.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f0,f13,f10
	f0.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f13,f12,f10
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// fmuls f12,f11,f10
	ctx.f12.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
loc_825CF404:
	// addi r10,r1,176
	ctx.r10.s64 = ctx.r1.s64 + 176;
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r9,r1,256
	ctx.r9.s64 = ctx.r1.s64 + 256;
	// fmuls f0,f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f0.f64 * f30.f64));
	// fmuls f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 * f30.f64));
	// lwz r11,480(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 480);
	// stfs f0,256(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// fmuls f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 * f30.f64));
	// stfs f12,264(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 264, temp.u32);
	// addi r29,r11,404
	r29.s64 = r11.s64 + 404;
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f13,260(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 260, temp.u32);
	// lfs f30,640(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 640);
	f30.f64 = double(temp.f32);
	// lfs f28,636(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 636);
	f28.f64 = double(temp.f32);
	// lfs f20,40(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	f20.f64 = double(temp.f32);
	// lvx128 v124,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r10,408(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 408);
	// lwz r11,412(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 412);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm r11,r11,0,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFE0;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r17,r11,r10
	r17.u64 = r11.u64 & ctx.r10.u64;
	// bl 0x825a2c08
	sub_825A2C08(ctx, base);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r6,r17
	ctx.r6.u64 = r17.u64;
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r5,r1,136
	ctx.r5.s64 = ctx.r1.s64 + 136;
	// addi r4,r1,140
	ctx.r4.s64 = ctx.r1.s64 + 140;
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f28.f64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// fmr f3,f30
	ctx.f3.f64 = f30.f64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// fmr f4,f20
	ctx.f4.f64 = f20.f64;
	// srawi r7,r11,5
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1F) != 0);
	ctx.r7.s64 = r11.s32 >> 5;
	// mr r9,r20
	ctx.r9.u64 = r20.u64;
	// bl 0x8259df98
	sub_8259DF98(ctx, base);
	// lfs f0,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f0.f64 = double(temp.f32);
	// fmuls f0,f0,f26
	f0.f64 = double(float(f0.f64 * f26.f64));
	// lfs f13,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f13,f13,f26
	ctx.f13.f64 = double(float(ctx.f13.f64 * f26.f64));
	// stfs f0,100(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// lfs f11,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f11.f64 = double(temp.f32);
	// lfs f12,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f11,f26
	ctx.f11.f64 = double(float(ctx.f11.f64 * f26.f64));
	// fmuls f12,f12,f26
	ctx.f12.f64 = double(float(ctx.f12.f64 * f26.f64));
	// stfs f12,96(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f13,104(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, f0.u64);
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// fctiwz f0,f13
	f0.s64 = rex::ppc::fctiwz(ctx.f13.f64);
	// stfd f0,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, f0.u64);
	// lwz r29,132(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// fctiwz f0,f11
	f0.s64 = rex::ppc::fctiwz(ctx.f11.f64);
	// stfd f0,128(r1)
	REX_STORE_U64(ctx.r1.u32 + 128, f0.u64);
	// fctiwz f0,f12
	f0.s64 = rex::ppc::fctiwz(ctx.f12.f64);
	// stfd f0,144(r1)
	REX_STORE_U64(ctx.r1.u32 + 144, f0.u64);
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r9,148(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// rlwimi r9,r10,8,0,23
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFFFFFF00) | (ctx.r9.u64 & 0xFFFFFFFF000000FF);
	// rlwimi r11,r9,8,0,23
	r11.u64 = (__builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00) | (r11.u64 & 0xFFFFFFFF000000FF);
	// lfs f30,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	f30.f64 = double(temp.f32);
	// lfs f28,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	f28.f64 = double(temp.f32);
	// rlwimi r29,r11,8,0,23
	r29.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 8) & 0xFFFFFF00) | (r29.u64 & 0xFFFFFFFF000000FF);
	// b 0x825cf558
	goto loc_825CF558;
loc_825CF510:
	// lfs f0,80(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 80);
	f0.f64 = double(temp.f32);
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// lfs f13,88(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f0,f0,f30
	f0.f64 = double(float(f0.f64 * f30.f64));
	// lfs f12,84(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 * f30.f64));
	// fmuls f12,f12,f30
	ctx.f12.f64 = double(float(ctx.f12.f64 * f30.f64));
	// stfs f0,224(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f13,232(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stfs f12,228(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// mtctr r11
	ctr.u64 = r11.u64;
	// lvx128 v124,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v124.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r26,-8584(r24)
	r26.u64 = REX_LOAD_U32(r24.u32 + -8584);
loc_825CF558:
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// fcmpu cr6,f28,f30
	ctx.fpscr.disableFlushMode();
	cr6.compare(f28.f64, f30.f64);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// addi r6,r1,176
	ctx.r6.s64 = ctx.r1.s64 + 176;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stw r29,52(r31)
	REX_STORE_U32(r31.u32 + 52, r29.u32);
	// vsubfp128 v63,v63,v124
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v124.f32)));
	// stfs f31,36(r31)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 36, temp.u32);
	// stfs f21,40(r31)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(r31.u32 + 40, temp.u32);
	// divwu r11,r27,r18
	r11.u64 = uint32_t(r18.u32 ? r27.u32 / r18.u32 : 0);
	// stfs f29,48(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 48, temp.u32);
	// twllei r18,0
	if (r18.s32 == 0 || r18.u32 < 0u) ppc_trap(ctx, base, 0);
	// stfs f25,44(r31)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r31.u32 + 44, temp.u32);
	// mullw r11,r11,r18
	r11.s64 = int64_t(r11.s32) * int64_t(r18.s32);
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,112(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// stfs f13,24(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 24, temp.u32);
	// subf r27,r11,r27
	r27.u64 = r27.u64 - r11.u64;
	// lfs f0,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	f0.f64 = double(temp.f32);
	// stfs f0,28(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 28, temp.u32);
	// lfs f0,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	f0.f64 = double(temp.f32);
	// stfs f0,32(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 32, temp.u32);
	// lvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v63,v63,v124
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, simde_mm_add_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(ctx.v124.f32)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stw r29,84(r31)
	REX_STORE_U32(r31.u32 + 84, r29.u32);
	// lfs f13,112(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,116(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,120(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	f0.f64 = double(temp.f32);
	// stfs f29,68(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 68, temp.u32);
	// stfs f21,72(r31)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
	// stfs f25,76(r31)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r31.u32 + 76, temp.u32);
	// stfs f29,80(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 80, temp.u32);
	// stfs f0,64(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
	// stfs f12,60(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// stfs f13,56(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 56, temp.u32);
	// lvx128 v127,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)ctx.v127.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// ble cr6,0x825cf604
	if (!cr6.gt) goto loc_825CF604;
	// fmr f0,f28
	f0.f64 = f28.f64;
	// b 0x825cf608
	goto loc_825CF608;
loc_825CF604:
	// fmr f0,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = f30.f64;
loc_825CF608:
	// fcmpu cr6,f23,f0
	ctx.fpscr.disableFlushMode();
	cr6.compare(f23.f64, f0.f64);
	// bgt cr6,0x825cf624
	if (cr6.gt) goto loc_825CF624;
	// fcmpu cr6,f28,f30
	cr6.compare(f28.f64, f30.f64);
	// ble cr6,0x825cf620
	if (!cr6.gt) goto loc_825CF620;
	// fmr f23,f28
	f23.f64 = f28.f64;
	// b 0x825cf624
	goto loc_825CF624;
loc_825CF620:
	// fmr f23,f30
	ctx.fpscr.disableFlushMode();
	f23.f64 = f30.f64;
loc_825CF624:
	// lwz r11,1012(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 1012);
	// vmaxfp128 v126,v126,v127
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(ctx.v126.f32, rex::ppc::vmx_max_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(ctx.v127.f32)));
	// vminfp128 v125,v125,v127
	simde_mm_store_ps(ctx.v125.f32, rex::ppc::vmx_min_ps(simde_mm_load_ps(ctx.v125.f32), simde_mm_load_ps(ctx.v127.f32)));
	// addi r25,r25,128
	r25.s64 = r25.s64 + 128;
	// addi r31,r31,128
	r31.s64 = r31.s64 + 128;
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// bne cr6,0x825cf238
	if (!cr6.eq) goto loc_825CF238;
loc_825CF640:
	// addi r10,r1,224
	ctx.r10.s64 = ctx.r1.s64 + 224;
	// stfs f23,232(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// stfs f23,224(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// li r9,416
	ctx.r9.s64 = 416;
	// stfs f23,228(r1)
	temp.f32 = float(f23.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// li r8,400
	ctx.r8.s64 = 400;
	// li r11,1
	r11.s64 = 1;
	// lvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vaddfp128 v62,v126,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v62.f32, simde_mm_add_ps(simde_mm_load_ps(ctx.v126.f32), simde_mm_load_ps(v63.f32)));
	// vsubfp128 v63,v125,v63
	simde_mm_store_ps(v63.f32, simde_mm_sub_ps(simde_mm_load_ps(ctx.v125.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v62,r30,r9
	ea = (r30.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r30,r8
	ea = (r30.u32 + ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stb r11,956(r30)
	REX_STORE_U8(r30.u32 + 956, r11.u8);
	// stb r11,988(r30)
	REX_STORE_U8(r30.u32 + 988, r11.u8);
loc_825CF678:
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// addi r12,r1,-224
	r12.s64 = ctx.r1.s64 + -224;
	// bl 0x831dd20c
	{
		const auto s_r11 = ctx.r11; ctx.r11 = r11;
		const auto s_r12 = ctx.r12; ctx.r12 = r12;
		const auto s_f0 = ctx.f0; ctx.f0 = f0;
		const auto s_v62 = ctx.v62; ctx.v62 = v62;
		const auto s_v63 = ctx.v63; ctx.v63 = v63;
		__restvmx_124(ctx, base);
		r11 = ctx.r11;
		ctx.r11 = s_r11;
		r12 = ctx.r12;
		ctx.r12 = s_r12;
		f0 = ctx.f0;
		ctx.f0 = s_f0;
		v62 = ctx.v62;
		ctx.v62 = s_v62;
		v63 = ctx.v63;
		ctx.v63 = s_v63;
	}
	// addi r12,r1,-128
	r12.s64 = ctx.r1.s64 + -128;
	// bl 0x82a95b74
	// b 0x82a90f3c
	return;
}

DEFINE_REX_FUNC(sub_82670140) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r11,r4,1
	r11.s64 = ctx.r4.s64 + 1;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r25,r6
	r25.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// rlwinm r30,r11,1,0,30
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x826701b0
	goto loc_826701B0;
loc_82670170:
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r5,-4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + -4);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x8266dcd0
	sub_8266DCD0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82670194
	if (cr0.eq) goto loc_82670194;
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
loc_82670194:
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r30,1
	ctx.r9.s64 = r30.s64 + 1;
	// mr r31,r30
	r31.u64 = r30.u64;
	// rlwinm r30,r9,1,0,30
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r10,r10,r29
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r29.u32);
	// stwx r10,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, ctx.r10.u32);
loc_826701B0:
	// cmpw cr6,r30,r28
	cr6.compare<int32_t>(r30.s32, r28.s32, xer);
	// blt cr6,0x82670170
	if (cr6.lt) goto loc_82670170;
	// bne cr6,0x826701d4
	if (!cr6.eq) goto loc_826701D4;
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// addi r31,r28,-1
	r31.s64 = r28.s64 + -1;
	// lwz r10,-4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// stwx r10,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, ctx.r10.u32);
loc_826701D4:
	// addi r11,r31,-1
	r11.s64 = r31.s64 + -1;
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// mr r30,r31
	r30.u64 = r31.u64;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// lfs f12,8(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// cmpw cr6,r26,r31
	cr6.compare<int32_t>(r26.s32, r31.s32, xer);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addze r31,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r31.s64 = temp.s64;
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// bge cr6,0x82670244
	if (!cr6.lt) goto loc_82670244;
loc_82670204:
	// rlwinm r28,r31,2,0,29
	r28.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwzx r4,r28,r29
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + r29.u32);
	// bl 0x8266dcd0
	sub_8266DCD0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82670244
	if (cr0.eq) goto loc_82670244;
	// lwzx r10,r28,r29
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + r29.u32);
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,-1
	ctx.r9.s64 = r31.s64 + -1;
	// mr r30,r31
	r30.u64 = r31.u64;
	// srawi r9,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// cmpw cr6,r26,r31
	cr6.compare<int32_t>(r26.s32, r31.s32, xer);
	// addze r31,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	r31.s64 = temp.s64;
	// stwx r10,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, ctx.r10.u32);
	// blt cr6,0x82670204
	if (cr6.lt) goto loc_82670204;
loc_82670244:
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r25,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, r25.u32);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_826804F0) {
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
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r3,32
	ctx.r3.s64 = ctx.r3.s64 + 32;
	// addi r11,r11,-12780
	r11.s64 = r11.s64 + -12780;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,-4644
	r11.s64 = r11.s64 + -4644;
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

DEFINE_REX_FUNC(sub_82683DD8) {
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
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// lwz r31,64(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 64);
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// rlwinm r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	// ble cr6,0x82683e28
	if (!cr6.gt) goto loc_82683E28;
	// addi r30,r11,-4
	r30.s64 = r11.s64 + -4;
loc_82683E14:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwzu r3,4(r30)
	ea = 4 + r30.u32;
	ctx.r3.u64 = REX_LOAD_U32(ea);
	r30.u32 = ea;
	// bl 0x82687e20
	sub_82687E20(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82683e14
	if (!cr0.eq) goto loc_82683E14;
loc_82683E28:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8268A9A0) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8268AAC0) {
	REX_FUNC_PROLOGUE();
	// b 0x8268b568
	sub_8268B568(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8268B6D0) {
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
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// mr r23,r4
	r23.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,10
	cr6.compare<int32_t>(r11.s32, 10, xer);
	// beq cr6,0x8268ba54
	if (cr6.eq) goto loc_8268BA54;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x8268b8c0
	if (cr6.eq) goto loc_8268B8C0;
	// cmpwi cr6,r11,6
	cr6.compare<int32_t>(r11.s32, 6, xer);
	// beq cr6,0x8268b7f8
	if (cr6.eq) goto loc_8268B7F8;
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, xer);
	// bne cr6,0x8268ba54
	if (!cr6.eq) goto loc_8268BA54;
	// lwz r3,0(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8268b8a8
	if (cr6.eq) goto loc_8268B8A8;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r4,r11,-26444
	ctx.r4.s64 = r11.s64 + -26444;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268b8a8
	if (!cr0.eq) goto loc_8268B8A8;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lwz r4,4(r23)
	ctx.r4.u64 = REX_LOAD_U32(r23.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// lwz r11,8(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 8);
	// addi r30,r23,8
	r30.s64 = r23.s64 + 8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8268b7ac
	if (cr6.eq) goto loc_8268B7AC;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// li r31,2
	r31.s64 = 2;
	// addi r29,r11,-11332
	r29.s64 = r11.s64 + -11332;
loc_8268B760:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,0(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8268b788
	if (cr0.eq) goto loc_8268B788;
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// cmpwi cr6,r31,5
	cr6.compare<int32_t>(r31.s32, 5, xer);
	// blt cr6,0x8268b760
	if (cr6.lt) goto loc_8268B760;
	// b 0x8268b7ac
	goto loc_8268B7AC;
loc_8268B788:
	// addi r11,r31,1
	r11.s64 = r31.s64 + 1;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r4,r11,r23
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + r23.u32);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x8268b7a4
	if (!cr6.eq) goto loc_8268B7A4;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r11,8992
	ctx.r4.s64 = r11.s64 + 8992;
loc_8268B7A4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261bdb0
	sub_8261BDB0(ctx, base);
loc_8268B7AC:
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8268b7cc
	if (cr0.eq) goto loc_8268B7CC;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x826710d8
	sub_826710D8(ctx, base);
	// b 0x8268b7d0
	goto loc_8268B7D0;
loc_8268B7CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8268B7D0:
	// stw r3,52(r22)
	REX_STORE_U32(r22.u32 + 52, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_8268B7E8:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x8268ba54
	goto loc_8268BA54;
loc_8268B7F8:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// lwz r3,0(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r4,r11,-26444
	ctx.r4.s64 = r11.s64 + -26444;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268b8a8
	if (!cr0.eq) goto loc_8268B8A8;
	// lwz r3,8(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8268b8a8
	if (cr6.eq) goto loc_8268B8A8;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r4,r11,-11344
	ctx.r4.s64 = r11.s64 + -11344;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268b8a8
	if (!cr0.eq) goto loc_8268B8A8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,4(r23)
	ctx.r4.u64 = REX_LOAD_U32(r23.u32 + 4);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// li r3,56
	ctx.r3.s64 = 56;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8268b898
	if (cr0.eq) goto loc_8268B898;
	// lwz r3,12(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 12);
	// bl 0x82668df8
	sub_82668DF8(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r30,r31,4
	r30.s64 = r31.s64 + 4;
	// addi r11,r11,-16908
	r11.s64 = r11.s64 + -16908;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// li r11,0
	r11.s64 = 0;
	// stw r29,32(r31)
	REX_STORE_U32(r31.u32 + 32, r29.u32);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stb r11,36(r31)
	REX_STORE_U8(r31.u32 + 36, r11.u8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,44(r31)
	REX_STORE_U32(r31.u32 + 44, r11.u32);
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// b 0x8268b89c
	goto loc_8268B89C;
loc_8268B898:
	// li r31,0
	r31.s64 = 0;
loc_8268B89C:
	// stw r31,48(r22)
	REX_STORE_U32(r22.u32 + 48, r31.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// b 0x8268b7e8
	goto loc_8268B7E8;
loc_8268B8A8:
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8268a9d8
	sub_8268A9D8(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// stw r11,8(r22)
	REX_STORE_U32(r22.u32 + 8, r11.u32);
	// b 0x8268ba54
	goto loc_8268BA54;
loc_8268B8C0:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// lwz r3,0(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r4,r11,-26444
	ctx.r4.s64 = r11.s64 + -26444;
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268b904
	if (!cr0.eq) goto loc_8268B904;
	// li r3,140
	ctx.r3.s64 = 140;
	// lwz r31,4(r23)
	r31.u64 = REX_LOAD_U32(r23.u32 + 4);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8268b8f8
	if (cr0.eq) goto loc_8268B8F8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82670258
	sub_82670258(ctx, base);
	// b 0x8268b8fc
	goto loc_8268B8FC;
loc_8268B8F8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8268B8FC:
	// stw r3,40(r22)
	REX_STORE_U32(r22.u32 + 40, ctx.r3.u32);
	// b 0x8268b918
	goto loc_8268B918;
loc_8268B904:
	// li r4,10
	ctx.r4.s64 = 10;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8268a9d8
	sub_8268A9D8(ctx, base);
	// li r11,4
	r11.s64 = 4;
	// stw r11,8(r22)
	REX_STORE_U32(r22.u32 + 8, r11.u32);
loc_8268B918:
	// lwz r11,64(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 64);
	// li r10,56
	ctx.r10.s64 = 56;
	// lwz r9,60(r22)
	ctx.r9.u64 = REX_LOAD_U32(r22.u32 + 60);
	// addi r3,r22,56
	ctx.r3.s64 = r22.s64 + 56;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// divw. r11,r11,r10
	r11.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8268b938
	if (cr0.eq) goto loc_8268B938;
	// bl 0x8268ba60
	sub_8268BA60(ctx, base);
loc_8268B938:
	// lwz r11,40(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8268ba54
	if (cr6.eq) goto loc_8268BA54;
	// lwz r11,8(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 8);
	// addi r31,r23,8
	r31.s64 = r23.s64 + 8;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8268ba54
	if (cr6.eq) goto loc_8268BA54;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// lis r9,-32229
	ctx.r9.s64 = -2112159744;
	// lis r8,-32229
	ctx.r8.s64 = -2112159744;
	// lis r7,-32229
	ctx.r7.s64 = -2112159744;
	// li r24,2
	r24.s64 = 2;
	// lis r25,-31954
	r25.s64 = -2094137344;
	// addi r30,r11,-11372
	r30.s64 = r11.s64 + -11372;
	// addi r29,r10,-11388
	r29.s64 = ctx.r10.s64 + -11388;
	// addi r28,r9,-11412
	r28.s64 = ctx.r9.s64 + -11412;
	// addi r27,r8,-11428
	r27.s64 = ctx.r8.s64 + -11428;
	// addi r26,r7,-11440
	r26.s64 = ctx.r7.s64 + -11440;
loc_8268B984:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268b9a8
	if (!cr0.eq) goto loc_8268B9A8;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82a99110
	sub_82A99110(ctx, base);
	// lwz r11,40(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 40);
	// stw r3,128(r11)
	REX_STORE_U32(r11.u32 + 128, ctx.r3.u32);
loc_8268B9A8:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268b9e8
	if (!cr0.eq) goto loc_8268B9E8;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268b9e8
	if (!cr0.eq) goto loc_8268B9E8;
	// lbz r11,9142(r25)
	r11.u64 = REX_LOAD_U8(r25.u32 + 9142);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8268b9e8
	if (!cr0.eq) goto loc_8268B9E8;
	// li r4,11
	ctx.r4.s64 = 11;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8268a9d8
	sub_8268A9D8(ctx, base);
loc_8268B9E8:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268ba0c
	if (!cr0.eq) goto loc_8268BA0C;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82a99110
	sub_82A99110(ctx, base);
	// lwz r11,40(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 40);
	// stw r3,132(r11)
	REX_STORE_U32(r11.u32 + 132, ctx.r3.u32);
loc_8268BA0C:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a93868
	sub_82A93868(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8268ba3c
	if (!cr0.eq) goto loc_8268BA3C;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82a99110
	sub_82A99110(ctx, base);
	// neg r10,r3
	ctx.r10.s64 = static_cast<int64_t>(-ctx.r3.u64);
	// lwz r11,40(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 40);
	// andc r10,r10,r3
	ctx.r10.u64 = ctx.r10.u64 & ~ctx.r3.u64;
	// rlwinm r10,r10,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// stb r10,136(r11)
	REX_STORE_U8(r11.u32 + 136, ctx.r10.u8);
loc_8268BA3C:
	// addi r24,r24,2
	r24.s64 = r24.s64 + 2;
	// rlwinm r11,r24,2,0,29
	r11.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 2) & 0xFFFFFFFC;
	// add r31,r11,r23
	r31.u64 = r11.u64 + r23.u64;
	// lwzx r11,r11,r23
	r11.u64 = REX_LOAD_U32(r11.u32 + r23.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8268b984
	if (!cr6.eq) goto loc_8268B984;
loc_8268BA54:
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_826C11C8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// bl 0x82a90f18
	// stfd f31,-48(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -48, f31.u64);
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,2
	r11.s64 = 2;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// addi r28,r3,16
	r28.s64 = ctx.r3.s64 + 16;
	// addi r10,r10,19740
	ctx.r10.s64 = ctx.r10.s64 + 19740;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// addi r10,r28,-8
	ctx.r10.s64 = r28.s64 + -8;
	// lfs f31,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
loc_826C1200:
	// stfs f31,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f31,12(r10)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfsu f31,16(r10)
	ea = 16 + ctx.r10.u32;
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x826c1200
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826C1200;
	// li r11,2
	r11.s64 = 2;
	// addi r29,r31,48
	r29.s64 = r31.s64 + 48;
	// addi r10,r29,-8
	ctx.r10.s64 = r29.s64 + -8;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_826C1220:
	// stfs f31,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f31,12(r10)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfsu f31,16(r10)
	ea = 16 + ctx.r10.u32;
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x826c1220
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826C1220;
	// li r11,2
	r11.s64 = 2;
	// addi r30,r31,80
	r30.s64 = r31.s64 + 80;
	// addi r10,r30,-8
	ctx.r10.s64 = r30.s64 + -8;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_826C1240:
	// stfs f31,8(r10)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// stfs f31,12(r10)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// stfsu f31,16(r10)
	ea = 16 + ctx.r10.u32;
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ea, temp.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x826c1240
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826C1240;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r10,1
	ctx.r10.s64 = 1;
	// addi r3,r31,124
	ctx.r3.s64 = r31.s64 + 124;
	// lfs f0,18616(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 18616);
	f0.f64 = double(temp.f32);
	// stfs f0,112(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 112, temp.u32);
	// lfs f0,18616(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 18616);
	f0.f64 = double(temp.f32);
	// stb r10,120(r31)
	REX_STORE_U8(r31.u32 + 120, ctx.r10.u8);
	// stfs f0,116(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 116, temp.u32);
	// bl 0x8261b930
	sub_8261B930(ctx, base);
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// addi r8,r1,80
	ctx.r8.s64 = ctx.r1.s64 + 80;
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r7,r1,96
	ctx.r7.s64 = ctx.r1.s64 + 96;
	// addi r11,r31,32
	r11.s64 = r31.s64 + 32;
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r10,r31,64
	ctx.r10.s64 = r31.s64 + 64;
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f0,-3140(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3140);
	f0.f64 = double(temp.f32);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// stfs f0,88(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r9,r31,96
	ctx.r9.s64 = r31.s64 + 96;
	// lvx128 v62,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f0,96(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// lvx128 v63,r0,r7
	ea = (ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r28
	ea = (r28.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f31,96(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f31,104(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lvx128 v63,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v62,r0,r29
	ea = (r29.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v62.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r30
	ea = (r30.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// lfd f31,-48(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -48);
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_826D95A8) {
	REX_FUNC_PROLOGUE();
	// lbz r3,20(r3)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r3.u32 + 20);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826D9848) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// extsw r4,r29
	ctx.r4.s64 = r29.s32;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpdi cr6,r31,-1
	cr6.compare<int64_t>(r31.s64, -1, xer);
	// beq cr6,0x826d98ac
	if (cr6.eq) goto loc_826D98AC;
	// cmpdi cr6,r3,-1
	cr6.compare<int64_t>(ctx.r3.s64, -1, xer);
	// beq cr6,0x826d98ac
	if (cr6.eq) goto loc_826D98AC;
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// extsw r10,r31
	ctx.r10.s64 = r31.s32;
	// subf r3,r10,r11
	ctx.r3.u64 = r11.u64 - ctx.r10.u64;
	// b 0x826d98b0
	goto loc_826D98B0;
loc_826D98AC:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_826D98B0:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_826DE788) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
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
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90ee8
	// addi r10,r4,64
	ctx.r10.s64 = ctx.r4.s64 + 64;
	// addi r11,r1,-144
	r11.s64 = ctx.r1.s64 + -144;
loc_826DE798:
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// addi r9,r1,-208
	ctx.r9.s64 = ctx.r1.s64 + -208;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rotlwi r8,r9,8
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r9.u32, 8);
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// rlwinm r8,r9,8,0,23
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 8) & 0xFFFFFF00;
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// bne cr6,0x826de798
	if (!cr6.eq) goto loc_826DE798;
	// lwz r5,84(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 84);
	// lwz r31,88(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// lwz r10,80(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 80);
	// xor r9,r31,r5
	ctx.r9.u64 = r31.u64 ^ ctx.r5.u64;
	// lwz r30,76(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// xor r23,r5,r10
	r23.u64 = ctx.r5.u64 ^ ctx.r10.u64;
	// and r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 & ctx.r10.u64;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r6,8(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 8);
	// xor r9,r9,r31
	ctx.r9.u64 = ctx.r9.u64 ^ r31.u64;
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r29,16(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 16);
	// add r9,r9,r30
	ctx.r9.u64 = ctx.r9.u64 + r30.u64;
	// lwz r28,20(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r27,24(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 24);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r26,28(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lwz r25,32(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 32);
	// addis r9,r9,-10389
	ctx.r9.s64 = ctx.r9.s64 + -680853504;
	// lwz r24,36(r11)
	r24.u64 = REX_LOAD_U32(r11.u32 + 36);
	// addi r9,r9,-23432
	ctx.r9.s64 = ctx.r9.s64 + -23432;
	// rlwinm r8,r9,7,25,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// rlwinm r9,r9,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// add r9,r9,r10
	ctx.r9.u64 = ctx.r9.u64 + ctx.r10.u64;
	// and r8,r23,r9
	ctx.r8.u64 = r23.u64 & ctx.r9.u64;
	// xor r23,r9,r10
	r23.u64 = ctx.r9.u64 ^ ctx.r10.u64;
	// xor r8,r8,r5
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r5.u64;
	// add r8,r8,r31
	ctx.r8.u64 = ctx.r8.u64 + r31.u64;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// addis r8,r8,-5944
	ctx.r8.s64 = ctx.r8.s64 + -389545984;
	// addi r8,r8,-18602
	ctx.r8.s64 = ctx.r8.s64 + -18602;
	// rlwinm r7,r8,12,20,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xFFF;
	// rlwinm r8,r8,12,0,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xFFFFF000;
	// or r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 | ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// and r7,r23,r8
	ctx.r7.u64 = r23.u64 & ctx.r8.u64;
	// xor r23,r8,r9
	r23.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// xor r7,r7,r10
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r10.u64;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// add r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 + ctx.r7.u64;
	// addis r7,r7,9248
	ctx.r7.s64 = ctx.r7.s64 + 606076928;
	// addi r7,r7,28891
	ctx.r7.s64 = ctx.r7.s64 + 28891;
	// rlwinm r6,r7,17,15,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0x1FFFF;
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// or r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 | ctx.r7.u64;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// and r6,r23,r7
	ctx.r6.u64 = r23.u64 & ctx.r7.u64;
	// xor r23,r8,r7
	r23.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// xor r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// add r6,r6,r10
	ctx.r6.u64 = ctx.r6.u64 + ctx.r10.u64;
	// add r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 + ctx.r6.u64;
	// addis r6,r6,-15938
	ctx.r6.s64 = ctx.r6.s64 + -1044512768;
	// addi r6,r6,-12562
	ctx.r6.s64 = ctx.r6.s64 + -12562;
	// rlwinm r4,r6,22,0,9
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 22) & 0xFFC00000;
	// rlwinm r6,r6,22,10,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 22) & 0x3FFFFF;
	// or r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 | ctx.r6.u64;
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// and r4,r23,r6
	ctx.r4.u64 = r23.u64 & ctx.r6.u64;
	// xor r23,r7,r6
	r23.u64 = ctx.r7.u64 ^ ctx.r6.u64;
	// xor r4,r4,r8
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r8.u64;
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// add r9,r29,r9
	ctx.r9.u64 = r29.u64 + ctx.r9.u64;
	// lwz r29,40(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 40);
	// addis r9,r9,-2692
	ctx.r9.s64 = ctx.r9.s64 + -176422912;
	// addi r9,r9,4015
	ctx.r9.s64 = ctx.r9.s64 + 4015;
	// rlwinm r4,r9,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// rlwinm r9,r9,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// or r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 | ctx.r9.u64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// and r4,r23,r9
	ctx.r4.u64 = r23.u64 & ctx.r9.u64;
	// xor r22,r9,r6
	r22.u64 = ctx.r9.u64 ^ ctx.r6.u64;
	// xor r4,r4,r7
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r7.u64;
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// add r8,r28,r8
	ctx.r8.u64 = r28.u64 + ctx.r8.u64;
	// lwz r28,44(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 44);
	// lwz r23,48(r11)
	r23.u64 = REX_LOAD_U32(r11.u32 + 48);
	// addis r8,r8,18312
	ctx.r8.s64 = ctx.r8.s64 + 1200095232;
	// lwz r21,52(r11)
	r21.u64 = REX_LOAD_U32(r11.u32 + 52);
	// addi r8,r8,-14806
	ctx.r8.s64 = ctx.r8.s64 + -14806;
	// rlwinm r4,r8,12,20,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xFFF;
	// lwz r20,56(r11)
	r20.u64 = REX_LOAD_U32(r11.u32 + 56);
	// rlwinm r8,r8,12,0,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xFFFFF000;
	// lwz r19,60(r11)
	r19.u64 = REX_LOAD_U32(r11.u32 + 60);
	// stw r21,-240(r1)
	REX_STORE_U32(ctx.r1.u32 + -240, r21.u32);
	// or r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 | ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r20,-236(r1)
	REX_STORE_U32(ctx.r1.u32 + -236, r20.u32);
	// stw r19,-232(r1)
	REX_STORE_U32(ctx.r1.u32 + -232, r19.u32);
	// and r4,r22,r8
	ctx.r4.u64 = r22.u64 & ctx.r8.u64;
	// lwz r22,4(r11)
	r22.u64 = REX_LOAD_U32(r11.u32 + 4);
	// xor r18,r8,r9
	r18.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// lwz r17,24(r11)
	r17.u64 = REX_LOAD_U32(r11.u32 + 24);
	// xor r4,r4,r6
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r6.u64;
	// add r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 + ctx.r7.u64;
	// stw r22,-228(r1)
	REX_STORE_U32(ctx.r1.u32 + -228, r22.u32);
	// add r7,r27,r7
	ctx.r7.u64 = r27.u64 + ctx.r7.u64;
	// stw r17,-224(r1)
	REX_STORE_U32(ctx.r1.u32 + -224, r17.u32);
	// addis r7,r7,-22480
	ctx.r7.s64 = ctx.r7.s64 + -1473249280;
	// addi r7,r7,17939
	ctx.r7.s64 = ctx.r7.s64 + 17939;
	// rlwinm r4,r7,17,15,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0x1FFFF;
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// or r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 | ctx.r7.u64;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// and r4,r18,r7
	ctx.r4.u64 = r18.u64 & ctx.r7.u64;
	// xor r27,r8,r7
	r27.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// xor r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r9.u64;
	// add r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 + ctx.r6.u64;
	// add r6,r26,r6
	ctx.r6.u64 = r26.u64 + ctx.r6.u64;
	// addis r6,r6,-697
	ctx.r6.s64 = ctx.r6.s64 + -45678592;
	// addi r6,r6,-27391
	ctx.r6.s64 = ctx.r6.s64 + -27391;
	// rlwinm r4,r6,22,0,9
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 22) & 0xFFC00000;
	// rlwinm r6,r6,22,10,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 22) & 0x3FFFFF;
	// or r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 | ctx.r6.u64;
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// and r4,r27,r6
	ctx.r4.u64 = r27.u64 & ctx.r6.u64;
	// xor r27,r7,r6
	r27.u64 = ctx.r7.u64 ^ ctx.r6.u64;
	// xor r4,r4,r8
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r8.u64;
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// add r9,r25,r9
	ctx.r9.u64 = r25.u64 + ctx.r9.u64;
	// addis r9,r9,27009
	ctx.r9.s64 = ctx.r9.s64 + 1770061824;
	// addi r9,r9,-26408
	ctx.r9.s64 = ctx.r9.s64 + -26408;
	// rlwinm r4,r9,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// rlwinm r9,r9,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// or r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 | ctx.r9.u64;
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// and r4,r27,r9
	ctx.r4.u64 = r27.u64 & ctx.r9.u64;
	// xor r27,r9,r6
	r27.u64 = ctx.r9.u64 ^ ctx.r6.u64;
	// xor r4,r4,r7
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r7.u64;
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// add r8,r24,r8
	ctx.r8.u64 = r24.u64 + ctx.r8.u64;
	// addis r8,r8,-29883
	ctx.r8.s64 = ctx.r8.s64 + -1958412288;
	// addi r8,r8,-2129
	ctx.r8.s64 = ctx.r8.s64 + -2129;
	// rlwinm r4,r8,12,20,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xFFF;
	// rlwinm r8,r8,12,0,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xFFFFF000;
	// or r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 | ctx.r8.u64;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// and r4,r27,r8
	ctx.r4.u64 = r27.u64 & ctx.r8.u64;
	// xor r27,r8,r9
	r27.u64 = ctx.r8.u64 ^ ctx.r9.u64;
	// xor r4,r4,r6
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r6.u64;
	// add r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 + ctx.r7.u64;
	// add r7,r29,r7
	ctx.r7.u64 = r29.u64 + ctx.r7.u64;
	// lwz r29,44(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 44);
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addis r7,r7,-1
	ctx.r7.s64 = ctx.r7.s64 + -65536;
	// lwz r26,20(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r25,40(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 40);
	// addi r7,r7,23473
	ctx.r7.s64 = ctx.r7.s64 + 23473;
	// rlwinm r24,r7,17,15,31
	r24.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0x1FFFF;
	// stw r4,-220(r1)
	REX_STORE_U32(ctx.r1.u32 + -220, ctx.r4.u32);
	// rlwinm r7,r7,17,0,14
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 17) & 0xFFFE0000;
	// stw r26,-216(r1)
	REX_STORE_U32(ctx.r1.u32 + -216, r26.u32);
	// stw r25,-212(r1)
	REX_STORE_U32(ctx.r1.u32 + -212, r25.u32);
	// or r7,r24,r7
	ctx.r7.u64 = r24.u64 | ctx.r7.u64;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// and r4,r27,r7
	ctx.r4.u64 = r27.u64 & ctx.r7.u64;
	// xor r27,r8,r7
	r27.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// xor r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r9.u64;
	// add r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 + ctx.r6.u64;
	// add r6,r28,r6
	ctx.r6.u64 = r28.u64 + ctx.r6.u64;
	// addis r6,r6,-30371
	ctx.r6.s64 = ctx.r6.s64 + -1990393856;
	// addi r6,r6,-10306
	ctx.r6.s64 = ctx.r6.s64 + -10306;
	// rotlwi r24,r22,0
	r24.u64 = __builtin_rotateleft32(r22.u32, 0);
	// lwz r22,60(r11)
	r22.u64 = REX_LOAD_U32(r11.u32 + 60);
	// rlwinm r4,r6,22,0,9
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 22) & 0xFFC00000;
	// rlwinm r6,r6,22,10,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 22) & 0x3FFFFF;
	// rotlwi r26,r20,0
	r26.u64 = __builtin_rotateleft32(r20.u32, 0);
	// or r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 | ctx.r6.u64;
	// stw r22,-224(r1)
	REX_STORE_U32(ctx.r1.u32 + -224, r22.u32);
	// rotlwi r25,r19,0
	r25.u64 = __builtin_rotateleft32(r19.u32, 0);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// and r4,r27,r6
	ctx.r4.u64 = r27.u64 & ctx.r6.u64;
	// rotlwi r27,r21,0
	r27.u64 = __builtin_rotateleft32(r21.u32, 0);
	// lwz r21,16(r11)
	r21.u64 = REX_LOAD_U32(r11.u32 + 16);
	// xor r4,r4,r8
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r8.u64;
	// xor r28,r7,r6
	r28.u64 = ctx.r7.u64 ^ ctx.r6.u64;
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// add r9,r23,r9
	ctx.r9.u64 = r23.u64 + ctx.r9.u64;
	// stw r21,-228(r1)
	REX_STORE_U32(ctx.r1.u32 + -228, r21.u32);
	// rotlwi r23,r17,0
	r23.u64 = __builtin_rotateleft32(r17.u32, 0);
	// addis r9,r9,27536
	ctx.r9.s64 = ctx.r9.s64 + 1804599296;
	// addi r9,r9,4386
	ctx.r9.s64 = ctx.r9.s64 + 4386;
	// rlwinm r4,r9,7,25,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0x7F;
	// rlwinm r9,r9,7,0,24
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 7) & 0xFFFFFF80;
	// or r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 | ctx.r9.u64;
	// lwz r4,36(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 36);
	// add r9,r9,r6
	ctx.r9.u64 = ctx.r9.u64 + ctx.r6.u64;
	// and r28,r28,r9
	r28.u64 = r28.u64 & ctx.r9.u64;
	// stw r4,-232(r1)
	REX_STORE_U32(ctx.r1.u32 + -232, ctx.r4.u32);
	// xor r22,r9,r6
	r22.u64 = ctx.r9.u64 ^ ctx.r6.u64;
	// xor r4,r28,r7
	ctx.r4.u64 = r28.u64 ^ ctx.r7.u64;
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// add r8,r27,r8
	ctx.r8.u64 = r27.u64 + ctx.r8.u64;
	// addis r8,r8,-616
	ctx.r8.s64 = ctx.r8.s64 + -40370176;
	// addi r8,r8,29075
	ctx.r8.s64 = ctx.r8.s64 + 29075;
	// rlwinm r4,r8,12,20,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xFFF;
	// rlwinm r8,r8,12,0,19
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 12) & 0xFFFFF000;
	// or r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 | ctx.r8.u64;
	// add r4,r8,r9
	ctx.r4.u64 = ctx.r8.u64 + ctx.r9.u64;
	// and r8,r22,r4
	ctx.r8.u64 = r22.u64 & ctx.r4.u64;
	// xor r28,r4,r9
	r28.u64 = ctx.r4.u64 ^ ctx.r9.u64;
	// xor r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r6.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r8,r26,r8
	ctx.r8.u64 = r26.u64 + ctx.r8.u64;
	// addis r8,r8,-22919
	ctx.r8.s64 = ctx.r8.s64 + -1502019584;
	// addi r8,r8,17294
	ctx.r8.s64 = ctx.r8.s64 + 17294;
	// rlwinm r7,r8,17,15,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0x1FFFF;
	// rlwinm r8,r8,17,0,14
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 17) & 0xFFFE0000;
	// or r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 | ctx.r8.u64;
	// add r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 + ctx.r4.u64;
	// and r7,r28,r8
	ctx.r7.u64 = r28.u64 & ctx.r8.u64;
	// xor r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r7,r25,r7
	ctx.r7.u64 = r25.u64 + ctx.r7.u64;
	// addis r7,r7,18868
	ctx.r7.s64 = ctx.r7.s64 + 1236533248;
	// addi r7,r7,2081
	ctx.r7.s64 = ctx.r7.s64 + 2081;
	// rlwinm r6,r7,22,0,9
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 22) & 0xFFC00000;
	// rlwinm r7,r7,22,10,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 22) & 0x3FFFFF;
	// or r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 | ctx.r7.u64;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// xor r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// and r6,r6,r4
	ctx.r6.u64 = ctx.r6.u64 & ctx.r4.u64;
	// xor r6,r6,r8
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r8.u64;
	// add r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 + ctx.r9.u64;
	// add r9,r24,r9
	ctx.r9.u64 = r24.u64 + ctx.r9.u64;
	// addis r9,r9,-2530
	ctx.r9.s64 = ctx.r9.s64 + -165806080;
	// addi r9,r9,9570
	ctx.r9.s64 = ctx.r9.s64 + 9570;
	// rlwinm r6,r9,5,27,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1F;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// or r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 | ctx.r9.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// xor r6,r9,r7
	ctx.r6.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// and r6,r6,r8
	ctx.r6.u64 = ctx.r6.u64 & ctx.r8.u64;
	// xor r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r7.u64;
	// add r6,r6,r4
	ctx.r6.u64 = ctx.r6.u64 + ctx.r4.u64;
	// add r6,r23,r6
	ctx.r6.u64 = r23.u64 + ctx.r6.u64;
	// addis r6,r6,-16319
	ctx.r6.s64 = ctx.r6.s64 + -1069481984;
	// addi r6,r6,-19648
	ctx.r6.s64 = ctx.r6.s64 + -19648;
	// rlwinm r4,r6,9,23,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0x1FF;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// or r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 | ctx.r6.u64;
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// xor r4,r6,r9
	ctx.r4.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// lwz r24,-220(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + -220);
	// lwz r23,-216(r1)
	r23.u64 = REX_LOAD_U32(ctx.r1.u32 + -216);
	// and r4,r4,r7
	ctx.r4.u64 = ctx.r4.u64 & ctx.r7.u64;
	// lwz r22,-212(r1)
	r22.u64 = REX_LOAD_U32(ctx.r1.u32 + -212);
	// lwz r21,-224(r1)
	r21.u64 = REX_LOAD_U32(ctx.r1.u32 + -224);
	// xor r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r9.u64;
	// lwz r20,-228(r1)
	r20.u64 = REX_LOAD_U32(ctx.r1.u32 + -228);
	// lwz r19,-232(r1)
	r19.u64 = REX_LOAD_U32(ctx.r1.u32 + -232);
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// add r8,r29,r8
	ctx.r8.u64 = r29.u64 + ctx.r8.u64;
	// lwz r29,56(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 56);
	// lwz r4,12(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addis r8,r8,9822
	ctx.r8.s64 = ctx.r8.s64 + 643694592;
	// lwz r28,32(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 32);
	// lwz r25,52(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 52);
	// addi r8,r8,23121
	ctx.r8.s64 = ctx.r8.s64 + 23121;
	// rlwinm r27,r8,14,18,31
	r27.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 14) & 0x3FFF;
	// stw r4,-236(r1)
	REX_STORE_U32(ctx.r1.u32 + -236, ctx.r4.u32);
	// rlwinm r8,r8,14,0,17
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 14) & 0xFFFFC000;
	// stw r28,-240(r1)
	REX_STORE_U32(ctx.r1.u32 + -240, r28.u32);
	// stw r25,-212(r1)
	REX_STORE_U32(ctx.r1.u32 + -212, r25.u32);
	// or r8,r27,r8
	ctx.r8.u64 = r27.u64 | ctx.r8.u64;
	// lwz r27,8(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// xor r4,r6,r8
	ctx.r4.u64 = ctx.r6.u64 ^ ctx.r8.u64;
	// and r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 & ctx.r9.u64;
	// xor r26,r4,r6
	r26.u64 = ctx.r4.u64 ^ ctx.r6.u64;
	// lwz r4,28(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lwz r28,48(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 48);
	// add r7,r26,r7
	ctx.r7.u64 = r26.u64 + ctx.r7.u64;
	// add r7,r24,r7
	ctx.r7.u64 = r24.u64 + ctx.r7.u64;
	// addis r7,r7,-5705
	ctx.r7.s64 = ctx.r7.s64 + -373882880;
	// addi r7,r7,-14422
	ctx.r7.s64 = ctx.r7.s64 + -14422;
	// rlwinm r26,r7,20,0,11
	r26.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 20) & 0xFFF00000;
	// rlwinm r7,r7,20,12,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 20) & 0xFFFFF;
	// or r7,r26,r7
	ctx.r7.u64 = r26.u64 | ctx.r7.u64;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// xor r26,r8,r7
	r26.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// and r26,r26,r6
	r26.u64 = r26.u64 & ctx.r6.u64;
	// xor r26,r26,r8
	r26.u64 = r26.u64 ^ ctx.r8.u64;
	// add r9,r26,r9
	ctx.r9.u64 = r26.u64 + ctx.r9.u64;
	// add r9,r23,r9
	ctx.r9.u64 = r23.u64 + ctx.r9.u64;
	// addis r9,r9,-10705
	ctx.r9.s64 = ctx.r9.s64 + -701562880;
	// addi r9,r9,4189
	ctx.r9.s64 = ctx.r9.s64 + 4189;
	// rlwinm r26,r9,5,27,31
	r26.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1F;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// or r9,r26,r9
	ctx.r9.u64 = r26.u64 | ctx.r9.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// xor r26,r9,r7
	r26.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// and r26,r26,r8
	r26.u64 = r26.u64 & ctx.r8.u64;
	// xor r26,r26,r7
	r26.u64 = r26.u64 ^ ctx.r7.u64;
	// add r6,r26,r6
	ctx.r6.u64 = r26.u64 + ctx.r6.u64;
	// add r6,r22,r6
	ctx.r6.u64 = r22.u64 + ctx.r6.u64;
	// addis r6,r6,580
	ctx.r6.s64 = ctx.r6.s64 + 38010880;
	// addi r6,r6,5203
	ctx.r6.s64 = ctx.r6.s64 + 5203;
	// rlwinm r26,r6,9,23,31
	r26.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0x1FF;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// or r6,r26,r6
	ctx.r6.u64 = r26.u64 | ctx.r6.u64;
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// xor r26,r6,r9
	r26.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// and r26,r26,r7
	r26.u64 = r26.u64 & ctx.r7.u64;
	// xor r26,r26,r9
	r26.u64 = r26.u64 ^ ctx.r9.u64;
	// add r8,r26,r8
	ctx.r8.u64 = r26.u64 + ctx.r8.u64;
	// add r8,r21,r8
	ctx.r8.u64 = r21.u64 + ctx.r8.u64;
	// addis r8,r8,-10078
	ctx.r8.s64 = ctx.r8.s64 + -660471808;
	// addi r8,r8,-6527
	ctx.r8.s64 = ctx.r8.s64 + -6527;
	// rlwinm r26,r8,14,18,31
	r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 14) & 0x3FFF;
	// rlwinm r8,r8,14,0,17
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 14) & 0xFFFFC000;
	// or r8,r26,r8
	ctx.r8.u64 = r26.u64 | ctx.r8.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// xor r26,r6,r8
	r26.u64 = ctx.r6.u64 ^ ctx.r8.u64;
	// and r26,r26,r9
	r26.u64 = r26.u64 & ctx.r9.u64;
	// xor r26,r26,r6
	r26.u64 = r26.u64 ^ ctx.r6.u64;
	// add r7,r26,r7
	ctx.r7.u64 = r26.u64 + ctx.r7.u64;
	// add r7,r20,r7
	ctx.r7.u64 = r20.u64 + ctx.r7.u64;
	// addis r7,r7,-6188
	ctx.r7.s64 = ctx.r7.s64 + -405536768;
	// addi r7,r7,-1080
	ctx.r7.s64 = ctx.r7.s64 + -1080;
	// rlwinm r26,r7,20,0,11
	r26.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 20) & 0xFFF00000;
	// rlwinm r7,r7,20,12,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 20) & 0xFFFFF;
	// or r7,r26,r7
	ctx.r7.u64 = r26.u64 | ctx.r7.u64;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lwz r22,-212(r1)
	r22.u64 = REX_LOAD_U32(ctx.r1.u32 + -212);
	// lwz r24,-236(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + -236);
	// xor r26,r8,r7
	r26.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// lwz r23,-240(r1)
	r23.u64 = REX_LOAD_U32(ctx.r1.u32 + -240);
	// and r26,r26,r6
	r26.u64 = r26.u64 & ctx.r6.u64;
	// xor r26,r26,r8
	r26.u64 = r26.u64 ^ ctx.r8.u64;
	// add r9,r26,r9
	ctx.r9.u64 = r26.u64 + ctx.r9.u64;
	// add r9,r19,r9
	ctx.r9.u64 = r19.u64 + ctx.r9.u64;
	// addis r9,r9,8674
	ctx.r9.s64 = ctx.r9.s64 + 568459264;
	// addi r9,r9,-12826
	ctx.r9.s64 = ctx.r9.s64 + -12826;
	// rlwinm r26,r9,5,27,31
	r26.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1F;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// or r9,r26,r9
	ctx.r9.u64 = r26.u64 | ctx.r9.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// xor r26,r9,r7
	r26.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// and r26,r26,r8
	r26.u64 = r26.u64 & ctx.r8.u64;
	// xor r26,r26,r7
	r26.u64 = r26.u64 ^ ctx.r7.u64;
	// add r6,r26,r6
	ctx.r6.u64 = r26.u64 + ctx.r6.u64;
	// add r6,r29,r6
	ctx.r6.u64 = r29.u64 + ctx.r6.u64;
	// lwz r29,20(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r26,32(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 32);
	// addis r6,r6,-15561
	ctx.r6.s64 = ctx.r6.s64 + -1019805696;
	// lwz r25,44(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 44);
	// addi r6,r6,2006
	ctx.r6.s64 = ctx.r6.s64 + 2006;
	// stw r26,-216(r1)
	REX_STORE_U32(ctx.r1.u32 + -216, r26.u32);
	// rlwinm r26,r6,9,23,31
	r26.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0x1FF;
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// stw r25,-212(r1)
	REX_STORE_U32(ctx.r1.u32 + -212, r25.u32);
	// or r6,r26,r6
	ctx.r6.u64 = r26.u64 | ctx.r6.u64;
	// lwz r26,56(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 56);
	// lwz r21,4(r11)
	r21.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// lwz r20,16(r11)
	r20.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r19,28(r11)
	r19.u64 = REX_LOAD_U32(r11.u32 + 28);
	// xor r18,r6,r9
	r18.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// lwz r17,40(r11)
	r17.u64 = REX_LOAD_U32(r11.u32 + 40);
	// stw r26,-220(r1)
	REX_STORE_U32(ctx.r1.u32 + -220, r26.u32);
	// and r25,r18,r7
	r25.u64 = r18.u64 & ctx.r7.u64;
	// stw r21,-224(r1)
	REX_STORE_U32(ctx.r1.u32 + -224, r21.u32);
	// stw r20,-228(r1)
	REX_STORE_U32(ctx.r1.u32 + -228, r20.u32);
	// xor r26,r25,r9
	r26.u64 = r25.u64 ^ ctx.r9.u64;
	// stw r19,-232(r1)
	REX_STORE_U32(ctx.r1.u32 + -232, r19.u32);
	// stw r17,-236(r1)
	REX_STORE_U32(ctx.r1.u32 + -236, r17.u32);
	// add r8,r26,r8
	ctx.r8.u64 = r26.u64 + ctx.r8.u64;
	// add r8,r24,r8
	ctx.r8.u64 = r24.u64 + ctx.r8.u64;
	// addis r8,r8,-2859
	ctx.r8.s64 = ctx.r8.s64 + -187367424;
	// addi r8,r8,3463
	ctx.r8.s64 = ctx.r8.s64 + 3463;
	// rlwinm r26,r8,14,18,31
	r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 14) & 0x3FFF;
	// rlwinm r8,r8,14,0,17
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 14) & 0xFFFFC000;
	// or r8,r26,r8
	ctx.r8.u64 = r26.u64 | ctx.r8.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// xor r26,r6,r8
	r26.u64 = ctx.r6.u64 ^ ctx.r8.u64;
	// and r26,r26,r9
	r26.u64 = r26.u64 & ctx.r9.u64;
	// xor r26,r26,r6
	r26.u64 = r26.u64 ^ ctx.r6.u64;
	// add r7,r26,r7
	ctx.r7.u64 = r26.u64 + ctx.r7.u64;
	// add r7,r23,r7
	ctx.r7.u64 = r23.u64 + ctx.r7.u64;
	// addis r7,r7,17754
	ctx.r7.s64 = ctx.r7.s64 + 1163526144;
	// addi r7,r7,5357
	ctx.r7.s64 = ctx.r7.s64 + 5357;
	// rlwinm r26,r7,20,0,11
	r26.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 20) & 0xFFF00000;
	// rlwinm r7,r7,20,12,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 20) & 0xFFFFF;
	// or r7,r26,r7
	ctx.r7.u64 = r26.u64 | ctx.r7.u64;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// xor r26,r8,r7
	r26.u64 = ctx.r8.u64 ^ ctx.r7.u64;
	// and r26,r26,r6
	r26.u64 = r26.u64 & ctx.r6.u64;
	// xor r26,r26,r8
	r26.u64 = r26.u64 ^ ctx.r8.u64;
	// add r9,r26,r9
	ctx.r9.u64 = r26.u64 + ctx.r9.u64;
	// add r9,r22,r9
	ctx.r9.u64 = r22.u64 + ctx.r9.u64;
	// addis r9,r9,-22044
	ctx.r9.s64 = ctx.r9.s64 + -1444675584;
	// addi r9,r9,-5883
	ctx.r9.s64 = ctx.r9.s64 + -5883;
	// rlwinm r26,r9,5,27,31
	r26.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0x1F;
	// rlwinm r9,r9,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 5) & 0xFFFFFFE0;
	// or r9,r26,r9
	ctx.r9.u64 = r26.u64 | ctx.r9.u64;
	// add r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 + ctx.r7.u64;
	// xor r26,r9,r7
	r26.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// and r26,r26,r8
	r26.u64 = r26.u64 & ctx.r8.u64;
	// xor r26,r26,r7
	r26.u64 = r26.u64 ^ ctx.r7.u64;
	// add r6,r26,r6
	ctx.r6.u64 = r26.u64 + ctx.r6.u64;
	// lwz r26,52(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 52);
	// add r6,r27,r6
	ctx.r6.u64 = r27.u64 + ctx.r6.u64;
	// addis r6,r6,-784
	ctx.r6.s64 = ctx.r6.s64 + -51380224;
	// addi r6,r6,-23560
	ctx.r6.s64 = ctx.r6.s64 + -23560;
	// lwz r25,-216(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + -216);
	// lwz r24,-212(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + -212);
	// rotlwi r22,r21,0
	r22.u64 = __builtin_rotateleft32(r21.u32, 0);
	// rlwinm r27,r6,9,23,31
	r27.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0x1FF;
	// lwz r23,-220(r1)
	r23.u64 = REX_LOAD_U32(ctx.r1.u32 + -220);
	// rlwinm r6,r6,9,0,22
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 9) & 0xFFFFFE00;
	// lwz r18,0(r11)
	r18.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rotlwi r21,r20,0
	r21.u64 = __builtin_rotateleft32(r20.u32, 0);
	// or r6,r27,r6
	ctx.r6.u64 = r27.u64 | ctx.r6.u64;
	// rotlwi r20,r19,0
	r20.u64 = __builtin_rotateleft32(r19.u32, 0);
	// add r6,r6,r9
	ctx.r6.u64 = ctx.r6.u64 + ctx.r9.u64;
	// rotlwi r19,r17,0
	r19.u64 = __builtin_rotateleft32(r17.u32, 0);
	// lwz r17,12(r11)
	r17.u64 = REX_LOAD_U32(r11.u32 + 12);
	// xor r27,r6,r9
	r27.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// lwz r16,24(r11)
	r16.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r18,-212(r1)
	REX_STORE_U32(ctx.r1.u32 + -212, r18.u32);
	// and r27,r27,r7
	r27.u64 = r27.u64 & ctx.r7.u64;
	// xor r27,r27,r9
	r27.u64 = r27.u64 ^ ctx.r9.u64;
	// stw r17,-216(r1)
	REX_STORE_U32(ctx.r1.u32 + -216, r17.u32);
	// stw r16,-220(r1)
	REX_STORE_U32(ctx.r1.u32 + -220, r16.u32);
	// add r8,r27,r8
	ctx.r8.u64 = r27.u64 + ctx.r8.u64;
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// addis r8,r8,26479
	ctx.r8.s64 = ctx.r8.s64 + 1735327744;
	// addi r8,r8,729
	ctx.r8.s64 = ctx.r8.s64 + 729;
	// rlwinm r4,r8,14,18,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 14) & 0x3FFF;
	// rlwinm r8,r8,14,0,17
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 14) & 0xFFFFC000;
	// or r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 | ctx.r8.u64;
	// add r4,r8,r6
	ctx.r4.u64 = ctx.r8.u64 + ctx.r6.u64;
	// xor r27,r6,r4
	r27.u64 = ctx.r6.u64 ^ ctx.r4.u64;
	// and r8,r27,r9
	ctx.r8.u64 = r27.u64 & ctx.r9.u64;
	// xor r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 ^ ctx.r6.u64;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// add r8,r28,r8
	ctx.r8.u64 = r28.u64 + ctx.r8.u64;
	// addis r8,r8,-29398
	ctx.r8.s64 = ctx.r8.s64 + -1926627328;
	// addi r8,r8,19594
	ctx.r8.s64 = ctx.r8.s64 + 19594;
	// rlwinm r7,r8,20,0,11
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0xFFF00000;
	// rlwinm r8,r8,20,12,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 20) & 0xFFFFF;
	// or r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 | ctx.r8.u64;
	// add r8,r8,r4
	ctx.r8.u64 = ctx.r8.u64 + ctx.r4.u64;
	// xor r7,r27,r8
	ctx.r7.u64 = r27.u64 ^ ctx.r8.u64;
	// lwz r27,36(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 36);
	// lwz r28,48(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 48);
	// add r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 + ctx.r9.u64;
	// add r9,r29,r9
	ctx.r9.u64 = r29.u64 + ctx.r9.u64;
	// lwz r29,60(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 60);
	// addis r9,r9,-6
	ctx.r9.s64 = ctx.r9.s64 + -393216;
	// addi r9,r9,14658
	ctx.r9.s64 = ctx.r9.s64 + 14658;
	// rlwinm r7,r9,4,28,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xF;
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// or r9,r7,r9
	ctx.r9.u64 = ctx.r7.u64 | ctx.r9.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// xor r7,r4,r9
	ctx.r7.u64 = ctx.r4.u64 ^ ctx.r9.u64;
	// xor r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 ^ ctx.r8.u64;
	// add r7,r7,r6
	ctx.r7.u64 = ctx.r7.u64 + ctx.r6.u64;
	// add r7,r25,r7
	ctx.r7.u64 = r25.u64 + ctx.r7.u64;
	// addis r7,r7,-30862
	ctx.r7.s64 = ctx.r7.s64 + -2022572032;
	// addi r7,r7,-2431
	ctx.r7.s64 = ctx.r7.s64 + -2431;
	// rlwinm r6,r7,11,21,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0x7FF;
	// rlwinm r7,r7,11,0,20
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0xFFFFF800;
	// or r7,r6,r7
	ctx.r7.u64 = ctx.r6.u64 | ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// xor r6,r7,r9
	ctx.r6.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// xor r6,r6,r8
	ctx.r6.u64 = ctx.r6.u64 ^ ctx.r8.u64;
	// add r6,r6,r4
	ctx.r6.u64 = ctx.r6.u64 + ctx.r4.u64;
	// add r6,r24,r6
	ctx.r6.u64 = r24.u64 + ctx.r6.u64;
	// addis r6,r6,28061
	ctx.r6.s64 = ctx.r6.s64 + 1839005696;
	// addi r6,r6,24866
	ctx.r6.s64 = ctx.r6.s64 + 24866;
	// rlwinm r4,r6,16,16,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF;
	// rlwinm r6,r6,16,0,15
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF0000;
	// or r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 | ctx.r6.u64;
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// xor r25,r7,r6
	r25.u64 = ctx.r7.u64 ^ ctx.r6.u64;
	// xor r4,r25,r9
	ctx.r4.u64 = r25.u64 ^ ctx.r9.u64;
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// add r8,r23,r8
	ctx.r8.u64 = r23.u64 + ctx.r8.u64;
	// addis r8,r8,-539
	ctx.r8.s64 = ctx.r8.s64 + -35323904;
	// addi r8,r8,14348
	ctx.r8.s64 = ctx.r8.s64 + 14348;
	// rlwinm r4,r8,23,0,8
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0xFF800000;
	// rlwinm r8,r8,23,9,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7FFFFF;
	// or r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 | ctx.r8.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// rotlwi r24,r18,0
	r24.u64 = __builtin_rotateleft32(r18.u32, 0);
	// xor r4,r25,r8
	ctx.r4.u64 = r25.u64 ^ ctx.r8.u64;
	// rotlwi r23,r17,0
	r23.u64 = __builtin_rotateleft32(r17.u32, 0);
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// add r9,r22,r9
	ctx.r9.u64 = r22.u64 + ctx.r9.u64;
	// rotlwi r22,r16,0
	r22.u64 = __builtin_rotateleft32(r16.u32, 0);
	// addis r9,r9,-23361
	ctx.r9.s64 = ctx.r9.s64 + -1530986496;
	// addi r9,r9,-5564
	ctx.r9.s64 = ctx.r9.s64 + -5564;
	// rlwinm r4,r9,4,28,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xF;
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// or r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 | ctx.r9.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// xor r4,r6,r9
	ctx.r4.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// xor r4,r4,r8
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r8.u64;
	// add r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 + ctx.r7.u64;
	// add r7,r21,r7
	ctx.r7.u64 = r21.u64 + ctx.r7.u64;
	// addis r7,r7,19423
	ctx.r7.s64 = ctx.r7.s64 + 1272905728;
	// addi r7,r7,-12375
	ctx.r7.s64 = ctx.r7.s64 + -12375;
	// rlwinm r4,r7,11,21,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0x7FF;
	// rlwinm r7,r7,11,0,20
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0xFFFFF800;
	// or r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 | ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// xor r4,r7,r9
	ctx.r4.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// xor r4,r4,r8
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r8.u64;
	// add r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 + ctx.r6.u64;
	// add r6,r20,r6
	ctx.r6.u64 = r20.u64 + ctx.r6.u64;
	// addis r6,r6,-2373
	ctx.r6.s64 = ctx.r6.s64 + -155516928;
	// addi r6,r6,19296
	ctx.r6.s64 = ctx.r6.s64 + 19296;
	// rlwinm r4,r6,16,16,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF;
	// rlwinm r6,r6,16,0,15
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF0000;
	// or r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 | ctx.r6.u64;
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// xor r25,r7,r6
	r25.u64 = ctx.r7.u64 ^ ctx.r6.u64;
	// xor r4,r25,r9
	ctx.r4.u64 = r25.u64 ^ ctx.r9.u64;
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// add r8,r19,r8
	ctx.r8.u64 = r19.u64 + ctx.r8.u64;
	// addis r8,r8,-16704
	ctx.r8.s64 = ctx.r8.s64 + -1094713344;
	// addi r8,r8,-17296
	ctx.r8.s64 = ctx.r8.s64 + -17296;
	// rlwinm r4,r8,23,0,8
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0xFF800000;
	// rlwinm r8,r8,23,9,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7FFFFF;
	// or r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 | ctx.r8.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r21,0(r11)
	r21.u64 = REX_LOAD_U32(r11.u32 + 0);
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// lwz r20,28(r11)
	r20.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lwz r19,56(r11)
	r19.u64 = REX_LOAD_U32(r11.u32 + 56);
	// xor r25,r25,r8
	r25.u64 = r25.u64 ^ ctx.r8.u64;
	// lwz r18,20(r11)
	r18.u64 = REX_LOAD_U32(r11.u32 + 20);
	// add r9,r25,r9
	ctx.r9.u64 = r25.u64 + ctx.r9.u64;
	// lwz r25,48(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 48);
	// lwz r17,12(r11)
	r17.u64 = REX_LOAD_U32(r11.u32 + 12);
	// add r9,r26,r9
	ctx.r9.u64 = r26.u64 + ctx.r9.u64;
	// stw r21,-212(r1)
	REX_STORE_U32(ctx.r1.u32 + -212, r21.u32);
	// stw r20,-216(r1)
	REX_STORE_U32(ctx.r1.u32 + -216, r20.u32);
	// addis r9,r9,10395
	ctx.r9.s64 = ctx.r9.s64 + 681246720;
	// stw r19,-220(r1)
	REX_STORE_U32(ctx.r1.u32 + -220, r19.u32);
	// stw r18,-224(r1)
	REX_STORE_U32(ctx.r1.u32 + -224, r18.u32);
	// addi r9,r9,32454
	ctx.r9.s64 = ctx.r9.s64 + 32454;
	// stw r25,-228(r1)
	REX_STORE_U32(ctx.r1.u32 + -228, r25.u32);
	// stw r17,-232(r1)
	REX_STORE_U32(ctx.r1.u32 + -232, r17.u32);
	// rlwinm r26,r9,4,28,31
	r26.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xF;
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// or r9,r26,r9
	ctx.r9.u64 = r26.u64 | ctx.r9.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// xor r26,r6,r9
	r26.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// xor r26,r26,r8
	r26.u64 = r26.u64 ^ ctx.r8.u64;
	// add r7,r26,r7
	ctx.r7.u64 = r26.u64 + ctx.r7.u64;
	// add r7,r24,r7
	ctx.r7.u64 = r24.u64 + ctx.r7.u64;
	// addis r7,r7,-5471
	ctx.r7.s64 = ctx.r7.s64 + -358547456;
	// addi r7,r7,10234
	ctx.r7.s64 = ctx.r7.s64 + 10234;
	// rlwinm r26,r7,11,21,31
	r26.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0x7FF;
	// rlwinm r7,r7,11,0,20
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0xFFFFF800;
	// or r7,r26,r7
	ctx.r7.u64 = r26.u64 | ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// xor r26,r7,r9
	r26.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// xor r26,r26,r8
	r26.u64 = r26.u64 ^ ctx.r8.u64;
	// add r6,r26,r6
	ctx.r6.u64 = r26.u64 + ctx.r6.u64;
	// add r6,r23,r6
	ctx.r6.u64 = r23.u64 + ctx.r6.u64;
	// addis r6,r6,-11025
	ctx.r6.s64 = ctx.r6.s64 + -722534400;
	// addi r6,r6,12421
	ctx.r6.s64 = ctx.r6.s64 + 12421;
	// rlwinm r26,r6,16,16,31
	r26.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF;
	// rlwinm r6,r6,16,0,15
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF0000;
	// rotlwi r24,r20,0
	r24.u64 = __builtin_rotateleft32(r20.u32, 0);
	// or r6,r26,r6
	ctx.r6.u64 = r26.u64 | ctx.r6.u64;
	// rotlwi r23,r18,0
	r23.u64 = __builtin_rotateleft32(r18.u32, 0);
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// xor r25,r7,r6
	r25.u64 = ctx.r7.u64 ^ ctx.r6.u64;
	// xor r26,r25,r9
	r26.u64 = r25.u64 ^ ctx.r9.u64;
	// add r8,r26,r8
	ctx.r8.u64 = r26.u64 + ctx.r8.u64;
	// add r8,r22,r8
	ctx.r8.u64 = r22.u64 + ctx.r8.u64;
	// lwz r22,-228(r1)
	r22.u64 = REX_LOAD_U32(ctx.r1.u32 + -228);
	// addis r8,r8,1160
	ctx.r8.s64 = ctx.r8.s64 + 76021760;
	// addi r8,r8,7429
	ctx.r8.s64 = ctx.r8.s64 + 7429;
	// rlwinm r26,r8,23,0,8
	r26.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0xFF800000;
	// rlwinm r8,r8,23,9,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7FFFFF;
	// or r8,r26,r8
	ctx.r8.u64 = r26.u64 | ctx.r8.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// xor r26,r25,r8
	r26.u64 = r25.u64 ^ ctx.r8.u64;
	// rotlwi r25,r21,0
	r25.u64 = __builtin_rotateleft32(r21.u32, 0);
	// add r9,r26,r9
	ctx.r9.u64 = r26.u64 + ctx.r9.u64;
	// rotlwi r21,r17,0
	r21.u64 = __builtin_rotateleft32(r17.u32, 0);
	// add r9,r27,r9
	ctx.r9.u64 = r27.u64 + ctx.r9.u64;
	// addis r9,r9,-9771
	ctx.r9.s64 = ctx.r9.s64 + -640352256;
	// addi r9,r9,-12231
	ctx.r9.s64 = ctx.r9.s64 + -12231;
	// rlwinm r27,r9,4,28,31
	r27.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xF;
	// rlwinm r9,r9,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// or r9,r27,r9
	ctx.r9.u64 = r27.u64 | ctx.r9.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// xor r27,r6,r9
	r27.u64 = ctx.r6.u64 ^ ctx.r9.u64;
	// xor r27,r27,r8
	r27.u64 = r27.u64 ^ ctx.r8.u64;
	// add r7,r27,r7
	ctx.r7.u64 = r27.u64 + ctx.r7.u64;
	// add r7,r28,r7
	ctx.r7.u64 = r28.u64 + ctx.r7.u64;
	// addis r7,r7,-6436
	ctx.r7.s64 = ctx.r7.s64 + -421789696;
	// addi r7,r7,-26139
	ctx.r7.s64 = ctx.r7.s64 + -26139;
	// rlwinm r28,r7,11,21,31
	r28.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0x7FF;
	// rlwinm r7,r7,11,0,20
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 11) & 0xFFFFF800;
	// or r7,r28,r7
	ctx.r7.u64 = r28.u64 | ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// xor r28,r7,r9
	r28.u64 = ctx.r7.u64 ^ ctx.r9.u64;
	// xor r28,r28,r8
	r28.u64 = r28.u64 ^ ctx.r8.u64;
	// add r6,r28,r6
	ctx.r6.u64 = r28.u64 + ctx.r6.u64;
	// add r6,r29,r6
	ctx.r6.u64 = r29.u64 + ctx.r6.u64;
	// addis r6,r6,8098
	ctx.r6.s64 = ctx.r6.s64 + 530710528;
	// addi r6,r6,31992
	ctx.r6.s64 = ctx.r6.s64 + 31992;
	// rlwinm r29,r6,16,16,31
	r29.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF;
	// rlwinm r6,r6,16,0,15
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 16) & 0xFFFF0000;
	// or r6,r29,r6
	ctx.r6.u64 = r29.u64 | ctx.r6.u64;
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// xor r29,r7,r6
	r29.u64 = ctx.r7.u64 ^ ctx.r6.u64;
	// xor r29,r29,r9
	r29.u64 = r29.u64 ^ ctx.r9.u64;
	// add r8,r29,r8
	ctx.r8.u64 = r29.u64 + ctx.r8.u64;
	// rotlwi r29,r19,0
	r29.u64 = __builtin_rotateleft32(r19.u32, 0);
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// lwz r4,40(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lwz r20,4(r11)
	r20.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addis r8,r8,-15188
	ctx.r8.s64 = ctx.r8.s64 + -995360768;
	// lwz r19,32(r11)
	r19.u64 = REX_LOAD_U32(r11.u32 + 32);
	// lwz r18,60(r11)
	r18.u64 = REX_LOAD_U32(r11.u32 + 60);
	// addi r8,r8,22117
	ctx.r8.s64 = ctx.r8.s64 + 22117;
	// lwz r26,24(r11)
	r26.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r4,-212(r1)
	REX_STORE_U32(ctx.r1.u32 + -212, ctx.r4.u32);
	// rlwinm r28,r8,23,0,8
	r28.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0xFF800000;
	// lwz r27,52(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 52);
	// rlwinm r8,r8,23,9,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 23) & 0x7FFFFF;
	// stw r20,-216(r1)
	REX_STORE_U32(ctx.r1.u32 + -216, r20.u32);
	// stw r19,-220(r1)
	REX_STORE_U32(ctx.r1.u32 + -220, r19.u32);
	// or r8,r28,r8
	ctx.r8.u64 = r28.u64 | ctx.r8.u64;
	// lwz r28,16(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 16);
	// stw r18,-224(r1)
	REX_STORE_U32(ctx.r1.u32 + -224, r18.u32);
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// orc r4,r8,r7
	ctx.r4.u64 = ctx.r8.u64 | ~ctx.r7.u64;
	// xor r4,r4,r6
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r6.u64;
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// add r9,r25,r9
	ctx.r9.u64 = r25.u64 + ctx.r9.u64;
	// addis r9,r9,-3031
	ctx.r9.s64 = ctx.r9.s64 + -198639616;
	// addi r9,r9,8772
	ctx.r9.s64 = ctx.r9.s64 + 8772;
	// rlwinm r4,r9,6,26,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0x3F;
	// rlwinm r9,r9,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0xFFFFFFC0;
	// or r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 | ctx.r9.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// orc r4,r9,r6
	ctx.r4.u64 = ctx.r9.u64 | ~ctx.r6.u64;
	// xor r4,r4,r8
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r8.u64;
	// lwz r25,-212(r1)
	r25.u64 = REX_LOAD_U32(ctx.r1.u32 + -212);
	// add r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 + ctx.r7.u64;
	// add r7,r24,r7
	ctx.r7.u64 = r24.u64 + ctx.r7.u64;
	// rotlwi r24,r20,0
	r24.u64 = __builtin_rotateleft32(r20.u32, 0);
	// addis r7,r7,17195
	ctx.r7.s64 = ctx.r7.s64 + 1126891520;
	// addi r7,r7,-105
	ctx.r7.s64 = ctx.r7.s64 + -105;
	// rlwinm r4,r7,10,22,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 10) & 0x3FF;
	// rlwinm r7,r7,10,0,21
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 10) & 0xFFFFFC00;
	// or r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 | ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// orc r4,r7,r8
	ctx.r4.u64 = ctx.r7.u64 | ~ctx.r8.u64;
	// xor r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r9.u64;
	// add r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 + ctx.r6.u64;
	// add r6,r29,r6
	ctx.r6.u64 = r29.u64 + ctx.r6.u64;
	// lwz r29,44(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 44);
	// addis r6,r6,-21612
	ctx.r6.s64 = ctx.r6.s64 + -1416364032;
	// addi r6,r6,9127
	ctx.r6.s64 = ctx.r6.s64 + 9127;
	// rlwinm r4,r6,15,17,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 15) & 0x7FFF;
	// rlwinm r6,r6,15,0,16
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 15) & 0xFFFF8000;
	// or r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 | ctx.r6.u64;
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// orc r4,r6,r9
	ctx.r4.u64 = ctx.r6.u64 | ~ctx.r9.u64;
	// xor r4,r4,r7
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r7.u64;
	// add r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 + ctx.r8.u64;
	// add r8,r23,r8
	ctx.r8.u64 = r23.u64 + ctx.r8.u64;
	// rotlwi r23,r19,0
	r23.u64 = __builtin_rotateleft32(r19.u32, 0);
	// addis r8,r8,-876
	ctx.r8.s64 = ctx.r8.s64 + -57409536;
	// addi r8,r8,-24519
	ctx.r8.s64 = ctx.r8.s64 + -24519;
	// rlwinm r4,r8,21,0,10
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 21) & 0xFFE00000;
	// rlwinm r8,r8,21,11,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 21) & 0x1FFFFF;
	// or r8,r4,r8
	ctx.r8.u64 = ctx.r4.u64 | ctx.r8.u64;
	// add r8,r8,r6
	ctx.r8.u64 = ctx.r8.u64 + ctx.r6.u64;
	// orc r4,r8,r7
	ctx.r4.u64 = ctx.r8.u64 | ~ctx.r7.u64;
	// xor r4,r4,r6
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r6.u64;
	// add r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 + ctx.r9.u64;
	// add r9,r22,r9
	ctx.r9.u64 = r22.u64 + ctx.r9.u64;
	// rotlwi r22,r18,0
	r22.u64 = __builtin_rotateleft32(r18.u32, 0);
	// addis r9,r9,25947
	ctx.r9.s64 = ctx.r9.s64 + 1700462592;
	// addi r9,r9,22979
	ctx.r9.s64 = ctx.r9.s64 + 22979;
	// rlwinm r4,r9,6,26,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0x3F;
	// rlwinm r9,r9,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0xFFFFFFC0;
	// or r9,r4,r9
	ctx.r9.u64 = ctx.r4.u64 | ctx.r9.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// orc r4,r9,r6
	ctx.r4.u64 = ctx.r9.u64 | ~ctx.r6.u64;
	// xor r4,r4,r8
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r8.u64;
	// add r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 + ctx.r7.u64;
	// add r7,r21,r7
	ctx.r7.u64 = r21.u64 + ctx.r7.u64;
	// addis r7,r7,-28915
	ctx.r7.s64 = ctx.r7.s64 + -1894973440;
	// addi r7,r7,-13166
	ctx.r7.s64 = ctx.r7.s64 + -13166;
	// rlwinm r4,r7,10,22,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 10) & 0x3FF;
	// rlwinm r7,r7,10,0,21
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 10) & 0xFFFFFC00;
	// or r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 | ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// orc r4,r7,r8
	ctx.r4.u64 = ctx.r7.u64 | ~ctx.r8.u64;
	// xor r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 ^ ctx.r9.u64;
	// add r6,r4,r6
	ctx.r6.u64 = ctx.r4.u64 + ctx.r6.u64;
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r6,r25,r6
	ctx.r6.u64 = r25.u64 + ctx.r6.u64;
	// addis r25,r6,-16
	r25.s64 = ctx.r6.s64 + -1048576;
	// lwz r6,36(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 36);
	// addi r25,r25,-2947
	r25.s64 = r25.s64 + -2947;
	// rlwinm r11,r25,15,17,31
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 15) & 0x7FFF;
	// rlwinm r25,r25,15,0,16
	r25.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 15) & 0xFFFF8000;
	// or r11,r11,r25
	r11.u64 = r11.u64 | r25.u64;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// orc r25,r11,r9
	r25.u64 = r11.u64 | ~ctx.r9.u64;
	// xor r25,r25,r7
	r25.u64 = r25.u64 ^ ctx.r7.u64;
	// add r8,r25,r8
	ctx.r8.u64 = r25.u64 + ctx.r8.u64;
	// add r8,r24,r8
	ctx.r8.u64 = r24.u64 + ctx.r8.u64;
	// addis r8,r8,-31356
	ctx.r8.s64 = ctx.r8.s64 + -2054946816;
	// addi r8,r8,24017
	ctx.r8.s64 = ctx.r8.s64 + 24017;
	// rlwinm r25,r8,21,0,10
	r25.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 21) & 0xFFE00000;
	// rlwinm r8,r8,21,11,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 21) & 0x1FFFFF;
	// or r8,r25,r8
	ctx.r8.u64 = r25.u64 | ctx.r8.u64;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// orc r25,r8,r7
	r25.u64 = ctx.r8.u64 | ~ctx.r7.u64;
	// xor r25,r25,r11
	r25.u64 = r25.u64 ^ r11.u64;
	// add r9,r25,r9
	ctx.r9.u64 = r25.u64 + ctx.r9.u64;
	// add r9,r23,r9
	ctx.r9.u64 = r23.u64 + ctx.r9.u64;
	// addis r9,r9,28584
	ctx.r9.s64 = ctx.r9.s64 + 1873281024;
	// addi r9,r9,32335
	ctx.r9.s64 = ctx.r9.s64 + 32335;
	// rlwinm r25,r9,6,26,31
	r25.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0x3F;
	// rlwinm r9,r9,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0xFFFFFFC0;
	// or r9,r25,r9
	ctx.r9.u64 = r25.u64 | ctx.r9.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// orc r25,r9,r11
	r25.u64 = ctx.r9.u64 | ~r11.u64;
	// xor r25,r25,r8
	r25.u64 = r25.u64 ^ ctx.r8.u64;
	// add r7,r25,r7
	ctx.r7.u64 = r25.u64 + ctx.r7.u64;
	// add r7,r22,r7
	ctx.r7.u64 = r22.u64 + ctx.r7.u64;
	// addis r7,r7,-467
	ctx.r7.s64 = ctx.r7.s64 + -30605312;
	// addi r7,r7,-6432
	ctx.r7.s64 = ctx.r7.s64 + -6432;
	// rlwinm r25,r7,10,22,31
	r25.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 10) & 0x3FF;
	// rlwinm r7,r7,10,0,21
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 10) & 0xFFFFFC00;
	// or r7,r25,r7
	ctx.r7.u64 = r25.u64 | ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// orc r25,r7,r8
	r25.u64 = ctx.r7.u64 | ~ctx.r8.u64;
	// xor r25,r25,r9
	r25.u64 = r25.u64 ^ ctx.r9.u64;
	// add r11,r25,r11
	r11.u64 = r25.u64 + r11.u64;
	// add r11,r26,r11
	r11.u64 = r26.u64 + r11.u64;
	// addis r11,r11,-23807
	r11.s64 = r11.s64 + -1560215552;
	// addi r11,r11,17172
	r11.s64 = r11.s64 + 17172;
	// rlwinm r26,r11,15,17,31
	r26.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x7FFF;
	// rlwinm r11,r11,15,0,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0xFFFF8000;
	// or r11,r26,r11
	r11.u64 = r26.u64 | r11.u64;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// orc r26,r11,r9
	r26.u64 = r11.u64 | ~ctx.r9.u64;
	// xor r26,r26,r7
	r26.u64 = r26.u64 ^ ctx.r7.u64;
	// add r8,r26,r8
	ctx.r8.u64 = r26.u64 + ctx.r8.u64;
	// add r8,r27,r8
	ctx.r8.u64 = r27.u64 + ctx.r8.u64;
	// addis r8,r8,19976
	ctx.r8.s64 = ctx.r8.s64 + 1309147136;
	// addi r8,r8,4513
	ctx.r8.s64 = ctx.r8.s64 + 4513;
	// rlwinm r27,r8,21,0,10
	r27.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 21) & 0xFFE00000;
	// rlwinm r8,r8,21,11,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 21) & 0x1FFFFF;
	// or r8,r27,r8
	ctx.r8.u64 = r27.u64 | ctx.r8.u64;
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// orc r27,r8,r7
	r27.u64 = ctx.r8.u64 | ~ctx.r7.u64;
	// xor r27,r27,r11
	r27.u64 = r27.u64 ^ r11.u64;
	// add r9,r27,r9
	ctx.r9.u64 = r27.u64 + ctx.r9.u64;
	// add r9,r28,r9
	ctx.r9.u64 = r28.u64 + ctx.r9.u64;
	// addis r9,r9,-2221
	ctx.r9.s64 = ctx.r9.s64 + -145555456;
	// addi r9,r9,32386
	ctx.r9.s64 = ctx.r9.s64 + 32386;
	// rlwinm r28,r9,6,26,31
	r28.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0x3F;
	// rlwinm r9,r9,6,0,25
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 6) & 0xFFFFFFC0;
	// or r9,r28,r9
	ctx.r9.u64 = r28.u64 | ctx.r9.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// orc r28,r9,r11
	r28.u64 = ctx.r9.u64 | ~r11.u64;
	// add r27,r30,r9
	r27.u64 = r30.u64 + ctx.r9.u64;
	// xor r30,r28,r8
	r30.u64 = r28.u64 ^ ctx.r8.u64;
	// stw r27,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r27.u32);
	// add r7,r30,r7
	ctx.r7.u64 = r30.u64 + ctx.r7.u64;
	// add r7,r29,r7
	ctx.r7.u64 = r29.u64 + ctx.r7.u64;
	// addis r7,r7,-17093
	ctx.r7.s64 = ctx.r7.s64 + -1120206848;
	// addi r7,r7,-3531
	ctx.r7.s64 = ctx.r7.s64 + -3531;
	// rlwinm r30,r7,10,22,31
	r30.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 10) & 0x3FF;
	// rlwinm r7,r7,10,0,21
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 10) & 0xFFFFFC00;
	// or r7,r30,r7
	ctx.r7.u64 = r30.u64 | ctx.r7.u64;
	// add r7,r7,r9
	ctx.r7.u64 = ctx.r7.u64 + ctx.r9.u64;
	// orc r30,r7,r8
	r30.u64 = ctx.r7.u64 | ~ctx.r8.u64;
	// add r29,r31,r7
	r29.u64 = r31.u64 + ctx.r7.u64;
	// xor r31,r30,r9
	r31.u64 = r30.u64 ^ ctx.r9.u64;
	// stw r29,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, r29.u32);
	// add r11,r31,r11
	r11.u64 = r31.u64 + r11.u64;
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// addis r11,r11,10968
	r11.s64 = r11.s64 + 718798848;
	// addi r11,r11,-11589
	r11.s64 = r11.s64 + -11589;
	// rlwinm r4,r11,15,17,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x7FFF;
	// rlwinm r11,r11,15,0,16
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0xFFFF8000;
	// or r11,r4,r11
	r11.u64 = ctx.r4.u64 | r11.u64;
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// orc r9,r11,r9
	ctx.r9.u64 = r11.u64 | ~ctx.r9.u64;
	// add r5,r5,r11
	ctx.r5.u64 = ctx.r5.u64 + r11.u64;
	// xor r9,r9,r7
	ctx.r9.u64 = ctx.r9.u64 ^ ctx.r7.u64;
	// stw r5,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r5.u32);
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// add r9,r6,r9
	ctx.r9.u64 = ctx.r6.u64 + ctx.r9.u64;
	// addis r9,r9,-5241
	ctx.r9.s64 = ctx.r9.s64 + -343474176;
	// addi r9,r9,-11375
	ctx.r9.s64 = ctx.r9.s64 + -11375;
	// rlwinm r8,r9,21,0,10
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 21) & 0xFFE00000;
	// rlwinm r9,r9,21,11,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 21) & 0x1FFFFF;
	// or r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 | ctx.r9.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, r11.u32);
	// b 0x82a90f38
	return;
}

DEFINE_REX_FUNC(sub_8274C6E0) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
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
	// stw r6,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r6.u32);
	// addi r11,r1,80
	ctx.r11.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r11.u32);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// li r9,0
	ctx.r9.s64 = 0;
	// stb r9,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, ctx.r9.u8);
	// lbz r8,82(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 82);
	// stb r8,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, ctx.r8.u8);
	// lbz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// lbz r7,81(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 81);
	// lwz r6,140(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x8274cae8
	sub_8274CAE8(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827C6540) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// lwz r10,21612(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 21612);
	// rlwinm r9,r10,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// lis r8,-31963
	ctx.r8.s64 = -2094727168;
	// stw r9,21612(r8)
	REX_STORE_U32(ctx.r8.u32 + 21612, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827CC040) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-640
	ctx.r31.s64 = ctx.r12.s64 + -640;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,416(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 416);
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

DEFINE_REX_FUNC(sub_827D0468) {
	REX_FUNC_PROLOGUE();
	PPCCRRegister cr6{};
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
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bne cr6,0x827d04c4
	if (!cr6.eq) goto loc_827D04C4;
	// lwz r9,20(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r8,28(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lfs f12,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f12,f11
	cr6.compare(ctx.f12.f64, ctx.f11.f64);
	// bne cr6,0x827d04c4
	if (!cr6.eq) goto loc_827D04C4;
	// lwz r7,20(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 20);
	// lwz r6,28(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 28);
	// lfs f10,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fcmpu cr6,f10,f9
	cr6.compare(ctx.f10.f64, ctx.f9.f64);
	// bne cr6,0x827d04c4
	if (!cr6.eq) goto loc_827D04C4;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r5.u32);
	// b 0x827d04cc
	goto loc_827D04CC;
loc_827D04C4:
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r4,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
loc_827D04CC:
	// lwz r3,-16(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827D7AF0) {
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
	// stwu r1,-400(r1)
	ea = -400 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,744
	ctx.r4.s64 = r11.s64 + 744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r4,10
	ctx.r4.s64 = 10;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// lfs f31,-32416(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32416);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-20304
	ctx.r4.s64 = r11.s64 + -20304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x824a2040
	sub_824A2040(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-6580
	ctx.r4.s64 = r11.s64 + -6580;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a37a8
	sub_824A37A8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// addi r5,r31,1
	ctx.r5.s64 = r31.s64 + 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x824a3710
	sub_824A3710(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a16f8
	sub_824A16F8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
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
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,732
	ctx.r4.s64 = r11.s64 + 732;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,684
	ctx.r4.s64 = r11.s64 + 684;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r5,r1,240
	ctx.r5.s64 = ctx.r1.s64 + 240;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,208
	ctx.r5.s64 = ctx.r1.s64 + 208;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r4,12
	ctx.r4.s64 = 12;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x8249f070
	sub_8249F070(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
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
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b3a18
	sub_824B3A18(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b3910
	sub_824B3910(ctx, base);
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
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
	// addi r1,r1,400
	ctx.r1.s64 = ctx.r1.s64 + 400;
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

DEFINE_REX_FUNC(sub_8281D120) {
	REX_FUNC_PROLOGUE();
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
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-20304
	ctx.r4.s64 = r11.s64 + -20304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x824a2040
	sub_824A2040(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,7
	ctx.r4.s64 = 7;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f31,2964(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 2964);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,3
	ctx.r6.s64 = 3;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r4,8
	ctx.r4.s64 = 8;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r6,2
	ctx.r6.s64 = 2;
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f31,26136(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26136);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// li r6,2
	ctx.r6.s64 = 2;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a71e8
	sub_824A71E8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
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

DEFINE_REX_FUNC(sub_8282A018) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,8
	cr6.compare<int32_t>(r30.s32, 8, xer);
	// beq cr6,0x8282a078
	if (cr6.eq) goto loc_8282A078;
	// cmpwi cr6,r30,9
	cr6.compare<int32_t>(r30.s32, 9, xer);
	// bne cr6,0x8282a0d8
	if (!cr6.eq) goto loc_8282A0D8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// b 0x8282a0d8
	goto loc_8282A0D8;
loc_8282A078:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,-19120
	ctx.r4.s64 = r11.s64 + -19120;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,32
	ctx.r4.s64 = 32;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8282a0d8
	if (!cr6.eq) goto loc_8282A0D8;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// bne cr6,0x8282a0d8
	if (!cr6.eq) goto loc_8282A0D8;
	// li r4,24
	ctx.r4.s64 = 24;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a21960
	sub_82A21960(ctx, base);
	// li r4,33
	ctx.r4.s64 = 33;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a21960
	sub_82A21960(ctx, base);
loc_8282A0D8:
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

DEFINE_REX_FUNC(sub_82832F28) {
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
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// cmpwi cr6,r29,8
	cr6.compare<int32_t>(r29.s32, 8, xer);
	// bne cr6,0x82832f70
	if (!cr6.eq) goto loc_82832F70;
	// bl 0x824ad9b8
	sub_824AD9B8(ctx, base);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82832f70
	if (!cr6.eq) goto loc_82832F70;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82a114e8
	sub_82A114E8(ctx, base);
loc_82832F70:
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82839378) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// bne cr6,0x82839458
	if (!cr6.eq) goto loc_82839458;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r30,r11,6624
	r30.s64 = r11.s64 + 6624;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r29,-31954
	r29.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82839458
	if (!cr6.eq) goto loc_82839458;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-18076
	ctx.r4.s64 = r11.s64 + -18076;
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
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x82839458
	if (!cr6.eq) goto loc_82839458;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82839458
	if (!cr6.eq) goto loc_82839458;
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
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,3
	ctx.r3.s64 = 3;
	// bl 0x82a60690
	sub_82A60690(ctx, base);
loc_82839458:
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
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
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
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8284B050) {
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
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,14
	cr6.compare<int32_t>(r31.s32, 14, xer);
	// beq cr6,0x8284b090
	if (cr6.eq) goto loc_8284B090;
	// cmpwi cr6,r31,77
	cr6.compare<int32_t>(r31.s32, 77, xer);
	// bne cr6,0x8284b158
	if (!cr6.eq) goto loc_8284B158;
loc_8284B090:
	// lis r29,-31954
	r29.s64 = -2094137344;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824b5a98
	sub_824B5A98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8284b174
	if (cr0.eq) goto loc_8284B174;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,14592
	ctx.r4.s64 = r11.s64 + 14592;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-20696
	ctx.r4.s64 = r11.s64 + -20696;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8284b158
	if (!cr0.eq) goto loc_8284B158;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0cfd8
	sub_82A0CFD8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8284b10c
	if (!cr0.eq) goto loc_8284B10C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x8284b130
	if (cr6.eq) goto loc_8284B130;
loc_8284B10C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,14560
	ctx.r4.s64 = r11.s64 + 14560;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8284B130:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// b 0x8284b174
	goto loc_8284B174;
loc_8284B158:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,1544
	ctx.r4.s64 = r11.s64 + 1544;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_8284B174:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82859C58) {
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
	PPCRegister f30{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -88, f30.u64);
	// stfd f31,-80(r1)
	REX_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-1696(r1)
	ea = -1696 + ctx.r1.u32;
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
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r5,r1,576
	ctx.r5.s64 = ctx.r1.s64 + 576;
	// li r6,500
	ctx.r6.s64 = 500;
	// bl 0x82a118d0
	sub_82A118D0(ctx, base);
	// cmpwi cr6,r30,1020
	cr6.compare<int32_t>(r30.s32, 1020, xer);
	// beq cr6,0x82859fc0
	if (cr6.eq) goto loc_82859FC0;
	// cmpwi cr6,r30,1032
	cr6.compare<int32_t>(r30.s32, 1032, xer);
	// bne cr6,0x8285a84c
	if (!cr6.eq) goto loc_8285A84C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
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
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822530d0
	sub_822530D0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,27464
	ctx.r4.s64 = r11.s64 + 27464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,148(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// lwz r11,244(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 244);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82859d60
	if (cr6.eq) goto loc_82859D60;
	// li r31,0
	r31.s64 = 0;
	// b 0x82859d94
	goto loc_82859D94;
loc_82859D60:
	// lwz r11,248(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 248);
	// lwz r5,228(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82859d74
	if (!cr6.lt) goto loc_82859D74;
	// addi r5,r1,228
	ctx.r5.s64 = ctx.r1.s64 + 228;
loc_82859D74:
	// lwz r11,152(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82859d88
	if (!cr6.lt) goto loc_82859D88;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
loc_82859D88:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82859D94:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82859fb8
	if (cr0.eq) goto loc_82859FB8;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r31,r11,-20696
	r31.s64 = r11.s64 + -20696;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,15
	ctx.r4.s64 = 15;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82859e4c
	if (!cr6.eq) goto loc_82859E4C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,36
	ctx.r4.s64 = 36;
	// addi r3,r1,1568
	ctx.r3.s64 = ctx.r1.s64 + 1568;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82859e4c
	if (!cr0.eq) goto loc_82859E4C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// addi r31,r11,15304
	r31.s64 = r11.s64 + 15304;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,33
	ctx.r4.s64 = 33;
	// addi r3,r1,1344
	ctx.r3.s64 = ctx.r1.s64 + 1344;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82859e4c
	if (cr0.eq) goto loc_82859E4C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,34
	ctx.r4.s64 = 34;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x82859f94
	goto loc_82859F94;
loc_82859E4C:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,2
	ctx.r6.s64 = 2;
	// ori r5,r5,27532
	ctx.r5.u64 = ctx.r5.u64 | 27532;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lfs f1,32520(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 32520);
	ctx.f1.f64 = double(temp.f32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b2308
	sub_824B2308(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// lfs f1,-10836(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -10836);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// lfs f31,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// fmr f2,f31
	ctx.f2.f64 = f31.f64;
	// fmr f3,f31
	ctx.f3.f64 = f31.f64;
	// bl 0x824a6128
	sub_824A6128(ctx, base);
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0da28
	sub_82A0DA28(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lfs f1,26152(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// lis r6,1
	ctx.r6.s64 = 65536;
	// li r5,0
	ctx.r5.s64 = 0;
	// ori r6,r6,24513
	ctx.r6.u64 = ctx.r6.u64 | 24513;
	// li r4,8
	ctx.r4.s64 = 8;
	// lfs f1,27460(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 27460);
	ctx.f1.f64 = double(temp.f32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// li r29,0
	r29.s64 = 0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// ble cr6,0x82859f8c
	if (!cr6.gt) goto loc_82859F8C;
	// addi r11,r1,512
	r11.s64 = ctx.r1.s64 + 512;
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f30,-32384(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32384);
	f30.f64 = double(temp.f32);
loc_82859F0C:
	// stw r29,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r29.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a7db8
	sub_824A7DB8(ctx, base);
	// cmpwi cr6,r3,11
	cr6.compare<int32_t>(ctx.r3.s32, 11, xer);
	// bne cr6,0x82859f80
	if (!cr6.eq) goto loc_82859F80;
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// mr r8,r24
	ctx.r8.u64 = r24.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_82859F80:
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// cmpw cr6,r29,r28
	cr6.compare<int32_t>(r29.s32, r28.s32, xer);
	// blt cr6,0x82859f0c
	if (cr6.lt) goto loc_82859F0C;
loc_82859F8C:
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82859F94:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r6,r1,1152
	ctx.r6.s64 = ctx.r1.s64 + 1152;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lfs f1,26512(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 26512);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824ae850
	sub_824AE850(ctx, base);
loc_82859FB8:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// b 0x8285a83c
	goto loc_8285A83C;
loc_82859FC0:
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
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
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
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1472
	ctx.r3.s64 = ctx.r1.s64 + 1472;
	// addi r4,r11,27420
	ctx.r4.s64 = r11.s64 + 27420;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1472
	ctx.r4.s64 = ctx.r1.s64 + 1472;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82a29760
	sub_82A29760(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a048
	if (cr6.eq) goto loc_8285A048;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a080
	goto loc_8285A080;
loc_8285A048:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8285a05c
	if (cr6.lt) goto loc_8285A05C;
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8285a060
	goto loc_8285A060;
loc_8285A05C:
	// addi r5,r3,4
	ctx.r5.s64 = ctx.r3.s64 + 4;
loc_8285A060:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a074
	if (!cr6.lt) goto loc_8285A074;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A074:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A080:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a11c
	if (cr0.eq) goto loc_8285A11C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// addi r31,r11,27352
	r31.s64 = r11.s64 + 27352;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8285a838
	if (!cr0.eq) goto loc_8285A838;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// addi r4,r11,27280
	ctx.r4.s64 = r11.s64 + 27280;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1408
	ctx.r3.s64 = ctx.r1.s64 + 1408;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824b5f60
	sub_824B5F60(ctx, base);
	// b 0x8285a838
	goto loc_8285A838;
loc_8285A11C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r30,r11,27236
	r30.s64 = r11.s64 + 27236;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,436(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 436);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a148
	if (cr6.eq) goto loc_8285A148;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a17c
	goto loc_8285A17C;
loc_8285A148:
	// lwz r11,440(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 440);
	// lwz r5,420(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 420);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a15c
	if (!cr6.lt) goto loc_8285A15C;
	// addi r5,r1,420
	ctx.r5.s64 = ctx.r1.s64 + 420;
loc_8285A15C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a170
	if (!cr6.lt) goto loc_8285A170;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A170:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A17C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a1cc
	if (cr0.eq) goto loc_8285A1CC;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// addi r4,r11,27168
	ctx.r4.s64 = r11.s64 + 27168;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1280
	ctx.r4.s64 = ctx.r1.s64 + 1280;
	// b 0x8285a748
	goto loc_8285A748;
loc_8285A1CC:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r30,r11,27124
	r30.s64 = r11.s64 + 27124;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,308(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a1f8
	if (cr6.eq) goto loc_8285A1F8;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a22c
	goto loc_8285A22C;
loc_8285A1F8:
	// lwz r11,312(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 312);
	// lwz r5,292(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 292);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a20c
	if (!cr6.lt) goto loc_8285A20C;
	// addi r5,r1,292
	ctx.r5.s64 = ctx.r1.s64 + 292;
loc_8285A20C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a220
	if (!cr6.lt) goto loc_8285A220;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A220:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A22C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a27c
	if (cr0.eq) goto loc_8285A27C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// addi r4,r11,27056
	ctx.r4.s64 = r11.s64 + 27056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1536
	ctx.r3.s64 = ctx.r1.s64 + 1536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1536
	ctx.r4.s64 = ctx.r1.s64 + 1536;
	// b 0x8285a748
	goto loc_8285A748;
loc_8285A27C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r30,r11,27016
	r30.s64 = r11.s64 + 27016;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,372(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 372);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a2a8
	if (cr6.eq) goto loc_8285A2A8;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a2dc
	goto loc_8285A2DC;
loc_8285A2A8:
	// lwz r11,376(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 376);
	// lwz r5,356(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 356);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a2bc
	if (!cr6.lt) goto loc_8285A2BC;
	// addi r5,r1,356
	ctx.r5.s64 = ctx.r1.s64 + 356;
loc_8285A2BC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a2d0
	if (!cr6.lt) goto loc_8285A2D0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A2D0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A2DC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a32c
	if (cr0.eq) goto loc_8285A32C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// addi r4,r11,27056
	ctx.r4.s64 = r11.s64 + 27056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,640
	ctx.r4.s64 = ctx.r1.s64 + 640;
	// b 0x8285a748
	goto loc_8285A748;
loc_8285A32C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r30,r11,26976
	r30.s64 = r11.s64 + 26976;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,180(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a358
	if (cr6.eq) goto loc_8285A358;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a38c
	goto loc_8285A38C;
loc_8285A358:
	// lwz r11,184(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
	// lwz r5,164(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a36c
	if (!cr6.lt) goto loc_8285A36C;
	// addi r5,r1,164
	ctx.r5.s64 = ctx.r1.s64 + 164;
loc_8285A36C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a380
	if (!cr6.lt) goto loc_8285A380;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A380:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A38C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a3dc
	if (cr0.eq) goto loc_8285A3DC;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r4,r11,27056
	ctx.r4.s64 = r11.s64 + 27056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,736
	ctx.r4.s64 = ctx.r1.s64 + 736;
	// b 0x8285a748
	goto loc_8285A748;
loc_8285A3DC:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r30,r11,26936
	r30.s64 = r11.s64 + 26936;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,404(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 404);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a408
	if (cr6.eq) goto loc_8285A408;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a43c
	goto loc_8285A43C;
loc_8285A408:
	// lwz r11,408(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 408);
	// lwz r5,388(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 388);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a41c
	if (!cr6.lt) goto loc_8285A41C;
	// addi r5,r1,388
	ctx.r5.s64 = ctx.r1.s64 + 388;
loc_8285A41C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a430
	if (!cr6.lt) goto loc_8285A430;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A430:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A43C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a48c
	if (cr0.eq) goto loc_8285A48C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// addi r4,r11,27056
	ctx.r4.s64 = r11.s64 + 27056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,864
	ctx.r4.s64 = ctx.r1.s64 + 864;
	// b 0x8285a748
	goto loc_8285A748;
loc_8285A48C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r30,r11,26896
	r30.s64 = r11.s64 + 26896;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,212(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a4b8
	if (cr6.eq) goto loc_8285A4B8;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a4ec
	goto loc_8285A4EC;
loc_8285A4B8:
	// lwz r11,216(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 216);
	// lwz r5,196(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a4cc
	if (!cr6.lt) goto loc_8285A4CC;
	// addi r5,r1,196
	ctx.r5.s64 = ctx.r1.s64 + 196;
loc_8285A4CC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a4e0
	if (!cr6.lt) goto loc_8285A4E0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A4E0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A4EC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a53c
	if (cr0.eq) goto loc_8285A53C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// addi r4,r11,27056
	ctx.r4.s64 = r11.s64 + 27056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,992
	ctx.r4.s64 = ctx.r1.s64 + 992;
	// b 0x8285a748
	goto loc_8285A748;
loc_8285A53C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r30,r11,26856
	r30.s64 = r11.s64 + 26856;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,276(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 276);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a568
	if (cr6.eq) goto loc_8285A568;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a59c
	goto loc_8285A59C;
loc_8285A568:
	// lwz r11,280(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 280);
	// lwz r5,260(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a57c
	if (!cr6.lt) goto loc_8285A57C;
	// addi r5,r1,260
	ctx.r5.s64 = ctx.r1.s64 + 260;
loc_8285A57C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a590
	if (!cr6.lt) goto loc_8285A590;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A590:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A59C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a5ec
	if (cr0.eq) goto loc_8285A5EC;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// addi r4,r11,27056
	ctx.r4.s64 = r11.s64 + 27056;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1120
	ctx.r4.s64 = ctx.r1.s64 + 1120;
	// b 0x8285a748
	goto loc_8285A748;
loc_8285A5EC:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r30,r11,26820
	r30.s64 = r11.s64 + 26820;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,340(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 340);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a618
	if (cr6.eq) goto loc_8285A618;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a64c
	goto loc_8285A64C;
loc_8285A618:
	// lwz r11,344(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 344);
	// lwz r5,324(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 324);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a62c
	if (!cr6.lt) goto loc_8285A62C;
	// addi r5,r1,324
	ctx.r5.s64 = ctx.r1.s64 + 324;
loc_8285A62C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a640
	if (!cr6.lt) goto loc_8285A640;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A640:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A64C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a69c
	if (cr0.eq) goto loc_8285A69C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// addi r4,r11,26752
	ctx.r4.s64 = r11.s64 + 26752;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1248
	ctx.r4.s64 = ctx.r1.s64 + 1248;
	// b 0x8285a748
	goto loc_8285A748;
loc_8285A69C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r30,r11,26708
	r30.s64 = r11.s64 + 26708;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,468(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 468);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a6c8
	if (cr6.eq) goto loc_8285A6C8;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a6fc
	goto loc_8285A6FC;
loc_8285A6C8:
	// lwz r11,472(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 472);
	// lwz r5,452(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 452);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a6dc
	if (!cr6.lt) goto loc_8285A6DC;
	// addi r5,r1,452
	ctx.r5.s64 = ctx.r1.s64 + 452;
loc_8285A6DC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a6f0
	if (!cr6.lt) goto loc_8285A6F0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A6F0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A6FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a758
	if (cr0.eq) goto loc_8285A758;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// addi r4,r11,26640
	ctx.r4.s64 = r11.s64 + 26640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,1376
	ctx.r4.s64 = ctx.r1.s64 + 1376;
loc_8285A748:
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a9db0
	sub_824A9DB0(ctx, base);
	// b 0x8285a838
	goto loc_8285A838;
loc_8285A758:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r4,r11,26588
	ctx.r4.s64 = r11.s64 + 26588;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,500(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x8285a780
	if (cr6.eq) goto loc_8285A780;
	// li r31,0
	r31.s64 = 0;
	// b 0x8285a7b4
	goto loc_8285A7B4;
loc_8285A780:
	// lwz r11,504(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 504);
	// lwz r5,484(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a794
	if (!cr6.lt) goto loc_8285A794;
	// addi r5,r1,484
	ctx.r5.s64 = ctx.r1.s64 + 484;
loc_8285A794:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x8285a7a8
	if (!cr6.lt) goto loc_8285A7A8;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_8285A7A8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_8285A7B4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8285a838
	if (cr0.eq) goto loc_8285A838;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// addi r31,r11,26520
	r31.s64 = r11.s64 + 26520;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,1440
	ctx.r3.s64 = ctx.r1.s64 + 1440;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1504
	ctx.r3.s64 = ctx.r1.s64 + 1504;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x8285a838
	if (!cr6.eq) goto loc_8285A838;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8285A838:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
loc_8285A83C:
	// li r4,1
	ctx.r4.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x8285a868
	goto loc_8285A868;
loc_8285A84C:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r11,-13188
	ctx.r4.s64 = r11.s64 + -13188;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_8285A868:
	// addi r1,r1,1696
	ctx.r1.s64 = ctx.r1.s64 + 1696;
	// lfd f30,-88(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -88);
	// lfd f31,-80(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_82910E50) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r29,14
	cr6.compare<int32_t>(r29.s32, 14, xer);
	// bne cr6,0x82910edc
	if (!cr6.eq) goto loc_82910EDC;
	// bl 0x824ade48
	sub_824ADE48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82910ef8
	if (!cr0.eq) goto loc_82910EF8;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,6548
	ctx.r4.s64 = r11.s64 + 6548;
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
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a5fff8
	sub_82A5FFF8(ctx, base);
	// b 0x82910ef8
	goto loc_82910EF8;
loc_82910EDC:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-28436
	ctx.r4.s64 = r11.s64 + -28436;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_82910EF8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8291E828) {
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
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -72, f31.u64);
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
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
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,18064
	ctx.r4.s64 = r11.s64 + 18064;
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,18016
	ctx.r4.s64 = r11.s64 + 18016;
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
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,17988
	ctx.r4.s64 = r11.s64 + 17988;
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
	// li r3,1075
	ctx.r3.s64 = 1075;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r3,4025
	ctx.r3.s64 = 4025;
	// bl 0x82a0c5f8
	sub_82A0C5F8(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r30,1054
	cr6.compare<int32_t>(r30.s32, 1054, xer);
	// beq cr6,0x8291e8f8
	if (cr6.eq) goto loc_8291E8F8;
	// cmpwi cr6,r30,1058
	cr6.compare<int32_t>(r30.s32, 1058, xer);
	// beq cr6,0x8291e994
	if (cr6.eq) goto loc_8291E994;
	// cmplwi cr6,r30,50006
	cr6.compare<uint32_t>(r30.u32, 50006, xer);
	// bne cr6,0x8291e96c
	if (!cr6.eq) goto loc_8291E96C;
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824a5938
	sub_824A5938(ctx, base);
loc_8291E8F8:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r7,9044(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r4,2
	ctx.r4.s64 = 2;
	// lfs f1,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824ad798
	sub_824AD798(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r30,9044(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// li r8,0
	ctx.r8.s64 = 0;
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// li r6,1075
	ctx.r6.s64 = 1075;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_8291E96C:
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
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-72(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -72);
	// b 0x82a90f5c
	return;
loc_8291E994:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,17896
	ctx.r4.s64 = r11.s64 + 17896;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824ad4f0
	sub_824AD4F0(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// li r4,0
	ctx.r4.s64 = 0;
	// lfs f1,-24256(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -24256);
	ctx.f1.f64 = double(temp.f32);
	// lwz r31,9044(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x82a0af48
	sub_82A0AF48(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r3,3
	ctx.r3.s64 = 3;
	// lfs f31,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f31.f64 = double(temp.f32);
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// fmr f2,f31
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f31.f64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x824af1e0
	sub_824AF1E0(ctx, base);
	// lwz r11,9044(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82a2beb8
	sub_82A2BEB8(ctx, base);
	// b 0x8291e96c
	goto loc_8291E96C;
}

DEFINE_REX_FUNC(sub_8294DEB0) {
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
	// stwu r1,-1472(r1)
	ea = -1472 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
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
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r29,27
	cr6.compare<int32_t>(r29.s32, 27, xer);
	// bne cr6,0x8294e470
	if (!cr6.eq) goto loc_8294E470;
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
	// blt cr6,0x8294e3a8
	if (cr6.lt) goto loc_8294E3A8;
	// beq cr6,0x8294e2fc
	if (cr6.eq) goto loc_8294E2FC;
	// cmplwi cr6,r30,3
	cr6.compare<uint32_t>(r30.u32, 3, xer);
	// blt cr6,0x8294e0d8
	if (cr6.lt) goto loc_8294E0D8;
	// beq cr6,0x8294dff8
	if (cr6.eq) goto loc_8294DFF8;
	// cmplwi cr6,r30,5
	cr6.compare<uint32_t>(r30.u32, 5, xer);
	// bge cr6,0x8294e470
	if (!cr6.lt) goto loc_8294E470;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1216
	ctx.r3.s64 = ctx.r1.s64 + 1216;
	// addi r4,r11,-8804
	ctx.r4.s64 = r11.s64 + -8804;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,1216
	ctx.r4.s64 = ctx.r1.s64 + 1216;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-18712
	ctx.r4.s64 = r11.s64 + -18712;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,4208
	ctx.r4.s64 = r11.s64 + 4208;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,832
	ctx.r4.s64 = ctx.r1.s64 + 832;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824a89c8
	sub_824A89C8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a2dfe8
	sub_82A2DFE8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a2dfe8
	sub_82A2DFE8(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,-18756
	ctx.r4.s64 = r11.s64 + -18756;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a58988
	sub_82A58988(ctx, base);
	// bl 0x824ad9f0
	sub_824AD9F0(ctx, base);
	// b 0x8294e470
	goto loc_8294E470;
loc_8294DFF8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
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
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,1344
	ctx.r7.s64 = ctx.r1.s64 + 1344;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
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
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x8294e090
	if (!cr0.gt) goto loc_8294E090;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_8294E064:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r5,255
	ctx.r5.s64 = 255;
	// li r6,-1
	ctx.r6.s64 = -1;
	// bl 0x824aa340
	sub_824AA340(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x8294e064
	if (cr6.lt) goto loc_8294E064;
loc_8294E090:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,896
	ctx.r3.s64 = ctx.r1.s64 + 896;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,-18796
	ctx.r4.s64 = r11.s64 + -18796;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,384
	ctx.r6.s64 = ctx.r1.s64 + 384;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r1,896
	ctx.r4.s64 = ctx.r1.s64 + 896;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82a8ce20
	sub_82A8CE20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x8294e470
	goto loc_8294E470;
loc_8294E0D8:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// addi r4,r11,-8664
	ctx.r4.s64 = r11.s64 + -8664;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1152
	ctx.r3.s64 = ctx.r1.s64 + 1152;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,-18864
	ctx.r4.s64 = r11.s64 + -18864;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r31,r11,-9288
	r31.s64 = r11.s64 + -9288;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,8
	ctx.r4.s64 = 8;
	// addi r3,r1,960
	ctx.r3.s64 = ctx.r1.s64 + 960;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-9360
	ctx.r4.s64 = r11.s64 + -9360;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,22
	ctx.r4.s64 = 22;
	// addi r3,r1,1280
	ctx.r3.s64 = ctx.r1.s64 + 1280;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r31,r11,-12576
	r31.s64 = r11.s64 + -12576;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// cmpwi cr6,r25,0
	cr6.compare<int32_t>(r25.s32, 0, xer);
	// beq cr6,0x8294e1e4
	if (cr6.eq) goto loc_8294E1E4;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x8294e1e4
	if (cr6.eq) goto loc_8294E1E4;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// beq cr6,0x8294e1e4
	if (cr6.eq) goto loc_8294E1E4;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x8294e1e4
	if (cr6.eq) goto loc_8294E1E4;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// beq cr6,0x8294e1e4
	if (cr6.eq) goto loc_8294E1E4;
	// li r3,22
	ctx.r3.s64 = 22;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
loc_8294E1E4:
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// li r3,5
	ctx.r3.s64 = 5;
	// bl 0x82a25cb8
	sub_82A25CB8(ctx, base);
	// li r3,93
	ctx.r3.s64 = 93;
	// bl 0x82a2b518
	sub_82A2B518(ctx, base);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bne cr6,0x8294e26c
	if (!cr6.eq) goto loc_8294E26C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1024
	ctx.r3.s64 = ctx.r1.s64 + 1024;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// addi r4,r11,-12792
	ctx.r4.s64 = r11.s64 + -12792;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,-12720
	ctx.r4.s64 = r11.s64 + -12720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8294E26C:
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
	// addi r3,r1,1088
	ctx.r3.s64 = ctx.r1.s64 + 1088;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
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
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,-21716
	ctx.r4.s64 = r11.s64 + -21716;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r4,r11,23352
	ctx.r4.s64 = r11.s64 + 23352;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r9,r1,768
	ctx.r9.s64 = ctx.r1.s64 + 768;
	// addi r8,r1,1088
	ctx.r8.s64 = ctx.r1.s64 + 1088;
	// addi r7,r1,224
	ctx.r7.s64 = ctx.r1.s64 + 224;
	// addi r6,r1,288
	ctx.r6.s64 = ctx.r1.s64 + 288;
	// addi r5,r1,352
	ctx.r5.s64 = ctx.r1.s64 + 352;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82a21390
	sub_82A21390(ctx, base);
	// li r3,372
	ctx.r3.s64 = 372;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x8294e470
	goto loc_8294E470;
loc_8294E2FC:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r11,-8328
	ctx.r4.s64 = r11.s64 + -8328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,928
	ctx.r3.s64 = ctx.r1.s64 + 928;
	// addi r4,r11,-18916
	ctx.r4.s64 = r11.s64 + -18916;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// addi r4,r11,-18972
	ctx.r4.s64 = r11.s64 + -18972;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r9,r1,608
	ctx.r9.s64 = ctx.r1.s64 + 608;
	// addi r8,r1,672
	ctx.r8.s64 = ctx.r1.s64 + 672;
	// addi r7,r1,736
	ctx.r7.s64 = ctx.r1.s64 + 736;
	// addi r6,r1,800
	ctx.r6.s64 = ctx.r1.s64 + 800;
	// addi r5,r1,864
	ctx.r5.s64 = ctx.r1.s64 + 864;
	// addi r4,r1,928
	ctx.r4.s64 = ctx.r1.s64 + 928;
	// addi r3,r1,992
	ctx.r3.s64 = ctx.r1.s64 + 992;
	// bl 0x82a21390
	sub_82A21390(ctx, base);
	// b 0x8294e470
	goto loc_8294E470;
loc_8294E3A8:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// addi r4,r11,-8328
	ctx.r4.s64 = r11.s64 + -8328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1056
	ctx.r3.s64 = ctx.r1.s64 + 1056;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// addi r31,r11,-19040
	r31.s64 = r11.s64 + -19040;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,1120
	ctx.r3.s64 = ctx.r1.s64 + 1120;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,1184
	ctx.r3.s64 = ctx.r1.s64 + 1184;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// addi r4,r11,-8664
	ctx.r4.s64 = r11.s64 + -8664;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1248
	ctx.r3.s64 = ctx.r1.s64 + 1248;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bne 0x8294e454
	if (!cr0.eq) goto loc_8294E454;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,1312
	ctx.r3.s64 = ctx.r1.s64 + 1312;
	// b 0x8294e464
	goto loc_8294E464;
loc_8294E454:
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,1376
	ctx.r3.s64 = ctx.r1.s64 + 1376;
loc_8294E464:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_8294E470:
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
	// addi r1,r1,1472
	ctx.r1.s64 = ctx.r1.s64 + 1472;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_829AF180) {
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
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r29,0
	r29.s64 = 0;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x829af20c
	if (!cr6.eq) goto loc_829AF20C;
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
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// bne cr6,0x829af2e8
	if (!cr6.eq) goto loc_829AF2E8;
	// li r3,259
	ctx.r3.s64 = 259;
	// bl 0x830b49f0
	sub_830B49F0(ctx, base);
	// b 0x829af2e8
	goto loc_829AF2E8;
loc_829AF20C:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// beq cr6,0x829af294
	if (cr6.eq) goto loc_829AF294;
	// cmpwi cr6,r30,257
	cr6.compare<int32_t>(r30.s32, 257, xer);
	// bne cr6,0x829af2e8
	if (!cr6.eq) goto loc_829AF2E8;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x829af2e8
	if (cr6.eq) goto loc_829AF2E8;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x829af2e8
	if (!cr6.eq) goto loc_829AF2E8;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x829af2e8
	if (!cr6.eq) goto loc_829AF2E8;
	// b 0x829af2e4
	goto loc_829AF2E4;
loc_829AF294:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-25848
	ctx.r4.s64 = r11.s64 + -25848;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,18
	ctx.r4.s64 = 18;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x829af2e8
	if (cr6.eq) goto loc_829AF2E8;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x829af2e8
	if (cr6.eq) goto loc_829AF2E8;
loc_829AF2E4:
	// li r29,1
	r29.s64 = 1;
loc_829AF2E8:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,320
	ctx.r1.s64 = ctx.r1.s64 + 320;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_829CA810) {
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
	// stwu r1,-384(r1)
	ea = -384 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// lwz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x829ca858
	if (cr6.eq) goto loc_829CA858;
	// li r31,0
	r31.s64 = 0;
	// b 0x829ca890
	goto loc_829CA890;
loc_829CA858:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x829ca86c
	if (cr6.lt) goto loc_829CA86C;
	// lwz r5,4(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x829ca870
	goto loc_829CA870;
loc_829CA86C:
	// addi r5,r30,4
	ctx.r5.s64 = r30.s64 + 4;
loc_829CA870:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x829ca884
	if (cr6.lt) goto loc_829CA884;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x829ca888
	goto loc_829CA888;
loc_829CA884:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_829CA888:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_829CA890:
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// beq 0x829ca8ec
	if (cr0.eq) goto loc_829CA8EC;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a58988
	sub_82A58988(ctx, base);
	// li r3,39
	ctx.r3.s64 = 39;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824a3930
	sub_824A3930(ctx, base);
	// b 0x829ca964
	goto loc_829CA964;
loc_829CA8EC:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x822531c8
	sub_822531C8(ctx, base);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r8,r1,272
	ctx.r8.s64 = ctx.r1.s64 + 272;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a21390
	sub_82A21390(ctx, base);
loc_829CA964:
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
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_829E6988) {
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
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x824a3f68
	sub_824A3F68(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a6b170
	sub_82A6B170(ctx, base);
	// cmpwi cr6,r28,27
	cr6.compare<int32_t>(r28.s32, 27, xer);
	// bne cr6,0x829e6b78
	if (!cr6.eq) goto loc_829E6B78;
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
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bne cr6,0x829e6ba8
	if (!cr6.eq) goto loc_829E6BA8;
	// bl 0x829e6698
	sub_829E6698(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829e6ab4
	if (!cr6.eq) goto loc_829E6AB4;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,7320
	ctx.r4.s64 = r11.s64 + 7320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,7460
	ctx.r4.s64 = r11.s64 + 7460;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a2db80
	sub_82A2DB80(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-13640
	ctx.r4.s64 = r11.s64 + -13640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-13568
	ctx.r4.s64 = r11.s64 + -13568;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829E6AB4:
	// bl 0x829e6728
	sub_829E6728(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829e6ae4
	if (!cr6.eq) goto loc_829E6AE4;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-16440
	ctx.r4.s64 = r11.s64 + -16440;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,7
	ctx.r4.s64 = 7;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829E6AE4:
	// bl 0x829e67b8
	sub_829E67B8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829e6b14
	if (!cr6.eq) goto loc_829E6B14;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-17800
	ctx.r4.s64 = r11.s64 + -17800;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,17
	ctx.r4.s64 = 17;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829E6B14:
	// bl 0x829e6848
	sub_829E6848(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829e6b44
	if (!cr6.eq) goto loc_829E6B44;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,5856
	ctx.r4.s64 = r11.s64 + 5856;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_829E6B44:
	// bl 0x829e68e8
	sub_829E68E8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829e6ba8
	if (!cr6.eq) goto loc_829E6BA8;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,5536
	ctx.r4.s64 = r11.s64 + 5536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x829e6ba8
	goto loc_829E6BA8;
loc_829E6B78:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// bne cr6,0x829e6ba8
	if (!cr6.eq) goto loc_829E6BA8;
	// bl 0x829e6698
	sub_829E6698(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x829e6728
	sub_829E6728(ctx, base);
	// or r31,r3,r31
	r31.u64 = ctx.r3.u64 | r31.u64;
	// bl 0x829e67b8
	sub_829E67B8(ctx, base);
	// or r31,r3,r31
	r31.u64 = ctx.r3.u64 | r31.u64;
	// bl 0x829e6848
	sub_829E6848(ctx, base);
	// or r31,r3,r31
	r31.u64 = ctx.r3.u64 | r31.u64;
	// bl 0x829e68e8
	sub_829E68E8(ctx, base);
	// or r29,r3,r31
	r29.u64 = ctx.r3.u64 | r31.u64;
loc_829E6BA8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A01E50) {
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
	// stwu r1,-448(r1)
	ea = -448 + ctx.r1.u32;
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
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
	// bne cr6,0x82a02008
	if (!cr6.eq) goto loc_82A02008;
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
	// cmpwi cr6,r30,14
	cr6.compare<int32_t>(r30.s32, 14, xer);
	// beq cr6,0x82a01f90
	if (cr6.eq) goto loc_82A01F90;
	// cmpwi cr6,r30,15
	cr6.compare<int32_t>(r30.s32, 15, xer);
	// beq cr6,0x82a01f50
	if (cr6.eq) goto loc_82A01F50;
	// cmpwi cr6,r30,17
	cr6.compare<int32_t>(r30.s32, 17, xer);
	// bne cr6,0x82a021b0
	if (!cr6.eq) goto loc_82A021B0;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r30,r11,-18304
	r30.s64 = r11.s64 + -18304;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-17040
	ctx.r4.s64 = r11.s64 + -17040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// b 0x82a01ff8
	goto loc_82A01FF8;
loc_82A01F50:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,-15844
	ctx.r4.s64 = r11.s64 + -15844;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-18304
	ctx.r4.s64 = r11.s64 + -18304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82a01ff4
	goto loc_82A01FF4;
loc_82A01F90:
	// lis r11,-32247
	r11.s64 = -2113339392;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,24056
	ctx.r4.s64 = r11.s64 + 24056;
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824b3020
	sub_824B3020(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a01fe0
	if (!cr6.eq) goto loc_82A01FE0;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
loc_82A01FE0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,-18304
	ctx.r4.s64 = r11.s64 + -18304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
loc_82A01FF4:
	// li r4,3
	ctx.r4.s64 = 3;
loc_82A01FF8:
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// b 0x82a021b0
	goto loc_82A021B0;
loc_82A02008:
	// cmpwi cr6,r30,256
	cr6.compare<int32_t>(r30.s32, 256, xer);
	// beq cr6,0x82a02158
	if (cr6.eq) goto loc_82A02158;
	// cmpwi cr6,r30,257
	cr6.compare<int32_t>(r30.s32, 257, xer);
	// beq cr6,0x82a020fc
	if (cr6.eq) goto loc_82A020FC;
	// cmpwi cr6,r30,258
	cr6.compare<int32_t>(r30.s32, 258, xer);
	// beq cr6,0x82a020d0
	if (cr6.eq) goto loc_82A020D0;
	// cmpwi cr6,r30,259
	cr6.compare<int32_t>(r30.s32, 259, xer);
	// beq cr6,0x82a02084
	if (cr6.eq) goto loc_82A02084;
	// cmpwi cr6,r30,260
	cr6.compare<int32_t>(r30.s32, 260, xer);
	// bne cr6,0x82a021b0
	if (!cr6.eq) goto loc_82A021B0;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r30,r11,-18304
	r30.s64 = r11.s64 + -18304;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x82a021b0
	if (!cr6.eq) goto loc_82A021B0;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// b 0x82a021a8
	goto loc_82A021A8;
loc_82A02084:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r30,r11,-18304
	r30.s64 = r11.s64 + -18304;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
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
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,258
	ctx.r4.s64 = 258;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// b 0x82a021a0
	goto loc_82A021A0;
loc_82A020D0:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,-18304
	ctx.r4.s64 = r11.s64 + -18304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a021b0
	if (!cr0.eq) goto loc_82A021B0;
	// b 0x82a021ac
	goto loc_82A021AC;
loc_82A020FC:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r30,r11,-18304
	r30.s64 = r11.s64 + -18304;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,16
	ctx.r4.s64 = 16;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x82a021ac
	if (!cr6.eq) goto loc_82A021AC;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82a021ac
	if (!cr6.eq) goto loc_82A021AC;
	// li r28,0
	r28.s64 = 0;
	// b 0x82a021b0
	goto loc_82A021B0;
loc_82A02158:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,-18304
	ctx.r4.s64 = r11.s64 + -18304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82a17e20
	sub_82A17E20(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,13432
	ctx.r4.s64 = r11.s64 + 13432;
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
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
loc_82A021A0:
	// bne cr6,0x82a021b0
	if (!cr6.eq) goto loc_82A021B0;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
loc_82A021A8:
	// bne cr6,0x82a021b0
	if (!cr6.eq) goto loc_82A021B0;
loc_82A021AC:
	// li r28,1
	r28.s64 = 1;
loc_82A021B0:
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r1,r1,448
	ctx.r1.s64 = ctx.r1.s64 + 448;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82A1E5D8) {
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
	// stwu r1,-336(r1)
	ea = -336 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r28,r11,-13784
	r28.s64 = r11.s64 + -13784;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-24904
	ctx.r4.s64 = r11.s64 + -24904;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82964a30
	sub_82964A30(ctx, base);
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
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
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
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-24956
	ctx.r4.s64 = r11.s64 + -24956;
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r4,r11,-25004
	ctx.r4.s64 = r11.s64 + -25004;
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
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a1e738
	if (!cr0.eq) goto loc_82A1E738;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-25080
	ctx.r4.s64 = r11.s64 + -25080;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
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
	// b 0x82a1e82c
	goto loc_82A1E82C;
loc_82A1E738:
	// srawi r11,r30,2
	xer.ca = (r30.s32 < 0) & ((r30.u32 & 0x3) != 0);
	r11.s64 = r30.s32 >> 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// subf r11,r11,r30
	r11.u64 = r30.u64 - r11.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r4,r11,26904
	ctx.r4.s64 = r11.s64 + 26904;
	// bne cr6,0x82a1e794
	if (!cr6.eq) goto loc_82A1E794;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,3
	ctx.r5.s64 = 3;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-10412
	ctx.r4.s64 = r11.s64 + -10412;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// divw r11,r30,r11
	r11.u64 = uint32_t((r11.s32 && !(r30.s32 == INT32_MIN && r11.s32 == -1)) ? r30.s32 / r11.s32 : 0);
	// mulli r11,r11,3
	r11.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(3));
	// subf r5,r11,r30
	ctx.r5.u64 = r30.u64 - r11.u64;
	// b 0x82a1e79c
	goto loc_82A1E79C;
loc_82A1E794:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
loc_82A1E79C:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a1af98
	sub_82A1AF98(ctx, base);
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824afe20
	sub_824AFE20(ctx, base);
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
	// lis r11,-32256
	r11.s64 = -2113929216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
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
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r7,-1
	ctx.r7.s64 = -1;
	// bl 0x824aea48
	sub_824AEA48(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r30,1
	ctx.r5.s64 = r30.s64 + 1;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
loc_82A1E82C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,336
	ctx.r1.s64 = ctx.r1.s64 + 336;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82A2A9F0) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a0258
	sub_824A0258(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ad2f8
	sub_824AD2F8(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// cmpwi cr6,r3,15
	cr6.compare<int32_t>(ctx.r3.s32, 15, xer);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lfs f31,-26760(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -26760);
	f31.f64 = double(temp.f32);
	// bne cr6,0x82a2aa4c
	if (!cr6.eq) goto loc_82A2AA4C;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a0da58
	sub_82A0DA58(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// b 0x82a2aa70
	goto loc_82A2AA70;
loc_82A2AA4C:
	// bl 0x824a0258
	sub_824A0258(ctx, base);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r11.u32);
	// lfs f0,104(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	f0.f64 = double(temp.f32);
	// fadds f0,f0,f31
	f0.f64 = double(float(f0.f64 + f31.f64));
	// stfs f0,104(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
loc_82A2AA70:
	// stw r9,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// lfs f0,120(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 120);
	f0.f64 = double(temp.f32);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// fadds f0,f0,f31
	f0.f64 = double(float(f0.f64 + f31.f64));
	// ld r6,96(r1)
	ctx.r6.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// stfs f0,120(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// li r29,-1
	r29.s64 = -1;
	// lwz r5,120(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 120);
	// li r9,1
	ctx.r9.s64 = 1;
	// ld r4,112(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 112);
	// mr r10,r29
	ctx.r10.u64 = r29.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// rldicr r7,r11,32,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFF00000000;
	// li r3,211
	ctx.r3.s64 = 211;
	// rldicr r5,r5,32,63
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r5.u64, 32) & 0xFFFFFFFFFFFFFFFF;
	// bl 0x824a6898
	sub_824A6898(ctx, base);
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824b1188
	sub_824B1188(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,27509
	ctx.r5.u64 = ctx.r5.u64 | 27509;
	// bl 0x824b18d0
	sub_824B18D0(ctx, base);
	// lis r28,-31954
	r28.s64 = -2094137344;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r30,9044(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// lis r11,-32247
	r11.s64 = -2113339392;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// li r3,2
	ctx.r3.s64 = 2;
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f1,30788(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 30788);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b0d68
	sub_824B0D68(ctx, base);
	// lwz r3,9044(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// bl 0x82a113c8
	sub_82A113C8(ctx, base);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,9044(r28)
	ctx.r3.u64 = REX_LOAD_U32(r28.u32 + 9044);
	// li r4,1017
	ctx.r4.s64 = 1017;
	// bl 0x824b1498
	sub_824B1498(ctx, base);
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
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0f438
	sub_82A0F438(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82A43820) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a6fe0
	sub_824A6FE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a4388c
	if (cr0.eq) goto loc_82A4388C;
	// cmpwi cr6,r29,0
	cr6.compare<int32_t>(r29.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne cr6,0x82a43868
	if (!cr6.eq) goto loc_82A43868;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82a43870
	goto loc_82A43870;
loc_82A43868:
	// bl 0x82a0bc60
	sub_82A0BC60(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
loc_82A43870:
	// bl 0x82a0dc50
	sub_82A0DC50(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a40738
	sub_82A40738(ctx, base);
loc_82A4388C:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82A4DB98) {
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
	// stwu r1,-576(r1)
	ea = -576 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r26,r5
	r26.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// bl 0x824b3390
	sub_824B3390(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b3698
	sub_824B3698(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// addi r4,r11,-29844
	ctx.r4.s64 = r11.s64 + -29844;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r30,r11,-29912
	r30.s64 = r11.s64 + -29912;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82a2ca08
	sub_82A2CA08(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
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
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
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
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,4668
	ctx.r4.s64 = r11.s64 + 4668;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82a2ca08
	sub_82A2CA08(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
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
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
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
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmplwi cr6,r28,1
	cr6.compare<uint32_t>(r28.u32, 1, xer);
	// blt cr6,0x82a4de48
	if (cr6.lt) goto loc_82A4DE48;
	// beq cr6,0x82a4dcec
	if (cr6.eq) goto loc_82A4DCEC;
	// cmplwi cr6,r28,4
	cr6.compare<uint32_t>(r28.u32, 4, xer);
	// blt cr6,0x82a4de48
	if (cr6.lt) goto loc_82A4DE48;
	// cmplwi cr6,r28,5
	cr6.compare<uint32_t>(r28.u32, 5, xer);
	// beq cr6,0x82a4de48
	if (cr6.eq) goto loc_82A4DE48;
	// cmplwi cr6,r28,7
	cr6.compare<uint32_t>(r28.u32, 7, xer);
	// bne cr6,0x82a4dfcc
	if (!cr6.eq) goto loc_82A4DFCC;
loc_82A4DCEC:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,26760
	ctx.r4.s64 = r11.s64 + 26760;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,13772
	ctx.r4.s64 = r11.s64 + 13772;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// bl 0x824a5fb8
	sub_824A5FB8(ctx, base);
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a4dd54
	if (cr0.eq) goto loc_82A4DD54;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,4600
	ctx.r4.s64 = r11.s64 + 4600;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82A4DD54:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,2040
	ctx.r4.s64 = r11.s64 + 2040;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a48f8
	sub_824A48F8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abfa8
	sub_824ABFA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a4dd9c
	if (cr0.eq) goto loc_82A4DD9C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ade48
	sub_824ADE48(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a4dd9c
	if (!cr0.eq) goto loc_82A4DD9C;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ade08
	sub_824ADE08(ctx, base);
loc_82A4DD9C:
	// li r4,-1
	ctx.r4.s64 = -1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad290
	sub_824AD290(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// li r4,100
	ctx.r4.s64 = 100;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824adf68
	sub_824ADF68(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b38b0
	sub_824B38B0(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5e38
	sub_824A5E38(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a5d98
	sub_824A5D98(ctx, base);
	// bl 0x824b3ae0
	sub_824B3AE0(ctx, base);
	// cmplw cr6,r3,r31
	cr6.compare<uint32_t>(ctx.r3.u32, r31.u32, xer);
	// beq cr6,0x82a4ddf8
	if (cr6.eq) goto loc_82A4DDF8;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b3828
	sub_824B3828(ctx, base);
loc_82A4DDF8:
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r11,-20844
	ctx.r4.s64 = r11.s64 + -20844;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f1,3840(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b5c88
	sub_824B5C88(ctx, base);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// beq cr6,0x82a4dfcc
	if (cr6.eq) goto loc_82A4DFCC;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0b2a0
	sub_82A0B2A0(ctx, base);
	// b 0x82a4dfcc
	goto loc_82A4DFCC;
loc_82A4DE48:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a22580
	sub_82A22580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a4dea0
	if (cr0.eq) goto loc_82A4DEA0;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x82a4dea0
	if (cr6.eq) goto loc_82A4DEA0;
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,4448
	ctx.r4.s64 = r11.s64 + 4448;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x82252218
	sub_82252218(ctx, base);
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
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x82a4dfd8
	goto loc_82A4DFD8;
loc_82A4DEA0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5cd0
	sub_824B5CD0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a12238
	sub_82A12238(ctx, base);
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b3310
	sub_824B3310(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// li r30,0
	r30.s64 = 0;
	// ble 0x82a4df34
	if (!cr0.gt) goto loc_82A4DF34;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
loc_82A4DEE8:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,1016
	ctx.r4.s64 = 1016;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// bl 0x824b1498
	sub_824B1498(ctx, base);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// bl 0x824b1498
	sub_824B1498(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r29
	cr6.compare<int32_t>(r30.s32, r29.s32, xer);
	// blt cr6,0x82a4dee8
	if (cr6.lt) goto loc_82A4DEE8;
loc_82A4DF34:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,-17356
	ctx.r4.s64 = r11.s64 + -17356;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a48f8
	sub_824A48F8(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad248
	sub_824AD248(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a22580
	sub_82A22580(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a4df84
	if (!cr0.eq) goto loc_82A4DF84;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a4cd10
	sub_82A4CD10(ctx, base);
loc_82A4DF84:
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// beq cr6,0x82a4dfc4
	if (cr6.eq) goto loc_82A4DFC4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b3390
	sub_824B3390(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82a4dfac
	if (cr6.eq) goto loc_82A4DFAC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b3390
	sub_824B3390(ctx, base);
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// bne cr6,0x82a4dfc4
	if (!cr6.eq) goto loc_82A4DFC4;
loc_82A4DFAC:
	// li r3,1031
	ctx.r3.s64 = 1031;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3930
	sub_824A3930(ctx, base);
loc_82A4DFC4:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82A4DFCC:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b33c8
	sub_824B33C8(ctx, base);
loc_82A4DFD8:
	// addi r1,r1,576
	ctx.r1.s64 = ctx.r1.s64 + 576;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82A8A6E8) {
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
	// stwu r1,-912(r1)
	ea = -912 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a5f78
	sub_824A5F78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// addi r4,r11,31276
	ctx.r4.s64 = r11.s64 + 31276;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// addi r4,r11,6092
	ctx.r4.s64 = r11.s64 + 6092;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r5,r1,688
	ctx.r5.s64 = ctx.r1.s64 + 688;
	// addi r4,r1,720
	ctx.r4.s64 = ctx.r1.s64 + 720;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,656
	ctx.r4.s64 = ctx.r1.s64 + 656;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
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
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-19328
	ctx.r4.s64 = r11.s64 + -19328;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,-1
	ctx.r5.s64 = -1;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x82a8b024
	if (cr6.eq) goto loc_82A8B024;
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,-30180
	ctx.r4.s64 = r11.s64 + -30180;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,612(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 612);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8a7f0
	if (cr6.eq) goto loc_82A8A7F0;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8a824
	goto loc_82A8A824;
loc_82A8A7F0:
	// lwz r11,616(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 616);
	// lwz r5,596(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 596);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a804
	if (!cr6.lt) goto loc_82A8A804;
	// addi r5,r1,596
	ctx.r5.s64 = ctx.r1.s64 + 596;
loc_82A8A804:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a818
	if (!cr6.lt) goto loc_82A8A818;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8A818:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8A824:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r4,r11,18684
	ctx.r4.s64 = r11.s64 + 18684;
	// beq 0x82a8ab04
	if (cr0.eq) goto loc_82A8AB04;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,548(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 548);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8a864
	if (cr6.eq) goto loc_82A8A864;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8a898
	goto loc_82A8A898;
loc_82A8A864:
	// lwz r11,552(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 552);
	// lwz r5,532(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 532);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a878
	if (!cr6.lt) goto loc_82A8A878;
	// addi r5,r1,532
	ctx.r5.s64 = ctx.r1.s64 + 532;
loc_82A8A878:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a88c
	if (!cr6.lt) goto loc_82A8A88C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8A88C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8A898:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a8ab70
	if (!cr0.eq) goto loc_82A8AB70;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,8892
	ctx.r4.s64 = r11.s64 + 8892;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,420(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 420);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8a8d8
	if (cr6.eq) goto loc_82A8A8D8;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8a90c
	goto loc_82A8A90C;
loc_82A8A8D8:
	// lwz r11,424(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 424);
	// lwz r5,404(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 404);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a8ec
	if (!cr6.lt) goto loc_82A8A8EC;
	// addi r5,r1,404
	ctx.r5.s64 = ctx.r1.s64 + 404;
loc_82A8A8EC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a900
	if (!cr6.lt) goto loc_82A8A900;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8A900:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8A90C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a8abec
	if (!cr0.eq) goto loc_82A8ABEC;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,8864
	ctx.r4.s64 = r11.s64 + 8864;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,260(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8a94c
	if (cr6.eq) goto loc_82A8A94C;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8a980
	goto loc_82A8A980;
loc_82A8A94C:
	// lwz r11,264(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 264);
	// lwz r5,244(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 244);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a960
	if (!cr6.lt) goto loc_82A8A960;
	// addi r5,r1,244
	ctx.r5.s64 = ctx.r1.s64 + 244;
loc_82A8A960:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a974
	if (!cr6.lt) goto loc_82A8A974;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8A974:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8A980:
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
	// beq 0x82a8a9a0
	if (cr0.eq) goto loc_82A8A9A0;
	// li r30,19
	r30.s64 = 19;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8A9A0:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// addi r4,r11,8920
	ctx.r4.s64 = r11.s64 + 8920;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,452(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 452);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8a9c8
	if (cr6.eq) goto loc_82A8A9C8;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8a9fc
	goto loc_82A8A9FC;
loc_82A8A9C8:
	// lwz r11,456(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 456);
	// lwz r5,436(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 436);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a9dc
	if (!cr6.lt) goto loc_82A8A9DC;
	// addi r5,r1,436
	ctx.r5.s64 = ctx.r1.s64 + 436;
loc_82A8A9DC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8a9f0
	if (!cr6.lt) goto loc_82A8A9F0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8A9F0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8A9FC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a8ace4
	if (!cr0.eq) goto loc_82A8ACE4;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r4,r11,8832
	ctx.r4.s64 = r11.s64 + 8832;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,324(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 324);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8aa3c
	if (cr6.eq) goto loc_82A8AA3C;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8aa70
	goto loc_82A8AA70;
loc_82A8AA3C:
	// lwz r11,328(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 328);
	// lwz r5,308(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 308);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8aa50
	if (!cr6.lt) goto loc_82A8AA50;
	// addi r5,r1,308
	ctx.r5.s64 = ctx.r1.s64 + 308;
loc_82A8AA50:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8aa64
	if (!cr6.lt) goto loc_82A8AA64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8AA64:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8AA70:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a8ad60
	if (!cr0.eq) goto loc_82A8AD60;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,8700
	ctx.r4.s64 = r11.s64 + 8700;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,516(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 516);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8aab0
	if (cr6.eq) goto loc_82A8AAB0;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8aae4
	goto loc_82A8AAE4;
loc_82A8AAB0:
	// lwz r11,520(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 520);
	// lwz r5,500(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8aac4
	if (!cr6.lt) goto loc_82A8AAC4;
	// addi r5,r1,500
	ctx.r5.s64 = ctx.r1.s64 + 500;
loc_82A8AAC4:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8aad8
	if (!cr6.lt) goto loc_82A8AAD8;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8AAD8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8AAE4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a8af54
	if (cr0.eq) goto loc_82A8AF54;
	// li r30,14
	r30.s64 = 14;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8AB04:
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,388(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 388);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8ab24
	if (cr6.eq) goto loc_82A8AB24;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8ab58
	goto loc_82A8AB58;
loc_82A8AB24:
	// lwz r11,392(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 392);
	// lwz r5,372(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 372);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ab38
	if (!cr6.lt) goto loc_82A8AB38;
	// addi r5,r1,372
	ctx.r5.s64 = ctx.r1.s64 + 372;
loc_82A8AB38:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ab4c
	if (!cr6.lt) goto loc_82A8AB4C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8AB4C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8AB58:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a8ab78
	if (cr0.eq) goto loc_82A8AB78;
loc_82A8AB70:
	// li r30,4
	r30.s64 = 4;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8AB78:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,8892
	ctx.r4.s64 = r11.s64 + 8892;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,580(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 580);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8aba0
	if (cr6.eq) goto loc_82A8ABA0;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8abd4
	goto loc_82A8ABD4;
loc_82A8ABA0:
	// lwz r11,584(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 584);
	// lwz r5,564(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 564);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8abb4
	if (!cr6.lt) goto loc_82A8ABB4;
	// addi r5,r1,564
	ctx.r5.s64 = ctx.r1.s64 + 564;
loc_82A8ABB4:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8abc8
	if (!cr6.lt) goto loc_82A8ABC8;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8ABC8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8ABD4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a8abf4
	if (cr0.eq) goto loc_82A8ABF4;
loc_82A8ABEC:
	// li r30,85
	r30.s64 = 85;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8ABF4:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r4,r11,8864
	ctx.r4.s64 = r11.s64 + 8864;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,644(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 644);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8ac1c
	if (cr6.eq) goto loc_82A8AC1C;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8ac50
	goto loc_82A8AC50;
loc_82A8AC1C:
	// lwz r11,648(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 648);
	// lwz r5,628(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 628);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ac30
	if (!cr6.lt) goto loc_82A8AC30;
	// addi r5,r1,628
	ctx.r5.s64 = ctx.r1.s64 + 628;
loc_82A8AC30:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ac44
	if (!cr6.lt) goto loc_82A8AC44;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8AC44:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8AC50:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a8ac70
	if (cr0.eq) goto loc_82A8AC70;
	// li r30,24
	r30.s64 = 24;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8AC70:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r4,r11,8920
	ctx.r4.s64 = r11.s64 + 8920;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,484(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8ac98
	if (cr6.eq) goto loc_82A8AC98;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8accc
	goto loc_82A8ACCC;
loc_82A8AC98:
	// lwz r11,488(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 488);
	// lwz r5,468(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 468);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8acac
	if (!cr6.lt) goto loc_82A8ACAC;
	// addi r5,r1,468
	ctx.r5.s64 = ctx.r1.s64 + 468;
loc_82A8ACAC:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8acc0
	if (!cr6.lt) goto loc_82A8ACC0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8ACC0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8ACCC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a8acec
	if (cr0.eq) goto loc_82A8ACEC;
loc_82A8ACE4:
	// li r30,67
	r30.s64 = 67;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8ACEC:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,8832
	ctx.r4.s64 = r11.s64 + 8832;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,164(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 164);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8ad14
	if (cr6.eq) goto loc_82A8AD14;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8ad48
	goto loc_82A8AD48;
loc_82A8AD14:
	// lwz r11,168(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r5,148(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ad28
	if (!cr6.lt) goto loc_82A8AD28;
	// addi r5,r1,148
	ctx.r5.s64 = ctx.r1.s64 + 148;
loc_82A8AD28:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ad3c
	if (!cr6.lt) goto loc_82A8AD3C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8AD3C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8AD48:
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
	// beq 0x82a8ad68
	if (cr0.eq) goto loc_82A8AD68;
loc_82A8AD60:
	// li r30,103
	r30.s64 = 103;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8AD68:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,8700
	ctx.r4.s64 = r11.s64 + 8700;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8ad90
	if (cr6.eq) goto loc_82A8AD90;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8adc4
	goto loc_82A8ADC4;
loc_82A8AD90:
	// lwz r11,200(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// lwz r5,180(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ada4
	if (!cr6.lt) goto loc_82A8ADA4;
	// addi r5,r1,180
	ctx.r5.s64 = ctx.r1.s64 + 180;
loc_82A8ADA4:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8adb8
	if (!cr6.lt) goto loc_82A8ADB8;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8ADB8:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8ADC4:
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
	// beq 0x82a8ade4
	if (cr0.eq) goto loc_82A8ADE4;
	// li r30,71
	r30.s64 = 71;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8ADE4:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,8764
	ctx.r4.s64 = r11.s64 + 8764;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,228(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8ae0c
	if (cr6.eq) goto loc_82A8AE0C;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8ae40
	goto loc_82A8AE40;
loc_82A8AE0C:
	// lwz r11,232(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 232);
	// lwz r5,212(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ae20
	if (!cr6.lt) goto loc_82A8AE20;
	// addi r5,r1,212
	ctx.r5.s64 = ctx.r1.s64 + 212;
loc_82A8AE20:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ae34
	if (!cr6.lt) goto loc_82A8AE34;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8AE34:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8AE40:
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
	// beq 0x82a8ae60
	if (cr0.eq) goto loc_82A8AE60;
	// li r30,70
	r30.s64 = 70;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8AE60:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// addi r4,r11,6048
	ctx.r4.s64 = r11.s64 + 6048;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,292(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 292);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8ae88
	if (cr6.eq) goto loc_82A8AE88;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8aebc
	goto loc_82A8AEBC;
loc_82A8AE88:
	// lwz r11,296(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 296);
	// lwz r5,276(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 276);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8ae9c
	if (!cr6.lt) goto loc_82A8AE9C;
	// addi r5,r1,276
	ctx.r5.s64 = ctx.r1.s64 + 276;
loc_82A8AE9C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8aeb0
	if (!cr6.lt) goto loc_82A8AEB0;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8AEB0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8AEBC:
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
	// beq 0x82a8aedc
	if (cr0.eq) goto loc_82A8AEDC;
	// li r30,100
	r30.s64 = 100;
	// b 0x82a8af54
	goto loc_82A8AF54;
loc_82A8AEDC:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,8732
	ctx.r4.s64 = r11.s64 + 8732;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,356(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 356);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a8af04
	if (cr6.eq) goto loc_82A8AF04;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a8af38
	goto loc_82A8AF38;
loc_82A8AF04:
	// lwz r11,360(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 360);
	// lwz r5,340(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 340);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8af18
	if (!cr6.lt) goto loc_82A8AF18;
	// addi r5,r1,340
	ctx.r5.s64 = ctx.r1.s64 + 340;
loc_82A8AF18:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a8af2c
	if (!cr6.lt) goto loc_82A8AF2C;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_82A8AF2C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A8AF38:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a8af54
	if (cr0.eq) goto loc_82A8AF54;
	// li r30,68
	r30.s64 = 68;
loc_82A8AF54:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lfs f1,22524(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 22524);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a85118
	sub_82A85118(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,31236
	ctx.r4.s64 = r11.s64 + 31236;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r4,r11,31168
	ctx.r4.s64 = r11.s64 + 31168;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,752
	ctx.r4.s64 = ctx.r1.s64 + 752;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r1,784
	ctx.r4.s64 = ctx.r1.s64 + 784;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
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
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// b 0x82a8b02c
	goto loc_82A8B02C;
loc_82A8B024:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a178d0
	sub_82A178D0(ctx, base);
loc_82A8B02C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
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
	// addi r1,r1,912
	ctx.r1.s64 = ctx.r1.s64 + 912;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B06708) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r25,r7
	r25.u64 = ctx.r7.u64;
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82b06774
	if (cr6.eq) goto loc_82B06774;
	// lwz r8,52(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// lwz r11,1092(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 1092);
	// cmpw cr6,r6,r11
	cr6.compare<int32_t>(ctx.r6.s32, r11.s32, xer);
	// ble cr6,0x82b06750
	if (!cr6.gt) goto loc_82B06750;
	// li r3,76
	ctx.r3.s64 = 76;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82B06750:
	// lis r11,0
	r11.s64 = 0;
	// ori r10,r11,38288
	ctx.r10.u64 = r11.u64 | 38288;
	// lwzx r11,r8,r10
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	// cmpwi cr6,r11,7
	cr6.compare<int32_t>(r11.s32, 7, xer);
	// bne cr6,0x82b06780
	if (!cr6.eq) goto loc_82B06780;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// blt cr6,0x82b06774
	if (cr6.lt) goto loc_82B06774;
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// blt cr6,0x82b06794
	if (cr6.lt) goto loc_82B06794;
loc_82B06774:
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82B06780:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// blt cr6,0x82b06774
	if (cr6.lt) goto loc_82B06774;
	// lwz r10,1096(r8)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + 1096);
	// cmpw cr6,r30,r10
	cr6.compare<int32_t>(r30.s32, ctx.r10.s32, xer);
	// bge cr6,0x82b06774
	if (!cr6.lt) goto loc_82B06774;
loc_82B06794:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, xer);
	// bgt cr6,0x82b068a8
	if (cr6.gt) goto loc_82B068A8;
	// mtctr r11
	ctr.u64 = r11.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bdzf 4*cr6+eq,0x82b067d4
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82B067D4;
	// bdzf 4*cr6+eq,0x82b067f0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82B067F0;
	// bdzf 4*cr6+eq,0x82b06830
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82B06830;
	// bdzf 4*cr6+eq,0x82b06864
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82B06864;
	// bdzf 4*cr6+eq,0x82b068a0
	--ctr.u64;
	if (ctr.u32 == 0 && !cr6.eq) goto loc_82B068A0;
	// bne cr6,0x82b06864
	if (!cr6.eq) goto loc_82B06864;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
loc_82B067C8:
	// li r3,38
	ctx.r3.s64 = 38;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82B067D4:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// li r3,38
	ctx.r3.s64 = 38;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82B067F0:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82b06810
	if (cr6.eq) goto loc_82B06810;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// beq cr6,0x82b06810
	if (cr6.eq) goto loc_82B06810;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// beq cr6,0x82b06818
	if (cr6.eq) goto loc_82B06818;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(r30.s32, 5, xer);
	// bne cr6,0x82b067c8
	if (!cr6.eq) goto loc_82B067C8;
loc_82B06810:
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// bne cr6,0x82b06820
	if (!cr6.eq) goto loc_82B06820;
loc_82B06818:
	// li r30,2
	r30.s64 = 2;
	// b 0x82b068a8
	goto loc_82B068A8;
loc_82B06820:
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(r30.s32, 5, xer);
	// bne cr6,0x82b068a8
	if (!cr6.eq) goto loc_82B068A8;
	// li r30,3
	r30.s64 = 3;
	// b 0x82b068a8
	goto loc_82B068A8;
loc_82B06830:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(r30.s32, 5, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// li r3,38
	ctx.r3.s64 = 38;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82B06864:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,4
	cr6.compare<int32_t>(r30.s32, 4, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(r30.s32, 5, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// cmpwi cr6,r30,3
	cr6.compare<int32_t>(r30.s32, 3, xer);
	// beq cr6,0x82b068a8
	if (cr6.eq) goto loc_82B068A8;
	// li r3,38
	ctx.r3.s64 = 38;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82B068A0:
	// cmpwi cr6,r30,7
	cr6.compare<int32_t>(r30.s32, 7, xer);
	// bgt cr6,0x82b067c8
	if (cr6.gt) goto loc_82B067C8;
loc_82B068A8:
	// li r10,8
	ctx.r10.s64 = 8;
	// addi r11,r1,72
	r11.s64 = ctx.r1.s64 + 72;
	// li r9,0
	ctx.r9.s64 = 0;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82B068B8:
	// stdu r9,8(r11)
	ea = 8 + r11.u32;
	REX_STORE_U64(ea, ctx.r9.u64);
	r11.u32 = ea;
	// bdnz 0x82b068b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B068B8;
	// lwz r11,256(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 256);
	// addi r31,r29,256
	r31.s64 = r29.s64 + 256;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b068f8
	if (!cr6.eq) goto loc_82B068F8;
	// addis r3,r8,1
	ctx.r3.s64 = ctx.r8.s64 + 65536;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r3,-27272
	ctx.r3.s64 = ctx.r3.s64 + -27272;
	// bl 0x82b2b418
	sub_82B2B418(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b068f8
	if (!cr6.eq) goto loc_82B068F8;
	// li r3,43
	ctx.r3.s64 = 43;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82B068F8:
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// li r11,0
	r11.s64 = 0;
	// cmpwi cr6,r27,4
	cr6.compare<int32_t>(r27.s32, 4, xer);
	// lfs f12,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f13.f64 = double(temp.f32);
	// blt cr6,0x82b06a58
	if (cr6.lt) goto loc_82B06A58;
	// addi r10,r27,-4
	ctx.r10.s64 = r27.s64 + -4;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r10,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// subf r6,r28,r7
	ctx.r6.u64 = ctx.r7.u64 - r28.u64;
	// addi r9,r1,84
	ctx.r9.s64 = ctx.r1.s64 + 84;
	// addi r10,r28,8
	ctx.r10.s64 = r28.s64 + 8;
	// subf r7,r28,r5
	ctx.r7.u64 = ctx.r5.u64 - r28.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82B0693C:
	// lfs f0,-8(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -8);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82b06950
	if (!cr6.lt) goto loc_82B06950;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x82b0695c
	goto loc_82B0695C;
loc_82B06950:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x82b0695c
	if (!cr6.gt) goto loc_82B0695C;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_82B0695C:
	// lwz r8,52(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 52);
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r4,1092(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 1092);
	// mullw r8,r4,r30
	ctx.r8.s64 = int64_t(ctx.r4.s32) * int64_t(r30.s32);
	// add r3,r8,r11
	ctx.r3.u64 = ctx.r8.u64 + r11.u64;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r8,r5
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// stfs f0,-4(r9)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + -4, temp.u32);
	// lfs f0,-4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82b06990
	if (!cr6.lt) goto loc_82B06990;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x82b0699c
	goto loc_82B0699C;
loc_82B06990:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x82b0699c
	if (!cr6.gt) goto loc_82B0699C;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_82B0699C:
	// lwz r8,52(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 52);
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r4,1092(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 1092);
	// mullw r8,r4,r30
	ctx.r8.s64 = int64_t(ctx.r4.s32) * int64_t(r30.s32);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// addi r3,r8,1
	ctx.r3.s64 = ctx.r8.s64 + 1;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r8,r5
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// stfs f0,0(r9)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// lfs f0,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82b069d4
	if (!cr6.lt) goto loc_82B069D4;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x82b069e0
	goto loc_82B069E0;
loc_82B069D4:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x82b069e0
	if (!cr6.gt) goto loc_82B069E0;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_82B069E0:
	// lwz r8,52(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 52);
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r4,1092(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 1092);
	// mullw r8,r4,r30
	ctx.r8.s64 = int64_t(ctx.r4.s32) * int64_t(r30.s32);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// addi r3,r8,2
	ctx.r3.s64 = ctx.r8.s64 + 2;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r8,r5
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// stfsx f0,r6,r10
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r6.u32 + ctx.r10.u32, temp.u32);
	// lfs f0,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82b06a18
	if (!cr6.lt) goto loc_82B06A18;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x82b06a24
	goto loc_82B06A24;
loc_82B06A18:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x82b06a24
	if (!cr6.gt) goto loc_82B06A24;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_82B06A24:
	// lwz r8,52(r29)
	ctx.r8.u64 = REX_LOAD_U32(r29.u32 + 52);
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// lwz r5,0(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r4,1092(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 1092);
	// mullw r8,r4,r30
	ctx.r8.s64 = int64_t(ctx.r4.s32) * int64_t(r30.s32);
	// add r8,r8,r11
	ctx.r8.u64 = ctx.r8.u64 + r11.u64;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r3,r8,3
	ctx.r3.s64 = ctx.r8.s64 + 3;
	// rlwinm r8,r3,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r8,r5
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r8.u32 + ctx.r5.u32, temp.u32);
	// stfsx f0,r7,r10
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + ctx.r10.u32, temp.u32);
	// addi r10,r10,16
	ctx.r10.s64 = ctx.r10.s64 + 16;
	// bdnz 0x82b0693c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B0693C;
loc_82B06A58:
	// cmpw cr6,r11,r27
	cr6.compare<int32_t>(r11.s32, r27.s32, xer);
	// bge cr6,0x82b06ac8
	if (!cr6.lt) goto loc_82B06AC8;
	// subf r7,r11,r27
	ctx.r7.u64 = r27.u64 - r11.u64;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// subf r8,r6,r28
	ctx.r8.u64 = r28.u64 - ctx.r6.u64;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82B06A7C:
	// lfsx f0,r8,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82b06a90
	if (!cr6.lt) goto loc_82B06A90;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
	// b 0x82b06a9c
	goto loc_82B06A9C;
loc_82B06A90:
	// fcmpu cr6,f0,f12
	ctx.fpscr.disableFlushMode();
	cr6.compare(f0.f64, ctx.f12.f64);
	// ble cr6,0x82b06a9c
	if (!cr6.gt) goto loc_82B06A9C;
	// fmr f0,f12
	f0.f64 = ctx.f12.f64;
loc_82B06A9C:
	// lwz r9,52(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 52);
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r6,1092(r9)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r9.u32 + 1092);
	// mullw r9,r6,r30
	ctx.r9.s64 = int64_t(ctx.r6.s32) * int64_t(r30.s32);
	// add r5,r9,r11
	ctx.r5.u64 = ctx.r9.u64 + r11.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// stfsx f0,r4,r7
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + ctx.r7.u32, temp.u32);
	// stfs f0,0(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 0, temp.u32);
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// bdnz 0x82b06a7c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B06A7C;
loc_82B06AC8:
	// lwz r11,60(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 60);
	// li r10,2
	ctx.r10.s64 = 2;
	// addi r31,r29,60
	r31.s64 = r29.s64 + 60;
	// stw r10,72(r29)
	REX_STORE_U32(r29.u32 + 72, ctx.r10.u32);
	// lwz r9,32(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 32);
	// rlwinm r8,r9,0,27,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// beq cr6,0x82b06af4
	if (cr6.eq) goto loc_82B06AF4;
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
loc_82B06AF4:
	// clrlwi r11,r25,24
	r11.u64 = r25.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b06b50
	if (cr6.eq) goto loc_82B06B50;
	// lwz r11,56(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 56);
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x82b06b50
	if (!cr6.gt) goto loc_82B06B50;
loc_82B06B10:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,76(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// bne cr6,0x82b06b3c
	if (!cr6.eq) goto loc_82B06B3C;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
loc_82B06B3C:
	// lwz r11,56(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 56);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// cmpw cr6,r28,r11
	cr6.compare<int32_t>(r28.s32, r11.s32, xer);
	// blt cr6,0x82b06b10
	if (cr6.lt) goto loc_82B06B10;
loc_82B06B50:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82B57E20) {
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
	// lis r11,-32245
	r11.s64 = -2113208320;
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// addi r10,r11,-5000
	ctx.r10.s64 = r11.s64 + -5000;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// bl 0x82b99c28
	sub_82B99C28(ctx, base);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// li r11,0
	r11.s64 = 0;
	// lfs f0,26640(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26640);
	f0.f64 = double(temp.f32);
	// li r10,255
	ctx.r10.s64 = 255;
	// stfs f0,128(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 128, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stfs f0,132(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 132, temp.u32);
	// stfs f0,136(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 136, temp.u32);
	// lfs f0,-32368(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -32368);
	f0.f64 = double(temp.f32);
	// stfs f0,140(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 140, temp.u32);
	// stfs f0,144(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 144, temp.u32);
	// stfs f0,148(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 148, temp.u32);
	// stw r10,172(r31)
	REX_STORE_U32(r31.u32 + 172, ctx.r10.u32);
	// lfs f0,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stw r10,176(r31)
	REX_STORE_U32(r31.u32 + 176, ctx.r10.u32);
	// lfs f13,22524(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 22524);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,184(r31)
	REX_STORE_U32(r31.u32 + 184, r11.u32);
	// stfs f0,168(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 168, temp.u32);
	// stw r11,188(r31)
	REX_STORE_U32(r31.u32 + 188, r11.u32);
	// stfs f0,180(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 180, temp.u32);
	// stw r11,192(r31)
	REX_STORE_U32(r31.u32 + 192, r11.u32);
	// stw r11,196(r31)
	REX_STORE_U32(r31.u32 + 196, r11.u32);
	// addi r10,r31,128
	ctx.r10.s64 = r31.s64 + 128;
	// stw r11,200(r31)
	REX_STORE_U32(r31.u32 + 200, r11.u32);
	// stw r11,204(r31)
	REX_STORE_U32(r31.u32 + 204, r11.u32);
	// stfs f13,208(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 208, temp.u32);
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

DEFINE_REX_FUNC(sub_82B6AE08) {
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
	// stwu r1,-640(r1)
	ea = -640 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r6,684(r1)
	REX_STORE_U32(ctx.r1.u32 + 684, ctx.r6.u32);
	// mr r17,r4
	r17.u64 = ctx.r4.u64;
	// stw r7,692(r1)
	REX_STORE_U32(ctx.r1.u32 + 692, ctx.r7.u32);
	// mr r18,r5
	r18.u64 = ctx.r5.u64;
	// mr r27,r6
	r27.u64 = ctx.r6.u64;
	// mr r14,r7
	r14.u64 = ctx.r7.u64;
	// mr r30,r8
	r30.u64 = ctx.r8.u64;
	// mr r29,r9
	r29.u64 = ctx.r9.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82b6ae90
	if (!cr6.eq) goto loc_82B6AE90;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82b6ae7c
	if (cr6.eq) goto loc_82B6AE7C;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r6,r10,-3684
	ctx.r6.s64 = ctx.r10.s64 + -3684;
	// addi r5,r9,-3728
	ctx.r5.s64 = ctx.r9.s64 + -3728;
	// li r7,997
	ctx.r7.s64 = 997;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B6AE7C:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b8c
	// b 0x82a90f30
	return;
loc_82B6AE90:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// cmplwi cr6,r14,0
	cr6.compare<uint32_t>(r14.u32, 0, xer);
	// addi r28,r11,-3684
	r28.s64 = r11.s64 + -3684;
	// beq cr6,0x82b6af7c
	if (cr6.eq) goto loc_82B6AF7C;
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b6af7c
	if (cr6.eq) goto loc_82B6AF7C;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x82b6b9c0
	sub_82B6B9C0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(r11.u32, 80, xer);
	// bne cr6,0x82b6afd4
	if (!cr6.eq) goto loc_82B6AFD4;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x82b6b9c0
	sub_82B6B9C0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,77
	cr6.compare<uint32_t>(r11.u32, 77, xer);
	// bne cr6,0x82b6afd4
	if (!cr6.eq) goto loc_82B6AFD4;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x82b6b9c0
	sub_82B6B9C0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,65
	cr6.compare<uint32_t>(r11.u32, 65, xer);
	// bne cr6,0x82b6afd4
	if (!cr6.eq) goto loc_82B6AFD4;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x82b6b9c0
	sub_82B6B9C0(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,80
	cr6.compare<uint32_t>(r11.u32, 80, xer);
	// bne cr6,0x82b6afd4
	if (!cr6.eq) goto loc_82B6AFD4;
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x82b6b9f8
	sub_82B6B9F8(ctx, base);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// beq cr6,0x82b6af54
	if (cr6.eq) goto loc_82B6AF54;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82b6af40
	if (cr6.eq) goto loc_82B6AF40;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r6,r10,-3684
	ctx.r6.s64 = ctx.r10.s64 + -3684;
	// addi r5,r9,-3800
	ctx.r5.s64 = ctx.r9.s64 + -3800;
	// li r7,1015
	ctx.r7.s64 = 1015;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B6AF40:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b8c
	// b 0x82a90f30
	return;
loc_82B6AF54:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r7,r11,-3868
	ctx.r7.s64 = r11.s64 + -3868;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1019
	ctx.r5.s64 = 1019;
	// li r3,206
	ctx.r3.s64 = 206;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
	// mr r3,r14
	ctx.r3.u64 = r14.u64;
	// bl 0x82b6b9f8
	sub_82B6B9F8(ctx, base);
	// mr r18,r3
	r18.u64 = ctx.r3.u64;
loc_82B6AF7C:
	// addi r5,r17,128
	ctx.r5.s64 = r17.s64 + 128;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b6a628
	sub_82B6A628(ctx, base);
	// clrlwi r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	// stw r17,112(r31)
	REX_STORE_U32(r31.u32 + 112, r17.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b6b01c
	if (cr6.eq) goto loc_82B6B01C;
	// mr r5,r14
	ctx.r5.u64 = r14.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b6a870
	sub_82B6A870(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b6b01c
	if (cr6.eq) goto loc_82B6B01C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b6ab90
	sub_82B6AB90(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b8c
	// b 0x82a90f30
	return;
loc_82B6AFD4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82b6b008
	if (cr6.eq) goto loc_82B6B008;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r6,r10,-3684
	ctx.r6.s64 = ctx.r10.s64 + -3684;
	// addi r5,r9,-3932
	ctx.r5.s64 = ctx.r9.s64 + -3932;
	// li r7,1008
	ctx.r7.s64 = 1008;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B6B008:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b8c
	// b 0x82a90f30
	return;
loc_82B6B01C:
	// li r11,-1
	r11.s64 = -1;
	// li r16,0
	r16.s64 = 0;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// mr r20,r16
	r20.u64 = r16.u64;
	// bl 0x82b70800
	sub_82B70800(ctx, base);
	// lwz r10,4(r17)
	ctx.r10.u64 = REX_LOAD_U32(r17.u32 + 4);
	// lwz r9,8(r17)
	ctx.r9.u64 = REX_LOAD_U32(r17.u32 + 8);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r5,12(r17)
	ctx.r5.u64 = REX_LOAD_U32(r17.u32 + 12);
	// lwz r4,16(r17)
	ctx.r4.u64 = REX_LOAD_U32(r17.u32 + 16);
	// stw r10,204(r1)
	REX_STORE_U32(ctx.r1.u32 + 204, ctx.r10.u32);
	// stw r9,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, ctx.r9.u32);
	// bl 0x82b708e8
	sub_82B708E8(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82b702a0
	sub_82B702A0(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// addi r8,r1,192
	ctx.r8.s64 = ctx.r1.s64 + 192;
	// stb r16,153(r1)
	REX_STORE_U8(ctx.r1.u32 + 153, r16.u8);
	// li r7,34
	ctx.r7.s64 = 34;
	// stb r11,152(r1)
	REX_STORE_U8(ctx.r1.u32 + 152, r11.u8);
	// stw r8,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r8.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stw r11,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r11.u32);
	// stw r7,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r7.u32);
	// stb r16,154(r1)
	REX_STORE_U8(ctx.r1.u32 + 154, r16.u8);
	// stb r16,155(r1)
	REX_STORE_U8(ctx.r1.u32 + 155, r16.u8);
	// bl 0x82b7fec8
	sub_82B7FEC8(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82b7ffd8
	sub_82B7FFD8(ctx, base);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// bne cr6,0x82b6b0f8
	if (!cr6.eq) goto loc_82B6B0F8;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82b6b0d4
	if (cr6.eq) goto loc_82B6B0D4;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r10,-3984
	ctx.r5.s64 = ctx.r10.s64 + -3984;
	// li r7,1093
	ctx.r7.s64 = 1093;
	// li r4,4
	ctx.r4.s64 = 4;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B6B0D4:
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82b7ff98
	sub_82B7FF98(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b8c
	// b 0x82a90f30
	return;
loc_82B6B0F8:
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82b7fe90
	sub_82B7FE90(ctx, base);
	// lis r15,-31961
	r15.s64 = -2094596096;
	// mullw r11,r18,r18
	r11.s64 = int64_t(r18.s32) * int64_t(r18.s32);
	// lwz r3,13460(r15)
	ctx.r3.u64 = REX_LOAD_U32(r15.u32 + 13460);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mullw r30,r11,r18
	r30.s64 = int64_t(r11.s32) * int64_t(r18.s32);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// mr r21,r16
	r21.u64 = r16.u64;
	// cmpwi cr6,r18,0
	cr6.compare<int32_t>(r18.s32, 0, xer);
	// ble cr6,0x82b6b764
	if (!cr6.gt) goto loc_82B6B764;
	// addi r23,r18,-1
	r23.s64 = r18.s64 + -1;
loc_82B6B148:
	// clrldi r11,r21,32
	r11.u64 = r21.u64 & 0xFFFFFFFF;
	// mr r22,r16
	r22.u64 = r16.u64;
	// std r11,296(r1)
	REX_STORE_U64(ctx.r1.u32 + 296, r11.u64);
	// lfd f0,296(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 296);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// frsp f27,f13
	f27.f64 = double(float(ctx.f13.f64));
loc_82B6B160:
	// clrldi r11,r22,32
	r11.u64 = r22.u64 & 0xFFFFFFFF;
	// mr r24,r16
	r24.u64 = r16.u64;
	// std r11,336(r1)
	REX_STORE_U64(ctx.r1.u32 + 336, r11.u64);
	// lfd f0,336(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 336);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// rlwinm r19,r20,2,0,29
	r19.u64 = __builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 2) & 0xFFFFFFFC;
	// frsp f28,f13
	f28.f64 = double(float(ctx.f13.f64));
loc_82B6B17C:
	// clrldi r10,r24,32
	ctx.r10.u64 = r24.u64 & 0xFFFFFFFF;
	// lfs f0,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	f0.f64 = double(temp.f32);
	// lfs f13,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f13.f64 = double(temp.f32);
	// lbzx r11,r28,r20
	r11.u64 = REX_LOAD_U8(r28.u32 + r20.u32);
	// std r10,280(r1)
	REX_STORE_U64(ctx.r1.u32 + 280, ctx.r10.u64);
	// lfd f12,280(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 280);
	// fcfid f11,f12
	ctx.f11.f64 = double(ctx.f12.s64);
	// lfs f10,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// frsp f9,f11
	ctx.f9.f64 = double(float(ctx.f11.f64));
	// lfs f8,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f7.f64 = double(temp.f32);
	// fmsubs f6,f10,f28,f8
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, f28.f64, -ctx.f8.f64)));
	// lfs f5,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f5.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// fmsubs f4,f27,f7,f5
	ctx.f4.f64 = double(float(std::fma(f27.f64, ctx.f7.f64, -ctx.f5.f64)));
	// lfs f3,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f1.f64 = double(temp.f32);
	// fmsubs f0,f9,f0,f13
	f0.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, -ctx.f13.f64)));
	// fadds f31,f6,f2
	f31.f64 = double(float(ctx.f6.f64 + ctx.f2.f64));
	// fadds f30,f4,f1
	f30.f64 = double(float(ctx.f4.f64 + ctx.f1.f64));
	// fadds f29,f0,f3
	f29.f64 = double(float(f0.f64 + ctx.f3.f64));
	// bne cr6,0x82b6b204
	if (!cr6.eq) goto loc_82B6B204;
	// stfs f29,96(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// li r5,3
	ctx.r5.s64 = 3;
	// stfs f31,100(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stfs f30,104(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x82b68b78
	sub_82B68B78(ctx, base);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stbx r11,r28,r20
	REX_STORE_U8(r28.u32 + r20.u32, r11.u8);
	// b 0x82b6b210
	goto loc_82B6B210;
loc_82B6B204:
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r30,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r30.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82B6B210:
	// stfs f29,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// addi r7,r1,88
	ctx.r7.s64 = ctx.r1.s64 + 88;
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// li r6,0
	ctx.r6.s64 = 0;
	// stfs f30,120(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82b7fea8
	sub_82B7FEA8(ctx, base);
	// clrlwi r27,r30,24
	r27.u64 = r30.u32 & 0xFF;
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x82b6b24c
	if (cr6.eq) goto loc_82B6B24C;
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// lwz r10,424(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 424);
	// stwx r10,r11,r19
	REX_STORE_U32(r11.u32 + r19.u32, ctx.r10.u32);
loc_82B6B24C:
	// lfs f0,412(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 412);
	f0.f64 = double(temp.f32);
	// lfs f13,64(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f13.f64 = double(temp.f32);
	// fmr f26,f0
	f26.f64 = f0.f64;
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x82a943e8
	sub_82A943E8(ctx, base);
	// frsp f12,f1
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f1.f64));
	// lfs f11,68(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f1,f26,f11
	ctx.f1.f64 = double(float(f26.f64 * ctx.f11.f64));
	// fctiwz f10,f12
	ctx.f10.s64 = rex::ppc::fctiwz(ctx.f12.f64);
	// stfd f10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f10.u64);
	// lwz r30,84(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82a943e8
	sub_82A943E8(ctx, base);
	// frsp f9,f1
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f1.f64));
	// lfs f8,72(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 72);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f1,f8,f26
	ctx.f1.f64 = double(float(ctx.f8.f64 * f26.f64));
	// fctiwz f7,f9
	ctx.f7.s64 = rex::ppc::fctiwz(ctx.f9.f64);
	// stfd f7,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f7.u64);
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82a943e8
	sub_82A943E8(ctx, base);
	// frsp f6,f1
	ctx.fpscr.disableFlushMode();
	ctx.f6.f64 = double(float(ctx.f1.f64));
	// subf r9,r29,r22
	ctx.r9.u64 = r22.u64 - r29.u64;
	// subf r8,r30,r24
	ctx.r8.u64 = r24.u64 - r30.u64;
	// fmuls f0,f26,f26
	f0.f64 = double(float(f26.f64 * f26.f64));
	// rlwinm r10,r9,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// rlwinm r11,r8,1,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0x1;
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// addi r6,r11,-1
	ctx.r6.s64 = r11.s64 + -1;
	// add r3,r30,r24
	ctx.r3.u64 = r30.u64 + r24.u64;
	// and r4,r6,r8
	ctx.r4.u64 = ctx.r6.u64 & ctx.r8.u64;
	// and r26,r7,r9
	r26.u64 = ctx.r7.u64 & ctx.r9.u64;
	// cmpw cr6,r3,r23
	cr6.compare<int32_t>(ctx.r3.s32, r23.s32, xer);
	// fctiwz f5,f6
	ctx.f5.s64 = rex::ppc::fctiwz(ctx.f6.f64);
	// stfd f5,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f5.u64);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// subf r5,r10,r21
	ctx.r5.u64 = r21.u64 - ctx.r10.u64;
	// rlwinm r11,r5,1,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0x1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// and r11,r11,r5
	r11.u64 = r11.u64 & ctx.r5.u64;
	// ble cr6,0x82b6b2ec
	if (!cr6.gt) goto loc_82B6B2EC;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
loc_82B6B2EC:
	// add r29,r29,r22
	r29.u64 = r29.u64 + r22.u64;
	// cmpw cr6,r29,r23
	cr6.compare<int32_t>(r29.s32, r23.s32, xer);
	// ble cr6,0x82b6b2fc
	if (!cr6.gt) goto loc_82B6B2FC;
	// mr r29,r23
	r29.u64 = r23.u64;
loc_82B6B2FC:
	// add r25,r10,r21
	r25.u64 = ctx.r10.u64 + r21.u64;
	// cmpw cr6,r25,r23
	cr6.compare<int32_t>(r25.s32, r23.s32, xer);
	// ble cr6,0x82b6b30c
	if (!cr6.gt) goto loc_82B6B30C;
	// mr r25,r23
	r25.u64 = r23.u64;
loc_82B6B30C:
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// cmpw cr6,r11,r25
	cr6.compare<int32_t>(r11.s32, r25.s32, xer);
	// bgt cr6,0x82b6b734
	if (cr6.gt) goto loc_82B6B734;
loc_82B6B318:
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// cmpw cr6,r26,r29
	cr6.compare<int32_t>(r26.s32, r29.s32, xer);
	// mullw r30,r11,r6
	r30.s64 = int64_t(r11.s32) * int64_t(ctx.r6.s32);
	// bgt cr6,0x82b6b724
	if (cr6.gt) goto loc_82B6B724;
loc_82B6B32C:
	// lwz r11,88(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 88);
	// mr r8,r4
	ctx.r8.u64 = ctx.r4.u64;
	// cmpw cr6,r4,r3
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r3.s32, xer);
	// mullw r5,r11,r7
	ctx.r5.s64 = int64_t(r11.s32) * int64_t(ctx.r7.s32);
	// bgt cr6,0x82b6b718
	if (cr6.gt) goto loc_82B6B718;
	// subf r11,r4,r3
	r11.u64 = ctx.r3.u64 - ctx.r4.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// cmpwi cr6,r11,4
	cr6.compare<int32_t>(r11.s32, 4, xer);
	// blt cr6,0x82b6b640
	if (cr6.lt) goto loc_82B6B640;
	// subf r11,r4,r3
	r11.u64 = ctx.r3.u64 - ctx.r4.u64;
	// add r10,r5,r30
	ctx.r10.u64 = ctx.r5.u64 + r30.u64;
	// addi r9,r11,-3
	ctx.r9.s64 = r11.s64 + -3;
	// add r11,r10,r4
	r11.u64 = ctx.r10.u64 + ctx.r4.u64;
	// rlwinm r10,r9,30,2,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x3FFFFFFF;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r4,2
	ctx.r9.s64 = ctx.r4.s64 + 2;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82B6B378:
	// lbz r10,-1(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + -1);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b6b424
	if (!cr6.eq) goto loc_82B6B424;
	// clrldi r10,r6,32
	ctx.r10.u64 = ctx.r6.u64 & 0xFFFFFFFF;
	// lfs f13,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// clrldi r14,r7,32
	r14.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// lfs f12,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// std r10,312(r1)
	REX_STORE_U64(ctx.r1.u32 + 312, ctx.r10.u64);
	// clrldi r10,r8,32
	ctx.r10.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// lfd f11,312(r1)
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 312);
	// std r14,344(r1)
	REX_STORE_U64(ctx.r1.u32 + 344, r14.u64);
	// std r10,328(r1)
	REX_STORE_U64(ctx.r1.u32 + 328, ctx.r10.u64);
	// lfd f9,328(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 328);
	// lfd f6,344(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + 344);
	// fcfid f4,f6
	ctx.f4.f64 = double(ctx.f6.s64);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// lfs f10,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f10.f64 = double(temp.f32);
	// fcfid f2,f11
	ctx.f2.f64 = double(ctx.f11.s64);
	// lfs f7,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f7.f64 = double(temp.f32);
	// lfs f3,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// lfs f11,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f9.f64 = double(temp.f32);
	// lfs f1,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// frsp f5,f8
	ctx.f5.f64 = double(float(ctx.f8.f64));
	// lfs f8,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f8.f64 = double(temp.f32);
	// fmsubs f6,f5,f13,f12
	ctx.f6.f64 = double(float(std::fma(ctx.f5.f64, ctx.f13.f64, -ctx.f12.f64)));
	// frsp f5,f4
	ctx.f5.f64 = double(float(ctx.f4.f64));
	// frsp f4,f2
	ctx.f4.f64 = double(float(ctx.f2.f64));
	// fadds f2,f6,f10
	ctx.f2.f64 = double(float(ctx.f6.f64 + ctx.f10.f64));
	// fmsubs f13,f5,f7,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f5.f64, ctx.f7.f64, -ctx.f3.f64)));
	// fmsubs f12,f4,f11,f9
	ctx.f12.f64 = double(float(std::fma(ctx.f4.f64, ctx.f11.f64, -ctx.f9.f64)));
	// fsubs f11,f2,f29
	ctx.f11.f64 = double(float(ctx.f2.f64 - f29.f64));
	// fadds f10,f13,f1
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// fadds f9,f12,f8
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f8.f64));
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fsubs f7,f10,f31
	ctx.f7.f64 = double(float(ctx.f10.f64 - f31.f64));
	// fsubs f6,f9,f30
	ctx.f6.f64 = double(float(ctx.f9.f64 - f30.f64));
	// fmadds f5,f7,f7,f8
	ctx.f5.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f8.f64)));
	// fmadds f4,f6,f6,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f5.f64)));
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// bge cr6,0x82b6b424
	if (!cr6.lt) goto loc_82B6B424;
	// addi r10,r27,1
	ctx.r10.s64 = r27.s64 + 1;
	// stb r10,-1(r11)
	REX_STORE_U8(r11.u32 + -1, ctx.r10.u8);
loc_82B6B424:
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b6b4d4
	if (!cr6.eq) goto loc_82B6B4D4;
	// addi r10,r9,-1
	ctx.r10.s64 = ctx.r9.s64 + -1;
	// lfs f9,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f6.f64 = double(temp.f32);
	// clrldi r14,r6,32
	r14.u64 = ctx.r6.u64 & 0xFFFFFFFF;
	// clrldi r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// lfs f2,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f2.f64 = double(temp.f32);
	// std r14,352(r1)
	REX_STORE_U64(ctx.r1.u32 + 352, r14.u64);
	// lfs f13,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// std r10,304(r1)
	REX_STORE_U64(ctx.r1.u32 + 304, ctx.r10.u64);
	// clrldi r10,r7,32
	ctx.r10.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// lfd f5,304(r1)
	ctx.f5.u64 = REX_LOAD_U64(ctx.r1.u32 + 304);
	// std r10,240(r1)
	REX_STORE_U64(ctx.r1.u32 + 240, ctx.r10.u64);
	// lfd f8,240(r1)
	ctx.f8.u64 = REX_LOAD_U64(ctx.r1.u32 + 240);
	// lfs f12,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// lfd f10,352(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 352);
	// fcfid f1,f10
	ctx.f1.f64 = double(ctx.f10.s64);
	// fcfid f7,f8
	ctx.f7.f64 = double(ctx.f8.s64);
	// lfs f11,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// fcfid f3,f5
	ctx.f3.f64 = double(ctx.f5.s64);
	// lfs f10,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f8.f64 = double(temp.f32);
	// frsp f4,f7
	ctx.f4.f64 = double(float(ctx.f7.f64));
	// lfs f7,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// frsp f5,f3
	ctx.f5.f64 = double(float(ctx.f3.f64));
	// fmsubs f6,f4,f9,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f4.f64, ctx.f9.f64, -ctx.f6.f64)));
	// frsp f4,f1
	ctx.f4.f64 = double(float(ctx.f1.f64));
	// fadds f3,f6,f2
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f2.f64));
	// fmsubs f2,f5,f13,f12
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, ctx.f13.f64, -ctx.f12.f64)));
	// fmsubs f1,f4,f10,f8
	ctx.f1.f64 = double(float(std::fma(ctx.f4.f64, ctx.f10.f64, -ctx.f8.f64)));
	// fsubs f13,f3,f31
	ctx.f13.f64 = double(float(ctx.f3.f64 - f31.f64));
	// fadds f12,f2,f11
	ctx.f12.f64 = double(float(ctx.f2.f64 + ctx.f11.f64));
	// fadds f11,f1,f7
	ctx.f11.f64 = double(float(ctx.f1.f64 + ctx.f7.f64));
	// fsubs f10,f12,f29
	ctx.f10.f64 = double(float(ctx.f12.f64 - f29.f64));
	// fsubs f9,f11,f30
	ctx.f9.f64 = double(float(ctx.f11.f64 - f30.f64));
	// fmuls f8,f10,f10
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f7,f13,f13,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f8.f64)));
	// fmadds f6,f9,f9,f7
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f7.f64)));
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, f0.f64);
	// bge cr6,0x82b6b4d4
	if (!cr6.lt) goto loc_82B6B4D4;
	// addi r10,r27,1
	ctx.r10.s64 = r27.s64 + 1;
	// stb r10,0(r11)
	REX_STORE_U8(r11.u32 + 0, ctx.r10.u8);
loc_82B6B4D4:
	// lbz r10,1(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 1);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b6b580
	if (!cr6.eq) goto loc_82B6B580;
	// clrldi r10,r9,32
	ctx.r10.u64 = ctx.r9.u64 & 0xFFFFFFFF;
	// lfs f8,80(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f8.f64 = double(temp.f32);
	// clrldi r14,r6,32
	r14.u64 = ctx.r6.u64 & 0xFFFFFFFF;
	// lfs f2,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f2.f64 = double(temp.f32);
	// std r10,216(r1)
	REX_STORE_U64(ctx.r1.u32 + 216, ctx.r10.u64);
	// clrldi r10,r7,32
	ctx.r10.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// std r14,272(r1)
	REX_STORE_U64(ctx.r1.u32 + 272, r14.u64);
	// lfs f13,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// std r10,256(r1)
	REX_STORE_U64(ctx.r1.u32 + 256, ctx.r10.u64);
	// lfd f10,256(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 256);
	// fcfid f9,f10
	ctx.f9.f64 = double(ctx.f10.s64);
	// lfs f12,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// lfd f7,216(r1)
	ctx.f7.u64 = REX_LOAD_U64(ctx.r1.u32 + 216);
	// frsp f6,f9
	ctx.f6.f64 = double(float(ctx.f9.f64));
	// fcfid f5,f7
	ctx.f5.f64 = double(ctx.f7.s64);
	// lfd f4,272(r1)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r1.u32 + 272);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// lfs f11,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// lfs f1,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// lfs f10,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f9.f64 = double(temp.f32);
	// lfs f7,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f7.f64 = double(temp.f32);
	// fmsubs f6,f6,f8,f2
	ctx.f6.f64 = double(float(std::fma(ctx.f6.f64, ctx.f8.f64, -ctx.f2.f64)));
	// frsp f5,f5
	ctx.f5.f64 = double(float(ctx.f5.f64));
	// frsp f4,f3
	ctx.f4.f64 = double(float(ctx.f3.f64));
	// fadds f3,f6,f1
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f1.f64));
	// fmsubs f2,f5,f13,f12
	ctx.f2.f64 = double(float(std::fma(ctx.f5.f64, ctx.f13.f64, -ctx.f12.f64)));
	// fmsubs f1,f4,f10,f9
	ctx.f1.f64 = double(float(std::fma(ctx.f4.f64, ctx.f10.f64, -ctx.f9.f64)));
	// fsubs f13,f3,f31
	ctx.f13.f64 = double(float(ctx.f3.f64 - f31.f64));
	// fadds f12,f2,f11
	ctx.f12.f64 = double(float(ctx.f2.f64 + ctx.f11.f64));
	// fadds f11,f1,f7
	ctx.f11.f64 = double(float(ctx.f1.f64 + ctx.f7.f64));
	// fsubs f10,f12,f29
	ctx.f10.f64 = double(float(ctx.f12.f64 - f29.f64));
	// fsubs f9,f11,f30
	ctx.f9.f64 = double(float(ctx.f11.f64 - f30.f64));
	// fmuls f8,f10,f10
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f7,f13,f13,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f8.f64)));
	// fmadds f6,f9,f9,f7
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f7.f64)));
	// fcmpu cr6,f6,f0
	cr6.compare(ctx.f6.f64, f0.f64);
	// bge cr6,0x82b6b580
	if (!cr6.lt) goto loc_82B6B580;
	// addi r10,r27,1
	ctx.r10.s64 = r27.s64 + 1;
	// stb r10,1(r11)
	REX_STORE_U8(r11.u32 + 1, ctx.r10.u8);
loc_82B6B580:
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 2);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82b6b630
	if (!cr6.eq) goto loc_82B6B630;
	// addi r14,r9,1
	r14.s64 = ctx.r9.s64 + 1;
	// lfs f13,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// clrldi r10,r7,32
	ctx.r10.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// lfs f12,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// clrldi r14,r14,32
	r14.u64 = r14.u64 & 0xFFFFFFFF;
	// lfs f11,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// std r10,288(r1)
	REX_STORE_U64(ctx.r1.u32 + 288, ctx.r10.u64);
	// clrldi r10,r6,32
	ctx.r10.u64 = ctx.r6.u64 & 0xFFFFFFFF;
	// std r14,320(r1)
	REX_STORE_U64(ctx.r1.u32 + 320, r14.u64);
	// lfd f9,320(r1)
	ctx.f9.u64 = REX_LOAD_U64(ctx.r1.u32 + 320);
	// std r10,224(r1)
	REX_STORE_U64(ctx.r1.u32 + 224, ctx.r10.u64);
	// lfd f3,224(r1)
	ctx.f3.u64 = REX_LOAD_U64(ctx.r1.u32 + 224);
	// lfd f6,288(r1)
	ctx.f6.u64 = REX_LOAD_U64(ctx.r1.u32 + 288);
	// fcfid f4,f6
	ctx.f4.f64 = double(ctx.f6.s64);
	// fcfid f8,f9
	ctx.f8.f64 = double(ctx.f9.s64);
	// lfs f10,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// fcfid f2,f3
	ctx.f2.f64 = double(ctx.f3.s64);
	// lfs f7,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f7.f64 = double(temp.f32);
	// frsp f4,f4
	ctx.f4.f64 = double(float(ctx.f4.f64));
	// lfs f9,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f9.f64 = double(temp.f32);
	// lfs f1,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// lfs f6,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f6.f64 = double(temp.f32);
	// frsp f5,f8
	ctx.f5.f64 = double(float(ctx.f8.f64));
	// lfs f8,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f8.f64 = double(temp.f32);
	// frsp f3,f2
	ctx.f3.f64 = double(float(ctx.f2.f64));
	// fmsubs f5,f5,f13,f12
	ctx.f5.f64 = double(float(std::fma(ctx.f5.f64, ctx.f13.f64, -ctx.f12.f64)));
	// fmsubs f13,f4,f10,f7
	ctx.f13.f64 = double(float(std::fma(ctx.f4.f64, ctx.f10.f64, -ctx.f7.f64)));
	// fmsubs f12,f3,f9,f8
	ctx.f12.f64 = double(float(std::fma(ctx.f3.f64, ctx.f9.f64, -ctx.f8.f64)));
	// fadds f2,f5,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 + ctx.f11.f64));
	// fadds f10,f13,f1
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f1.f64));
	// fadds f9,f12,f6
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f6.f64));
	// fsubs f11,f2,f29
	ctx.f11.f64 = double(float(ctx.f2.f64 - f29.f64));
	// fsubs f7,f10,f31
	ctx.f7.f64 = double(float(ctx.f10.f64 - f31.f64));
	// fsubs f6,f9,f30
	ctx.f6.f64 = double(float(ctx.f9.f64 - f30.f64));
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f5,f7,f7,f8
	ctx.f5.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f8.f64)));
	// fmadds f4,f6,f6,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f5.f64)));
	// fcmpu cr6,f4,f0
	cr6.compare(ctx.f4.f64, f0.f64);
	// bge cr6,0x82b6b630
	if (!cr6.lt) goto loc_82B6B630;
	// addi r10,r27,1
	ctx.r10.s64 = r27.s64 + 1;
	// stb r10,2(r11)
	REX_STORE_U8(r11.u32 + 2, ctx.r10.u8);
loc_82B6B630:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// bdnz 0x82b6b378
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B6B378;
loc_82B6B640:
	// cmpw cr6,r8,r3
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r3.s32, xer);
	// bgt cr6,0x82b6b718
	if (cr6.gt) goto loc_82B6B718;
	// subf r11,r8,r3
	r11.u64 = ctx.r3.u64 - ctx.r8.u64;
	// add r10,r8,r5
	ctx.r10.u64 = ctx.r8.u64 + ctx.r5.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// add r10,r10,r28
	ctx.r10.u64 = ctx.r10.u64 + r28.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
loc_82B6B660:
	// lbz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82b6b70c
	if (!cr6.eq) goto loc_82B6B70C;
	// clrldi r11,r8,32
	r11.u64 = ctx.r8.u64 & 0xFFFFFFFF;
	// lfs f13,76(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	ctx.f13.f64 = double(temp.f32);
	// clrldi r9,r7,32
	ctx.r9.u64 = ctx.r7.u64 & 0xFFFFFFFF;
	// lfs f12,40(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 40);
	ctx.f12.f64 = double(temp.f32);
	// std r11,232(r1)
	REX_STORE_U64(ctx.r1.u32 + 232, r11.u64);
	// clrldi r5,r6,32
	ctx.r5.u64 = ctx.r6.u64 & 0xFFFFFFFF;
	// std r9,248(r1)
	REX_STORE_U64(ctx.r1.u32 + 248, ctx.r9.u64);
	// lfs f10,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
	// std r5,264(r1)
	REX_STORE_U64(ctx.r1.u32 + 264, ctx.r5.u64);
	// lfs f9,44(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 44);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,28(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// lfs f8,32(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 32);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,48(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,36(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// lfd f4,232(r1)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r1.u32 + 232);
	// fcfid f3,f4
	ctx.f3.f64 = double(ctx.f4.s64);
	// lfd f2,248(r1)
	ctx.f2.u64 = REX_LOAD_U64(ctx.r1.u32 + 248);
	// lfd f4,264(r1)
	ctx.f4.u64 = REX_LOAD_U64(ctx.r1.u32 + 264);
	// fcfid f1,f2
	ctx.f1.f64 = double(ctx.f2.s64);
	// fcfid f2,f4
	ctx.f2.f64 = double(ctx.f4.s64);
	// frsp f4,f3
	ctx.f4.f64 = double(float(ctx.f3.f64));
	// frsp f3,f1
	ctx.f3.f64 = double(float(ctx.f1.f64));
	// frsp f2,f2
	ctx.f2.f64 = double(float(ctx.f2.f64));
	// fmsubs f1,f4,f13,f12
	ctx.f1.f64 = double(float(std::fma(ctx.f4.f64, ctx.f13.f64, -ctx.f12.f64)));
	// fmsubs f13,f3,f10,f9
	ctx.f13.f64 = double(float(std::fma(ctx.f3.f64, ctx.f10.f64, -ctx.f9.f64)));
	// fmsubs f12,f2,f7,f6
	ctx.f12.f64 = double(float(std::fma(ctx.f2.f64, ctx.f7.f64, -ctx.f6.f64)));
	// fadds f11,f1,f11
	ctx.f11.f64 = double(float(ctx.f1.f64 + ctx.f11.f64));
	// fadds f10,f13,f8
	ctx.f10.f64 = double(float(ctx.f13.f64 + ctx.f8.f64));
	// fadds f9,f12,f5
	ctx.f9.f64 = double(float(ctx.f12.f64 + ctx.f5.f64));
	// fsubs f8,f11,f29
	ctx.f8.f64 = double(float(ctx.f11.f64 - f29.f64));
	// fsubs f7,f10,f31
	ctx.f7.f64 = double(float(ctx.f10.f64 - f31.f64));
	// fsubs f6,f9,f30
	ctx.f6.f64 = double(float(ctx.f9.f64 - f30.f64));
	// fmuls f5,f8,f8
	ctx.f5.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fmadds f4,f7,f7,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f5.f64)));
	// fmadds f3,f6,f6,f4
	ctx.f3.f64 = double(float(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f4.f64)));
	// fcmpu cr6,f3,f0
	cr6.compare(ctx.f3.f64, f0.f64);
	// bge cr6,0x82b6b70c
	if (!cr6.lt) goto loc_82B6B70C;
	// addi r11,r27,1
	r11.s64 = r27.s64 + 1;
	// stb r11,0(r10)
	REX_STORE_U8(ctx.r10.u32 + 0, r11.u8);
loc_82B6B70C:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// bdnz 0x82b6b660
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B6B660;
loc_82B6B718:
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// cmpw cr6,r7,r29
	cr6.compare<int32_t>(ctx.r7.s32, r29.s32, xer);
	// ble cr6,0x82b6b32c
	if (!cr6.gt) goto loc_82B6B32C;
loc_82B6B724:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// cmpw cr6,r6,r25
	cr6.compare<int32_t>(ctx.r6.s32, r25.s32, xer);
	// ble cr6,0x82b6b318
	if (!cr6.gt) goto loc_82B6B318;
	// lwz r14,692(r1)
	r14.u64 = REX_LOAD_U32(ctx.r1.u32 + 692);
loc_82B6B734:
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// addi r19,r19,4
	r19.s64 = r19.s64 + 4;
	// cmpw cr6,r24,r18
	cr6.compare<int32_t>(r24.s32, r18.s32, xer);
	// blt cr6,0x82b6b17c
	if (cr6.lt) goto loc_82B6B17C;
	// addi r22,r22,1
	r22.s64 = r22.s64 + 1;
	// cmpw cr6,r22,r18
	cr6.compare<int32_t>(r22.s32, r18.s32, xer);
	// blt cr6,0x82b6b160
	if (cr6.lt) goto loc_82B6B160;
	// addi r21,r21,1
	r21.s64 = r21.s64 + 1;
	// cmpw cr6,r21,r18
	cr6.compare<int32_t>(r21.s32, r18.s32, xer);
	// blt cr6,0x82b6b148
	if (cr6.lt) goto loc_82B6B148;
	// lwz r27,684(r1)
	r27.u64 = REX_LOAD_U32(ctx.r1.u32 + 684);
loc_82B6B764:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82b6b784
	if (cr6.eq) goto loc_82B6B784;
	// lwz r3,13460(r15)
	ctx.r3.u64 = REX_LOAD_U32(r15.u32 + 13460);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B6B784:
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b68ea8
	sub_82B68EA8(ctx, base);
	// mr r5,r14
	ctx.r5.u64 = r14.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b686a8
	sub_82B686A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b6ab90
	sub_82B6AB90(ctx, base);
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82b9c378
	sub_82B9C378(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82b7ff98
	sub_82B7FF98(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,640
	ctx.r1.s64 = ctx.r1.s64 + 640;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b8c
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82BE8998) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// stfs f1,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 140, temp.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// bl 0x82b6c398
	sub_82B6C398(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82be8a80
	if (cr6.eq) goto loc_82BE8A80;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f1,140(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f1.f64 = double(temp.f32);
	// lwz r30,12(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lfs f0,3844(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x82be8a14
	if (!cr6.lt) goto loc_82BE8A14;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// addi r7,r11,22040
	ctx.r7.s64 = r11.s64 + 22040;
	// addi r4,r10,21216
	ctx.r4.s64 = ctx.r10.s64 + 21216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,209
	ctx.r5.s64 = 209;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82be8aa8
	if (cr6.eq) goto loc_82BE8AA8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82be8aa8
	goto loc_82BE8AA8;
loc_82BE8A14:
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,176(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 176);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r9,-31961
	ctx.r9.s64 = -2094596096;
	// lwz r11,13464(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 13464);
	// addi r3,r11,24
	ctx.r3.s64 = r11.s64 + 24;
	// lwz r8,24(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 24);
	// lwz r7,24(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r6,-32245
	ctx.r6.s64 = -2113208320;
	// li r8,2048
	ctx.r8.s64 = 2048;
	// addi r7,r6,18748
	ctx.r7.s64 = ctx.r6.s64 + 18748;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r10,72(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 72);
	// addi r4,r1,140
	ctx.r4.s64 = ctx.r1.s64 + 140;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82be8aa8
	if (cr6.eq) goto loc_82BE8AA8;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82b6c440
	sub_82B6C440(ctx, base);
	// b 0x82be8aa8
	goto loc_82BE8AA8;
loc_82BE8A80:
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// lis r9,-32245
	ctx.r9.s64 = -2113208320;
	// addi r8,r11,21996
	ctx.r8.s64 = r11.s64 + 21996;
	// addi r7,r10,704
	ctx.r7.s64 = ctx.r10.s64 + 704;
	// addi r4,r9,21216
	ctx.r4.s64 = ctx.r9.s64 + 21216;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,208
	ctx.r5.s64 = 208;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x82b56db8
	sub_82B56DB8(ctx, base);
loc_82BE8AA8:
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

DEFINE_REX_FUNC(sub_82BFDDC0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// lwz r4,32(r4)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bfde0c
	if (cr6.eq) goto loc_82BFDE0C;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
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
loc_82BFDE0C:
	// lfs f0,108(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 108);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// lfs f13,112(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// lfs f12,116(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 116);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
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

DEFINE_REX_FUNC(sub_82C08188) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// bl 0x82c16c30
	sub_82C16C30(ctx, base);
	// lis r31,-31961
	r31.s64 = -2094596096;
	// li r4,28
	ctx.r4.s64 = 28;
	// lwz r3,13744(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 13744);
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
	// lfs f31,3844(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f31.f64 = double(temp.f32);
	// fcmpu cr6,f1,f31
	cr6.compare(ctx.f1.f64, f31.f64);
	// bne cr6,0x82c081f0
	if (!cr6.eq) goto loc_82C081F0;
	// lwz r3,13744(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 13744);
	// li r4,27
	ctx.r4.s64 = 27;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// beq cr6,0x82c0834c
	if (cr6.eq) goto loc_82C0834C;
loc_82C081F0:
	// li r30,0
	r30.s64 = 0;
	// addi r31,r1,120
	r31.s64 = ctx.r1.s64 + 120;
	// addi r28,r29,16
	r28.s64 = r29.s64 + 16;
loc_82C081FC:
	// lwz r4,24(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 24);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// beq cr6,0x82c082b0
	if (cr6.eq) goto loc_82C082B0;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,0(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 0);
	// bl 0x82bfdd88
	sub_82BFDD88(ctx, base);
	// lfs f0,8(r26)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r26.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f11,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f13,4(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f9,f11,f0
	ctx.f9.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f10,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,28(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f10,f13
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f6,f8,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfs f5,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f5.f64 = double(temp.f32);
	// lfs f12,0(r26)
	temp.u32 = REX_LOAD_U32(r26.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f4,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,24(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f1.f64 = double(temp.f32);
	// lfs f11,32(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 32);
	ctx.f11.f64 = double(temp.f32);
	// fmadds f5,f5,f13,f9
	ctx.f5.f64 = double(float(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f9.f64)));
	// lfs f10,36(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 36);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,40(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 40);
	ctx.f8.f64 = double(temp.f32);
	// fmadds f9,f4,f12,f7
	ctx.f9.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, ctx.f7.f64)));
	// lfs f13,44(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 44);
	ctx.f13.f64 = double(temp.f32);
	// fmadds f7,f3,f12,f6
	ctx.f7.f64 = double(float(std::fma(ctx.f3.f64, ctx.f12.f64, ctx.f6.f64)));
	// fmadds f6,f2,f12,f5
	ctx.f6.f64 = double(float(std::fma(ctx.f2.f64, ctx.f12.f64, ctx.f5.f64)));
	// fmadds f5,f1,f0,f9
	ctx.f5.f64 = double(float(std::fma(ctx.f1.f64, f0.f64, ctx.f9.f64)));
	// fmadds f4,f11,f0,f7
	ctx.f4.f64 = double(float(std::fma(ctx.f11.f64, f0.f64, ctx.f7.f64)));
	// fadds f3,f10,f6
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f6.f64));
	// stfs f3,-8(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + -8, temp.u32);
	// fadds f2,f8,f5
	ctx.f2.f64 = double(float(ctx.f8.f64 + ctx.f5.f64));
	// stfs f2,-4(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + -4, temp.u32);
	// fadds f1,f13,f4
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f4.f64));
	// stfs f1,0(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// b 0x82c082d0
	goto loc_82C082D0;
loc_82C082B0:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f0,0(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,-8(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + -8, temp.u32);
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,-4(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + -4, temp.u32);
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
loc_82C082D0:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// cmplwi cr6,r30,2
	cr6.compare<uint32_t>(r30.u32, 2, xer);
	// blt cr6,0x82c081fc
	if (cr6.lt) goto loc_82C081FC;
	// lwz r4,24(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 24);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r10,204(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 204);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r6,240
	ctx.r6.s64 = 15728640;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// ori r6,r6,61680
	ctx.r6.u64 = ctx.r6.u64 | 61680;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
	// lwz r4,24(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 24);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r9,0(r4)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r8,204(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 204);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r6,240
	ctx.r6.s64 = 15728640;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// ori r6,r6,61680
	ctx.r6.u64 = ctx.r6.u64 | 61680;
	// bl 0x82bf4680
	sub_82BF4680(ctx, base);
loc_82C0834C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// lfd f31,-64(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82C1FE80) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r22,-31961
	r22.s64 = -2094596096;
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// lis r11,3
	r11.s64 = 196608;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// ori r27,r11,65532
	r27.u64 = r11.u64 | 65532;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
	// mr r25,r5
	r25.u64 = ctx.r5.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r21,r31
	r21.u64 = r31.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r8,1152(r26)
	ctx.r8.u64 = REX_LOAD_U32(r26.u32 + 1152);
	// li r24,0
	r24.s64 = 0;
	// li r23,1
	r23.s64 = 1;
	// lwz r29,4(r8)
	r29.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// lwz r30,0(r8)
	r30.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// beq cr6,0x82c1ff90
	if (cr6.eq) goto loc_82C1FF90;
loc_82C1FEF0:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c1ff0c
	if (cr6.eq) goto loc_82C1FF0C;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// mr r11,r24
	r11.u64 = r24.u64;
	// bne cr6,0x82c1ff10
	if (!cr6.eq) goto loc_82C1FF10;
loc_82C1FF0C:
	// mr r11,r23
	r11.u64 = r23.u64;
loc_82C1FF10:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c1ff84
	if (cr6.eq) goto loc_82C1FF84;
	// lwz r11,88(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 88);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r10,92(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 92);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x82c1fd00
	sub_82C1FD00(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c1ff84
	if (cr6.eq) goto loc_82C1FF84;
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
loc_82C1FF48:
	// lwz r10,336(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 336);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r3,r8,r28
	REX_STORE_U32(ctx.r8.u32 + r28.u32, ctx.r3.u32);
	// beq cr6,0x82c1ff84
	if (cr6.eq) goto loc_82C1FF84;
loc_82C1FF5C:
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r8,8(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// beq cr6,0x82c1ff7c
	if (cr6.eq) goto loc_82C1FF7C;
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82c1ff5c
	if (!cr6.eq) goto loc_82C1FF5C;
	// b 0x82c1ff84
	goto loc_82C1FF84;
loc_82C1FF7C:
	// addic. r3,r10,-4
	xer.ca = ctx.r10.u32 > 3;
	ctx.r3.s64 = ctx.r10.s64 + -4;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82c1ff48
	if (!cr0.eq) goto loc_82C1FF48;
loc_82C1FF84:
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r30,r29
	cr6.compare<uint32_t>(r30.u32, r29.u32, xer);
	// bne cr6,0x82c1fef0
	if (!cr6.eq) goto loc_82C1FEF0;
loc_82C1FF90:
	// lwz r11,60(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 60);
	// lwz r10,72(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 72);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mtctr r11
	ctr.u64 = r11.u64;
	// beq cr6,0x82c20008
	if (cr6.eq) goto loc_82C20008;
loc_82C1FFA4:
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82c1ffc0
	if (cr6.eq) goto loc_82C1FFC0;
	// stw r23,8(r31)
	REX_STORE_U32(r31.u32 + 8, r23.u32);
	// b 0x82c1ffc4
	goto loc_82C1FFC4;
loc_82C1FFC0:
	// stw r24,8(r31)
	REX_STORE_U32(r31.u32 + 8, r24.u32);
loc_82C1FFC4:
	// lhz r9,2(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 2);
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// lhz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// rotlwi r7,r9,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rotlwi r5,r8,2
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r8.u32, 2);
	// lwzx r4,r7,r28
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + r28.u32);
	// lwzx r3,r5,r28
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + r28.u32);
	// stw r4,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r4.u32);
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// or r8,r9,r6
	ctx.r8.u64 = ctx.r9.u64 | ctx.r6.u64;
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// beq 0x82c20008
	if (cr0.eq) goto loc_82C20008;
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// bdnz 0x82c1ffa4
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C1FFA4;
loc_82C20008:
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// lwz r11,1152(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 1152);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// beq cr6,0x82c20070
	if (cr6.eq) goto loc_82C20070;
loc_82C2002C:
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r11,8(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c20048
	if (cr6.eq) goto loc_82C20048;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// mr r11,r24
	r11.u64 = r24.u64;
	// bne cr6,0x82c2004c
	if (!cr6.eq) goto loc_82C2004C;
loc_82C20048:
	// mr r11,r23
	r11.u64 = r23.u64;
loc_82C2004C:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c20064
	if (cr6.eq) goto loc_82C20064;
	// lwz r11,128(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 128);
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r9,r7,r28
	REX_STORE_U32(ctx.r7.u32 + r28.u32, ctx.r9.u32);
loc_82C20064:
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// cmplw cr6,r10,r8
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r8.u32, xer);
	// bne cr6,0x82c2002c
	if (!cr6.eq) goto loc_82C2002C;
loc_82C20070:
	// lwz r11,84(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 84);
	// lwz r8,96(r26)
	ctx.r8.u64 = REX_LOAD_U32(r26.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mtctr r11
	ctr.u64 = r11.u64;
	// beq cr6,0x82c20110
	if (cr6.eq) goto loc_82C20110;
loc_82C20084:
	// lwz r11,4(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// addi r11,r31,8
	r11.s64 = r31.s64 + 8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c200a0
	if (cr6.eq) goto loc_82C200A0;
	// stw r23,8(r31)
	REX_STORE_U32(r31.u32 + 8, r23.u32);
	// b 0x82c200a4
	goto loc_82C200A4;
loc_82C200A0:
	// stw r24,8(r31)
	REX_STORE_U32(r31.u32 + 8, r24.u32);
loc_82C200A4:
	// lhz r10,0(r8)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r8.u32 + 0);
	// lhz r9,2(r8)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r8.u32 + 2);
	// rotlwi r7,r10,2
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r10.u32, 2);
	// rotlwi r6,r9,2
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r10,r7,r28
	ctx.r10.u64 = REX_LOAD_U32(ctx.r7.u32 + r28.u32);
	// lwzx r9,r6,r28
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + r28.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// addi r10,r10,116
	ctx.r10.s64 = ctx.r10.s64 + 116;
	// bne cr6,0x82c200cc
	if (!cr6.eq) goto loc_82C200CC;
	// mr r10,r24
	ctx.r10.u64 = r24.u64;
loc_82C200CC:
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r10,r9,116
	ctx.r10.s64 = ctx.r9.s64 + 116;
	// bne cr6,0x82c200e0
	if (!cr6.eq) goto loc_82C200E0;
	// mr r10,r24
	ctx.r10.u64 = r24.u64;
loc_82C200E0:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addic. r25,r25,-1
	xer.ca = r25.u32 > 0;
	r25.s64 = r25.s64 + -1;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// addi r31,r31,12
	r31.s64 = r31.s64 + 12;
	// oris r7,r9,32768
	ctx.r7.u64 = ctx.r9.u64 | 2147483648;
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// lwz r6,4(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// or r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 | ctx.r7.u64;
	// stw r5,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r5.u32);
	// beq 0x82c20110
	if (cr0.eq) goto loc_82C20110;
	// addi r8,r8,8
	ctx.r8.s64 = ctx.r8.s64 + 8;
	// bdnz 0x82c20084
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C20084;
loc_82C20110:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82c20130
	if (cr6.eq) goto loc_82C20130;
	// lwz r3,13460(r22)
	ctx.r3.u64 = REX_LOAD_U32(r22.u32 + 13460);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C20130:
	// subf r11,r21,r31
	r11.u64 = r31.u64 - r21.u64;
	// li r10,12
	ctx.r10.s64 = 12;
	// divw r3,r11,r10
	ctx.r3.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_82C4D3B0) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r25,68(r4)
	r25.u64 = REX_LOAD_U32(ctx.r4.u32 + 68);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82c4d65c
	if (cr6.eq) goto loc_82C4D65C;
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// li r23,0
	r23.s64 = 0;
	// addi r27,r25,8
	r27.s64 = r25.s64 + 8;
	// stw r23,0(r25)
	REX_STORE_U32(r25.u32 + 0, r23.u32);
	// mr r26,r23
	r26.u64 = r23.u64;
	// stw r11,4(r25)
	REX_STORE_U32(r25.u32 + 4, r11.u32);
	// lwz r10,12(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 12);
	// lwz r9,8(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 8);
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// srawi. r7,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 2;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq 0x82c4d5f0
	if (cr0.eq) goto loc_82C4D5F0;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// mr r28,r23
	r28.u64 = r23.u64;
	// lfs f30,-32368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32368);
	f30.f64 = double(temp.f32);
	// lfs f31,26640(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26640);
	f31.f64 = double(temp.f32);
loc_82C4D418:
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwzx r10,r28,r11
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + r11.u32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c4d5d0
	if (cr6.eq) goto loc_82C4D5D0;
	// rotlwi r31,r10,0
	r31.u64 = __builtin_rotateleft32(ctx.r10.u32, 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c4d544
	if (cr6.eq) goto loc_82C4D544;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82c4a128
	sub_82C4A128(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,9
	cr6.compare<int32_t>(ctx.r3.s32, 9, xer);
	// bne cr6,0x82c4d4d8
	if (!cr6.eq) goto loc_82C4D4D8;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,480(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 480);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82c4d4d8
	if (cr6.eq) goto loc_82C4D4D8;
loc_82C4D494:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,472(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 472);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r6,480(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 480);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c4d494
	if (!cr6.eq) goto loc_82C4D494;
loc_82C4D4D8:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// stw r23,4(r31)
	REX_STORE_U32(r31.u32 + 4, r23.u32);
	// beq cr6,0x82c4d50c
	if (cr6.eq) goto loc_82C4D50C;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C4D50C:
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// bne cr6,0x82c4d5d0
	if (!cr6.eq) goto loc_82C4D5D0;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82c4a9c8
	sub_82C4A9C8(ctx, base);
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// addi r28,r28,-4
	r28.s64 = r28.s64 + -4;
	// b 0x82c4d5d0
	goto loc_82C4D5D0;
loc_82C4D544:
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,5
	cr6.compare<uint32_t>(ctx.r3.u32, 5, xer);
	// bne cr6,0x82c4d5d0
	if (!cr6.eq) goto loc_82C4D5D0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r11,20
	ctx.r3.s64 = r11.s64 + 20;
	// bl 0x82bf4ed0
	sub_82BF4ED0(ctx, base);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r11,4(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// addi r3,r11,20
	ctx.r3.s64 = r11.s64 + 20;
	// bl 0x82bf4f68
	sub_82BF4F68(ctx, base);
	// stfs f31,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f31,84(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// stfs f31,88(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// stfs f30,92(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// stfs f30,96(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f30,100(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// beq cr6,0x82c4d5d0
	if (cr6.eq) goto loc_82C4D5D0;
	// addi r29,r3,-4
	r29.s64 = ctx.r3.s64 + -4;
loc_82C4D5A8:
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// lwzu r4,4(r29)
	ea = 4 + r29.u32;
	ctx.r4.u64 = REX_LOAD_U32(ea);
	r29.u32 = ea;
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82c4d5a8
	if (!cr6.eq) goto loc_82C4D5A8;
loc_82C4D5D0:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// srawi r8,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r9.s32 >> 2;
	// cmplw cr6,r26,r8
	cr6.compare<uint32_t>(r26.u32, ctx.r8.u32, xer);
	// blt cr6,0x82c4d418
	if (cr6.lt) goto loc_82C4D418;
loc_82C4D5F0:
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// lwz r10,0(r27)
	ctx.r10.u64 = REX_LOAD_U32(r27.u32 + 0);
	// subf r9,r10,r11
	ctx.r9.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm r8,r9,0,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFC;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne cr6,0x82c4d65c
	if (!cr6.eq) goto loc_82C4D65C;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82c497a8
	sub_82C497A8(ctx, base);
	// lis r31,-31961
	r31.s64 = -2094596096;
	// lwz r4,0(r27)
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82c4d638
	if (cr6.eq) goto loc_82C4D638;
	// lwz r3,13460(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C4D638:
	// stw r23,8(r27)
	REX_STORE_U32(r27.u32 + 8, r23.u32);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// stw r23,4(r27)
	REX_STORE_U32(r27.u32 + 4, r23.u32);
	// stw r23,0(r27)
	REX_STORE_U32(r27.u32 + 0, r23.u32);
	// lwz r3,13460(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82C4D65C:
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82c49e20
	sub_82C49E20(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f30,-104(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// lfd f31,-96(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82C67350) {
	REX_FUNC_PROLOGUE();
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82c6e7c8
	sub_82C6E7C8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82C67868) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lfs f13,4(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// fmuls f12,f13,f13
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f13.f64));
	// lfs f11,8(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lfs f9,12(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// lfs f0,3840(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 3840);
	f0.f64 = double(temp.f32);
	// fmadds f8,f11,f11,f12
	ctx.f8.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, ctx.f12.f64)));
	// fmadds f7,f10,f10,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f8.f64)));
	// fsqrts f6,f7
	ctx.f6.f64 = double(float(sqrt(ctx.f7.f64)));
	// fdivs f5,f0,f6
	ctx.f5.f64 = double(float(f0.f64 / ctx.f6.f64));
	// fmuls f4,f5,f10
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// stfs f4,80(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f3,f5,f13
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// stfs f3,84(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fmuls f2,f5,f11
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// stfs f2,88(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fmuls f1,f5,f9
	ctx.f1.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// stfs f1,92(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// ld r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// ld r5,88(r1)
	ctx.r5.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// bl 0x82c6eab8
	sub_82C6EAB8(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C74818) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,32(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 32);
	// rlwinm r3,r11,29,30,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x3;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C75000) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 0, temp.u32);
	// stfs f0,4(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// stfs f0,8(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// stfs f0,12(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82C77DC0) {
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
	PPCRegister f30{};
	PPCRegister f31{};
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// bl 0x82d0b420
	sub_82D0B420(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f12,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// lfs f0,26148(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26148);
	f0.f64 = double(temp.f32);
	// lfs f13,26152(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// beq cr6,0x82c77ec0
	if (cr6.eq) goto loc_82C77EC0;
	// lfs f11,232(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 232);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r30,232
	r11.s64 = r30.s64 + 232;
	// lfs f10,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f8,236(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 236);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// lfs f5,240(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 240);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f7,f5
	ctx.f4.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// lfs f2,248(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 248);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,252(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 252);
	ctx.f1.f64 = double(temp.f32);
	// lfs f3,244(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 244);
	ctx.f3.f64 = double(temp.f32);
	// lfs f12,256(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 256);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f11,f12,f12,f13
	ctx.f11.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, -ctx.f13.f64)));
	// fmuls f10,f9,f2
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fmuls f8,f1,f6
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmuls f5,f1,f4
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f7,f3,f4
	ctx.f7.f64 = double(float(ctx.f3.f64 * ctx.f4.f64));
	// fmuls f31,f11,f9
	f31.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmuls f30,f11,f6
	f30.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmsubs f10,f3,f6,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, -ctx.f10.f64)));
	// fmuls f11,f11,f4
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f4.f64));
	// fmsubs f8,f4,f2,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f4.f64, ctx.f2.f64, -ctx.f8.f64)));
	// fmadds f5,f3,f9,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f3.f64, ctx.f9.f64, ctx.f5.f64)));
	// fmsubs f7,f9,f1,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f1.f64, -ctx.f7.f64)));
	// fmuls f4,f10,f12
	ctx.f4.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f10,f8,f12
	ctx.f10.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// fmadds f8,f2,f6,f5
	ctx.f8.f64 = double(float(std::fma(ctx.f2.f64, ctx.f6.f64, ctx.f5.f64)));
	// fmuls f9,f7,f12
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fsubs f7,f11,f4
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f4.f64));
	// fsubs f6,f31,f10
	ctx.f6.f64 = double(float(f31.f64 - ctx.f10.f64));
	// fmuls f4,f8,f3
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f3.f64));
	// fmuls f3,f8,f2
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// fmuls f2,f8,f1
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// fsubs f5,f30,f9
	ctx.f5.f64 = double(float(f30.f64 - ctx.f9.f64));
	// fadds f1,f6,f4
	ctx.f1.f64 = double(float(ctx.f6.f64 + ctx.f4.f64));
	// fadds f11,f7,f2
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f2.f64));
	// fadds f12,f5,f3
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f3.f64));
	// fmuls f10,f1,f0
	ctx.f10.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfs f10,52(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 52, temp.u32);
	// fmuls f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f8,60(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
	// fmuls f9,f12,f0
	ctx.f9.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f9,56(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 56, temp.u32);
	// b 0x82c77ed4
	goto loc_82C77ED4;
loc_82C77EC0:
	// stfs f12,52(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 52, temp.u32);
	// lfs f11,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,56(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 56, temp.u32);
	// lfs f10,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,60(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 60, temp.u32);
loc_82C77ED4:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82c77fa0
	if (cr6.eq) goto loc_82C77FA0;
	// lfs f12,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// addi r11,r29,232
	r11.s64 = r29.s64 + 232;
	// lfs f11,232(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 232);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f10,4(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f8,236(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 236);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f10,f8
	ctx.f6.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// lfs f5,240(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 240);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f4,f7,f5
	ctx.f4.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// lfs f2,248(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 248);
	ctx.f2.f64 = double(temp.f32);
	// lfs f12,256(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 256);
	ctx.f12.f64 = double(temp.f32);
	// lfs f1,252(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 252);
	ctx.f1.f64 = double(temp.f32);
	// fmsubs f11,f12,f12,f13
	ctx.f11.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, -ctx.f13.f64)));
	// lfs f3,244(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 244);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f10,f2,f9
	ctx.f10.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// fmuls f8,f1,f6
	ctx.f8.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmuls f7,f2,f6
	ctx.f7.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// fmuls f5,f4,f3
	ctx.f5.f64 = double(float(ctx.f4.f64 * ctx.f3.f64));
	// fmuls f31,f6,f11
	f31.f64 = double(float(ctx.f6.f64 * ctx.f11.f64));
	// fmuls f13,f11,f9
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// fmsubs f10,f6,f3,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f6.f64, ctx.f3.f64, -ctx.f10.f64)));
	// fmuls f6,f4,f11
	ctx.f6.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmsubs f11,f2,f4,f8
	ctx.f11.f64 = double(float(std::fma(ctx.f2.f64, ctx.f4.f64, -ctx.f8.f64)));
	// fmadds f8,f1,f4,f7
	ctx.f8.f64 = double(float(std::fma(ctx.f1.f64, ctx.f4.f64, ctx.f7.f64)));
	// fmsubs f7,f1,f9,f5
	ctx.f7.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f5.f64)));
	// fmuls f5,f10,f12
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f4,f11,f12
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// fmadds f11,f3,f9,f8
	ctx.f11.f64 = double(float(std::fma(ctx.f3.f64, ctx.f9.f64, ctx.f8.f64)));
	// fmuls f10,f7,f12
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fsubs f9,f6,f5
	ctx.f9.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// fsubs f8,f13,f4
	ctx.f8.f64 = double(float(ctx.f13.f64 - ctx.f4.f64));
	// fmuls f6,f2,f11
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f11.f64));
	// fmuls f7,f11,f3
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f3.f64));
	// fsubs f4,f31,f10
	ctx.f4.f64 = double(float(f31.f64 - ctx.f10.f64));
	// fmuls f5,f1,f11
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// fadds f3,f8,f7
	ctx.f3.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// fadds f1,f4,f6
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fadds f2,f9,f5
	ctx.f2.f64 = double(float(ctx.f9.f64 + ctx.f5.f64));
	// fmuls f13,f3,f0
	ctx.f13.f64 = double(float(ctx.f3.f64 * f0.f64));
	// stfs f13,64(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
	// fmuls f11,f1,f0
	ctx.f11.f64 = double(float(ctx.f1.f64 * f0.f64));
	// stfs f11,68(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 68, temp.u32);
	// fmuls f12,f2,f0
	ctx.f12.f64 = double(float(ctx.f2.f64 * f0.f64));
	// stfs f12,72(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-64(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
loc_82C77FA0:
	// lfs f0,0(r27)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r27.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,64(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 64, temp.u32);
	// lfs f13,4(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,68(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 68, temp.u32);
	// lfs f12,8(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,72(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 72, temp.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f30,-64(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -64);
	// lfd f31,-56(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82CAAEF0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	PPCRegister f0{};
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
	// bl 0x82a95b48
	// stwu r1,-528(r1)
	ea = -528 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,412(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 412);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82cab884
	if (!cr6.eq) goto loc_82CAB884;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82c66348
	sub_82C66348(ctx, base);
	// lwz r11,296(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 296);
	// li r30,0
	r30.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// stw r30,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r30.u32);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// stw r30,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r30.u32);
	// beq cr6,0x82caaf48
	if (cr6.eq) goto loc_82CAAF48;
	// lwz r10,288(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 288);
	// stw r10,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r10.u32);
	// lhz r5,142(r11)
	ctx.r5.u64 = REX_LOAD_U16(r11.u32 + 142);
loc_82CAAF48:
	// lwz r11,300(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 300);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82caaf60
	if (cr6.eq) goto loc_82CAAF60;
	// lwz r10,288(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 288);
	// stw r10,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// lhz r6,142(r11)
	ctx.r6.u64 = REX_LOAD_U16(r11.u32 + 142);
loc_82CAAF60:
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// lwz r4,36(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 36);
	// bl 0x82c1fab8
	sub_82C1FAB8(ctx, base);
	// lwz r7,404(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 404);
	// lwz r10,212(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 212);
	// lfs f0,136(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	f0.f64 = double(temp.f32);
	// lwz r9,216(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 216);
	// clrlwi r11,r7,30
	r11.u64 = ctx.r7.u32 & 0x3;
	// lwz r8,220(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 220);
	// lfs f13,140(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 140);
	ctx.f13.f64 = double(temp.f32);
	// lwz r6,224(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 224);
	// stfs f0,448(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 448, temp.u32);
	// lwz r5,228(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 228);
	// stfs f13,452(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 452, temp.u32);
	// lwz r4,232(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 232);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r10,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, ctx.r10.u32);
	// stw r9,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r9.u32);
	// stw r8,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, ctx.r8.u32);
	// stw r6,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, ctx.r6.u32);
	// stw r5,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, ctx.r5.u32);
	// stw r4,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, ctx.r4.u32);
	// beq cr6,0x82cab234
	if (cr6.eq) goto loc_82CAB234;
	// lfs f13,144(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 144);
	ctx.f13.f64 = double(temp.f32);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f6,392(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 392);
	ctx.f6.f64 = double(temp.f32);
	// addi r9,r31,388
	ctx.r9.s64 = r31.s64 + 388;
	// fmuls f11,f6,f13
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// lfs f0,140(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 140);
	f0.f64 = double(temp.f32);
	// lfs f7,388(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 388);
	ctx.f7.f64 = double(temp.f32);
	// lfs f10,148(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 148);
	ctx.f10.f64 = double(temp.f32);
	// lfs f5,396(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 396);
	ctx.f5.f64 = double(temp.f32);
	// lfs f12,-32344(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -32344);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f9,f7,f0,f11
	ctx.f9.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, ctx.f11.f64)));
	// fmadds f8,f5,f10,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f5.f64, ctx.f10.f64, ctx.f9.f64)));
	// fabs f4,f8
	ctx.f4.u64 = ctx.f8.u64 & ~0x8000000000000000;
	// fcmpu cr6,f4,f12
	cr6.compare(ctx.f4.f64, ctx.f12.f64);
	// ble cr6,0x82cab004
	if (!cr6.gt) goto loc_82CAB004;
	// lfs f0,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	f0.f64 = double(temp.f32);
	// lfs f13,192(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 192);
	ctx.f13.f64 = double(temp.f32);
	// lfs f10,196(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 196);
	ctx.f10.f64 = double(temp.f32);
loc_82CAB004:
	// fmuls f12,f7,f10
	ctx.fpscr.disableFlushMode();
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f10.f64));
	// lfs f9,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f4,f9,f0
	ctx.f4.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f3,f8,f13
	ctx.f3.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r11,3844
	r11.s64 = r11.s64 + 3844;
	// addi r10,r10,3840
	ctx.r10.s64 = ctx.r10.s64 + 3840;
	// lfs f30,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f30.f64 = double(temp.f32);
	// fmsubs f12,f8,f0,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, f0.f64, -ctx.f12.f64)));
	// lfs f0,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// fmsubs f11,f7,f13,f4
	ctx.f11.f64 = double(float(std::fma(ctx.f7.f64, ctx.f13.f64, -ctx.f4.f64)));
	// fmsubs f13,f9,f10,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f9.f64, ctx.f10.f64, -ctx.f3.f64)));
	// fmuls f2,f12,f12
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmadds f1,f11,f11,f2
	ctx.f1.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, ctx.f2.f64)));
	// fmadds f10,f13,f13,f1
	ctx.f10.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f1.f64)));
	// fsqrts f10,f10
	ctx.f10.f64 = double(float(sqrt(ctx.f10.f64)));
	// fcmpu cr6,f10,f30
	cr6.compare(ctx.f10.f64, f30.f64);
	// beq cr6,0x82cab064
	if (cr6.eq) goto loc_82CAB064;
	// fdivs f10,f0,f10
	ctx.f10.f64 = double(float(f0.f64 / ctx.f10.f64));
	// fmuls f13,f13,f10
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// fmuls f12,f12,f10
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f10.f64));
	// fmuls f11,f11,f10
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
loc_82CAB064:
	// fmuls f9,f7,f12
	ctx.fpscr.disableFlushMode();
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// lfs f10,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f10,f11
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// lfs f4,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f4,f13
	ctx.f3.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// fmsubs f9,f10,f13,f9
	ctx.f9.f64 = double(float(std::fma(ctx.f10.f64, ctx.f13.f64, -ctx.f9.f64)));
	// fmsubs f10,f4,f12,f8
	ctx.f10.f64 = double(float(std::fma(ctx.f4.f64, ctx.f12.f64, -ctx.f8.f64)));
	// fmsubs f8,f7,f11,f3
	ctx.f8.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, -ctx.f3.f64)));
	// fmuls f2,f9,f9
	ctx.f2.f64 = double(float(ctx.f9.f64 * ctx.f9.f64));
	// fmadds f1,f10,f10,f2
	ctx.f1.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f2.f64)));
	// fmadds f4,f8,f8,f1
	ctx.f4.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f1.f64)));
	// fsqrts f4,f4
	ctx.f4.f64 = double(float(sqrt(ctx.f4.f64)));
	// fcmpu cr6,f4,f30
	cr6.compare(ctx.f4.f64, f30.f64);
	// beq cr6,0x82cab0ac
	if (cr6.eq) goto loc_82CAB0AC;
	// fdivs f4,f0,f4
	ctx.f4.f64 = double(float(f0.f64 / ctx.f4.f64));
	// fmuls f10,f10,f4
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f8,f8,f4
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f9,f9,f4
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f4.f64));
loc_82CAB0AC:
	// fadds f3,f11,f8
	ctx.fpscr.disableFlushMode();
	ctx.f3.f64 = double(float(ctx.f11.f64 + ctx.f8.f64));
	// lis r11,-32256
	r11.s64 = -2113929216;
	// stfs f7,96(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// addi r9,r11,26152
	ctx.r9.s64 = r11.s64 + 26152;
	// stfs f6,100(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f5,104(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// lfs f31,26152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26152);
	f31.f64 = double(temp.f32);
	// stfs f8,112(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// stfs f13,120(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f12,124(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f4,f3,f7
	ctx.f4.f64 = double(float(ctx.f3.f64 + ctx.f7.f64));
	// stfs f11,128(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fcmpu cr6,f4,f30
	cr6.compare(ctx.f4.f64, f30.f64);
	// blt cr6,0x82cab118
	if (cr6.lt) goto loc_82CAB118;
	// fadds f11,f4,f0
	ctx.f11.f64 = double(float(ctx.f4.f64 + f0.f64));
	// fsubs f7,f10,f6
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f6.f64));
	// fsubs f8,f5,f13
	ctx.f8.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// fsubs f9,f12,f9
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// fsqrts f6,f11
	ctx.f6.f64 = double(float(sqrt(ctx.f11.f64)));
	// fdivs f5,f31,f6
	ctx.f5.f64 = double(float(f31.f64 / ctx.f6.f64));
	// fmuls f13,f6,f31
	ctx.f13.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f10,f9,f5
	ctx.f10.f64 = double(float(ctx.f9.f64 * ctx.f5.f64));
	// fmuls f11,f8,f5
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// fmuls f12,f7,f5
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f5.f64));
	// b 0x82cab1fc
	goto loc_82CAB1FC;
loc_82CAB118:
	// mr r11,r30
	r11.u64 = r30.u64;
	// fcmpu cr6,f8,f7
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f7.f64);
	// ble cr6,0x82cab128
	if (!cr6.gt) goto loc_82CAB128;
	// li r11,1
	r11.s64 = 1;
loc_82CAB128:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lfsx f4,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f11,f4
	cr6.compare(ctx.f11.f64, ctx.f4.f64);
	// ble cr6,0x82cab140
	if (!cr6.gt) goto loc_82CAB140;
	// li r11,2
	r11.s64 = 2;
loc_82CAB140:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cab1bc
	if (cr6.lt) goto loc_82CAB1BC;
	// beq cr6,0x82cab188
	if (cr6.eq) goto loc_82CAB188;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cab1ec
	if (!cr6.lt) goto loc_82CAB1EC;
	// fadds f8,f8,f7
	ctx.fpscr.disableFlushMode();
	ctx.f8.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// fadds f7,f5,f13
	ctx.f7.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// fadds f5,f9,f12
	ctx.f5.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// fsubs f4,f10,f6
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f6.f64));
	// fsubs f3,f11,f8
	ctx.f3.f64 = double(float(ctx.f11.f64 - ctx.f8.f64));
	// fadds f2,f3,f0
	ctx.f2.f64 = double(float(ctx.f3.f64 + f0.f64));
	// fsqrts f1,f2
	ctx.f1.f64 = double(float(sqrt(ctx.f2.f64)));
	// fdivs f13,f31,f1
	ctx.f13.f64 = double(float(f31.f64 / ctx.f1.f64));
	// fmuls f12,f1,f31
	ctx.f12.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f10,f7,f13
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f11,f5,f13
	ctx.f11.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fmuls f13,f4,f13
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// b 0x82cab1fc
	goto loc_82CAB1FC;
loc_82CAB188:
	// fadds f11,f11,f7
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// fadds f7,f6,f10
	ctx.f7.f64 = double(float(ctx.f6.f64 + ctx.f10.f64));
	// fsubs f6,f5,f13
	ctx.f6.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// fadds f9,f9,f12
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f12.f64));
	// fsubs f5,f8,f11
	ctx.f5.f64 = double(float(ctx.f8.f64 - ctx.f11.f64));
	// fadds f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 + f0.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fdivs f2,f31,f3
	ctx.f2.f64 = double(float(f31.f64 / ctx.f3.f64));
	// fmuls f11,f3,f31
	ctx.f11.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f12,f9,f2
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fmuls f10,f7,f2
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmuls f13,f6,f2
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// b 0x82cab1fc
	goto loc_82CAB1FC;
loc_82CAB1BC:
	// fsubs f11,f7,f3
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f7.f64 - ctx.f3.f64));
	// fadds f7,f5,f13
	ctx.f7.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// fadds f8,f6,f10
	ctx.f8.f64 = double(float(ctx.f6.f64 + ctx.f10.f64));
	// fsubs f6,f12,f9
	ctx.f6.f64 = double(float(ctx.f12.f64 - ctx.f9.f64));
	// fadds f5,f11,f0
	ctx.f5.f64 = double(float(ctx.f11.f64 + f0.f64));
	// fsqrts f4,f5
	ctx.f4.f64 = double(float(sqrt(ctx.f5.f64)));
	// fdivs f3,f31,f4
	ctx.f3.f64 = double(float(f31.f64 / ctx.f4.f64));
	// fmuls f10,f4,f31
	ctx.f10.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fmuls f11,f8,f3
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f3.f64));
	// fmuls f12,f7,f3
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmuls f13,f6,f3
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// b 0x82cab1fc
	goto loc_82CAB1FC;
loc_82CAB1EC:
	// lfs f13,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
loc_82CAB1FC:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// fneg f10,f10
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fneg f8,f12
	ctx.f8.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r10,r1,164
	ctx.r10.s64 = ctx.r1.s64 + 164;
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// lwz r8,12(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r9,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// stw r8,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r8.u32);
	// b 0x82cab400
	goto loc_82CAB400;
loc_82CAB234:
	// lfs f12,192(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 192);
	ctx.f12.f64 = double(temp.f32);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f11,140(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 140);
	ctx.f11.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// fmuls f7,f12,f11
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// lfs f13,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f13.f64 = double(temp.f32);
	// lfs f8,144(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 144);
	ctx.f8.f64 = double(temp.f32);
	// addi r11,r11,3844
	r11.s64 = r11.s64 + 3844;
	// lfs f10,196(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 196);
	ctx.f10.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f9,148(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 148);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f6,f8,f10
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// fmuls f4,f9,f13
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// addi r9,r10,26152
	ctx.r9.s64 = ctx.r10.s64 + 26152;
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// addi r10,r8,3840
	ctx.r10.s64 = ctx.r8.s64 + 3840;
	// lfs f30,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f30.f64 = double(temp.f32);
	// lfs f0,3840(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3840);
	f0.f64 = double(temp.f32);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// lfs f31,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f31.f64 = double(temp.f32);
	// fmsubs f5,f8,f13,f7
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, -ctx.f7.f64)));
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stfs f8,112(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fmsubs f7,f9,f12,f6
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, -ctx.f6.f64)));
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmsubs f6,f10,f11,f4
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, ctx.f11.f64, -ctx.f4.f64)));
	// stfs f5,128(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// stfs f6,124(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f3,f5,f8
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// fadds f4,f3,f13
	ctx.f4.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// fcmpu cr6,f4,f30
	cr6.compare(ctx.f4.f64, f30.f64);
	// blt cr6,0x82cab2e8
	if (cr6.lt) goto loc_82CAB2E8;
	// fadds f13,f4,f0
	ctx.f13.f64 = double(float(ctx.f4.f64 + f0.f64));
	// fsubs f8,f10,f7
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fsubs f7,f11,f12
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fsubs f6,f6,f9
	ctx.f6.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fsqrts f5,f13
	ctx.f5.f64 = double(float(sqrt(ctx.f13.f64)));
	// fdivs f4,f31,f5
	ctx.f4.f64 = double(float(f31.f64 / ctx.f5.f64));
	// fmuls f13,f5,f31
	ctx.f13.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f10,f6,f4
	ctx.f10.f64 = double(float(ctx.f6.f64 * ctx.f4.f64));
	// fmuls f11,f8,f4
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f12,f7,f4
	ctx.f12.f64 = double(float(ctx.f7.f64 * ctx.f4.f64));
	// b 0x82cab3cc
	goto loc_82CAB3CC;
loc_82CAB2E8:
	// mr r11,r30
	r11.u64 = r30.u64;
	// fcmpu cr6,f8,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f13.f64);
	// ble cr6,0x82cab2f8
	if (!cr6.gt) goto loc_82CAB2F8;
	// li r11,1
	r11.s64 = 1;
loc_82CAB2F8:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lfsx f4,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f5,f4
	cr6.compare(ctx.f5.f64, ctx.f4.f64);
	// ble cr6,0x82cab310
	if (!cr6.gt) goto loc_82CAB310;
	// li r11,2
	r11.s64 = 2;
loc_82CAB310:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cab38c
	if (cr6.lt) goto loc_82CAB38C;
	// beq cr6,0x82cab358
	if (cr6.eq) goto loc_82CAB358;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cab3bc
	if (!cr6.lt) goto loc_82CAB3BC;
	// fadds f13,f8,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// fsubs f8,f11,f12
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fadds f7,f10,f7
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fadds f6,f6,f9
	ctx.f6.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fsubs f5,f5,f13
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
	// fadds f4,f5,f0
	ctx.f4.f64 = double(float(ctx.f5.f64 + f0.f64));
	// fsqrts f3,f4
	ctx.f3.f64 = double(float(sqrt(ctx.f4.f64)));
	// fdivs f2,f31,f3
	ctx.f2.f64 = double(float(f31.f64 / ctx.f3.f64));
	// fmuls f12,f3,f31
	ctx.f12.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f10,f7,f2
	ctx.f10.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmuls f11,f6,f2
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fmuls f13,f8,f2
	ctx.f13.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// b 0x82cab3cc
	goto loc_82CAB3CC;
loc_82CAB358:
	// fadds f13,f5,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// fadds f3,f6,f9
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fadds f5,f12,f11
	ctx.f5.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fsubs f4,f10,f7
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fsubs f2,f8,f13
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// fadds f1,f2,f0
	ctx.f1.f64 = double(float(ctx.f2.f64 + f0.f64));
	// fsqrts f13,f1
	ctx.f13.f64 = double(float(sqrt(ctx.f1.f64)));
	// fdivs f9,f31,f13
	ctx.f9.f64 = double(float(f31.f64 / ctx.f13.f64));
	// fmuls f11,f13,f31
	ctx.f11.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f12,f3,f9
	ctx.f12.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmuls f10,f5,f9
	ctx.f10.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// fmuls f13,f4,f9
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// b 0x82cab3cc
	goto loc_82CAB3CC;
loc_82CAB38C:
	// fsubs f13,f13,f3
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f3.f64));
	// fadds f8,f10,f7
	ctx.f8.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fsubs f7,f6,f9
	ctx.f7.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fadds f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fadds f6,f13,f0
	ctx.f6.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fsqrts f5,f6
	ctx.f5.f64 = double(float(sqrt(ctx.f6.f64)));
	// fdivs f4,f31,f5
	ctx.f4.f64 = double(float(f31.f64 / ctx.f5.f64));
	// fmuls f10,f5,f31
	ctx.f10.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f11,f12,f4
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// fmuls f12,f8,f4
	ctx.f12.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// fmuls f13,f7,f4
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f4.f64));
	// b 0x82cab3cc
	goto loc_82CAB3CC;
loc_82CAB3BC:
	// lfs f13,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f10.f64 = double(temp.f32);
loc_82CAB3CC:
	// fneg f10,f10
	ctx.fpscr.disableFlushMode();
	ctx.f10.u64 = ctx.f10.u64 ^ 0x8000000000000000;
	// stfs f10,80(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,92(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// fneg f9,f11
	ctx.f9.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f9,84(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fneg f8,f12
	ctx.f8.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f8,88(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r10,r1,164
	ctx.r10.s64 = ctx.r1.s64 + 164;
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stw r9,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
	// stw r8,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r8.u32);
loc_82CAB400:
	// lfs f12,204(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	ctx.f12.f64 = double(temp.f32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lfs f11,152(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 152);
	ctx.f11.f64 = double(temp.f32);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// fmuls f7,f12,f11
	ctx.f7.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// lfs f13,200(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 200);
	ctx.f13.f64 = double(temp.f32);
	// lfs f8,156(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 156);
	ctx.f8.f64 = double(temp.f32);
	// lfs f10,208(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,160(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 160);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f6,f8,f10
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// fmuls f4,f9,f13
	ctx.f4.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// stfs f12,100(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// stfs f11,108(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// stfs f13,96(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
	// stfs f8,112(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// stfs f10,104(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// stfs f9,116(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fmsubs f5,f8,f13,f7
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, -ctx.f7.f64)));
	// stfs f5,128(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fmsubs f7,f9,f12,f6
	ctx.f7.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, -ctx.f6.f64)));
	// stfs f7,120(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fmsubs f6,f10,f11,f4
	ctx.f6.f64 = double(float(std::fma(ctx.f10.f64, ctx.f11.f64, -ctx.f4.f64)));
	// stfs f6,124(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fadds f3,f5,f8
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// fadds f4,f3,f13
	ctx.f4.f64 = double(float(ctx.f3.f64 + ctx.f13.f64));
	// fcmpu cr6,f4,f30
	cr6.compare(ctx.f4.f64, f30.f64);
	// blt cr6,0x82cab4a0
	if (cr6.lt) goto loc_82CAB4A0;
	// fadds f0,f4,f0
	f0.f64 = double(float(ctx.f4.f64 + f0.f64));
	// fsubs f13,f11,f12
	ctx.f13.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fsubs f12,f6,f9
	ctx.f12.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fsubs f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fsqrts f9,f0
	ctx.f9.f64 = double(float(sqrt(f0.f64)));
	// fdivs f8,f31,f9
	ctx.f8.f64 = double(float(f31.f64 / ctx.f9.f64));
	// fmuls f0,f9,f31
	f0.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f11,f12,f8
	ctx.f11.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// fmuls f12,f10,f8
	ctx.f12.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// fmuls f13,f13,f8
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f8.f64));
	// b 0x82cab584
	goto loc_82CAB584;
loc_82CAB4A0:
	// mr r11,r30
	r11.u64 = r30.u64;
	// fcmpu cr6,f8,f13
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f8.f64, ctx.f13.f64);
	// ble cr6,0x82cab4b0
	if (!cr6.gt) goto loc_82CAB4B0;
	// li r11,1
	r11.s64 = 1;
loc_82CAB4B0:
	// rlwinm r10,r11,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// lfsx f4,r10,r9
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	ctx.f4.f64 = double(temp.f32);
	// fcmpu cr6,f5,f4
	cr6.compare(ctx.f5.f64, ctx.f4.f64);
	// ble cr6,0x82cab4c8
	if (!cr6.gt) goto loc_82CAB4C8;
	// li r11,2
	r11.s64 = 2;
loc_82CAB4C8:
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// blt cr6,0x82cab544
	if (cr6.lt) goto loc_82CAB544;
	// beq cr6,0x82cab510
	if (cr6.eq) goto loc_82CAB510;
	// cmplwi cr6,r11,3
	cr6.compare<uint32_t>(r11.u32, 3, xer);
	// bge cr6,0x82cab574
	if (!cr6.lt) goto loc_82CAB574;
	// fadds f13,f8,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// fsubs f8,f11,f12
	ctx.f8.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fadds f7,f10,f7
	ctx.f7.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fadds f6,f6,f9
	ctx.f6.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fsubs f5,f5,f13
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f13.f64));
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
	// fmuls f0,f8,f2
	f0.f64 = double(float(ctx.f8.f64 * ctx.f2.f64));
	// b 0x82cab584
	goto loc_82CAB584;
loc_82CAB510:
	// fadds f13,f5,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f5.f64 + ctx.f13.f64));
	// fadds f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// fadds f11,f12,f11
	ctx.f11.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// fsubs f7,f10,f7
	ctx.f7.f64 = double(float(ctx.f10.f64 - ctx.f7.f64));
	// fsubs f6,f8,f13
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f13.f64));
	// fadds f5,f6,f0
	ctx.f5.f64 = double(float(ctx.f6.f64 + f0.f64));
	// fsqrts f4,f5
	ctx.f4.f64 = double(float(sqrt(ctx.f5.f64)));
	// fdivs f3,f31,f4
	ctx.f3.f64 = double(float(f31.f64 / ctx.f4.f64));
	// fmuls f12,f4,f31
	ctx.f12.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fmuls f13,f9,f3
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// fmuls f11,f11,f3
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f3.f64));
	// fmuls f0,f7,f3
	f0.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// b 0x82cab584
	goto loc_82CAB584;
loc_82CAB544:
	// fsubs f13,f13,f3
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f13.f64 - ctx.f3.f64));
	// fadds f10,f10,f7
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f7.f64));
	// fsubs f9,f6,f9
	ctx.f9.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// fadds f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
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
	// b 0x82cab584
	goto loc_82CAB584;
loc_82CAB574:
	// lfs f0,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	f0.f64 = double(temp.f32);
	// lfs f13,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
loc_82CAB584:
	// fneg f13,f13
	ctx.fpscr.disableFlushMode();
	ctx.f13.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f13,88(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fneg f11,f11
	ctx.f11.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// stfs f0,92(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fneg f10,f12
	ctx.f10.u64 = ctx.f12.u64 ^ 0x8000000000000000;
	// stfs f11,80(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f10,84(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// addi r10,r1,192
	ctx.r10.s64 = ctx.r1.s64 + 192;
	// rlwinm r9,r7,0,27,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r4,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r4.u32);
	// lwz r6,12(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r8,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r8.u32);
	// stw r5,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r5.u32);
	// stw r6,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r6.u32);
	// beq cr6,0x82cab5f0
	if (cr6.eq) goto loc_82CAB5F0;
	// lfs f0,364(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 364);
	f0.f64 = double(temp.f32);
	// li r29,21
	r29.s64 = 21;
	// lfs f13,368(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 368);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,236(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// stfs f13,256(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
	// stfs f30,216(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 216, temp.u32);
	// b 0x82cab5f4
	goto loc_82CAB5F4;
loc_82CAB5F0:
	// li r29,42
	r29.s64 = 42;
loc_82CAB5F4:
	// rlwinm r11,r7,0,30,30
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0x2;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82cab62c
	if (cr6.eq) goto loc_82CAB62C;
	// lfs f0,328(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 328);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f30
	cr6.compare(f0.f64, f30.f64);
	// ble cr6,0x82cab628
	if (!cr6.gt) goto loc_82CAB628;
	// lfs f13,332(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 332);
	ctx.f13.f64 = double(temp.f32);
	// ori r29,r29,1280
	r29.u64 = r29.u64 | 1280;
	// stfs f0,220(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 220, temp.u32);
	// stfs f0,224(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// stfs f13,280(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// stfs f13,284(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 284, temp.u32);
	// b 0x82cab62c
	goto loc_82CAB62C;
loc_82CAB628:
	// ori r29,r29,2560
	r29.u64 = r29.u64 | 2560;
loc_82CAB62C:
	// clrlwi r11,r7,31
	r11.u64 = ctx.r7.u32 & 0x1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82cab704
	if (cr6.eq) goto loc_82CAB704;
	// lfs f13,304(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 304);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,316(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 316);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bge cr6,0x82cab670
	if (!cr6.lt) goto loc_82CAB670;
	// lfs f12,308(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 308);
	ctx.f12.f64 = double(temp.f32);
	// fneg f11,f13
	ctx.f11.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// lfs f10,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f10.f64 = double(temp.f32);
	// fneg f9,f0
	ctx.f9.u64 = f0.u64 ^ 0x8000000000000000;
	// stfs f12,288(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// ori r29,r29,64
	r29.u64 = r29.u64 | 64;
	// stfs f10,292(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// stfs f11,228(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// stfs f9,232(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// b 0x82cab704
	goto loc_82CAB704;
loc_82CAB670:
	// lis r11,-32253
	r11.s64 = -2113732608;
	// ori r29,r29,128
	r29.u64 = r29.u64 | 128;
	// lfs f0,16432(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 16432);
	f0.f64 = double(temp.f32);
	// fmuls f29,f13,f0
	f29.f64 = double(float(ctx.f13.f64 * f0.f64));
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f28,f1
	ctx.fpscr.disableFlushMode();
	f28.f64 = double(float(ctx.f1.f64));
	// fmr f1,f29
	ctx.f1.f64 = f29.f64;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// lfs f0,164(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 164);
	f0.f64 = double(temp.f32);
	// lfs f11,172(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 172);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f9,f0,f30
	ctx.f9.f64 = double(float(f0.f64 * f30.f64));
	// fmuls f8,f0,f28
	ctx.f8.f64 = double(float(f0.f64 * f28.f64));
	// lfs f12,176(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 176);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,168(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 168);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f6,f12,f30
	ctx.f6.f64 = double(float(ctx.f12.f64 * f30.f64));
	// fmuls f7,f13,f30
	ctx.f7.f64 = double(float(ctx.f13.f64 * f30.f64));
	// fmuls f5,f11,f30
	ctx.f5.f64 = double(float(ctx.f11.f64 * f30.f64));
	// fmuls f4,f0,f10
	ctx.f4.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f3,f11,f10
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fmadds f1,f12,f10,f8
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, ctx.f10.f64, ctx.f8.f64)));
	// fmadds f2,f11,f28,f9
	ctx.f2.f64 = double(float(std::fma(ctx.f11.f64, f28.f64, ctx.f9.f64)));
	// fmsubs f0,f12,f28,f4
	f0.f64 = double(float(std::fma(ctx.f12.f64, f28.f64, -ctx.f4.f64)));
	// fmadds f12,f13,f28,f3
	ctx.f12.f64 = double(float(std::fma(ctx.f13.f64, f28.f64, ctx.f3.f64)));
	// fadds f8,f1,f7
	ctx.f8.f64 = double(float(ctx.f1.f64 + ctx.f7.f64));
	// fadds f11,f2,f6
	ctx.f11.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// fsubs f7,f0,f7
	ctx.f7.f64 = double(float(f0.f64 - ctx.f7.f64));
	// fadds f6,f12,f6
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f6.f64));
	// fsubs f3,f8,f5
	ctx.f3.f64 = double(float(ctx.f8.f64 - ctx.f5.f64));
	// stfs f3,164(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 164, temp.u32);
	// fnmsubs f4,f13,f10,f11
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f10.f64, ctx.f11.f64)));
	// stfs f4,172(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 172, temp.u32);
	// fsubs f2,f7,f5
	ctx.f2.f64 = double(float(ctx.f7.f64 - ctx.f5.f64));
	// stfs f2,176(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 176, temp.u32);
	// fsubs f1,f6,f9
	ctx.f1.f64 = double(float(ctx.f6.f64 - ctx.f9.f64));
	// stfs f1,168(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 168, temp.u32);
loc_82CAB704:
	// lwz r11,404(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 404);
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82cab728
	if (cr6.eq) goto loc_82CAB728;
	// lfs f0,352(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 352);
	f0.f64 = double(temp.f32);
	// li r30,256
	r30.s64 = 256;
	// lfs f13,356(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 356);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,312(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 312, temp.u32);
	// stfs f13,336(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 336, temp.u32);
loc_82CAB728:
	// rlwinm r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82cab77c
	if (cr6.eq) goto loc_82CAB77C;
	// lfs f13,340(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 340);
	ctx.f13.f64 = double(temp.f32);
	// ori r30,r30,64
	r30.u64 = r30.u64 | 64;
	// lfs f12,344(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 344);
	ctx.f12.f64 = double(temp.f32);
	// stfs f13,308(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 308, temp.u32);
	// stfs f12,332(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 332, temp.u32);
	// lfs f0,348(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 348);
	f0.f64 = double(temp.f32);
	// fmuls f31,f0,f31
	f31.f64 = double(float(f0.f64 * f31.f64));
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a95a28
	sub_82A95A28(ctx, base);
	// frsp f11,f1
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = double(float(ctx.f1.f64));
	// stfs f11,396(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 396, temp.u32);
	// fmr f1,f31
	ctx.f1.f64 = f31.f64;
	// bl 0x82a95948
	sub_82A95948(ctx, base);
	// frsp f10,f1
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f1.f64));
	// stfs f10,384(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 384, temp.u32);
	// fmuls f9,f10,f30
	ctx.f9.f64 = double(float(ctx.f10.f64 * f30.f64));
	// stfs f9,388(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 388, temp.u32);
	// stfs f9,392(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 392, temp.u32);
loc_82CAB77C:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// lfs f12,48(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 48);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,52(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 52);
	f0.f64 = double(temp.f32);
	// stw r30,212(r1)
	REX_STORE_U32(ctx.r1.u32 + 212, r30.u32);
	// stfs f12,424(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 424, temp.u32);
	// stw r29,208(r1)
	REX_STORE_U32(ctx.r1.u32 + 208, r29.u32);
	// stfs f0,428(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 428, temp.u32);
	// lfs f13,26640(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 26640);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f12,f13
	cr6.compare(ctx.f12.f64, ctx.f13.f64);
	// blt cr6,0x82cab7ac
	if (cr6.lt) goto loc_82CAB7AC;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82cab7b4
	if (!cr6.lt) goto loc_82CAB7B4;
loc_82CAB7AC:
	// li r11,1
	r11.s64 = 1;
	// stw r11,432(r1)
	REX_STORE_U32(ctx.r1.u32 + 432, r11.u32);
loc_82CAB7B4:
	// lwz r11,404(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 404);
	// lfs f0,60(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 60);
	f0.f64 = double(temp.f32);
	// lbz r10,64(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 64);
	// stfs f0,436(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 436, temp.u32);
	// rlwinm r9,r11,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// lwz r8,36(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// stw r9,444(r1)
	REX_STORE_U32(ctx.r1.u32 + 444, ctx.r9.u32);
	// stw r10,440(r1)
	REX_STORE_U32(ctx.r1.u32 + 440, ctx.r10.u32);
	// lwz r7,1152(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 1152);
	// lwz r3,280(r7)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r7.u32 + 280);
	// bl 0x82c663c8
	sub_82C663C8(ctx, base);
	// stw r3,412(r31)
	REX_STORE_U32(r31.u32 + 412, ctx.r3.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82cab838
	if (!cr6.eq) goto loc_82CAB838;
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r10,r11,940
	ctx.r10.s64 = r11.s64 + 940;
	// lwz r11,952(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 952);
	// lwz r9,4656(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4656);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,4656(r11)
	REX_STORE_U32(r11.u32 + 4656, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,4660(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 4660);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x82cab820
	if (!cr6.lt) goto loc_82CAB820;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82CAB820:
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r11,4660(r10)
	REX_STORE_U32(ctx.r10.u32 + 4660, r11.u32);
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b94
	// b 0x82a90f6c
	return;
loc_82CAB838:
	// lwz r11,212(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// li r12,2731
	r12.s64 = 2731;
	// and r10,r11,r12
	ctx.r10.u64 = r11.u64 & r12.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82cab884
	if (cr6.eq) goto loc_82CAB884;
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r10,r11,940
	ctx.r10.s64 = r11.s64 + 940;
	// lwz r11,952(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 952);
	// lwz r9,4672(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4672);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,4672(r11)
	REX_STORE_U32(r11.u32 + 4672, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,4676(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 4676);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// bge cr6,0x82cab87c
	if (!cr6.lt) goto loc_82CAB87C;
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
loc_82CAB87C:
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// stw r11,4676(r10)
	REX_STORE_U32(ctx.r10.u32 + 4676, r11.u32);
loc_82CAB884:
	// addi r1,r1,528
	ctx.r1.s64 = ctx.r1.s64 + 528;
	// addi r12,r1,-32
	r12.s64 = ctx.r1.s64 + -32;
	// bl 0x82a95b94
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82D609B0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,108(r4)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 108);
	f0.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f13,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// fadds f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 + ctx.f13.f64));
	// stfs f12,4(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 4, temp.u32);
	// lfs f11,72(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 72);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r4,64
	r11.s64 = ctx.r4.s64 + 64;
	// lfs f10,68(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 68);
	ctx.f10.f64 = double(temp.f32);
	// addi r11,r4,48
	r11.s64 = ctx.r4.s64 + 48;
	// lfs f9,76(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 76);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,52(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 52);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,64(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 64);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f7,f7
	ctx.f6.f64 = double(float(ctx.f7.f64 * ctx.f7.f64));
	// fmadds f3,f11,f11,f6
	ctx.f3.f64 = double(float(std::fma(ctx.f11.f64, ctx.f11.f64, ctx.f6.f64)));
	// lfs f4,48(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 48);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f5,f11,f10
	ctx.f5.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// lfs f0,26148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	f0.f64 = double(temp.f32);
	// lfs f13,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f2,f11,f9
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// lfs f1,56(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 56);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f11.f64 = double(temp.f32);
	// fnmsubs f6,f3,f0,f13
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, f0.f64, ctx.f13.f64)));
	// fmadds f9,f9,f7,f5
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, ctx.f7.f64, ctx.f5.f64)));
	// fmsubs f5,f7,f10,f2
	ctx.f5.f64 = double(float(std::fma(ctx.f7.f64, ctx.f10.f64, -ctx.f2.f64)));
	// fmuls f2,f8,f6
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f6.f64));
	// fmuls f3,f9,f0
	ctx.f3.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f10,f5,f0
	ctx.f10.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmadds f9,f1,f3,f2
	ctx.f9.f64 = double(float(std::fma(ctx.f1.f64, ctx.f3.f64, ctx.f2.f64)));
	// fmadds f8,f4,f10,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f4.f64, ctx.f10.f64, ctx.f9.f64)));
	// fadds f7,f8,f12
	ctx.f7.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// stfs f7,8(r3)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r3.u32 + 8, temp.u32);
	// lfs f6,68(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 68);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,72(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 72);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,52(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 52);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,64(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 64);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,76(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 76);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f3,f2
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f2.f64));
	// fmsubs f9,f5,f6,f1
	ctx.f9.f64 = double(float(std::fma(ctx.f5.f64, ctx.f6.f64, -ctx.f1.f64)));
	// lfs f10,48(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 48);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f12,f6,f6
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// lfs f8,56(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 56);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f6,f2
	ctx.f7.f64 = double(float(ctx.f6.f64 * ctx.f2.f64));
	// fmuls f2,f9,f0
	ctx.f2.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmadds f6,f3,f3,f12
	ctx.f6.f64 = double(float(std::fma(ctx.f3.f64, ctx.f3.f64, ctx.f12.f64)));
	// fmadds f1,f3,f5,f7
	ctx.f1.f64 = double(float(std::fma(ctx.f3.f64, ctx.f5.f64, ctx.f7.f64)));
	// fmuls f12,f4,f2
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f2.f64));
	// fnmsubs f13,f6,f0,f13
	ctx.f13.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f0.f64, ctx.f13.f64)));
	// fmuls f9,f1,f0
	ctx.f9.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmadds f8,f8,f13,f12
	ctx.f8.f64 = double(float(std::fma(ctx.f8.f64, ctx.f13.f64, ctx.f12.f64)));
	// fmadds f7,f10,f9,f8
	ctx.f7.f64 = double(float(std::fma(ctx.f10.f64, ctx.f9.f64, ctx.f8.f64)));
	// fadds f6,f7,f11
	ctx.f6.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// stfs f6,12(r3)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r3.u32 + 12, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82D70D70) {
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
	// bl 0x82a90ee0
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b10
	// addi r31,r1,-1440
	r31.s64 = ctx.r1.s64 + -1440;
	// stwu r1,-1440(r1)
	ea = -1440 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// lfs f9,16(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// mr r20,r7
	r20.u64 = ctx.r7.u64;
	// lfs f0,26148(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26148);
	f0.f64 = double(temp.f32);
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
	// lfs f8,12(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f3,f9,f0
	ctx.f3.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f11,20(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 20);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f7,f8,f0
	ctx.f7.f64 = double(float(ctx.f8.f64 * f0.f64));
	// fmuls f31,f11,f0
	f31.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f10,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f12,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f5,f10,f0
	ctx.f5.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f6,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f1,f12,f0
	ctx.f1.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f2,24(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 24);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f29,f6,f0
	f29.f64 = double(float(ctx.f6.f64 * f0.f64));
	// lfs f4,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f4.f64 = double(temp.f32);
	// fmr f21,f10
	f21.f64 = ctx.f10.f64;
	// lfs f13,3840(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// lfs f30,0(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	f30.f64 = double(temp.f32);
	// stw r26,1468(r31)
	REX_STORE_U32(r31.u32 + 1468, r26.u32);
	// lfs f28,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	f28.f64 = double(temp.f32);
	// stw r20,1492(r31)
	REX_STORE_U32(r31.u32 + 1492, r20.u32);
	// fmuls f20,f3,f9
	f20.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// lfs f27,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	f27.f64 = double(temp.f32);
	// fmuls f8,f7,f8
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// lfs f26,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f26.f64 = double(temp.f32);
	// fmuls f18,f31,f11
	f18.f64 = double(float(f31.f64 * ctx.f11.f64));
	// lfs f25,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f25.f64 = double(temp.f32);
	// fmuls f17,f7,f11
	f17.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// lfs f24,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f24.f64 = double(temp.f32);
	// fmuls f9,f7,f9
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f9.f64));
	// stfs f0,200(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 200, temp.u32);
	// fmuls f7,f7,f2
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// stfs f13,180(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 180, temp.u32);
	// fmuls f11,f3,f11
	ctx.f11.f64 = double(float(ctx.f3.f64 * ctx.f11.f64));
	// stfs f30,372(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 372, temp.u32);
	// fmuls f3,f3,f2
	ctx.f3.f64 = double(float(ctx.f3.f64 * ctx.f2.f64));
	// stfs f28,376(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 376, temp.u32);
	// fmuls f2,f31,f2
	ctx.f2.f64 = double(float(f31.f64 * ctx.f2.f64));
	// stfs f27,380(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 380, temp.u32);
	// fmuls f22,f5,f10
	f22.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// stw r27,1500(r31)
	REX_STORE_U32(r31.u32 + 1500, r27.u32);
	// fmuls f19,f1,f12
	f19.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// addi r29,r28,12
	r29.s64 = r28.s64 + 12;
	// fadds f31,f20,f8
	f31.f64 = double(float(f20.f64 + ctx.f8.f64));
	// addi r11,r30,12
	r11.s64 = r30.s64 + 12;
	// fadds f20,f18,f20
	f20.f64 = double(float(f18.f64 + f20.f64));
	// fadds f8,f18,f8
	ctx.f8.f64 = double(float(f18.f64 + ctx.f8.f64));
	// fmuls f16,f29,f4
	f16.f64 = double(float(f29.f64 * ctx.f4.f64));
	// stfs f16,192(r31)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(r31.u32 + 192, temp.u32);
	// fmuls f10,f29,f10
	ctx.f10.f64 = double(float(f29.f64 * ctx.f10.f64));
	// stfs f10,204(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 204, temp.u32);
	// fadds f16,f11,f7
	f16.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// stfs f16,356(r31)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(r31.u32 + 356, temp.u32);
	// fsubs f16,f17,f3
	f16.f64 = double(float(f17.f64 - ctx.f3.f64));
	// stfs f16,344(r31)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(r31.u32 + 344, temp.u32);
	// fadds f16,f2,f9
	f16.f64 = double(float(ctx.f2.f64 + ctx.f9.f64));
	// stfs f16,340(r31)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(r31.u32 + 340, temp.u32);
	// fsubs f2,f9,f2
	ctx.f2.f64 = double(float(ctx.f9.f64 - ctx.f2.f64));
	// stfs f2,348(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 348, temp.u32);
	// fadds f9,f3,f17
	ctx.f9.f64 = double(float(ctx.f3.f64 + f17.f64));
	// stfs f9,360(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 360, temp.u32);
	// fsubs f7,f11,f7
	ctx.f7.f64 = double(float(ctx.f11.f64 - ctx.f7.f64));
	// stfs f7,364(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 364, temp.u32);
	// fmuls f1,f1,f4
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// stfs f1,228(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 228, temp.u32);
	// fsubs f3,f13,f20
	ctx.f3.f64 = double(float(ctx.f13.f64 - f20.f64));
	// stfs f3,336(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 336, temp.u32);
	// fsubs f2,f13,f8
	ctx.f2.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// stfs f2,352(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 352, temp.u32);
	// fsubs f11,f13,f31
	ctx.f11.f64 = double(float(ctx.f13.f64 - f31.f64));
	// stfs f11,368(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 368, temp.u32);
	// fmr f23,f6
	f23.f64 = ctx.f6.f64;
	// fadds f18,f19,f22
	f18.f64 = double(float(f19.f64 + f22.f64));
	// fadds f8,f1,f10
	ctx.f8.f64 = double(float(ctx.f1.f64 + ctx.f10.f64));
	// stfs f8,260(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 260, temp.u32);
	// fmr f1,f12
	ctx.f1.f64 = ctx.f12.f64;
	// stfs f30,240(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 240, temp.u32);
	// fmuls f6,f29,f6
	ctx.f6.f64 = double(float(f29.f64 * ctx.f6.f64));
	// lfs f15,24(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 24);
	f15.f64 = double(temp.f32);
	// fmuls f7,f5,f12
	ctx.f7.f64 = double(float(ctx.f5.f64 * ctx.f12.f64));
	// stfs f7,188(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 188, temp.u32);
	// fneg f8,f21
	ctx.f8.u64 = f21.u64 ^ 0x8000000000000000;
	// lfs f20,228(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 228);
	f20.f64 = double(temp.f32);
	// fmuls f3,f29,f12
	ctx.f3.f64 = double(float(f29.f64 * ctx.f12.f64));
	// stfs f3,224(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 224, temp.u32);
	// fsubs f11,f27,f24
	ctx.f11.f64 = double(float(f27.f64 - f24.f64));
	// lfs f29,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	f29.f64 = double(temp.f32);
	// fmuls f2,f5,f4
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// stfs f2,312(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 312, temp.u32);
	// fneg f4,f23
	ctx.f4.u64 = f23.u64 ^ 0x8000000000000000;
	// lfs f5,12(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 12);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f31,f28,f25
	f31.f64 = double(float(f28.f64 - f25.f64));
	// stfs f25,296(r31)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r31.u32 + 296, temp.u32);
	// fsubs f9,f13,f18
	ctx.f9.f64 = double(float(ctx.f13.f64 - f18.f64));
	// stfs f9,256(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 256, temp.u32);
	// fneg f7,f1
	ctx.f7.u64 = ctx.f1.u64 ^ 0x8000000000000000;
	// lfs f1,16(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 16);
	ctx.f1.f64 = double(temp.f32);
	// fadds f12,f19,f6
	ctx.f12.f64 = double(float(f19.f64 + ctx.f6.f64));
	// stfs f12,212(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 212, temp.u32);
	// fadds f10,f22,f6
	ctx.f10.f64 = double(float(f22.f64 + ctx.f6.f64));
	// stfs f10,220(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 220, temp.u32);
	// fmuls f28,f8,f5
	f28.f64 = double(float(ctx.f8.f64 * ctx.f5.f64));
	// lfs f9,20(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f6,f30,f26
	ctx.f6.f64 = double(float(f30.f64 - f26.f64));
	// lfs f22,204(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	f22.f64 = double(temp.f32);
	// fmr f18,f13
	f18.f64 = ctx.f13.f64;
	// lfs f12,192(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 192);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f17,f29,f1
	f17.f64 = double(float(f29.f64 * ctx.f1.f64));
	// stfs f17,236(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 236, temp.u32);
	// fmuls f23,f8,f1
	f23.f64 = double(float(ctx.f8.f64 * ctx.f1.f64));
	// stfs f11,192(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 192, temp.u32);
	// fmuls f21,f4,f9
	f21.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// stfs f26,292(r31)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(r31.u32 + 292, temp.u32);
	// fmr f10,f13
	ctx.f10.f64 = ctx.f13.f64;
	// stfs f24,300(r31)
	temp.f32 = float(f24.f64);
	REX_STORE_U32(r31.u32 + 300, temp.u32);
	// fmuls f19,f11,f7
	f19.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// fmr f30,f5
	f30.f64 = ctx.f5.f64;
	// lfs f27,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	f27.f64 = double(temp.f32);
	// fmuls f16,f29,f9
	f16.f64 = double(float(f29.f64 * ctx.f9.f64));
	// fmuls f17,f31,f7
	f17.f64 = double(float(f31.f64 * ctx.f7.f64));
	// stfs f17,188(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 188, temp.u32);
	// stfs f16,216(r31)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(r31.u32 + 216, temp.u32);
	// fsubs f3,f3,f2
	ctx.f3.f64 = double(float(ctx.f3.f64 - ctx.f2.f64));
	// fmuls f17,f7,f1
	f17.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// stfs f3,264(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 264, temp.u32);
	// fmr f16,f1
	f16.f64 = ctx.f1.f64;
	// stfs f17,228(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 228, temp.u32);
	// fmsubs f1,f4,f1,f28
	ctx.f1.f64 = double(float(std::fma(ctx.f4.f64, ctx.f1.f64, -f28.f64)));
	// fmr f28,f15
	f28.f64 = f15.f64;
	// stfs f28,184(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 184, temp.u32);
	// fsubs f22,f22,f20
	f22.f64 = double(float(f22.f64 - f20.f64));
	// lfs f28,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	f28.f64 = double(temp.f32);
	// fmadds f3,f6,f4,f19
	ctx.f3.f64 = double(float(std::fma(ctx.f6.f64, ctx.f4.f64, f19.f64)));
	// stfs f22,268(r31)
	temp.f32 = float(f22.f64);
	REX_STORE_U32(r31.u32 + 268, temp.u32);
	// lfs f19,212(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 212);
	f19.f64 = double(temp.f32);
	// fmr f17,f29
	f17.f64 = f29.f64;
	// lfs f20,220(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 220);
	f20.f64 = double(temp.f32);
	// fsubs f19,f18,f19
	f19.f64 = double(float(f18.f64 - f19.f64));
	// stfs f28,220(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 220, temp.u32);
	// fmuls f11,f11,f4
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f4.f64));
	// stfs f17,212(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 212, temp.u32);
	// fadds f28,f27,f12
	f28.f64 = double(float(f27.f64 + ctx.f12.f64));
	// lfs f18,224(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 224);
	f18.f64 = double(temp.f32);
	// fsubs f12,f27,f12
	ctx.f12.f64 = double(float(f27.f64 - ctx.f12.f64));
	// lfs f17,312(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 312);
	f17.f64 = double(temp.f32);
	// fmuls f2,f29,f29
	ctx.f2.f64 = double(float(f29.f64 * f29.f64));
	// stfs f11,204(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 204, temp.u32);
	// fmuls f14,f8,f6
	f14.f64 = double(float(ctx.f8.f64 * ctx.f6.f64));
	// fmr f11,f9
	ctx.f11.f64 = ctx.f9.f64;
	// fmadds f23,f7,f9,f23
	f23.f64 = double(float(std::fma(ctx.f7.f64, ctx.f9.f64, f23.f64)));
	// fmsubs f21,f7,f5,f21
	f21.f64 = double(float(std::fma(ctx.f7.f64, ctx.f5.f64, -f21.f64)));
	// fadds f27,f17,f18
	f27.f64 = double(float(f17.f64 + f18.f64));
	// fsubs f25,f10,f20
	f25.f64 = double(float(ctx.f10.f64 - f20.f64));
	// fneg f30,f30
	f30.u64 = f30.u64 ^ 0x8000000000000000;
	// stfs f12,284(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 284, temp.u32);
	// fmsubs f2,f2,f0,f13
	ctx.f2.f64 = double(float(std::fma(ctx.f2.f64, f0.f64, -ctx.f13.f64)));
	// stfs f27,280(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 280, temp.u32);
	// fmuls f13,f7,f15
	ctx.f13.f64 = double(float(ctx.f7.f64 * f15.f64));
	// lfs f27,192(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 192);
	f27.f64 = double(temp.f32);
	// fneg f22,f11
	f22.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// lfs f12,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f29,f5
	ctx.f11.f64 = double(float(f29.f64 * ctx.f5.f64));
	// stfs f25,288(r31)
	temp.f32 = float(f25.f64);
	REX_STORE_U32(r31.u32 + 288, temp.u32);
	// fmsubs f25,f27,f8,f12
	f25.f64 = double(float(std::fma(f27.f64, ctx.f8.f64, -ctx.f12.f64)));
	// lfs f12,204(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f3,f31,f8,f3
	ctx.f3.f64 = double(float(std::fma(f31.f64, ctx.f8.f64, ctx.f3.f64)));
	// fmsubs f20,f7,f6,f12
	f20.f64 = double(float(std::fma(ctx.f7.f64, ctx.f6.f64, -ctx.f12.f64)));
	// lfs f12,228(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 228);
	ctx.f12.f64 = double(temp.f32);
	// fmsubs f9,f8,f9,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f8.f64, ctx.f9.f64, -ctx.f12.f64)));
	// lfs f12,216(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 216);
	ctx.f12.f64 = double(temp.f32);
	// fadds f1,f1,f12
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f12.f64));
	// lfs f12,236(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 236);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f8,f15
	f0.f64 = double(float(ctx.f8.f64 * f15.f64));
	// stfs f28,276(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 276, temp.u32);
	// fadds f12,f21,f12
	ctx.f12.f64 = double(float(f21.f64 + ctx.f12.f64));
	// stfd f10,464(r31)
	REX_STORE_U64(r31.u32 + 464, ctx.f10.u64);
	// fmadds f5,f4,f5,f23
	ctx.f5.f64 = double(float(std::fma(ctx.f4.f64, ctx.f5.f64, f23.f64)));
	// lfs f23,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f23.f64 = double(temp.f32);
	// fmsubs f28,f31,f4,f14
	f28.f64 = double(float(std::fma(f31.f64, ctx.f4.f64, -f14.f64)));
	// stfs f19,272(r31)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(r31.u32 + 272, temp.u32);
	// fneg f24,f16
	f24.u64 = f16.u64 ^ 0x8000000000000000;
	// lfs f21,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	f21.f64 = double(temp.f32);
	// fmr f16,f15
	f16.f64 = f15.f64;
	// lfs f19,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	f19.f64 = double(temp.f32);
	// fmuls f8,f8,f3
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f3.f64));
	// stfs f8,228(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 228, temp.u32);
	// fmuls f7,f7,f3
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// stfs f7,212(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 212, temp.u32);
	// fadds f9,f9,f11
	ctx.f9.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// lfs f11,240(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 240);
	ctx.f11.f64 = double(temp.f32);
	// fadds f13,f1,f13
	ctx.f13.f64 = double(float(ctx.f1.f64 + ctx.f13.f64));
	// lfs f1,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	ctx.f1.f64 = double(temp.f32);
	// fsubs f1,f23,f1
	ctx.f1.f64 = double(float(f23.f64 - ctx.f1.f64));
	// stfs f13,328(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 328, temp.u32);
	// fmuls f23,f15,f4
	f23.f64 = double(float(f15.f64 * ctx.f4.f64));
	// stfs f16,216(r31)
	temp.f32 = float(f16.f64);
	REX_STORE_U32(r31.u32 + 216, temp.u32);
	// fmuls f4,f3,f4
	ctx.f4.f64 = double(float(ctx.f3.f64 * ctx.f4.f64));
	// stfs f4,192(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 192, temp.u32);
	// fsubs f4,f26,f11
	ctx.f4.f64 = double(float(f26.f64 - ctx.f11.f64));
	// lfs f26,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f26.f64 = double(temp.f32);
	// fmuls f11,f27,f2
	ctx.f11.f64 = double(float(f27.f64 * ctx.f2.f64));
	// stfs f11,188(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 188, temp.u32);
	// fadds f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 + f0.f64));
	// lfs f27,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	f27.f64 = double(temp.f32);
	// lfs f0,200(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 200);
	f0.f64 = double(temp.f32);
	// fmsubs f11,f29,f15,f5
	ctx.f11.f64 = double(float(std::fma(f29.f64, f15.f64, -ctx.f5.f64)));
	// fsubs f5,f26,f27
	ctx.f5.f64 = double(float(f26.f64 - f27.f64));
	// lfs f3,220(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 220);
	ctx.f3.f64 = double(temp.f32);
	// fmr f27,f29
	f27.f64 = f29.f64;
	// stfs f27,232(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 232, temp.u32);
	// fmuls f26,f13,f0
	f26.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f11,652(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 652, temp.u32);
	// fmuls f17,f1,f22
	f17.f64 = double(float(ctx.f1.f64 * f22.f64));
	// stfs f12,324(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 324, temp.u32);
	// fadds f9,f9,f23
	ctx.f9.f64 = double(float(ctx.f9.f64 + f23.f64));
	// stfs f9,320(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 320, temp.u32);
	// fmuls f28,f28,f29
	f28.f64 = double(float(f28.f64 * f29.f64));
	// stfs f21,236(r31)
	temp.f32 = float(f21.f64);
	REX_STORE_U32(r31.u32 + 236, temp.u32);
	// fmuls f25,f29,f25
	f25.f64 = double(float(f29.f64 * f25.f64));
	// fmuls f29,f20,f29
	f29.f64 = double(float(f20.f64 * f29.f64));
	// fmuls f18,f12,f0
	f18.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f23,f24,f3
	f23.f64 = double(float(f24.f64 * ctx.f3.f64));
	// fmuls f20,f22,f21
	f20.f64 = double(float(f22.f64 * f21.f64));
	// fmuls f15,f30,f19
	f15.f64 = double(float(f30.f64 * f19.f64));
	// fmuls f14,f22,f19
	f14.f64 = double(float(f22.f64 * f19.f64));
	// fmadds f17,f4,f30,f17
	f17.f64 = double(float(std::fma(ctx.f4.f64, f30.f64, f17.f64)));
	// stfs f17,220(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 220, temp.u32);
	// fmuls f9,f9,f0
	ctx.f9.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f10,192(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 192);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f26,f13
	ctx.f8.f64 = double(float(f26.f64 * ctx.f13.f64));
	// stfs f10,204(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 204, temp.u32);
	// fmuls f10,f16,f16
	ctx.f10.f64 = double(float(f16.f64 * f16.f64));
	// lfs f17,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	f17.f64 = double(temp.f32);
	// stfs f17,224(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 224, temp.u32);
	// fmuls f7,f18,f12
	ctx.f7.f64 = double(float(f18.f64 * ctx.f12.f64));
	// stfs f10,192(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 192, temp.u32);
	// fmuls f6,f2,f6
	ctx.f6.f64 = double(float(ctx.f2.f64 * ctx.f6.f64));
	// fmuls f2,f31,f2
	ctx.f2.f64 = double(float(f31.f64 * ctx.f2.f64));
	// stfs f2,208(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 208, temp.u32);
	// stfs f6,304(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 304, temp.u32);
	// fmuls f2,f16,f21
	ctx.f2.f64 = double(float(f16.f64 * f21.f64));
	// fmuls f6,f16,f3
	ctx.f6.f64 = double(float(f16.f64 * ctx.f3.f64));
	// stfs f2,312(r31)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(r31.u32 + 312, temp.u32);
	// stfs f6,188(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 188, temp.u32);
	// fmuls f17,f27,f30
	f17.f64 = double(float(f27.f64 * f30.f64));
	// fmuls f6,f28,f0
	ctx.f6.f64 = double(float(f28.f64 * f0.f64));
	// stfs f17,184(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 184, temp.u32);
	// fmuls f17,f27,f24
	f17.f64 = double(float(f27.f64 * f24.f64));
	// stfs f17,196(r31)
	temp.f32 = float(f17.f64);
	REX_STORE_U32(r31.u32 + 196, temp.u32);
	// fmuls f2,f25,f0
	ctx.f2.f64 = double(float(f25.f64 * f0.f64));
	// lfd f10,464(r31)
	ctx.f10.u64 = REX_LOAD_U64(r31.u32 + 464);
	// fmsubs f28,f30,f21,f23
	f28.f64 = double(float(std::fma(f30.f64, f21.f64, -f23.f64)));
	// lwz r21,4(r27)
	r21.u64 = REX_LOAD_U32(r27.u32 + 4);
	// fmuls f27,f27,f22
	f27.f64 = double(float(f27.f64 * f22.f64));
	// stfs f27,240(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 240, temp.u32);
	// fmsubs f25,f22,f3,f15
	f25.f64 = double(float(std::fma(f22.f64, ctx.f3.f64, -f15.f64)));
	// lfs f15,212(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 212);
	f15.f64 = double(temp.f32);
	// fmuls f23,f4,f24
	f23.f64 = double(float(ctx.f4.f64 * f24.f64));
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// fmuls f31,f16,f19
	f31.f64 = double(float(f16.f64 * f19.f64));
	// lfs f16,228(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 228);
	f16.f64 = double(temp.f32);
	// fmsubs f27,f24,f19,f20
	f27.f64 = double(float(std::fma(f24.f64, f19.f64, -f20.f64)));
	// fmuls f19,f18,f11
	f19.f64 = double(float(f18.f64 * ctx.f11.f64));
	// fmadds f3,f30,f3,f14
	ctx.f3.f64 = double(float(std::fma(f30.f64, ctx.f3.f64, f14.f64)));
	// fmuls f11,f26,f11
	ctx.f11.f64 = double(float(f26.f64 * ctx.f11.f64));
	// fadds f26,f8,f7
	f26.f64 = double(float(ctx.f8.f64 + ctx.f7.f64));
	// fmuls f29,f29,f0
	f29.f64 = double(float(f29.f64 * f0.f64));
	// fmuls f16,f16,f0
	f16.f64 = double(float(f16.f64 * f0.f64));
	// lfs f17,192(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 192);
	f17.f64 = double(temp.f32);
	// fmuls f21,f5,f22
	f21.f64 = double(float(ctx.f5.f64 * f22.f64));
	// fmsubs f10,f17,f0,f10
	ctx.f10.f64 = double(float(std::fma(f17.f64, f0.f64, -ctx.f10.f64)));
	// lfs f17,204(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	f17.f64 = double(temp.f32);
	// stfs f7,204(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 204, temp.u32);
	// fmuls f17,f17,f0
	f17.f64 = double(float(f17.f64 * f0.f64));
	// lfs f7,224(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 224);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f0,f15,f0
	f0.f64 = double(float(f15.f64 * f0.f64));
	// fadds f7,f7,f6
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// lfs f6,312(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 312);
	ctx.f6.f64 = double(temp.f32);
	// lfs f14,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	f14.f64 = double(temp.f32);
	// fmsubs f23,f30,f5,f23
	f23.f64 = double(float(std::fma(f30.f64, ctx.f5.f64, -f23.f64)));
	// fadds f6,f25,f6
	ctx.f6.f64 = double(float(f25.f64 + ctx.f6.f64));
	// lfs f15,220(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 220);
	f15.f64 = double(temp.f32);
	// fadds f27,f27,f14
	f27.f64 = double(float(f27.f64 + f14.f64));
	// lfs f14,236(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 236);
	f14.f64 = double(temp.f32);
	// fadds f28,f28,f31
	f28.f64 = double(float(f28.f64 + f31.f64));
	// lfs f31,216(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 216);
	f31.f64 = double(temp.f32);
	// fmuls f20,f30,f1
	f20.f64 = double(float(f30.f64 * ctx.f1.f64));
	// stfs f18,192(r31)
	temp.f32 = float(f18.f64);
	REX_STORE_U32(r31.u32 + 192, temp.u32);
	// fmadds f3,f24,f14,f3
	ctx.f3.f64 = double(float(std::fma(f24.f64, f14.f64, ctx.f3.f64)));
	// lfs f14,304(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 304);
	f14.f64 = double(temp.f32);
	// stfs f5,304(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 304, temp.u32);
	// fmadds f15,f5,f24,f15
	f15.f64 = double(float(std::fma(ctx.f5.f64, f24.f64, f15.f64)));
	// lfs f5,208(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	ctx.f5.f64 = double(temp.f32);
	// fadds f2,f14,f2
	ctx.f2.f64 = double(float(f14.f64 + ctx.f2.f64));
	// lfs f18,196(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 196);
	f18.f64 = double(temp.f32);
	// fadds f5,f5,f29
	ctx.f5.f64 = double(float(ctx.f5.f64 + f29.f64));
	// fadds f0,f7,f0
	f0.f64 = double(float(ctx.f7.f64 + f0.f64));
	// stfs f8,188(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 188, temp.u32);
	// stfs f31,208(r31)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r31.u32 + 208, temp.u32);
	// fmuls f12,f9,f12
	ctx.f12.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// lfs f25,240(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 240);
	f25.f64 = double(temp.f32);
	// fadds f6,f6,f18
	ctx.f6.f64 = double(float(ctx.f6.f64 + f18.f64));
	// lfs f8,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f7,208(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	ctx.f7.f64 = double(temp.f32);
	// fmsubs f21,f1,f24,f21
	f21.f64 = double(float(std::fma(ctx.f1.f64, f24.f64, -f21.f64)));
	// lfs f29,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	f29.f64 = double(temp.f32);
	// fmsubs f20,f4,f22,f20
	f20.f64 = double(float(std::fma(ctx.f4.f64, f22.f64, -f20.f64)));
	// stfs f0,408(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 408, temp.u32);
	// fmuls f0,f23,f7
	f0.f64 = double(float(f23.f64 * ctx.f7.f64));
	// lfs f31,200(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 200);
	f31.f64 = double(temp.f32);
	// fadds f25,f28,f25
	f25.f64 = double(float(f28.f64 + f25.f64));
	// lfs f23,232(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 232);
	f23.f64 = double(temp.f32);
	// fadds f8,f27,f8
	ctx.f8.f64 = double(float(f27.f64 + ctx.f8.f64));
	// lfs f18,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	f18.f64 = double(temp.f32);
	// fmuls f14,f9,f29
	f14.f64 = double(float(ctx.f9.f64 * f29.f64));
	// fmsubs f3,f7,f23,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f7.f64, f23.f64, -ctx.f3.f64)));
	// lfs f28,652(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 652);
	f28.f64 = double(temp.f32);
	// fmuls f23,f21,f7
	f23.f64 = double(float(f21.f64 * ctx.f7.f64));
	// lfs f27,328(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 328);
	f27.f64 = double(temp.f32);
	// fmuls f21,f15,f30
	f21.f64 = double(float(f15.f64 * f30.f64));
	// stw r21,184(r31)
	REX_STORE_U32(r31.u32 + 184, r21.u32);
	// fmuls f30,f8,f31
	f30.f64 = double(float(ctx.f8.f64 * f31.f64));
	// stfs f30,232(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 232, temp.u32);
	// fmuls f29,f6,f31
	f29.f64 = double(float(ctx.f6.f64 * f31.f64));
	// stfs f29,208(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 208, temp.u32);
	// fmuls f7,f20,f7
	ctx.f7.f64 = double(float(f20.f64 * ctx.f7.f64));
	// addi r3,r11,972
	ctx.r3.s64 = r11.s64 + 972;
	// fsubs f26,f18,f26
	f26.f64 = double(float(f18.f64 - f26.f64));
	// stfs f26,416(r31)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(r31.u32 + 416, temp.u32);
	// fadds f29,f5,f16
	f29.f64 = double(float(ctx.f5.f64 + f16.f64));
	// stfs f29,456(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 456, temp.u32);
	// fsubs f26,f13,f19
	f26.f64 = double(float(ctx.f13.f64 - f19.f64));
	// stfs f26,424(r31)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(r31.u32 + 424, temp.u32);
	// fmuls f5,f10,f4
	ctx.f5.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// lfs f26,408(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 408);
	f26.f64 = double(temp.f32);
	// lfs f4,304(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 304);
	ctx.f4.f64 = double(temp.f32);
	// fadds f30,f2,f17
	f30.f64 = double(float(ctx.f2.f64 + f17.f64));
	// fmuls f1,f10,f1
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f1.f64));
	// stfs f26,460(r31)
	temp.f32 = float(f26.f64);
	REX_STORE_U32(r31.u32 + 460, temp.u32);
	// fmuls f22,f15,f22
	f22.f64 = double(float(f15.f64 * f22.f64));
	// stfs f30,452(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 452, temp.u32);
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// fmuls f2,f10,f4
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// lfs f4,192(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 192);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f24,f15,f24
	f24.f64 = double(float(f15.f64 * f24.f64));
	// fmuls f26,f23,f31
	f26.f64 = double(float(f23.f64 * f31.f64));
	// fmuls f7,f7,f31
	ctx.f7.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f20,f25,f31
	f20.f64 = double(float(f25.f64 * f31.f64));
	// fmuls f10,f9,f28
	ctx.f10.f64 = double(float(ctx.f9.f64 * f28.f64));
	// fmuls f9,f4,f27
	ctx.f9.f64 = double(float(ctx.f4.f64 * f27.f64));
	// lfs f4,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f4.f64 = double(temp.f32);
	// fadds f4,f4,f14
	ctx.f4.f64 = double(float(ctx.f4.f64 + f14.f64));
	// fmuls f23,f21,f31
	f23.f64 = double(float(f21.f64 * f31.f64));
	// lfs f21,204(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 204);
	f21.f64 = double(temp.f32);
	// lfs f18,232(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 232);
	f18.f64 = double(temp.f32);
	// fadds f15,f11,f12
	f15.f64 = double(float(ctx.f11.f64 + ctx.f12.f64));
	// lfs f17,208(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 208);
	f17.f64 = double(temp.f32);
	// fadds f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 + f0.f64));
	// fmuls f22,f22,f31
	f22.f64 = double(float(f22.f64 * f31.f64));
	// stfs f15,420(r31)
	temp.f32 = float(f15.f64);
	REX_STORE_U32(r31.u32 + 420, temp.u32);
	// fmuls f16,f17,f6
	f16.f64 = double(float(f17.f64 * ctx.f6.f64));
	// fmuls f8,f18,f8
	ctx.f8.f64 = double(float(f18.f64 * ctx.f8.f64));
	// fadds f21,f21,f14
	f21.f64 = double(float(f21.f64 + f14.f64));
	// fadds f0,f5,f26
	f0.f64 = double(float(ctx.f5.f64 + f26.f64));
	// fadds f7,f2,f7
	ctx.f7.f64 = double(float(ctx.f2.f64 + ctx.f7.f64));
	// fmuls f24,f24,f31
	f24.f64 = double(float(f24.f64 * f31.f64));
	// fmuls f15,f20,f25
	f15.f64 = double(float(f20.f64 * f25.f64));
	// fmuls f14,f18,f25
	f14.f64 = double(float(f18.f64 * f25.f64));
	// fmuls f6,f18,f6
	ctx.f6.f64 = double(float(f18.f64 * ctx.f6.f64));
	// fmuls f25,f17,f25
	f25.f64 = double(float(f17.f64 * f25.f64));
	// fmuls f18,f18,f3
	f18.f64 = double(float(f18.f64 * ctx.f3.f64));
	// fmuls f17,f17,f3
	f17.f64 = double(float(f17.f64 * ctx.f3.f64));
	// fmuls f3,f20,f3
	ctx.f3.f64 = double(float(f20.f64 * ctx.f3.f64));
	// lfs f20,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	f20.f64 = double(temp.f32);
	// fsubs f12,f12,f11
	ctx.f12.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// stfs f12,428(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 428, temp.u32);
	// fsubs f11,f20,f4
	ctx.f11.f64 = double(float(f20.f64 - ctx.f4.f64));
	// stfs f11,432(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 432, temp.u32);
	// fadds f4,f9,f10
	ctx.f4.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// stfs f4,436(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 436, temp.u32);
	// fadds f12,f1,f22
	ctx.f12.f64 = double(float(ctx.f1.f64 + f22.f64));
	// stfs f12,524(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 524, temp.u32);
	// fadds f5,f16,f8
	ctx.f5.f64 = double(float(f16.f64 + ctx.f8.f64));
	// fadds f13,f19,f13
	ctx.f13.f64 = double(float(f19.f64 + ctx.f13.f64));
	// stfs f13,440(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 440, temp.u32);
	// fadds f11,f0,f23
	ctx.f11.f64 = double(float(f0.f64 + f23.f64));
	// stfs f11,516(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 516, temp.u32);
	// fadds f7,f7,f24
	ctx.f7.f64 = double(float(ctx.f7.f64 + f24.f64));
	// stfs f7,520(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 520, temp.u32);
	// fsubs f4,f9,f10
	ctx.f4.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// stfs f4,444(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 444, temp.u32);
	// fsubs f1,f20,f21
	ctx.f1.f64 = double(float(f20.f64 - f21.f64));
	// stfs f1,448(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 448, temp.u32);
	// fadds f2,f15,f16
	ctx.f2.f64 = double(float(f15.f64 + f16.f64));
	// fadds f8,f15,f8
	ctx.f8.f64 = double(float(f15.f64 + ctx.f8.f64));
	// fadds f12,f3,f6
	ctx.f12.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// stfs f12,484(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 484, temp.u32);
	// fsubs f11,f6,f3
	ctx.f11.f64 = double(float(ctx.f6.f64 - ctx.f3.f64));
	// stfs f11,492(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 492, temp.u32);
	// fadds f0,f25,f18
	f0.f64 = double(float(f25.f64 + f18.f64));
	// stfs f0,500(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 500, temp.u32);
	// fsubs f13,f14,f17
	ctx.f13.f64 = double(float(f14.f64 - f17.f64));
	// stfs f13,488(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 488, temp.u32);
	// fadds f10,f17,f14
	ctx.f10.f64 = double(float(f17.f64 + f14.f64));
	// stfs f10,504(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 504, temp.u32);
	// fsubs f9,f25,f18
	ctx.f9.f64 = double(float(f25.f64 - f18.f64));
	// stfs f9,508(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 508, temp.u32);
	// fsubs f7,f20,f2
	ctx.f7.f64 = double(float(f20.f64 - ctx.f2.f64));
	// stfs f7,480(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 480, temp.u32);
	// fsubs f6,f20,f8
	ctx.f6.f64 = double(float(f20.f64 - ctx.f8.f64));
	// stfs f6,496(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 496, temp.u32);
	// fsubs f5,f20,f5
	ctx.f5.f64 = double(float(f20.f64 - ctx.f5.f64));
	// stfs f5,512(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 512, temp.u32);
	// bl 0x82d64010
	sub_82D64010(ctx, base);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// li r18,0
	r18.s64 = 0;
	// stw r3,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r3.u32);
	// li r22,-1
	r22.s64 = -1;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// lfs f22,3844(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	f22.f64 = double(temp.f32);
	// beq cr6,0x82d718b8
	if (cr6.eq) goto loc_82D718B8;
	// lfs f13,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fmr f0,f22
	f0.f64 = f22.f64;
	// stfs f13,528(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 528, temp.u32);
	// fsubs f13,f13,f30
	ctx.f13.f64 = double(float(ctx.f13.f64 - f30.f64));
	// lfs f12,4(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,532(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 532, temp.u32);
	// lfs f11,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f11.f64 = double(temp.f32);
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// stfs f11,536(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 536, temp.u32);
	// lfs f10,12(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// fcmpu cr6,f13,f22
	cr6.compare(ctx.f13.f64, f22.f64);
	// stfs f10,540(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 540, temp.u32);
	// lfs f9,16(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,544(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 544, temp.u32);
	// lfs f8,20(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 20);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,548(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 548, temp.u32);
	// lfs f7,24(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,552(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 552, temp.u32);
	// ble cr6,0x82d71494
	if (!cr6.gt) goto loc_82D71494;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82D71494:
	// fsubs f13,f12,f29
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f12.f64 - f29.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82d714a8
	if (!cr6.gt) goto loc_82D714A8;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82D714A8:
	// lfs f13,408(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 408);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f11,f13
	ctx.f12.f64 = double(float(ctx.f11.f64 - ctx.f13.f64));
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82d714c0
	if (!cr6.gt) goto loc_82D714C0;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82D714C0:
	// lfs f13,320(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f10,f13
	ctx.f12.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82d714d8
	if (!cr6.gt) goto loc_82D714D8;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82D714D8:
	// lfs f13,324(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 324);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f12,f9,f13
	ctx.f12.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// fabs f13,f12
	ctx.f13.u64 = ctx.f12.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82d714f0
	if (!cr6.gt) goto loc_82D714F0;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82D714F0:
	// fsubs f13,f8,f27
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f8.f64 - f27.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82d71504
	if (!cr6.gt) goto loc_82D71504;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82D71504:
	// fsubs f13,f7,f28
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(ctx.f7.f64 - f28.f64));
	// fabs f13,f13
	ctx.f13.u64 = ctx.f13.u64 & ~0x8000000000000000;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82d71518
	if (!cr6.gt) goto loc_82D71518;
	// fmr f0,f13
	f0.f64 = ctx.f13.f64;
loc_82D71518:
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f13,25440(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 25440);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bge cr6,0x82d718b0
	if (!cr6.lt) goto loc_82D718B0;
	// addi r11,r3,28
	r11.s64 = ctx.r3.s64 + 28;
	// lwz r9,8(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 8);
	// li r22,0
	r22.s64 = 0;
	// li r19,1
	r19.s64 = 1;
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r8,2
	ctx.r8.s64 = 2;
	// lwz r25,0(r11)
	r25.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// lwz r27,8(r9)
	r27.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// addi r28,r11,4
	r28.s64 = r11.s64 + 4;
	// lwz r24,12(r9)
	r24.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// stb r3,176(r31)
	REX_STORE_U8(r31.u32 + 176, ctx.r3.u8);
	// stw r10,200(r31)
	REX_STORE_U32(r31.u32 + 200, ctx.r10.u32);
	// stb r22,196(r31)
	REX_STORE_U8(r31.u32 + 196, r22.u8);
	// stb r19,197(r31)
	REX_STORE_U8(r31.u32 + 197, r19.u8);
	// stb r8,198(r31)
	REX_STORE_U8(r31.u32 + 198, ctx.r8.u8);
	// beq cr6,0x82d7188c
	if (cr6.eq) goto loc_82D7188C;
loc_82D71570:
	// lwz r10,0(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r6,r31,680
	ctx.r6.s64 = r31.s64 + 680;
	// addi r5,r31,668
	ctx.r5.s64 = r31.s64 + 668;
	// clrlwi r9,r10,8
	ctx.r9.u64 = ctx.r10.u32 & 0xFFFFFF;
	// rlwinm r26,r10,8,24,31
	r26.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 8) & 0xFF;
	// rlwinm r30,r9,31,1,31
	r30.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 31) & 0x7FFFFFFF;
	// clrlwi r18,r9,31
	r18.u64 = ctx.r9.u32 & 0x1;
	// rlwinm r11,r30,1,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r4,r31,656
	ctx.r4.s64 = r31.s64 + 656;
	// add r8,r30,r11
	ctx.r8.u64 = r30.u64 + r11.u64;
	// addi r3,r31,704
	ctx.r3.s64 = r31.s64 + 704;
	// rlwinm r11,r8,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r25,r25,-1
	r25.s64 = r25.s64 + -1;
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r7,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,656(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 656, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,660(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 660, temp.u32);
	// lfs f12,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,664(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 664, temp.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r27
	ctx.r10.u64 = ctx.r10.u64 + r27.u64;
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,668(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 668, temp.u32);
	// lfs f10,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,672(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 672, temp.u32);
	// lfs f9,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,676(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 676, temp.u32);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r9,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// lfs f8,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,680(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 680, temp.u32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,684(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 684, temp.u32);
	// lfs f6,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,688(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 688, temp.u32);
	// bl 0x82d6fca0
	sub_82D6FCA0(ctx, base);
	// lwz r8,0(r23)
	ctx.r8.u64 = REX_LOAD_U32(r23.u32 + 0);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r7,24(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 24);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// cmplwi cr6,r18,0
	cr6.compare<uint32_t>(r18.u32, 0, xer);
	// beq cr6,0x82d71780
	if (cr6.eq) goto loc_82D71780;
	// lwz r11,200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 200);
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// beq cr6,0x82d716e0
	if (cr6.eq) goto loc_82D716E0;
	// lfs f0,12(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 12);
	f0.f64 = double(temp.f32);
	// stw r26,200(r31)
	REX_STORE_U32(r31.u32 + 200, r26.u32);
	// lfs f13,16(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,336(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 336);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,348(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 348);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f9,352(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 352);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f13
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f7,356(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 356);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f5,340(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 340);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f4,f7,f13
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// lfs f3,344(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 344);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f2,f5,f0
	ctx.f2.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f1,f3,f0
	ctx.f1.f64 = double(float(ctx.f3.f64 * f0.f64));
	// lfs f0,20(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 20);
	f0.f64 = double(temp.f32);
	// lfs f13,360(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 360);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,364(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 364);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f11,f13,f0
	ctx.f11.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f9,368(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f7,f12,f0
	ctx.f7.f64 = double(float(ctx.f12.f64 * f0.f64));
	// fmuls f5,f9,f0
	ctx.f5.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fadds f3,f10,f8
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// fadds f2,f2,f6
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// fadds f1,f1,f4
	ctx.f1.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fadds f0,f3,f11
	f0.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// stfs f0,736(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 736, temp.u32);
	// fadds f13,f2,f7
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f7.f64));
	// stfs f13,740(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 740, temp.u32);
	// fadds f12,f1,f5
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f5.f64));
	// stfs f12,744(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 744, temp.u32);
loc_82D716E0:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r26,r31,480
	r26.s64 = r31.s64 + 480;
	// lwz r21,4(r29)
	r21.u64 = REX_LOAD_U32(r29.u32 + 4);
	// addi r18,r31,416
	r18.s64 = r31.s64 + 416;
	// addi r17,r31,736
	r17.s64 = r31.s64 + 736;
	// addi r16,r31,704
	r16.s64 = r31.s64 + 704;
	// addi r22,r31,256
	r22.s64 = r31.s64 + 256;
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// addi r15,r31,196
	r15.s64 = r31.s64 + 196;
	// addi r14,r31,656
	r14.s64 = r31.s64 + 656;
	// addi r11,r29,12
	r11.s64 = r29.s64 + 12;
	// addi r9,r31,336
	ctx.r9.s64 = r31.s64 + 336;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r9,232(r31)
	REX_STORE_U32(r31.u32 + 232, ctx.r9.u32);
	// stw r11,208(r31)
	REX_STORE_U32(r31.u32 + 208, r11.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r20,1492(r31)
	r20.u64 = REX_LOAD_U32(r31.u32 + 1492);
	// li r19,1
	r19.s64 = 1;
	// stw r22,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r22.u32);
	// li r22,0
	r22.s64 = 0;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lhz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U16(r29.u32 + 0);
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// lwz r6,232(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 232);
	// li r8,3
	ctx.r8.s64 = 3;
	// lwz r7,208(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 208);
	// mr r9,r14
	ctx.r9.u64 = r14.u64;
	// stw r16,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r16.u32);
	// mr r10,r15
	ctx.r10.u64 = r15.u64;
	// stb r19,151(r1)
	REX_STORE_U8(ctx.r1.u32 + 151, r19.u8);
	// stw r20,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r20.u32);
	// stw r17,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r17.u32);
	// stw r18,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r18.u32);
	// stw r26,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r26.u32);
	// stw r22,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r22.u32);
	// stw r30,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r30.u32);
	// bl 0x82d816f8
	sub_82D816F8(ctx, base);
	// lwz r21,184(r31)
	r21.u64 = REX_LOAD_U32(r31.u32 + 184);
	// b 0x82d7186c
	goto loc_82D7186C;
loc_82D71780:
	// lfs f0,708(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 708);
	f0.f64 = double(temp.f32);
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// lfs f13,704(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 704);
	ctx.f13.f64 = double(temp.f32);
	// addi r26,r31,416
	r26.s64 = r31.s64 + 416;
	// lfs f11,272(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 272);
	ctx.f11.f64 = double(temp.f32);
	// addi r18,r31,480
	r18.s64 = r31.s64 + 480;
	// lfs f5,260(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 260);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f12,268(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 268);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f2,f5,f13
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// lfs f9,276(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 276);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f7,256(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f3,264(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 264);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f4,f7,f13
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f1,f3,f13
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// lfs f12,712(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 712);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,280(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 280);
	f0.f64 = double(temp.f32);
	// lwz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 40);
	// lfs f13,284(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f0,f12
	ctx.f11.f64 = double(float(f0.f64 * ctx.f12.f64));
	// lfs f9,288(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 288);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f7,f13,f12
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f5,f12,f9
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// addi r17,r31,800
	r17.s64 = r31.s64 + 800;
	// addi r16,r29,12
	r16.s64 = r29.s64 + 12;
	// fadds f3,f2,f8
	ctx.f3.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// addi r15,r31,336
	r15.s64 = r31.s64 + 336;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// fadds f4,f4,f10
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// fadds f2,f1,f6
	ctx.f2.f64 = double(float(ctx.f1.f64 + ctx.f6.f64));
	// fadds f0,f3,f7
	f0.f64 = double(float(ctx.f3.f64 + ctx.f7.f64));
	// stfs f0,804(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 804, temp.u32);
	// fadds f1,f4,f11
	ctx.f1.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// stfs f1,800(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 800, temp.u32);
	// fadds f13,f2,f5
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// stfs f13,808(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 808, temp.u32);
	// lwz r14,4(r29)
	r14.u64 = REX_LOAD_U32(r29.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stb r22,151(r1)
	REX_STORE_U8(ctx.r1.u32 + 151, r22.u8);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lhz r8,0(r29)
	ctx.r8.u64 = REX_LOAD_U16(r29.u32 + 0);
	// addi r7,r31,704
	ctx.r7.s64 = r31.s64 + 704;
	// stw r15,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r15.u32);
	// addi r6,r31,256
	ctx.r6.s64 = r31.s64 + 256;
	// stw r30,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r30.u32);
	// addi r5,r31,196
	ctx.r5.s64 = r31.s64 + 196;
	// stw r22,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r22.u32);
	// addi r4,r31,656
	ctx.r4.s64 = r31.s64 + 656;
	// stw r16,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r16.u32);
	// li r3,3
	ctx.r3.s64 = 3;
	// stw r17,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r17.u32);
	// mr r10,r14
	ctx.r10.u64 = r14.u64;
	// stw r18,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r18.u32);
	// stw r26,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r26.u32);
	// stw r20,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r20.u32);
	// bl 0x82d816f8
	sub_82D816F8(ctx, base);
loc_82D7186C:
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x82d7187c
	if (cr6.eq) goto loc_82D7187C;
	// stb r19,176(r31)
	REX_STORE_U8(r31.u32 + 176, r19.u8);
loc_82D7187C:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// bne cr6,0x82d71570
	if (!cr6.eq) goto loc_82D71570;
	// lbz r3,176(r31)
	ctx.r3.u64 = REX_LOAD_U8(r31.u32 + 176);
	// li r10,-1
	ctx.r10.s64 = -1;
loc_82D7188C:
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82d72c18
	if (!cr6.eq) goto loc_82D72C18;
	// stw r22,0(r21)
	REX_STORE_U32(r21.u32 + 0, r22.u32);
	// stw r10,4(r21)
	REX_STORE_U32(r21.u32 + 4, ctx.r10.u32);
	// addi r1,r31,1440
	ctx.r1.s64 = r31.s64 + 1440;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b5c
	// b 0x82a90f30
	return;
loc_82D718B0:
	// stw r18,0(r21)
	REX_STORE_U32(r21.u32 + 0, r18.u32);
	// stw r22,4(r21)
	REX_STORE_U32(r21.u32 + 4, r22.u32);
loc_82D718B8:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// lfs f0,408(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 408);
	f0.f64 = double(temp.f32);
	// lfs f13,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f13.f64 = double(temp.f32);
	// addi r5,r31,848
	ctx.r5.s64 = r31.s64 + 848;
	// lfs f12,324(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 324);
	ctx.f12.f64 = double(temp.f32);
	// addi r4,r31,768
	ctx.r4.s64 = r31.s64 + 768;
	// stfs f30,528(r31)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(r31.u32 + 528, temp.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stfs f29,532(r31)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(r31.u32 + 532, temp.u32);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stfs f0,536(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 536, temp.u32);
	// stfs f13,540(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 540, temp.u32);
	// stfs f12,544(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 544, temp.u32);
	// stfs f27,548(r31)
	temp.f32 = float(f27.f64);
	REX_STORE_U32(r31.u32 + 548, temp.u32);
	// stfs f28,552(r31)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(r31.u32 + 552, temp.u32);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r31,1008
	ctx.r3.s64 = r31.s64 + 1008;
	// bl 0x82d691a8
	sub_82D691A8(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r31,1072
	ctx.r3.s64 = r31.s64 + 1072;
	// bl 0x82d691a8
	sub_82D691A8(ctx, base);
	// lfs f0,848(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 848);
	f0.f64 = double(temp.f32);
	// lfs f13,768(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 768);
	ctx.f13.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f12,772(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 772);
	ctx.f12.f64 = double(temp.f32);
	// fadds f8,f0,f13
	ctx.f8.f64 = double(float(f0.f64 + ctx.f13.f64));
	// lfs f11,852(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 852);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f7,f0,f13
	ctx.f7.f64 = double(float(f0.f64 - ctx.f13.f64));
	// lfs f10,776(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 776);
	ctx.f10.f64 = double(temp.f32);
	// fadds f6,f12,f11
	ctx.f6.f64 = double(float(ctx.f12.f64 + ctx.f11.f64));
	// lfs f9,856(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 856);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f5,f11,f12
	ctx.f5.f64 = double(float(ctx.f11.f64 - ctx.f12.f64));
	// fadds f4,f10,f9
	ctx.f4.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// lfs f23,26152(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26152);
	f23.f64 = double(temp.f32);
	// fsubs f3,f9,f10
	ctx.f3.f64 = double(float(ctx.f9.f64 - ctx.f10.f64));
	// fmuls f2,f8,f23
	ctx.f2.f64 = double(float(ctx.f8.f64 * f23.f64));
	// fmuls f1,f7,f23
	ctx.f1.f64 = double(float(ctx.f7.f64 * f23.f64));
	// stfs f1,876(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 876, temp.u32);
	// fmuls f0,f6,f23
	f0.f64 = double(float(ctx.f6.f64 * f23.f64));
	// fmuls f13,f5,f23
	ctx.f13.f64 = double(float(ctx.f5.f64 * f23.f64));
	// stfs f13,880(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 880, temp.u32);
	// fmuls f12,f4,f23
	ctx.f12.f64 = double(float(ctx.f4.f64 * f23.f64));
	// fmuls f11,f3,f23
	ctx.f11.f64 = double(float(ctx.f3.f64 * f23.f64));
	// lfs f9,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,12(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f10,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f8,f9,f2
	ctx.f8.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fmuls f3,f6,f6
	ctx.f3.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// lfs f7,0(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f5,f10,f0
	ctx.f5.f64 = double(float(ctx.f10.f64 * f0.f64));
	// lfs f4,0(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f1,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f13,f10,f12
	ctx.f13.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// lfs f30,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	f30.f64 = double(temp.f32);
	// fmuls f29,f7,f12
	f29.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fmsubs f8,f7,f0,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f7.f64, f0.f64, -ctx.f8.f64)));
	// fmsubs f3,f3,f31,f20
	ctx.f3.f64 = double(float(std::fma(ctx.f3.f64, f31.f64, -f20.f64)));
	// fmsubs f5,f9,f12,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f9.f64, ctx.f12.f64, -ctx.f5.f64)));
	// fmadds f13,f9,f0,f13
	ctx.f13.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, ctx.f13.f64)));
	// fmsubs f29,f10,f2,f29
	f29.f64 = double(float(std::fma(ctx.f10.f64, ctx.f2.f64, -f29.f64)));
	// fmuls f8,f8,f6
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f6.f64));
	// fmuls f28,f3,f2
	f28.f64 = double(float(ctx.f3.f64 * ctx.f2.f64));
	// fmuls f5,f5,f6
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f6.f64));
	// fmadds f2,f7,f2,f13
	ctx.f2.f64 = double(float(std::fma(ctx.f7.f64, ctx.f2.f64, ctx.f13.f64)));
	// fmuls f13,f12,f3
	ctx.f13.f64 = double(float(ctx.f12.f64 * ctx.f3.f64));
	// fmuls f12,f29,f6
	ctx.f12.f64 = double(float(f29.f64 * ctx.f6.f64));
	// fmuls f6,f0,f3
	ctx.f6.f64 = double(float(f0.f64 * ctx.f3.f64));
	// fmuls f3,f8,f31
	ctx.f3.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f0,f5,f31
	f0.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fmuls f8,f7,f2
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f2.f64));
	// fmuls f7,f10,f2
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f2.f64));
	// fmuls f5,f9,f2
	ctx.f5.f64 = double(float(ctx.f9.f64 * ctx.f2.f64));
	// fmuls f2,f12,f31
	ctx.f2.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f13,f13,f3
	ctx.f13.f64 = double(float(ctx.f13.f64 + ctx.f3.f64));
	// fadds f12,f28,f0
	ctx.f12.f64 = double(float(f28.f64 + f0.f64));
	// fmuls f10,f8,f31
	ctx.f10.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f9,f7,f31
	ctx.f9.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f8,f5,f31
	ctx.f8.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fadds f7,f6,f2
	ctx.f7.f64 = double(float(ctx.f6.f64 + ctx.f2.f64));
	// fadds f5,f13,f9
	ctx.f5.f64 = double(float(ctx.f13.f64 + ctx.f9.f64));
	// lfs f6,1008(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1008);
	ctx.f6.f64 = double(temp.f32);
	// fadds f2,f12,f10
	ctx.f2.f64 = double(float(ctx.f12.f64 + ctx.f10.f64));
	// lfs f3,1032(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1032);
	ctx.f3.f64 = double(temp.f32);
	// fadds f10,f7,f8
	ctx.f10.f64 = double(float(ctx.f7.f64 + ctx.f8.f64));
	// lfs f7,1044(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1044);
	ctx.f7.f64 = double(temp.f32);
	// stfs f6,888(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 888, temp.u32);
	// lwz r20,0(r27)
	r20.u64 = REX_LOAD_U32(r27.u32 + 0);
	// stfs f3,908(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 908, temp.u32);
	// addi r8,r31,1072
	ctx.r8.s64 = r31.s64 + 1072;
	// stfs f7,916(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 916, temp.u32);
	// addi r30,r20,464
	r30.s64 = r20.s64 + 464;
	// stfs f11,884(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 884, temp.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// lfs f0,1040(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1040);
	f0.f64 = double(temp.f32);
	// addi r5,r31,864
	ctx.r5.s64 = r31.s64 + 864;
	// lfs f13,1012(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1012);
	ctx.f13.f64 = double(temp.f32);
	// addi r4,r20,864
	ctx.r4.s64 = r20.s64 + 864;
	// lfs f12,1016(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1016);
	ctx.f12.f64 = double(temp.f32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fadds f8,f5,f30
	ctx.f8.f64 = double(float(ctx.f5.f64 + f30.f64));
	// stfs f8,872(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 872, temp.u32);
	// fadds f6,f4,f2
	ctx.f6.f64 = double(float(ctx.f4.f64 + ctx.f2.f64));
	// lfs f11,1024(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1024);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,1048(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1048);
	ctx.f9.f64 = double(temp.f32);
	// fadds f4,f10,f1
	ctx.f4.f64 = double(float(ctx.f10.f64 + ctx.f1.f64));
	// lfs f5,1028(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 1028);
	ctx.f5.f64 = double(temp.f32);
	// stw r20,600(r31)
	REX_STORE_U32(r31.u32 + 600, r20.u32);
	// stfs f0,912(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 912, temp.u32);
	// stfs f6,864(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 864, temp.u32);
	// stfs f13,892(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 892, temp.u32);
	// stfs f12,896(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 896, temp.u32);
	// stfs f11,900(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 900, temp.u32);
	// stfs f9,920(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 920, temp.u32);
	// stfs f4,868(r31)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(r31.u32 + 868, temp.u32);
	// stfs f5,904(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 904, temp.u32);
	// lwz r6,468(r20)
	ctx.r6.u64 = REX_LOAD_U32(r20.u32 + 468);
	// rlwinm r11,r6,0,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// rotlwi r10,r11,0
	ctx.r10.u64 = __builtin_rotateleft32(r11.u32, 0);
	// stw r11,468(r20)
	REX_STORE_U32(r20.u32 + 468, r11.u32);
	// rlwinm r9,r10,0,31,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD;
	// rotlwi r6,r9,0
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// stw r9,468(r20)
	REX_STORE_U32(r20.u32 + 468, ctx.r9.u32);
	// rlwinm r11,r6,0,28,26
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// stw r11,468(r20)
	REX_STORE_U32(r20.u32 + 468, r11.u32);
	// stb r18,836(r20)
	REX_STORE_U8(r20.u32 + 836, r18.u8);
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lwz r6,44(r10)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r10.u32 + 44);
	// bl 0x82bd4078
	sub_82BD4078(ctx, base);
	// clrlwi r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x82d71ae0
	if (!cr6.eq) goto loc_82D71AE0;
loc_82D71ACC:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r31,1440
	ctx.r1.s64 = r31.s64 + 1440;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b5c
	// b 0x82a90f30
	return;
loc_82D71AE0:
	// lwz r11,468(r20)
	r11.u64 = REX_LOAD_U32(r20.u32 + 468);
	// rlwinm r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82d71acc
	if (cr6.eq) goto loc_82D71ACC;
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d71b04
	if (cr6.eq) goto loc_82D71B04;
	// lwz r28,4(r11)
	r28.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82d71b08
	goto loc_82D71B08;
loc_82D71B04:
	// mr r28,r18
	r28.u64 = r18.u64;
loc_82D71B08:
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d71b1c
	if (cr6.eq) goto loc_82D71B1C;
	// lwz r27,8(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82d71b20
	goto loc_82D71B20;
loc_82D71B1C:
	// mr r27,r18
	r27.u64 = r18.u64;
loc_82D71B20:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stw r27,240(r31)
	REX_STORE_U32(r31.u32 + 240, r27.u32);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lfs f10,4(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,0(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lwz r8,8(r26)
	ctx.r8.u64 = REX_LOAD_U32(r26.u32 + 8);
	// lfs f0,348(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 348);
	f0.f64 = double(temp.f32);
	// rlwinm r30,r28,2,0,29
	r30.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f13,352(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 352);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f8,f0,f10
	ctx.f8.f64 = double(float(f0.f64 * ctx.f10.f64));
	// lfs f12,336(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 336);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f6,f13,f10
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f10.f64));
	// lfs f11,340(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 340);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f4,f12,f9
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// lfs f5,432(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 432);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f2,f11,f9
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// lfs f7,428(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 428);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f12,f5,f10
	ctx.f12.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// lfs f1,416(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 416);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f7,f10
	f0.f64 = double(float(ctx.f7.f64 * ctx.f10.f64));
	// lfs f13,420(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 420);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f5,f1,f9
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// lfs f3,436(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 436);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f1,f13,f9
	ctx.f1.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// lfs f11,424(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 424);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f7,f3,f10
	ctx.f7.f64 = double(float(ctx.f3.f64 * ctx.f10.f64));
	// fmuls f11,f11,f9
	ctx.f11.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// lfs f30,356(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 356);
	f30.f64 = double(temp.f32);
	// lfs f29,344(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 344);
	f29.f64 = double(temp.f32);
	// fmuls f10,f30,f10
	ctx.f10.f64 = double(float(f30.f64 * ctx.f10.f64));
	// lfs f3,8(r3)
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f9,f29,f9
	ctx.f9.f64 = double(float(f29.f64 * ctx.f9.f64));
	// lfs f28,440(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 440);
	f28.f64 = double(temp.f32);
	// fadds f8,f4,f8
	ctx.f8.f64 = double(float(ctx.f4.f64 + ctx.f8.f64));
	// lfs f13,360(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 360);
	ctx.f13.f64 = double(temp.f32);
	// fadds f2,f2,f6
	ctx.f2.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// lfs f31,364(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 364);
	f31.f64 = double(temp.f32);
	// fmuls f29,f28,f3
	f29.f64 = double(float(f28.f64 * ctx.f3.f64));
	// lfs f4,444(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 444);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f13,f13,f3
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f3.f64));
	// lfs f6,448(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 448);
	ctx.f6.f64 = double(temp.f32);
	// fadds f5,f5,f0
	ctx.f5.f64 = double(float(ctx.f5.f64 + f0.f64));
	// fmuls f31,f31,f3
	f31.f64 = double(float(f31.f64 * ctx.f3.f64));
	// lfs f30,368(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 368);
	f30.f64 = double(temp.f32);
	// fmuls f4,f4,f3
	ctx.f4.f64 = double(float(ctx.f4.f64 * ctx.f3.f64));
	// lwz r14,36(r8)
	r14.u64 = REX_LOAD_U32(ctx.r8.u32 + 36);
	// fadds f12,f1,f12
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f12.f64));
	// lwz r6,28(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 28);
	// fadds f11,f11,f7
	ctx.f11.f64 = double(float(ctx.f11.f64 + ctx.f7.f64));
	// lfs f28,372(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 372);
	f28.f64 = double(temp.f32);
	// fmuls f6,f6,f3
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f3.f64));
	// lfs f0,376(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 376);
	f0.f64 = double(temp.f32);
	// fadds f10,f9,f10
	ctx.f10.f64 = double(float(ctx.f9.f64 + ctx.f10.f64));
	// neg r7,r30
	ctx.r7.s64 = static_cast<int64_t>(-r30.u64);
	// fmuls f3,f30,f3
	ctx.f3.f64 = double(float(f30.f64 * ctx.f3.f64));
	// lfs f1,452(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 452);
	ctx.f1.f64 = double(temp.f32);
	// lfs f7,456(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 456);
	ctx.f7.f64 = double(temp.f32);
	// lwz r9,32(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 32);
	// fadds f13,f8,f13
	ctx.f13.f64 = double(float(ctx.f8.f64 + ctx.f13.f64));
	// lfs f8,460(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 460);
	ctx.f8.f64 = double(temp.f32);
	// fadds f9,f5,f29
	ctx.f9.f64 = double(float(ctx.f5.f64 + f29.f64));
	// lwz r29,8(r8)
	r29.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// fadds f2,f2,f31
	ctx.f2.f64 = double(float(ctx.f2.f64 + f31.f64));
	// lfs f31,380(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 380);
	f31.f64 = double(temp.f32);
	// lwz r21,12(r8)
	r21.u64 = REX_LOAD_U32(ctx.r8.u32 + 12);
	// rlwinm r12,r7,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFF0;
	// fadds f5,f12,f4
	ctx.f5.f64 = double(float(ctx.f12.f64 + ctx.f4.f64));
	// stw r14,596(r31)
	REX_STORE_U32(r31.u32 + 596, r14.u32);
	// stw r6,188(r31)
	REX_STORE_U32(r31.u32 + 188, ctx.r6.u32);
	// fadds f4,f11,f6
	ctx.f4.f64 = double(float(ctx.f11.f64 + ctx.f6.f64));
	// fadds f11,f10,f3
	ctx.f11.f64 = double(float(ctx.f10.f64 + ctx.f3.f64));
	// fadds f13,f28,f13
	ctx.f13.f64 = double(float(f28.f64 + ctx.f13.f64));
	// stfs f13,320(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 320, temp.u32);
	// fadds f18,f1,f9
	f18.f64 = double(float(ctx.f1.f64 + ctx.f9.f64));
	// fadds f12,f0,f2
	ctx.f12.f64 = double(float(f0.f64 + ctx.f2.f64));
	// stfs f12,324(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 324, temp.u32);
	// fadds f17,f5,f7
	f17.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fadds f16,f4,f8
	f16.f64 = double(float(ctx.f4.f64 + ctx.f8.f64));
	// fadds f10,f31,f11
	ctx.f10.f64 = double(float(f31.f64 + ctx.f11.f64));
	// stfs f10,328(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 328, temp.u32);
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r5,0(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// mr r11,r27
	r11.u64 = r27.u64;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// stwux r5,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r5.u32);
	ctx.r1.u32 = ea;
	// addi r24,r1,176
	r24.s64 = ctx.r1.s64 + 176;
	// stw r24,604(r31)
	REX_STORE_U32(r31.u32 + 604, r24.u32);
	// beq cr6,0x82d71cb0
	if (cr6.eq) goto loc_82D71CB0;
	// subf r8,r27,r24
	ctx.r8.u64 = r24.u64 - r27.u64;
loc_82D71C94:
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// rlwinm r6,r7,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r5,r6,r9
	ctx.r5.u64 = REX_LOAD_U16(ctx.r6.u32 + ctx.r9.u32);
	// stwx r5,r8,r11
	REX_STORE_U32(ctx.r8.u32 + r11.u32, ctx.r5.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bne 0x82d71c94
	if (!cr0.eq) goto loc_82D71C94;
loc_82D71CB0:
	// lwz r11,8(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 8);
	// mr r3,r20
	ctx.r3.u64 = r20.u64;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x82d33690
	sub_82D33690(ctx, base);
	// neg r10,r30
	ctx.r10.s64 = static_cast<int64_t>(-r30.u64);
	// rlwinm r12,r10,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r9,0(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// neg r8,r30
	ctx.r8.s64 = static_cast<int64_t>(-r30.u64);
	// stwux r9,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r1.u32 = ea;
	// rlwinm r12,r8,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF0;
	// addi r27,r1,176
	r27.s64 = ctx.r1.s64 + 176;
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r7,0(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// addi r3,r31,928
	ctx.r3.s64 = r31.s64 + 928;
	// stwux r7,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r1.u32 = ea;
	// addi r25,r1,176
	r25.s64 = ctx.r1.s64 + 176;
	// bl 0x82b7b2f0
	sub_82B7B2F0(ctx, base);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r31,928
	ctx.r3.s64 = r31.s64 + 928;
	// bl 0x82b7c360
	sub_82B7C360(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r31,928
	ctx.r3.s64 = r31.s64 + 928;
	// bl 0x82b7b488
	sub_82B7B488(ctx, base);
	// lwz r27,4(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r11,r28,3,0,28
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r17,936(r31)
	r17.u64 = REX_LOAD_U32(r31.u32 + 936);
	// add r6,r27,r30
	ctx.r6.u64 = r27.u64 + r30.u64;
	// add r5,r28,r11
	ctx.r5.u64 = r28.u64 + r11.u64;
	// mr r19,r18
	r19.u64 = r18.u64;
	// stw r6,232(r31)
	REX_STORE_U32(r31.u32 + 232, ctx.r6.u32);
	// lwz r4,0(r27)
	ctx.r4.u64 = REX_LOAD_U32(r27.u32 + 0);
	// rlwinm r3,r5,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r27,204(r31)
	REX_STORE_U32(r31.u32 + 204, r27.u32);
	// mr r15,r18
	r15.u64 = r18.u64;
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r17,212(r31)
	REX_STORE_U32(r31.u32 + 212, r17.u32);
	// neg r10,r3
	ctx.r10.s64 = static_cast<int64_t>(-ctx.r3.u64);
	// rlwinm r12,r10,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF0;
	// lwzx r16,r11,r24
	r16.u64 = REX_LOAD_U32(r11.u32 + r24.u32);
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r9,0(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// neg r8,r30
	ctx.r8.s64 = static_cast<int64_t>(-r30.u64);
	// stwux r9,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r1.u32 = ea;
	// rlwinm r12,r8,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFF0;
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// stw r7,184(r31)
	REX_STORE_U32(r31.u32 + 184, ctx.r7.u32);
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r6,0(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// neg r5,r30
	ctx.r5.s64 = static_cast<int64_t>(-r30.u64);
	// stwux r6,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r6.u32);
	ctx.r1.u32 = ea;
	// rlwinm r12,r5,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF0;
	// addi r25,r1,176
	r25.s64 = ctx.r1.s64 + 176;
	// stw r25,228(r31)
	REX_STORE_U32(r31.u32 + 228, r25.u32);
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r4,0(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// neg r3,r30
	ctx.r3.s64 = static_cast<int64_t>(-r30.u64);
	// stwux r4,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r4.u32);
	ctx.r1.u32 = ea;
	// rlwinm r12,r3,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFF0;
	// addi r11,r1,176
	r11.s64 = ctx.r1.s64 + 176;
	// stw r11,304(r31)
	REX_STORE_U32(r31.u32 + 304, r11.u32);
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r10,0(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r9,0(r23)
	ctx.r9.u64 = REX_LOAD_U32(r23.u32 + 0);
	// stwux r10,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r1.u32 = ea;
	// lwz r8,20(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// addi r7,r1,176
	ctx.r7.s64 = ctx.r1.s64 + 176;
	// stw r7,208(r31)
	REX_STORE_U32(r31.u32 + 208, ctx.r7.u32);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// rlwinm r6,r3,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// neg r5,r6
	ctx.r5.s64 = static_cast<int64_t>(-ctx.r6.u64);
	// rlwinm r12,r5,0,0,27
	r12.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 0) & 0xFFFFFFF0;
	// bl 0x831dcca4
	sub_831DCCA4(ctx, base);
	// lwz r4,0(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 0);
	// addic. r30,r28,1
	xer.ca = r28.u32 > 4294967294;
	r30.s64 = r28.s64 + 1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// stb r18,176(r31)
	REX_STORE_U8(r31.u32 + 176, r18.u8);
	// stwux r4,r1,r12
	ea = ctx.r1.u32 + r12.u32;
	REX_STORE_U32(ea, ctx.r4.u32);
	ctx.r1.u32 = ea;
	// stw r18,180(r31)
	REX_STORE_U32(r31.u32 + 180, r18.u32);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// stw r27,200(r31)
	REX_STORE_U32(r31.u32 + 200, r27.u32);
	// stw r3,220(r31)
	REX_STORE_U32(r31.u32 + 220, ctx.r3.u32);
	// lwz r28,1500(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 1500);
	// beq 0x82d72c00
	if (cr0.eq) goto loc_82D72C00;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lwz r3,188(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 188);
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lfs f0,-32368(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32368);
	f0.f64 = double(temp.f32);
	// lfs f19,26640(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 26640);
	f19.f64 = double(temp.f32);
	// lfs f21,-31620(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -31620);
	f21.f64 = double(temp.f32);
	// stfs f0,612(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 612, temp.u32);
loc_82D71E30:
	// lwz r11,232(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 232);
	// addi r30,r30,-1
	r30.s64 = r30.s64 + -1;
	// stw r30,608(r31)
	REX_STORE_U32(r31.u32 + 608, r30.u32);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// beq cr6,0x82d71e68
	if (cr6.eq) goto loc_82D71E68;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// addi r27,r27,4
	r27.s64 = r27.s64 + 4;
	// lwz r10,240(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 240);
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r27,204(r31)
	REX_STORE_U32(r31.u32 + 204, r27.u32);
	// lwzx r8,r10,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwzx r11,r24,r9
	r11.u64 = REX_LOAD_U32(r24.u32 + ctx.r9.u32);
	// stw r8,192(r31)
	REX_STORE_U32(r31.u32 + 192, ctx.r8.u32);
	// b 0x82d71e70
	goto loc_82D71E70;
loc_82D71E68:
	// mr r11,r22
	r11.u64 = r22.u64;
	// stw r22,192(r31)
	REX_STORE_U32(r31.u32 + 192, r22.u32);
loc_82D71E70:
	// cmplw cr6,r11,r16
	cr6.compare<uint32_t>(r11.u32, r16.u32, xer);
	// beq cr6,0x82d72b00
	if (cr6.eq) goto loc_82D72B00;
	// mr r16,r11
	r16.u64 = r11.u64;
	// fmr f0,f22
	ctx.fpscr.disableFlushMode();
	f0.f64 = f22.f64;
	// cmplwi cr6,r19,0
	cr6.compare<uint32_t>(r19.u32, 0, xer);
	// fmr f11,f22
	ctx.f11.f64 = f22.f64;
	// stw r16,628(r31)
	REX_STORE_U32(r31.u32 + 628, r16.u32);
	// fmr f12,f22
	ctx.f12.f64 = f22.f64;
	// fmr f13,f22
	ctx.f13.f64 = f22.f64;
	// beq cr6,0x82d71fd0
	if (cr6.eq) goto loc_82D71FD0;
	// mr r10,r17
	ctx.r10.u64 = r17.u64;
	// subf r4,r17,r25
	ctx.r4.u64 = r25.u64 - r17.u64;
	// mr r7,r19
	ctx.r7.u64 = r19.u64;
loc_82D71EA4:
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// cmplwi cr6,r3,256
	cr6.compare<uint32_t>(ctx.r3.u32, 256, xer);
	// bge cr6,0x82d71eb8
	if (!cr6.lt) goto loc_82D71EB8;
	// lbzx r11,r11,r14
	r11.u64 = REX_LOAD_U8(r11.u32 + r14.u32);
	// b 0x82d71ec0
	goto loc_82D71EC0;
loc_82D71EB8:
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lhzx r11,r9,r14
	r11.u64 = REX_LOAD_U16(ctx.r9.u32 + r14.u32);
loc_82D71EC0:
	// stwx r11,r4,r10
	REX_STORE_U32(ctx.r4.u32 + ctx.r10.u32, r11.u32);
	// addic. r7,r7,-1
	xer.ca = ctx.r7.u32 > 0;
	ctx.r7.s64 = ctx.r7.s64 + -1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// addi r10,r10,4
	ctx.r10.s64 = ctx.r10.s64 + 4;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r21
	r11.u64 = r11.u64 + r21.u64;
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r6,r9,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// add r6,r9,r6
	ctx.r6.u64 = ctx.r9.u64 + ctx.r6.u64;
	// rlwinm r5,r8,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r8,r5
	ctx.r5.u64 = ctx.r8.u64 + ctx.r5.u64;
	// rlwinm r8,r5,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r8,r8,r29
	ctx.r8.u64 = ctx.r8.u64 + r29.u64;
	// lfsx f10,r6,r29
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + r29.u32);
	ctx.f10.f64 = double(temp.f32);
	// lfs f6,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f30,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	f30.f64 = double(temp.f32);
	// lfs f8,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f29,f10,f8
	f29.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r6,r29
	r11.u64 = ctx.r6.u64 + r29.u64;
	// add r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 + r29.u64;
	// lfs f9,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f4,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lfs f1,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f7,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f5,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// fsubs f3,f5,f6
	ctx.f3.f64 = double(float(ctx.f5.f64 - ctx.f6.f64));
	// fsubs f2,f10,f4
	ctx.f2.f64 = double(float(ctx.f10.f64 - ctx.f4.f64));
	// fmr f28,f5
	f28.f64 = ctx.f5.f64;
	// fsubs f31,f9,f1
	f31.f64 = double(float(ctx.f9.f64 - ctx.f1.f64));
	// fsubs f5,f5,f7
	ctx.f5.f64 = double(float(ctx.f5.f64 - ctx.f7.f64));
	// fadds f4,f4,f10
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// fmr f27,f9
	f27.f64 = ctx.f9.f64;
	// fsubs f9,f9,f30
	ctx.f9.f64 = double(float(ctx.f9.f64 - f30.f64));
	// fmuls f26,f3,f2
	f26.f64 = double(float(ctx.f3.f64 * ctx.f2.f64));
	// fadds f10,f28,f7
	ctx.f10.f64 = double(float(f28.f64 + ctx.f7.f64));
	// fmuls f7,f31,f29
	ctx.f7.f64 = double(float(f31.f64 * f29.f64));
	// fadds f4,f4,f8
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f8.f64));
	// fadds f1,f27,f1
	ctx.f1.f64 = double(float(f27.f64 + ctx.f1.f64));
	// fmsubs f29,f5,f29,f26
	f29.f64 = double(float(std::fma(ctx.f5.f64, f29.f64, -f26.f64)));
	// fmuls f5,f5,f9
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f9.f64));
	// fmsubs f9,f9,f2,f7
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, ctx.f2.f64, -ctx.f7.f64)));
	// fadds f10,f10,f6
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f6.f64));
	// fmuls f6,f4,f21
	ctx.f6.f64 = double(float(ctx.f4.f64 * f21.f64));
	// fadds f1,f1,f30
	ctx.f1.f64 = double(float(ctx.f1.f64 + f30.f64));
	// fmuls f8,f29,f29
	ctx.f8.f64 = double(float(f29.f64 * f29.f64));
	// fmsubs f7,f31,f3,f5
	ctx.f7.f64 = double(float(std::fma(f31.f64, ctx.f3.f64, -ctx.f5.f64)));
	// fmuls f4,f10,f21
	ctx.f4.f64 = double(float(ctx.f10.f64 * f21.f64));
	// fmuls f5,f1,f21
	ctx.f5.f64 = double(float(ctx.f1.f64 * f21.f64));
	// fmadds f3,f9,f9,f8
	ctx.f3.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f8.f64)));
	// fmadds f2,f7,f7,f3
	ctx.f2.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f3.f64)));
	// fsqrts f1,f2
	ctx.f1.f64 = double(float(sqrt(ctx.f2.f64)));
	// fmuls f10,f1,f23
	ctx.f10.f64 = double(float(ctx.f1.f64 * f23.f64));
	// fmuls f9,f6,f10
	ctx.f9.f64 = double(float(ctx.f6.f64 * ctx.f10.f64));
	// fmuls f8,f5,f10
	ctx.f8.f64 = double(float(ctx.f5.f64 * ctx.f10.f64));
	// fmuls f7,f4,f10
	ctx.f7.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fadds f0,f10,f0
	f0.f64 = double(float(ctx.f10.f64 + f0.f64));
	// fadds f13,f9,f13
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f13.f64));
	// fadds f12,f8,f12
	ctx.f12.f64 = double(float(ctx.f8.f64 + ctx.f12.f64));
	// fadds f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// bne 0x82d71ea4
	if (!cr0.eq) goto loc_82D71EA4;
loc_82D71FD0:
	// fdivs f0,f20,f0
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f20.f64 / f0.f64));
	// lfs f10,256(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,268(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 268);
	ctx.f9.f64 = double(temp.f32);
	// lwz r11,220(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 220);
	// lfs f8,272(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 272);
	ctx.f8.f64 = double(temp.f32);
	// addi r10,r31,216
	ctx.r10.s64 = r31.s64 + 216;
	// lfs f6,260(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 260);
	ctx.f6.f64 = double(temp.f32);
	// addi r9,r31,984
	ctx.r9.s64 = r31.s64 + 984;
	// lfs f7,276(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 276);
	ctx.f7.f64 = double(temp.f32);
	// addi r8,r31,236
	ctx.r8.s64 = r31.s64 + 236;
	// lfs f4,492(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 492);
	ctx.f4.f64 = double(temp.f32);
	// addi r7,r31,224
	ctx.r7.s64 = r31.s64 + 224;
	// lfs f3,496(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 496);
	ctx.f3.f64 = double(temp.f32);
	// stw r10,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// lfs f2,500(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 500);
	ctx.f2.f64 = double(temp.f32);
	// stw r9,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r9.u32);
	// lfs f1,480(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 480);
	ctx.f1.f64 = double(temp.f32);
	// stw r8,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r8.u32);
	// lfs f31,484(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 484);
	f31.f64 = double(temp.f32);
	// stw r7,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f5,264(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 264);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f13,f0,f13
	ctx.f13.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f30,488(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 488);
	f30.f64 = double(temp.f32);
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f0,280(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 280);
	f0.f64 = double(temp.f32);
	// lfs f29,284(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 284);
	f29.f64 = double(temp.f32);
	// stw r22,216(r31)
	REX_STORE_U32(r31.u32 + 216, r22.u32);
	// lfs f28,288(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 288);
	f28.f64 = double(temp.f32);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// lfs f27,504(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 504);
	f27.f64 = double(temp.f32);
	// mr r10,r17
	ctx.r10.u64 = r17.u64;
	// lfs f26,508(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 508);
	f26.f64 = double(temp.f32);
	// mr r9,r19
	ctx.r9.u64 = r19.u64;
	// lfs f25,512(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 512);
	f25.f64 = double(temp.f32);
	// stw r28,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r28.u32);
	// lfs f24,292(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 292);
	f24.f64 = double(temp.f32);
	// addi r8,r31,400
	ctx.r8.s64 = r31.s64 + 400;
	// lfs f15,296(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 296);
	f15.f64 = double(temp.f32);
	// addi r7,r31,416
	ctx.r7.s64 = r31.s64 + 416;
	// fmuls f9,f9,f12
	ctx.f9.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// stfd f23,312(r31)
	REX_STORE_U64(r31.u32 + 312, f23.u64);
	// fmuls f10,f10,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// lfs f14,300(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 300);
	f14.f64 = double(temp.f32);
	// fmuls f8,f8,f12
	ctx.f8.f64 = double(float(ctx.f8.f64 * ctx.f12.f64));
	// lfs f23,516(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 516);
	f23.f64 = double(temp.f32);
	// fmuls f6,f6,f13
	ctx.f6.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// stfs f19,236(r31)
	temp.f32 = float(f19.f64);
	REX_STORE_U32(r31.u32 + 236, temp.u32);
	// fmuls f7,f7,f12
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// addi r6,r31,256
	ctx.r6.s64 = r31.s64 + 256;
	// fmuls f1,f1,f13
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// addi r5,r31,336
	ctx.r5.s64 = r31.s64 + 336;
	// fmuls f4,f12,f4
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f4.f64));
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// fmuls f3,f12,f3
	ctx.f3.f64 = double(float(ctx.f12.f64 * ctx.f3.f64));
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// fmuls f2,f12,f2
	ctx.f2.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// stw r18,224(r31)
	REX_STORE_U32(r31.u32 + 224, r18.u32);
	// fmuls f12,f31,f13
	ctx.f12.f64 = double(float(f31.f64 * ctx.f13.f64));
	// fmuls f5,f5,f13
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// fadds f10,f10,f9
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f9.f64));
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fadds f9,f6,f8
	ctx.f9.f64 = double(float(ctx.f6.f64 + ctx.f8.f64));
	// fmuls f13,f30,f13
	ctx.f13.f64 = double(float(f30.f64 * ctx.f13.f64));
	// fmuls f31,f29,f11
	f31.f64 = double(float(f29.f64 * ctx.f11.f64));
	// fadds f4,f1,f4
	ctx.f4.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fmuls f30,f11,f28
	f30.f64 = double(float(ctx.f11.f64 * f28.f64));
	// fmuls f6,f11,f26
	ctx.f6.f64 = double(float(ctx.f11.f64 * f26.f64));
	// fadds f3,f12,f3
	ctx.f3.f64 = double(float(ctx.f12.f64 + ctx.f3.f64));
	// fadds f8,f5,f7
	ctx.f8.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fmuls f7,f11,f27
	ctx.f7.f64 = double(float(ctx.f11.f64 * f27.f64));
	// fadds f1,f10,f0
	ctx.f1.f64 = double(float(ctx.f10.f64 + f0.f64));
	// fmuls f5,f11,f25
	ctx.f5.f64 = double(float(ctx.f11.f64 * f25.f64));
	// fadds f2,f13,f2
	ctx.f2.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// fadds f0,f9,f31
	f0.f64 = double(float(ctx.f9.f64 + f31.f64));
	// fadds f11,f3,f6
	ctx.f11.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// fadds f13,f8,f30
	ctx.f13.f64 = double(float(ctx.f8.f64 + f30.f64));
	// fadds f12,f4,f7
	ctx.f12.f64 = double(float(ctx.f4.f64 + ctx.f7.f64));
	// fadds f9,f1,f24
	ctx.f9.f64 = double(float(ctx.f1.f64 + f24.f64));
	// fadds f10,f2,f5
	ctx.f10.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fadds f8,f0,f15
	ctx.f8.f64 = double(float(f0.f64 + f15.f64));
	// lfs f6,524(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 524);
	ctx.f6.f64 = double(temp.f32);
	// fadds f7,f13,f14
	ctx.f7.f64 = double(float(ctx.f13.f64 + f14.f64));
	// fadds f3,f10,f6
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f6.f64));
	// stfs f3,408(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 408, temp.u32);
	// lfs f4,520(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 520);
	ctx.f4.f64 = double(temp.f32);
	// fadds f5,f23,f12
	ctx.f5.f64 = double(float(f23.f64 + ctx.f12.f64));
	// lfs f2,320(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 320);
	ctx.f2.f64 = double(temp.f32);
	// fadds f1,f11,f4
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f4.f64));
	// lfs f0,324(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 324);
	f0.f64 = double(temp.f32);
	// fsubs f26,f2,f9
	f26.f64 = double(float(ctx.f2.f64 - ctx.f9.f64));
	// lfs f13,328(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 328);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f25,f0,f8
	f25.f64 = double(float(f0.f64 - ctx.f8.f64));
	// stfs f5,400(r31)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(r31.u32 + 400, temp.u32);
	// stfs f1,404(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 404, temp.u32);
	// fsubs f24,f13,f7
	f24.f64 = double(float(ctx.f13.f64 - ctx.f7.f64));
	// bl 0x82d70488
	sub_82D70488(ctx, base);
	// clrlwi r6,r3,24
	ctx.r6.u64 = ctx.r3.u32 & 0xFF;
	// lfd f23,312(r31)
	ctx.fpscr.disableFlushMode();
	f23.u64 = REX_LOAD_U64(r31.u32 + 312);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82d72af4
	if (cr6.eq) goto loc_82D72AF4;
	// stw r18,956(r20)
	REX_STORE_U32(r20.u32 + 956, r18.u32);
	// addi r3,r31,960
	ctx.r3.s64 = r31.s64 + 960;
	// fmr f29,f22
	f29.f64 = f22.f64;
	// stw r22,312(r31)
	REX_STORE_U32(r31.u32 + 312, r22.u32);
	// fmr f30,f22
	f30.f64 = f22.f64;
	// fmr f31,f22
	f31.f64 = f22.f64;
	// fmr f28,f19
	f28.f64 = f19.f64;
	// bl 0x82b7b2f0
	sub_82B7B2F0(ctx, base);
	// addi r3,r31,960
	ctx.r3.s64 = r31.s64 + 960;
	// lwz r5,208(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 208);
	// lwz r4,304(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 304);
	// bl 0x82b7c360
	sub_82B7C360(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r31,960
	ctx.r3.s64 = r31.s64 + 960;
	// bl 0x82b7b488
	sub_82B7B488(ctx, base);
	// lwz r14,4(r3)
	r14.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,184(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 184);
	// mr r24,r18
	r24.u64 = r18.u64;
	// lwz r26,968(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 968);
	// lfs f27,236(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 236);
	f27.f64 = double(temp.f32);
	// addi r30,r11,16
	r30.s64 = r11.s64 + 16;
	// lwz r16,216(r31)
	r16.u64 = REX_LOAD_U32(r31.u32 + 216);
	// mr r27,r18
	r27.u64 = r18.u64;
	// lwz r10,0(r14)
	ctx.r10.u64 = REX_LOAD_U32(r14.u32 + 0);
	// mr r22,r14
	r22.u64 = r14.u64;
	// li r11,-1
	r11.s64 = -1;
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// cmplw cr6,r24,r19
	cr6.compare<uint32_t>(r24.u32, r19.u32, xer);
	// lwzx r25,r9,r25
	r25.u64 = REX_LOAD_U32(ctx.r9.u32 + r25.u32);
loc_82D721E0:
	// beq cr6,0x82d721fc
	if (cr6.eq) goto loc_82D721FC;
	// lwz r10,0(r22)
	ctx.r10.u64 = REX_LOAD_U32(r22.u32 + 0);
	// lwz r9,228(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 228);
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r8,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwzx r20,r8,r17
	r20.u64 = REX_LOAD_U32(ctx.r8.u32 + r17.u32);
	// b 0x82d72204
	goto loc_82D72204;
loc_82D721FC:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// mr r20,r11
	r20.u64 = r11.u64;
loc_82D72204:
	// cmplw cr6,r10,r25
	cr6.compare<uint32_t>(ctx.r10.u32, r25.u32, xer);
	// beq cr6,0x82d7246c
	if (cr6.eq) goto loc_82D7246C;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// mr r25,r10
	r25.u64 = ctx.r10.u64;
	// addi r3,r31,384
	ctx.r3.s64 = r31.s64 + 384;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r21
	r11.u64 = r11.u64 + r21.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,8(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r7,r9,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r10,r8
	ctx.r8.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r9,r7
	ctx.r5.u64 = ctx.r9.u64 + ctx.r7.u64;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r5,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r28,r8,r29
	r28.u64 = ctx.r8.u64 + r29.u64;
	// add r6,r11,r29
	ctx.r6.u64 = r11.u64 + r29.u64;
	// add r5,r10,r29
	ctx.r5.u64 = ctx.r10.u64 + r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x82d6fca0
	sub_82D6FCA0(ctx, base);
	// stw r27,-12(r30)
	REX_STORE_U32(r30.u32 + -12, r27.u32);
	// lfs f8,268(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 268);
	ctx.f8.f64 = double(temp.f32);
	// addi r15,r15,1
	r15.s64 = r15.s64 + 1;
	// lfs f13,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	ctx.f13.f64 = double(temp.f32);
	// lfs f4,260(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 260);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,264(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 264);
	ctx.f2.f64 = double(temp.f32);
	// lfs f10,280(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 280);
	ctx.f10.f64 = double(temp.f32);
	// lfs f0,388(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 388);
	f0.f64 = double(temp.f32);
	// lfs f9,276(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 276);
	ctx.f9.f64 = double(temp.f32);
	// lfs f6,272(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 272);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f7,f9,f0
	ctx.f7.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f12,256(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f1,f6,f0
	ctx.f1.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fmuls f3,f8,f0
	ctx.f3.f64 = double(float(ctx.f8.f64 * f0.f64));
	// lfs f11,288(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 288);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f5,f12,f13
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f13.f64));
	// lfs f12,392(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 392);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f0,f4,f13
	f0.f64 = double(float(ctx.f4.f64 * ctx.f13.f64));
	// lfs f9,284(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 284);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f13,f2,f13
	ctx.f13.f64 = double(float(ctx.f2.f64 * ctx.f13.f64));
	// fmuls f8,f10,f12
	ctx.f8.f64 = double(float(ctx.f10.f64 * ctx.f12.f64));
	// fmuls f6,f9,f12
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f12.f64));
	// fmuls f4,f12,f11
	ctx.f4.f64 = double(float(ctx.f12.f64 * ctx.f11.f64));
	// fadds f3,f5,f3
	ctx.f3.f64 = double(float(ctx.f5.f64 + ctx.f3.f64));
	// fadds f2,f0,f1
	ctx.f2.f64 = double(float(f0.f64 + ctx.f1.f64));
	// fadds f1,f13,f7
	ctx.f1.f64 = double(float(ctx.f13.f64 + ctx.f7.f64));
	// fadds f0,f3,f8
	f0.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// stfs f0,-8(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + -8, temp.u32);
	// fadds f13,f2,f6
	ctx.f13.f64 = double(float(ctx.f2.f64 + ctx.f6.f64));
	// stfs f13,-4(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + -4, temp.u32);
	// fadds f12,f1,f4
	ctx.f12.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// stfs f12,0(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// lfs f11,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,4(r30)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// lfs f10,388(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 388);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,8(r30)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// lfs f9,392(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 392);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,12(r30)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r30.u32 + 12, temp.u32);
	// lfs f8,396(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 396);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,16(r30)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r30.u32 + 16, temp.u32);
	// addi r30,r30,36
	r30.s64 = r30.s64 + 36;
	// lfs f7,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,392(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 392);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,0(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,388(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 388);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fsubs f1,f16,f2
	ctx.f1.f64 = double(float(f16.f64 - ctx.f2.f64));
	// fsubs f0,f17,f7
	f0.f64 = double(float(f17.f64 - ctx.f7.f64));
	// fmuls f13,f1,f6
	ctx.f13.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fsubs f12,f18,f5
	ctx.f12.f64 = double(float(f18.f64 - ctx.f5.f64));
	// fmadds f11,f0,f4,f13
	ctx.f11.f64 = double(float(std::fma(f0.f64, ctx.f4.f64, ctx.f13.f64)));
	// fmadds f10,f12,f3,f11
	ctx.f10.f64 = double(float(std::fma(ctx.f12.f64, ctx.f3.f64, ctx.f11.f64)));
	// fcmpu cr6,f10,f22
	cr6.compare(ctx.f10.f64, f22.f64);
	// ble cr6,0x82d72464
	if (!cr6.gt) goto loc_82D72464;
	// addi r10,r31,616
	ctx.r10.s64 = r31.s64 + 616;
	// stw r16,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r16.u32);
	// addi r9,r31,816
	ctx.r9.s64 = r31.s64 + 816;
	// stw r27,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// addi r8,r31,624
	ctx.r8.s64 = r31.s64 + 624;
	// stw r10,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, ctx.r10.u32);
	// addi r7,r31,984
	ctx.r7.s64 = r31.s64 + 984;
	// stw r9,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r9.u32);
	// addi r6,r31,384
	ctx.r6.s64 = r31.s64 + 384;
	// stw r8,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r8.u32);
	// addi r5,r31,400
	ctx.r5.s64 = r31.s64 + 400;
	// stw r7,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r7.u32);
	// stw r6,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r6.u32);
	// mr r10,r17
	ctx.r10.u64 = r17.u64;
	// stw r5,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r5.u32);
	// mr r9,r19
	ctx.r9.u64 = r19.u64;
	// stw r26,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r26.u32);
	// addi r8,r31,480
	ctx.r8.s64 = r31.s64 + 480;
	// lwz r11,1500(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1500);
	// addi r7,r31,416
	ctx.r7.s64 = r31.s64 + 416;
	// addi r6,r31,256
	ctx.r6.s64 = r31.s64 + 256;
	// lwz r4,1468(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1468);
	// addi r5,r31,336
	ctx.r5.s64 = r31.s64 + 336;
	// fmr f1,f27
	ctx.f1.f64 = f27.f64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stw r11,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// bl 0x82d70328
	sub_82D70328(ctx, base);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82d72464
	if (cr6.eq) goto loc_82D72464;
	// lfs f11,624(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 624);
	ctx.f11.f64 = double(temp.f32);
	// fcmpu cr6,f11,f28
	cr6.compare(ctx.f11.f64, f28.f64);
	// bge cr6,0x82d72464
	if (!cr6.lt) goto loc_82D72464;
	// fmr f28,f11
	f28.f64 = ctx.f11.f64;
	// lfs f0,820(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 820);
	f0.f64 = double(temp.f32);
	// lfs f13,816(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 816);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,616(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 616);
	// lfs f11,272(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 272);
	ctx.f11.f64 = double(temp.f32);
	// lfs f5,260(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 260);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f12,268(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 268);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f2,f5,f13
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// lfs f9,276(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 276);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f7,256(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f3,264(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 264);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f4,f7,f13
	ctx.f4.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// fmuls f1,f3,f13
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// lfs f12,824(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 824);
	ctx.f12.f64 = double(temp.f32);
	// lfs f9,288(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 288);
	ctx.f9.f64 = double(temp.f32);
	// stw r11,312(r31)
	REX_STORE_U32(r31.u32 + 312, r11.u32);
	// lfs f0,280(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 280);
	f0.f64 = double(temp.f32);
	// fmuls f5,f12,f9
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// lfs f13,284(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f0,f12
	ctx.f11.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fmuls f7,f13,f12
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f3,384(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 384);
	ctx.f3.f64 = double(temp.f32);
	// lfs f0,388(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 388);
	f0.f64 = double(temp.f32);
	// fadds f9,f2,f8
	ctx.f9.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// lfs f13,392(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 392);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,396(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 396);
	ctx.f12.f64 = double(temp.f32);
	// stfs f3,640(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 640, temp.u32);
	// fadds f10,f4,f10
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// stfs f0,644(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 644, temp.u32);
	// fadds f8,f1,f6
	ctx.f8.f64 = double(float(ctx.f1.f64 + ctx.f6.f64));
	// stfs f13,648(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 648, temp.u32);
	// stfs f12,652(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 652, temp.u32);
	// fadds f30,f9,f7
	f30.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// fadds f31,f10,f11
	f31.f64 = double(float(ctx.f10.f64 + ctx.f11.f64));
	// fadds f29,f8,f5
	f29.f64 = double(float(ctx.f8.f64 + ctx.f5.f64));
loc_82D72464:
	// mr r27,r18
	r27.u64 = r18.u64;
	// li r11,-1
	r11.s64 = -1;
loc_82D7246C:
	// rlwinm r10,r27,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r24,r24,1
	r24.s64 = r24.s64 + 1;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r22,r22,4
	r22.s64 = r22.s64 + 4;
	// cmplw cr6,r24,r19
	cr6.compare<uint32_t>(r24.u32, r19.u32, xer);
	// stwx r20,r10,r26
	REX_STORE_U32(ctx.r10.u32 + r26.u32, r20.u32);
	// ble cr6,0x82d721e0
	if (!cr6.gt) goto loc_82D721E0;
	// lwz r11,312(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 312);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82d72ac4
	if (cr6.eq) goto loc_82D72AC4;
	// lwz r11,1500(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1500);
	// addi r10,r31,620
	ctx.r10.s64 = r31.s64 + 620;
	// addi r30,r31,640
	r30.s64 = r31.s64 + 640;
	// lwz r9,224(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 224);
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// addi r8,r31,720
	ctx.r8.s64 = r31.s64 + 720;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// mr r7,r19
	ctx.r7.u64 = r19.u64;
	// stw r8,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r8.u32);
	// mr r8,r17
	ctx.r8.u64 = r17.u64;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r6,r31,480
	ctx.r6.s64 = r31.s64 + 480;
	// addi r5,r31,416
	ctx.r5.s64 = r31.s64 + 416;
	// lwz r10,220(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 220);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r4,1468(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 1468);
	// bl 0x82d708d0
	sub_82D708D0(ctx, base);
	// clrlwi r7,r3,24
	ctx.r7.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82d72ac4
	if (cr6.eq) goto loc_82D72AC4;
	// lfs f0,620(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 620);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f28
	cr6.compare(f0.f64, f28.f64);
	// bge cr6,0x82d7255c
	if (!cr6.lt) goto loc_82D7255C;
	// lfs f0,724(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 724);
	f0.f64 = double(temp.f32);
	// lfs f13,720(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 720);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,272(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 272);
	ctx.f11.f64 = double(temp.f32);
	// lfs f5,260(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 260);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f8,f11,f0
	ctx.f8.f64 = double(float(ctx.f11.f64 * f0.f64));
	// lfs f12,268(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 268);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f2,f5,f13
	ctx.f2.f64 = double(float(ctx.f5.f64 * ctx.f13.f64));
	// lfs f9,276(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 276);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f7,256(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f6,f9,f0
	ctx.f6.f64 = double(float(ctx.f9.f64 * f0.f64));
	// lfs f3,264(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 264);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f4,f13,f7
	ctx.f4.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmuls f1,f3,f13
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f13.f64));
	// lfs f12,728(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 728);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,280(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 280);
	f0.f64 = double(temp.f32);
	// lfs f13,284(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 284);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f11,f0,f12
	ctx.f11.f64 = double(float(f0.f64 * ctx.f12.f64));
	// lfs f9,288(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 288);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f7,f13,f12
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmuls f5,f12,f9
	ctx.f5.f64 = double(float(ctx.f12.f64 * ctx.f9.f64));
	// fadds f3,f2,f8
	ctx.f3.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// fadds f4,f4,f10
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f10.f64));
	// fadds f2,f1,f6
	ctx.f2.f64 = double(float(ctx.f1.f64 + ctx.f6.f64));
	// fadds f30,f3,f7
	f30.f64 = double(float(ctx.f3.f64 + ctx.f7.f64));
	// fadds f31,f4,f11
	f31.f64 = double(float(ctx.f4.f64 + ctx.f11.f64));
	// fadds f29,f2,f5
	f29.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
loc_82D7255C:
	// lwz r11,184(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 184);
	// cmplwi cr6,r15,1
	cr6.compare<uint32_t>(r15.u32, 1, xer);
	// stw r18,0(r11)
	REX_STORE_U32(r11.u32 + 0, r18.u32);
	// ble cr6,0x82d72590
	if (!cr6.gt) goto loc_82D72590;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r10,r15,-1
	ctx.r10.s64 = r15.s64 + -1;
loc_82D72574:
	// lwz r8,-4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + -4);
	// addic. r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r9,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r9.u32);
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// bne 0x82d72574
	if (!cr0.eq) goto loc_82D72574;
loc_82D72590:
	// fmuls f0,f30,f25
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f30.f64 * f25.f64));
	// fmadds f13,f29,f24,f0
	ctx.f13.f64 = double(float(std::fma(f29.f64, f24.f64, f0.f64)));
	// fmadds f12,f26,f31,f13
	ctx.f12.f64 = double(float(std::fma(f26.f64, f31.f64, ctx.f13.f64)));
	// fcmpu cr6,f12,f22
	cr6.compare(ctx.f12.f64, f22.f64);
	// bge cr6,0x82d725b0
	if (!cr6.lt) goto loc_82D725B0;
	// fneg f31,f31
	f31.u64 = f31.u64 ^ 0x8000000000000000;
	// fneg f30,f30
	f30.u64 = f30.u64 ^ 0x8000000000000000;
	// fneg f29,f29
	f29.u64 = f29.u64 ^ 0x8000000000000000;
loc_82D725B0:
	// lfs f13,612(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 612);
	ctx.f13.f64 = double(temp.f32);
	// li r11,-1
	r11.s64 = -1;
	// mr r10,r18
	ctx.r10.u64 = r18.u64;
	// cmplwi cr6,r15,0
	cr6.compare<uint32_t>(r15.u32, 0, xer);
	// beq cr6,0x82d72ac4
	if (cr6.eq) goto loc_82D72AC4;
	// lwz r9,184(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 184);
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
loc_82D725CC:
	// lfs f0,-4(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4);
	f0.f64 = double(temp.f32);
	// fmuls f12,f0,f30
	ctx.f12.f64 = double(float(f0.f64 * f30.f64));
	// lfs f11,-8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// fmadds f9,f11,f31,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f11.f64, f31.f64, ctx.f12.f64)));
	// fmadds f0,f29,f10,f9
	f0.f64 = double(float(std::fma(f29.f64, ctx.f10.f64, ctx.f9.f64)));
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82d725f4
	if (!cr6.gt) goto loc_82D725F4;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_82D725F4:
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r9,r9,36
	ctx.r9.s64 = ctx.r9.s64 + 36;
	// cmplw cr6,r10,r15
	cr6.compare<uint32_t>(ctx.r10.u32, r15.u32, xer);
	// blt cr6,0x82d725cc
	if (cr6.lt) goto loc_82D725CC;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x82d72ac4
	if (cr6.eq) goto loc_82D72AC4;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,184(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 184);
	// lwz r8,0(r23)
	ctx.r8.u64 = REX_LOAD_U32(r23.u32 + 0);
	// fneg f0,f31
	ctx.fpscr.disableFlushMode();
	f0.u64 = f31.u64 ^ 0x8000000000000000;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// fneg f13,f30
	ctx.f13.u64 = f30.u64 ^ 0x8000000000000000;
	// fneg f12,f29
	ctx.f12.u64 = f29.u64 ^ 0x8000000000000000;
	// addi r5,r31,336
	ctx.r5.s64 = r31.s64 + 336;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r31,752
	ctx.r4.s64 = r31.s64 + 752;
	// add r28,r11,r9
	r28.u64 = r11.u64 + ctx.r9.u64;
	// lwz r6,0(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r26,4(r28)
	r26.u64 = REX_LOAD_U32(r28.u32 + 4);
	// stfs f0,752(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 752, temp.u32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// stfs f13,756(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 756, temp.u32);
	// stfs f12,760(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 760, temp.u32);
	// add r30,r11,r14
	r30.u64 = r11.u64 + r14.u64;
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,0(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 0);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// stw r22,216(r31)
	REX_STORE_U32(r31.u32 + 216, r22.u32);
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// lwz r9,24(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 24);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// lfs f11,336(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 336);
	ctx.f11.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// lfs f10,348(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 348);
	ctx.f10.f64 = double(temp.f32);
	// li r8,2
	ctx.r8.s64 = 2;
	// lfs f9,356(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 356);
	ctx.f9.f64 = double(temp.f32);
	// addi r25,r28,20
	r25.s64 = r28.s64 + 20;
	// lfs f8,344(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 344);
	ctx.f8.f64 = double(temp.f32);
	// addi r24,r27,12
	r24.s64 = r27.s64 + 12;
	// lfs f7,12(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,16(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 16);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// lfs f4,352(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 352);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f10,f6
	ctx.f3.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// lfs f2,340(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 340);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f9,f6
	ctx.f1.f64 = double(float(ctx.f9.f64 * ctx.f6.f64));
	// fmuls f0,f8,f7
	f0.f64 = double(float(ctx.f8.f64 * ctx.f7.f64));
	// lfs f13,20(r27)
	temp.u32 = REX_LOAD_U32(r27.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f4,f6
	ctx.f12.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// lfs f9,368(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f10,f2,f7
	ctx.f10.f64 = double(float(ctx.f2.f64 * ctx.f7.f64));
	// lfs f8,364(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 364);
	ctx.f8.f64 = double(temp.f32);
	// lfs f11,360(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 360);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f6,f9,f13
	ctx.f6.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fmuls f2,f8,f13
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f13.f64));
	// lfs f4,276(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 276);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f7,f11,f13
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// lfs f13,264(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 264);
	ctx.f13.f64 = double(temp.f32);
	// lfs f11,272(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 272);
	ctx.f11.f64 = double(temp.f32);
	// stb r18,196(r31)
	REX_STORE_U8(r31.u32 + 196, r18.u8);
	// stb r11,197(r31)
	REX_STORE_U8(r31.u32 + 197, r11.u8);
	// fadds f9,f5,f3
	ctx.f9.f64 = double(float(ctx.f5.f64 + ctx.f3.f64));
	// stb r8,198(r31)
	REX_STORE_U8(r31.u32 + 198, ctx.r8.u8);
	// fadds f8,f0,f1
	ctx.f8.f64 = double(float(f0.f64 + ctx.f1.f64));
	// fadds f5,f10,f12
	ctx.f5.f64 = double(float(ctx.f10.f64 + ctx.f12.f64));
	// fadds f3,f9,f7
	ctx.f3.f64 = double(float(ctx.f9.f64 + ctx.f7.f64));
	// stfs f3,784(r31)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(r31.u32 + 784, temp.u32);
	// fadds f1,f8,f6
	ctx.f1.f64 = double(float(ctx.f8.f64 + ctx.f6.f64));
	// stfs f1,792(r31)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 792, temp.u32);
	// fadds f0,f5,f2
	f0.f64 = double(float(ctx.f5.f64 + ctx.f2.f64));
	// stfs f0,788(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 788, temp.u32);
	// lfs f12,20(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 20);
	ctx.f12.f64 = double(temp.f32);
	// lfs f10,24(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f9,f4,f10
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// fmuls f8,f1,f29
	ctx.f8.f64 = double(float(ctx.f1.f64 * f29.f64));
	// lfs f7,28(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// lfs f4,260(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 260);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f6,f13,f12
	ctx.f6.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// lfs f1,288(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 288);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f2,f11,f10
	ctx.f2.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fmadds f5,f0,f30,f8
	ctx.f5.f64 = double(float(std::fma(f0.f64, f30.f64, ctx.f8.f64)));
	// fadds f0,f6,f9
	f0.f64 = double(float(ctx.f6.f64 + ctx.f9.f64));
	// lfs f8,256(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 256);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f13,f4,f12
	ctx.f13.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// lfs f11,268(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 268);
	ctx.f11.f64 = double(temp.f32);
	// fmuls f9,f7,f1
	ctx.f9.f64 = double(float(ctx.f7.f64 * ctx.f1.f64));
	// lfs f6,284(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 284);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f1,f12,f8
	ctx.f1.f64 = double(float(ctx.f12.f64 * ctx.f8.f64));
	// lfs f12,280(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 280);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f4,f11,f10
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// fmuls f11,f6,f7
	ctx.f11.f64 = double(float(ctx.f6.f64 * ctx.f7.f64));
	// fmuls f10,f12,f7
	ctx.f10.f64 = double(float(ctx.f12.f64 * ctx.f7.f64));
	// fmadds f8,f3,f31,f5
	ctx.f8.f64 = double(float(std::fma(ctx.f3.f64, f31.f64, ctx.f5.f64)));
	// fadds f7,f13,f2
	ctx.f7.f64 = double(float(ctx.f13.f64 + ctx.f2.f64));
	// fadds f0,f0,f9
	f0.f64 = double(float(f0.f64 + ctx.f9.f64));
	// stfs f0,840(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 840, temp.u32);
	// fadds f6,f1,f4
	ctx.f6.f64 = double(float(ctx.f1.f64 + ctx.f4.f64));
	// fabs f5,f8
	ctx.f5.u64 = ctx.f8.u64 & ~0x8000000000000000;
	// fadds f13,f7,f11
	ctx.f13.f64 = double(float(ctx.f7.f64 + ctx.f11.f64));
	// stfs f13,836(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 836, temp.u32);
	// fmuls f4,f0,f29
	ctx.f4.f64 = double(float(f0.f64 * f29.f64));
	// fadds f12,f6,f10
	ctx.f12.f64 = double(float(ctx.f6.f64 + ctx.f10.f64));
	// stfs f12,832(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 832, temp.u32);
	// fmadds f3,f13,f30,f4
	ctx.f3.f64 = double(float(std::fma(ctx.f13.f64, f30.f64, ctx.f4.f64)));
	// fmadds f2,f12,f31,f3
	ctx.f2.f64 = double(float(std::fma(ctx.f12.f64, f31.f64, ctx.f3.f64)));
	// fabs f1,f2
	ctx.f1.u64 = ctx.f2.u64 & ~0x8000000000000000;
	// fcmpu cr6,f5,f1
	cr6.compare(ctx.f5.f64, ctx.f1.f64);
	// bgt cr6,0x82d727c0
	if (cr6.gt) goto loc_82D727C0;
	// mr r11,r18
	r11.u64 = r18.u64;
loc_82D727C0:
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82d7295c
	if (cr6.eq) goto loc_82D7295C;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82d72ac4
	if (cr6.eq) goto loc_82D72AC4;
loc_82D727D4:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// lwz r10,0(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r20,r31,480
	r20.s64 = r31.s64 + 480;
	// addi r19,r31,416
	r19.s64 = r31.s64 + 416;
	// addi r16,r31,784
	r16.s64 = r31.s64 + 784;
	// lwz r8,40(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// addi r10,r31,336
	ctx.r10.s64 = r31.s64 + 336;
	// lwzx r28,r9,r17
	r28.u64 = REX_LOAD_U32(ctx.r9.u32 + r17.u32);
	// addi r15,r31,256
	r15.s64 = r31.s64 + 256;
	// stw r10,312(r31)
	REX_STORE_U32(r31.u32 + 312, ctx.r10.u32);
	// addi r17,r31,196
	r17.s64 = r31.s64 + 196;
	// rlwinm r11,r28,1,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r14,r31,560
	r14.s64 = r31.s64 + 560;
	// add r7,r28,r11
	ctx.r7.u64 = r28.u64 + r11.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r21
	r11.u64 = r11.u64 + r21.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,560(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 560, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,564(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 564, temp.u32);
	// lfs f12,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,568(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 568, temp.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r10,r9
	ctx.r5.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,572(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 572, temp.u32);
	// lfs f10,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,576(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 576, temp.u32);
	// lfs f9,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,580(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 580, temp.u32);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lfs f8,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,584(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 584, temp.u32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,588(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 588, temp.u32);
	// lfs f6,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,592(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 592, temp.u32);
	// lwz r11,4(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 4);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// stw r11,224(r31)
	REX_STORE_U32(r31.u32 + 224, r11.u32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,1492(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1492);
	// li r22,1
	r22.s64 = 1;
	// li r18,0
	r18.s64 = 0;
	// lwz r5,224(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 224);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lwz r6,312(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 312);
	// mr r7,r24
	ctx.r7.u64 = r24.u64;
	// lhz r3,0(r27)
	ctx.r3.u64 = REX_LOAD_U16(r27.u32 + 0);
	// li r8,3
	ctx.r8.s64 = 3;
	// stw r20,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r20.u32);
	// mr r9,r14
	ctx.r9.u64 = r14.u64;
	// stw r28,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r28.u32);
	// mr r10,r17
	ctx.r10.u64 = r17.u64;
	// stb r22,151(r1)
	REX_STORE_U8(ctx.r1.u32 + 151, r22.u8);
	// stw r18,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r18.u32);
	// stw r11,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// stw r16,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r16.u32);
	// stw r19,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r19.u32);
	// stw r15,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r15.u32);
	// stw r25,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r25.u32);
	// bl 0x82d816f8
	sub_82D816F8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d7294c
	if (cr6.eq) goto loc_82D7294C;
	// lwz r11,216(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 216);
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
	// lwz r9,180(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 180);
	// rlwinm r8,r11,23,0,8
	ctx.r8.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 23) & 0xFF800000;
	// lwz r7,200(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 200);
	// rlwinm r6,r9,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stb r22,176(r31)
	REX_STORE_U8(r31.u32 + 176, r22.u8);
	// or r5,r8,r28
	ctx.r5.u64 = ctx.r8.u64 | r28.u64;
	// rlwimi r10,r5,1,0,30
	ctx.r10.u64 = (__builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 1) & 0xFFFFFFFE) | (ctx.r10.u64 & 0xFFFFFFFF00000001);
	// stwx r10,r6,r7
	REX_STORE_U32(ctx.r6.u32 + ctx.r7.u32, ctx.r10.u32);
	// lwz r4,180(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 180);
	// addi r3,r4,1
	ctx.r3.s64 = ctx.r4.s64 + 1;
	// stw r3,180(r31)
	REX_STORE_U32(r31.u32 + 180, ctx.r3.u32);
loc_82D7294C:
	// lwz r17,212(r31)
	r17.u64 = REX_LOAD_U32(r31.u32 + 212);
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// bne cr6,0x82d727d4
	if (!cr6.eq) goto loc_82D727D4;
	// b 0x82d72ac4
	goto loc_82D72AC4;
loc_82D7295C:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82d72ac4
	if (cr6.eq) goto loc_82D72AC4;
loc_82D72964:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r26,r26,-1
	r26.s64 = r26.s64 + -1;
	// lwz r10,0(r23)
	ctx.r10.u64 = REX_LOAD_U32(r23.u32 + 0);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// rlwinm r9,r11,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r20,r31,416
	r20.s64 = r31.s64 + 416;
	// addi r19,r31,480
	r19.s64 = r31.s64 + 480;
	// addi r16,r31,832
	r16.s64 = r31.s64 + 832;
	// lwz r8,40(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// addi r15,r31,336
	r15.s64 = r31.s64 + 336;
	// lwzx r28,r9,r17
	r28.u64 = REX_LOAD_U32(ctx.r9.u32 + r17.u32);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// rlwinm r11,r28,1,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r28,r11
	ctx.r7.u64 = r28.u64 + r11.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r21
	r11.u64 = r11.u64 + r21.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r10,r9
	ctx.r6.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// lfs f0,0(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,560(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 560, temp.u32);
	// lfs f13,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,564(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 564, temp.u32);
	// lfs f12,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,568(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 568, temp.u32);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r10,r9
	ctx.r5.u64 = ctx.r10.u64 + ctx.r9.u64;
	// rlwinm r10,r5,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// lfs f11,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,572(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 572, temp.u32);
	// lfs f10,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,576(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 576, temp.u32);
	// lfs f9,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,580(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 580, temp.u32);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r4,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lfs f8,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,584(r31)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r31.u32 + 584, temp.u32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,588(r31)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r31.u32 + 588, temp.u32);
	// lfs f6,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,592(r31)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r31.u32 + 592, temp.u32);
	// lwz r14,4(r27)
	r14.u64 = REX_LOAD_U32(r27.u32 + 4);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,1492(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1492);
	// mr r9,r3
	ctx.r9.u64 = ctx.r3.u64;
	// lhz r8,0(r27)
	ctx.r8.u64 = REX_LOAD_U16(r27.u32 + 0);
	// mr r7,r25
	ctx.r7.u64 = r25.u64;
	// stw r24,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r24.u32);
	// addi r6,r31,256
	ctx.r6.s64 = r31.s64 + 256;
	// stw r16,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r16.u32);
	// addi r5,r31,196
	ctx.r5.s64 = r31.s64 + 196;
	// stw r19,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r19.u32);
	// addi r4,r31,560
	ctx.r4.s64 = r31.s64 + 560;
	// stw r20,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r20.u32);
	// li r3,3
	ctx.r3.s64 = 3;
	// stw r18,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r18.u32);
	// mr r10,r14
	ctx.r10.u64 = r14.u64;
	// stw r28,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r28.u32);
	// stw r11,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// stb r18,151(r1)
	REX_STORE_U8(ctx.r1.u32 + 151, r18.u8);
	// stw r15,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r15.u32);
	// bl 0x82d816f8
	sub_82D816F8(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d72abc
	if (cr6.eq) goto loc_82D72ABC;
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// rlwinm r10,r22,23,0,8
	ctx.r10.u64 = __builtin_rotateleft64(r22.u32 | (r22.u64 << 32), 23) & 0xFF800000;
	// lwz r9,200(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 200);
	// li r8,1
	ctx.r8.s64 = 1;
	// rlwinm r7,r11,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// or r6,r10,r28
	ctx.r6.u64 = ctx.r10.u64 | r28.u64;
	// stb r8,176(r31)
	REX_STORE_U8(r31.u32 + 176, ctx.r8.u8);
	// rlwinm r5,r6,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// stwx r5,r7,r9
	REX_STORE_U32(ctx.r7.u32 + ctx.r9.u32, ctx.r5.u32);
	// lwz r4,180(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 180);
	// addi r3,r4,1
	ctx.r3.s64 = ctx.r4.s64 + 1;
	// stw r3,180(r31)
	REX_STORE_U32(r31.u32 + 180, ctx.r3.u32);
loc_82D72ABC:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// bne cr6,0x82d72964
	if (!cr6.eq) goto loc_82D72964;
loc_82D72AC4:
	// addi r3,r31,960
	ctx.r3.s64 = r31.s64 + 960;
	// bl 0x82b7b318
	sub_82B7B318(ctx, base);
	// lwz r26,1468(r31)
	r26.u64 = REX_LOAD_U32(r31.u32 + 1468);
	// lwz r30,608(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 608);
	// li r22,-1
	r22.s64 = -1;
	// lwz r25,228(r31)
	r25.u64 = REX_LOAD_U32(r31.u32 + 228);
	// lwz r20,600(r31)
	r20.u64 = REX_LOAD_U32(r31.u32 + 600);
	// lwz r24,604(r31)
	r24.u64 = REX_LOAD_U32(r31.u32 + 604);
	// lwz r16,628(r31)
	r16.u64 = REX_LOAD_U32(r31.u32 + 628);
	// lwz r27,204(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 204);
	// lwz r14,596(r31)
	r14.u64 = REX_LOAD_U32(r31.u32 + 596);
	// lwz r28,1500(r31)
	r28.u64 = REX_LOAD_U32(r31.u32 + 1500);
loc_82D72AF4:
	// lwz r3,188(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 188);
	// mr r15,r18
	r15.u64 = r18.u64;
	// mr r19,r18
	r19.u64 = r18.u64;
loc_82D72B00:
	// lwz r11,192(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 192);
	// rlwinm r10,r19,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r19.u32 | (r19.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r19,r19,1
	r19.s64 = r19.s64 + 1;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// stwx r11,r10,r17
	REX_STORE_U32(ctx.r10.u32 + r17.u32, r11.u32);
	// bne cr6,0x82d71e30
	if (!cr6.eq) goto loc_82D71E30;
	// lwz r10,180(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 180);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82d72c00
	if (cr6.eq) goto loc_82D72C00;
	// lwz r29,464(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 464);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82d72b78
	if (cr6.eq) goto loc_82D72B78;
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// addi r30,r29,28
	r30.s64 = r29.s64 + 28;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82d72b78
	if (!cr6.eq) goto loc_82D72B78;
	// li r5,28
	ctx.r5.s64 = 28;
	// addi r4,r31,528
	ctx.r4.s64 = r31.s64 + 528;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r31,180
	ctx.r4.s64 = r31.s64 + 180;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// lwz r11,180(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 180);
	// addi r3,r29,32
	ctx.r3.s64 = r29.s64 + 32;
	// lwz r4,200(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 200);
	// rlwinm r5,r11,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// b 0x82d72c0c
	goto loc_82D72C0C;
loc_82D72B78:
	// stw r18,184(r31)
	REX_STORE_U32(r31.u32 + 184, r18.u32);
	// addi r10,r10,8
	ctx.r10.s64 = ctx.r10.s64 + 8;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r7,r31,184
	ctx.r7.s64 = r31.s64 + 184;
	// li r6,0
	ctx.r6.s64 = 0;
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r4,r11,972
	ctx.r4.s64 = r11.s64 + 972;
	// addi r3,r31,464
	ctx.r3.s64 = r31.s64 + 464;
	// bl 0x82d640c8
	sub_82D640C8(ctx, base);
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r7,4(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r7,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r7.u32);
	// lwz r6,4(r28)
	ctx.r6.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// cmpwi cr6,r5,-1
	cr6.compare<int32_t>(ctx.r5.s32, -1, xer);
	// beq cr6,0x82d72c0c
	if (cr6.eq) goto loc_82D72C0C;
	// li r5,28
	ctx.r5.s64 = 28;
	// lwz r3,184(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 184);
	// addi r4,r31,528
	ctx.r4.s64 = r31.s64 + 528;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// lwz r11,184(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 184);
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r4,r31,180
	ctx.r4.s64 = r31.s64 + 180;
	// addi r3,r11,28
	ctx.r3.s64 = r11.s64 + 28;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// lwz r10,180(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 180);
	// lwz r9,184(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 184);
	// rlwinm r5,r10,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r4,200(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 200);
	// addi r3,r9,32
	ctx.r3.s64 = ctx.r9.s64 + 32;
	// bl 0x82ab0620
	sub_82AB0620(ctx, base);
	// b 0x82d72c0c
	goto loc_82D72C0C;
loc_82D72C00:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// stw r18,0(r11)
	REX_STORE_U32(r11.u32 + 0, r18.u32);
	// stw r22,4(r11)
	REX_STORE_U32(r11.u32 + 4, r22.u32);
loc_82D72C0C:
	// addi r3,r31,928
	ctx.r3.s64 = r31.s64 + 928;
	// bl 0x82b7b318
	sub_82B7B318(ctx, base);
	// lbz r3,176(r31)
	ctx.r3.u64 = REX_LOAD_U8(r31.u32 + 176);
loc_82D72C18:
	// addi r1,r31,1440
	ctx.r1.s64 = r31.s64 + 1440;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b5c
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82FA49E8) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// mr r27,r7
	r27.u64 = ctx.r7.u64;
	// mr r26,r8
	r26.u64 = ctx.r8.u64;
	// mr r28,r9
	r28.u64 = ctx.r9.u64;
	// mr r25,r10
	r25.u64 = ctx.r10.u64;
	// bl 0x82f68b58
	sub_82F68B58(ctx, base);
	// lwz r11,44(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 44);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r24,24(r3)
	r24.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// rlwinm. r11,r11,0,11,14
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1E0000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82fa4a98
	if (cr0.eq) goto loc_82FA4A98;
	// mr r23,r11
	r23.u64 = r11.u64;
loc_82FA4A34:
	// addi r11,r23,-1
	r11.s64 = r23.s64 + -1;
	// lis r10,2
	ctx.r10.s64 = 131072;
	// andc r11,r23,r11
	r11.u64 = r23.u64 & ~r11.u64;
	// subf r23,r11,r23
	r23.u64 = r23.u64 - r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82fa4a74
	if (cr6.eq) goto loc_82FA4A74;
	// lis r10,4
	ctx.r10.s64 = 262144;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82fa4a6c
	if (cr6.eq) goto loc_82FA4A6C;
	// lis r10,8
	ctx.r10.s64 = 524288;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82fa4b20
	if (!cr6.eq) goto loc_82FA4B20;
	// li r5,2
	ctx.r5.s64 = 2;
	// b 0x82fa4a78
	goto loc_82FA4A78;
loc_82FA4A6C:
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82fa4a78
	goto loc_82FA4A78;
loc_82FA4A74:
	// li r5,0
	ctx.r5.s64 = 0;
loc_82FA4A78:
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fa1f00
	sub_82FA1F00(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// cmplwi cr6,r23,0
	cr6.compare<uint32_t>(r23.u32, 0, xer);
	// bne cr6,0x82fa4a34
	if (!cr6.eq) goto loc_82FA4A34;
loc_82FA4A98:
	// lwz r11,372(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 372);
	// mr r8,r6
	ctx.r8.u64 = ctx.r6.u64;
	// mr r10,r28
	ctx.r10.u64 = r28.u64;
	// stw r25,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r25.u32);
	// mr r9,r30
	ctx.r9.u64 = r30.u64;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r6,r27
	ctx.r6.u64 = r27.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82fa30c0
	sub_82FA30C0(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82fa4b5c
	if (!cr0.eq) goto loc_82FA4B5C;
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// rlwinm r11,r11,0,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFF0000;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// li r5,100
	ctx.r5.s64 = 100;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// rlwinm r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// clrlwi r11,r11,29
	r11.u64 = r11.u32 & 0x7;
	// addi r30,r11,3524
	r30.s64 = r11.s64 + 3524;
	// bl 0x82fa1dd8
	sub_82FA1DD8(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82FA4B20:
	// lis r10,16
	ctx.r10.s64 = 1048576;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82fa4b38
	if (cr6.eq) goto loc_82FA4B38;
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82FA4B38:
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r5,100
	ctx.r5.s64 = 100;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82fa1dd8
	sub_82FA1DD8(ctx, base);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// li r4,3627
	ctx.r4.s64 = 3627;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82FA4B5C:
	// addi r1,r1,288
	ctx.r1.s64 = ctx.r1.s64 + 288;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_82FB90B0) {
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
	// rlwinm r10,r7,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// add r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 + r11.u64;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82fb91f4
	if (!cr6.lt) goto loc_82FB91F4;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// addi r5,r11,-8
	ctx.r5.s64 = r11.s64 + -8;
	// addi r11,r10,-1
	r11.s64 = ctx.r10.s64 + -1;
	// li r10,-32768
	ctx.r10.s64 = -32768;
	// rlwinm r11,r11,29,3,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// mtctr r11
	ctr.u64 = r11.u64;
	// lis r11,-32245
	r11.s64 = -2113208320;
	// lfs f0,-17740(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -17740);
	f0.f64 = double(temp.f32);
loc_82FB9110:
	// ldu r11,8(r5)
	ea = 8 + ctx.r5.u32;
	r11.u64 = REX_LOAD_U64(ea);
	ctx.r5.u32 = ea;
	// clrlwi r9,r11,16
	ctx.r9.u64 = r11.u32 & 0xFFFF;
	// rldicl r7,r11,48,16
	ctx.r7.u64 = __builtin_rotateleft64(r11.u64, 48) & 0xFFFFFFFFFFFF;
	// extsh r4,r9
	ctx.r4.s64 = ctx.r9.s16;
	// rldicl r8,r11,16,48
	ctx.r8.u64 = __builtin_rotateleft64(r11.u64, 16) & 0xFFFF;
	// rldicl r30,r11,32,32
	r30.u64 = __builtin_rotateleft64(r11.u64, 32) & 0xFFFFFFFF;
	// clrlwi r11,r7,16
	r11.u64 = ctx.r7.u32 & 0xFFFF;
	// subf r7,r10,r4
	ctx.r7.u64 = ctx.r4.u64 - ctx.r10.u64;
	// extsh r4,r8
	ctx.r4.s64 = ctx.r8.s16;
	// extsh r31,r11
	r31.s64 = r11.s16;
	// cntlzw r7,r7
	ctx.r7.u64 = ctx.r7.u32 == 0 ? 32 : __builtin_clz(ctx.r7.u32);
	// subf r29,r10,r4
	r29.u64 = ctx.r4.u64 - ctx.r10.u64;
	// subf r31,r10,r31
	r31.u64 = r31.u64 - ctx.r10.u64;
	// rlwinm r4,r7,27,31,31
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// cntlzw r7,r29
	ctx.r7.u64 = r29.u32 == 0 ? 32 : __builtin_clz(r29.u32);
	// cntlzw r29,r31
	r29.u64 = r31.u32 == 0 ? 32 : __builtin_clz(r31.u32);
	// add r4,r4,r9
	ctx.r4.u64 = ctx.r4.u64 + ctx.r9.u64;
	// rlwinm r9,r29,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 27) & 0x1;
	// rlwinm r31,r7,27,31,31
	r31.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 27) & 0x1;
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// clrlwi r7,r30,16
	ctx.r7.u64 = r30.u32 & 0xFFFF;
	// extsh r11,r11
	r11.s64 = r11.s16;
	// add r8,r31,r8
	ctx.r8.u64 = r31.u64 + ctx.r8.u64;
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// extsh r11,r7
	r11.s64 = ctx.r7.s16;
	// extsh r9,r8
	ctx.r9.s64 = ctx.r8.s16;
	// lfd f11,96(r1)
	ctx.fpscr.disableFlushMode();
	ctx.f11.u64 = REX_LOAD_U64(ctx.r1.u32 + 96);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// fcfid f11,f11
	ctx.f11.f64 = double(ctx.f11.s64);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// extsh r8,r4
	ctx.r8.s64 = ctx.r4.s16;
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// rlwinm r30,r11,27,31,31
	r30.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// add r11,r30,r7
	r11.u64 = r30.u64 + ctx.r7.u64;
	// std r8,88(r1)
	REX_STORE_U64(ctx.r1.u32 + 88, ctx.r8.u64);
	// lfd f12,88(r1)
	ctx.f12.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// fcfid f12,f12
	ctx.f12.f64 = double(ctx.f12.s64);
	// extsh r11,r11
	r11.s64 = r11.s16;
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// frsp f12,f12
	ctx.f12.f64 = double(float(ctx.f12.f64));
	// std r11,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, r11.u64);
	// lfd f10,104(r1)
	ctx.f10.u64 = REX_LOAD_U64(ctx.r1.u32 + 104);
	// fcfid f10,f10
	ctx.f10.f64 = double(ctx.f10.s64);
	// frsp f10,f10
	ctx.f10.f64 = double(float(ctx.f10.f64));
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// fmuls f11,f11,f0
	ctx.f11.f64 = double(float(ctx.f11.f64 * f0.f64));
	// stfs f11,4(r6)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r6.u32 + 4, temp.u32);
	// fmuls f12,f12,f0
	ctx.f12.f64 = double(float(ctx.f12.f64 * f0.f64));
	// stfs f12,0(r6)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r6.u32 + 0, temp.u32);
	// fmuls f10,f10,f0
	ctx.f10.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f10,8(r6)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r6.u32 + 8, temp.u32);
	// fmuls f13,f13,f0
	ctx.f13.f64 = double(float(ctx.f13.f64 * f0.f64));
	// stfs f13,12(r6)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r6.u32 + 12, temp.u32);
	// addi r6,r6,16
	ctx.r6.s64 = ctx.r6.s64 + 16;
	// bdnz 0x82fb9110
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82FB9110;
loc_82FB91F4:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82fb9210
	if (cr6.eq) goto loc_82FB9210;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82dbe088
	sub_82DBE088(ctx, base);
loc_82FB9210:
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82fb922c
	if (cr6.eq) goto loc_82FB922C;
	// lwz r11,104(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// subf r4,r11,r6
	ctx.r4.u64 = ctx.r6.u64 - r11.u64;
	// bl 0x82fb15f8
	sub_82FB15F8(ctx, base);
loc_82FB922C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FC8BC0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r11,100
	r11.s64 = 100;
	// clrlwi r10,r10,16
	ctx.r10.u64 = ctx.r10.u32 & 0xFFFF;
	// subfc r9,r11,r10
	xer.ca = ctx.r10.u32 >= r11.u32;
	ctx.r9.u64 = ctx.r10.u64 - r11.u64;
	// eqv r11,r11,r10
	r11.u64 = ~(r11.u64 ^ ctx.r10.u64);
	// rlwinm r11,r11,1,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// addze r11,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r11.s64 = temp.s64;
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// cmpwi cr6,r11,8
	cr6.compare<int32_t>(r11.s32, 8, xer);
	// beq cr6,0x82fc8c00
	if (cr6.eq) goto loc_82FC8C00;
	// cmpwi cr6,r11,9
	cr6.compare<int32_t>(r11.s32, 9, xer);
	// li r11,0
	r11.s64 = 0;
	// bne cr6,0x82fc8c04
	if (!cr6.eq) goto loc_82FC8C04;
loc_82FC8C00:
	// li r11,1
	r11.s64 = 1;
loc_82FC8C04:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FCE9E8) {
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
	// lwz r3,112(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 112);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82ff3d00
	sub_82FF3D00(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x82ff3d00
	sub_82FF3D00(ctx, base);
	// lwz r11,56(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 56);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r6,r11,1
	ctx.r6.s64 = r11.s64 + 1;
	// li r5,13
	ctx.r5.s64 = 13;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// li r5,13
	ctx.r5.s64 = 13;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r29,12(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,14
	ctx.r4.s64 = 14;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,17
	ctx.r4.s64 = 17;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,22
	ctx.r4.s64 = 22;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,12
	ctx.r5.s64 = 12;
	// li r4,23
	ctx.r4.s64 = 23;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,2
	ctx.r5.s64 = 2;
	// li r4,35
	ctx.r4.s64 = 35;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,6
	ctx.r5.s64 = 6;
	// li r4,37
	ctx.r4.s64 = 37;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,43
	ctx.r4.s64 = 43;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,44
	ctx.r4.s64 = 44;
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// lis r11,-32239
	r11.s64 = -2112815104;
	// li r5,4
	ctx.r5.s64 = 4;
	// addi r11,r11,28856
	r11.s64 = r11.s64 + 28856;
	// li r4,45
	ctx.r4.s64 = 45;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r6,52(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 52);
	// bl 0x82ed6290
	sub_82ED6290(ctx, base);
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r10,56(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 56);
	// addi r11,r11,6
	r11.s64 = r11.s64 + 6;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r10,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r10.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82FDEA50) {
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
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// cmpwi cr6,r5,1
	cr6.compare<int32_t>(ctx.r5.s32, 1, xer);
	// bne cr6,0x82fdeaa8
	if (!cr6.eq) goto loc_82FDEAA8;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// bl 0x82fde540
	sub_82FDE540(ctx, base);
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// blt cr6,0x82fdea8c
	if (cr6.lt) goto loc_82FDEA8C;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// b 0x82fdeaa8
	goto loc_82FDEAA8;
loc_82FDEA8C:
	// rlwinm r11,r3,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,12(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r9,r11,-4
	ctx.r9.s64 = r11.s64 + -4;
	// lwz r9,-4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + -4);
	// stw r8,-4(r11)
	REX_STORE_U32(r11.u32 + -4, ctx.r8.u32);
	// stw r9,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r9.u32);
loc_82FDEAA8:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FE2938) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,36(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 36);
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// li r31,0
	r31.s64 = 0;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82fe29d4
	if (!cr6.gt) goto loc_82FE29D4;
	// li r30,0
	r30.s64 = 0;
loc_82FE2968:
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bge cr6,0x82fe2980
	if (!cr6.lt) goto loc_82FE2980;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r3,r11,r30
	ctx.r3.u64 = r11.u64 + r30.u64;
	// b 0x82fe2988
	goto loc_82FE2988;
loc_82FE2980:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
loc_82FE2988:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,36(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 36);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// beq cr6,0x82fe29b0
	if (cr6.eq) goto loc_82FE29B0;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// blt cr6,0x82fe2968
	if (cr6.lt) goto loc_82FE2968;
	// b 0x82fe29d4
	goto loc_82FE29D4;
loc_82FE29B0:
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// bge cr6,0x82fe29c8
	if (!cr6.lt) goto loc_82FE29C8;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// b 0x82fe29d0
	goto loc_82FE29D0;
loc_82FE29C8:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82fe1be8
	sub_82FE1BE8(ctx, base);
loc_82FE29D0:
	// stw r27,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r27.u32);
loc_82FE29D4:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82FE6500) {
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
	// lwz r29,1452(r4)
	r29.u64 = REX_LOAD_U32(ctx.r4.u32 + 1452);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// li r4,964
	ctx.r4.s64 = 964;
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
	// beq 0x82fe6544
	if (cr0.eq) goto loc_82FE6544;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82fe5178
	sub_82FE5178(ctx, base);
	// b 0x82fe6548
	goto loc_82FE6548;
loc_82FE6544:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82FE6548:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82FE8650) {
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
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82fe8674
	if (cr6.lt) goto loc_82FE8674;
	// cmpwi cr6,r3,136
	cr6.compare<int32_t>(ctx.r3.s32, 136, xer);
	// blt cr6,0x82fe8698
	if (cr6.lt) goto loc_82FE8698;
loc_82FE8674:
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-32240
	ctx.r9.s64 = -2112880640;
	// addi r6,r11,-18920
	ctx.r6.s64 = r11.s64 + -18920;
	// addi r5,r10,-18976
	ctx.r5.s64 = ctx.r10.s64 + -18976;
	// addi r4,r9,28728
	ctx.r4.s64 = ctx.r9.s64 + 28728;
	// li r7,5363
	ctx.r7.s64 = 5363;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x82ed6330
	sub_82ED6330(ctx, base);
loc_82FE8698:
	// lis r11,-31965
	r11.s64 = -2094858240;
	// mulli r10,r31,36
	ctx.r10.s64 = static_cast<int64_t>(r31.u64 * static_cast<uint64_t>(36));
	// addi r11,r11,28016
	r11.s64 = r11.s64 + 28016;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// lwzx r3,r10,r11
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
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

DEFINE_REX_FUNC(sub_82FF6460) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,12(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lbz r11,8(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 8);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82ff6488
	if (cr6.eq) goto loc_82FF6488;
	// lbz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// clrlwi r9,r11,24
	ctx.r9.u64 = r11.u32 & 0xFF;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82ff6488
	if (cr6.gt) goto loc_82FF6488;
	// mr r11,r10
	r11.u64 = ctx.r10.u64;
loc_82FF6488:
	// clrlwi r10,r11,24
	ctx.r10.u64 = r11.u32 & 0xFF;
	// rlwinm r11,r11,1,23,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1FE;
	// li r3,0
	ctx.r3.s64 = 0;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r11,28
	ctx.r10.s64 = r11.s64 + 28;
	// stw r10,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FF84F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// rlwinm r11,r4,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// add r11,r4,r11
	r11.u64 = ctx.r4.u64 + r11.u64;
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r10,r11,r10
	ctx.r10.u64 = r11.u64 + ctx.r10.u64;
	// lwz r3,76(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 76);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FF9DA8) {
	REX_FUNC_PROLOGUE();
	PPCRegister f0{};
	PPCRegister temp{};
	// lfs f0,116(r3)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r3.u32 + 116);
	f0.f64 = double(temp.f32);
	// li r3,0
	ctx.r3.s64 = 0;
	// stfs f0,0(r4)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r4.u32 + 0, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82FFACE8) {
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
	PPCVRegister v60{};
	PPCVRegister v61{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r28,r3,4
	r28.s64 = ctx.r3.s64 + 4;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x82ff6818
	sub_82FF6818(ctx, base);
	// lis r11,-32238
	r11.s64 = -2112749568;
	// lis r10,-32238
	ctx.r10.s64 = -2112749568;
	// lis r9,-32238
	ctx.r9.s64 = -2112749568;
	// li r30,0
	r30.s64 = 0;
	// addi r8,r11,-13696
	ctx.r8.s64 = r11.s64 + -13696;
	// addi r7,r10,-13736
	ctx.r7.s64 = ctx.r10.s64 + -13736;
	// stw r30,184(r31)
	REX_STORE_U32(r31.u32 + 184, r30.u32);
	// addi r6,r9,-13832
	ctx.r6.s64 = ctx.r9.s64 + -13832;
	// stw r8,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r8.u32);
	// stw r7,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r7.u32);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// stw r6,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r6.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lbz r11,69(r27)
	r11.u64 = REX_LOAD_U8(r27.u32 + 69);
	// stb r11,264(r31)
	REX_STORE_U8(r31.u32 + 264, r11.u8);
	// stw r30,268(r31)
	REX_STORE_U32(r31.u32 + 268, r30.u32);
	// stw r30,272(r31)
	REX_STORE_U32(r31.u32 + 272, r30.u32);
	// stw r30,288(r31)
	REX_STORE_U32(r31.u32 + 288, r30.u32);
	// stb r30,292(r31)
	REX_STORE_U8(r31.u32 + 292, r30.u8);
	// stw r30,300(r31)
	REX_STORE_U32(r31.u32 + 300, r30.u32);
	// stw r30,304(r31)
	REX_STORE_U32(r31.u32 + 304, r30.u32);
	// stb r30,308(r31)
	REX_STORE_U8(r31.u32 + 308, r30.u8);
	// stw r30,296(r31)
	REX_STORE_U32(r31.u32 + 296, r30.u32);
	// bl 0x82ff65a8
	sub_82FF65A8(ctx, base);
	// lis r10,744
	ctx.r10.s64 = 48758784;
	// ori r9,r10,47662
	ctx.r9.u64 = ctx.r10.u64 | 47662;
	// lbz r28,56(r31)
	r28.u64 = REX_LOAD_U8(r31.u32 + 56);
	// cmplw cr6,r28,r9
	cr6.compare<uint32_t>(r28.u32, ctx.r9.u32, xer);
	// mulli r4,r28,88
	ctx.r4.s64 = static_cast<int64_t>(r28.u64 * static_cast<uint64_t>(88));
	// ble cr6,0x82ffad8c
	if (!cr6.gt) goto loc_82FFAD8C;
	// li r4,-1
	ctx.r4.s64 = -1;
loc_82FFAD8C:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82ffade0
	if (cr6.eq) goto loc_82FFADE0;
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// blt 0x82ffadd8
	if (cr0.lt) goto loc_82FFADD8;
loc_82FFADB8:
	// li r5,76
	ctx.r5.s64 = 76;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// stw r30,76(r29)
	REX_STORE_U32(r29.u32 + 76, r30.u32);
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// addi r29,r29,88
	r29.s64 = r29.s64 + 88;
	// bge 0x82ffadb8
	if (!cr0.lt) goto loc_82FFADB8;
loc_82FFADD8:
	// mr r11,r26
	r11.u64 = r26.u64;
	// b 0x82ffade4
	goto loc_82FFADE4;
loc_82FFADE0:
	// mr r11,r30
	r11.u64 = r30.u64;
loc_82FFADE4:
	// li r10,64
	ctx.r10.s64 = 64;
	// stw r11,200(r31)
	REX_STORE_U32(r31.u32 + 200, r11.u32);
	// vspltisw v0,15
	simde_mm_store_si128((simde__m128i*)ctx.v0.u32, simde_mm_set1_epi32(int(0xF)));
	// li r9,204
	ctx.r9.s64 = 204;
	// vspltisw128 v63,4
	simde_mm_store_si128((simde__m128i*)v63.u32, simde_mm_set1_epi32(int(0x4)));
	// addi r3,r31,208
	ctx.r3.s64 = r31.s64 + 208;
	// vspltisw v13,1
	simde_mm_store_si128((simde__m128i*)ctx.v13.u32, simde_mm_set1_epi32(int(0x1)));
	// addi r4,r31,52
	ctx.r4.s64 = r31.s64 + 52;
	// li r5,56
	ctx.r5.s64 = 56;
	// lvlx128 v62,r27,r10
	temp.u32 = r27.u32 + ctx.r10.u32;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(temp.u32 & ~0xF)), simde_mm_load_si128((simde__m128i*)&VectorMaskL[(temp.u32 & 0xF) * 16])));
	// vexptefp128 v61,v62
	ctx.fpscr.enableFlushMode();
	simde_mm_store_ps(v61.f32, rex::ppc::vmx_expte_ps(simde_mm_load_ps(v62.f32)));
	// vcfpsxws128 v12,v61,4
	simde_mm_store_si128((simde__m128i*)ctx.v12.s32, rex::ppc::simde_mm_vctsxs(simde_mm_mul_ps(simde_mm_load_ps(v61.f32), simde_mm_set1_ps(16))));
	// vadduws v11,v12,v0
	simde_mm_store_si128((simde__m128i*)ctx.v11.u32, rex::ppc::simde_mm_adds_epu32(simde_mm_load_si128((simde__m128i*)ctx.v12.u32), simde_mm_load_si128((simde__m128i*)ctx.v0.u32)));
	// vsraw128 v10,v11,v63
	ctx.v10.s32[0] = ctx.v11.s32[0] >> (v63.u8[0] & 0x1F);
	ctx.v10.s32[1] = ctx.v11.s32[1] >> (v63.u8[4] & 0x1F);
	ctx.v10.s32[2] = ctx.v11.s32[2] >> (v63.u8[8] & 0x1F);
	ctx.v10.s32[3] = ctx.v11.s32[3] >> (v63.u8[12] & 0x1F);
	// vmaxsw v9,v10,v13
	simde_mm_store_si128((simde__m128i*)ctx.v9.s32, simde_mm_max_epi32(simde_mm_load_si128((simde__m128i*)ctx.v10.s32), simde_mm_load_si128((simde__m128i*)ctx.v13.s32)));
	// vspltw128 v60,v9,0
	simde_mm_store_si128((simde__m128i*)v60.u32, simde_mm_shuffle_epi32(simde_mm_load_si128((simde__m128i*)ctx.v9.u32), 0xFF));
	// stvewx128 v60,r31,r9
	ea = (r31.u32 + ctx.r9.u32) & ~0x3;
	REX_STORE_U32(ea, v60.u32[3 - ((ea & 0xF) >> 2)]);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// stw r30,188(r31)
	REX_STORE_U32(r31.u32 + 188, r30.u32);
	// stw r30,192(r31)
	REX_STORE_U32(r31.u32 + 192, r30.u32);
	// li r11,1
	r11.s64 = 1;
	// stw r30,196(r31)
	REX_STORE_U32(r31.u32 + 196, r30.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// sth r11,108(r31)
	REX_STORE_U16(r31.u32 + 108, r11.u16);
	// sth r11,110(r31)
	REX_STORE_U16(r31.u32 + 110, r11.u16);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_830155B8) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x83015f50
	sub_83015F50(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83015654
	if (cr6.lt) goto loc_83015654;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lbz r9,25(r31)
	ctx.r9.u64 = REX_LOAD_U8(r31.u32 + 25);
	// li r11,0
	r11.s64 = 0;
	// li r8,1
	ctx.r8.s64 = 1;
	// lis r7,-31960
	ctx.r7.s64 = -2094530560;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// std r11,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, r11.u64);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// std r11,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, r11.u64);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stb r11,105(r1)
	REX_STORE_U8(ctx.r1.u32 + 105, r11.u8);
	// stb r9,104(r1)
	REX_STORE_U8(ctx.r1.u32 + 104, ctx.r9.u8);
	// stb r8,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, ctx.r8.u8);
	// lwz r11,-9880(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + -9880);
	// lwz r3,60(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 60);
	// bl 0x82fff170
	sub_82FFF170(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83015654
	if (cr6.lt) goto loc_83015654;
	// lbz r11,24(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 24);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// rotlwi r9,r11,1
	ctx.r9.u64 = __builtin_rotateleft32(r11.u32, 1);
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mullw r10,r11,r10
	ctx.r10.s64 = int64_t(r11.s32) * int64_t(ctx.r10.s32);
	// add r7,r11,r9
	ctx.r7.u64 = r11.u64 + ctx.r9.u64;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// rlwinm r11,r7,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// stw r6,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r6.u32);
loc_83015654:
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

DEFINE_REX_FUNC(sub_8301AF20) {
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
	PPCRegister f31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f08
	// stfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -80, f31.u64);
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,44(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// addi r25,r3,44
	r25.s64 = ctx.r3.s64 + 44;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// mr r24,r4
	r24.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r31,r8
	r31.u64 = ctx.r8.u64;
	// mr r29,r9
	r29.u64 = ctx.r9.u64;
	// mr r27,r10
	r27.u64 = ctx.r10.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83022bd0
	sub_83022BD0(ctx, base);
	// clrlwi r11,r3,16
	r11.u64 = ctx.r3.u32 & 0xFFFF;
	// cmplwi cr6,r11,358
	cr6.compare<uint32_t>(r11.u32, 358, xer);
	// bne cr6,0x8301afb0
	if (!cr6.eq) goto loc_8301AFB0;
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lis r5,8343
	ctx.r5.s64 = 546766848;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r11,-9816
	ctx.r3.s64 = r11.s64 + -9816;
	// ori r5,r5,2
	ctx.r5.u64 = ctx.r5.u64 | 2;
	// li r4,344
	ctx.r4.s64 = 344;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8301b02c
	if (cr0.eq) goto loc_8301B02C;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x83022240
	sub_83022240(ctx, base);
	// b 0x8301b024
	goto loc_8301B024;
loc_8301AFB0:
	// cmplwi cr6,r11,353
	cr6.compare<uint32_t>(r11.u32, 353, xer);
	// beq cr6,0x8301aff4
	if (cr6.eq) goto loc_8301AFF4;
	// cmplwi cr6,r11,354
	cr6.compare<uint32_t>(r11.u32, 354, xer);
	// beq cr6,0x8301aff4
	if (cr6.eq) goto loc_8301AFF4;
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lis r5,8343
	ctx.r5.s64 = 546766848;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r11,-9816
	ctx.r3.s64 = r11.s64 + -9816;
	// ori r5,r5,2
	ctx.r5.u64 = ctx.r5.u64 | 2;
	// li r4,184
	ctx.r4.s64 = 184;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8301b02c
	if (cr0.eq) goto loc_8301B02C;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x8301f338
	sub_8301F338(ctx, base);
	// b 0x8301b024
	goto loc_8301B024;
loc_8301AFF4:
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lis r5,8343
	ctx.r5.s64 = 546766848;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r11,-9816
	ctx.r3.s64 = r11.s64 + -9816;
	// ori r5,r5,2
	ctx.r5.u64 = ctx.r5.u64 | 2;
	// li r4,472
	ctx.r4.s64 = 472;
	// bl 0x830198d0
	sub_830198D0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8301b02c
	if (cr0.eq) goto loc_8301B02C;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x83020588
	sub_83020588(ctx, base);
loc_8301B024:
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x8301b030
	goto loc_8301B030;
loc_8301B02C:
	// li r31,0
	r31.s64 = 0;
loc_8301B030:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x8301b048
	if (!cr6.eq) goto loc_8301B048;
	// lis r30,-32761
	r30.s64 = -2147024896;
	// ori r30,r30,14
	r30.u64 = r30.u64 | 14;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// b 0x8301b100
	goto loc_8301B100;
loc_8301B048:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,116(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 116);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// blt 0x8301b0cc
	if (cr0.lt) goto loc_8301B0CC;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r28,188
	ctx.r3.s64 = r28.s64 + 188;
	// bl 0x8301ab90
	sub_8301AB90(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8301b0c0
	if (cr0.eq) goto loc_8301B0C0;
	// li r30,0
	r30.s64 = 0;
	// rlwinm. r11,r26,0,27,27
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// beq 0x8301b0b8
	if (cr0.eq) goto loc_8301B0B8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r28,488
	ctx.r3.s64 = r28.s64 + 488;
	// bl 0x8301ac10
	sub_8301AC10(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8301b0c0
	if (cr0.eq) goto loc_8301B0C0;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
loc_8301B0B8:
	// stw r31,0(r24)
	REX_STORE_U32(r24.u32 + 0, r31.u32);
	// b 0x8301b100
	goto loc_8301B100;
loc_8301B0C0:
	// lis r30,-32761
	r30.s64 = -2147024896;
	// ori r30,r30,14
	r30.u64 = r30.u64 | 14;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
loc_8301B0CC:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r29,r31,4
	r29.s64 = r31.s64 + 4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r11,76(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// bl 0x8305e558
	sub_8305E558(ctx, base);
loc_8301B100:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// bge cr6,0x8301b124
	if (!cr6.lt) goto loc_8301B124;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x83019da0
	sub_83019DA0(ctx, base);
loc_8301B124:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x83019bd8
	sub_83019BD8(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// lfd f31,-80(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -80);
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_8302C2D0) {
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
	// mr r5,r4
	ctx.r5.u64 = ctx.r4.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8302c2f4
	if (cr6.eq) goto loc_8302C2F4;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// blt cr6,0x8302c338
	if (cr6.lt) goto loc_8302C338;
loc_8302C2F4:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// li r3,720
	ctx.r3.s64 = 720;
	// bl 0x830429c0
	sub_830429C0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8302c338
	if (cr6.eq) goto loc_8302C338;
	// li r5,720
	ctx.r5.s64 = 720;
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8302c240
	sub_8302C240(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bge cr6,0x8302c33c
	if (!cr6.lt) goto loc_8302C33C;
	// bl 0x830429d0
	sub_830429D0(ctx, base);
loc_8302C338:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8302C33C:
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

DEFINE_REX_FUNC(sub_830368D8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x830375a8
	sub_830375A8(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,20(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 20);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_830387F8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r9,1
	ctx.r9.s64 = 1;
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r10,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r10.u32);
	// stw r9,60(r11)
	REX_STORE_U32(r11.u32 + 60, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8303AB98) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// li r28,0
	r28.s64 = 0;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bge 0x8303abe0
	if (!cr0.lt) goto loc_8303ABE0;
	// lis r31,-32761
	r31.s64 = -2147024896;
	// ori r31,r31,87
	r31.u64 = r31.u64 | 87;
	// b 0x8303ac88
	goto loc_8303AC88;
loc_8303ABE0:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8303a570
	sub_8303A570(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8303abf8
	if (!cr0.eq) goto loc_8303ABF8;
	// lis r31,-32761
	r31.s64 = -2147024896;
	// ori r31,r31,87
	r31.u64 = r31.u64 | 87;
loc_8303ABF8:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// blt cr6,0x8303ac88
	if (cr6.lt) goto loc_8303AC88;
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x8303ac2c
	if (cr6.eq) goto loc_8303AC2C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8303a7a8
	sub_8303A7A8(ctx, base);
	// lis r11,-32761
	r11.s64 = -2147024896;
	// addic r10,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	ctx.r10.s64 = ctx.r3.s64 + -1;
	// ori r11,r11,14
	r11.u64 = r11.u64 | 14;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r28,1
	r28.s64 = 1;
	// and r31,r10,r11
	r31.u64 = ctx.r10.u64 & r11.u64;
loc_8303AC2C:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// blt cr6,0x8303ac94
	if (cr6.lt) goto loc_8303AC94;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x8303ac94
	if (cr0.lt) goto loc_8303AC94;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8303aa88
	sub_8303AA88(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// blt 0x8303ac94
	if (cr0.lt) goto loc_8303AC94;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x8303ac88
	if (cr6.eq) goto loc_8303AC88;
loc_8303AC7C:
	// lis r4,8343
	ctx.r4.s64 = 546766848;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8303AC88:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
loc_8303AC94:
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// beq cr6,0x8303ac88
	if (cr6.eq) goto loc_8303AC88;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8303ac88
	if (cr6.eq) goto loc_8303AC88;
	// lis r11,-30569
	r11.s64 = -2003369984;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// cmpw cr6,r31,r11
	cr6.compare<int32_t>(r31.s32, r11.s32, xer);
	// bne cr6,0x8303ac7c
	if (!cr6.eq) goto loc_8303AC7C;
	// stw r29,0(r26)
	REX_STORE_U32(r26.u32 + 0, r29.u32);
	// b 0x8303ac88
	goto loc_8303AC88;
}

DEFINE_REX_FUNC(sub_8304FF60) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f0c
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r28,0(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r26,0
	r26.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// mr r30,r26
	r30.u64 = r26.u64;
	// lwz r11,60(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 60);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bgt cr6,0x8304ff9c
	if (cr6.gt) goto loc_8304FF9C;
	// li r3,0
	ctx.r3.s64 = 0;
	// sth r26,150(r31)
	REX_STORE_U16(r31.u32 + 150, r26.u16);
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
loc_8304FF9C:
	// lhz r11,580(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 580);
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bne cr6,0x8304ffe4
	if (!cr6.eq) goto loc_8304FFE4;
	// lwz r11,584(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 584);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r10,320(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 320);
	// li r3,0
	ctx.r3.s64 = 0;
	// lhz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 0);
	// sth r26,150(r31)
	REX_STORE_U16(r31.u32 + 150, r26.u16);
	// extsh r8,r9
	ctx.r8.s64 = ctx.r9.s16;
	// mulli r11,r8,1776
	r11.s64 = static_cast<int64_t>(ctx.r8.u64 * static_cast<uint64_t>(1776));
	// add r31,r11,r10
	r31.u64 = r11.u64 + ctx.r10.u64;
	// stb r26,180(r31)
	REX_STORE_U8(r31.u32 + 180, r26.u8);
	// bl 0x830463b8
	sub_830463B8(ctx, base);
	// stfs f1,196(r31)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r31.u32 + 196, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
loc_8304FFE4:
	// lhz r11,150(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 150);
	// cmplwi cr6,r11,65535
	cr6.compare<uint32_t>(r11.u32, 65535, xer);
	// bne cr6,0x8305001c
	if (!cr6.eq) goto loc_8305001C;
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r31,224
	ctx.r3.s64 = r31.s64 + 224;
	// bl 0x83047f48
	sub_83047F48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83050128
	if (cr6.lt) goto loc_83050128;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// sth r26,150(r31)
	REX_STORE_U16(r31.u32 + 150, r26.u16);
	// stw r11,132(r31)
	REX_STORE_U32(r31.u32 + 132, r11.u32);
loc_8305001C:
	// lhz r11,150(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 150);
	// lhz r10,580(r28)
	ctx.r10.u64 = REX_LOAD_U16(r28.u32 + 580);
	// extsh r9,r11
	ctx.r9.s64 = r11.s16;
	// extsh r8,r10
	ctx.r8.s64 = ctx.r10.s16;
	// cmpw cr6,r9,r8
	cr6.compare<int32_t>(ctx.r9.s32, ctx.r8.s32, xer);
	// bge cr6,0x83050128
	if (!cr6.lt) goto loc_83050128;
	// addi r27,r31,224
	r27.s64 = r31.s64 + 224;
	// li r25,1
	r25.s64 = 1;
loc_8305003C:
	// lhz r11,150(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 150);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r9,584(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 584);
	// extsh r8,r11
	ctx.r8.s64 = r11.s16;
	// lwz r11,132(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 132);
	// lwz r10,320(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 320);
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// addi r4,r11,1
	ctx.r4.s64 = r11.s64 + 1;
	// lhzx r6,r7,r9
	ctx.r6.u64 = REX_LOAD_U16(ctx.r7.u32 + ctx.r9.u32);
	// extsh r5,r6
	ctx.r5.s64 = ctx.r6.s16;
	// mulli r11,r5,1776
	r11.s64 = static_cast<int64_t>(ctx.r5.u64 * static_cast<uint64_t>(1776));
	// add r29,r11,r10
	r29.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x83051c88
	sub_83051C88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83050128
	if (cr6.lt) goto loc_83050128;
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x83047f48
	sub_83047F48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83050128
	if (cr6.lt) goto loc_83050128;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x830500b4
	if (!cr6.eq) goto loc_830500B4;
	// stb r26,180(r29)
	REX_STORE_U8(r29.u32 + 180, r26.u8);
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x830500f8
	goto loc_830500F8;
loc_830500B4:
	// lwz r4,132(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 132);
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x830500cc
	if (!cr6.eq) goto loc_830500CC;
	// stb r25,180(r29)
	REX_STORE_U8(r29.u32 + 180, r25.u8);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x830500f8
	goto loc_830500F8;
loc_830500CC:
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x83047f48
	sub_83047F48(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x83050128
	if (cr6.lt) goto loc_83050128;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// clrlwi r3,r10,24
	ctx.r3.u64 = ctx.r10.u32 & 0xFF;
	// stb r3,180(r29)
	REX_STORE_U8(r29.u32 + 180, ctx.r3.u8);
loc_830500F8:
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x830463b8
	sub_830463B8(ctx, base);
	// stfs f1,196(r29)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r29.u32 + 196, temp.u32);
	// lhz r11,150(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 150);
	// addi r10,r11,1
	ctx.r10.s64 = r11.s64 + 1;
	// clrlwi r7,r10,16
	ctx.r7.u64 = ctx.r10.u32 & 0xFFFF;
	// sth r10,150(r31)
	REX_STORE_U16(r31.u32 + 150, ctx.r10.u16);
	// lhz r8,580(r28)
	ctx.r8.u64 = REX_LOAD_U16(r28.u32 + 580);
	// extsh r5,r8
	ctx.r5.s64 = ctx.r8.s16;
	// extsh r6,r7
	ctx.r6.s64 = ctx.r7.s16;
	// cmpw cr6,r6,r5
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r5.s32, xer);
	// blt cr6,0x8305003c
	if (cr6.lt) goto loc_8305003C;
loc_83050128:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_83062010) {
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
	// beq 0x8306207c
	if (cr0.eq) goto loc_8306207C;
	// bl 0x830618f0
	sub_830618F0(ctx, base);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r3,27908(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 27908);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8306205c
	if (cr6.eq) goto loc_8306205C;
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
	// b 0x83062064
	goto loc_83062064;
loc_8306205C:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a94428
	sub_82A94428(ctx, base);
loc_83062064:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r10,27912(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 27912);
	// addi r10,r10,-84
	ctx.r10.s64 = ctx.r10.s64 + -84;
	// stw r10,27912(r11)
	REX_STORE_U32(r11.u32 + 27912, ctx.r10.u32);
loc_8306207C:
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

DEFINE_REX_FUNC(sub_830667DC) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-240
	ctx.r31.s64 = ctx.r12.s64 + -240;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// addi r5,r11,9312
	ctx.r5.s64 = ctx.r11.s64 + 9312;
	// lis r11,-32236
	ctx.r11.s64 = -2112618496;
	// addi r4,r11,4168
	ctx.r4.s64 = ctx.r11.s64 + 4168;
	// bl 0x83089a28
	sub_83089A28(ctx, base);
	// lwz r11,24(r3)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,16
	ctx.cr6.compare<uint32_t>(ctx.r11.u32, 16, ctx.xer);
	// blt cr6,0x83066818
	if (ctx.cr6.lt) goto loc_83066818;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x8306681c
	goto loc_8306681C;
loc_83066818:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_8306681C:
	// mr r11,r4
	ctx.r11.u64 = ctx.r4.u64;
	// mr r10,r11
	ctx.r10.u64 = ctx.r11.u64;
loc_83066824:
	// lbz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r11.u32 + 0);
	// addi r11,r11,1
	ctx.r11.s64 = ctx.r11.s64 + 1;
	// cmplwi cr6,r9,0
	ctx.cr6.compare<uint32_t>(ctx.r9.u32, 0, ctx.xer);
	// bne cr6,0x83066824
	if (!ctx.cr6.eq) goto loc_83066824;
	// subf r11,r10,r11
	ctx.r11.u64 = ctx.r11.u64 - ctx.r10.u64;
	// lis r10,-31960
	ctx.r10.s64 = -2094530560;
	// addi r11,r11,-1
	ctx.r11.s64 = ctx.r11.s64 + -1;
	// addi r3,r10,27968
	ctx.r3.s64 = ctx.r10.s64 + 27968;
	// rotlwi r5,r11,0
	ctx.r5.u64 = __builtin_rotateleft32(ctx.r11.u32, 0);
	// bl 0x8223bb90
	sub_8223BB90(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,160
	ctx.r3.s64 = ctx.r31.s64 + 160;
	// bl 0x83060f90
	sub_83060F90(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lis r3,-31994
	ctx.r3.s64 = -2096758784;
	// addi r3,r3,26392
	ctx.r3.s64 = ctx.r3.s64 + 26392;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8306C9A0) {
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
	// beq 0x8306ca0c
	if (cr0.eq) goto loc_8306CA0C;
	// bl 0x8306b5d8
	sub_8306B5D8(ctx, base);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r3,27908(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 27908);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8306c9ec
	if (cr6.eq) goto loc_8306C9EC;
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
	// b 0x8306c9f4
	goto loc_8306C9F4;
loc_8306C9EC:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82a94428
	sub_82A94428(ctx, base);
loc_8306C9F4:
	// li r11,0
	r11.s64 = 0;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lis r11,-31960
	r11.s64 = -2094530560;
	// lwz r10,27912(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 27912);
	// addi r10,r10,-328
	ctx.r10.s64 = ctx.r10.s64 + -328;
	// stw r10,27912(r11)
	REX_STORE_U32(r11.u32 + 27912, ctx.r10.u32);
loc_8306CA0C:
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

DEFINE_REX_FUNC(sub_83072EE0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r12{};
	PPCRegister r29{};
	PPCRegister r30{};
	PPCRegister r31{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// addi r31,r1,-144
	r31.s64 = ctx.r1.s64 + -144;
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x83060f90
	sub_83060F90(ctx, base);
	// addi r4,r31,80
	ctx.r4.s64 = r31.s64 + 80;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83070168
	sub_83070168(ctx, base);
	// addi r4,r31,80
	ctx.r4.s64 = r31.s64 + 80;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x83092b88
	sub_83092B88(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x83060f90
	sub_83060F90(ctx, base);
	// addi r1,r31,144
	ctx.r1.s64 = r31.s64 + 144;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83075670) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r30,8
	ctx.r4.s64 = r30.s64 + 8;
	// addi r3,r31,8
	ctx.r3.s64 = r31.s64 + 8;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lfs f0,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// bl 0x830747d8
	sub_830747D8(ctx, base);
	// lbz r11,892(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 892);
	// stb r11,892(r31)
	REX_STORE_U8(r31.u32 + 892, r11.u8);
	// lwz r3,28(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 28);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble 0x83075704
	if (!cr0.gt) goto loc_83075704;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// stw r3,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r3.u32);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x830756e0
	if (cr0.eq) goto loc_830756E0;
	// addi r29,r31,52
	r29.s64 = r31.s64 + 52;
	// addi r4,r30,52
	ctx.r4.s64 = r30.s64 + 52;
	// li r5,840
	ctx.r5.s64 = 840;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// stw r29,24(r31)
	REX_STORE_U32(r31.u32 + 24, r29.u32);
	// b 0x83075710
	goto loc_83075710;
loc_830756E0:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r4,r11,19352
	ctx.r4.s64 = r11.s64 + 19352;
	// bl 0x83071cc8
	sub_83071CC8(ctx, base);
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r3,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r3.u32);
	// mulli r5,r11,84
	ctx.r5.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(84));
	// lwz r4,24(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 24);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// b 0x83075710
	goto loc_83075710;
loc_83075704:
	// li r11,0
	r11.s64 = 0;
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
loc_83075710:
	// lhz r11,32(r30)
	r11.u64 = REX_LOAD_U16(r30.u32 + 32);
	// addi r4,r30,896
	ctx.r4.s64 = r30.s64 + 896;
	// addi r3,r31,896
	ctx.r3.s64 = r31.s64 + 896;
	// sth r11,32(r31)
	REX_STORE_U16(r31.u32 + 32, r11.u16);
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// stw r11,36(r31)
	REX_STORE_U32(r31.u32 + 36, r11.u32);
	// lfs f0,40(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	f0.f64 = double(temp.f32);
	// stfs f0,40(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 40, temp.u32);
	// lfs f0,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	f0.f64 = double(temp.f32);
	// stfs f0,44(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 44, temp.u32);
	// bl 0x83074a50
	sub_83074A50(ctx, base);
	// lbz r11,48(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 48);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,48(r31)
	REX_STORE_U8(r31.u32 + 48, r11.u8);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83083750) {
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
	PPCRegister f31{};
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
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// li r29,100
	r29.s64 = 100;
	// lwz r11,52(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 52);
	// clrlwi r11,r11,16
	r11.u64 = r11.u32 & 0xFFFF;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// lwz r11,72(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 72);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
	// lwz r11,64(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 64);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// lwz r11,68(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 68);
	// stw r11,24(r31)
	REX_STORE_U32(r31.u32 + 24, r11.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x830837b4
	if (cr0.eq) goto loc_830837B4;
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
	// divw r11,r11,r29
	r11.u64 = uint32_t((r29.s32 && !(r11.s32 == INT32_MIN && r29.s32 == -1)) ? r11.s32 / r29.s32 : 0);
loc_830837B4:
	// clrlwi r3,r11,16
	ctx.r3.u64 = r11.u32 & 0xFFFF;
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r4,r11,27736
	ctx.r4.s64 = r11.s64 + 27736;
	// stw r3,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r3.u32);
	// bl 0x83080240
	sub_83080240(ctx, base);
	// mr r10,r3
	ctx.r10.u64 = ctx.r3.u64;
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r4,r11,27700
	ctx.r4.s64 = r11.s64 + 27700;
	// stw r10,36(r31)
	REX_STORE_U32(r31.u32 + 36, ctx.r10.u32);
	// bl 0x83080240
	sub_83080240(ctx, base);
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r3,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r3.u32);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x830838ac
	if (!cr6.gt) goto loc_830838AC;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
loc_830837FC:
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8308381c
	if (cr0.eq) goto loc_8308381C;
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 20);
	// subf r7,r11,r7
	ctx.r7.u64 = ctx.r7.u64 - r11.u64;
	// divw r7,r7,r29
	ctx.r7.u64 = uint32_t((r29.s32 && !(ctx.r7.s32 == INT32_MIN && r29.s32 == -1)) ? ctx.r7.s32 / r29.s32 : 0);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// blt cr6,0x83083820
	if (cr6.lt) goto loc_83083820;
loc_8308381C:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_83083820:
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lwz r7,36(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r11,r11,72
	r11.s64 = r11.s64 + 72;
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r6,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r11,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r11.u32);
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83083868
	if (cr0.eq) goto loc_83083868;
	// lwz r7,20(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 20);
	// subf r7,r11,r7
	ctx.r7.u64 = ctx.r7.u64 - r11.u64;
	// divw r7,r7,r29
	ctx.r7.u64 = uint32_t((r29.s32 && !(ctx.r7.s32 == INT32_MIN && r29.s32 == -1)) ? ctx.r7.s32 / r29.s32 : 0);
	// cmplw cr6,r10,r7
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r7.u32, xer);
	// blt cr6,0x8308386c
	if (cr6.lt) goto loc_8308386C;
loc_83083868:
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8308386C:
	// add r11,r9,r11
	r11.u64 = ctx.r9.u64 + r11.u64;
	// lwz r7,40(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 40);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// add r7,r7,r8
	ctx.r7.u64 = ctx.r7.u64 + ctx.r8.u64;
	// addi r9,r9,100
	ctx.r9.s64 = ctx.r9.s64 + 100;
	// addi r8,r8,12
	ctx.r8.s64 = ctx.r8.s64 + 12;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r6,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r6.u32);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r6,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r6.u32);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// stw r11,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, r11.u32);
	// lwz r11,32(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// blt cr6,0x830837fc
	if (cr6.lt) goto loc_830837FC;
loc_830838AC:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// addi r4,r11,27656
	ctx.r4.s64 = r11.s64 + 27656;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mullw r11,r10,r11
	r11.s64 = int64_t(ctx.r10.s32) * int64_t(r11.s32);
	// rlwinm r3,r11,5,0,26
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// bl 0x8305fbe8
	sub_8305FBE8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,28(r31)
	REX_STORE_U32(r31.u32 + 28, r11.u32);
	// bl 0x83082be8
	sub_83082BE8(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lfd f31,-56(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -56);
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_830972C0) {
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
	// bne cr6,0x83097304
	if (!cr6.eq) goto loc_83097304;
	// li r3,0
	ctx.r3.s64 = 0;
loc_83097304:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,18
	ctx.r4.s64 = 18;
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

DEFINE_REX_FUNC(sub_8309A990) {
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
	// add r9,r4,r5
	ctx.r9.u64 = ctx.r4.u64 + ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r8,r11,-1
	ctx.r8.s64 = r11.s64 + -1;
	// add r10,r11,r4
	ctx.r10.u64 = r11.u64 + ctx.r4.u64;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// not r8,r8
	ctx.r8.u64 = ~ctx.r8.u64;
	// addi r7,r10,-1
	ctx.r7.s64 = ctx.r10.s64 + -1;
	// and r10,r9,r8
	ctx.r10.u64 = ctx.r9.u64 & ctx.r8.u64;
	// cmplwi cr6,r11,4
	cr6.compare<uint32_t>(r11.u32, 4, xer);
	// and r9,r7,r8
	ctx.r9.u64 = ctx.r7.u64 & ctx.r8.u64;
	// bge cr6,0x8309aa10
	if (!cr6.lt) goto loc_8309AA10;
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// add r11,r11,r3
	r11.u64 = r11.u64 + ctx.r3.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r4,r11,48
	ctx.r4.s64 = r11.s64 + 48;
	// stw r9,64(r11)
	REX_STORE_U32(r11.u32 + 64, ctx.r9.u32);
	// stw r10,68(r11)
	REX_STORE_U32(r11.u32 + 68, ctx.r10.u32);
	// stw r8,72(r11)
	REX_STORE_U32(r11.u32 + 72, ctx.r8.u32);
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,176(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 176);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// stw r11,176(r31)
	REX_STORE_U32(r31.u32 + 176, r11.u32);
	// bl 0x826db0d8
	sub_826DB0D8(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_8309AA10:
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

DEFINE_REX_FUNC(sub_8309FF00) {
	REX_FUNC_PROLOGUE();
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
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x8309dd98
	sub_8309DD98(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x830bd7d0
	sub_830BD7D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830A23F8) {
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
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x830a2430
	if (!cr6.eq) goto loc_830A2430;
	// lwz r3,4(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830a2430
	if (cr6.eq) goto loc_830A2430;
	// bl 0x830990c8
	sub_830990C8(ctx, base);
loc_830A2430:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x830a244c
	if (!cr6.eq) goto loc_830A244C;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830a244c
	if (cr6.eq) goto loc_830A244C;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_830A244C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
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

DEFINE_REX_FUNC(sub_830A95A8) {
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
	// li r30,0
	r30.s64 = 0;
	// addi r29,r3,4
	r29.s64 = ctx.r3.s64 + 4;
	// stb r30,68(r3)
	REX_STORE_U8(ctx.r3.u32 + 68, r30.u8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r30,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, r30.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826bb6e8
	sub_826BB6E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x830a95e4
	if (cr0.eq) goto loc_830A95E4;
	// li r11,1
	r11.s64 = 1;
	// stw r11,72(r31)
	REX_STORE_U32(r31.u32 + 72, r11.u32);
	// b 0x830a9620
	goto loc_830A9620;
loc_830A95E4:
	// stw r30,0(r29)
	REX_STORE_U32(r29.u32 + 0, r30.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r4,60(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 60);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r30,64(r31)
	REX_STORE_U32(r31.u32 + 64, r30.u32);
	// stw r30,84(r31)
	REX_STORE_U32(r31.u32 + 84, r30.u32);
	// stw r30,80(r31)
	REX_STORE_U32(r31.u32 + 80, r30.u32);
	// stw r30,76(r31)
	REX_STORE_U32(r31.u32 + 76, r30.u32);
loc_830A9620:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830B2458) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// li r11,0
	r11.s64 = 0;
	// li r10,1
	ctx.r10.s64 = 1;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stb r10,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, ctx.r10.u8);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// stb r10,5(r3)
	REX_STORE_U8(ctx.r3.u32 + 5, ctx.r10.u8);
	// addi r7,r9,-20836
	ctx.r7.s64 = ctx.r9.s64 + -20836;
	// stb r10,6(r3)
	REX_STORE_U8(ctx.r3.u32 + 6, ctx.r10.u8);
	// lis r6,16383
	ctx.r6.s64 = 1073676288;
	// stb r10,7(r3)
	REX_STORE_U8(ctx.r3.u32 + 7, ctx.r10.u8);
	// stb r11,8(r3)
	REX_STORE_U8(ctx.r3.u32 + 8, r11.u8);
	// ori r10,r6,65535
	ctx.r10.u64 = ctx.r6.u64 | 65535;
	// stw r11,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r11.u32);
	// lfs f13,-20836(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -20836);
	ctx.f13.f64 = double(temp.f32);
	// stw r11,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r11.u32);
	// lfs f0,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	f0.f64 = double(temp.f32);
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// lfs f12,3844(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	ctx.f12.f64 = double(temp.f32);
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
	// stw r11,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, r11.u32);
	// stw r11,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, r11.u32);
	// stw r11,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, r11.u32);
	// stw r11,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, r11.u32);
	// stw r11,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, r11.u32);
	// stw r11,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, r11.u32);
	// stw r11,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, r11.u32);
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r11.u32);
	// stw r11,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, r11.u32);
	// stw r11,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, r11.u32);
	// stw r11,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, r11.u32);
	// stw r11,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, r11.u32);
	// stw r11,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, r11.u32);
	// stw r11,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, r11.u32);
	// stw r11,104(r3)
	REX_STORE_U32(ctx.r3.u32 + 104, r11.u32);
	// stw r11,108(r3)
	REX_STORE_U32(ctx.r3.u32 + 108, r11.u32);
	// stw r11,112(r3)
	REX_STORE_U32(ctx.r3.u32 + 112, r11.u32);
	// stw r11,116(r3)
	REX_STORE_U32(ctx.r3.u32 + 116, r11.u32);
	// stw r11,120(r3)
	REX_STORE_U32(ctx.r3.u32 + 120, r11.u32);
	// stw r11,124(r3)
	REX_STORE_U32(ctx.r3.u32 + 124, r11.u32);
	// stw r11,128(r3)
	REX_STORE_U32(ctx.r3.u32 + 128, r11.u32);
	// stw r11,132(r3)
	REX_STORE_U32(ctx.r3.u32 + 132, r11.u32);
	// stw r11,136(r3)
	REX_STORE_U32(ctx.r3.u32 + 136, r11.u32);
	// stw r11,140(r3)
	REX_STORE_U32(ctx.r3.u32 + 140, r11.u32);
	// stw r11,144(r3)
	REX_STORE_U32(ctx.r3.u32 + 144, r11.u32);
	// stw r11,148(r3)
	REX_STORE_U32(ctx.r3.u32 + 148, r11.u32);
	// stw r11,152(r3)
	REX_STORE_U32(ctx.r3.u32 + 152, r11.u32);
	// stw r11,156(r3)
	REX_STORE_U32(ctx.r3.u32 + 156, r11.u32);
	// stw r11,160(r3)
	REX_STORE_U32(ctx.r3.u32 + 160, r11.u32);
	// stw r11,164(r3)
	REX_STORE_U32(ctx.r3.u32 + 164, r11.u32);
	// stw r11,168(r3)
	REX_STORE_U32(ctx.r3.u32 + 168, r11.u32);
	// stw r11,172(r3)
	REX_STORE_U32(ctx.r3.u32 + 172, r11.u32);
	// stw r11,176(r3)
	REX_STORE_U32(ctx.r3.u32 + 176, r11.u32);
	// stw r11,180(r3)
	REX_STORE_U32(ctx.r3.u32 + 180, r11.u32);
	// stw r11,184(r3)
	REX_STORE_U32(ctx.r3.u32 + 184, r11.u32);
	// stw r11,188(r3)
	REX_STORE_U32(ctx.r3.u32 + 188, r11.u32);
	// stw r11,192(r3)
	REX_STORE_U32(ctx.r3.u32 + 192, r11.u32);
	// stw r11,196(r3)
	REX_STORE_U32(ctx.r3.u32 + 196, r11.u32);
	// stw r11,200(r3)
	REX_STORE_U32(ctx.r3.u32 + 200, r11.u32);
	// stw r11,204(r3)
	REX_STORE_U32(ctx.r3.u32 + 204, r11.u32);
	// stw r11,208(r3)
	REX_STORE_U32(ctx.r3.u32 + 208, r11.u32);
	// stw r11,212(r3)
	REX_STORE_U32(ctx.r3.u32 + 212, r11.u32);
	// stfs f0,224(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 224, temp.u32);
	// stfs f0,228(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 228, temp.u32);
	// stw r10,216(r3)
	REX_STORE_U32(ctx.r3.u32 + 216, ctx.r10.u32);
	// stfs f13,232(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 232, temp.u32);
	// stw r11,220(r3)
	REX_STORE_U32(ctx.r3.u32 + 220, r11.u32);
	// stfs f13,236(r3)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r3.u32 + 236, temp.u32);
	// stfs f12,240(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 240, temp.u32);
	// stfs f12,244(r3)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r3.u32 + 244, temp.u32);
	// stw r11,248(r3)
	REX_STORE_U32(ctx.r3.u32 + 248, r11.u32);
	// stw r11,252(r3)
	REX_STORE_U32(ctx.r3.u32 + 252, r11.u32);
	// stw r11,256(r3)
	REX_STORE_U32(ctx.r3.u32 + 256, r11.u32);
	// stw r11,260(r3)
	REX_STORE_U32(ctx.r3.u32 + 260, r11.u32);
	// stw r11,264(r3)
	REX_STORE_U32(ctx.r3.u32 + 264, r11.u32);
	// stw r11,268(r3)
	REX_STORE_U32(ctx.r3.u32 + 268, r11.u32);
	// stw r11,272(r3)
	REX_STORE_U32(ctx.r3.u32 + 272, r11.u32);
	// stw r11,284(r3)
	REX_STORE_U32(ctx.r3.u32 + 284, r11.u32);
	// stw r11,288(r3)
	REX_STORE_U32(ctx.r3.u32 + 288, r11.u32);
	// stw r11,292(r3)
	REX_STORE_U32(ctx.r3.u32 + 292, r11.u32);
	// stw r11,296(r3)
	REX_STORE_U32(ctx.r3.u32 + 296, r11.u32);
	// stw r11,300(r3)
	REX_STORE_U32(ctx.r3.u32 + 300, r11.u32);
	// stw r11,304(r3)
	REX_STORE_U32(ctx.r3.u32 + 304, r11.u32);
	// stw r11,308(r3)
	REX_STORE_U32(ctx.r3.u32 + 308, r11.u32);
	// stw r11,312(r3)
	REX_STORE_U32(ctx.r3.u32 + 312, r11.u32);
	// stw r11,316(r3)
	REX_STORE_U32(ctx.r3.u32 + 316, r11.u32);
	// stw r11,320(r3)
	REX_STORE_U32(ctx.r3.u32 + 320, r11.u32);
	// stw r11,324(r3)
	REX_STORE_U32(ctx.r3.u32 + 324, r11.u32);
	// stw r11,328(r3)
	REX_STORE_U32(ctx.r3.u32 + 328, r11.u32);
	// stw r11,332(r3)
	REX_STORE_U32(ctx.r3.u32 + 332, r11.u32);
	// stw r11,336(r3)
	REX_STORE_U32(ctx.r3.u32 + 336, r11.u32);
	// stw r11,340(r3)
	REX_STORE_U32(ctx.r3.u32 + 340, r11.u32);
	// stw r11,344(r3)
	REX_STORE_U32(ctx.r3.u32 + 344, r11.u32);
	// stw r11,348(r3)
	REX_STORE_U32(ctx.r3.u32 + 348, r11.u32);
	// stw r11,352(r3)
	REX_STORE_U32(ctx.r3.u32 + 352, r11.u32);
	// stw r11,356(r3)
	REX_STORE_U32(ctx.r3.u32 + 356, r11.u32);
	// stw r11,360(r3)
	REX_STORE_U32(ctx.r3.u32 + 360, r11.u32);
	// stw r11,364(r3)
	REX_STORE_U32(ctx.r3.u32 + 364, r11.u32);
	// stw r11,368(r3)
	REX_STORE_U32(ctx.r3.u32 + 368, r11.u32);
	// stw r11,372(r3)
	REX_STORE_U32(ctx.r3.u32 + 372, r11.u32);
	// stw r11,376(r3)
	REX_STORE_U32(ctx.r3.u32 + 376, r11.u32);
	// stw r11,380(r3)
	REX_STORE_U32(ctx.r3.u32 + 380, r11.u32);
	// stw r11,384(r3)
	REX_STORE_U32(ctx.r3.u32 + 384, r11.u32);
	// stw r11,388(r3)
	REX_STORE_U32(ctx.r3.u32 + 388, r11.u32);
	// stw r11,392(r3)
	REX_STORE_U32(ctx.r3.u32 + 392, r11.u32);
	// stw r11,396(r3)
	REX_STORE_U32(ctx.r3.u32 + 396, r11.u32);
	// stw r11,400(r3)
	REX_STORE_U32(ctx.r3.u32 + 400, r11.u32);
	// stw r11,404(r3)
	REX_STORE_U32(ctx.r3.u32 + 404, r11.u32);
	// stw r11,408(r3)
	REX_STORE_U32(ctx.r3.u32 + 408, r11.u32);
	// stw r11,412(r3)
	REX_STORE_U32(ctx.r3.u32 + 412, r11.u32);
	// stw r11,416(r3)
	REX_STORE_U32(ctx.r3.u32 + 416, r11.u32);
	// stw r11,420(r3)
	REX_STORE_U32(ctx.r3.u32 + 420, r11.u32);
	// stw r11,424(r3)
	REX_STORE_U32(ctx.r3.u32 + 424, r11.u32);
	// stw r11,428(r3)
	REX_STORE_U32(ctx.r3.u32 + 428, r11.u32);
	// stw r11,432(r3)
	REX_STORE_U32(ctx.r3.u32 + 432, r11.u32);
	// stw r11,436(r3)
	REX_STORE_U32(ctx.r3.u32 + 436, r11.u32);
	// stw r11,440(r3)
	REX_STORE_U32(ctx.r3.u32 + 440, r11.u32);
	// stw r11,444(r3)
	REX_STORE_U32(ctx.r3.u32 + 444, r11.u32);
	// stw r11,448(r3)
	REX_STORE_U32(ctx.r3.u32 + 448, r11.u32);
	// stw r11,452(r3)
	REX_STORE_U32(ctx.r3.u32 + 452, r11.u32);
	// stw r11,456(r3)
	REX_STORE_U32(ctx.r3.u32 + 456, r11.u32);
	// stw r11,460(r3)
	REX_STORE_U32(ctx.r3.u32 + 460, r11.u32);
	// stw r11,464(r3)
	REX_STORE_U32(ctx.r3.u32 + 464, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830D5170) {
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
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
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
	// bne 0x830d51a8
	if (!cr0.eq) goto loc_830D51A8;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830D51A8:
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x830b5fd0
	sub_830B5FD0(ctx, base);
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

DEFINE_REX_FUNC(sub_830DB9A8) {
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
	// bl 0x830db0a0
	sub_830DB0A0(ctx, base);
	// cmplw cr6,r29,r31
	cr6.compare<uint32_t>(r29.u32, r31.u32, xer);
	// ble cr6,0x830dba2c
	if (!cr6.gt) goto loc_830DBA2C;
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mulli r11,r31,36
	r11.s64 = static_cast<int64_t>(r31.u64 * static_cast<uint64_t>(36));
	// subf. r10,r31,r29
	ctx.r10.u64 = r29.u64 - r31.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// add r9,r11,r9
	ctx.r9.u64 = r11.u64 + ctx.r9.u64;
	// beq 0x830dba2c
	if (cr0.eq) goto loc_830DBA2C;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// addi r11,r9,24
	r11.s64 = ctx.r9.s64 + 24;
	// lfs f0,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
loc_830DB9F8:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq cr6,0x830dba20
	if (cr6.eq) goto loc_830DBA20;
	// stfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 0, temp.u32);
	// stfs f0,-20(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -20, temp.u32);
	// stfs f0,-16(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -16, temp.u32);
	// stfs f0,-12(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -12, temp.u32);
	// stfs f0,-8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -8, temp.u32);
	// stfs f0,-4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + -4, temp.u32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
loc_830DBA20:
	// addi r9,r9,36
	ctx.r9.s64 = ctx.r9.s64 + 36;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// bdnz 0x830db9f8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_830DB9F8;
loc_830DBA2C:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830E70E0) {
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
	// lwz r11,0(r7)
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r5,r6
	ctx.r5.u64 = ctx.r6.u64;
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x830df968
	sub_830DF968(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// stw r28,160(r31)
	REX_STORE_U32(r31.u32 + 160, r28.u32);
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,-14216
	r11.s64 = r11.s64 + -14216;
	// addi r10,r10,-14228
	ctx.r10.s64 = ctx.r10.s64 + -14228;
	// addi r9,r9,-14312
	ctx.r9.s64 = ctx.r9.s64 + -14312;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// li r26,0
	r26.s64 = 0;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r9,108(r31)
	REX_STORE_U32(r31.u32 + 108, ctx.r9.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r26,164(r31)
	REX_STORE_U32(r31.u32 + 164, r26.u32);
	// addi r29,r31,108
	r29.s64 = r31.s64 + 108;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r5,r28,76
	ctx.r5.s64 = r28.s64 + 76;
	// addi r3,r31,184
	ctx.r3.s64 = r31.s64 + 184;
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r4,r11,600
	ctx.r4.s64 = r11.s64 + 600;
	// bl 0x830df7a0
	sub_830DF7A0(ctx, base);
	// stb r26,192(r31)
	REX_STORE_U8(r31.u32 + 192, r26.u8);
	// addi r3,r31,212
	ctx.r3.s64 = r31.s64 + 212;
	// bl 0x826d62d8
	sub_826D62D8(ctx, base);
	// addi r24,r31,216
	r24.s64 = r31.s64 + 216;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x830e24a8
	sub_830E24A8(ctx, base);
	// stw r26,240(r31)
	REX_STORE_U32(r31.u32 + 240, r26.u32);
	// stw r26,244(r31)
	REX_STORE_U32(r31.u32 + 244, r26.u32);
	// lwz r11,28(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 28);
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// stw r11,168(r31)
	REX_STORE_U32(r31.u32 + 168, r11.u32);
	// sth r26,208(r31)
	REX_STORE_U16(r31.u32 + 208, r26.u16);
	// lwz r11,84(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 84);
	// stw r11,172(r31)
	REX_STORE_U32(r31.u32 + 172, r11.u32);
	// lhz r11,80(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 80);
	// rlwinm r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	// sth r11,208(r31)
	REX_STORE_U16(r31.u32 + 208, r11.u16);
	// lhz r11,80(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 80);
	// rlwinm r11,r11,25,7,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x1FFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e71d4
	if (cr0.eq) goto loc_830E71D4;
	// lhz r11,208(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 208);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// b 0x830e71dc
	goto loc_830E71DC;
loc_830E71D4:
	// lhz r11,208(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 208);
	// andi. r11,r11,65533
	r11.u64 = r11.u64 & 65533;
	cr0.compare<int32_t>(r11.s32, 0, xer);
loc_830E71DC:
	// sth r11,208(r31)
	REX_STORE_U16(r31.u32 + 208, r11.u16);
	// li r11,255
	r11.s64 = 255;
	// stb r26,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, r26.u8);
	// stb r26,82(r1)
	REX_STORE_U8(ctx.r1.u32 + 82, r26.u8);
	// stb r26,83(r1)
	REX_STORE_U8(ctx.r1.u32 + 83, r26.u8);
	// stb r26,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r26.u8);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stb r11,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, r11.u8);
	// stb r11,82(r1)
	REX_STORE_U8(ctx.r1.u32 + 82, r11.u8);
	// stb r11,83(r1)
	REX_STORE_U8(ctx.r1.u32 + 83, r11.u8);
	// stb r26,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r26.u8);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lhz r9,208(r31)
	ctx.r9.u64 = REX_LOAD_U16(r31.u32 + 208);
	// ori r9,r9,128
	ctx.r9.u64 = ctx.r9.u64 | 128;
	// sth r9,208(r31)
	REX_STORE_U16(r31.u32 + 208, ctx.r9.u16);
	// stw r26,236(r31)
	REX_STORE_U32(r31.u32 + 236, r26.u32);
	// stw r8,176(r31)
	REX_STORE_U32(r31.u32 + 176, ctx.r8.u32);
	// stw r10,180(r31)
	REX_STORE_U32(r31.u32 + 180, ctx.r10.u32);
	// lhz r10,80(r28)
	ctx.r10.u64 = REX_LOAD_U16(r28.u32 + 80);
	// rlwinm r10,r10,26,6,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 26) & 0x3FFFFFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x830e723c
	if (cr0.eq) goto loc_830E723C;
	// stb r11,176(r31)
	REX_STORE_U8(r31.u32 + 176, r11.u8);
	// stb r11,180(r31)
	REX_STORE_U8(r31.u32 + 180, r11.u8);
loc_830E723C:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8315b880
	sub_8315B880(ctx, base);
	// li r4,10
	ctx.r4.s64 = 10;
	// bl 0x830f9d60
	sub_830F9D60(ctx, base);
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// beq 0x830e727c
	if (cr0.eq) goto loc_830E727C;
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r27)
	REX_STORE_U32(r27.u32 + 8, r11.u32);
loc_830E727C:
	// lwz r3,112(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 112);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830e728c
	if (cr6.eq) goto loc_830E728C;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_830E728C:
	// stw r27,112(r31)
	REX_STORE_U32(r31.u32 + 112, r27.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r3,120
	ctx.r3.s64 = ctx.r3.s64 + 120;
	// bl 0x8316e7e8
	sub_8316E7E8(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x8316e8a0
	sub_8316E8A0(ctx, base);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8311b0c0
	sub_8311B0C0(ctx, base);
	// mr. r27,r3
	r27.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// beq 0x830e72f4
	if (cr0.eq) goto loc_830E72F4;
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_830E72F4:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r3,24(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 24);
	// li r4,336
	ctx.r4.s64 = 336;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// mr. r29,r3
	r29.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x830e7348
	if (cr0.eq) goto loc_830E7348;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8315c1b8
	sub_8315C1B8(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,76(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r6,r25
	ctx.r6.u64 = r25.u64;
	// bl 0x830c6140
	sub_830C6140(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x830e734c
	goto loc_830E734C;
loc_830E7348:
	// mr r30,r26
	r30.u64 = r26.u64;
loc_830E734C:
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830e736c
	if (cr6.eq) goto loc_830E736C;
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
loc_830E736C:
	// stw r30,164(r31)
	REX_STORE_U32(r31.u32 + 164, r30.u32);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// rotlwi r3,r30,0
	ctx.r3.u64 = __builtin_rotateleft32(r30.u32, 0);
	// bl 0x830e03f8
	sub_830E03F8(ctx, base);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lbz r10,40(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 40);
	// ori r10,r10,2
	ctx.r10.u64 = ctx.r10.u64 | 2;
	// stb r10,40(r11)
	REX_STORE_U8(r11.u32 + 40, ctx.r10.u8);
	// bl 0x830e6a50
	sub_830E6A50(ctx, base);
	// lwz r11,52(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 52);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x830e73ac
	if (!cr6.gt) goto loc_830E73AC;
	// lwz r10,164(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 164);
	// stw r11,272(r10)
	REX_STORE_U32(ctx.r10.u32 + 272, r11.u32);
loc_830E73AC:
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// addi r4,r28,28
	ctx.r4.s64 = r28.s64 + 28;
	// bl 0x830bef48
	sub_830BEF48(ctx, base);
	// lbz r11,80(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 80);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e73e8
	if (cr0.eq) goto loc_830E73E8;
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lbz r10,333(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 333);
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// stb r10,333(r11)
	REX_STORE_U8(r11.u32 + 333, ctx.r10.u8);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lbz r10,333(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 333);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// stb r10,333(r11)
	REX_STORE_U8(r11.u32 + 333, ctx.r10.u8);
loc_830E73E8:
	// lhz r11,80(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 80);
	// rlwinm r11,r11,31,1,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// beq 0x830e7408
	if (cr0.eq) goto loc_830E7408;
	// lbz r10,333(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 333);
	// ori r10,r10,4
	ctx.r10.u64 = ctx.r10.u64 | 4;
	// b 0x830e7410
	goto loc_830E7410;
loc_830E7408:
	// lbz r10,333(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 333);
	// andi. r10,r10,251
	ctx.r10.u64 = ctx.r10.u64 & 251;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
loc_830E7410:
	// stb r10,333(r11)
	REX_STORE_U8(r11.u32 + 333, ctx.r10.u8);
	// lhz r11,80(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 80);
	// rlwinm r10,r11,28,24,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 28) & 0xFF;
	// clrlwi. r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x830e743c
	if (cr0.eq) goto loc_830E743C;
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x830e7438
	if (cr0.eq) goto loc_830E7438;
	// rlwinm r11,r11,31,17,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830e743c
	if (!cr0.eq) goto loc_830E743C;
loc_830E7438:
	// li r26,1
	r26.s64 = 1;
loc_830E743C:
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// clrlwi r30,r10,31
	r30.u64 = ctx.r10.u32 & 0x1;
	// beq 0x830e7450
	if (cr0.eq) goto loc_830E7450;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// bl 0x830bd550
	sub_830BD550(ctx, base);
loc_830E7450:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e7460
	if (cr0.eq) goto loc_830E7460;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// bl 0x830bd578
	sub_830BD578(ctx, base);
loc_830E7460:
	// lhz r11,80(r28)
	r11.u64 = REX_LOAD_U16(r28.u32 + 80);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e7474
	if (cr0.eq) goto loc_830E7474;
	// lwz r3,164(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 164);
	// bl 0x830bd5a0
	sub_830BD5A0(ctx, base);
loc_830E7474:
	// lhz r11,208(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 208);
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e7494
	if (cr0.eq) goto loc_830E7494;
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lbz r10,333(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 333);
	// ori r10,r10,16
	ctx.r10.u64 = ctx.r10.u64 | 16;
	// stb r10,333(r11)
	REX_STORE_U8(r11.u32 + 333, ctx.r10.u8);
loc_830E7494:
	// lwz r11,160(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 160);
	// lhz r11,80(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 80);
	// rlwinm r11,r11,22,10,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 22) & 0x3FFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e74b8
	if (cr0.eq) goto loc_830E74B8;
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lbz r10,333(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 333);
	// ori r10,r10,64
	ctx.r10.u64 = ctx.r10.u64 | 64;
	// stb r10,333(r11)
	REX_STORE_U8(r11.u32 + 333, ctx.r10.u8);
loc_830E74B8:
	// lwz r11,164(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 164);
	// lwz r11,284(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 284);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x830e74d4
	if (cr6.eq) goto loc_830E74D4;
	// lhz r11,100(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 100);
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// b 0x830e74e0
	goto loc_830E74E0;
loc_830E74D4:
	// lwz r11,160(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 160);
	// lhz r11,80(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 80);
	// rlwinm r11,r11,29,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1;
loc_830E74E0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e74fc
	if (cr0.eq) goto loc_830E74FC;
	// lwz r11,160(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 160);
	// lhz r11,80(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 80);
	// rlwinm r11,r11,27,5,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x830e7504
	if (cr0.eq) goto loc_830E7504;
loc_830E74FC:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e04b0
	sub_830E04B0(ctx, base);
loc_830E7504:
	// cmplwi cr6,r27,0
	cr6.compare<uint32_t>(r27.u32, 0, xer);
	// beq cr6,0x830e7524
	if (cr6.eq) goto loc_830E7524;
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
loc_830E7524:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f58
	return;
}

DEFINE_REX_FUNC(sub_83103158) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r31,r3,164
	r31.s64 = ctx.r3.s64 + 164;
	// addi r30,r3,664
	r30.s64 = ctx.r3.s64 + 664;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x830f6958
	sub_830F6958(ctx, base);
	// subfic r11,r3,0
	xer.ca = ctx.r3.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - ctx.r3.u64;
	// addi r10,r3,4
	ctx.r10.s64 = ctx.r3.s64 + 4;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and. r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8310322c
	if (!cr0.eq) goto loc_8310322C;
	// lis r10,-31975
	ctx.r10.s64 = -2095513600;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// addi r9,r1,88
	ctx.r9.s64 = ctx.r1.s64 + 88;
	// addi r10,r10,18824
	ctx.r10.s64 = ctx.r10.s64 + 18824;
	// li r28,0
	r28.s64 = 0;
	// stw r9,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// stw r10,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r10.u32);
	// mr r11,r31
	r11.u64 = r31.u64;
	// stw r28,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r28.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r6,16(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 16);
	// bl 0x830fbb28
	sub_830FBB28(ctx, base);
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831031e0
	if (cr6.eq) goto loc_831031E0;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_831031E0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r10,11
	ctx.r10.s64 = 11;
	// stb r28,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r28.u8);
	// addi r3,r29,16
	ctx.r3.s64 = r29.s64 + 16;
	// stb r10,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, ctx.r10.u8);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// lwz r11,16(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 16);
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8310322C:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_83131310) {
	REX_FUNC_PROLOGUE();
	// lwz r3,120(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83131950) {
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
	// lwz r11,44(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// bge cr6,0x83131990
	if (!cr6.lt) goto loc_83131990;
	// lwz r11,40(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r31,r11,r10
	r31.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83131988
	if (cr6.eq) goto loc_83131988;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8310a730
	sub_8310A730(ctx, base);
loc_83131988:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x83131994
	goto loc_83131994;
loc_83131990:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83131994:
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

DEFINE_REX_FUNC(sub_83136220) {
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
	// bne cr6,0x8313624c
	if (!cr6.eq) goto loc_8313624C;
	// li r5,8
	ctx.r5.s64 = 8;
	// b 0x83136274
	goto loc_83136274;
loc_8313624C:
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
	// ble cr6,0x8313627c
	if (!cr6.gt) goto loc_8313627C;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r5,r11,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
loc_83136274:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83135648
	sub_83135648(ctx, base);
loc_8313627C:
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// and r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 & r30.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// addi r8,r10,1
	ctx.r8.s64 = ctx.r10.s64 + 1;
	// stw r11,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, r11.u32);
	// rlwinm r11,r8,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r6,r11,r9
	ctx.r6.u64 = r11.u64 + ctx.r9.u64;
	// lwzx r4,r11,r9
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r4,-2
	cr6.compare<int32_t>(ctx.r4.s32, -2, xer);
	// bne cr6,0x831362cc
	if (!cr6.eq) goto loc_831362CC;
	// li r11,-1
	r11.s64 = -1;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// lhz r11,0(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 0);
	// sth r11,4(r6)
	REX_STORE_U16(ctx.r6.u32 + 4, r11.u16);
	// lhz r11,2(r29)
	r11.u64 = REX_LOAD_U16(r29.u32 + 2);
	// sth r11,6(r6)
	REX_STORE_U16(ctx.r6.u32 + 6, r11.u16);
	// b 0x83136390
	goto loc_83136390;
loc_831362CC:
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
loc_831362D4:
	// addi r11,r5,1
	r11.s64 = ctx.r5.s64 + 1;
	// and r5,r11,r8
	ctx.r5.u64 = r11.u64 & ctx.r8.u64;
	// addi r11,r5,1
	r11.s64 = ctx.r5.s64 + 1;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r7,r11,r9
	ctx.r7.u64 = r11.u64 + ctx.r9.u64;
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// cmpwi cr6,r11,-2
	cr6.compare<int32_t>(r11.s32, -2, xer);
	// bne cr6,0x831362d4
	if (!cr6.eq) goto loc_831362D4;
	// lhz r3,4(r6)
	ctx.r3.u64 = REX_LOAD_U16(ctx.r6.u32 + 4);
	// addi r11,r6,4
	r11.s64 = ctx.r6.s64 + 4;
	// and r8,r3,r8
	ctx.r8.u64 = ctx.r3.u64 & ctx.r8.u64;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bne cr6,0x83136340
	if (!cr6.eq) goto loc_83136340;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x83136324
	if (cr6.eq) goto loc_83136324;
	// stw r4,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r4.u32);
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// sth r10,4(r7)
	REX_STORE_U16(ctx.r7.u32 + 4, ctx.r10.u16);
	// lhz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 2);
	// sth r10,6(r7)
	REX_STORE_U16(ctx.r7.u32 + 6, ctx.r10.u16);
loc_83136324:
	// lhz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U16(r29.u32 + 0);
	// sth r10,0(r11)
	REX_STORE_U16(r11.u32 + 0, ctx.r10.u16);
	// lhz r10,2(r29)
	ctx.r10.u64 = REX_LOAD_U16(r29.u32 + 2);
	// stw r5,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r5.u32);
	// sth r10,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r10.u16);
	// b 0x83136390
	goto loc_83136390;
loc_8313633C:
	// lwz r8,0(r8)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
loc_83136340:
	// addi r8,r8,1
	ctx.r8.s64 = ctx.r8.s64 + 1;
	// rlwinm r8,r8,3,0,28
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r8,r9
	ctx.r8.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lwz r3,0(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmpw cr6,r3,r10
	cr6.compare<int32_t>(ctx.r3.s32, ctx.r10.s32, xer);
	// bne cr6,0x8313633c
	if (!cr6.eq) goto loc_8313633C;
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x83136374
	if (cr6.eq) goto loc_83136374;
	// stw r4,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r4.u32);
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// sth r10,4(r7)
	REX_STORE_U16(ctx.r7.u32 + 4, ctx.r10.u16);
	// lhz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 2);
	// sth r10,6(r7)
	REX_STORE_U16(ctx.r7.u32 + 6, ctx.r10.u16);
loc_83136374:
	// stw r5,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r5.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// lhz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U16(r29.u32 + 0);
	// sth r9,0(r11)
	REX_STORE_U16(r11.u32 + 0, ctx.r9.u16);
	// lhz r9,2(r29)
	ctx.r9.u64 = REX_LOAD_U16(r29.u32 + 2);
	// stw r10,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r10.u32);
	// sth r9,2(r11)
	REX_STORE_U16(r11.u32 + 2, ctx.r9.u16);
loc_83136390:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8314FEB0) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8314fee8
	if (cr6.eq) goto loc_8314FEE8;
	// lwz r11,8(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8314FEE8:
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8314ff08
	if (cr6.eq) goto loc_8314FF08;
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
loc_8314FF08:
	// stw r31,16(r30)
	REX_STORE_U32(r30.u32 + 16, r31.u32);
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

DEFINE_REX_FUNC(sub_83155830) {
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
	// lhz r11,100(r3)
	r11.u64 = REX_LOAD_U16(ctx.r3.u32 + 100);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r30,r5
	r30.u64 = ctx.r5.u64;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83155860
	if (cr0.eq) goto loc_83155860;
	// rlwinm r10,r11,31,17,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x83155870
	if (cr0.eq) goto loc_83155870;
loc_83155860:
	// rlwinm r5,r11,31,31,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831542c0
	sub_831542C0(ctx, base);
loc_83155870:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x830c06d0
	sub_830C06D0(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_83159A68) {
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
	// lwz r11,136(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 136);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83159aa4
	if (cr6.eq) goto loc_83159AA4;
	// lwz r10,120(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// mulli r9,r11,48
	ctx.r9.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(48));
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lhz r10,-42(r10)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r10.u32 + -42);
	// cmplw cr6,r10,r4
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r4.u32, xer);
	// bge cr6,0x83159b40
	if (!cr6.lt) goto loc_83159B40;
loc_83159AA4:
	// lwz r10,124(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 124);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x83159b40
	if (!cr6.lt) goto loc_83159B40;
	// lwz r6,24(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 24);
	// mulli r10,r11,48
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(48));
	// lwz r7,120(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 120);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// divwu r9,r11,r6
	ctx.r9.u64 = uint32_t(ctx.r6.u32 ? r11.u32 / ctx.r6.u32 : 0);
	// divwu r5,r11,r6
	ctx.r5.u64 = uint32_t(ctx.r6.u32 ? r11.u32 / ctx.r6.u32 : 0);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// add r9,r9,r8
	ctx.r9.u64 = ctx.r9.u64 + ctx.r8.u64;
	// mullw r8,r5,r6
	ctx.r8.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r6.s32);
	// sth r9,0(r10)
	REX_STORE_U16(ctx.r10.u32 + 0, ctx.r9.u16);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// subf r11,r8,r11
	r11.u64 = r11.u64 - ctx.r8.u64;
	// twllei r6,0
	if (ctx.r6.s32 == 0 || ctx.r6.u32 < 0u) ppc_trap(ctx, base, 0);
	// mullw r9,r9,r11
	ctx.r9.s64 = int64_t(ctx.r9.s32) * int64_t(r11.s32);
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// sth r9,2(r10)
	REX_STORE_U16(ctx.r10.u32 + 2, ctx.r9.u16);
	// twllei r6,0
	if (ctx.r6.s32 == 0 || ctx.r6.u32 < 0u) ppc_trap(ctx, base, 0);
	// lwz r8,24(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplw cr6,r11,r8
	cr6.compare<uint32_t>(r11.u32, ctx.r8.u32, xer);
	// bne cr6,0x83159b14
	if (!cr6.eq) goto loc_83159B14;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// clrlwi r9,r9,16
	ctx.r9.u64 = ctx.r9.u32 & 0xFFFF;
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// b 0x83159b18
	goto loc_83159B18;
loc_83159B14:
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
loc_83159B18:
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// addi r11,r10,8
	r11.s64 = ctx.r10.s64 + 8;
	// sth r9,4(r10)
	REX_STORE_U16(ctx.r10.u32 + 4, ctx.r9.u16);
	// lwz r9,12(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 12);
	// sth r9,6(r10)
	REX_STORE_U16(ctx.r10.u32 + 6, ctx.r9.u16);
	// stw r11,20(r10)
	REX_STORE_U32(ctx.r10.u32 + 20, r11.u32);
	// stw r11,24(r10)
	REX_STORE_U32(ctx.r10.u32 + 24, r11.u32);
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,136(r31)
	REX_STORE_U32(r31.u32 + 136, r11.u32);
loc_83159B40:
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 136);
	// lwz r11,120(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 120);
	// mulli r10,r10,48
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(48));
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r30,r11,-48
	r30.s64 = r11.s64 + -48;
	// lhz r11,-42(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + -42);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bgt cr6,0x83159c14
	if (cr6.gt) goto loc_83159C14;
	// subf r10,r29,r11
	ctx.r10.u64 = r11.u64 - r29.u64;
	// mr r6,r11
	ctx.r6.u64 = r11.u64;
	// cmplw cr6,r10,r29
	cr6.compare<uint32_t>(ctx.r10.u32, r29.u32, xer);
	// blt cr6,0x83159b74
	if (cr6.lt) goto loc_83159B74;
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
loc_83159B74:
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// subf r5,r11,r10
	ctx.r5.u64 = ctx.r10.u64 - r11.u64;
	// bl 0x83157b48
	sub_83157B48(ctx, base);
	// lhz r7,6(r30)
	ctx.r7.u64 = REX_LOAD_U16(r30.u32 + 6);
	// lhz r6,36(r3)
	ctx.r6.u64 = REX_LOAD_U16(ctx.r3.u32 + 36);
	// mr r8,r3
	ctx.r8.u64 = ctx.r3.u64;
	// addi r9,r31,48
	ctx.r9.s64 = r31.s64 + 48;
	// subf r7,r6,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r6.u64;
	// addi r11,r30,8
	r11.s64 = r30.s64 + 8;
	// sth r7,6(r30)
	REX_STORE_U16(r30.u32 + 6, ctx.r7.u16);
	// addi r10,r31,60
	ctx.r10.s64 = r31.s64 + 60;
	// lwz r7,48(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 48);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// stw r9,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r9.u32);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r9,48(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 48);
	// mr r6,r8
	ctx.r6.u64 = ctx.r8.u64;
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// stw r8,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r8.u32);
	// lwz r9,56(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 56);
	// addi r9,r9,1
	ctx.r9.s64 = ctx.r9.s64 + 1;
	// stw r9,56(r31)
	REX_STORE_U32(r31.u32 + 56, ctx.r9.u32);
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 20);
	// stw r9,12(r8)
	REX_STORE_U32(ctx.r8.u32 + 12, ctx.r9.u32);
	// stw r11,16(r8)
	REX_STORE_U32(ctx.r8.u32 + 16, r11.u32);
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// stw r8,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r8.u32);
	// stw r8,20(r30)
	REX_STORE_U32(r30.u32 + 20, ctx.r8.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r11,24(r8)
	REX_STORE_U32(ctx.r8.u32 + 24, r11.u32);
	// stw r10,20(r8)
	REX_STORE_U32(ctx.r8.u32 + 20, ctx.r10.u32);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r8,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r8.u32);
	// stw r8,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r8.u32);
	// bl 0x831598b8
	sub_831598B8(ctx, base);
	// b 0x83159c18
	goto loc_83159C18;
loc_83159C14:
	// li r3,0
	ctx.r3.s64 = 0;
loc_83159C18:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8316D690) {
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
	// lwz r29,0(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8316d6c0
	if (cr6.eq) goto loc_8316D6C0;
	// lwz r10,8(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// rlwinm r10,r10,0,4,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r10,8(r29)
	REX_STORE_U32(r29.u32 + 8, ctx.r10.u32);
loc_8316D6C0:
	// addi r30,r11,128
	r30.s64 = r11.s64 + 128;
	// lwz r11,128(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 128);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// blt cr6,0x8316d6e4
	if (cr6.lt) goto loc_8316D6E4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8316c548
	sub_8316C548(ctx, base);
loc_8316D6E4:
	// lwz r10,0(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8316d70c
	if (cr6.eq) goto loc_8316D70C;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8316d708
	if (cr6.eq) goto loc_8316D708;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
loc_8316D708:
	// stw r29,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r29.u32);
loc_8316D70C:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8316d71c
	if (cr6.eq) goto loc_8316D71C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316D71C:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r22,0
	r22.s64 = 0;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r9,120(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// lwz r8,204(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 204);
	// lwz r24,8(r11)
	r24.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r23,672(r9)
	r23.u64 = REX_LOAD_U32(ctx.r9.u32 + 672);
	// stw r8,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r8.u32);
	// lbz r11,106(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 106);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// beq cr6,0x8316d768
	if (cr6.eq) goto loc_8316D768;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// beq cr6,0x8316d768
	if (cr6.eq) goto loc_8316D768;
	// stw r22,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r22.u32);
	// addi r4,r1,100
	ctx.r4.s64 = ctx.r1.s64 + 100;
	// addi r3,r3,200
	ctx.r3.s64 = ctx.r3.s64 + 200;
	// bl 0x830f7a90
	sub_830F7A90(ctx, base);
	// b 0x8316d7cc
	goto loc_8316D7CC;
loc_8316D768:
	// bl 0x830f9850
	sub_830F9850(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8316d784
	if (cr0.eq) goto loc_8316D784;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
loc_8316D784:
	// lwz r3,36(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8316d794
	if (cr6.eq) goto loc_8316D794;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316D794:
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// lwz r30,12(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// lwz r29,36(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 36);
	// beq cr6,0x8316d7b8
	if (cr6.eq) goto loc_8316D7B8;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
loc_8316D7B8:
	// lwz r3,20(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8316d7c8
	if (cr6.eq) goto loc_8316D7C8;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316D7C8:
	// stw r30,20(r29)
	REX_STORE_U32(r29.u32 + 20, r30.u32);
loc_8316D7CC:
	// mr r25,r24
	r25.u64 = r24.u64;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x8316d874
	if (cr6.eq) goto loc_8316D874;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x83166a00
	sub_83166A00(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8316d7fc
	if (cr0.eq) goto loc_8316D7FC;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8316D7FC:
	// lwz r3,28(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8316d81c
	if (cr6.eq) goto loc_8316D81C;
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
loc_8316D81C:
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x83166a60
	sub_83166A60(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8316d840
	if (cr0.eq) goto loc_8316D840;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
loc_8316D840:
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8316d850
	if (cr6.eq) goto loc_8316D850;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316D850:
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8316d874
	if (cr0.eq) goto loc_8316D874;
	// lwz r24,40(r24)
	r24.u64 = REX_LOAD_U32(r24.u32 + 40);
loc_8316D874:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lbz r11,106(r10)
	r11.u64 = REX_LOAD_U8(ctx.r10.u32 + 106);
	// cmplwi cr6,r11,2
	cr6.compare<uint32_t>(r11.u32, 2, xer);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// beq cr6,0x8316db2c
	if (cr6.eq) goto loc_8316DB2C;
	// lbz r30,124(r11)
	r30.u64 = REX_LOAD_U8(r11.u32 + 124);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x8316d8c0
	if (cr6.eq) goto loc_8316D8C0;
	// stb r22,176(r1)
	REX_STORE_U8(ctx.r1.u32 + 176, r22.u8);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x83164bd0
	sub_83164BD0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// addi r4,r11,252
	ctx.r4.s64 = r11.s64 + 252;
	// bl 0x830fb2f0
	sub_830FB2F0(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8316D8C0:
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// blt cr6,0x8316d8d8
	if (cr6.lt) goto loc_8316D8D8;
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8316d8d8
	if (cr6.eq) goto loc_8316D8D8;
	// stw r25,24(r11)
	REX_STORE_U32(r11.u32 + 24, r25.u32);
loc_8316D8D8:
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8316da78
	if (cr6.eq) goto loc_8316DA78;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8316da78
	if (cr6.eq) goto loc_8316DA78;
	// cmpwi cr6,r30,5
	cr6.compare<int32_t>(r30.s32, 5, xer);
	// blt cr6,0x8316da78
	if (cr6.lt) goto loc_8316DA78;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x8316d94c
	if (cr6.eq) goto loc_8316D94C;
	// lwz r30,116(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 116);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8316d928
	if (cr6.eq) goto loc_8316D928;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8316D928:
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8316d948
	if (cr6.eq) goto loc_8316D948;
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
loc_8316D948:
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
loc_8316D94C:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// stw r11,28(r10)
	REX_STORE_U32(ctx.r10.u32 + 28, r11.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// stw r11,32(r10)
	REX_STORE_U32(ctx.r10.u32 + 32, r11.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// lwz r10,36(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 36);
	// stw r11,36(r10)
	REX_STORE_U32(ctx.r10.u32 + 36, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,128(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 128);
	// lwz r8,132(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 132);
	// lwz r7,144(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 144);
	// lwz r10,148(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 148);
	// addi r11,r10,-1
	r11.s64 = ctx.r10.s64 + -1;
	// subf r10,r8,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r8.u64;
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r10,r11,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// rlwinm r11,r11,2,25,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x7C;
	// lwzx r10,r10,r7
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x83164088
	sub_83164088(ctx, base);
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// addi r3,r11,40
	ctx.r3.s64 = r11.s64 + 40;
	// bl 0x83163e78
	sub_83163E78(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r11,r11,128
	r11.s64 = r11.s64 + 128;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// srawi r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x8316da10
	if (!cr6.lt) goto loc_8316DA10;
	// li r11,1
	r11.s64 = 1;
	// stb r11,192(r1)
	REX_STORE_U8(ctx.r1.u32 + 192, r11.u8);
	// b 0x8316da60
	goto loc_8316DA60;
loc_8316DA10:
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mr r9,r22
	ctx.r9.u64 = r22.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r8,r7,r8
	ctx.r8.u64 = ctx.r8.u64 - ctx.r7.u64;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// srawi r8,r8,2
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0x3) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 2;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x8316da54
	if (cr6.lt) goto loc_8316DA54;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 16);
	// rlwinm r8,r10,29,3,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// rlwinm r11,r10,2,25,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x7C;
	// lwzx r10,r8,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
loc_8316DA54:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// lwz r4,0(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x83164088
	sub_83164088(ctx, base);
loc_8316DA60:
	// lwz r11,36(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 36);
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// addi r3,r11,56
	ctx.r3.s64 = r11.s64 + 56;
	// bl 0x83163e78
	sub_83163E78(ctx, base);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8316DA78:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// lwz r27,28(r10)
	r27.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// cmpw cr6,r27,r11
	cr6.compare<int32_t>(r27.s32, r11.s32, xer);
	// blt cr6,0x8316da94
	if (cr6.lt) goto loc_8316DA94;
	// mr r27,r11
	r27.u64 = r11.u64;
loc_8316DA94:
	// mr r30,r22
	r30.u64 = r22.u64;
	// cmpwi cr6,r27,0
	cr6.compare<int32_t>(r27.s32, 0, xer);
	// ble cr6,0x8316dadc
	if (!cr6.gt) goto loc_8316DADC;
	// mr r29,r22
	r29.u64 = r22.u64;
loc_8316DAA4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// add r28,r11,r29
	r28.u64 = r11.u64 + r29.u64;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r28,4
	ctx.r4.s64 = r28.s64 + 4;
	// bl 0x830fb2f0
	sub_830FB2F0(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// cmpw cr6,r30,r27
	cr6.compare<int32_t>(r30.s32, r27.s32, xer);
	// blt cr6,0x8316daa4
	if (cr6.lt) goto loc_8316DAA4;
loc_8316DADC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// bge cr6,0x8316e1d4
	if (!cr6.lt) goto loc_8316E1D4;
	// rlwinm r29,r30,3,0,28
	r29.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r30,r30,r11
	r30.u64 = r11.u64 - r30.u64;
loc_8316DAF4:
	// stb r22,256(r1)
	REX_STORE_U8(ctx.r1.u32 + 256, r22.u8);
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x830fb2f0
	sub_830FB2F0(ctx, base);
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// bne 0x8316daf4
	if (!cr0.eq) goto loc_8316DAF4;
	// b 0x8316e1d4
	goto loc_8316E1D4;
loc_8316DB2C:
	// addi r3,r11,104
	ctx.r3.s64 = r11.s64 + 104;
	// lbz r10,107(r10)
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + 107);
	// lwz r11,108(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 108);
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x830f3b50
	sub_830F3B50(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r10,28(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mr r26,r10
	r26.u64 = ctx.r10.u64;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// blt cr6,0x8316db60
	if (cr6.lt) goto loc_8316DB60;
	// mr r26,r11
	r26.u64 = r11.u64;
loc_8316DB60:
	// mr r30,r22
	r30.u64 = r22.u64;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// ble cr6,0x8316dbd4
	if (!cr6.gt) goto loc_8316DBD4;
	// mr r27,r22
	r27.u64 = r22.u64;
loc_8316DB70:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// add r29,r11,r27
	r29.u64 = r11.u64 + r27.u64;
	// lwzx r28,r11,r27
	r28.u64 = REX_LOAD_U32(r11.u32 + r27.u32);
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x8316dba8
	if (!cr6.eq) goto loc_8316DBA8;
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r29,4
	ctx.r4.s64 = r29.s64 + 4;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x830fb2f0
	sub_830FB2F0(ctx, base);
	// b 0x8316dbc4
	goto loc_8316DBC4;
loc_8316DBA8:
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x83163e78
	sub_83163E78(ctx, base);
loc_8316DBC4:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// addi r27,r27,8
	r27.s64 = r27.s64 + 8;
	// cmpw cr6,r30,r26
	cr6.compare<int32_t>(r30.s32, r26.s32, xer);
	// blt cr6,0x8316db70
	if (cr6.lt) goto loc_8316DB70;
loc_8316DBD4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// bge cr6,0x8316dc30
	if (!cr6.lt) goto loc_8316DC30;
	// rlwinm r29,r30,3,0,28
	r29.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// subf r30,r30,r11
	r30.u64 = r11.u64 - r30.u64;
loc_8316DBEC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r10,84(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 84);
	// lwzx r10,r10,r29
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r29.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x8316dc24
	if (!cr6.eq) goto loc_8316DC24;
	// stb r22,224(r1)
	REX_STORE_U8(ctx.r1.u32 + 224, r22.u8);
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x830fb2f0
	sub_830FB2F0(ctx, base);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8316DC24:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r29,r29,8
	r29.s64 = r29.s64 + 8;
	// bne 0x8316dbec
	if (!cr0.eq) goto loc_8316DBEC;
loc_8316DC30:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r26,r22
	r26.u64 = r22.u64;
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8316dc4c
	if (!cr0.eq) goto loc_8316DC4C;
	// rlwinm. r11,r11,0,26,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316ddb4
	if (!cr0.eq) goto loc_8316DDB4;
loc_8316DC4C:
	// lwz r29,4(r25)
	r29.u64 = REX_LOAD_U32(r25.u32 + 4);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8316ddb4
	if (cr6.eq) goto loc_8316DDB4;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r29)
	REX_STORE_U32(r29.u32 + 8, r11.u32);
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x8316dd18
	if (cr6.eq) goto loc_8316DD18;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r3,r11,600
	ctx.r3.s64 = r11.s64 + 600;
	// bl 0x83162730
	sub_83162730(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
	// addi r3,r29,16
	ctx.r3.s64 = r29.s64 + 16;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r11,120
	ctx.r4.s64 = r11.s64 + 120;
	// bl 0x83167118
	sub_83167118(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8316dcc4
	if (cr0.eq) goto loc_8316DCC4;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
loc_8316DCC4:
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r10,12
	r11.s64 = ctx.r10.s64 + 12;
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r9,r9,-1
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8316dcec
	if (!cr6.eq) goto loc_8316DCEC;
	// mr r3,r10
	ctx.r3.u64 = ctx.r10.u64;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_8316DCEC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8316dd18
	if (cr6.eq) goto loc_8316DD18;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// rlwinm r11,r11,0,4,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFF8FFFFFFF;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r29,r30
	r29.u64 = r30.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316DD18:
	// lwz r10,16(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 16);
	// addi r4,r29,16
	ctx.r4.s64 = r29.s64 + 16;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// addi r5,r11,120
	ctx.r5.s64 = r11.s64 + 120;
	// lwz r11,56(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,72
	ctx.r4.s64 = 72;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8316dd64
	if (cr0.eq) goto loc_8316DD64;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// lwz r4,20(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 20);
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// bl 0x830f8d60
	sub_830F8D60(ctx, base);
	// b 0x8316dd68
	goto loc_8316DD68;
loc_8316DD64:
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
loc_8316DD68:
	// lbz r11,96(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316dd88
	if (!cr0.eq) goto loc_8316DD88;
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8316dd88
	if (cr6.eq) goto loc_8316DD88;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316DD88:
	// lbz r11,96(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 96);
	// stw r22,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r22.u32);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316dda8
	if (!cr0.eq) goto loc_8316DDA8;
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8316dda8
	if (cr6.eq) goto loc_8316DDA8;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316DDA8:
	// stw r22,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r22.u32);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316DDB4:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r27,1
	r27.s64 = 1;
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8316ddfc
	if (cr0.eq) goto loc_8316DDFC;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// beq cr6,0x8316dde8
	if (cr6.eq) goto loc_8316DDE8;
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x83164bd0
	sub_83164BD0(ctx, base);
	// b 0x8316ddf8
	goto loc_8316DDF8;
loc_8316DDE8:
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x83163898
	sub_83163898(ctx, base);
	// stb r22,0(r30)
	REX_STORE_U8(r30.u32 + 0, r22.u8);
loc_8316DDF8:
	// li r27,2
	r27.s64 = 2;
loc_8316DDFC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316de40
	if (!cr0.eq) goto loc_8316DE40;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// stb r22,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r22.u8);
	// beq cr6,0x8316de24
	if (cr6.eq) goto loc_8316DE24;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83164bd0
	sub_83164BD0(ctx, base);
loc_8316DE24:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// addi r4,r11,252
	ctx.r4.s64 = r11.s64 + 252;
	// bl 0x830fb2f0
	sub_830FB2F0(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8316DE40:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r28,r22
	r28.u64 = r22.u64;
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8316de5c
	if (!cr0.eq) goto loc_8316DE5C;
	// rlwinm. r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316dedc
	if (!cr0.eq) goto loc_8316DEDC;
loc_8316DE5C:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,72
	ctx.r4.s64 = 72;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8316de84
	if (cr0.eq) goto loc_8316DE84;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x8317a8d0
	sub_8317A8D0(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// b 0x8316de88
	goto loc_8316DE88;
loc_8316DE84:
	// mr r28,r22
	r28.u64 = r22.u64;
loc_8316DE88:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r4,28(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 28);
	// bl 0x83178f80
	sub_83178F80(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r30,r22
	r30.u64 = r22.u64;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x8316dedc
	if (!cr6.gt) goto loc_8316DEDC;
loc_8316DEAC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x831636a0
	sub_831636A0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x83178478
	sub_83178478(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmpw cr6,r30,r11
	cr6.compare<int32_t>(r30.s32, r11.s32, xer);
	// blt cr6,0x8316deac
	if (cr6.lt) goto loc_8316DEAC;
loc_8316DEDC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8316df04
	if (cr0.eq) goto loc_8316DF04;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x83164ae0
	sub_83164AE0(ctx, base);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
loc_8316DF04:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,28,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316e084
	if (!cr0.eq) goto loc_8316E084;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// lwz r30,120(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 120);
	// bl 0x83164088
	sub_83164088(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r30,280
	ctx.r4.s64 = r30.s64 + 280;
	// bl 0x830fb2f0
	sub_830FB2F0(ctx, base);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// li r30,7
	r30.s64 = 7;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// stb r30,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r30.u8);
	// addi r29,r28,16
	r29.s64 = r28.s64 + 16;
	// lwz r8,132(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 132);
	// lwz r9,128(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 128);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// lwz r10,148(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 148);
	// lwz r8,144(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 144);
	// srawi r11,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	r11.s64 = ctx.r9.s32 >> 2;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r10,r10,5,0,26
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r10,r11,29,3,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 29) & 0x1FFFFFFC;
	// rlwinm r11,r11,2,25,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x7C;
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwzx r4,r10,r11
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// bl 0x83164088
	sub_83164088(ctx, base);
	// lwz r10,16(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 16);
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r6,r1,240
	ctx.r6.s64 = ctx.r1.s64 + 240;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,120
	ctx.r4.s64 = r11.s64 + 120;
	// lwz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r5,r11,284
	ctx.r5.s64 = r11.s64 + 284;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stb r30,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, r30.u8);
	// addi r11,r11,128
	r11.s64 = r11.s64 + 128;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// rlwinm r9,r10,5,0,26
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// subf r10,r10,r8
	ctx.r10.u64 = ctx.r8.u64 - ctx.r10.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// bge cr6,0x8316e000
	if (!cr6.lt) goto loc_8316E000;
	// li r11,1
	r11.s64 = 1;
	// stb r11,144(r1)
	REX_STORE_U8(ctx.r1.u32 + 144, r11.u8);
	// b 0x8316e050
	goto loc_8316E050;
loc_8316E000:
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mr r9,r22
	ctx.r9.u64 = r22.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subf r7,r7,r8
	ctx.r7.u64 = ctx.r8.u64 - ctx.r7.u64;
	// rlwinm r8,r10,5,0,26
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0xFFFFFFE0;
	// srawi r10,r7,2
	xer.ca = (ctx.r7.s32 < 0) & ((ctx.r7.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r7.s32 >> 2;
	// add r10,r10,r8
	ctx.r10.u64 = ctx.r10.u64 + ctx.r8.u64;
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// blt cr6,0x8316e044
	if (cr6.lt) goto loc_8316E044;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// rlwinm r9,r10,29,3,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 29) & 0x1FFFFFFC;
	// rlwinm r10,r10,2,25,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x7C;
	// lwzx r11,r9,r11
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
loc_8316E044:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// lwz r4,0(r9)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// bl 0x83164088
	sub_83164088(ctx, base);
loc_8316E050:
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// addi r7,r1,81
	ctx.r7.s64 = ctx.r1.s64 + 81;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r4,r11,120
	ctx.r4.s64 = r11.s64 + 120;
	// lwz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// lwz r11,120(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r5,r11,288
	ctx.r5.s64 = r11.s64 + 288;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8316E084:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,27,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8316e0ac
	if (cr0.eq) goto loc_8316E0AC;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x83164ae0
	sub_83164AE0(ctx, base);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
loc_8316E0AC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,26,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8316e0e8
	if (!cr0.eq) goto loc_8316E0E8;
	// stb r22,160(r1)
	REX_STORE_U8(ctx.r1.u32 + 160, r22.u8);
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x83164ae0
	sub_83164AE0(ctx, base);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// addi r4,r11,256
	ctx.r4.s64 = r11.s64 + 256;
	// bl 0x830fb2f0
	sub_830FB2F0(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8316E0E8:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,25,25
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8316e130
	if (cr0.eq) goto loc_8316E130;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,116(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 116);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x83164358
	sub_83164358(ctx, base);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
loc_8316E130:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,24,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8316e188
	if (cr0.eq) goto loc_8316E188;
	// stb r22,128(r1)
	REX_STORE_U8(ctx.r1.u32 + 128, r22.u8);
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// addi r4,r11,268
	ctx.r4.s64 = r11.s64 + 268;
	// bl 0x830fcb28
	sub_830FCB28(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x83163e78
	sub_83163E78(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// bl 0x83164208
	sub_83164208(ctx, base);
loc_8316E188:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lhz r11,104(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 104);
	// rlwinm. r11,r11,0,23,23
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8316e1b4
	if (cr0.eq) goto loc_8316E1B4;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// lwz r11,120(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 120);
	// lwz r31,696(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 696);
	// bl 0x830f2bd0
	sub_830F2BD0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x83164ae0
	sub_83164AE0(ctx, base);
loc_8316E1B4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8316e1c4
	if (cr6.eq) goto loc_8316E1C4;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316E1C4:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x8316e1d4
	if (cr6.eq) goto loc_8316E1D4;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x830e3b18
	sub_830E3B18(ctx, base);
loc_8316E1D4:
	// addi r1,r1,384
	ctx.r1.s64 = ctx.r1.s64 + 384;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_831ED778) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,4492
	ctx.r3.s64 = r11.s64 + 4492;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EEA98) {
	REX_FUNC_PROLOGUE();
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831EEC68) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,17000
	ctx.r3.s64 = r11.s64 + 17000;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EF5E0) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,18860
	ctx.r3.s64 = r11.s64 + 18860;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831F0448) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// addi r11,r11,-20824
	r11.s64 = r11.s64 + -20824;
	// stw r11,-12548(r10)
	REX_STORE_U32(ctx.r10.u32 + -12548, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831F5220) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r10,104(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x831f5238
	if (!cr6.eq) goto loc_831F5238;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_831F5238:
	// lwz r8,124(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 124);
	// li r3,1
	ctx.r3.s64 = 1;
	// lwz r9,132(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 132);
	// mullw r10,r10,r8
	ctx.r10.s64 = int64_t(ctx.r10.s32) * int64_t(ctx.r8.s32);
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r7,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, ctx.r7.u32);
	// lwz r6,124(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 124);
	// stw r6,0(r5)
	REX_STORE_U32(ctx.r5.u32 + 0, ctx.r6.u32);
	// blr 
	return;
}

