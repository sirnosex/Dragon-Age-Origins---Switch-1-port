#include "dao_funcs.168.h"

DEFINE_REX_FUNC(sub_82214F10) {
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
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,236(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 236);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82216838) {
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
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x82216da0
	sub_82216DA0(ctx, base);
	// cntlzw r11,r3
	r11.u64 = ctx.r3.u32 == 0 ? 32 : __builtin_clz(ctx.r3.u32);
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

DEFINE_REX_FUNC(sub_822177A8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister temp{};
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82217818
	if (cr6.eq) goto loc_82217818;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x82217810
	if (cr6.eq) goto loc_82217810;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82217808
	if (cr6.eq) goto loc_82217808;
	// cmpwi cr6,r3,8
	cr6.compare<int32_t>(ctx.r3.s32, 8, xer);
	// beq cr6,0x82217800
	if (cr6.eq) goto loc_82217800;
	// cmpwi cr6,r3,16
	cr6.compare<int32_t>(ctx.r3.s32, 16, xer);
	// beq cr6,0x822177f8
	if (cr6.eq) goto loc_822177F8;
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// beq cr6,0x822177f0
	if (cr6.eq) goto loc_822177F0;
	// addi r11,r3,-64
	r11.s64 = ctx.r3.s64 + -64;
	// li r10,6
	ctx.r10.s64 = 6;
	// addic r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r10
	ctx.r3.u64 = r11.u64 & ctx.r10.u64;
	// blr 
	return;
loc_822177F0:
	// li r3,5
	ctx.r3.s64 = 5;
	// blr 
	return;
loc_822177F8:
	// li r3,4
	ctx.r3.s64 = 4;
	// blr 
	return;
loc_82217800:
	// li r3,3
	ctx.r3.s64 = 3;
	// blr 
	return;
loc_82217808:
	// li r3,2
	ctx.r3.s64 = 2;
	// blr 
	return;
loc_82217810:
	// li r3,1
	ctx.r3.s64 = 1;
	// blr 
	return;
loc_82217818:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8221A080) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x82219ee0
	sub_82219EE0(ctx, base);
	// lwz r11,256(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 256);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,12736(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12736);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,8308(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8308);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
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
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,0(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 0);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8221a188
	if (cr0.eq) goto loc_8221A188;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bgt cr6,0x8221a114
	if (cr6.gt) goto loc_8221A114;
	// li r28,14300
	r28.s64 = 14300;
loc_8221A114:
	// lis r10,-32222
	ctx.r10.s64 = -2111700992;
	// stw r30,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r30.u32);
	// li r11,0
	r11.s64 = 0;
	// addi r10,r10,-24000
	ctx.r10.s64 = ctx.r10.s64 + -24000;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// lis r9,-32191
	ctx.r9.s64 = -2109669376;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r10,r1,104
	ctx.r10.s64 = ctx.r1.s64 + 104;
	// addi r9,r9,23552
	ctx.r9.s64 = ctx.r9.s64 + 23552;
	// ld r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// li r5,8
	ctx.r5.s64 = 8;
	// std r8,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r8.u64);
	// stw r9,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r9.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// stw r11,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, r11.u32);
	// stw r11,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r11.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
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
	// b 0x8221a238
	goto loc_8221A238;
loc_8221A188:
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// li r11,0
	r11.s64 = 0;
	// lwz r10,8336(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8336);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8221a1ac
	if (cr6.eq) goto loc_8221A1AC;
	// lwz r10,124(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 124);
	// addi r29,r10,16
	r29.s64 = ctx.r10.s64 + 16;
	// b 0x8221a1b0
	goto loc_8221A1B0;
loc_8221A1AC:
	// mr r29,r11
	r29.u64 = r11.u64;
loc_8221A1B0:
	// lis r10,-32222
	ctx.r10.s64 = -2111700992;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// lis r9,-32191
	ctx.r9.s64 = -2109669376;
	// stw r30,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r30.u32);
	// addi r10,r10,-24000
	ctx.r10.s64 = ctx.r10.s64 + -24000;
	// addi r8,r1,136
	ctx.r8.s64 = ctx.r1.s64 + 136;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// addi r10,r9,23552
	ctx.r10.s64 = ctx.r9.s64 + 23552;
	// li r5,8
	ctx.r5.s64 = 8;
	// stw r10,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r10.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// stw r11,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, r11.u32);
	// stw r11,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, r11.u32);
	// stw r11,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r11.u32);
	// stw r11,12(r8)
	REX_STORE_U32(ctx.r8.u32 + 12, r11.u32);
	// ld r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r9,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r9.u64);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r30,4(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r31,0(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r5,r29,1098
	ctx.r5.s64 = r29.s64 + 1098;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r7,r1,128
	ctx.r7.s64 = ctx.r1.s64 + 128;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8221A238:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82228A30) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwzx r3,r11,r10
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82229290) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r3,0
	ctx.r3.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,304(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 304);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82229730) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// lwz r3,36(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 36);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,52(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 52);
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

DEFINE_REX_FUNC(sub_8222B580) {
	REX_FUNC_PROLOGUE();
	// addi r4,r3,1216
	ctx.r4.s64 = ctx.r3.s64 + 1216;
	// b 0x8222b0c8
	sub_8222B0C8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8222BDE0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lis r11,-31958
	r11.s64 = -2094399488;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// lwz r30,-26084(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + -26084);
	// bne cr6,0x8222be34
	if (!cr6.eq) goto loc_8222BE34;
	// li r4,-201
	ctx.r4.s64 = -201;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8222be18
	if (cr6.eq) goto loc_8222BE18;
	// lwz r4,0(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
loc_8222BE18:
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lwz r3,-12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + -12);
	// li r6,5
	ctx.r6.s64 = 5;
	// addi r7,r11,-17279
	ctx.r7.s64 = r11.s64 + -17279;
	// li r5,2
	ctx.r5.s64 = 2;
	// bl 0x8222a490
	sub_8222A490(ctx, base);
	// b 0x8222bea4
	goto loc_8222BEA4;
loc_8222BE34:
	// cmpwi cr6,r4,3
	cr6.compare<int32_t>(ctx.r4.s32, 3, xer);
	// bne cr6,0x8222bea4
	if (!cr6.eq) goto loc_8222BEA4;
	// lwz r11,256(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 256);
	// cmplw cr6,r11,r5
	cr6.compare<uint32_t>(r11.u32, ctx.r5.u32, xer);
	// bne cr6,0x8222bea4
	if (!cr6.eq) goto loc_8222BEA4;
	// li r11,1
	r11.s64 = 1;
	// addi r10,r31,-16
	ctx.r10.s64 = r31.s64 + -16;
	// stb r11,4(r31)
	REX_STORE_U8(r31.u32 + 4, r11.u8);
	// lwz r11,256(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 256);
	// subfic r10,r10,0
	xer.ca = ctx.r10.u32 <= 0;
	ctx.r10.u64 = static_cast<uint64_t>(0) - ctx.r10.u64;
	// lwz r3,12736(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12736);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// and r4,r10,r31
	ctx.r4.u64 = ctx.r10.u64 & r31.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,-12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + -12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// addi r4,r11,44
	ctx.r4.s64 = r11.s64 + 44;
	// bne cr6,0x8222be8c
	if (!cr6.eq) goto loc_8222BE8C;
	// li r4,0
	ctx.r4.s64 = 0;
loc_8222BE8C:
	// lwz r5,256(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 256);
	// lwz r3,12736(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 12736);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_8222BEA4:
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

DEFINE_REX_FUNC(sub_82236AB8) {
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
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// lwz r3,32(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 32);
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne cr6,0x82236cd0
	if (!cr6.eq) goto loc_82236CD0;
	// lis r10,-32234
	ctx.r10.s64 = -2112487424;
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// li r31,0
	r31.s64 = 0;
	// addi r4,r10,18896
	ctx.r4.s64 = ctx.r10.s64 + 18896;
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// bl 0x822206d0
	ctx.lr = 0x82236AF8;
	sub_822206D0(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r29,1
	r29.s64 = 1;
	// stb r3,88(r1)
	REX_STORE_U8(ctx.r1.u32 + 88, ctx.r3.u8);
	// addi r28,r11,-21896
	r28.s64 = r11.s64 + -21896;
	// std r31,256(r1)
	REX_STORE_U64(ctx.r1.u32 + 256, r31.u64);
	// li r25,1970
	r25.s64 = 1970;
	// stw r31,264(r1)
	REX_STORE_U32(ctx.r1.u32 + 264, r31.u32);
	// stw r28,276(r1)
	REX_STORE_U32(ctx.r1.u32 + 276, r28.u32);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// stb r29,280(r1)
	REX_STORE_U8(ctx.r1.u32 + 280, r29.u8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stb r29,281(r1)
	REX_STORE_U8(ctx.r1.u32 + 281, r29.u8);
	// sth r25,282(r1)
	REX_STORE_U16(ctx.r1.u32 + 282, r25.u16);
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
	// beq 0x82236c78
	if (cr0.eq) goto loc_82236C78;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r24,r23,132
	r24.s64 = r23.s64 + 132;
	// addi r27,r11,-16968
	r27.s64 = r11.s64 + -16968;
	// addi r26,r10,-16928
	r26.s64 = ctx.r10.s64 + -16928;
loc_82236B64:
	// addi r11,r1,200
	r11.s64 = ctx.r1.s64 + 200;
	// stw r26,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r26.u32);
	// stw r28,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r28.u32);
	// addi r10,r1,200
	ctx.r10.s64 = ctx.r1.s64 + 200;
	// stw r27,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, r27.u32);
	// addi r9,r1,200
	ctx.r9.s64 = ctx.r1.s64 + 200;
	// std r31,168(r1)
	REX_STORE_U64(ctx.r1.u32 + 168, r31.u64);
	// li r5,32
	ctx.r5.s64 = 32;
	// stw r31,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r31.u32);
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// stb r29,188(r1)
	REX_STORE_U8(ctx.r1.u32 + 188, r29.u8);
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// stb r29,189(r1)
	REX_STORE_U8(ctx.r1.u32 + 189, r29.u8);
	// sth r25,190(r1)
	REX_STORE_U16(ctx.r1.u32 + 190, r25.u16);
	// stb r31,192(r1)
	REX_STORE_U8(ctx.r1.u32 + 192, r31.u8);
	// stb r31,193(r1)
	REX_STORE_U8(ctx.r1.u32 + 193, r31.u8);
	// stb r31,194(r1)
	REX_STORE_U8(ctx.r1.u32 + 194, r31.u8);
	// stw r31,0(r11)
	REX_STORE_U32(r11.u32 + 0, r31.u32);
	// stw r31,4(r11)
	REX_STORE_U32(r11.u32 + 4, r31.u32);
	// stw r10,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, ctx.r10.u32);
	// stw r9,204(r1)
	REX_STORE_U32(ctx.r1.u32 + 204, ctx.r9.u32);
	// stb r31,100(r1)
	REX_STORE_U8(ctx.r1.u32 + 100, r31.u8);
	// stb r31,132(r1)
	REX_STORE_U8(ctx.r1.u32 + 132, r31.u8);
	// stw r31,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r31.u32);
	// bl 0x82a94828
	sub_82A94828(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,132
	ctx.r3.s64 = ctx.r1.s64 + 132;
	// bl 0x82a94828
	sub_82A94828(ctx, base);
	// addi r11,r1,256
	r11.s64 = ctx.r1.s64 + 256;
	// lwz r9,272(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 272);
	// addi r10,r1,168
	ctx.r10.s64 = ctx.r1.s64 + 168;
	// lbz r7,280(r1)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r1.u32 + 280);
	// li r3,128
	ctx.r3.s64 = 128;
	// lbz r6,281(r1)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r1.u32 + 281);
	// lhz r5,282(r1)
	ctx.r5.u64 = REX_LOAD_U16(ctx.r1.u32 + 282);
	// ld r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U64(r11.u32 + 0);
	// lbz r4,284(r1)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r1.u32 + 284);
	// stw r9,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, ctx.r9.u32);
	// std r8,0(r10)
	REX_STORE_U64(ctx.r10.u32 + 0, ctx.r8.u64);
	// ld r11,8(r11)
	r11.u64 = REX_LOAD_U64(r11.u32 + 8);
	// lbz r30,285(r1)
	r30.u64 = REX_LOAD_U8(ctx.r1.u32 + 285);
	// lbz r22,286(r1)
	r22.u64 = REX_LOAD_U8(ctx.r1.u32 + 286);
	// std r11,8(r10)
	REX_STORE_U64(ctx.r10.u32 + 8, r11.u64);
	// stb r7,188(r1)
	REX_STORE_U8(ctx.r1.u32 + 188, ctx.r7.u8);
	// stb r6,189(r1)
	REX_STORE_U8(ctx.r1.u32 + 189, ctx.r6.u8);
	// sth r5,190(r1)
	REX_STORE_U16(ctx.r1.u32 + 190, ctx.r5.u16);
	// stb r4,192(r1)
	REX_STORE_U8(ctx.r1.u32 + 192, ctx.r4.u8);
	// stb r30,193(r1)
	REX_STORE_U8(ctx.r1.u32 + 193, r30.u8);
	// stb r22,194(r1)
	REX_STORE_U8(ctx.r1.u32 + 194, r22.u8);
	// bl 0x82214348
	sub_82214348(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addic. r3,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	ctx.r3.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82236c44
	if (cr0.eq) goto loc_82236C44;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x82239bc0
	sub_82239BC0(ctx, base);
loc_82236C44:
	// stw r24,0(r30)
	REX_STORE_U32(r30.u32 + 0, r24.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// stw r11,4(r30)
	REX_STORE_U32(r30.u32 + 4, r11.u32);
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// stw r30,0(r11)
	REX_STORE_U32(r11.u32 + 0, r30.u32);
	// stw r30,4(r24)
	REX_STORE_U32(r24.u32 + 4, r30.u32);
	// bl 0x8222fad0
	sub_8222FAD0(ctx, base);
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82213848
	sub_82213848(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82236b64
	if (!cr0.eq) goto loc_82236B64;
loc_82236C78:
	// lwz r11,128(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 128);
	// addi r3,r23,128
	ctx.r3.s64 = r23.s64 + 128;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82236ccc
	if (!cr0.eq) goto loc_82236CCC;
	// lis r11,-31958
	r11.s64 = -2094399488;
	// lwz r11,-26084(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -26084);
	// lwz r3,212(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82236ccc
	if (cr6.eq) goto loc_82236CCC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lis r5,17750
	ctx.r5.s64 = 1163264000;
	// lis r4,16707
	ctx.r4.s64 = 1094909952;
	// li r6,0
	ctx.r6.s64 = 0;
	// ori r5,r5,20058
	ctx.r5.u64 = ctx.r5.u64 | 20058;
	// ori r4,r4,18505
	ctx.r4.u64 = ctx.r4.u64 | 18505;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82236CCC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82236CD0:
	// bl 0x82233150
	sub_82233150(ctx, base);
	// lis r11,-32220
	r11.s64 = -2111569920;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r11,-18440
	ctx.r4.s64 = r11.s64 + -18440;
	// addi r3,r23,160
	ctx.r3.s64 = r23.s64 + 160;
	// bl 0x82239b40
	sub_82239B40(ctx, base);
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_8225AE88) {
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
	// li r26,0
	r26.s64 = 0;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// stw r26,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r26.u32);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// li r7,2
	ctx.r7.s64 = 2;
	// li r6,3
	ctx.r6.s64 = 3;
	// lis r5,-32768
	ctx.r5.s64 = -2147483648;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82623070
	sub_82623070(ctx, base);
	// lwz r31,104(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r31,-1
	cr6.compare<int32_t>(r31.s32, -1, xer);
	// beq cr6,0x8225af68
	if (cr6.eq) goto loc_8225AF68;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ab0f40
	sub_82AB0F40(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ab0f40
	sub_82AB0F40(ctx, base);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8225af60
	if (cr0.eq) goto loc_8225AF60;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826233f0
	sub_826233F0(ctx, base);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// bne cr6,0x8225af60
	if (!cr6.eq) goto loc_8225AF60;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8225bb38
	sub_8225BB38(ctx, base);
	// cmplwi cr6,r3,1
	cr6.compare<uint32_t>(ctx.r3.u32, 1, xer);
	// blt cr6,0x8225af30
	if (cr6.lt) goto loc_8225AF30;
	// beq cr6,0x8225affc
	if (cr6.eq) goto loc_8225AFFC;
	// cmplwi cr6,r3,4
	cr6.compare<uint32_t>(ctx.r3.u32, 4, xer);
	// blt cr6,0x8225afc4
	if (cr6.lt) goto loc_8225AFC4;
	// bne cr6,0x8225af60
	if (!cr6.eq) goto loc_8225AF60;
loc_8225AF30:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8225bf10
	sub_8225BF10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8225af5c
	if (cr6.eq) goto loc_8225AF5C;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225AF5C:
	// stw r26,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r26.u32);
loc_8225AF60:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8225AF68:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8225afb0
	if (!cr6.eq) goto loc_8225AFB0;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r11,10280
	ctx.r5.s64 = r11.s64 + 10280;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x8225b038
	sub_8225B038(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8225afac
	if (cr6.eq) goto loc_8225AFAC;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225AFAC:
	// stw r26,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r26.u32);
loc_8225AFB0:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826232d0
	sub_826232D0(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f60
	return;
loc_8225AFC4:
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8225c0b8
	sub_8225C0B8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8225aff4
	if (cr6.eq) goto loc_8225AFF4;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225AFF4:
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// b 0x8225af60
	goto loc_8225AF60;
loc_8225AFFC:
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x8225bfd0
	sub_8225BFD0(ctx, base);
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
	// beq cr6,0x8225b030
	if (cr6.eq) goto loc_8225B030;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_8225B030:
	// stw r26,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r26.u32);
	// b 0x8225af60
	goto loc_8225AF60;
}

DEFINE_REX_FUNC(sub_82271860) {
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
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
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

DEFINE_REX_FUNC(sub_822735B8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,16(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x822735cc
	if (cr6.eq) goto loc_822735CC;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// blr 
	return;
loc_822735CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822760C0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r30,-1
	r30.s64 = -1;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// bl 0x82260098
	sub_82260098(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// lfs f12,8(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,288(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 288);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82262360
	sub_82262360(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8227D418) {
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
	// beq 0x8227d4ac
	if (cr0.eq) goto loc_8227D4AC;
	// lwz r9,48(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lfs f0,0(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	f0.f64 = double(temp.f32);
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// lwz r11,8(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// subfic r8,r8,0
	xer.ca = ctx.r8.u32 <= 0;
	ctx.r8.u64 = static_cast<uint64_t>(0) - ctx.r8.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// subfe r10,r8,r8
	temp.u8 = (~ctx.r8.u32 + ctx.r8.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + ctx.r8.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r8.u64 + ctx.r8.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	// stfsx f0,r11,r10
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + ctx.r10.u32, temp.u32);
loc_8227D4AC:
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

DEFINE_REX_FUNC(sub_82288800) {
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
	// beq 0x8228884c
	if (cr0.eq) goto loc_8228884C;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r31,4
	ctx.r3.s64 = r31.s64 + 4;
	// addi r9,r11,-936
	ctx.r9.s64 = r11.s64 + -936;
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
	// b 0x82288850
	goto loc_82288850;
loc_8228884C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82288850:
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

DEFINE_REX_FUNC(sub_8228D8A0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lbz r11,12(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 12);
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// bl 0x8228d838
	sub_8228D838(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lbz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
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
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82298120) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x822980d0
	sub_822980D0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82299610) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r9,-31953
	ctx.r9.s64 = -2094071808;
	// lwz r11,-8076(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -8076);
	// clrlwi. r8,r11,31
	ctx.r8.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r8.s32, 0, xer);
	// bne 0x82299644
	if (!cr0.eq) goto loc_82299644;
	// lis r8,-31954
	ctx.r8.s64 = -2094137344;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,-8076(r10)
	REX_STORE_U32(ctx.r10.u32 + -8076, r11.u32);
	// lwz r3,8364(r8)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r8.u32 + 8364);
	// addi r11,r3,1
	r11.s64 = ctx.r3.s64 + 1;
	// stw r11,8364(r8)
	REX_STORE_U32(ctx.r8.u32 + 8364, r11.u32);
	// stw r3,-8080(r9)
	REX_STORE_U32(ctx.r9.u32 + -8080, ctx.r3.u32);
	// blr 
	return;
loc_82299644:
	// lwz r3,-8080(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + -8080);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8229BC98) {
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
	// cmpw cr6,r11,r4
	cr6.compare<int32_t>(r11.s32, ctx.r4.s32, xer);
	// beq cr6,0x8229bcd4
	if (cr6.eq) goto loc_8229BCD4;
	// stw r4,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r4.u32);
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
loc_8229BCD4:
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

DEFINE_REX_FUNC(sub_822A7450) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r28,r11,10848
	r28.s64 = r11.s64 + 10848;
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x822a754c
	if (cr6.eq) goto loc_822A754C;
	// lwz r30,4(r28)
	r30.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// subf r10,r30,r11
	ctx.r10.u64 = r11.u64 - r30.u64;
	// rlwinm. r10,r10,0,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFF8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x822a7490
	if (cr0.eq) goto loc_822A7490;
	// addi r11,r11,-8
	r11.s64 = r11.s64 + -8;
	// addi r26,r11,8
	r26.s64 = r11.s64 + 8;
	// b 0x822a7498
	goto loc_822A7498;
loc_822A7490:
	// li r30,0
	r30.s64 = 0;
	// li r26,0
	r26.s64 = 0;
loc_822A7498:
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(r30.u32, r26.u32, xer);
	// bge cr6,0x822a754c
	if (!cr6.lt) goto loc_822A754C;
	// lwz r10,20(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 20);
loc_822A74A4:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// li r27,0
	r27.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x822a7540
	if (!cr6.gt) goto loc_822A7540;
	// li r29,0
	r29.s64 = 0;
loc_822A74B8:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// add r31,r11,r29
	r31.u64 = r11.u64 + r29.u64;
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq 0x822a74ec
	if (cr0.eq) goto loc_822A74EC;
loc_822A74D0:
	// cmplw cr6,r9,r31
	cr6.compare<uint32_t>(ctx.r9.u32, r31.u32, xer);
	// beq cr6,0x822a74e8
	if (cr6.eq) goto loc_822A74E8;
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x822a74d0
	if (!cr6.eq) goto loc_822A74D0;
	// b 0x822a74ec
	goto loc_822A74EC;
loc_822A74E8:
	// li r8,1
	ctx.r8.s64 = 1;
loc_822A74EC:
	// clrlwi. r11,r8,24
	r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x822a752c
	if (!cr0.eq) goto loc_822A752C;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,20(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 20);
	// mr r10,r31
	ctx.r10.u64 = r31.u64;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// stw r31,20(r28)
	REX_STORE_U32(r28.u32 + 20, r31.u32);
	// lwz r11,16(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 16);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,16(r28)
	REX_STORE_U32(r28.u32 + 16, r11.u32);
	// beq 0x822a754c
	if (cr0.eq) goto loc_822A754C;
loc_822A752C:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r29,r29,128
	r29.s64 = r29.s64 + 128;
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// blt cr6,0x822a74b8
	if (cr6.lt) goto loc_822A74B8;
loc_822A7540:
	// addi r30,r30,8
	r30.s64 = r30.s64 + 8;
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(r30.u32, r26.u32, xer);
	// blt cr6,0x822a74a4
	if (cr6.lt) goto loc_822A74A4;
loc_822A754C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_822B55B8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r10,-31953
	ctx.r10.s64 = -2094071808;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r3,r11,4952
	ctx.r3.s64 = r11.s64 + 4952;
	// lwz r11,-7008(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + -7008);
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
	// stw r11,-7008(r10)
	REX_STORE_U32(ctx.r10.u32 + -7008, r11.u32);
	// stw r9,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B6788) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lwz r9,-6468(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + -6468);
	// clrlwi. r11,r9,31
	r11.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bnelr 
	if (!cr0.eq) return;
	// lis r10,-31964
	ctx.r10.s64 = -2094792704;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// addi r7,r10,5072
	ctx.r7.s64 = ctx.r10.s64 + 5072;
	// addi r10,r11,4728
	ctx.r10.s64 = r11.s64 + 4728;
	// ori r11,r9,1
	r11.u64 = ctx.r9.u64 | 1;
	// stw r11,-6468(r8)
	REX_STORE_U32(ctx.r8.u32 + -6468, r11.u32);
	// stw r10,4(r7)
	REX_STORE_U32(ctx.r7.u32 + 4, ctx.r10.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_822B82A8) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-1056(r1)
	ea = -1056 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8224da98
	sub_8224DA98(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// addi r11,r11,13120
	r11.s64 = r11.s64 + 13120;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,13140
	ctx.r10.s64 = ctx.r10.s64 + 13140;
	// addi r9,r9,13152
	ctx.r9.s64 = ctx.r9.s64 + 13152;
	// addi r11,r8,13244
	r11.s64 = ctx.r8.s64 + 13244;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// addi r30,r31,28
	r30.s64 = r31.s64 + 28;
	// addi r28,r31,92
	r28.s64 = r31.s64 + 92;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,640
	ctx.r3.s64 = ctx.r1.s64 + 640;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// li r29,0
	r29.s64 = 0;
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// stw r29,144(r31)
	REX_STORE_U32(r31.u32 + 144, r29.u32);
	// addi r11,r11,-7876
	r11.s64 = r11.s64 + -7876;
	// stw r29,140(r31)
	REX_STORE_U32(r31.u32 + 140, r29.u32);
	// addi r27,r31,132
	r27.s64 = r31.s64 + 132;
	// addi r10,r10,1840
	ctx.r10.s64 = ctx.r10.s64 + 1840;
	// stw r11,136(r31)
	REX_STORE_U32(r31.u32 + 136, r11.u32);
	// addi r9,r9,1932
	ctx.r9.s64 = ctx.r9.s64 + 1932;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r26,r31,148
	r26.s64 = r31.s64 + 148;
	// stw r10,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r10.u32);
	// addi r11,r27,4
	r11.s64 = r27.s64 + 4;
	// stw r9,136(r31)
	REX_STORE_U32(r31.u32 + 136, ctx.r9.u32);
	// addi r11,r26,4
	r11.s64 = r26.s64 + 4;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r29,160(r31)
	REX_STORE_U32(r31.u32 + 160, r29.u32);
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// stw r29,156(r31)
	REX_STORE_U32(r31.u32 + 156, r29.u32);
	// addi r25,r31,164
	r25.s64 = r31.s64 + 164;
	// stw r11,152(r31)
	REX_STORE_U32(r31.u32 + 152, r11.u32);
	// stw r10,148(r31)
	REX_STORE_U32(r31.u32 + 148, ctx.r10.u32);
	// stw r9,152(r31)
	REX_STORE_U32(r31.u32 + 152, ctx.r9.u32);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,704
	ctx.r3.s64 = ctx.r1.s64 + 704;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// addi r24,r31,204
	r24.s64 = r31.s64 + 204;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,832
	ctx.r3.s64 = ctx.r1.s64 + 832;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// addi r23,r31,244
	r23.s64 = r31.s64 + 244;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,768
	ctx.r3.s64 = ctx.r1.s64 + 768;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// addi r22,r31,284
	r22.s64 = r31.s64 + 284;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,672
	ctx.r3.s64 = ctx.r1.s64 + 672;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// addi r21,r31,324
	r21.s64 = r31.s64 + 324;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,736
	ctx.r3.s64 = ctx.r1.s64 + 736;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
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
	// addi r3,r1,800
	ctx.r3.s64 = ctx.r1.s64 + 800;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// addi r19,r31,404
	r19.s64 = r31.s64 + 404;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x8228ab00
	sub_8228AB00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,864
	ctx.r3.s64 = ctx.r1.s64 + 864;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r29,456(r31)
	REX_STORE_U32(r31.u32 + 456, r29.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// stw r29,452(r31)
	REX_STORE_U32(r31.u32 + 452, r29.u32);
	// addi r11,r11,1504
	r11.s64 = r11.s64 + 1504;
	// addi r10,r10,1596
	ctx.r10.s64 = ctx.r10.s64 + 1596;
	// stw r9,448(r31)
	REX_STORE_U32(r31.u32 + 448, ctx.r9.u32);
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// stw r11,444(r31)
	REX_STORE_U32(r31.u32 + 444, r11.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r10,448(r31)
	REX_STORE_U32(r31.u32 + 448, ctx.r10.u32);
	// addi r8,r8,-1616
	ctx.r8.s64 = ctx.r8.s64 + -1616;
	// addi r7,r11,-1524
	ctx.r7.s64 = r11.s64 + -1524;
	// stb r29,472(r31)
	REX_STORE_U8(r31.u32 + 472, r29.u8);
	// stw r29,468(r31)
	REX_STORE_U32(r31.u32 + 468, r29.u32);
	// addi r18,r31,444
	r18.s64 = r31.s64 + 444;
	// stw r9,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r9.u32);
	// addi r17,r31,460
	r17.s64 = r31.s64 + 460;
	// stw r8,460(r31)
	REX_STORE_U32(r31.u32 + 460, ctx.r8.u32);
	// addi r11,r18,4
	r11.s64 = r18.s64 + 4;
	// stw r7,464(r31)
	REX_STORE_U32(r31.u32 + 464, ctx.r7.u32);
	// addi r11,r17,4
	r11.s64 = r17.s64 + 4;
	// stb r29,488(r31)
	REX_STORE_U8(r31.u32 + 488, r29.u8);
	// lis r6,-32233
	ctx.r6.s64 = -2112421888;
	// stw r29,484(r31)
	REX_STORE_U32(r31.u32 + 484, r29.u32);
	// addi r16,r31,476
	r16.s64 = r31.s64 + 476;
	// stw r9,480(r31)
	REX_STORE_U32(r31.u32 + 480, ctx.r9.u32);
	// addi r15,r31,492
	r15.s64 = r31.s64 + 492;
	// stw r8,476(r31)
	REX_STORE_U32(r31.u32 + 476, ctx.r8.u32);
	// stw r7,480(r31)
	REX_STORE_U32(r31.u32 + 480, ctx.r7.u32);
	// stb r29,504(r31)
	REX_STORE_U8(r31.u32 + 504, r29.u8);
	// stw r29,500(r31)
	REX_STORE_U32(r31.u32 + 500, r29.u32);
	// stw r9,496(r31)
	REX_STORE_U32(r31.u32 + 496, ctx.r9.u32);
	// stw r8,492(r31)
	REX_STORE_U32(r31.u32 + 492, ctx.r8.u32);
	// stw r7,496(r31)
	REX_STORE_U32(r31.u32 + 496, ctx.r7.u32);
	// stb r29,520(r31)
	REX_STORE_U8(r31.u32 + 520, r29.u8);
	// stw r29,516(r31)
	REX_STORE_U32(r31.u32 + 516, r29.u32);
	// stw r9,512(r31)
	REX_STORE_U32(r31.u32 + 512, ctx.r9.u32);
	// stw r8,508(r31)
	REX_STORE_U32(r31.u32 + 508, ctx.r8.u32);
	// stw r7,512(r31)
	REX_STORE_U32(r31.u32 + 512, ctx.r7.u32);
	// stb r29,536(r31)
	REX_STORE_U8(r31.u32 + 536, r29.u8);
	// stw r29,532(r31)
	REX_STORE_U32(r31.u32 + 532, r29.u32);
	// stw r9,528(r31)
	REX_STORE_U32(r31.u32 + 528, ctx.r9.u32);
	// addi r11,r31,524
	r11.s64 = r31.s64 + 524;
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// addi r9,r16,4
	ctx.r9.s64 = r16.s64 + 4;
	// stw r8,524(r31)
	REX_STORE_U32(r31.u32 + 524, ctx.r8.u32);
	// addi r10,r31,540
	ctx.r10.s64 = r31.s64 + 540;
	// stw r7,528(r31)
	REX_STORE_U32(r31.u32 + 528, ctx.r7.u32);
	// addi r14,r31,508
	r14.s64 = r31.s64 + 508;
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r4,r6,7816
	ctx.r4.s64 = ctx.r6.s64 + 7816;
	// stb r29,552(r31)
	REX_STORE_U8(r31.u32 + 552, r29.u8);
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// stw r9,544(r31)
	REX_STORE_U32(r31.u32 + 544, ctx.r9.u32);
	// addi r9,r15,4
	ctx.r9.s64 = r15.s64 + 4;
	// stw r29,548(r31)
	REX_STORE_U32(r31.u32 + 548, r29.u32);
	// addi r9,r14,4
	ctx.r9.s64 = r14.s64 + 4;
	// stw r8,540(r31)
	REX_STORE_U32(r31.u32 + 540, ctx.r8.u32);
	// stw r7,544(r31)
	REX_STORE_U32(r31.u32 + 544, ctx.r7.u32);
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,14780
	ctx.r4.s64 = r11.s64 + 14780;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,512
	ctx.r4.s64 = ctx.r1.s64 + 512;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,14800
	ctx.r4.s64 = r11.s64 + 14800;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,7836
	ctx.r4.s64 = r11.s64 + 7836;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,7852
	ctx.r4.s64 = r11.s64 + 7852;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r4,r11,7876
	ctx.r4.s64 = r11.s64 + 7876;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,7900
	ctx.r4.s64 = r11.s64 + 7900;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r11,7936
	ctx.r4.s64 = r11.s64 + 7936;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,7976
	ctx.r4.s64 = r11.s64 + 7976;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r20
	ctx.r5.u64 = r20.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,608
	ctx.r3.s64 = ctx.r1.s64 + 608;
	// addi r4,r11,8020
	ctx.r4.s64 = r11.s64 + 8020;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r19
	ctx.r5.u64 = r19.u64;
	// addi r4,r1,608
	ctx.r4.s64 = ctx.r1.s64 + 608;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,8060
	ctx.r4.s64 = r11.s64 + 8060;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r18
	ctx.r5.u64 = r18.u64;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,8080
	ctx.r4.s64 = r11.s64 + 8080;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r17
	ctx.r5.u64 = r17.u64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r11,8108
	ctx.r4.s64 = r11.s64 + 8108;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r16
	ctx.r5.u64 = r16.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// bl 0x8228a8c0
	sub_8228A8C0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,8136
	ctx.r4.s64 = r11.s64 + 8136;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r15
	ctx.r5.u64 = r15.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,8160
	ctx.r4.s64 = r11.s64 + 8160;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// mr r5,r14
	ctx.r5.u64 = r14.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r11,8196
	ctx.r4.s64 = r11.s64 + 8196;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r4,r11,8228
	ctx.r4.s64 = r11.s64 + 8228;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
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
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,1056
	ctx.r1.s64 = ctx.r1.s64 + 1056;
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82337490) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,8784(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8784);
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
	// beq 0x823374d4
	if (cr0.eq) goto loc_823374D4;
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
loc_823374D4:
	// lwz r11,148(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 148);
	// li r10,28
	ctx.r10.s64 = 28;
	// lwz r9,144(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 144);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// divw. r11,r11,r10
	r11.u64 = uint32_t((ctx.r10.s32 && !(r11.s32 == INT32_MIN && ctx.r10.s32 == -1)) ? r11.s32 / ctx.r10.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823375b0
	if (!cr0.eq) goto loc_823375B0;
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,23552
	ctx.r4.s64 = r11.s64 + 23552;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82544670
	sub_82544670(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r29,0
	r29.s64 = 0;
	// stb r29,136(r31)
	REX_STORE_U8(r31.u32 + 136, r29.u8);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// lwz r11,256(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 256);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82337548
	if (cr6.eq) goto loc_82337548;
	// rotlwi r3,r11,0
	ctx.r3.u64 = __builtin_rotateleft32(r11.u32, 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,76(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 76);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82337548:
	// lbz r11,176(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 176);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x823375b0
	if (cr0.eq) goto loc_823375B0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82337570
	if (cr6.eq) goto loc_82337570;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82337570:
	// stb r29,176(r31)
	REX_STORE_U8(r31.u32 + 176, r29.u8);
	// li r4,-1
	ctx.r4.s64 = -1;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82624550
	sub_82624550(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,8392(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// bl 0x82286220
	sub_82286220(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_823375B0:
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8233C688) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263f3e8
	sub_8263F3E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233c6c8
	if (!cr0.eq) goto loc_8233C6C8;
	// li r3,-639
	ctx.r3.s64 = -639;
loc_8233C6B4:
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
loc_8233C6C8:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9296(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9296);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8233c700
	if (!cr0.eq) goto loc_8233C700;
	// li r31,-639
	r31.s64 = -639;
loc_8233C6E8:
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
	// b 0x8233c6b4
	goto loc_8233C6B4;
loc_8233C700:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r10,280(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 280);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8233c754
	if (cr6.eq) goto loc_8233C754;
	// lwz r10,120(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 120);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x8233c754
	if (cr6.eq) goto loc_8233C754;
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8233c734
	if (cr6.eq) goto loc_8233C734;
	// lwz r3,96(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 96);
	// b 0x8233c738
	goto loc_8233C738;
loc_8233C734:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8233C738:
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8233c754
	if (cr0.eq) goto loc_8233C754;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x824723b0
	sub_824723B0(ctx, base);
loc_8233C754:
	// li r31,0
	r31.s64 = 0;
	// b 0x8233c6e8
	goto loc_8233C6E8;
}

DEFINE_REX_FUNC(sub_823480A0) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r4,300(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 300);
	// bl 0x82629aa8
	sub_82629AA8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x823480ec
	if (!cr0.eq) goto loc_823480EC;
	// lwz r4,120(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 120);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x823480ec
	if (cr6.eq) goto loc_823480EC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82629aa8
	sub_82629AA8(ctx, base);
loc_823480EC:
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

DEFINE_REX_FUNC(sub_82352ED8) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,-1
	r11.s64 = -1;
	// lis r31,-31964
	r31.s64 = -2094792704;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// li r30,0
	r30.s64 = 0;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r30.u32);
	// stw r30,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r30.u32);
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82352f34
	if (!cr0.eq) goto loc_82352F34;
loc_82352F18:
	// li r3,-639
	ctx.r3.s64 = -639;
loc_82352F1C:
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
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
loc_82352F34:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82352f18
	if (cr0.eq) goto loc_82352F18;
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82352f18
	if (cr0.eq) goto loc_82352F18;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82352fa4
	if (cr6.eq) goto loc_82352FA4;
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lwz r11,9308(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 9308);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8262a3e8
	sub_8262A3E8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82352fa4
	if (cr0.eq) goto loc_82352FA4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82352FA4:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8234bef0
	sub_8234BEF0(ctx, base);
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
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8234bf68
	sub_8234BF68(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261b930
	sub_8261B930(ctx, base);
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
	// addi r4,r1,192
	ctx.r4.s64 = ctx.r1.s64 + 192;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f280
	sub_8263F280(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82353028
	if (!cr0.eq) goto loc_82353028;
	// li r31,-638
	r31.s64 = -638;
loc_82353010:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82352f1c
	goto loc_82352F1C;
loc_82353028:
	// mr r31,r30
	r31.u64 = r30.u64;
	// b 0x82353010
	goto loc_82353010;
}

DEFINE_REX_FUNC(sub_8235EEF0) {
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
	// lis r29,-31964
	r29.s64 = -2094792704;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// li r4,3
	ctx.r4.s64 = 3;
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263f2e8
	sub_8263F2E8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235ef24
	if (!cr0.eq) goto loc_8235EF24;
	// li r3,-639
	ctx.r3.s64 = -639;
	// b 0x8235efec
	goto loc_8235EFEC;
loc_8235EF24:
	// lwz r30,80(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r4,-1
	ctx.r4.s64 = -1;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8235efa8
	if (cr6.eq) goto loc_8235EFA8;
	// cmpwi cr6,r31,604
	cr6.compare<int32_t>(r31.s32, 604, xer);
	// beq cr6,0x8235efa4
	if (cr6.eq) goto loc_8235EFA4;
	// cmpwi cr6,r31,605
	cr6.compare<int32_t>(r31.s32, 605, xer);
	// beq cr6,0x8235ef9c
	if (cr6.eq) goto loc_8235EF9C;
	// cmpwi cr6,r31,607
	cr6.compare<int32_t>(r31.s32, 607, xer);
	// beq cr6,0x8235ef94
	if (cr6.eq) goto loc_8235EF94;
	// cmpwi cr6,r31,608
	cr6.compare<int32_t>(r31.s32, 608, xer);
	// beq cr6,0x8235ef8c
	if (cr6.eq) goto loc_8235EF8C;
	// cmpwi cr6,r31,612
	cr6.compare<int32_t>(r31.s32, 612, xer);
	// beq cr6,0x8235ef7c
	if (cr6.eq) goto loc_8235EF7C;
	// cmpwi cr6,r31,614
	cr6.compare<int32_t>(r31.s32, 614, xer);
	// beq cr6,0x8235ef74
	if (cr6.eq) goto loc_8235EF74;
	// cmpwi cr6,r31,620
	cr6.compare<int32_t>(r31.s32, 620, xer);
	// bne cr6,0x8235efa8
	if (!cr6.eq) goto loc_8235EFA8;
	// lwz r4,68(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 68);
	// b 0x8235efb0
	goto loc_8235EFB0;
loc_8235EF74:
	// lwz r4,32(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 32);
	// b 0x8235efb0
	goto loc_8235EFB0;
loc_8235EF7C:
	// lwz r4,64(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 64);
loc_8235EF80:
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263f450
	sub_8263F450(ctx, base);
	// b 0x8235efb8
	goto loc_8235EFB8;
loc_8235EF8C:
	// lwz r4,40(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 40);
	// b 0x8235efb0
	goto loc_8235EFB0;
loc_8235EF94:
	// lwz r4,52(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 52);
	// b 0x8235efb0
	goto loc_8235EFB0;
loc_8235EF9C:
	// lwz r4,60(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 60);
	// b 0x8235efb0
	goto loc_8235EFB0;
loc_8235EFA4:
	// lwz r4,36(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 36);
loc_8235EFA8:
	// cmpwi cr6,r31,612
	cr6.compare<int32_t>(r31.s32, 612, xer);
	// beq cr6,0x8235ef80
	if (cr6.eq) goto loc_8235EF80;
loc_8235EFB0:
	// lwz r3,9292(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9292);
	// bl 0x8263ee00
	sub_8263EE00(ctx, base);
loc_8235EFB8:
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8235efc8
	if (!cr0.eq) goto loc_8235EFC8;
	// li r3,-638
	ctx.r3.s64 = -638;
	// b 0x8235efec
	goto loc_8235EFEC;
loc_8235EFC8:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8235efe8
	if (cr6.eq) goto loc_8235EFE8;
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
loc_8235EFE8:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8235EFEC:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8236B0A8) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r31,-31964
	r31.s64 = -2094792704;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8236b100
	if (!cr0.eq) goto loc_8236B100;
loc_8236B0D8:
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
loc_8236B0EC:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
loc_8236B100:
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263ed98
	sub_8263ED98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x8236b0d8
	if (cr0.eq) goto loc_8236B0D8;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r3,9292(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9292);
	// bl 0x8263f008
	sub_8263F008(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x8236b144
	if (!cr0.eq) goto loc_8236B144;
	// li r31,-639
	r31.s64 = -639;
loc_8236B12C:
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
	// b 0x8236b0ec
	goto loc_8236B0EC;
loc_8236B144:
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8234bef0
	sub_8234BEF0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8236b1ac
	if (cr0.eq) goto loc_8236B1AC;
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x8236b174
	if (cr6.lt) goto loc_8236B174;
	// lwz r4,4(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 4);
	// b 0x8236b178
	goto loc_8236B178;
loc_8236B174:
	// addi r4,r31,4
	ctx.r4.s64 = r31.s64 + 4;
loc_8236B178:
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// addi r6,r1,128
	ctx.r6.s64 = ctx.r1.s64 + 128;
	// li r7,0
	ctx.r7.s64 = 0;
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82713c68
	sub_82713C68(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8236B1AC:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r31,0
	r31.s64 = 0;
	// b 0x8236b12c
	goto loc_8236B12C;
}

DEFINE_REX_FUNC(sub_82382700) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r11,r11,-7476
	r11.s64 = r11.s64 + -7476;
	// addi r3,r3,104
	ctx.r3.s64 = ctx.r3.s64 + 104;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r4,r4,104
	ctx.r4.s64 = ctx.r4.s64 + 104;
	// li r5,65
	ctx.r5.s64 = 65;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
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
	// lwz r11,16(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 16);
	// stw r11,16(r31)
	REX_STORE_U32(r31.u32 + 16, r11.u32);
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
	// lwz r11,60(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 60);
	// stw r11,60(r31)
	REX_STORE_U32(r31.u32 + 60, r11.u32);
	// lwz r11,64(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 64);
	// stw r11,64(r31)
	REX_STORE_U32(r31.u32 + 64, r11.u32);
	// lwz r11,68(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 68);
	// stw r11,68(r31)
	REX_STORE_U32(r31.u32 + 68, r11.u32);
	// lwz r11,72(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 72);
	// stw r11,72(r31)
	REX_STORE_U32(r31.u32 + 72, r11.u32);
	// lwz r11,76(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 76);
	// stw r11,76(r31)
	REX_STORE_U32(r31.u32 + 76, r11.u32);
	// lwz r11,80(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 80);
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// lwz r11,84(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 84);
	// stw r11,84(r31)
	REX_STORE_U32(r31.u32 + 84, r11.u32);
	// lwz r11,88(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 88);
	// stw r11,88(r31)
	REX_STORE_U32(r31.u32 + 88, r11.u32);
	// lwz r11,92(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 92);
	// stw r11,92(r31)
	REX_STORE_U32(r31.u32 + 92, r11.u32);
	// lwz r11,96(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 96);
	// stw r11,96(r31)
	REX_STORE_U32(r31.u32 + 96, r11.u32);
	// lwz r11,100(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 100);
	// stw r11,100(r31)
	REX_STORE_U32(r31.u32 + 100, r11.u32);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addi r3,r31,172
	ctx.r3.s64 = r31.s64 + 172;
	// addi r4,r30,172
	ctx.r4.s64 = r30.s64 + 172;
	// bl 0x8262c018
	sub_8262C018(ctx, base);
	// lwz r11,176(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 176);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,176(r31)
	REX_STORE_U32(r31.u32 + 176, r11.u32);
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

DEFINE_REX_FUNC(sub_8238E8D8) {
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
	// lbz r11,45(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 45);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// b 0x8238e928
	goto loc_8238E928;
loc_8238E8F8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x8238e8d8
	sub_8238E8D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r30,16
	ctx.r3.s64 = r30.s64 + 16;
	// lwz r31,0(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 0);
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lbz r11,45(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 45);
	// mr r30,r31
	r30.u64 = r31.u64;
loc_8238E928:
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x8238e8f8
	if (cr0.eq) goto loc_8238E8F8;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8239A400) {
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
	// addi r11,r4,1
	r11.s64 = ctx.r4.s64 + 1;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r26,r6
	r26.u64 = ctx.r6.u64;
	// mr r27,r4
	r27.u64 = ctx.r4.u64;
	// rlwinm r31,r11,1,0,30
	r31.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// b 0x8239a478
	goto loc_8239A478;
loc_8239A42C:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8239a44c
	if (cr6.eq) goto loc_8239A44C;
	// lwz r4,-4(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + -4);
	// bl 0x82397820
	sub_82397820(ctx, base);
	// b 0x8239a450
	goto loc_8239A450;
loc_8239A44C:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8239A450:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8239a45c
	if (cr0.eq) goto loc_8239A45C;
	// addi r31,r31,-1
	r31.s64 = r31.s64 + -1;
loc_8239A45C:
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r9,r31,1
	ctx.r9.s64 = r31.s64 + 1;
	// mr r30,r31
	r30.u64 = r31.u64;
	// rlwinm r31,r9,1,0,30
	r31.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwzx r10,r10,r29
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r29.u32);
	// stwx r10,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, ctx.r10.u32);
loc_8239A478:
	// cmpw cr6,r31,r28
	cr6.compare<int32_t>(r31.s32, r28.s32, xer);
	// blt cr6,0x8239a42c
	if (cr6.lt) goto loc_8239A42C;
	// bne cr6,0x8239a49c
	if (!cr6.eq) goto loc_8239A49C;
	// rlwinm r10,r28,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// addi r30,r28,-1
	r30.s64 = r28.s64 + -1;
	// lwz r10,-4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + -4);
	// stwx r10,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, ctx.r10.u32);
loc_8239A49C:
	// addi r11,r30,-1
	r11.s64 = r30.s64 + -1;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
	// addze r31,r11
	temp.s64 = r11.s64 + xer.ca;
	xer.ca = temp.u32 < r11.u32;
	r31.s64 = temp.s64;
	// b 0x8239a4f0
	goto loc_8239A4F0;
loc_8239A4AC:
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r28,r11,r29
	r28.u64 = REX_LOAD_U32(r11.u32 + r29.u32);
	// cmplwi r28,0
	cr0.compare<uint32_t>(r28.u32, 0, xer);
	// beq 0x8239a4cc
	if (cr0.eq) goto loc_8239A4CC;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82397820
	sub_82397820(ctx, base);
	// b 0x8239a4d0
	goto loc_8239A4D0;
loc_8239A4CC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8239A4D0:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8239a4f8
	if (cr0.eq) goto loc_8239A4F8;
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r31,-1
	ctx.r10.s64 = r31.s64 + -1;
	// mr r30,r31
	r30.u64 = r31.u64;
	// srawi r10,r10,1
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x1) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 1;
	// addze r31,r10
	temp.s64 = ctx.r10.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r10.u32;
	r31.s64 = temp.s64;
	// stwx r28,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, r28.u32);
loc_8239A4F0:
	// cmpw cr6,r27,r30
	cr6.compare<int32_t>(r27.s32, r30.s32, xer);
	// blt cr6,0x8239a4ac
	if (cr6.lt) goto loc_8239A4AC;
loc_8239A4F8:
	// rlwinm r11,r30,2,0,29
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r26,r11,r29
	REX_STORE_U32(r11.u32 + r29.u32, r26.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_823B1588) {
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
	PPCRegister f28{};
	PPCRegister f29{};
	PPCRegister f30{};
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
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b48
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,116(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 116);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r3,116
	ctx.r3.s64 = ctx.r3.s64 + 116;
	// lwz r11,96(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 96);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b1604
	if (cr0.eq) goto loc_823B1604;
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b1604
	if (cr6.eq) goto loc_823B1604;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823b1604
	if (cr0.eq) goto loc_823B1604;
	// lwz r3,520(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 520);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x823b1604
	if (cr6.eq) goto loc_823B1604;
	// bl 0x82279d10
	sub_82279D10(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x823b1608
	goto loc_823B1608;
loc_823B1604:
	// li r30,0
	r30.s64 = 0;
loc_823B1608:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne cr6,0x823b161c
	if (!cr6.eq) goto loc_823B161C;
	// bl 0x823b12a8
	sub_823B12A8(ctx, base);
	// b 0x823b170c
	goto loc_823B170C;
loc_823B161C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lfs f30,304(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 304);
	f30.f64 = double(temp.f32);
	// lfs f29,308(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 308);
	f29.f64 = double(temp.f32);
	// lfs f31,312(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 312);
	f31.f64 = double(temp.f32);
	// lwz r11,460(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 460);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,432(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 432);
	// mtctr r11
	ctr.u64 = r11.u64;
	// beq 0x823b1660
	if (cr0.eq) goto loc_823B1660;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// fsubs f0,f31,f1
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(f31.f64 - ctx.f1.f64));
	// b 0x823b16a4
	goto loc_823B16A4;
loc_823B1660:
	// lwz r10,1696(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 1696);
	// lfs f28,96(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 96);
	f28.f64 = double(temp.f32);
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lwz r10,1696(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 1696);
	// addi r11,r11,-680
	r11.s64 = r11.s64 + -680;
	// lfs f13,96(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-2480(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -2480);
	f0.f64 = double(temp.f32);
	// fmuls f0,f28,f0
	f0.f64 = double(float(f28.f64 * f0.f64));
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// blt cr6,0x823b169c
	if (cr6.lt) goto loc_823B169C;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r11,r11,-27328
	r11.s64 = r11.s64 + -27328;
	// lfs f0,1116(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 1116);
	f0.f64 = double(temp.f32);
	// b 0x823b16a0
	goto loc_823B16A0;
loc_823B169C:
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
loc_823B16A0:
	// fnmsubs f0,f13,f0,f31
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f0.f64, f31.f64)));
loc_823B16A4:
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// addi r11,r11,18672
	r11.s64 = r11.s64 + 18672;
	// li r9,16
	ctx.r9.s64 = 16;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// li r7,32
	ctx.r7.s64 = 32;
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f30,92(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r7
	ea = (r11.u32 + ctx.r7.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f29,108(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// stvx128 v63,r0,r6
	ea = (ctx.r6.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v63,r11,r31
	ea = (r11.u32 + r31.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stfs f0,124(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// stvx128 v63,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_823B170C:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b94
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

DEFINE_REX_FUNC(sub_823C9708) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// addi r4,r10,21156
	ctx.r4.s64 = ctx.r10.s64 + 21156;
	// lwz r31,8884(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 8884);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// addi r4,r31,448
	ctx.r4.s64 = r31.s64 + 448;
	// addi r5,r1,128
	ctx.r5.s64 = ctx.r1.s64 + 128;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r31,452(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 452);
	// bl 0x825d66b8
	sub_825D66B8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// subf r11,r11,r31
	r11.u64 = r31.u64 - r11.u64;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r31,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r31.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x823c9798
	if (cr0.eq) goto loc_823C9798;
	// lwz r11,256(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 256);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x823c9790
	if (!cr6.gt) goto loc_823C9790;
	// bl 0x823c9b58
	sub_823C9B58(ctx, base);
	// b 0x823c9830
	goto loc_823C9830;
loc_823C9790:
	// bl 0x823c9968
	sub_823C9968(ctx, base);
	// b 0x823c9830
	goto loc_823C9830;
loc_823C9798:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8396(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8396);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x823c97c4
	if (cr6.eq) goto loc_823C97C4;
	// addi r4,r11,296
	ctx.r4.s64 = r11.s64 + 296;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
loc_823C97C4:
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r4,r11,-25168
	ctx.r4.s64 = r11.s64 + -25168;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261cf38
	sub_8261CF38(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r5,r11,-25132
	ctx.r5.s64 = r11.s64 + -25132;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261ce48
	sub_8261CE48(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,236
	ctx.r3.s64 = r30.s64 + 236;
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
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x823c9b58
	sub_823C9B58(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_823C9830:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x825e14e0
	sub_825E14E0(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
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

DEFINE_REX_FUNC(sub_823F05E0) {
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
	// addi r11,r11,-11264
	r11.s64 = r11.s64 + -11264;
	// addi r10,r10,-11172
	ctx.r10.s64 = ctx.r10.s64 + -11172;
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
	// beq cr6,0x823f062c
	if (cr6.eq) goto loc_823F062C;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_823F062C:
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

DEFINE_REX_FUNC(sub_823F33F0) {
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
	// beq cr6,0x823f3440
	if (cr6.eq) goto loc_823F3440;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x823f3440
	if (cr0.eq) goto loc_823F3440;
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,24(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 24);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x823f3444
	goto loc_823F3444;
loc_823F3440:
	// li r3,0
	ctx.r3.s64 = 0;
loc_823F3444:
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

DEFINE_REX_FUNC(sub_823FBEC8) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-32
	ctx.r3.s64 = ctx.r3.s64 + -32;
	// b 0x823fa148
	sub_823FA148(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_823FBFF8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x8224da98
	sub_8224DA98(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// addi r11,r11,-8556
	r11.s64 = r11.s64 + -8556;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,-8536
	ctx.r10.s64 = ctx.r10.s64 + -8536;
	// addi r9,r9,-8520
	ctx.r9.s64 = ctx.r9.s64 + -8520;
	// addi r11,r8,-8428
	r11.s64 = ctx.r8.s64 + -8428;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// li r30,0
	r30.s64 = 0;
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// addi r3,r31,92
	ctx.r3.s64 = r31.s64 + 92;
	// stw r30,96(r31)
	REX_STORE_U32(r31.u32 + 96, r30.u32);
	// addi r4,r29,92
	ctx.r4.s64 = r29.s64 + 92;
	// stw r30,100(r31)
	REX_STORE_U32(r31.u32 + 100, r30.u32);
	// stw r30,104(r31)
	REX_STORE_U32(r31.u32 + 104, r30.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r28,r31,108
	r28.s64 = r31.s64 + 108;
	// addi r27,r11,-7840
	r27.s64 = r11.s64 + -7840;
	// addi r3,r28,12
	ctx.r3.s64 = r28.s64 + 12;
	// stw r27,108(r31)
	REX_STORE_U32(r31.u32 + 108, r27.u32);
	// addi r4,r29,120
	ctx.r4.s64 = r29.s64 + 120;
	// stw r30,124(r31)
	REX_STORE_U32(r31.u32 + 124, r30.u32);
	// stw r30,128(r31)
	REX_STORE_U32(r31.u32 + 128, r30.u32);
	// stw r30,132(r31)
	REX_STORE_U32(r31.u32 + 132, r30.u32);
	// bl 0x823fbc90
	sub_823FBC90(ctx, base);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r30,116(r31)
	REX_STORE_U32(r31.u32 + 116, r30.u32);
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// addi r8,r11,-7876
	ctx.r8.s64 = r11.s64 + -7876;
	// addi r11,r10,-8264
	r11.s64 = ctx.r10.s64 + -8264;
	// addi r10,r9,-8172
	ctx.r10.s64 = ctx.r9.s64 + -8172;
	// stw r8,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r8.u32);
	// stw r11,108(r31)
	REX_STORE_U32(r31.u32 + 108, r11.u32);
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r10,112(r31)
	REX_STORE_U32(r31.u32 + 112, ctx.r10.u32);
	// lis r10,-32233
	ctx.r10.s64 = -2112421888;
	// addi r7,r11,1504
	ctx.r7.s64 = r11.s64 + 1504;
	// stw r27,136(r31)
	REX_STORE_U32(r31.u32 + 136, r27.u32);
	// addi r6,r10,1596
	ctx.r6.s64 = ctx.r10.s64 + 1596;
	// addi r11,r31,136
	r11.s64 = r31.s64 + 136;
	// addi r10,r31,152
	ctx.r10.s64 = r31.s64 + 152;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// addi r11,r10,4
	r11.s64 = ctx.r10.s64 + 4;
	// addi r11,r31,168
	r11.s64 = r31.s64 + 168;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lis r5,-32233
	ctx.r5.s64 = -2112421888;
	// addi r4,r9,-1616
	ctx.r4.s64 = ctx.r9.s64 + -1616;
	// addi r5,r5,-1524
	ctx.r5.s64 = ctx.r5.s64 + -1524;
	// lwz r10,148(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 148);
	// addi r9,r28,4
	ctx.r9.s64 = r28.s64 + 4;
	// stw r10,148(r31)
	REX_STORE_U32(r31.u32 + 148, ctx.r10.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r30,144(r31)
	REX_STORE_U32(r31.u32 + 144, r30.u32);
	// stw r8,140(r31)
	REX_STORE_U32(r31.u32 + 140, ctx.r8.u32);
	// stw r7,136(r31)
	REX_STORE_U32(r31.u32 + 136, ctx.r7.u32);
	// stw r6,140(r31)
	REX_STORE_U32(r31.u32 + 140, ctx.r6.u32);
	// stw r27,152(r31)
	REX_STORE_U32(r31.u32 + 152, r27.u32);
	// lbz r11,164(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 164);
	// stb r11,164(r31)
	REX_STORE_U8(r31.u32 + 164, r11.u8);
	// stw r30,160(r31)
	REX_STORE_U32(r31.u32 + 160, r30.u32);
	// stw r8,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r8.u32);
	// stw r4,152(r31)
	REX_STORE_U32(r31.u32 + 152, ctx.r4.u32);
	// stw r5,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r5.u32);
	// stw r27,168(r31)
	REX_STORE_U32(r31.u32 + 168, r27.u32);
	// lbz r11,180(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 180);
	// stb r11,180(r31)
	REX_STORE_U8(r31.u32 + 180, r11.u8);
	// stw r30,176(r31)
	REX_STORE_U32(r31.u32 + 176, r30.u32);
	// stw r8,172(r31)
	REX_STORE_U32(r31.u32 + 172, ctx.r8.u32);
	// stw r4,168(r31)
	REX_STORE_U32(r31.u32 + 168, ctx.r4.u32);
	// stw r5,172(r31)
	REX_STORE_U32(r31.u32 + 172, ctx.r5.u32);
	// lwz r11,184(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 184);
	// stw r11,184(r31)
	REX_STORE_U32(r31.u32 + 184, r11.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82410500) {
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
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r4,r31,8
	ctx.r4.s64 = r31.s64 + 8;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r4,r31,12
	ctx.r4.s64 = r31.s64 + 12;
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

DEFINE_REX_FUNC(sub_82416190) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-8
	ctx.r3.s64 = ctx.r3.s64 + -8;
	// b 0x82411200
	sub_82411200(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82416A70) {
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
	// addi r31,r11,2600
	r31.s64 = r11.s64 + 2600;
	// lwz r11,2596(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 2596);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82416abc
	if (!cr0.eq) goto loc_82416ABC;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,2596(r10)
	REX_STORE_U32(ctx.r10.u32 + 2596, r11.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r9,-1532
	ctx.r4.s64 = ctx.r9.s64 + -1532;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// addi r3,r11,-12656
	ctx.r3.s64 = r11.s64 + -12656;
	// bl 0x82a91380
	sub_82A91380(ctx, base);
loc_82416ABC:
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

DEFINE_REX_FUNC(sub_8241BB40) {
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
	// stwu r1,-192(r1)
	ea = -192 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,1644
	ctx.r4.s64 = r11.s64 + 1644;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,1664
	ctx.r4.s64 = r11.s64 + 1664;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r8,4
	ctx.r8.s64 = 4;
	// li r7,14
	ctx.r7.s64 = 14;
	// li r6,3
	ctx.r6.s64 = 3;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x825e1308
	sub_825E1308(ctx, base);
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// lis r8,-32231
	ctx.r8.s64 = -2112290816;
	// addi r11,r11,1728
	r11.s64 = r11.s64 + 1728;
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// lis r9,-32231
	ctx.r9.s64 = -2112290816;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,1760
	ctx.r10.s64 = ctx.r10.s64 + 1760;
	// addi r9,r9,1776
	ctx.r9.s64 = ctx.r9.s64 + 1776;
	// addi r11,r8,1868
	r11.s64 = ctx.r8.s64 + 1868;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// lis r10,-32231
	ctx.r10.s64 = -2112290816;
	// stw r11,32(r31)
	REX_STORE_U32(r31.u32 + 32, r11.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r10,1692
	ctx.r4.s64 = ctx.r10.s64 + 1692;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x8224df28
	sub_8224DF28(ctx, base);
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x8228a048
	sub_8228A048(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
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
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82427AA0) {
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
	// addi r31,r11,7432
	r31.s64 = r11.s64 + 7432;
	// lwz r11,8816(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8816);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82427ad8
	if (!cr0.eq) goto loc_82427AD8;
	// ori r11,r11,1
	r11.u64 = r11.u64 | 1;
	// stw r11,8816(r10)
	REX_STORE_U32(ctx.r10.u32 + 8816, r11.u32);
	// bl 0x823c8e98
	sub_823C8E98(ctx, base);
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
loc_82427AD8:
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

DEFINE_REX_FUNC(sub_8242E870) {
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,8392(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8392);
	// lwz r30,300(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 300);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8242e8fc
	if (cr0.eq) goto loc_8242E8FC;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x8242e8fc
	if (cr6.eq) goto loc_8242E8FC;
	// lwz r11,624(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 624);
	// addi r3,r31,624
	ctx.r3.s64 = r31.s64 + 624;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,640(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 640);
	// addi r3,r31,640
	ctx.r3.s64 = r31.s64 + 640;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r4,53
	ctx.r4.s64 = 53;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x822c1780
	sub_822C1780(ctx, base);
	// bl 0x826cb828
	sub_826CB828(ctx, base);
	// bl 0x826cb7a8
	sub_826CB7A8(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x827160c0
	sub_827160C0(ctx, base);
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x8242e900
	goto loc_8242E900;
loc_8242E8FC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8242E900:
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

DEFINE_REX_FUNC(sub_82438CA0) {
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
	// beq 0x82438cdc
	if (cr0.eq) goto loc_82438CDC;
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// lis r11,-32231
	r11.s64 = -2112290816;
	// addi r9,r11,15860
	ctx.r9.s64 = r11.s64 + 15860;
	// lwz r11,9040(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 9040);
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,9040(r10)
	REX_STORE_U32(ctx.r10.u32 + 9040, r11.u32);
	// b 0x82438ce0
	goto loc_82438CE0;
loc_82438CDC:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82438CE0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_824405F0) {
	REX_FUNC_PROLOGUE();
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x8243f5c8
	sub_8243F5C8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_82440BA8) {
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
	// addi r27,r3,12
	r27.s64 = ctx.r3.s64 + 12;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82402010
	sub_82402010(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r30,0
	r30.s64 = 0;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi. r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82440c24
	if (cr0.eq) goto loc_82440C24;
	// li r29,0
	r29.s64 = 0;
loc_82440BE4:
	// lwzx r3,r29,r11
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82440c04
	if (cr0.eq) goto loc_82440C04;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x825900d0
	sub_825900D0(ctx, base);
loc_82440C04:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// subf r10,r11,r10
	ctx.r10.u64 = ctx.r10.u64 - r11.u64;
	// srawi r10,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	ctx.r10.s64 = ctx.r10.s32 >> 2;
	// cmplw cr6,r30,r10
	cr6.compare<uint32_t>(r30.u32, ctx.r10.u32, xer);
	// blt cr6,0x82440be4
	if (cr6.lt) goto loc_82440BE4;
loc_82440C24:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8244C288) {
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
	// stwu r1,-176(r1)
	ea = -176 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,96(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r26,r4
	r26.u64 = ctx.r4.u64;
	// addi r28,r11,576
	r28.s64 = r11.s64 + 576;
	// li r27,0
	r27.s64 = 0;
	// lwz r11,584(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 584);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8244c2c0
	if (!cr6.eq) goto loc_8244C2C0;
	// li r30,0
	r30.s64 = 0;
	// addi r11,r28,12
	r11.s64 = r28.s64 + 12;
	// b 0x8244c2d0
	goto loc_8244C2D0;
loc_8244C2C0:
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// li r30,1
	r30.s64 = 1;
	// lwz r27,4(r11)
	r27.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r27,8
	r11.s64 = r27.s64 + 8;
loc_8244C2D0:
	// li r29,0
	r29.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r29,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// stw r4,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r4.u32);
	// stw r10,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r10.u32);
	// b 0x8244c3b8
	goto loc_8244C3B8;
loc_8244C2EC:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8244c398
	if (cr6.eq) goto loc_8244C398;
	// lbz r10,2(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 2);
	// cmplwi cr6,r10,25
	cr6.compare<uint32_t>(ctx.r10.u32, 25, xer);
	// bne cr6,0x8244c398
	if (!cr6.eq) goto loc_8244C398;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8244c330
	if (cr6.eq) goto loc_8244C330;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// subf r9,r8,r9
	ctx.r9.u64 = ctx.r9.u64 - ctx.r8.u64;
	// srawi. r9,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 2;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x8244c330
	if (cr0.eq) goto loc_8244C330;
	// rotlwi r10,r8,0
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r8.u32, 0);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8244c334
	goto loc_8244C334;
loc_8244C330:
	// li r10,0
	ctx.r10.s64 = 0;
loc_8244C334:
	// cmplw cr6,r10,r26
	cr6.compare<uint32_t>(ctx.r10.u32, r26.u32, xer);
	// bne cr6,0x8244c398
	if (!cr6.eq) goto loc_8244C398;
	// lhz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U16(r11.u32 + 0);
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// sth r10,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, ctx.r10.u16);
	// bne cr6,0x8244c354
	if (!cr6.eq) goto loc_8244C354;
	// li r11,0
	r11.s64 = 0;
	// b 0x8244c360
	goto loc_8244C360;
loc_8244C354:
	// lwz r11,108(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// subf r11,r29,r11
	r11.u64 = r11.u64 - r29.u64;
	// srawi r11,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r11.s64 = r11.s32 >> 1;
loc_8244C360:
	// subf r9,r29,r4
	ctx.r9.u64 = ctx.r4.u64 - r29.u64;
	// srawi r9,r9,1
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x1) != 0);
	ctx.r9.s64 = ctx.r9.s32 >> 1;
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bge cr6,0x8244c380
	if (!cr6.lt) goto loc_8244C380;
	// sth r10,0(r4)
	REX_STORE_U16(ctx.r4.u32 + 0, ctx.r10.u16);
	// addi r4,r4,2
	ctx.r4.s64 = ctx.r4.s64 + 2;
	// stw r4,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r4.u32);
	// b 0x8244c398
	goto loc_8244C398;
loc_8244C380:
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x822823f8
	sub_822823F8(ctx, base);
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r29,100(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
loc_8244C398:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8244c3b4
	if (cr6.eq) goto loc_8244C3B4;
	// lwz r11,4(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// bne cr6,0x8244c400
	if (!cr6.eq) goto loc_8244C400;
	// li r30,0
	r30.s64 = 0;
loc_8244C3B4:
	// addi r11,r28,12
	r11.s64 = r28.s64 + 12;
loc_8244C3B8:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// clrlwi. r31,r30,24
	r31.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x8244c2ec
	if (!cr0.eq) goto loc_8244C2EC;
	// subf r11,r29,r4
	r11.u64 = ctx.r4.u64 - r29.u64;
	// srawi. r31,r11,1
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x1) != 0);
	r31.s64 = r11.s32 >> 1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x8244c3e8
	if (cr0.eq) goto loc_8244C3E8;
	// addi r30,r29,-2
	r30.s64 = r29.s64 + -2;
loc_8244C3D4:
	// lhzu r4,2(r30)
	ea = 2 + r30.u32;
	ctx.r4.u64 = REX_LOAD_U16(ea);
	r30.u32 = ea;
	// lwz r3,96(r25)
	ctx.r3.u64 = REX_LOAD_U32(r25.u32 + 96);
	// bl 0x8245ab68
	sub_8245AB68(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x8244c3d4
	if (!cr0.eq) goto loc_8244C3D4;
loc_8244C3E8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x8244c3f8
	if (cr6.eq) goto loc_8244C3F8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8244C3F8:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f5c
	return;
loc_8244C400:
	// lwz r27,4(r27)
	r27.u64 = REX_LOAD_U32(r27.u32 + 4);
	// addi r11,r27,8
	r11.s64 = r27.s64 + 8;
	// b 0x8244c3b8
	goto loc_8244C3B8;
}

DEFINE_REX_FUNC(sub_8245EDC0) {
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
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r11,r11,22364
	r11.s64 = r11.s64 + 22364;
	// addi r31,r3,8
	r31.s64 = ctx.r3.s64 + 8;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r30,0(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x8245ee14
	goto loc_8245EE14;
loc_8245EDEC:
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8245ee0c
	if (cr6.eq) goto loc_8245EE0C;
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
loc_8245EE0C:
	// lwz r30,0(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
loc_8245EE14:
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x8245edec
	if (!cr6.eq) goto loc_8245EDEC;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// stw r28,8(r31)
	REX_STORE_U32(r31.u32 + 8, r28.u32);
	// beq cr6,0x8245ee5c
	if (cr6.eq) goto loc_8245EE5C;
loc_8245EE44:
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x8245ee44
	if (!cr6.eq) goto loc_8245EE44;
loc_8245EE5C:
	// addi r30,r29,24
	r30.s64 = r29.s64 + 24;
	// addi r29,r30,16
	r29.s64 = r30.s64 + 16;
	// lwz r3,20(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8245ee74
	if (cr6.eq) goto loc_8245EE74;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8245EE74:
	// stw r28,4(r29)
	REX_STORE_U32(r29.u32 + 4, r28.u32);
	// addi r3,r30,4
	ctx.r3.s64 = r30.s64 + 4;
	// stw r28,8(r29)
	REX_STORE_U32(r29.u32 + 8, r28.u32);
	// stw r28,12(r29)
	REX_STORE_U32(r29.u32 + 12, r28.u32);
	// bl 0x825fdae8
	sub_825FDAE8(ctx, base);
	// lwz r3,8(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 8);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r28,8(r30)
	REX_STORE_U32(r30.u32 + 8, r28.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r11)
	REX_STORE_U32(r11.u32 + 0, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r11,4(r11)
	REX_STORE_U32(r11.u32 + 4, r11.u32);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// stw r28,8(r31)
	REX_STORE_U32(r31.u32 + 8, r28.u32);
	// beq cr6,0x8245eed0
	if (cr6.eq) goto loc_8245EED0;
loc_8245EEB8:
	// lwz r30,0(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// bne cr6,0x8245eeb8
	if (!cr6.eq) goto loc_8245EEB8;
loc_8245EED0:
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// stw r28,4(r31)
	REX_STORE_U32(r31.u32 + 4, r28.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8246FFE8) {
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
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// mr r19,r5
	r19.u64 = ctx.r5.u64;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82470778
	if (cr6.eq) goto loc_82470778;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82470778
	if (cr6.eq) goto loc_82470778;
	// lwz r17,4(r4)
	r17.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// cmplwi cr6,r17,0
	cr6.compare<uint32_t>(r17.u32, 0, xer);
	// beq cr6,0x82470778
	if (cr6.eq) goto loc_82470778;
	// lwz r11,16(r17)
	r11.u64 = REX_LOAD_U32(r17.u32 + 16);
	// li r18,-1
	r18.s64 = -1;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82470048
	if (cr6.eq) goto loc_82470048;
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
	// beq 0x82470048
	if (cr0.eq) goto loc_82470048;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r31,0(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x8247004c
	goto loc_8247004C;
loc_82470048:
	// mr r31,r18
	r31.u64 = r18.u64;
loc_8247004C:
	// lwz r11,4(r17)
	r11.u64 = REX_LOAD_U32(r17.u32 + 4);
	// li r27,0
	r27.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8247007c
	if (cr6.eq) goto loc_8247007C;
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
	// beq 0x8247007c
	if (cr0.eq) goto loc_8247007C;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// lwz r22,0(r11)
	r22.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x82470080
	goto loc_82470080;
loc_8247007C:
	// mr r22,r27
	r22.u64 = r27.u64;
loc_82470080:
	// lwz r11,0(r19)
	r11.u64 = REX_LOAD_U32(r19.u32 + 0);
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// beq 0x82470778
	if (cr0.eq) goto loc_82470778;
	// lwz r11,1696(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 1696);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824700b4
	if (cr6.eq) goto loc_824700B4;
	// lhz r3,88(r11)
	ctx.r3.u64 = REX_LOAD_U16(r11.u32 + 88);
	// bl 0x823b7110
	sub_823B7110(ctx, base);
loc_824700B4:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82470778
	if (cr0.eq) goto loc_82470778;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r26,2304
	ctx.r3.s64 = r26.s64 + 2304;
	// bl 0x8252f610
	sub_8252F610(ctx, base);
	// lwz r11,16(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 16);
	// mr r24,r27
	r24.u64 = r27.u64;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// beq cr6,0x824700e4
	if (cr6.eq) goto loc_824700E4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82285ea8
	sub_82285EA8(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
loc_824700E4:
	// lwz r11,2916(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 2916);
	// li r28,28
	r28.s64 = 28;
	// lwz r10,2912(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 2912);
	// mr r20,r27
	r20.u64 = r27.u64;
	// addi r31,r26,2908
	r31.s64 = r26.s64 + 2908;
	// stw r27,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r27.u32);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// mr r30,r27
	r30.u64 = r27.u64;
	// divw. r11,r11,r28
	r11.u64 = uint32_t((r28.s32 && !(r11.s32 == INT32_MIN && r28.s32 == -1)) ? r11.s32 / r28.s32 : 0);
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82470148
	if (cr0.eq) goto loc_82470148;
	// mr r29,r27
	r29.u64 = r27.u64;
loc_82470110:
	// lwz r11,2912(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 2912);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// add r5,r11,r29
	ctx.r5.u64 = r11.u64 + r29.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x823a50f8
	sub_823A50F8(ctx, base);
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
	// divw r11,r11,r28
	r11.u64 = uint32_t((r28.s32 && !(r11.s32 == INT32_MIN && r28.s32 == -1)) ? r11.s32 / r28.s32 : 0);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// blt cr6,0x82470110
	if (cr6.lt) goto loc_82470110;
loc_82470148:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822a2750
	sub_822A2750(ctx, base);
	// li r23,1
	r23.s64 = 1;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// bne cr6,0x8247042c
	if (!cr6.eq) goto loc_8247042C;
	// lwz r11,2768(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 2768);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r25,r23
	r25.u64 = r23.u64;
	// addi r3,r11,36
	ctx.r3.s64 = r11.s64 + 36;
	// bl 0x82457f28
	sub_82457F28(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82470778
	if (cr0.eq) goto loc_82470778;
	// lis r30,-31964
	r30.s64 = -2094792704;
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// lwz r11,9308(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82470778
	if (cr6.eq) goto loc_82470778;
	// lis r5,-26640
	ctx.r5.s64 = -1745879040;
	// lhz r4,756(r3)
	ctx.r4.u64 = REX_LOAD_U16(ctx.r3.u32 + 756);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// ori r5,r5,35009
	ctx.r5.u64 = ctx.r5.u64 | 35009;
	// li r3,6
	ctx.r3.s64 = 6;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x824701bc
	if (!cr6.eq) goto loc_824701BC;
	// mr r25,r27
	r25.u64 = r27.u64;
	// b 0x824701c4
	goto loc_824701C4;
loc_824701BC:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x82470778
	if (!cr6.eq) goto loc_82470778;
loc_824701C4:
	// mr r28,r27
	r28.u64 = r27.u64;
	// stw r27,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r27.u32);
	// mr r29,r27
	r29.u64 = r27.u64;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x82470360
	if (cr6.eq) goto loc_82470360;
	// lwz r11,592(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 592);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82470200
	if (cr6.eq) goto loc_82470200;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82470200
	if (cr6.eq) goto loc_82470200;
	// lbz r11,2(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 2);
	// cmplwi cr6,r11,32
	cr6.compare<uint32_t>(r11.u32, 32, xer);
	// bne cr6,0x8247035c
	if (!cr6.eq) goto loc_8247035C;
loc_82470200:
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r24,116
	ctx.r3.s64 = r24.s64 + 116;
	// bl 0x82453be8
	sub_82453BE8(ctx, base);
	// clrlwi. r31,r3,24
	r31.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82470350
	if (!cr0.eq) goto loc_82470350;
	// lwz r11,356(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 356);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82470228
	if (cr6.eq) goto loc_82470228;
	// lwz r4,324(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 324);
	// b 0x8247022c
	goto loc_8247022C;
loc_82470228:
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
loc_8247022C:
	// lis r5,-5743
	ctx.r5.s64 = -376373248;
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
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
	// lwz r11,88(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// beq cr6,0x82470254
	if (cr6.eq) goto loc_82470254;
	// li r11,-1
	r11.s64 = -1;
loc_82470254:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82470350
	if (cr6.eq) goto loc_82470350;
	// lwz r31,1696(r24)
	r31.u64 = REX_LOAD_U32(r24.u32 + 1696);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82470360
	if (cr6.eq) goto loc_82470360;
	// lwz r11,9308(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 9308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82470360
	if (cr6.eq) goto loc_82470360;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r11,8396(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8396);
	// lbz r11,152(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 152);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x82470290
	if (!cr0.eq) goto loc_82470290;
	// mr r28,r27
	r28.u64 = r27.u64;
	// b 0x824702d0
	goto loc_824702D0;
loc_82470290:
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lis r5,-9060
	ctx.r5.s64 = -593756160;
	// addi r6,r1,192
	ctx.r6.s64 = ctx.r1.s64 + 192;
	// lhz r4,88(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 88);
	// ori r5,r5,37517
	ctx.r5.u64 = ctx.r5.u64 | 37517;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8263fc70
	sub_8263FC70(ctx, base);
	// lwz r11,212(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824702c0
	if (cr6.eq) goto loc_824702C0;
	// mr r28,r23
	r28.u64 = r23.u64;
loc_824702C0:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_824702D0:
	// lwz r11,1696(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 1696);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824702e8
	if (cr6.eq) goto loc_824702E8;
	// lhz r3,88(r11)
	ctx.r3.u64 = REX_LOAD_U16(r11.u32 + 88);
	// bl 0x823b7110
	sub_823B7110(ctx, base);
loc_824702E8:
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82470360
	if (!cr0.eq) goto loc_82470360;
	// lis r5,-30140
	ctx.r5.s64 = -1975255040;
	// lhz r4,88(r31)
	ctx.r4.u64 = REX_LOAD_U16(r31.u32 + 88);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// ori r5,r5,11006
	ctx.r5.u64 = ctx.r5.u64 | 11006;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8263fd30
	sub_8263FD30(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// bne cr6,0x82470340
	if (!cr6.eq) goto loc_82470340;
	// stw r23,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r23.u32);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x823c1568
	sub_823C1568(ctx, base);
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bgt cr6,0x82470360
	if (cr6.gt) goto loc_82470360;
	// mr r20,r23
	r20.u64 = r23.u64;
	// stw r23,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r23.u32);
	// b 0x82470360
	goto loc_82470360;
loc_82470340:
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bge cr6,0x82470360
	if (!cr6.lt) goto loc_82470360;
	// stw r23,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r23.u32);
	// b 0x8247035c
	goto loc_8247035C;
loc_82470350:
	// addic r11,r31,-1
	xer.ca = r31.u32 > 0;
	r11.s64 = r31.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r24,r11,r24
	r24.u64 = r11.u64 & r24.u64;
loc_8247035C:
	// mr r29,r23
	r29.u64 = r23.u64;
loc_82470360:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82470440
	if (!cr0.eq) goto loc_82470440;
	// lwz r11,2644(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 2644);
	// stw r27,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r27.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82470388
	if (cr6.eq) goto loc_82470388;
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// bne cr6,0x82470388
	if (!cr6.eq) goto loc_82470388;
	// lwz r11,88(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 88);
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
loc_82470388:
	// clrlwi r11,r28,24
	r11.u64 = r28.u32 & 0xFF;
	// stw r27,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r27.u32);
	// stw r27,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r27.u32);
	// clrlwi r10,r25,24
	ctx.r10.u64 = r25.u32 & 0xFF;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// addi r4,r1,92
	ctx.r4.s64 = ctx.r1.s64 + 92;
	// stw r27,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r27.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// stw r27,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r27.u32);
	// stw r27,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r27.u32);
	// stw r27,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r27.u32);
	// stw r27,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r27.u32);
	// stw r27,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r27.u32);
	// stw r27,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r27.u32);
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x822978e8
	sub_822978E8(ctx, base);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// addi r3,r21,104
	ctx.r3.s64 = r21.s64 + 104;
	// bl 0x82655538
	sub_82655538(ctx, base);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// b 0x82470440
	goto loc_82470440;
loc_8247042C:
	// cmpwi cr6,r22,19
	cr6.compare<int32_t>(r22.s32, 19, xer);
	// blt cr6,0x82470440
	if (cr6.lt) goto loc_82470440;
	// cmpwi cr6,r22,23
	cr6.compare<int32_t>(r22.s32, 23, xer);
	// bgt cr6,0x82470440
	if (cr6.gt) goto loc_82470440;
	// addi r20,r22,-18
	r20.s64 = r22.s64 + -18;
loc_82470440:
	// lis r11,-32234
	r11.s64 = -2112487424;
	// addi r29,r26,1596
	r29.s64 = r26.s64 + 1596;
	// addi r28,r11,-3140
	r28.s64 = r11.s64 + -3140;
	// lwz r11,1608(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 1608);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82470460
	if (cr6.eq) goto loc_82470460;
	// lfs f0,0(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,20(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
loc_82470460:
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x824705c4
	if (cr6.eq) goto loc_824705C4;
	// li r3,124
	ctx.r3.s64 = 124;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82470488
	if (cr0.eq) goto loc_82470488;
	// li r4,7
	ctx.r4.s64 = 7;
	// bl 0x8252a5e8
	sub_8252A5E8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x8247048c
	goto loc_8247048C;
loc_82470488:
	// mr r31,r27
	r31.u64 = r27.u64;
loc_8247048C:
	// li r11,6
	r11.s64 = 6;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// lwz r4,16(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 16);
	// bl 0x82453188
	sub_82453188(ctx, base);
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// beq cr6,0x824704c0
	if (cr6.eq) goto loc_824704C0;
	// mr r5,r22
	ctx.r5.u64 = r22.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x824704cc
	goto loc_824704CC;
loc_824704C0:
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
loc_824704CC:
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// beq cr6,0x824704f0
	if (cr6.eq) goto loc_824704F0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,3
	ctx.r4.s64 = 3;
	// addi r3,r31,84
	ctx.r3.s64 = r31.s64 + 84;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
loc_824704F0:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r24,116
	ctx.r3.s64 = r24.s64 + 116;
	// bl 0x824537e8
	sub_824537E8(ctx, base);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x823a5090
	sub_823A5090(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x824705b4
	if (cr0.eq) goto loc_824705B4;
	// li r3,32
	ctx.r3.s64 = 32;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82470558
	if (cr0.eq) goto loc_82470558;
	// lis r11,-32230
	r11.s64 = -2112225280;
	// stw r27,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r27.u32);
	// stw r27,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r27.u32);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r11,r11,-12804
	r11.s64 = r11.s64 + -12804;
	// stw r27,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r27.u32);
	// stw r27,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, r27.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r27,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r27.u32);
	// stw r27,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r27.u32);
	// stw r27,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, r27.u32);
	// b 0x8247055c
	goto loc_8247055C;
loc_82470558:
	// mr r31,r27
	r31.u64 = r27.u64;
loc_8247055C:
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fe50
	sub_8251FE50(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fbb0
	sub_8251FBB0(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8251fd10
	sub_8251FD10(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r19
	ctx.r3.u64 = r19.u64;
	// bl 0x8245a880
	sub_8245A880(ctx, base);
	// addi r5,r1,160
	ctx.r5.s64 = ctx.r1.s64 + 160;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x8251fe50
	sub_8251FE50(ctx, base);
loc_824705B4:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_824705C4:
	// li r30,107
	r30.s64 = 107;
	// cmpwi cr6,r22,0
	cr6.compare<int32_t>(r22.s32, 0, xer);
	// beq cr6,0x824705e4
	if (cr6.eq) goto loc_824705E4;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r22
	ctx.r3.u64 = r22.u64;
	// bl 0x8251e950
	sub_8251E950(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_824705E4:
	// mr r31,r27
	r31.u64 = r27.u64;
	// cmplwi cr6,r24,0
	cr6.compare<uint32_t>(r24.u32, 0, xer);
	// beq cr6,0x824706e4
	if (cr6.eq) goto loc_824706E4;
	// li r3,64
	ctx.r3.s64 = 64;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82470648
	if (cr0.eq) goto loc_82470648;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// stw r18,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r18.u32);
	// stb r27,4(r3)
	REX_STORE_U8(ctx.r3.u32 + 4, r27.u8);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r27,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r27.u32);
	// stw r27,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, r27.u32);
	// stb r27,16(r3)
	REX_STORE_U8(ctx.r3.u32 + 16, r27.u8);
	// lfs f0,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,20(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// stfs f0,32(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 32, temp.u32);
	// stfs f0,36(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 36, temp.u32);
	// stfs f0,40(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 40, temp.u32);
	// stb r27,48(r3)
	REX_STORE_U8(ctx.r3.u32 + 48, r27.u8);
	// stfs f0,56(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 56, temp.u32);
	// stb r27,49(r3)
	REX_STORE_U8(ctx.r3.u32 + 49, r27.u8);
	// stw r27,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, r27.u32);
	// b 0x8247064c
	goto loc_8247064C;
loc_82470648:
	// mr r31,r27
	r31.u64 = r27.u64;
loc_8247064C:
	// stb r23,4(r31)
	REX_STORE_U8(r31.u32 + 4, r23.u8);
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// lwz r11,16(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 16);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// lwz r11,16(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 16);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// ble cr6,0x82470688
	if (!cr6.gt) goto loc_82470688;
	// lwz r11,1696(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 1696);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x824706b0
	if (cr6.eq) goto loc_824706B0;
	// addi r10,r20,117
	ctx.r10.s64 = r20.s64 + 117;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// lhz r11,88(r11)
	r11.u64 = REX_LOAD_U16(r11.u32 + 88);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// b 0x824706b0
	goto loc_824706B0;
loc_82470688:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x823d0480
	sub_823D0480(ctx, base);
	// lfs f0,2360(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 2360);
	f0.f64 = double(temp.f32);
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lis r11,-31964
	r11.s64 = -2094792704;
	// lfs f0,-4152(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4152);
	f0.f64 = double(temp.f32);
	// stfs f0,56(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 56, temp.u32);
	// fneg f0,f13
	f0.u64 = ctx.f13.u64 ^ 0x8000000000000000;
	// stfs f0,20(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 20, temp.u32);
loc_824706B0:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// li r4,118
	ctx.r4.s64 = 118;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x824706c4
	if (cr6.eq) goto loc_824706C4;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
loc_824706C4:
	// lwz r11,1696(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 1696);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// lwz r6,16(r26)
	ctx.r6.u64 = REX_LOAD_U32(r26.u32 + 16);
	// lhz r5,88(r11)
	ctx.r5.u64 = REX_LOAD_U16(r11.u32 + 88);
	// bl 0x824f21e8
	sub_824F21E8(ctx, base);
	// lbz r11,191(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 191);
	// ori r11,r11,128
	r11.u64 = r11.u64 | 128;
	// stb r11,191(r26)
	REX_STORE_U8(r26.u32 + 191, r11.u8);
loc_824706E4:
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x824842f8
	sub_824842F8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82470710
	if (cr6.eq) goto loc_82470710;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_82470710:
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// beq cr6,0x82470770
	if (cr6.eq) goto loc_82470770;
	// lwz r11,16(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 16);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// stw r11,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r11.u32);
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// addi r3,r11,628
	ctx.r3.s64 = r11.s64 + 628;
	// bl 0x823c67e0
	sub_823C67E0(ctx, base);
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// beq cr6,0x82470770
	if (cr6.eq) goto loc_82470770;
	// lwz r10,16(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 16);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r11,8392(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8392);
	// stw r10,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r10.u32);
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// lwz r11,100(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 100);
	// addi r3,r11,68
	ctx.r3.s64 = r11.s64 + 68;
	// lwz r4,72(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 72);
	// bl 0x82339058
	sub_82339058(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r17
	ctx.r3.u64 = r17.u64;
	// bl 0x8251fd10
	sub_8251FD10(ctx, base);
loc_82470770:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// b 0x8247077c
	goto loc_8247077C;
loc_82470778:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8247077C:
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a90f3c
	return;
}

DEFINE_REX_FUNC(sub_824D50C0) {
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
	// lbz r10,33(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 33);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x824d512c
	if (!cr0.eq) goto loc_824D512C;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
loc_824D50FC:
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
	// beq 0x824d511c
	if (cr0.eq) goto loc_824D511C;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// b 0x824d5120
	goto loc_824D5120;
loc_824D511C:
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_824D5120:
	// lbz r9,33(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 33);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x824d50fc
	if (cr0.eq) goto loc_824D50FC;
loc_824D512C:
	// clrlwi. r11,r8,24
	r11.u64 = ctx.r8.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// beq 0x824d51e8
	if (cr0.eq) goto loc_824D51E8;
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bne cr6,0x824d5168
	if (!cr6.eq) goto loc_824D5168;
	// li r5,1
	ctx.r5.s64 = 1;
loc_824D514C:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824d52f0
	sub_824D52F0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stb r30,4(r31)
	REX_STORE_U8(r31.u32 + 4, r30.u8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x824d520c
	goto loc_824D520C;
loc_824D5168:
	// lbz r11,33(r6)
	r11.u64 = REX_LOAD_U8(ctx.r6.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x824d517c
	if (cr0.eq) goto loc_824D517C;
	// lwz r10,8(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
	// b 0x824d51e8
	goto loc_824D51E8;
loc_824D517C:
	// lwz r9,0(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// lbz r11,33(r9)
	r11.u64 = REX_LOAD_U8(ctx.r9.u32 + 33);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x824d51b0
	if (!cr0.eq) goto loc_824D51B0;
	// lwz r11,8(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// b 0x824d51a0
	goto loc_824D51A0;
loc_824D5198:
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
loc_824D51A0:
	// lbz r9,33(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 33);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x824d5198
	if (cr0.eq) goto loc_824D5198;
	// b 0x824d51e8
	goto loc_824D51E8;
loc_824D51B0:
	// lwz r11,4(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// b 0x824d51cc
	goto loc_824D51CC;
loc_824D51B8:
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x824d51d8
	if (!cr6.eq) goto loc_824D51D8;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
loc_824D51CC:
	// lbz r9,33(r11)
	ctx.r9.u64 = REX_LOAD_U8(r11.u32 + 33);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// beq 0x824d51b8
	if (cr0.eq) goto loc_824D51B8;
loc_824D51D8:
	// lbz r9,33(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 33);
	// cmplwi r9,0
	cr0.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne 0x824d51e8
	if (!cr0.eq) goto loc_824D51E8;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
loc_824D51E8:
	// lwz r11,12(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,0(r7)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bge cr6,0x824d5200
	if (!cr6.lt) goto loc_824D5200;
	// mr r5,r8
	ctx.r5.u64 = ctx.r8.u64;
	// b 0x824d514c
	goto loc_824D514C;
loc_824D5200:
	// li r11,0
	r11.s64 = 0;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stb r11,4(r31)
	REX_STORE_U8(r31.u32 + 4, r11.u8);
loc_824D520C:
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

DEFINE_REX_FUNC(sub_824EF4F0) {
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
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f1c
	// stfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -40, f31.u64);
	// stwu r1,-368(r1)
	ea = -368 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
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
	// beq cr6,0x824ef634
	if (cr6.eq) goto loc_824EF634;
	// li r10,6
	ctx.r10.s64 = 6;
	// lis r9,-32234
	ctx.r9.s64 = -2112487424;
	// lis r8,-32233
	ctx.r8.s64 = -2112421888;
	// addi r11,r1,124
	r11.s64 = ctx.r1.s64 + 124;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// lis r10,-32232
	ctx.r10.s64 = -2112356352;
	// lfs f0,-3140(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3140);
	f0.f64 = double(temp.f32);
	// lfs f31,-27328(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -27328);
	f31.f64 = double(temp.f32);
	// addi r31,r10,27492
	r31.s64 = ctx.r10.s64 + 27492;
loc_824EF550:
	// stw r31,4(r11)
	REX_STORE_U32(r11.u32 + 4, r31.u32);
	// stfs f31,20(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// stfs f31,24(r11)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// stfs f0,28(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// stfsu f31,32(r11)
	ea = 32 + r11.u32;
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ea, temp.u32);
	r11.u32 = ea;
	// bdnz 0x824ef550
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824EF550;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// lwz r11,84(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 84);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r1,156
	r11.s64 = ctx.r1.s64 + 156;
loc_824EF584:
	// li r9,-12
	ctx.r9.s64 = -12;
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// lvx128 v63,r11,r9
	ea = (r11.u32 + ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,96(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x824ef5a8
	if (cr6.gt) goto loc_824EF5A8;
	// lfs f0,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// b 0x824ef5ac
	goto loc_824EF5AC;
loc_824EF5A8:
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
loc_824EF5AC:
	// stfs f0,80(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// lfs f0,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x824ef5c4
	if (cr6.gt) goto loc_824EF5C4;
	// lfs f0,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	f0.f64 = double(temp.f32);
	// b 0x824ef5c8
	goto loc_824EF5C8;
loc_824EF5C4:
	// lfs f0,4(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	f0.f64 = double(temp.f32);
loc_824EF5C8:
	// stfs f0,84(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// lfs f0,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// bgt cr6,0x824ef5e0
	if (cr6.gt) goto loc_824EF5E0;
	// lfs f0,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// b 0x824ef5e4
	goto loc_824EF5E4;
loc_824EF5E0:
	// lfs f0,8(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	f0.f64 = double(temp.f32);
loc_824EF5E4:
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// stfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lvx128 v62,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v62
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v62.f32)));
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,112(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	ctx.f13.f64 = double(temp.f32);
	// fadds f0,f13,f0
	f0.f64 = double(float(ctx.f13.f64 + f0.f64));
	// fcmpu cr6,f0,f31
	cr6.compare(f0.f64, f31.f64);
	// blt cr6,0x824ef644
	if (cr6.lt) goto loc_824EF644;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// addi r11,r11,32
	r11.s64 = r11.s64 + 32;
	// cmplwi cr6,r10,6
	cr6.compare<uint32_t>(ctx.r10.u32, 6, xer);
	// blt cr6,0x824ef584
	if (cr6.lt) goto loc_824EF584;
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r11,r1,320
	r11.s64 = ctx.r1.s64 + 320;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824EF62C:
	// stwu r31,-32(r11)
	ea = -32 + r11.u32;
	REX_STORE_U32(ea, r31.u32);
	r11.u32 = ea;
	// bdnz 0x824ef62c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824EF62C;
loc_824EF634:
	// li r3,0
	ctx.r3.s64 = 0;
loc_824EF638:
	// addi r1,r1,368
	ctx.r1.s64 = ctx.r1.s64 + 368;
	// lfd f31,-40(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -40);
	// b 0x82a90f6c
	return;
loc_824EF644:
	// li r10,6
	ctx.r10.s64 = 6;
	// addi r11,r1,320
	r11.s64 = ctx.r1.s64 + 320;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_824EF650:
	// stwu r31,-32(r11)
	ea = -32 + r11.u32;
	REX_STORE_U32(ea, r31.u32);
	r11.u32 = ea;
	// bdnz 0x824ef650
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_824EF650;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x824ef638
	goto loc_824EF638;
}

DEFINE_REX_FUNC(sub_82506CB0) {
	REX_FUNC_PROLOGUE();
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
	// stfs f1,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// li r7,1
	ctx.r7.s64 = 1;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r1,124
	ctx.r5.s64 = ctx.r1.s64 + 124;
	// li r4,20
	ctx.r4.s64 = 20;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x8250edc0
	sub_8250EDC0(ctx, base);
	// lfs f0,124(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 124);
	f0.f64 = double(temp.f32);
	// stfs f0,584(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 584, temp.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8250c150
	sub_8250C150(ctx, base);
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

DEFINE_REX_FUNC(sub_82510B40) {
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
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x8224da98
	sub_8224DA98(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// stw r31,92(r27)
	REX_STORE_U32(r27.u32 + 92, r31.u32);
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// addi r11,r11,-14664
	r11.s64 = r11.s64 + -14664;
	// lis r8,-32230
	ctx.r8.s64 = -2112225280;
	// lis r9,-32230
	ctx.r9.s64 = -2112225280;
	// stw r11,0(r27)
	REX_STORE_U32(r27.u32 + 0, r11.u32);
	// addi r10,r10,-14644
	ctx.r10.s64 = ctx.r10.s64 + -14644;
	// li r29,0
	r29.s64 = 0;
	// addi r9,r9,-14632
	ctx.r9.s64 = ctx.r9.s64 + -14632;
	// stw r10,8(r27)
	REX_STORE_U32(r27.u32 + 8, ctx.r10.u32);
	// addi r11,r8,-14540
	r11.s64 = ctx.r8.s64 + -14540;
	// stw r29,96(r27)
	REX_STORE_U32(r27.u32 + 96, r29.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
	// stw r9,28(r27)
	REX_STORE_U32(r27.u32 + 28, ctx.r9.u32);
	// stw r11,32(r27)
	REX_STORE_U32(r27.u32 + 32, r11.u32);
	// li r3,24
	ctx.r3.s64 = 24;
	// stw r29,104(r27)
	REX_STORE_U32(r27.u32 + 104, r29.u32);
	// addi r31,r27,124
	r31.s64 = r27.s64 + 124;
	// stw r29,108(r27)
	REX_STORE_U32(r27.u32 + 108, r29.u32);
	// stw r29,112(r27)
	REX_STORE_U32(r27.u32 + 112, r29.u32);
	// stw r10,116(r27)
	REX_STORE_U32(r27.u32 + 116, ctx.r10.u32);
	// stb r29,120(r27)
	REX_STORE_U8(r27.u32 + 120, r29.u8);
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510bc4
	if (cr0.eq) goto loc_82510BC4;
	// stw r29,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r29.u32);
loc_82510BC4:
	// addic. r11,r3,4
	xer.ca = ctx.r3.u32 > 4294967291;
	r11.s64 = ctx.r3.s64 + 4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82510bd0
	if (cr0.eq) goto loc_82510BD0;
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
loc_82510BD0:
	// addic. r11,r3,8
	xer.ca = ctx.r3.u32 > 4294967287;
	r11.s64 = ctx.r3.s64 + 8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82510bdc
	if (cr0.eq) goto loc_82510BDC;
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
loc_82510BDC:
	// li r30,1
	r30.s64 = 1;
	// stb r29,21(r3)
	REX_STORE_U8(ctx.r3.u32 + 21, r29.u8);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stb r30,20(r3)
	REX_STORE_U8(ctx.r3.u32 + 20, r30.u8);
	// mr r28,r29
	r28.u64 = r29.u64;
	// stw r3,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r3.u32);
	// stb r30,21(r3)
	REX_STORE_U8(ctx.r3.u32 + 21, r30.u8);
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
	// stw r29,12(r31)
	REX_STORE_U32(r31.u32 + 12, r29.u32);
	// stw r29,16(r31)
	REX_STORE_U32(r31.u32 + 16, r29.u32);
	// lwz r11,92(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 92);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x8251e4a0
	sub_8251E4A0(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82510c6c
	if (cr6.eq) goto loc_82510C6C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510c6c
	if (cr0.eq) goto loc_82510C6C;
	// lwz r11,752(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 752);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82510c6c
	if (!cr6.eq) goto loc_82510C6C;
	// lwz r11,768(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 768);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82510c6c
	if (!cr6.eq) goto loc_82510C6C;
	// mr r28,r30
	r28.u64 = r30.u64;
loc_82510C6C:
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510c94
	if (cr0.eq) goto loc_82510C94;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14784
	ctx.r10.s64 = ctx.r10.s64 + -14784;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510c98
	goto loc_82510C98;
loc_82510C94:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510C98:
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510cd8
	if (cr0.eq) goto loc_82510CD8;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14772
	ctx.r10.s64 = ctx.r10.s64 + -14772;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510cdc
	goto loc_82510CDC;
loc_82510CD8:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510CDC:
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510d1c
	if (cr0.eq) goto loc_82510D1C;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14760
	ctx.r10.s64 = ctx.r10.s64 + -14760;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510d20
	goto loc_82510D20;
loc_82510D1C:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510D20:
	// li r10,2
	ctx.r10.s64 = 2;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510d64
	if (cr0.eq) goto loc_82510D64;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14748
	ctx.r10.s64 = ctx.r10.s64 + -14748;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510d68
	goto loc_82510D68;
loc_82510D64:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510D68:
	// li r10,3
	ctx.r10.s64 = 3;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510dac
	if (cr0.eq) goto loc_82510DAC;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14736
	ctx.r10.s64 = ctx.r10.s64 + -14736;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510db0
	goto loc_82510DB0;
loc_82510DAC:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510DB0:
	// li r10,4
	ctx.r10.s64 = 4;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510df4
	if (cr0.eq) goto loc_82510DF4;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14724
	ctx.r10.s64 = ctx.r10.s64 + -14724;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510df8
	goto loc_82510DF8;
loc_82510DF4:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510DF8:
	// li r10,6
	ctx.r10.s64 = 6;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510e3c
	if (cr0.eq) goto loc_82510E3C;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14712
	ctx.r10.s64 = ctx.r10.s64 + -14712;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510e40
	goto loc_82510E40;
loc_82510E3C:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510E40:
	// li r10,7
	ctx.r10.s64 = 7;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510e84
	if (cr0.eq) goto loc_82510E84;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14700
	ctx.r10.s64 = ctx.r10.s64 + -14700;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510e88
	goto loc_82510E88;
loc_82510E84:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510E88:
	// li r10,5
	ctx.r10.s64 = 5;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510ecc
	if (cr0.eq) goto loc_82510ECC;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14688
	ctx.r10.s64 = ctx.r10.s64 + -14688;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510ed0
	goto loc_82510ED0;
loc_82510ECC:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510ED0:
	// li r10,8
	ctx.r10.s64 = 8;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510f14
	if (cr0.eq) goto loc_82510F14;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-27620
	ctx.r10.s64 = ctx.r10.s64 + -27620;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510f18
	goto loc_82510F18;
loc_82510F14:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510F18:
	// li r10,9
	ctx.r10.s64 = 9;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// li r3,8
	ctx.r3.s64 = 8;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82510f5c
	if (cr0.eq) goto loc_82510F5C;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// stw r28,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, r28.u32);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r10,r10,-14676
	ctx.r10.s64 = ctx.r10.s64 + -14676;
	// stw r10,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r10.u32);
	// b 0x82510f60
	goto loc_82510F60;
loc_82510F5C:
	// mr r11,r29
	r11.u64 = r29.u64;
loc_82510F60:
	// li r10,10
	ctx.r10.s64 = 10;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82370b40
	sub_82370B40(ctx, base);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82547B78) {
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
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lbz r11,144(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 144);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82547bd0
	if (cr0.eq) goto loc_82547BD0;
	// lwz r11,88(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82547bd0
	if (cr6.eq) goto loc_82547BD0;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82547bc4
	if (cr6.eq) goto loc_82547BC4;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x82547bc8
	goto loc_82547BC8;
loc_82547BC4:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82547BC8:
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// b 0x82547bd4
	goto loc_82547BD4;
loc_82547BD0:
	// li r27,0
	r27.s64 = 0;
loc_82547BD4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// lwz r11,88(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82547c08
	if (cr6.eq) goto loc_82547C08;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82547c08
	if (cr6.eq) goto loc_82547C08;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82547C08:
	// lbz r11,147(r28)
	r11.u64 = REX_LOAD_U8(r28.u32 + 147);
	// clrlwi r29,r27,24
	r29.u64 = r27.u32 & 0xFF;
	// cmplw cr6,r11,r29
	cr6.compare<uint32_t>(r11.u32, r29.u32, xer);
	// bne cr6,0x82547c2c
	if (!cr6.eq) goto loc_82547C2C;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261c178
	sub_8261C178(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82547dec
	if (cr0.eq) goto loc_82547DEC;
loc_82547C2C:
	// lis r11,-32230
	r11.s64 = -2112225280;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-9844
	ctx.r4.s64 = r11.s64 + -9844;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// lis r10,-32230
	ctx.r10.s64 = -2112225280;
	// clrlwi. r9,r3,24
	ctx.r9.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// addi r31,r11,-10144
	r31.s64 = r11.s64 + -10144;
	// addi r30,r10,-10064
	r30.s64 = ctx.r10.s64 + -10064;
	// beq 0x82547cc0
	if (cr0.eq) goto loc_82547CC0;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82547d9c
	if (cr6.eq) goto loc_82547D9C;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f13,132(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82547d94
	if (!cr6.gt) goto loc_82547D94;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x825449d8
	sub_825449D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// bl 0x82544670
	sub_82544670(ctx, base);
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// b 0x82547d88
	goto loc_82547D88;
loc_82547CC0:
	// lis r11,-32232
	r11.s64 = -2112356352;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,25156
	ctx.r4.s64 = r11.s64 + 25156;
	// bl 0x82289d48
	sub_82289D48(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82547d44
	if (cr0.eq) goto loc_82547D44;
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// beq cr6,0x82547d9c
	if (cr6.eq) goto loc_82547D9C;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// lfs f13,132(r28)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r28.u32 + 132);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,-27328(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// ble cr6,0x82547d94
	if (!cr6.gt) goto loc_82547D94;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x825449d8
	sub_825449D8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// bl 0x82544670
	sub_82544670(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// b 0x82547d88
	goto loc_82547D88;
loc_82547D44:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// bl 0x82544670
	sub_82544670(ctx, base);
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
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// bl 0x82544670
	sub_82544670(ctx, base);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
loc_82547D88:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82547D94:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x82547dec
	if (!cr6.eq) goto loc_82547DEC;
loc_82547D9C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,272
	ctx.r4.s64 = ctx.r1.s64 + 272;
	// bl 0x82544670
	sub_82544670(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82544d60
	sub_82544D60(ctx, base);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// bl 0x82544670
	sub_82544670(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82547DEC:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// stb r27,147(r28)
	REX_STORE_U8(r28.u32 + 147, r27.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82569578) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,20(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 20);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x825695e0
	if (cr6.eq) goto loc_825695E0;
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// bl 0x82569770
	sub_82569770(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82569660
	if (cr0.eq) goto loc_82569660;
	// lwz r11,24(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x825695c0
	if (cr6.lt) goto loc_825695C0;
	// lwz r4,4(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 4);
	// b 0x825695c4
	goto loc_825695C4;
loc_825695C0:
	// addi r4,r25,4
	ctx.r4.s64 = r25.s64 + 4;
loc_825695C4:
	// lwz r3,4(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// bl 0x822809b8
	sub_822809B8(ctx, base);
	// li r11,-1
	r11.s64 = -1;
	// subf r11,r3,r11
	r11.u64 = r11.u64 - ctx.r3.u64;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r26,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r26.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// b 0x82569660
	goto loc_82569660;
loc_825695E0:
	// lwz r11,468(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 468);
	// addi r31,r28,460
	r31.s64 = r28.s64 + 460;
	// lwz r10,464(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 464);
	// li r29,0
	r29.s64 = 0;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi. r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82569660
	if (cr0.eq) goto loc_82569660;
	// li r30,0
	r30.s64 = 0;
	// li r27,-1
	r27.s64 = -1;
loc_82569604:
	// clrlwi. r11,r26,24
	r11.u64 = r26.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82569660
	if (!cr0.eq) goto loc_82569660;
	// lwz r11,24(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82569620
	if (cr6.lt) goto loc_82569620;
	// lwz r4,4(r25)
	ctx.r4.u64 = REX_LOAD_U32(r25.u32 + 4);
	// b 0x82569624
	goto loc_82569624;
loc_82569620:
	// addi r4,r25,4
	ctx.r4.s64 = r25.s64 + 4;
loc_82569624:
	// lwz r11,464(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 464);
	// lwzx r11,r11,r30
	r11.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x822809b8
	sub_822809B8(ctx, base);
	// subf r11,r3,r27
	r11.u64 = r27.u64 - ctx.r3.u64;
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r29,r29,1
	r29.s64 = r29.s64 + 1;
	// addic r8,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r8.s64 = r11.s64 + -1;
	// subf r10,r9,r10
	ctx.r10.u64 = ctx.r10.u64 - ctx.r9.u64;
	// subfe r26,r8,r11
	temp.u8 = (~ctx.r8.u32 + r11.u32 < ~ctx.r8.u32) | (~ctx.r8.u32 + r11.u32 + xer.ca < xer.ca);
	r26.u64 = ~ctx.r8.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// srawi r11,r10,2
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x3) != 0);
	r11.s64 = ctx.r10.s32 >> 2;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// blt cr6,0x82569604
	if (cr6.lt) goto loc_82569604;
loc_82569660:
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f5c
	return;
}

DEFINE_REX_FUNC(sub_82572728) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r30,124(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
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
	// addi r5,r31,76
	ctx.r5.s64 = r31.s64 + 76;
	// lwz r10,112(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 112);
	// addi r4,r31,48
	ctx.r4.s64 = r31.s64 + 48;
	// lwz r9,108(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 108);
	// lwz r8,124(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 124);
	// lwz r7,120(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 120);
	// lwz r3,8848(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8848);
	// lwz r6,104(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 104);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r29,116(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 116);
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// stw r29,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r29.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r3.u32);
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
	// beq cr6,0x825727c0
	if (cr6.eq) goto loc_825727C0;
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// bl 0x82ab0228
	sub_82AB0228(ctx, base);
loc_825727C0:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x826cf558
	sub_826CF558(ctx, base);
	// li r3,3
	ctx.r3.s64 = 3;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8257B590) {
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
	// beq cr6,0x8257b62c
	if (cr6.eq) goto loc_8257B62C;
	// lis r11,1023
	r11.s64 = 67043328;
	// lwz r10,8(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// ori r11,r11,65535
	r11.u64 = r11.u64 | 65535;
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// cmplwi cr6,r11,1
	cr6.compare<uint32_t>(r11.u32, 1, xer);
	// bge cr6,0x8257b614
	if (!cr6.lt) goto loc_8257B614;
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
loc_8257B614:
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
loc_8257B62C:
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

DEFINE_REX_FUNC(sub_8258B6E8) {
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
	PPCVRegister v63{};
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
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r11,8
	r11.s64 = 8;
	// addi r21,r3,16
	r21.s64 = ctx.r3.s64 + 16;
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x82590070
	sub_82590070(ctx, base);
	// li r3,720
	ctx.r3.s64 = 720;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// li r27,0
	r27.s64 = 0;
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8258b73c
	if (cr0.eq) goto loc_8258B73C;
	// bl 0x825c1170
	sub_825C1170(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// b 0x8258b740
	goto loc_8258B740;
loc_8258B73C:
	// mr r30,r27
	r30.u64 = r27.u64;
loc_8258B740:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x8258b750
	if (!cr6.eq) goto loc_8258B750;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x8258c418
	goto loc_8258C418;
loc_8258B750:
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,6000
	ctx.r5.s64 = 6000;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x8227fb78
	sub_8227FB78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,128
	ctx.r3.s64 = r30.s64 + 128;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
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
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,6001
	ctx.r5.s64 = 6001;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x8227fb78
	sub_8227FB78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,244
	ctx.r3.s64 = r30.s64 + 244;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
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
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,6002
	ctx.r5.s64 = 6002;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x8227fb78
	sub_8227FB78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,272
	ctx.r3.s64 = r30.s64 + 272;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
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
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6011
	ctx.r4.s64 = 6011;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f31,-27328(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -27328);
	f31.f64 = double(temp.f32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,312(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 312, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6012
	ctx.r4.s64 = 6012;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,316(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 316, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6013
	ctx.r4.s64 = 6013;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,320(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 320, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6014
	ctx.r4.s64 = 6014;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,324(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 324, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6015
	ctx.r4.s64 = 6015;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,328(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 328, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6016
	ctx.r4.s64 = 6016;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,332(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 332, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6017
	ctx.r4.s64 = 6017;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,336(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 336, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6018
	ctx.r4.s64 = 6018;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,340(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 340, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6031
	ctx.r4.s64 = 6031;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,344(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 344, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6299
	ctx.r4.s64 = 6299;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,348(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 348, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6300
	ctx.r4.s64 = 6300;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,352(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 352, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6019
	ctx.r4.s64 = 6019;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,356(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 356, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6020
	ctx.r4.s64 = 6020;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,360(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 360, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6021
	ctx.r4.s64 = 6021;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,364(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 364, temp.u32);
	// stfs f31,144(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// li r5,6294
	ctx.r5.s64 = 6294;
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822b11b0
	sub_822B11B0(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r10,368
	ctx.r10.s64 = 368;
	// stfs f31,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6022
	ctx.r4.s64 = 6022;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r30,r10
	ea = (r30.u32 + ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,400(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 400, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6023
	ctx.r4.s64 = 6023;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// lis r29,-32234
	r29.s64 = -2112487424;
	// stfs f31,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// addi r11,r29,-3140
	r11.s64 = r29.s64 + -3140;
	// li r4,6024
	ctx.r4.s64 = 6024;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f30,2500(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 2500);
	f30.f64 = double(temp.f32);
	// fmuls f0,f1,f30
	f0.f64 = double(float(ctx.f1.f64 * f30.f64));
	// stfs f0,384(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 384, temp.u32);
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// fmuls f0,f1,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 * f30.f64));
	// stfs f0,388(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 388, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// li r4,6025
	ctx.r4.s64 = 6025;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// fmuls f0,f1,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 * f30.f64));
	// stfs f0,392(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 392, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// li r4,6026
	ctx.r4.s64 = 6026;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// fmuls f0,f1,f30
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f1.f64 * f30.f64));
	// stfs f0,396(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 396, temp.u32);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,6184
	ctx.r5.s64 = 6184;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x8227fb78
	sub_8227FB78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,584
	ctx.r3.s64 = r30.s64 + 584;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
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
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stfs f31,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6185
	ctx.r4.s64 = 6185;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,576(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 576, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6186
	ctx.r4.s64 = 6186;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// lfs f30,-3140(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + -3140);
	f30.f64 = double(temp.f32);
	// stfs f1,580(r30)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 580, temp.u32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// stfs f30,144(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// li r5,6279
	ctx.r5.s64 = 6279;
	// stfs f30,148(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stfs f30,152(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stfs f30,156(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 156, temp.u32);
	// bl 0x8252e1f8
	sub_8252E1F8(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// stfs f30,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6280
	ctx.r4.s64 = 6280;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// stfs f0,420(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 420, temp.u32);
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// stfs f0,424(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 424, temp.u32);
	// lfs f0,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// stfs f0,428(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 428, temp.u32);
	// lfs f0,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	f0.f64 = double(temp.f32);
	// stfs f0,432(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 432, temp.u32);
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,436(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 436, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// stfs f30,116(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// li r4,6281
	ctx.r4.s64 = 6281;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,440(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 440, temp.u32);
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,6028
	ctx.r4.s64 = 6028;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lbz r10,240(r30)
	ctx.r10.u64 = REX_LOAD_U8(r30.u32 + 240);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// li r4,6030
	ctx.r4.s64 = 6030;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r10,r11,5,26,26
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0x20) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFDF);
	// clrlwi r29,r10,24
	r29.u64 = ctx.r10.u32 & 0xFF;
	// stb r29,240(r30)
	REX_STORE_U8(r30.u32 + 240, r29.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6032
	ctx.r4.s64 = 6032;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r29,r11,4,27,27
	r29.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0x10) | (r29.u64 & 0xFFFFFFFFFFFFFFEF);
	// clrlwi r29,r29,24
	r29.u64 = r29.u32 & 0xFF;
	// stb r29,240(r30)
	REX_STORE_U8(r30.u32 + 240, r29.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6033
	ctx.r4.s64 = 6033;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r29,r11,3,28,28
	r29.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0x8) | (r29.u64 & 0xFFFFFFFFFFFFFFF7);
	// clrlwi r29,r29,24
	r29.u64 = r29.u32 & 0xFF;
	// stb r29,240(r30)
	REX_STORE_U8(r30.u32 + 240, r29.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6034
	ctx.r4.s64 = 6034;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r29,r11,2,29,29
	r29.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x4) | (r29.u64 & 0xFFFFFFFFFFFFFFFB);
	// clrlwi r29,r29,24
	r29.u64 = r29.u32 & 0xFF;
	// stb r29,240(r30)
	REX_STORE_U8(r30.u32 + 240, r29.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lbz r10,241(r30)
	ctx.r10.u64 = REX_LOAD_U8(r30.u32 + 241);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// li r4,6035
	ctx.r4.s64 = 6035;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r10,r11,6,25,25
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0x40) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFFBF);
	// clrlwi r28,r10,24
	r28.u64 = ctx.r10.u32 & 0xFF;
	// stb r28,241(r30)
	REX_STORE_U8(r30.u32 + 241, r28.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6036
	ctx.r4.s64 = 6036;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r28,r11,5,26,26
	r28.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0x20) | (r28.u64 & 0xFFFFFFFFFFFFFFDF);
	// clrlwi r28,r28,24
	r28.u64 = r28.u32 & 0xFF;
	// stb r28,241(r30)
	REX_STORE_U8(r30.u32 + 241, r28.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,6187
	ctx.r4.s64 = 6187;
	// rlwimi r28,r11,4,27,27
	r28.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0x10) | (r28.u64 & 0xFFFFFFFFFFFFFFEF);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r28,r28,24
	r28.u64 = r28.u32 & 0xFF;
	// stb r28,241(r30)
	REX_STORE_U8(r30.u32 + 241, r28.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6188
	ctx.r4.s64 = 6188;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r11,r28,0,24,30
	r11.u64 = (__builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0xFE) | (r11.u64 & 0xFFFFFFFFFFFFFF01);
	// clrlwi r28,r11,24
	r28.u64 = r11.u32 & 0xFF;
	// stb r28,241(r30)
	REX_STORE_U8(r30.u32 + 241, r28.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lbz r10,242(r30)
	ctx.r10.u64 = REX_LOAD_U8(r30.u32 + 242);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// li r4,6239
	ctx.r4.s64 = 6239;
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r10,r11,7,24,24
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0x80) | (ctx.r10.u64 & 0xFFFFFFFFFFFFFF7F);
	// stb r10,242(r30)
	REX_STORE_U8(r30.u32 + 242, ctx.r10.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6243
	ctx.r4.s64 = 6243;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r29,r11,7,24,24
	r29.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0x80) | (r29.u64 & 0xFFFFFFFFFFFFFF7F);
	// clrlwi r29,r29,24
	r29.u64 = r29.u32 & 0xFF;
	// stb r29,240(r30)
	REX_STORE_U8(r30.u32 + 240, r29.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6298
	ctx.r4.s64 = 6298;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r29,r11,6,25,25
	r29.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0x40) | (r29.u64 & 0xFFFFFFFFFFFFFFBF);
	// stb r29,240(r30)
	REX_STORE_U8(r30.u32 + 240, r29.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stw r27,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r27.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6037
	ctx.r4.s64 = 6037;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// rlwimi r28,r11,2,29,29
	r28.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x4) | (r28.u64 & 0xFFFFFFFFFFFFFFFB);
	// stb r28,241(r30)
	REX_STORE_U8(r30.u32 + 241, r28.u8);
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,300(r30)
	REX_STORE_U32(r30.u32 + 300, ctx.r3.u32);
	// stw r27,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r27.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6038
	ctx.r4.s64 = 6038;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,304(r30)
	REX_STORE_U32(r30.u32 + 304, ctx.r3.u32);
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,6234
	ctx.r4.s64 = 6234;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stfs f31,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// stw r11,308(r30)
	REX_STORE_U32(r30.u32 + 308, r11.u32);
	// li r4,6282
	ctx.r4.s64 = 6282;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,612(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 612, temp.u32);
	// stfs f31,116(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6283
	ctx.r4.s64 = 6283;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// stfs f1,616(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 616, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// stw r11,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r11.u32);
	// li r4,6308
	ctx.r4.s64 = 6308;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x822fd2b8
	sub_822FD2B8(ctx, base);
	// stw r3,624(r30)
	REX_STORE_U32(r30.u32 + 624, ctx.r3.u32);
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,6309
	ctx.r4.s64 = 6309;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6323
	ctx.r4.s64 = 6323;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,628(r30)
	REX_STORE_U8(r30.u32 + 628, r11.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stfs f31,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// stw r11,632(r30)
	REX_STORE_U32(r30.u32 + 632, r11.u32);
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// li r5,6302
	ctx.r5.s64 = 6302;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x822b11b0
	sub_822B11B0(ctx, base);
	// li r11,656
	r11.s64 = 656;
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r6,r1,144
	ctx.r6.s64 = ctx.r1.s64 + 144;
	// stfs f31,144(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// li r5,6303
	ctx.r5.s64 = 6303;
	// stfs f31,148(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 148, temp.u32);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stfs f31,152(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 152, temp.u32);
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// stvx128 v63,r30,r11
	ea = (r30.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x822b11b0
	sub_822B11B0(ctx, base);
	// li r11,672
	r11.s64 = 672;
	// lvx128 v63,r0,r3
	ea = (ctx.r3.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// stvx128 v63,r30,r11
	ea = (r30.u32 + r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,6284
	ctx.r5.s64 = 6284;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x8227fb78
	sub_8227FB78(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// stw r27,640(r30)
	REX_STORE_U32(r30.u32 + 640, r27.u32);
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8258bf40
	if (cr6.eq) goto loc_8258BF40;
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r29,8848(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 8848);
	// lwz r28,0(r29)
	r28.u64 = REX_LOAD_U32(r29.u32 + 0);
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// bl 0x8223dcd0
	sub_8223DCD0(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// bl 0x826cf548
	sub_826CF548(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// bl 0x826cf5d8
	sub_826CF5D8(ctx, base);
	// lis r11,-32230
	r11.s64 = -2112225280;
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// addi r4,r11,-972
	ctx.r4.s64 = r11.s64 + -972;
	// addi r5,r1,176
	ctx.r5.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8261cf38
	sub_8261CF38(ctx, base);
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// li r9,-1
	ctx.r9.s64 = -1;
	// stw r24,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r24.u32);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// stw r25,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r25.u32);
	// mr r8,r9
	ctx.r8.u64 = ctx.r9.u64;
	// stw r27,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r27.u32);
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mtctr r11
	ctr.u64 = r11.u64;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// mr r7,r23
	ctx.r7.u64 = r23.u64;
	// li r10,0
	ctx.r10.s64 = 0;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,640(r30)
	REX_STORE_U32(r30.u32 + 640, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_8258BF40:
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,6189
	ctx.r4.s64 = 6189;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// stb r3,448(r30)
	REX_STORE_U8(r30.u32 + 448, ctx.r3.u8);
	// stfs f31,116(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// addi r5,r1,116
	ctx.r5.s64 = ctx.r1.s64 + 116;
	// li r4,6180
	ctx.r4.s64 = 6180;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x8227fb10
	sub_8227FB10(ctx, base);
	// stfs f1,452(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(r30.u32 + 452, temp.u32);
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,6181
	ctx.r4.s64 = 6181;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// stb r3,449(r30)
	REX_STORE_U8(r30.u32 + 449, ctx.r3.u8);
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,6182
	ctx.r4.s64 = 6182;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// stb r3,450(r30)
	REX_STORE_U8(r30.u32 + 450, ctx.r3.u8);
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,6183
	ctx.r4.s64 = 6183;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// lwz r10,604(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 604);
	// addic r9,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r9.s64 = r11.s64 + -1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// subfe r11,r9,r11
	temp.u8 = (~ctx.r9.u32 + r11.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r9.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// stb r11,451(r30)
	REX_STORE_U8(r30.u32 + 451, r11.u8);
	// beq cr6,0x8258bfdc
	if (cr6.eq) goto loc_8258BFDC;
	// lbz r11,241(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 241);
	// ori r11,r11,2
	r11.u64 = r11.u64 | 2;
	// stb r11,241(r30)
	REX_STORE_U8(r30.u32 + 241, r11.u8);
loc_8258BFDC:
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x8261b8e0
	sub_8261B8E0(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// li r5,6325
	ctx.r5.s64 = 6325;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x8227fb78
	sub_8227FB78(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r30,688
	ctx.r3.s64 = r30.s64 + 688;
	// bl 0x8261be00
	sub_8261BE00(ctx, base);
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
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// li r4,6321
	ctx.r4.s64 = 6321;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// stb r27,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r27.u8);
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r4,6340
	ctx.r4.s64 = 6340;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r11,460(r30)
	REX_STORE_U8(r30.u32 + 460, r11.u8);
	// bl 0x824d1b50
	sub_824D1B50(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// stw r27,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r27.u32);
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// li r5,6999
	ctx.r5.s64 = 6999;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// stb r11,636(r30)
	REX_STORE_U8(r30.u32 + 636, r11.u8);
	// mr r31,r27
	r31.u64 = r27.u64;
	// bl 0x8239fef8
	sub_8239FEF8(ctx, base);
	// lwz r10,144(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 144);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x8258c098
	if (cr6.eq) goto loc_8258C098;
	// lwz r11,0(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// b 0x8258c09c
	goto loc_8258C09C;
loc_8258C098:
	// mr r11,r27
	r11.u64 = r27.u64;
loc_8258C09C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8258c3e8
	if (cr6.eq) goto loc_8258C3E8;
	// addi r25,r10,4
	r25.s64 = ctx.r10.s64 + 4;
	// lwz r29,148(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 148);
	// mr r22,r11
	r22.u64 = r11.u64;
	// lis r11,28271
	r11.s64 = 1852768256;
	// lis r10,28019
	ctx.r10.s64 = 1836253184;
	// lis r9,29552
	ctx.r9.s64 = 1936719872;
	// ori r28,r11,25701
	r28.u64 = r11.u64 | 25701;
	// ori r23,r10,26728
	r23.u64 = ctx.r10.u64 | 26728;
	// ori r24,r9,28278
	r24.u64 = ctx.r9.u64 | 28278;
loc_8258C0C8:
	// lwz r11,4(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 4);
	// lhz r10,2(r25)
	ctx.r10.u64 = REX_LOAD_U16(r25.u32 + 2);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// beq cr6,0x8258c0f8
	if (cr6.eq) goto loc_8258C0F8;
	// lwz r9,24(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 24);
	// add r8,r11,r29
	ctx.r8.u64 = r11.u64 + r29.u64;
	// lwz r7,152(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// mr r11,r29
	r11.u64 = r29.u64;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// stw r9,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r9.u32);
	// stw r7,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r7.u32);
	// b 0x8258c108
	goto loc_8258C108;
loc_8258C0F8:
	// mr r11,r27
	r11.u64 = r27.u64;
	// stw r27,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, r27.u32);
	// mr r10,r27
	ctx.r10.u64 = r27.u64;
	// stw r27,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r27.u32);
loc_8258C108:
	// stw r10,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// rlwinm r10,r10,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// stw r11,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r11.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bgt cr6,0x8258c27c
	if (cr6.gt) goto loc_8258C27C;
	// beq cr6,0x8258c264
	if (cr6.eq) goto loc_8258C264;
	// cmplw cr6,r11,r23
	cr6.compare<uint32_t>(r11.u32, r23.u32, xer);
	// bgt cr6,0x8258c1d0
	if (cr6.gt) goto loc_8258C1D0;
	// beq cr6,0x8258c1c0
	if (cr6.eq) goto loc_8258C1C0;
	// lis r10,24941
	ctx.r10.s64 = 1634533376;
	// ori r10,r10,24944
	ctx.r10.u64 = ctx.r10.u64 | 24944;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c1ac
	if (cr6.eq) goto loc_8258C1AC;
	// lis r10,24948
	ctx.r10.s64 = 1634992128;
	// ori r10,r10,29810
	ctx.r10.u64 = ctx.r10.u64 | 29810;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c3c0
	if (cr6.eq) goto loc_8258C3C0;
	// lis r10,25458
	ctx.r10.s64 = 1668415488;
	// ori r10,r10,29556
	ctx.r10.u64 = ctx.r10.u64 | 29556;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c19c
	if (cr6.eq) goto loc_8258C19C;
	// addis r11,r11,-25965
	r11.s64 = r11.s64 + -1701642240;
	// addic. r11,r11,-24947
	xer.ca = r11.u32 > 24946;
	r11.s64 = r11.s64 + -24947;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8258c188
	if (cr0.eq) goto loc_8258C188;
	// cmplwi cr6,r11,4852
	cr6.compare<uint32_t>(r11.u32, 4852, xer);
	// bne cr6,0x8258c3c0
	if (!cr6.eq) goto loc_8258C3C0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258dd50
	sub_8258DD50(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C188:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258e178
	sub_8258E178(ctx, base);
	// b 0x8258c3c0
	goto loc_8258C3C0;
loc_8258C19C:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258d900
	sub_8258D900(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C1AC:
	// addi r5,r30,404
	ctx.r5.s64 = r30.s64 + 404;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258e6f0
	sub_8258E6F0(ctx, base);
	// b 0x8258c3c0
	goto loc_8258C3C0;
loc_8258C1C0:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82588da0
	sub_82588DA0(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C1D0:
	// lis r10,28257
	ctx.r10.s64 = 1851850752;
	// ori r10,r10,27764
	ctx.r10.u64 = ctx.r10.u64 | 27764;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c254
	if (cr6.eq) goto loc_8258C254;
	// lis r10,28259
	ctx.r10.s64 = 1851981824;
	// ori r10,r10,27764
	ctx.r10.u64 = ctx.r10.u64 | 27764;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c244
	if (cr6.eq) goto loc_8258C244;
	// addis r11,r11,-28261
	r11.s64 = r11.s64 + -1852112896;
	// addic. r11,r11,-28007
	xer.ca = r11.u32 > 28006;
	r11.s64 = r11.s64 + -28007;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8258c234
	if (cr0.eq) goto loc_8258C234;
	// cmplwi cr6,r11,13
	cr6.compare<uint32_t>(r11.u32, 13, xer);
	// beq cr6,0x8258c224
	if (cr6.eq) goto loc_8258C224;
	// lis r10,7
	ctx.r10.s64 = 458752;
	// ori r10,r10,779
	ctx.r10.u64 = ctx.r10.u64 | 779;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8258c3c0
	if (!cr6.eq) goto loc_8258C3C0;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258b0b0
	sub_8258B0B0(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C224:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258b6e8
	sub_8258B6E8(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C234:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258c428
	sub_8258C428(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C244:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258cd08
	sub_8258CD08(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C254:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258a498
	sub_8258A498(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C264:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x825895c0
	sub_825895C0(ctx, base);
loc_8258C270:
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// b 0x8258c3c0
	goto loc_8258C3C0;
loc_8258C27C:
	// cmplw cr6,r11,r24
	cr6.compare<uint32_t>(r11.u32, r24.u32, xer);
	// bgt cr6,0x8258c340
	if (cr6.gt) goto loc_8258C340;
	// beq cr6,0x8258c32c
	if (cr6.eq) goto loc_8258C32C;
	// lis r10,28272
	ctx.r10.s64 = 1852833792;
	// ori r10,r10,27764
	ctx.r10.u64 = ctx.r10.u64 | 27764;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c31c
	if (cr6.eq) goto loc_8258C31C;
	// lis r10,28276
	ctx.r10.s64 = 1853095936;
	// ori r10,r10,29294
	ctx.r10.u64 = ctx.r10.u64 | 29294;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c30c
	if (cr6.eq) goto loc_8258C30C;
	// lis r10,29295
	ctx.r10.s64 = 1919877120;
	// ori r10,r10,29793
	ctx.r10.u64 = ctx.r10.u64 | 29793;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c2fc
	if (cr6.eq) goto loc_8258C2FC;
	// lis r10,29550
	ctx.r10.s64 = 1936588800;
	// ori r10,r10,24944
	ctx.r10.u64 = ctx.r10.u64 | 24944;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c2ec
	if (cr6.eq) goto loc_8258C2EC;
	// lis r10,29552
	ctx.r10.s64 = 1936719872;
	// ori r10,r10,27745
	ctx.r10.u64 = ctx.r10.u64 | 27745;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8258c3c0
	if (!cr6.eq) goto loc_8258C3C0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258e3d0
	sub_8258E3D0(ctx, base);
	// b 0x8258c3c0
	goto loc_8258C3C0;
loc_8258C2EC:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258acd8
	sub_8258ACD8(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C2FC:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8258f580
	sub_8258F580(ctx, base);
	// b 0x8258c3c0
	goto loc_8258C3C0;
loc_8258C30C:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258c840
	sub_8258C840(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C31C:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82589ee8
	sub_82589EE8(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C32C:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258e8c0
	sub_8258E8C0(ctx, base);
	// b 0x8258c3c0
	goto loc_8258C3C0;
loc_8258C340:
	// lis r10,29810
	ctx.r10.s64 = 1953628160;
	// ori r10,r10,29548
	ctx.r10.u64 = ctx.r10.u64 | 29548;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c3b4
	if (cr6.eq) goto loc_8258C3B4;
	// lis r10,30067
	ctx.r10.s64 = 1970470912;
	// ori r10,r10,29296
	ctx.r10.u64 = ctx.r10.u64 | 29296;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c3a4
	if (cr6.eq) goto loc_8258C3A4;
	// lis r10,30580
	ctx.r10.s64 = 2004090880;
	// ori r10,r10,29292
	ctx.r10.u64 = ctx.r10.u64 | 29292;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x8258c394
	if (cr6.eq) goto loc_8258C394;
	// lis r10,30832
	ctx.r10.s64 = 2020605952;
	// ori r10,r10,29300
	ctx.r10.u64 = ctx.r10.u64 | 29300;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x8258c3c0
	if (!cr6.eq) goto loc_8258C3C0;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258f5e8
	sub_8258F5E8(ctx, base);
	// b 0x8258c3c0
	goto loc_8258C3C0;
loc_8258C394:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82589a48
	sub_82589A48(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C3A4:
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8258a900
	sub_8258A900(ctx, base);
	// b 0x8258c270
	goto loc_8258C270;
loc_8258C3B4:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8258f518
	sub_8258F518(ctx, base);
loc_8258C3C0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x8258c3dc
	if (cr6.eq) goto loc_8258C3DC;
	// addi r4,r1,116
	ctx.r4.s64 = ctx.r1.s64 + 116;
	// addi r3,r30,184
	ctx.r3.s64 = r30.s64 + 184;
	// bl 0x825900d0
	sub_825900D0(ctx, base);
	// mr r31,r27
	r31.u64 = r27.u64;
	// stw r27,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r27.u32);
loc_8258C3DC:
	// addic. r22,r22,-1
	xer.ca = r22.u32 > 0;
	r22.s64 = r22.s64 + -1;
	cr0.compare<int32_t>(r22.s32, 0, xer);
	// addi r25,r25,8
	r25.s64 = r25.s64 + 8;
	// bne 0x8258c0c8
	if (!cr0.eq) goto loc_8258C0C8;
loc_8258C3E8:
	// lwz r10,4(r21)
	ctx.r10.u64 = REX_LOAD_U32(r21.u32 + 4);
	// lwz r11,8(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 8);
	// subf r10,r10,r11
	ctx.r10.u64 = r11.u64 - ctx.r10.u64;
	// rlwinm. r10,r10,0,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x8258c404
	if (cr0.eq) goto loc_8258C404;
	// addi r11,r11,-4
	r11.s64 = r11.s64 + -4;
	// stw r11,8(r21)
	REX_STORE_U32(r21.u32 + 8, r11.u32);
loc_8258C404:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
loc_8258C418:
	// addi r1,r1,704
	ctx.r1.s64 = ctx.r1.s64 + 704;
	// lfd f30,-112(r1)
	ctx.fpscr.disableFlushMode();
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + -112);
	// lfd f31,-104(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -104);
	// b 0x82a90f4c
	return;
}

DEFINE_REX_FUNC(sub_8264C178) {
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
	// bl 0x8264c1d8
	sub_8264C1D8(ctx, base);
	// lwz r3,20(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 20);
	// addi r31,r30,16
	r31.s64 = r30.s64 + 16;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8264c1a8
	if (cr6.eq) goto loc_8264C1A8;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_8264C1A8:
	// li r11,0
	r11.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// bl 0x8264cd98
	sub_8264CD98(ctx, base);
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

DEFINE_REX_FUNC(sub_826517E8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCVRegister v62{};
	PPCVRegister v63{};
	PPCRegister temp{};
	uint32_t ea{};
	// lis r11,-32232
	r11.s64 = -2112356352;
	// lis r9,-32233
	ctx.r9.s64 = -2112421888;
	// addi r11,r11,27492
	r11.s64 = r11.s64 + 27492;
	// addi r8,r1,-16
	ctx.r8.s64 = ctx.r1.s64 + -16;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// addi r10,r3,16
	ctx.r10.s64 = ctx.r3.s64 + 16;
	// lfs f0,-27328(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -27328);
	f0.f64 = double(temp.f32);
	// stfs f0,16(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 16, temp.u32);
	// stfs f0,20(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 20, temp.u32);
	// stfs f0,24(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 24, temp.u32);
	// lvx128 v63,r0,r5
	ea = (ctx.r5.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v63,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v63.f32), simde_mm_load_ps(v63.f32)));
	// lfs f12,-4284(r11)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(r11.u32 + -4284);
	ctx.f12.f64 = double(temp.f32);
	// stvx128 v63,r0,r8
	ea = (ctx.r8.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f13,-16(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f12
	cr6.compare(ctx.f13.f64, ctx.f12.f64);
	// bgt cr6,0x82651884
	if (cr6.gt) goto loc_82651884;
	// lis r8,-31953
	ctx.r8.s64 = -2094071808;
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r11,r11,-8576
	r11.s64 = r11.s64 + -8576;
	// lwz r9,-8584(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + -8584);
	// clrlwi. r7,r9,31
	ctx.r7.u64 = ctx.r9.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r7.s32, 0, xer);
	// bne 0x82651870
	if (!cr0.eq) goto loc_82651870;
	// lis r7,-32234
	ctx.r7.s64 = -2112487424;
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// ori r9,r9,1
	ctx.r9.u64 = ctx.r9.u64 | 1;
	// stfs f0,8(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// addi r7,r7,-2400
	ctx.r7.s64 = ctx.r7.s64 + -2400;
	// fmr f13,f0
	ctx.f13.f64 = f0.f64;
	// stw r9,-8584(r8)
	REX_STORE_U32(ctx.r8.u32 + -8584, ctx.r9.u32);
	// lfs f12,-740(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + -740);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,0(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// b 0x8265187c
	goto loc_8265187C;
loc_82651870:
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
loc_8265187C:
	// stfs f12,-16(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// b 0x826518e8
	goto loc_826518E8;
loc_82651884:
	// frsqrte f11,f13
	ctx.fpscr.disableFlushMode();
	ctx.f11.f64 = rex::ppc::frsqrte(ctx.f13.f64);
	// lis r11,-32234
	r11.s64 = -2112487424;
	// lfs f10,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// addi r9,r11,-2400
	ctx.r9.s64 = r11.s64 + -2400;
	// lfs f9,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f12,-2400(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -2400);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,-4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -4);
	f0.f64 = double(temp.f32);
	// frsp f11,f11
	ctx.f11.f64 = double(float(ctx.f11.f64));
	// fmuls f7,f13,f11
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fnmsubs f7,f7,f11,f0
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f11.f64, f0.f64)));
	// fmuls f7,f7,f12
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fmuls f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f7,f13,f11
	ctx.f7.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fnmsubs f7,f7,f11,f0
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, ctx.f11.f64, f0.f64)));
	// fmuls f7,f7,f12
	ctx.f7.f64 = double(float(ctx.f7.f64 * ctx.f12.f64));
	// fmuls f11,f7,f11
	ctx.f11.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f13,f13,f11
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
	// fnmsubs f0,f13,f11,f0
	f0.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f11.f64, f0.f64)));
	// fmuls f0,f0,f12
	f0.f64 = double(float(f0.f64 * ctx.f12.f64));
	// fmuls f0,f0,f11
	f0.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmuls f13,f10,f0
	ctx.f13.f64 = double(float(ctx.f10.f64 * f0.f64));
	// stfs f13,-16(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + -16, temp.u32);
	// fmuls f13,f9,f0
	ctx.f13.f64 = double(float(ctx.f9.f64 * f0.f64));
	// fmuls f0,f8,f0
	f0.f64 = double(float(ctx.f8.f64 * f0.f64));
loc_826518E8:
	// addi r11,r1,-16
	r11.s64 = ctx.r1.s64 + -16;
	// stfs f0,-8(r1)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + -8, temp.u32);
	// stfs f13,-12(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + -12, temp.u32);
	// addi r9,r1,-16
	ctx.r9.s64 = ctx.r1.s64 + -16;
	// lvx128 v63,r0,r11
	ea = (r11.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v63.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// stvx128 v63,r0,r10
	ea = (ctx.r10.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lvx128 v62,r0,r4
	ea = (ctx.r4.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)v62.u8, simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)REX_RAW_ADDR(ea)), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// vmsum3fp128 v63,v62,v63
	ctx.fpscr.enableFlushModeUnconditional();
	simde_mm_store_ps(v63.f32, rex::ppc::vmx_dot3_ps(simde_mm_load_ps(v62.f32), simde_mm_load_ps(v63.f32)));
	// stvx128 v63,r0,r9
	ea = (ctx.r9.u32) & ~0xF;
	simde_mm_store_si128((simde__m128i*)REX_RAW_ADDR(ea), simde_mm_shuffle_epi8(simde_mm_load_si128((simde__m128i*)v63.u8), simde_mm_load_si128((simde__m128i*)VectorMaskL)));
	// lfs f0,-16(r1)
	ctx.fpscr.disableFlushModeUnconditional();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + -16);
	f0.f64 = double(temp.f32);
	// stfs f0,28(r3)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r3.u32 + 28, temp.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8266DDC0) {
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// bl 0x831b6f00
	sub_831B6F00(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// stw r29,8(r31)
	REX_STORE_U32(r31.u32 + 8, r29.u32);
	// li r30,0
	r30.s64 = 0;
	// addi r11,r11,-15212
	r11.s64 = r11.s64 + -15212;
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r28,r31,32
	r28.s64 = r31.s64 + 32;
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// addi r29,r31,48
	r29.s64 = r31.s64 + 48;
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// stw r30,36(r31)
	REX_STORE_U32(r31.u32 + 36, r30.u32);
	// stw r30,40(r31)
	REX_STORE_U32(r31.u32 + 40, r30.u32);
	// stw r30,44(r31)
	REX_STORE_U32(r31.u32 + 44, r30.u32);
	// stw r30,52(r31)
	REX_STORE_U32(r31.u32 + 52, r30.u32);
	// stw r30,56(r31)
	REX_STORE_U32(r31.u32 + 56, r30.u32);
	// stw r30,60(r31)
	REX_STORE_U32(r31.u32 + 60, r30.u32);
	// lwz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplwi cr6,r11,512
	cr6.compare<uint32_t>(r11.u32, 512, xer);
	// bge cr6,0x8266de3c
	if (!cr6.lt) goto loc_8266DE3C;
	// li r4,512
	ctx.r4.s64 = 512;
	// bl 0x82437748
	sub_82437748(ctx, base);
loc_8266DE3C:
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// lwz r10,4(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplwi cr6,r11,256
	cr6.compare<uint32_t>(r11.u32, 256, xer);
	// bge cr6,0x8266de60
	if (!cr6.lt) goto loc_8266DE60;
	// li r4,256
	ctx.r4.s64 = 256;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82437748
	sub_82437748(ctx, base);
loc_8266DE60:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r10,4(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 4);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r11,r11,2
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3) != 0);
	r11.s64 = r11.s32 >> 2;
	// cmplwi cr6,r11,1024
	cr6.compare<uint32_t>(r11.u32, 1024, xer);
	// bge cr6,0x8266de84
	if (!cr6.lt) goto loc_8266DE84;
	// li r4,1024
	ctx.r4.s64 = 1024;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82437748
	sub_82437748(ctx, base);
loc_8266DE84:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stb r30,12(r31)
	REX_STORE_U8(r31.u32 + 12, r30.u8);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_8267A830) {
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
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lbz r11,8(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 8);
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r3,r11,27,31,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8267D250) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCRegister r11{};
	// lwz r3,12(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,212(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 212);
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

DEFINE_REX_FUNC(sub_8267E2F8) {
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
	// li r4,8
	ctx.r4.s64 = 8;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r3,16(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// bl 0x8267ca10
	sub_8267CA10(ctx, base);
	// lwz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lis r11,8
	r11.s64 = 524288;
	// li r8,20
	ctx.r8.s64 = 20;
	// add r6,r6,r11
	ctx.r6.u64 = ctx.r6.u64 + r11.u64;
	// mr r7,r11
	ctx.r7.u64 = r11.u64;
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// stw r11,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, r11.u32);
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// add r8,r11,r7
	ctx.r8.u64 = r11.u64 + ctx.r7.u64;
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
	// addis r11,r11,8
	r11.s64 = r11.s64 + 524288;
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
loc_8267E370:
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
	// bne 0x8267e370
	if (!cr0.eq) goto loc_8267E370;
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

DEFINE_REX_FUNC(sub_82688678) {
	REX_FUNC_PROLOGUE();
	// li r3,10
	ctx.r3.s64 = 10;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826894C0) {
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
	// rlwinm r10,r7,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r11,12(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 12);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// mullw r7,r5,r6
	ctx.r7.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r6.s32);
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// add r31,r10,r11
	r31.u64 = ctx.r10.u64 + r11.u64;
	// add r30,r7,r9
	r30.u64 = ctx.r7.u64 + ctx.r9.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// cmpwi cr6,r6,4
	cr6.compare<int32_t>(ctx.r6.s32, 4, xer);
	// beq cr6,0x826896bc
	if (cr6.eq) goto loc_826896BC;
	// cmpwi cr6,r6,8
	cr6.compare<int32_t>(ctx.r6.s32, 8, xer);
	// beq cr6,0x82689634
	if (cr6.eq) goto loc_82689634;
	// cmpwi cr6,r6,12
	cr6.compare<int32_t>(ctx.r6.s32, 12, xer);
	// beq cr6,0x82689570
	if (cr6.eq) goto loc_82689570;
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82689704
	if (!cr6.gt) goto loc_82689704;
	// mulli r26,r6,3
	r26.s64 = static_cast<int64_t>(ctx.r6.u64 * static_cast<uint64_t>(3));
	// mr r27,r8
	r27.u64 = ctx.r8.u64;
loc_82689514:
	// lhz r11,0(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// mullw r11,r11,r29
	r11.s64 = int64_t(r11.s32) * int64_t(r29.s32);
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lhzu r11,2(r31)
	ea = 2 + r31.u32;
	r11.u64 = REX_LOAD_U16(ea);
	r31.u32 = ea;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mullw r11,r11,r29
	r11.s64 = int64_t(r11.s32) * int64_t(r29.s32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// lhzu r11,2(r31)
	ea = 2 + r31.u32;
	r11.u64 = REX_LOAD_U16(ea);
	r31.u32 = ea;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mullw r11,r11,r29
	r11.s64 = int64_t(r11.s32) * int64_t(r29.s32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// add r4,r11,r30
	ctx.r4.u64 = r11.u64 + r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// addic. r27,r27,-1
	xer.ca = r27.u32 > 0;
	r27.s64 = r27.s64 + -1;
	cr0.compare<int32_t>(r27.s32, 0, xer);
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// add r28,r26,r28
	r28.u64 = r26.u64 + r28.u64;
	// bne 0x82689514
	if (!cr0.eq) goto loc_82689514;
	// b 0x82689704
	goto loc_82689704;
loc_82689570:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82689704
	if (!cr6.gt) goto loc_82689704;
	// addi r11,r4,-4
	r11.s64 = ctx.r4.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82689580:
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mulli r10,r10,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// lwzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r30.u32);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mulli r10,r10,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mulli r10,r10,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// lhzu r10,2(r31)
	ea = 2 + r31.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	r31.u32 = ea;
	// mulli r10,r10,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// lwzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r30.u32);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mulli r10,r10,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mulli r10,r10,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stw r10,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r10.u32);
	// lhzu r10,2(r31)
	ea = 2 + r31.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	r31.u32 = ea;
	// mulli r10,r10,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// lwzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r30.u32);
	// stw r10,28(r11)
	REX_STORE_U32(r11.u32 + 28, ctx.r10.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mulli r10,r10,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,32(r11)
	REX_STORE_U32(r11.u32 + 32, ctx.r10.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// mulli r10,r10,12
	ctx.r10.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// stwu r10,36(r11)
	ea = 36 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82689580
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82689580;
	// b 0x82689704
	goto loc_82689704;
loc_82689634:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82689704
	if (!cr6.gt) goto loc_82689704;
	// addi r11,r4,-4
	r11.s64 = ctx.r4.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82689644:
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// lwzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r30.u32);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r10.u32);
	// lhzu r10,2(r31)
	ea = 2 + r31.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	r31.u32 = ea;
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// lwzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r30.u32);
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// lhzu r10,2(r31)
	ea = 2 + r31.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	r31.u32 = ea;
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// lwzx r10,r10,r30
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r30.u32);
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lhz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U16(r31.u32 + 0);
	// rotlwi r10,r10,3
	ctx.r10.u64 = __builtin_rotateleft32(ctx.r10.u32, 3);
	// add r10,r10,r30
	ctx.r10.u64 = ctx.r10.u64 + r30.u64;
	// addi r31,r31,2
	r31.s64 = r31.s64 + 2;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stwu r10,24(r11)
	ea = 24 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82689644
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82689644;
	// b 0x82689704
	goto loc_82689704;
loc_826896BC:
	// cmpwi cr6,r8,0
	cr6.compare<int32_t>(ctx.r8.s32, 0, xer);
	// ble cr6,0x82689704
	if (!cr6.gt) goto loc_82689704;
	// addi r10,r4,-4
	ctx.r10.s64 = ctx.r4.s64 + -4;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// addi r11,r31,-2
	r11.s64 = r31.s64 + -2;
loc_826896D0:
	// lhz r9,2(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 2);
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r9,r9,r30
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + r30.u32);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// lhz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U16(r11.u32 + 4);
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r9,r9,r30
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + r30.u32);
	// stw r9,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r9.u32);
	// lhzu r9,6(r11)
	ea = 6 + r11.u32;
	ctx.r9.u64 = REX_LOAD_U16(ea);
	r11.u32 = ea;
	// rotlwi r9,r9,2
	ctx.r9.u64 = __builtin_rotateleft32(ctx.r9.u32, 2);
	// lwzx r9,r9,r30
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + r30.u32);
	// stwu r9,12(r10)
	ea = 12 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r9.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x826896d0
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826896D0;
loc_82689704:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_826B5270) {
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
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// stw r4,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r4.u32);
	// lwz r10,60(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// addi r7,r1,81
	ctx.r7.s64 = ctx.r1.s64 + 81;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// addi r4,r1,124
	ctx.r4.s64 = ctx.r1.s64 + 124;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x826b52b8
	if (!cr6.eq) goto loc_826B52B8;
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x826b52c0
	goto loc_826B52C0;
loc_826B52B8:
	// lbz r11,80(r1)
	r11.u64 = REX_LOAD_U8(ctx.r1.u32 + 80);
	// extsb r3,r11
	ctx.r3.s64 = r11.s8;
loc_826B52C0:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826B8270) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// cmpwi cr6,r4,15
	cr6.compare<int32_t>(ctx.r4.s32, 15, xer);
	// beq cr6,0x826b82cc
	if (cr6.eq) goto loc_826B82CC;
	// cmpwi cr6,r4,25
	cr6.compare<int32_t>(ctx.r4.s32, 25, xer);
	// beq cr6,0x826b82b4
	if (cr6.eq) goto loc_826B82B4;
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x826b82a0
	if (!cr6.eq) goto loc_826B82A0;
	// cmpwi cr6,r4,28
	cr6.compare<int32_t>(ctx.r4.s32, 28, xer);
	// bne cr6,0x826b82a0
	if (!cr6.eq) goto loc_826B82A0;
	// li r3,59
	ctx.r3.s64 = 59;
	// blr 
	return;
loc_826B82A0:
	// lis r10,-31986
	ctx.r10.s64 = -2096234496;
	// li r3,-1
	ctx.r3.s64 = -1;
	// addi r10,r10,30728
	ctx.r10.s64 = ctx.r10.s64 + 30728;
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// blr 
	return;
loc_826B82B4:
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// lis r9,-32149
	ctx.r9.s64 = -2106916864;
	// addi r9,r9,27880
	ctx.r9.s64 = ctx.r9.s64 + 27880;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
loc_826B82CC:
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_826C0AE8) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// li r31,-1
	r31.s64 = -1;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// bl 0x82260098
	sub_82260098(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x8261f090
	sub_8261F090(ctx, base);
	// lfs f0,0(r29)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r29.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lwz r3,16(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 16);
	// lfs f12,8(r29)
	temp.u32 = REX_LOAD_U32(r29.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// stfs f13,84(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stfs f12,88(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,292(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 292);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,4(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 4);
	// bl 0x82262360
	sub_82262360(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_826C9230) {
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
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f10
	// stwu r1,-672(r1)
	ea = -672 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// clrldi r10,r4,32
	ctx.r10.u64 = ctx.r4.u64 & 0xFFFFFFFF;
	// clrldi r11,r5,32
	r11.u64 = ctx.r5.u64 & 0xFFFFFFFF;
	// std r10,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.r10.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// std r11,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r11.u64);
	// lfd f13,80(r1)
	ctx.f13.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// fcfid f13,f13
	ctx.f13.f64 = double(ctx.f13.s64);
	// addi r30,r11,9256
	r30.s64 = r11.s64 + 9256;
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r9,0
	ctx.r9.s64 = 0;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,1
	ctx.r7.s64 = 1;
	// stfs f0,-980(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + -980, temp.u32);
	// li r6,3
	ctx.r6.s64 = 3;
	// lwz r11,112(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 112);
	// li r5,96
	ctx.r5.s64 = 96;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// stfs f13,-984(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + -984, temp.u32);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r28,-31954
	r28.s64 = -2094137344;
	// li r29,0
	r29.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// stw r29,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r29.u32);
	// stw r29,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r29.u32);
	// stw r3,8268(r28)
	REX_STORE_U32(r28.u32 + 8268, ctx.r3.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r29,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, r29.u32);
	// bl 0x822c8f18
	sub_822C8F18(ctx, base);
	// li r10,3
	ctx.r10.s64 = 3;
	// lwz r8,100(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// li r9,24
	ctx.r9.s64 = 24;
	// addi r11,r1,108
	r11.s64 = ctx.r1.s64 + 108;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// stw r29,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, r29.u32);
	// lwz r10,8268(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 8268);
	// lwz r8,100(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// stw r29,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, r29.u32);
	// lwz r8,100(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// stw r9,12(r8)
	REX_STORE_U32(ctx.r8.u32 + 12, ctx.r9.u32);
	// lwz r9,100(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// li r10,-1
	ctx.r10.s64 = -1;
loc_826C92FC:
	// stw r29,4(r11)
	REX_STORE_U32(r11.u32 + 4, r29.u32);
	// stw r29,8(r11)
	REX_STORE_U32(r11.u32 + 8, r29.u32);
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// stw r10,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r10.u32);
	// stw r29,20(r11)
	REX_STORE_U32(r11.u32 + 20, r29.u32);
	// stwu r29,24(r11)
	ea = 24 + r11.u32;
	REX_STORE_U32(ea, r29.u32);
	r11.u32 = ea;
	// bdnz 0x826c92fc
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_826C92FC;
	// li r11,3
	r11.s64 = 3;
	// stw r29,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r29.u32);
	// li r9,9
	ctx.r9.s64 = 9;
	// stw r29,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r29.u32);
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r11,16
	r11.s64 = 16;
	// stw r9,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r9.u32);
	// li r6,5
	ctx.r6.s64 = 5;
	// stw r8,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, ctx.r8.u32);
	// stw r11,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r6,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r6.u32);
	// addi r8,r1,112
	ctx.r8.s64 = ctx.r1.s64 + 112;
	// stw r29,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r29.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r29,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r29.u32);
	// li r6,1
	ctx.r6.s64 = 1;
	// stw r29,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r29.u32);
	// li r5,4
	ctx.r5.s64 = 4;
	// stw r10,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, ctx.r10.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,132(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 132);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lis r10,-31954
	ctx.r10.s64 = -2094137344;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// lis r9,-32229
	ctx.r9.s64 = -2112159744;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// addi r4,r9,360
	ctx.r4.s64 = ctx.r9.s64 + 360;
	// stw r11,8264(r10)
	REX_STORE_U32(ctx.r10.u32 + 8264, r11.u32);
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82609fe8
	sub_82609FE8(ctx, base);
	// addi r4,r1,544
	ctx.r4.s64 = ctx.r1.s64 + 544;
	// addi r3,r1,92
	ctx.r3.s64 = ctx.r1.s64 + 92;
	// bl 0x8260a048
	sub_8260A048(ctx, base);
	// lis r11,-31953
	r11.s64 = -2094071808;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r27,r11,-8872
	r27.s64 = r11.s64 + -8872;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,92(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826c93d4
	if (cr6.eq) goto loc_826C93D4;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_826C93D4:
	// stw r29,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r29.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,544
	ctx.r3.s64 = ctx.r1.s64 + 544;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// addi r4,r11,392
	ctx.r4.s64 = r11.s64 + 392;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82609fe8
	sub_82609FE8(ctx, base);
	// addi r4,r1,576
	ctx.r4.s64 = ctx.r1.s64 + 576;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8260a048
	sub_8260A048(ctx, base);
	// lis r11,-31953
	r11.s64 = -2094071808;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r26,r11,-8868
	r26.s64 = r11.s64 + -8868;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,88(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826c942c
	if (cr6.eq) goto loc_826C942C;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_826C942C:
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,576
	ctx.r3.s64 = ctx.r1.s64 + 576;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// addi r4,r11,420
	ctx.r4.s64 = r11.s64 + 420;
	// bl 0x8261b9a8
	sub_8261B9A8(ctx, base);
	// bl 0x82609fe8
	sub_82609FE8(ctx, base);
	// addi r4,r1,416
	ctx.r4.s64 = ctx.r1.s64 + 416;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8260a1c0
	sub_8260A1C0(ctx, base);
	// lis r11,-31953
	r11.s64 = -2094071808;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r28,r11,-8864
	r28.s64 = r11.s64 + -8864;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x8227c490
	sub_8227C490(ctx, base);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x826c9484
	if (cr6.eq) goto loc_826C9484;
	// bl 0x8225a810
	sub_8225A810(ctx, base);
loc_826C9484:
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r10,440
	ctx.r4.s64 = ctx.r10.s64 + 440;
	// lwz r29,56(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 56);
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r1,288
	ctx.r5.s64 = ctx.r1.s64 + 288;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,336(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 336);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,24(r30)
	REX_STORE_U32(r30.u32 + 24, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,452
	ctx.r4.s64 = r11.s64 + 452;
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,336(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 336);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,28(r30)
	REX_STORE_U32(r30.u32 + 28, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// addi r4,r11,464
	ctx.r4.s64 = r11.s64 + 464;
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r1,352
	ctx.r5.s64 = ctx.r1.s64 + 352;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,336(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 336);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,32(r30)
	REX_STORE_U32(r30.u32 + 32, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// addi r4,r11,476
	ctx.r4.s64 = r11.s64 + 476;
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r1,480
	ctx.r5.s64 = ctx.r1.s64 + 480;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,340(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 340);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,36(r30)
	REX_STORE_U32(r30.u32 + 36, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lis r10,-32229
	ctx.r10.s64 = -2112159744;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r10,488
	ctx.r4.s64 = ctx.r10.s64 + 488;
	// lwz r29,56(r11)
	r29.u64 = REX_LOAD_U32(r11.u32 + 56);
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r1,224
	ctx.r5.s64 = ctx.r1.s64 + 224;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,336(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 336);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,496
	ctx.r4.s64 = r11.s64 + 496;
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r1,256
	ctx.r5.s64 = ctx.r1.s64 + 256;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,336(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 336);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// addi r4,r11,504
	ctx.r4.s64 = r11.s64 + 504;
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r1,320
	ctx.r5.s64 = ctx.r1.s64 + 320;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,336(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 336);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,12(r30)
	REX_STORE_U32(r30.u32 + 12, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r11,512
	ctx.r4.s64 = r11.s64 + 512;
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r5,r1,384
	ctx.r5.s64 = ctx.r1.s64 + 384;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,336(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 336);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,16(r30)
	REX_STORE_U32(r30.u32 + 16, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// addi r4,r11,520
	ctx.r4.s64 = r11.s64 + 520;
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r5,r1,448
	ctx.r5.s64 = ctx.r1.s64 + 448;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,340(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 340);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,20(r30)
	REX_STORE_U32(r30.u32 + 20, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// addi r4,r11,528
	ctx.r4.s64 = r11.s64 + 528;
	// bl 0x8232f698
	sub_8232F698(ctx, base);
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r5,r1,512
	ctx.r5.s64 = ctx.r1.s64 + 512;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r4,56(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 56);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r11,340(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 340);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r3.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8228a7f0
	sub_8228A7F0(ctx, base);
	// addi r1,r1,672
	ctx.r1.s64 = ctx.r1.s64 + 672;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82705F70) {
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
	// lwz r31,0(r4)
	r31.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
	// lwz r11,20(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82705fa8
	if (!cr6.eq) goto loc_82705FA8;
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// rlwinm r11,r11,30,2,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 30) & 0x3FFFFFFF;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
loc_82705FA8:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,140(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 140);
	// stw r11,20(r31)
	REX_STORE_U32(r31.u32 + 20, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82705fe4
	if (cr6.eq) goto loc_82705FE4;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r10,196(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 196);
	// rlwinm. r10,r10,0,12,15
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xF0000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82705fe4
	if (cr0.eq) goto loc_82705FE4;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8);
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x831f0d4c
	__imp__XamVoiceSubmitPacket(ctx, base);
loc_82705FE4:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82705ffc
	if (cr6.eq) goto loc_82705FFC;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge cr6,0x82706010
	if (!cr6.lt) goto loc_82706010;
loc_82705FFC:
	// lwz r11,12(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lis r10,-16384
	ctx.r10.s64 = -1073741824;
	// ori r10,r10,1
	ctx.r10.u64 = ctx.r10.u64 | 1;
	// stw r10,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r10.u32);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
loc_82706010:
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r30,116
	r11.s64 = r30.s64 + 116;
	// stw r10,4(r29)
	REX_STORE_U32(r29.u32 + 4, ctx.r10.u32);
	// lwz r10,120(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 120);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82706030
	if (cr6.eq) goto loc_82706030;
	// stw r29,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r29.u32);
	// b 0x82706034
	goto loc_82706034;
loc_82706030:
	// stw r29,0(r11)
	REX_STORE_U32(r11.u32 + 0, r29.u32);
loc_82706034:
	// stw r29,4(r11)
	REX_STORE_U32(r11.u32 + 4, r29.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_827137C8) {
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
	// addi r31,r1,-256
	r31.s64 = ctx.r1.s64 + -256;
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,276(r31)
	REX_STORE_U32(r31.u32 + 276, ctx.r3.u32);
	// bl 0x82217d10
	sub_82217D10(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82713858
	if (cr6.eq) goto loc_82713858;
	// bl 0x82217d10
	sub_82217D10(ctx, base);
	// stw r3,200(r31)
	REX_STORE_U32(r31.u32 + 200, ctx.r3.u32);
	// lwz r11,200(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 200);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,200(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 200);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82713858
	if (cr6.eq) goto loc_82713858;
	// bl 0x82217d10
	sub_82217D10(ctx, base);
	// stw r3,204(r31)
	REX_STORE_U32(r31.u32 + 204, ctx.r3.u32);
	// lwz r8,204(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 204);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// lwz r3,204(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 204);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,208(r31)
	REX_STORE_U32(r31.u32 + 208, ctx.r3.u32);
	// lwz r5,208(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 208);
	// lwz r4,0(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r3,208(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 208);
	// lwz r11,0(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x8271385c
	if (!cr6.eq) goto loc_8271385C;
loc_82713858:
	// b 0x827139d4
	goto loc_827139D4;
loc_8271385C:
	// bl 0x82217d10
	sub_82217D10(ctx, base);
	// stw r3,212(r31)
	REX_STORE_U32(r31.u32 + 212, ctx.r3.u32);
	// lwz r3,212(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 212);
	// lwz r10,212(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 212);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,216(r31)
	REX_STORE_U32(r31.u32 + 216, ctx.r3.u32);
	// lwz r7,276(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 276);
	// addi r4,r7,27636
	ctx.r4.s64 = ctx.r7.s64 + 27636;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8261d4a0
	sub_8261D4A0(ctx, base);
	// stw r3,220(r31)
	REX_STORE_U32(r31.u32 + 220, ctx.r3.u32);
	// lwz r6,220(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 220);
	// stw r6,136(r31)
	REX_STORE_U32(r31.u32 + 136, ctx.r6.u32);
	// lwz r5,136(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 136);
	// lwz r4,24(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 24);
	// cmplwi cr6,r4,16
	cr6.compare<uint32_t>(ctx.r4.u32, 16, xer);
	// blt cr6,0x827138bc
	if (cr6.lt) goto loc_827138BC;
	// lwz r3,136(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 136);
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r11,224(r31)
	REX_STORE_U32(r31.u32 + 224, r11.u32);
	// b 0x827138c8
	goto loc_827138C8;
loc_827138BC:
	// lwz r10,136(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 136);
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// stw r9,224(r31)
	REX_STORE_U32(r31.u32 + 224, ctx.r9.u32);
loc_827138C8:
	// lwz r5,224(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 224);
	// lwz r8,276(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 276);
	// lwz r4,27760(r8)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + 27760);
	// lwz r3,216(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 216);
	// lwz r7,216(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 216);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r11,28(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 28);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// lis r10,-32143
	ctx.r10.s64 = -2106523648;
	// addi r9,r10,14912
	ctx.r9.s64 = ctx.r10.s64 + 14912;
	// stw r9,128(r31)
	REX_STORE_U32(r31.u32 + 128, ctx.r9.u32);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r8.u32);
	// bl 0x82217d10
	sub_82217D10(ctx, base);
	// stw r3,228(r31)
	REX_STORE_U32(r31.u32 + 228, ctx.r3.u32);
	// lwz r3,228(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 228);
	// lwz r7,228(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 228);
	// lwz r6,0(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// lwz r5,4(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,232(r31)
	REX_STORE_U32(r31.u32 + 232, ctx.r3.u32);
	// lwz r4,276(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 276);
	// lwz r3,27760(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 27760);
	// stw r3,196(r31)
	REX_STORE_U32(r31.u32 + 196, ctx.r3.u32);
	// lwz r3,232(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 232);
	// lwz r11,232(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 232);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// stw r3,192(r31)
	REX_STORE_U32(r31.u32 + 192, ctx.r3.u32);
	// lwz r8,128(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 128);
	// stw r8,184(r31)
	REX_STORE_U32(r31.u32 + 184, ctx.r8.u32);
	// lwz r7,132(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 132);
	// stw r7,188(r31)
	REX_STORE_U32(r31.u32 + 188, ctx.r7.u32);
	// lis r6,-32142
	ctx.r6.s64 = -2106458112;
	// addi r5,r6,10144
	ctx.r5.s64 = ctx.r6.s64 + 10144;
	// stw r5,160(r31)
	REX_STORE_U32(r31.u32 + 160, ctx.r5.u32);
	// addi r4,r31,160
	ctx.r4.s64 = r31.s64 + 160;
	// lwz r3,276(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 276);
	// stw r3,4(r4)
	REX_STORE_U32(ctx.r4.u32 + 4, ctx.r3.u32);
	// li r5,16
	ctx.r5.s64 = 16;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r31,160
	r11.s64 = r31.s64 + 160;
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// li r5,8
	ctx.r5.s64 = 8;
	// addi r4,r31,184
	ctx.r4.s64 = r31.s64 + 184;
	// addi r10,r31,160
	ctx.r10.s64 = r31.s64 + 160;
	// addi r3,r10,8
	ctx.r3.s64 = ctx.r10.s64 + 8;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// li r7,10000
	ctx.r7.s64 = 10000;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r5,r31,160
	ctx.r5.s64 = r31.s64 + 160;
	// lwz r4,196(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 196);
	// lwz r9,192(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 192);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r3,192(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 192);
	// lwz r11,8(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_827139D4:
	// addi r1,r31,256
	ctx.r1.s64 = r31.s64 + 256;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82732648) {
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
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// b 0x82732678
	goto loc_82732678;
loc_8273266C:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r9,r10,1
	ctx.r9.s64 = ctx.r10.s64 + 1;
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
loc_82732678:
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// bge cr6,0x827326ac
	if (!cr6.lt) goto loc_827326AC;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r3,r6,12116
	ctx.r3.s64 = ctx.r6.s64 + 12116;
	// bl 0x82a9ab10
	sub_82A9AB10(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lis r4,-32255
	ctx.r4.s64 = -2113863680;
	// addi r4,r4,12116
	ctx.r4.s64 = ctx.r4.s64 + 12116;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8273b418
	sub_8273B418(ctx, base);
	// b 0x8273266c
	goto loc_8273266C;
loc_827326AC:
	// lis r3,-32255
	ctx.r3.s64 = -2113863680;
	// addi r3,r3,12128
	ctx.r3.s64 = ctx.r3.s64 + 12128;
	// bl 0x82a9ab10
	sub_82A9AB10(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r4,r11,12128
	ctx.r4.s64 = r11.s64 + 12128;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8273b418
	sub_8273B418(ctx, base);
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lwz r9,32(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 32);
	// addi r8,r9,8
	ctx.r8.s64 = ctx.r9.s64 + 8;
	// stw r8,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r8.u32);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x82a9ab10
	sub_82A9AB10(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8273b418
	sub_8273B418(ctx, base);
	// lis r7,-32255
	ctx.r7.s64 = -2113863680;
	// addi r3,r7,12104
	ctx.r3.s64 = ctx.r7.s64 + 12104;
	// bl 0x82a9ab10
	sub_82A9AB10(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lis r6,-32255
	ctx.r6.s64 = -2113863680;
	// addi r4,r6,12104
	ctx.r4.s64 = ctx.r6.s64 + 12104;
	// lwz r3,124(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// bl 0x8273b418
	sub_8273B418(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8273E3F8) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-2512
	ctx.r31.s64 = ctx.r12.s64 + -2512;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,1584
	ctx.r3.s64 = ctx.r31.s64 + 1584;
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

DEFINE_REX_FUNC(sub_82740F20) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-2416
	ctx.r31.s64 = ctx.r12.s64 + -2416;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,1664
	ctx.r3.s64 = ctx.r31.s64 + 1664;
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

DEFINE_REX_FUNC(sub_82747220) {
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
	// lwz r11,116(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r11,16
	ctx.r3.s64 = r11.s64 + 16;
	// bl 0x8272c048
	sub_8272C048(ctx, base);
	// lwz r10,116(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r3,r10,16
	ctx.r3.s64 = ctx.r10.s64 + 16;
	// bl 0x8271efd0
	sub_8271EFD0(ctx, base);
	// lwz r3,116(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 116);
	// bl 0x8271efd0
	sub_8271EFD0(ctx, base);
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

DEFINE_REX_FUNC(sub_8274C540) {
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
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bgt cr6,0x8274c56c
	if (cr6.gt) goto loc_8274C56C;
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
	// b 0x8274c5b4
	goto loc_8274C5B4;
loc_8274C56C:
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// li r8,-1
	ctx.r8.s64 = -1;
	// divwu r7,r8,r9
	ctx.r7.u64 = uint32_t(ctx.r9.u32 ? ctx.r8.u32 / ctx.r9.u32 : 0);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// cmplwi cr6,r7,20
	cr6.compare<uint32_t>(ctx.r7.u32, 20, xer);
	// bge cr6,0x8274c5b4
	if (!cr6.lt) goto loc_8274C5B4;
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r6.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8271f7e8
	sub_8271F7E8(ctx, base);
	// lis r5,-32255
	ctx.r5.s64 = -2113863680;
	// addi r4,r5,1752
	ctx.r4.s64 = ctx.r5.s64 + 1752;
	// stw r4,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r4.u32);
	// lis r3,-32229
	ctx.r3.s64 = -2112159744;
	// addi r4,r3,3008
	ctx.r4.s64 = ctx.r3.s64 + 3008;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a9b2c8
	sub_82A9B2C8(ctx, base);
loc_8274C5B4:
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// mulli r3,r11,20
	ctx.r3.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(20));
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82755370) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r0{};
	PPCRegister r11{};
	PPCRegister r12{};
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
	// cmpwi cr6,r9,32
	cr6.compare<int32_t>(ctx.r9.s32, 32, xer);
	// bgt cr6,0x82755410
	if (cr6.gt) goto loc_82755410;
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r8,32
	cr6.compare<int32_t>(ctx.r8.s32, 32, xer);
	// beq cr6,0x827554a4
	if (cr6.eq) goto loc_827554A4;
	// lwz r7,-12(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// addi r6,r7,-1
	ctx.r6.s64 = ctx.r7.s64 + -1;
	// stw r6,-12(r1)
	REX_STORE_U32(ctx.r1.u32 + -12, ctx.r6.u32);
	// lwz r5,-12(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmplwi cr6,r5,15
	cr6.compare<uint32_t>(ctx.r5.u32, 15, xer);
	// bgt cr6,0x827554f0
	if (cr6.gt) goto loc_827554F0;
	// lwz r4,-12(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// lis r12,-32139
	r12.s64 = -2106261504;
	// rlwinm r0,r4,2,0,29
	r0.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r12,r12,21456
	r12.s64 = r12.s64 + 21456;
	// lwzx r0,r12,r0
	r0.u64 = REX_LOAD_U32(r12.u32 + r0.u32);
	// mtctr r0
	ctr.u64 = r0.u64;
	// bctr 
	switch (ctx.r4.u32) {
	case 0:
		goto loc_82755454;
	case 1:
		goto loc_82755464;
	case 2:
		goto loc_827554F0;
	case 3:
		goto loc_82755474;
	case 4:
		goto loc_827554F0;
	case 5:
		goto loc_827554F0;
	case 6:
		goto loc_827554F0;
	case 7:
		goto loc_82755484;
	case 8:
		goto loc_827554F0;
	case 9:
		goto loc_827554F0;
	case 10:
		goto loc_827554F0;
	case 11:
		goto loc_827554F0;
	case 12:
		goto loc_827554F0;
	case 13:
		goto loc_827554F0;
	case 14:
		goto loc_827554F0;
	case 15:
		goto loc_82755494;
	default:
		__builtin_trap(); // Switch case out of range
	}
loc_82755410:
	// lwz r3,-12(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r3,256
	cr6.compare<int32_t>(ctx.r3.s32, 256, xer);
	// bgt cr6,0x82755444
	if (cr6.gt) goto loc_82755444;
	// lwz r11,-12(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r11,256
	cr6.compare<int32_t>(r11.s32, 256, xer);
	// beq cr6,0x827554d4
	if (cr6.eq) goto loc_827554D4;
	// lwz r10,-12(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r10,64
	cr6.compare<int32_t>(ctx.r10.s32, 64, xer);
	// beq cr6,0x827554b4
	if (cr6.eq) goto loc_827554B4;
	// lwz r9,-12(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r9,128
	cr6.compare<int32_t>(ctx.r9.s32, 128, xer);
	// beq cr6,0x827554c4
	if (cr6.eq) goto loc_827554C4;
	// b 0x827554f0
	goto loc_827554F0;
loc_82755444:
	// lwz r8,-12(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + -12);
	// cmpwi cr6,r8,512
	cr6.compare<int32_t>(ctx.r8.s32, 512, xer);
	// beq cr6,0x827554e4
	if (cr6.eq) goto loc_827554E4;
	// b 0x827554f0
	goto loc_827554F0;
loc_82755454:
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r7,-21152
	ctx.r6.s64 = ctx.r7.s64 + -21152;
	// stw r6,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r6.u32);
	// b 0x827554f0
	goto loc_827554F0;
loc_82755464:
	// lis r5,-32254
	ctx.r5.s64 = -2113798144;
	// addi r4,r5,-21128
	ctx.r4.s64 = ctx.r5.s64 + -21128;
	// stw r4,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r4.u32);
	// b 0x827554f0
	goto loc_827554F0;
loc_82755474:
	// lis r3,-32254
	ctx.r3.s64 = -2113798144;
	// addi r11,r3,-21104
	r11.s64 = ctx.r3.s64 + -21104;
	// stw r11,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, r11.u32);
	// b 0x827554f0
	goto loc_827554F0;
loc_82755484:
	// lis r10,-32254
	ctx.r10.s64 = -2113798144;
	// addi r9,r10,-21080
	ctx.r9.s64 = ctx.r10.s64 + -21080;
	// stw r9,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r9.u32);
	// b 0x827554f0
	goto loc_827554F0;
loc_82755494:
	// lis r8,-32254
	ctx.r8.s64 = -2113798144;
	// addi r7,r8,-21056
	ctx.r7.s64 = ctx.r8.s64 + -21056;
	// stw r7,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r7.u32);
	// b 0x827554f0
	goto loc_827554F0;
loc_827554A4:
	// lis r6,-32254
	ctx.r6.s64 = -2113798144;
	// addi r5,r6,-21032
	ctx.r5.s64 = ctx.r6.s64 + -21032;
	// stw r5,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r5.u32);
	// b 0x827554f0
	goto loc_827554F0;
loc_827554B4:
	// lis r4,-32254
	ctx.r4.s64 = -2113798144;
	// addi r3,r4,-21008
	ctx.r3.s64 = ctx.r4.s64 + -21008;
	// stw r3,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r3.u32);
	// b 0x827554f0
	goto loc_827554F0;
loc_827554C4:
	// lis r11,-32254
	r11.s64 = -2113798144;
	// addi r10,r11,-20984
	ctx.r10.s64 = r11.s64 + -20984;
	// stw r10,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r10.u32);
	// b 0x827554f0
	goto loc_827554F0;
loc_827554D4:
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// addi r8,r9,-20960
	ctx.r8.s64 = ctx.r9.s64 + -20960;
	// stw r8,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r8.u32);
	// b 0x827554f0
	goto loc_827554F0;
loc_827554E4:
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// addi r6,r7,-20936
	ctx.r6.s64 = ctx.r7.s64 + -20936;
	// stw r6,-16(r1)
	REX_STORE_U32(ctx.r1.u32 + -16, ctx.r6.u32);
loc_827554F0:
	// lwz r3,-16(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8276E690) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-368
	ctx.r31.s64 = ctx.r12.s64 + -368;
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
	// bl 0x8276e270
	sub_8276E270(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82770AC0) {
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

DEFINE_REX_FUNC(sub_82775E68) {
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
	// addi r4,r11,64
	ctx.r4.s64 = r11.s64 + 64;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// addi r3,r10,64
	ctx.r3.s64 = ctx.r10.s64 + 64;
	// bl 0x822778d8
	sub_822778D8(ctx, base);
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,124(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x82775b20
	sub_82775B20(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8277AE44) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-384
	ctx.r31.s64 = ctx.r12.s64 + -384;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,404(r31)
	ctx.r11.u64 = REX_LOAD_U32(ctx.r31.u32 + 404);
	// addi r3,r11,160
	ctx.r3.s64 = ctx.r11.s64 + 160;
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

DEFINE_REX_FUNC(sub_82780784) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-672
	ctx.r31.s64 = ctx.r12.s64 + -672;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r3,452(r31)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r31.u32 + 452);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82783524) {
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
	// addi r3,r11,128
	ctx.r3.s64 = ctx.r11.s64 + 128;
	// bl 0x827831d0
	sub_827831D0(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82784FA4) {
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
	// bl 0x82784b00
	sub_82784B00(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82786090) {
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
	// bl 0x82772380
	sub_82772380(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827860c4
	if (cr6.eq) goto loc_827860C4;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827860C4:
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

DEFINE_REX_FUNC(sub_8278D1D8) {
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
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x82752b48
	sub_82752B48(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x8278d390
	if (cr6.eq) goto loc_8278D390;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lbz r9,157(r10)
	ctx.r9.u64 = REX_LOAD_U8(ctx.r10.u32 + 157);
	// cmpwi cr6,r9,0
	cr6.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq cr6,0x8278d2cc
	if (cr6.eq) goto loc_8278D2CC;
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lbz r7,156(r8)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r8.u32 + 156);
	// cmpwi cr6,r7,0
	cr6.compare<int32_t>(ctx.r7.s32, 0, xer);
	// beq cr6,0x8278d2ac
	if (cr6.eq) goto loc_8278D2AC;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r5,176(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 176);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// beq cr6,0x8278d2a8
	if (cr6.eq) goto loc_8278D2A8;
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,176(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 176);
	// addi r11,r3,-1
	r11.s64 = ctx.r3.s64 + -1;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// stw r11,176(r10)
	REX_STORE_U32(ctx.r10.u32 + 176, r11.u32);
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r8,r9,180
	ctx.r8.s64 = ctx.r9.s64 + 180;
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,176(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 176);
	// rlwinm r5,r6,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// add r4,r8,r5
	ctx.r4.u64 = ctx.r8.u64 + ctx.r5.u64;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r11,r3,160
	r11.s64 = ctx.r3.s64 + 160;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// stw r4,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r4.u32);
	// lwz r10,96(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// stw r9,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// lwz r7,96(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r6,4(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 4);
	// lwz r5,92(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// stw r6,4(r5)
	REX_STORE_U32(ctx.r5.u32 + 4, ctx.r6.u32);
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r3,8(r4)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// stw r3,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r3.u32);
	// lwz r10,96(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// stw r9,12(r8)
	REX_STORE_U32(ctx.r8.u32 + 12, ctx.r9.u32);
loc_8278D2A8:
	// b 0x8278d2c8
	goto loc_8278D2C8;
loc_8278D2AC:
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,692(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 692);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8278d2c8
	if (cr6.eq) goto loc_8278D2C8;
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,692(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 692);
	// bl 0x82792f08
	sub_82792F08(ctx, base);
loc_8278D2C8:
	// b 0x8278d390
	goto loc_8278D390;
loc_8278D2CC:
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lbz r3,156(r4)
	ctx.r3.u64 = REX_LOAD_U8(ctx.r4.u32 + 156);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x8278d2e8
	if (cr6.eq) goto loc_8278D2E8;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// bl 0x8278ccf0
	sub_8278CCF0(ctx, base);
	// b 0x8278d390
	goto loc_8278D390;
loc_8278D2E8:
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8278d354
	if (cr6.eq) goto loc_8278D354;
	// lwz r10,132(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r10,4
	ctx.r3.s64 = ctx.r10.s64 + 4;
	// bl 0x82795c70
	sub_82795C70(ctx, base);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r9.u32);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r8,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r8.u32);
	// lwz r7,88(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// stw r7,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r7.u32);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8278d340
	if (cr6.eq) goto loc_8278D340;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// bl 0x827925e0
	sub_827925E0(ctx, base);
	// stw r3,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r3.u32);
	// b 0x8278d348
	goto loc_8278D348;
loc_8278D340:
	// li r5,0
	ctx.r5.s64 = 0;
	// stw r5,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r5.u32);
loc_8278D348:
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r4,4
	ctx.r3.s64 = ctx.r4.s64 + 4;
	// bl 0x82795c50
	sub_82795C50(ctx, base);
loc_8278D354:
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r3,4
	ctx.r3.s64 = ctx.r3.s64 + 4;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x8278d384
	if (cr6.eq) goto loc_8278D384;
	// lwz r11,132(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// addi r3,r11,4
	ctx.r3.s64 = r11.s64 + 4;
	// bl 0x82795c70
	sub_82795C70(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,132(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// stw r10,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r10.u32);
	// b 0x8278d390
	goto loc_8278D390;
loc_8278D384:
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// li r7,0
	ctx.r7.s64 = 0;
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
loc_8278D390:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827A2DA0) {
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
	// bl 0x827a2df0
	sub_827A2DF0(ctx, base);
	// lwz r11,124(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 124);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827a2dd4
	if (cr6.eq) goto loc_827A2DD4;
	// lwz r3,116(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_827A2DD4:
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

DEFINE_REX_FUNC(sub_827AAA84) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-4352
	ctx.r31.s64 = ctx.r12.s64 + -4352;
	// mflr r12
	ctx.r12.u64 = ctx.lr;
	// stw r12,-8(r1)
	REX_STORE_U32(ctx.r1.u32 + -8, ctx.r12.u32);
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// addi r3,r31,2816
	ctx.r3.s64 = ctx.r31.s64 + 2816;
	// bl 0x82785730
	sub_82785730(ctx, base);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	ctx.r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = ctx.r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827AE878) {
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
	// addi r31,r1,-704
	r31.s64 = ctx.r1.s64 + -704;
	// stwu r1,-704(r1)
	ea = -704 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,724(r31)
	REX_STORE_U32(r31.u32 + 724, ctx.r3.u32);
	// stw r4,732(r31)
	REX_STORE_U32(r31.u32 + 732, ctx.r4.u32);
	// stw r5,740(r31)
	REX_STORE_U32(r31.u32 + 740, ctx.r5.u32);
	// li r11,0
	r11.s64 = 0;
	// stw r11,80(r31)
	REX_STORE_U32(r31.u32 + 80, r11.u32);
	// lwz r10,732(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 732);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x827aea38
	if (cr6.eq) goto loc_827AEA38;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r9.u32);
	// b 0x827ae8c4
	goto loc_827AE8C4;
loc_827AE8B8:
	// lwz r8,84(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 84);
	// addi r7,r8,1
	ctx.r7.s64 = ctx.r8.s64 + 1;
	// stw r7,84(r31)
	REX_STORE_U32(r31.u32 + 84, ctx.r7.u32);
loc_827AE8C4:
	// lwz r6,724(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r5,0(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// addi r3,r5,112
	ctx.r3.s64 = ctx.r5.s64 + 112;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// lwz r4,84(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplw cr6,r4,r3
	cr6.compare<uint32_t>(ctx.r4.u32, ctx.r3.u32, xer);
	// bge cr6,0x827ae924
	if (!cr6.lt) goto loc_827AE924;
	// lwz r4,84(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r3,724(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r11,112
	ctx.r3.s64 = r11.s64 + 112;
	// bl 0x827d06a0
	sub_827D06A0(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r10,88(r31)
	REX_STORE_U32(r31.u32 + 88, ctx.r10.u32);
	// lwz r9,88(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 88);
	// lwz r8,88(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 88);
	// lwz r7,732(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 732);
	// cmplw cr6,r8,r7
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r7.u32, xer);
	// bne cr6,0x827ae920
	if (!cr6.eq) goto loc_827AE920;
	// lwz r6,88(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 88);
	// lwz r5,40(r6)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r6.u32 + 40);
	// stw r5,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r5.u32);
	// b 0x827ae924
	goto loc_827AE924;
loc_827AE920:
	// b 0x827ae8b8
	goto loc_827AE8B8;
loc_827AE924:
	// lwz r4,80(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x827aea38
	if (!cr6.eq) goto loc_827AEA38;
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// bl 0x82260208
	sub_82260208(ctx, base);
	// addi r4,r31,96
	ctx.r4.s64 = r31.s64 + 96;
	// lwz r3,732(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 732);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r3,732(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 732);
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,724(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r8,0(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// addi r3,r8,112
	ctx.r3.s64 = ctx.r8.s64 + 112;
	// bl 0x82786780
	sub_82786780(ctx, base);
	// stw r3,156(r31)
	REX_STORE_U32(r31.u32 + 156, ctx.r3.u32);
	// li r3,92
	ctx.r3.s64 = 92;
	// bl 0x826cf540
	sub_826CF540(ctx, base);
	// stw r3,676(r31)
	REX_STORE_U32(r31.u32 + 676, ctx.r3.u32);
	// lwz r7,676(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 676);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x827ae990
	if (cr6.eq) goto loc_827AE990;
	// lwz r3,676(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 676);
	// bl 0x827605f8
	sub_827605F8(ctx, base);
	// stw r3,680(r31)
	REX_STORE_U32(r31.u32 + 680, ctx.r3.u32);
	// b 0x827ae998
	goto loc_827AE998;
loc_827AE990:
	// li r6,0
	ctx.r6.s64 = 0;
	// stw r6,680(r31)
	REX_STORE_U32(r31.u32 + 680, ctx.r6.u32);
loc_827AE998:
	// lwz r5,680(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 680);
	// stw r5,672(r31)
	REX_STORE_U32(r31.u32 + 672, ctx.r5.u32);
	// lwz r4,672(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 672);
	// stw r4,152(r31)
	REX_STORE_U32(r31.u32 + 152, ctx.r4.u32);
	// lwz r3,740(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 740);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x827ae9c4
	if (cr6.eq) goto loc_827AE9C4;
	// lwz r11,152(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 152);
	// lwz r10,740(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 740);
	// stw r10,40(r11)
	REX_STORE_U32(r11.u32 + 40, ctx.r10.u32);
	// b 0x827ae9e8
	goto loc_827AE9E8;
loc_827AE9C4:
	// lwz r5,156(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 156);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// addi r4,r9,-13392
	ctx.r4.s64 = ctx.r9.s64 + -13392;
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// bl 0x82a93ad8
	sub_82A93AD8(ctx, base);
	// addi r3,r31,160
	ctx.r3.s64 = r31.s64 + 160;
	// bl 0x82786968
	sub_82786968(ctx, base);
	// lwz r8,152(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 152);
	// stw r3,40(r8)
	REX_STORE_U32(ctx.r8.u32 + 40, ctx.r3.u32);
loc_827AE9E8:
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r7,724(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r4,0(r7)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r7.u32 + 0);
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// bl 0x82752c10
	sub_82752C10(ctx, base);
	// addi r5,r31,144
	ctx.r5.s64 = r31.s64 + 144;
	// addi r4,r31,96
	ctx.r4.s64 = r31.s64 + 96;
	// lwz r3,152(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 152);
	// bl 0x82760cb0
	sub_82760CB0(ctx, base);
	// lwz r6,152(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 152);
	// lwz r5,732(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 732);
	// stw r5,88(r6)
	REX_STORE_U32(ctx.r6.u32 + 88, ctx.r5.u32);
	// addi r4,r31,152
	ctx.r4.s64 = r31.s64 + 152;
	// lwz r3,724(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 724);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r11,112
	ctx.r3.s64 = r11.s64 + 112;
	// bl 0x827b96f8
	sub_827B96F8(ctx, base);
	// lwz r10,152(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 152);
	// lwz r9,40(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// stw r9,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r9.u32);
loc_827AEA38:
	// lwz r3,80(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 80);
	// addi r1,r31,704
	ctx.r1.s64 = r31.s64 + 704;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// ld r31,-16(r1)
	r31.u64 = REX_LOAD_U64(ctx.r1.u32 + -16);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827C5730) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// stwu r1,-96(r1)
	ea = -96 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31963
	ctx.r11.s64 = -2094727168;
	// lwz r10,21596(r11)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r11.u32 + 21596);
	// rlwinm r9,r10,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// lis r8,-31963
	ctx.r8.s64 = -2094727168;
	// stw r9,21596(r8)
	REX_STORE_U32(ctx.r8.u32 + 21596, ctx.r9.u32);
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_827CAEF8) {
	REX_FUNC_PROLOGUE();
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
	// stwu r1,-464(r1)
	ea = -464 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// stw r3,484(r1)
	REX_STORE_U32(ctx.r1.u32 + 484, ctx.r3.u32);
	// stw r4,492(r1)
	REX_STORE_U32(ctx.r1.u32 + 492, ctx.r4.u32);
	// stw r5,500(r1)
	REX_STORE_U32(ctx.r1.u32 + 500, ctx.r5.u32);
	// stw r6,508(r1)
	REX_STORE_U32(ctx.r1.u32 + 508, ctx.r6.u32);
	// lis r11,-32131
	r11.s64 = -2105737216;
	// addi r6,r11,-1560
	ctx.r6.s64 = r11.s64 + -1560;
	// li r5,3
	ctx.r5.s64 = 3;
	// li r4,12
	ctx.r4.s64 = 12;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82218620
	sub_82218620(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f3,3840(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f3.f64 = double(temp.f32);
	// lis r9,-32254
	ctx.r9.s64 = -2113798144;
	// lfs f2,26664(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 26664);
	ctx.f2.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f1,25440(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 25440);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r7,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// lwz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r6,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// lwz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r5,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r5.u32);
	// lwz r6,508(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 508);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// lwz r4,500(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// lwz r3,492(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// bl 0x827d0ba8
	sub_827D0BA8(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// lwz r31,508(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 508);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x827c1490
	sub_827C1490(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,500(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// lwz r3,492(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// bl 0x827d0ba8
	sub_827D0BA8(ctx, base);
	// stw r3,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r3.u32);
	// lwz r4,136(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// mulli r3,r4,12
	ctx.r3.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(12));
	// lwz r11,492(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r5,r11,r3
	ctx.r5.u64 = r11.u64 + ctx.r3.u64;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r9,r10,12
	ctx.r9.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(12));
	// lwz r8,492(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r4,r8,r9
	ctx.r4.u64 = ctx.r8.u64 + ctx.r9.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x827c1420
	sub_827C1420(ctx, base);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r7,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r7.u32);
	// lwz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r6,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r6.u32);
	// lwz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r5,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, ctx.r5.u32);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,136(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// cmpw cr6,r4,r3
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r3.s32, xer);
	// beq cr6,0x827cb030
	if (cr6.eq) goto loc_827CB030;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f2,3844(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	ctx.f2.f64 = double(temp.f32);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// lfs f1,3844(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x827d03d8
	sub_827D03D8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x827cb050
	if (cr6.eq) goto loc_827CB050;
loc_827CB030:
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,484(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// bl 0x82795a58
	sub_82795A58(ctx, base);
	// lwz r3,484(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// b 0x827cb430
	goto loc_827CB430;
loc_827CB050:
	// addi r31,r1,96
	r31.s64 = ctx.r1.s64 + 96;
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f3,3844(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r7,-32254
	ctx.r7.s64 = -2113798144;
	// lfs f2,26664(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26664);
	ctx.f2.f64 = double(temp.f32);
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lfs f1,3840(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3840);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x827c16c0
	sub_827C16C0(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r5,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r5.u32);
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r4,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r4.u32);
	// lwz r3,8(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r3,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r3.u32);
	// addi r31,r1,96
	r31.s64 = ctx.r1.s64 + 96;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f3,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f3.f64 = double(temp.f32);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f2,3840(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3840);
	ctx.f2.f64 = double(temp.f32);
	// lis r9,-32253
	ctx.r9.s64 = -2113732608;
	// lfs f1,-3508(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -3508);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x827cf960
	sub_827CF960(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x827c16c0
	sub_827C16C0(ctx, base);
	// lwz r8,0(r3)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r8,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r8.u32);
	// lwz r7,4(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r7,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r7.u32);
	// lwz r6,8(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r6,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r6.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r5,12
	ctx.r3.s64 = ctx.r5.s64 + 12;
	// bl 0x827c1988
	sub_827C1988(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r3,r4,24
	ctx.r3.s64 = ctx.r4.s64 + 24;
	// bl 0x827c1988
	sub_827C1988(ctx, base);
	// fcmpu cr6,f31,f1
	ctx.fpscr.disableFlushMode();
	cr6.compare(f31.f64, ctx.f1.f64);
	// ble cr6,0x827cb11c
	if (!cr6.gt) goto loc_827CB11C;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r11,r3,12
	r11.s64 = ctx.r3.s64 + 12;
	// stw r11,428(r1)
	REX_STORE_U32(ctx.r1.u32 + 428, r11.u32);
	// b 0x827cb128
	goto loc_827CB128;
loc_827CB11C:
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r10,24
	ctx.r9.s64 = ctx.r10.s64 + 24;
	// stw r9,428(r1)
	REX_STORE_U32(ctx.r1.u32 + 428, ctx.r9.u32);
loc_827CB128:
	// lwz r8,428(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 428);
	// stw r8,268(r1)
	REX_STORE_U32(ctx.r1.u32 + 268, ctx.r8.u32);
	// lwz r4,268(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 268);
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x827c19e8
	sub_827C19E8(ctx, base);
	// lwz r7,0(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r7,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r7.u32);
	// lwz r6,4(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r6,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r6.u32);
	// lwz r5,8(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r5,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r5.u32);
	// lwz r6,508(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 508);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// addi r5,r4,12
	ctx.r5.s64 = ctx.r4.s64 + 12;
	// lwz r4,500(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// lwz r3,492(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// bl 0x827d0ba8
	sub_827D0BA8(ctx, base);
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// beq cr6,0x827cb190
	if (cr6.eq) goto loc_827CB190;
	// lwz r10,84(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r9,136(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// cmpw cr6,r10,r9
	cr6.compare<int32_t>(ctx.r10.s32, ctx.r9.s32, xer);
	// bne cr6,0x827cb1bc
	if (!cr6.eq) goto loc_827CB1BC;
loc_827CB190:
	// lwz r31,508(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 508);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r4,r8,12
	ctx.r4.s64 = ctx.r8.s64 + 12;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// bl 0x827c1490
	sub_827C1490(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,500(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// lwz r3,492(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// bl 0x827d0ba8
	sub_827D0BA8(ctx, base);
	// stw r3,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r3.u32);
loc_827CB1BC:
	// lwz r7,84(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, xer);
	// beq cr6,0x827cb1dc
	if (cr6.eq) goto loc_827CB1DC;
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r4,136(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// cmpw cr6,r5,r4
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r4.s32, xer);
	// bne cr6,0x827cb1fc
	if (!cr6.eq) goto loc_827CB1FC;
loc_827CB1DC:
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,484(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// bl 0x82795a58
	sub_82795A58(ctx, base);
	// lwz r3,484(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// b 0x827cb430
	goto loc_827CB430;
loc_827CB1FC:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r11,r3,12
	r11.s64 = static_cast<int64_t>(ctx.r3.u64 * static_cast<uint64_t>(12));
	// lwz r10,492(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r5,r10,r11
	ctx.r5.u64 = ctx.r10.u64 + r11.u64;
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mulli r8,r9,12
	ctx.r8.s64 = static_cast<int64_t>(ctx.r9.u64 * static_cast<uint64_t>(12));
	// lwz r7,492(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r4,r7,r8
	ctx.r4.u64 = ctx.r7.u64 + ctx.r8.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x827c1420
	sub_827C1420(ctx, base);
	// lwz r6,0(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r6,108(r1)
	REX_STORE_U32(ctx.r1.u32 + 108, ctx.r6.u32);
	// lwz r5,4(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r5,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, ctx.r5.u32);
	// lwz r4,8(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r4,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, ctx.r4.u32);
	// addi r5,r1,96
	ctx.r5.s64 = ctx.r1.s64 + 96;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// addi r4,r3,12
	ctx.r4.s64 = ctx.r3.s64 + 12;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x827c16c0
	sub_827C16C0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x827c19e8
	sub_827C19E8(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// lwz r10,4(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// stw r10,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, ctx.r10.u32);
	// lwz r9,8(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// stw r9,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, ctx.r9.u32);
	// lwz r6,508(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 508);
	// addi r8,r1,96
	ctx.r8.s64 = ctx.r1.s64 + 96;
	// addi r5,r8,24
	ctx.r5.s64 = ctx.r8.s64 + 24;
	// lwz r4,500(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// lwz r3,492(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// bl 0x827d0ba8
	sub_827D0BA8(ctx, base);
	// stw r3,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,80(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r7,r6
	cr6.compare<int32_t>(ctx.r7.s32, ctx.r6.s32, xer);
	// beq cr6,0x827cb2e4
	if (cr6.eq) goto loc_827CB2E4;
	// lwz r5,132(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r4,136(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// cmpw cr6,r5,r4
	cr6.compare<int32_t>(ctx.r5.s32, ctx.r4.s32, xer);
	// beq cr6,0x827cb2e4
	if (cr6.eq) goto loc_827CB2E4;
	// lwz r3,132(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// beq cr6,0x827cb2e4
	if (cr6.eq) goto loc_827CB2E4;
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,136(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,492(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// bl 0x827cad98
	sub_827CAD98(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x827cb310
	if (!cr6.eq) goto loc_827CB310;
loc_827CB2E4:
	// lwz r31,508(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 508);
	// addi r9,r1,96
	ctx.r9.s64 = ctx.r1.s64 + 96;
	// addi r4,r9,24
	ctx.r4.s64 = ctx.r9.s64 + 24;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// bl 0x827c1490
	sub_827C1490(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lwz r4,500(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 500);
	// lwz r3,492(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// bl 0x827d0ba8
	sub_827D0BA8(ctx, base);
	// stw r3,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r3.u32);
loc_827CB310:
	// lwz r8,132(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// cmpw cr6,r8,r7
	cr6.compare<int32_t>(ctx.r8.s32, ctx.r7.s32, xer);
	// beq cr6,0x827cb340
	if (cr6.eq) goto loc_827CB340;
	// lwz r6,132(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r5,136(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// cmpw cr6,r6,r5
	cr6.compare<int32_t>(ctx.r6.s32, ctx.r5.s32, xer);
	// beq cr6,0x827cb340
	if (cr6.eq) goto loc_827CB340;
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmpw cr6,r4,r3
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r3.s32, xer);
	// bne cr6,0x827cb360
	if (!cr6.eq) goto loc_827CB360;
loc_827CB340:
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r6,-1
	ctx.r6.s64 = -1;
	// li r5,-1
	ctx.r5.s64 = -1;
	// li r4,-1
	ctx.r4.s64 = -1;
	// lwz r3,484(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// bl 0x82795a58
	sub_82795A58(ctx, base);
	// lwz r3,484(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// b 0x827cb430
	goto loc_827CB430;
loc_827CB360:
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r10,r11,12
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// lwz r9,492(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r5,r9,r10
	ctx.r5.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mulli r7,r8,12
	ctx.r7.s64 = static_cast<int64_t>(ctx.r8.u64 * static_cast<uint64_t>(12));
	// lwz r6,492(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r4,r6,r7
	ctx.r4.u64 = ctx.r6.u64 + ctx.r7.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x827c1420
	sub_827C1420(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r5,80(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r4,r5,12
	ctx.r4.s64 = static_cast<int64_t>(ctx.r5.u64 * static_cast<uint64_t>(12));
	// lwz r3,492(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r5,r3,r4
	ctx.r5.u64 = ctx.r3.u64 + ctx.r4.u64;
	// lwz r11,136(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// mulli r10,r11,12
	ctx.r10.s64 = static_cast<int64_t>(r11.u64 * static_cast<uint64_t>(12));
	// lwz r9,492(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r4,r9,r10
	ctx.r4.u64 = ctx.r9.u64 + ctx.r10.u64;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// bl 0x827c1420
	sub_827C1420(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// bl 0x827c16c0
	sub_827C16C0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mulli r7,r8,12
	ctx.r7.s64 = static_cast<int64_t>(ctx.r8.u64 * static_cast<uint64_t>(12));
	// lwz r6,492(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r5,r6,r7
	ctx.r5.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lwz r4,132(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// mulli r3,r4,12
	ctx.r3.s64 = static_cast<int64_t>(ctx.r4.u64 * static_cast<uint64_t>(12));
	// lwz r11,492(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 492);
	// add r4,r11,r3
	ctx.r4.u64 = r11.u64 + ctx.r3.u64;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x827c1420
	sub_827C1420(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x827c1600
	sub_827C1600(ctx, base);
	// lis r10,-32256
	ctx.r10.s64 = -2113929216;
	// lfs f0,3844(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 3844);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f1,f0
	cr6.compare(ctx.f1.f64, f0.f64);
	// bge cr6,0x827cb414
	if (!cr6.lt) goto loc_827CB414;
	// addi r4,r1,132
	ctx.r4.s64 = ctx.r1.s64 + 132;
	// addi r3,r1,84
	ctx.r3.s64 = ctx.r1.s64 + 84;
	// bl 0x827d3050
	sub_827D3050(ctx, base);
loc_827CB414:
	// lwz r7,132(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 132);
	// lwz r6,84(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// lwz r5,136(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 136);
	// lwz r4,80(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r3,484(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
	// bl 0x82795a58
	sub_82795A58(ctx, base);
	// lwz r3,484(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 484);
loc_827CB430:
	// addi r1,r1,464
	ctx.r1.s64 = ctx.r1.s64 + 464;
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

DEFINE_REX_FUNC(sub_8284D6F8) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bne cr6,0x8284d7a0
	if (!cr6.eq) goto loc_8284D7A0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a8cd8
	sub_824A8CD8(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmpwi cr6,r28,6
	cr6.compare<int32_t>(r28.s32, 6, xer);
	// bne cr6,0x8284d7a0
	if (!cr6.eq) goto loc_8284D7A0;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,20232
	ctx.r4.s64 = r11.s64 + 20232;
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
	// li r4,0
	ctx.r4.s64 = 0;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,20188
	ctx.r4.s64 = r11.s64 + 20188;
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
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_8284D7A0:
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
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
	// addi r1,r1,192
	ctx.r1.s64 = ctx.r1.s64 + 192;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82857B00) {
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
	// cmplwi cr6,r31,50007
	cr6.compare<uint32_t>(r31.u32, 50007, xer);
	// beq cr6,0x82857b68
	if (cr6.eq) goto loc_82857B68;
	// cmplwi cr6,r31,50008
	cr6.compare<uint32_t>(r31.u32, 50008, xer);
	// bne cr6,0x82857b8c
	if (!cr6.eq) goto loc_82857B8C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,16680
	ctx.r4.s64 = r11.s64 + 16680;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// b 0x82857b80
	goto loc_82857B80;
loc_82857B68:
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,16680
	ctx.r4.s64 = r11.s64 + 16680;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,5
	ctx.r4.s64 = 5;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
loc_82857B80:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82857B8C:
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

DEFINE_REX_FUNC(sub_82865618) {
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
	// stwu r1,-960(r1)
	ea = -960 + ctx.r1.u32;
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
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// beq cr6,0x828658c4
	if (cr6.eq) goto loc_828658C4;
	// cmpwi cr6,r31,9
	cr6.compare<int32_t>(r31.s32, 9, xer);
	// beq cr6,0x828657f4
	if (cr6.eq) goto loc_828657F4;
	// cmplwi cr6,r31,50006
	cr6.compare<uint32_t>(r31.u32, 50006, xer);
	// bne cr6,0x82865a2c
	if (!cr6.eq) goto loc_82865A2C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// addi r4,r11,-17016
	ctx.r4.s64 = r11.s64 + -17016;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r4,r1,752
	ctx.r4.s64 = ctx.r1.s64 + 752;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-29412
	ctx.r4.s64 = r11.s64 + -29412;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// addi r29,r11,-29460
	r29.s64 = r11.s64 + -29460;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r28,-1
	r28.s64 = -1;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,624
	ctx.r4.s64 = ctx.r1.s64 + 624;
	// li r3,300
	ctx.r3.s64 = 300;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x82865a2c
	if (!cr6.gt) goto loc_82865A2C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r4,r11,-29492
	ctx.r4.s64 = r11.s64 + -29492;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82865a2c
	if (cr0.eq) goto loc_82865A2C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a6fe0
	sub_824A6FE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82865a2c
	if (!cr0.eq) goto loc_82865A2C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,2536
	ctx.r4.s64 = r11.s64 + 2536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82865a2c
	if (!cr0.eq) goto loc_82865A2C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// addi r4,r11,-29524
	ctx.r4.s64 = r11.s64 + -29524;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r1,784
	ctx.r5.s64 = ctx.r1.s64 + 784;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// li r3,300
	ctx.r3.s64 = 300;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,5
	ctx.r4.s64 = 5;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a8c90
	sub_824A8C90(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
	// ori r3,r3,50006
	ctx.r3.u64 = ctx.r3.u64 | 50006;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r6,r1,656
	ctx.r6.s64 = ctx.r1.s64 + 656;
	// lwz r4,9044(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// lfs f1,-29676(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -29676);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
	// b 0x82865a2c
	goto loc_82865A2C;
loc_828657F4:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad208
	sub_824AD208(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82865a2c
	if (cr6.eq) goto loc_82865A2C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// addi r31,r11,-17016
	r31.s64 = r11.s64 + -17016;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r30,-31954
	r30.s64 = -2094137344;
	// addi r4,r1,464
	ctx.r4.s64 = ctx.r1.s64 + 464;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// addi r29,r3,-1
	r29.s64 = ctx.r3.s64 + -1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-29580
	ctx.r4.s64 = r11.s64 + -29580;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// addi r4,r11,-29460
	ctx.r4.s64 = r11.s64 + -29460;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// b 0x82865a2c
	goto loc_82865A2C;
loc_828658C4:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x824ad208
	sub_824AD208(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82865a2c
	if (cr6.eq) goto loc_82865A2C;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r30,r11,-17016
	r30.s64 = r11.s64 + -17016;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// addi r29,r3,1
	r29.s64 = ctx.r3.s64 + 1;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r1,304
	ctx.r4.s64 = ctx.r1.s64 + 304;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-29640
	ctx.r4.s64 = r11.s64 + -29640;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// addi r30,r11,-29460
	r30.s64 = r11.s64 + -29460;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r28,-1
	r28.s64 = -1;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,368
	ctx.r4.s64 = ctx.r1.s64 + 368;
	// li r3,300
	ctx.r3.s64 = 300;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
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
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// addi r4,r11,-29492
	ctx.r4.s64 = r11.s64 + -29492;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824abc88
	sub_824ABC88(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82865a2c
	if (cr0.eq) goto loc_82865A2C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a6fe0
	sub_824A6FE0(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82865a2c
	if (!cr0.eq) goto loc_82865A2C;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// addi r4,r11,-29672
	ctx.r4.s64 = r11.s64 + -29672;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r7,0
	ctx.r7.s64 = 0;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r5,r1,560
	ctx.r5.s64 = ctx.r1.s64 + 560;
loc_82865A00:
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// li r3,300
	ctx.r3.s64 = 300;
loc_82865A08:
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// lis r3,0
	ctx.r3.s64 = 0;
loc_82865A10:
	// ori r3,r3,50006
	ctx.r3.u64 = ctx.r3.u64 | 50006;
	// bl 0x824a3be0
	sub_824A3BE0(ctx, base);
loc_82865A18:
	// lwz r11,9044(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
loc_82865A20:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
loc_82865A28:
	// bl 0x824a3930
	sub_824A3930(ctx, base);
loc_82865A2C:
	// lis r11,-32253
	r11.s64 = -2113732608;
loc_82865A30:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,6588
	ctx.r4.s64 = r11.s64 + 6588;
loc_82865A38:
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
loc_82865A40:
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x824a43b0
	sub_824A43B0(ctx, base);
loc_82865A48:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,960
	ctx.r1.s64 = ctx.r1.s64 + 960;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_828A0000) {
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
	// cmpwi cr6,r30,25
	cr6.compare<int32_t>(r30.s32, 25, xer);
	// beq cr6,0x828a005c
	if (cr6.eq) goto loc_828A005C;
	// cmpwi cr6,r30,26
	cr6.compare<int32_t>(r30.s32, 26, xer);
	// bne cr6,0x828a00b4
	if (!cr6.eq) goto loc_828A00B4;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// b 0x828a00b4
	goto loc_828A00B4;
loc_828A005C:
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
	// bl 0x824b3bc8
	sub_824B3BC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828a00b4
	if (cr0.eq) goto loc_828A00B4;
	// lis r30,-31954
	r30.s64 = -2094137344;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,9044(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// bl 0x82a12238
	sub_82A12238(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lwz r4,9044(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 9044);
	// li r8,0
	ctx.r8.s64 = 0;
	// li r6,3
	ctx.r6.s64 = 3;
	// li r5,3002
	ctx.r5.s64 = 3002;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// lfs f1,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824b2308
	sub_824B2308(ctx, base);
loc_828A00B4:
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

DEFINE_REX_FUNC(sub_828AC818) {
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
	// stwu r1,-352(r1)
	ea = -352 + ctx.r1.u32;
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// bl 0x82383fa8
	sub_82383FA8(ctx, base);
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// bne cr6,0x828ac974
	if (!cr6.eq) goto loc_828AC974;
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
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r29,-31954
	r29.s64 = -2094137344;
	// addi r4,r1,240
	ctx.r4.s64 = ctx.r1.s64 + 240;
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
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x828ac974
	if (cr0.eq) goto loc_828AC974;
	// cmpwi cr6,r28,0
	cr6.compare<int32_t>(r28.s32, 0, xer);
	// bne cr6,0x828ac974
	if (!cr6.eq) goto loc_828AC974;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// addi r4,r11,32604
	ctx.r4.s64 = r11.s64 + 32604;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,32564
	ctx.r4.s64 = r11.s64 + 32564;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a133e8
	sub_82A133E8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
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
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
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
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-17488
	ctx.r4.s64 = r11.s64 + -17488;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,26
	ctx.r4.s64 = 26;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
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
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a58988
	sub_82A58988(ctx, base);
loc_828AC974:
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
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,352
	ctx.r1.s64 = ctx.r1.s64 + 352;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_828CD628) {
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
	// stwu r1,-592(r1)
	ea = -592 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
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
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// bl 0x824a2040
	sub_824A2040(ctx, base);
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-26416
	ctx.r4.s64 = r11.s64 + -26416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32251
	r11.s64 = -2113601536;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,-26480
	ctx.r4.s64 = r11.s64 + -26480;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,10776
	ctx.r4.s64 = r11.s64 + 10776;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,228(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 228);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828cd6c4
	if (cr6.eq) goto loc_828CD6C4;
	// li r31,0
	r31.s64 = 0;
	// b 0x828cd6f8
	goto loc_828CD6F8;
loc_828CD6C4:
	// lwz r11,232(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 232);
	// lwz r5,212(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 212);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828cd6d8
	if (!cr6.lt) goto loc_828CD6D8;
	// addi r5,r1,212
	ctx.r5.s64 = ctx.r1.s64 + 212;
loc_828CD6D8:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828cd6ec
	if (!cr6.lt) goto loc_828CD6EC;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828CD6EC:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828CD6F8:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// clrlwi. r10,r31,24
	ctx.r10.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// addi r31,r11,21744
	r31.s64 = r11.s64 + 21744;
	// beq 0x828cd7d4
	if (cr0.eq) goto loc_828CD7D4;
	// lis r11,-32251
	r11.s64 = -2113601536;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-21008
	ctx.r4.s64 = r11.s64 + -21008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,6
	ctx.r4.s64 = 6;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a37ef8
	sub_82A37EF8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a1c7a0
	sub_82A1C7A0(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// addi r4,r11,10724
	ctx.r4.s64 = r11.s64 + 10724;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,10668
	ctx.r4.s64 = r11.s64 + 10668;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r9,r1,144
	ctx.r9.s64 = ctx.r1.s64 + 144;
	// addi r8,r1,400
	ctx.r8.s64 = ctx.r1.s64 + 400;
	// addi r7,r1,304
	ctx.r7.s64 = ctx.r1.s64 + 304;
	// addi r6,r1,272
	ctx.r6.s64 = ctx.r1.s64 + 272;
	// addi r5,r1,368
	ctx.r5.s64 = ctx.r1.s64 + 368;
	// addi r4,r1,336
	ctx.r4.s64 = ctx.r1.s64 + 336;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82a598f8
	sub_82A598F8(ctx, base);
loc_828CD7D4:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// addi r4,r11,10644
	ctx.r4.s64 = r11.s64 + 10644;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,196(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 196);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828cd7fc
	if (cr6.eq) goto loc_828CD7FC;
	// li r30,0
	r30.s64 = 0;
	// b 0x828cd830
	goto loc_828CD830;
loc_828CD7FC:
	// lwz r11,200(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// lwz r5,180(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 180);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828cd810
	if (!cr6.lt) goto loc_828CD810;
	// addi r5,r1,180
	ctx.r5.s64 = ctx.r1.s64 + 180;
loc_828CD810:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828cd824
	if (!cr6.lt) goto loc_828CD824;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828CD824:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
loc_828CD830:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x828cd8c4
	if (cr0.eq) goto loc_828CD8C4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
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
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// addi r4,r11,-22828
	ctx.r4.s64 = r11.s64 + -22828;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,11256
	ctx.r4.s64 = r11.s64 + 11256;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r9,r1,112
	ctx.r9.s64 = ctx.r1.s64 + 112;
	// addi r8,r1,336
	ctx.r8.s64 = ctx.r1.s64 + 336;
	// addi r7,r1,368
	ctx.r7.s64 = ctx.r1.s64 + 368;
	// addi r6,r1,272
	ctx.r6.s64 = ctx.r1.s64 + 272;
	// addi r5,r1,304
	ctx.r5.s64 = ctx.r1.s64 + 304;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a21390
	sub_82A21390(ctx, base);
loc_828CD8C4:
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r4,r11,9172
	ctx.r4.s64 = r11.s64 + 9172;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r6,100(r1)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r11,260(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 260);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x828cd8ec
	if (cr6.eq) goto loc_828CD8EC;
	// li r31,0
	r31.s64 = 0;
	// b 0x828cd920
	goto loc_828CD920;
loc_828CD8EC:
	// lwz r11,264(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 264);
	// lwz r5,244(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 244);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
loc_828CD8F8:
	// bge cr6,0x828cd900
	if (!cr6.lt) goto loc_828CD900;
	// addi r5,r1,244
	ctx.r5.s64 = ctx.r1.s64 + 244;
loc_828CD900:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r4,84(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x828cd914
	if (!cr6.lt) goto loc_828CD914;
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
loc_828CD914:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_828CD920:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// lis r10,-32250
	ctx.r10.s64 = -2113536000;
	// clrlwi. r9,r31,24
	ctx.r9.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
loc_828CD93C:
	// addi r31,r11,-15720
	r31.s64 = r11.s64 + -15720;
	// addi r30,r10,-11720
	r30.s64 = ctx.r10.s64 + -11720;
	// beq 0x828cd998
	if (cr0.eq) goto loc_828CD998;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x8249fcb8
	sub_8249FCB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
loc_828CD974:
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x8249fcb8
	sub_8249FCB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_828CD998:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x8249fcb8
	sub_8249FCB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
loc_828CD9BC:
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x8249fcb8
	sub_8249FCB8(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
loc_828CD9F0:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r1,r1,592
	ctx.r1.s64 = ctx.r1.s64 + 592;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_829031F0) {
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
	// cmpwi cr6,r31,8
	cr6.compare<int32_t>(r31.s32, 8, xer);
	// lwz r30,9044(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bne cr6,0x829032c4
	if (!cr6.eq) goto loc_829032C4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// bl 0x82a0db98
	sub_82A0DB98(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829032c4
	if (cr0.eq) goto loc_829032C4;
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
	// addi r4,r1,176
	ctx.r4.s64 = ctx.r1.s64 + 176;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829032c4
	if (!cr0.eq) goto loc_829032C4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r4,r1,208
	ctx.r4.s64 = ctx.r1.s64 + 208;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-3504
	ctx.r4.s64 = r11.s64 + -3504;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-3556
	ctx.r4.s64 = r11.s64 + -3556;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,112
	ctx.r6.s64 = ctx.r1.s64 + 112;
	// li r5,2
	ctx.r5.s64 = 2;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82a8ce20
	sub_82A8CE20(ctx, base);
loc_829032C4:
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
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8290C1D8) {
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
	// stwu r1,-288(r1)
	ea = -288 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824ad980
	sub_824AD980(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-2932
	ctx.r4.s64 = r11.s64 + -2932;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-2944
	ctx.r4.s64 = r11.s64 + -2944;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,-3008
	ctx.r4.s64 = r11.s64 + -3008;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r5,r1,112
	ctx.r5.s64 = ctx.r1.s64 + 112;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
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

DEFINE_REX_FUNC(sub_829178A0) {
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
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,7
	cr6.compare<int32_t>(ctx.r3.s32, 7, xer);
	// beq cr6,0x82917950
	if (cr6.eq) goto loc_82917950;
	// cmpwi cr6,r3,14
	cr6.compare<int32_t>(ctx.r3.s32, 14, xer);
	// bne cr6,0x82917974
	if (!cr6.eq) goto loc_82917974;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a3d68
	sub_824A3D68(ctx, base);
	// lis r31,-31954
	r31.s64 = -2094137344;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824a8cd8
	sub_824A8CD8(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,21744
	ctx.r4.s64 = r11.s64 + 21744;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// addi r7,r1,112
	ctx.r7.s64 = ctx.r1.s64 + 112;
	// lwz r4,9044(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x824a9268
	sub_824A9268(ctx, base);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// cmpwi cr6,r30,1
	cr6.compare<int32_t>(r30.s32, 1, xer);
	// beq cr6,0x82917930
	if (cr6.eq) goto loc_82917930;
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// bne cr6,0x82917944
	if (!cr6.eq) goto loc_82917944;
loc_82917930:
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// ble cr6,0x82917944
	if (!cr6.gt) goto loc_82917944;
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,9044(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 9044);
	// bl 0x824b5a58
	sub_824B5A58(ctx, base);
loc_82917944:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x82917974
	goto loc_82917974;
loc_82917950:
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,11728
	ctx.r4.s64 = r11.s64 + 11728;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,2
	ctx.r4.s64 = 2;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x82a27f20
	sub_82A27F20(ctx, base);
loc_82917974:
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

DEFINE_REX_FUNC(sub_829293C8) {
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
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,27568
	ctx.r4.s64 = r11.s64 + 27568;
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

DEFINE_REX_FUNC(sub_82935280) {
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
	// stwu r1,-1920(r1)
	ea = -1920 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// bl 0x824a3c60
	sub_824A3C60(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// bl 0x824a3dc0
	sub_824A3DC0(ctx, base);
	// cmpwi cr6,r3,1005
	cr6.compare<int32_t>(ctx.r3.s32, 1005, xer);
	// beq cr6,0x82935fa4
	if (cr6.eq) goto loc_82935FA4;
	// cmpwi cr6,r3,1006
	cr6.compare<int32_t>(ctx.r3.s32, 1006, xer);
	// beq cr6,0x82935f68
	if (cr6.eq) goto loc_82935F68;
	// cmpwi cr6,r3,1007
	cr6.compare<int32_t>(ctx.r3.s32, 1007, xer);
	// beq cr6,0x82935be4
	if (cr6.eq) goto loc_82935BE4;
	// cmpwi cr6,r3,1008
	cr6.compare<int32_t>(ctx.r3.s32, 1008, xer);
	// beq cr6,0x82935ba0
	if (cr6.eq) goto loc_82935BA0;
	// lis r11,1
	r11.s64 = 65536;
	// ori r11,r11,24674
	r11.u64 = r11.u64 | 24674;
	// cmpw cr6,r3,r11
	cr6.compare<int32_t>(ctx.r3.s32, r11.s32, xer);
	// bne cr6,0x82935fac
	if (!cr6.eq) goto loc_82935FAC;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// lis r11,-32231
	r11.s64 = -2112290816;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-23296
	ctx.r4.s64 = r11.s64 + -23296;
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// addi r4,r11,-29064
	ctx.r4.s64 = r11.s64 + -29064;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x824b8818
	sub_824B8818(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,224
	ctx.r4.s64 = ctx.r1.s64 + 224;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// addi r5,r1,416
	ctx.r5.s64 = ctx.r1.s64 + 416;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r3,r1,1392
	ctx.r3.s64 = ctx.r1.s64 + 1392;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// li r28,-1
	r28.s64 = -1;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,500
	ctx.r3.s64 = 500;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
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
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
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
	// addi r3,r1,416
	ctx.r3.s64 = ctx.r1.s64 + 416;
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x82935fac
	if (!cr6.eq) goto loc_82935FAC;
	// lis r11,6
	r11.s64 = 393216;
	// ori r27,r11,6896
	r27.u64 = r11.u64 | 6896;
	// subf. r11,r27,r30
	r11.u64 = r30.u64 - r27.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82935b4c
	if (cr0.eq) goto loc_82935B4C;
	// cmplwi cr6,r11,1001
	cr6.compare<uint32_t>(r11.u32, 1001, xer);
	// beq cr6,0x82935b00
	if (cr6.eq) goto loc_82935B00;
	// cmplwi cr6,r11,1098
	cr6.compare<uint32_t>(r11.u32, 1098, xer);
	// beq cr6,0x82935aa4
	if (cr6.eq) goto loc_82935AA4;
	// cmplwi cr6,r11,1991
	cr6.compare<uint32_t>(r11.u32, 1991, xer);
	// beq cr6,0x829356f4
	if (cr6.eq) goto loc_829356F4;
	// cmplwi cr6,r11,2091
	cr6.compare<uint32_t>(r11.u32, 2091, xer);
	// bne cr6,0x82935fac
	if (!cr6.eq) goto loc_82935FAC;
	// lis r11,6
	r11.s64 = 393216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r22,r11,8987
	r22.u64 = r11.u64 | 8987;
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// bl 0x824ae7d8
	sub_824AE7D8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82935fac
	if (!cr6.eq) goto loc_82935FAC;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abf58
	sub_824ABF58(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x829356ec
	if (!cr6.eq) goto loc_829356EC;
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// addi r30,r11,-29276
	r30.s64 = r11.s64 + -29276;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// lfs f29,-29276(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -29276);
	f29.f64 = double(temp.f32);
	// lfs f31,-16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	f31.f64 = double(temp.f32);
	// fmr f30,f31
	f30.f64 = f31.f64;
	// beq cr6,0x829354ec
	if (cr6.eq) goto loc_829354EC;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// beq cr6,0x829354dc
	if (cr6.eq) goto loc_829354DC;
	// cmpwi cr6,r3,3
	cr6.compare<int32_t>(ctx.r3.s32, 3, xer);
	// beq cr6,0x829354cc
	if (cr6.eq) goto loc_829354CC;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x829354f4
	if (!cr6.eq) goto loc_829354F4;
	// lfs f31,48(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 48);
	f31.f64 = double(temp.f32);
	// lfs f30,84(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 84);
	f30.f64 = double(temp.f32);
	// lfs f29,88(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 88);
	f29.f64 = double(temp.f32);
	// b 0x829354f4
	goto loc_829354F4;
loc_829354CC:
	// lfs f31,68(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 68);
	f31.f64 = double(temp.f32);
	// lfs f30,72(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 72);
	f30.f64 = double(temp.f32);
	// lfs f29,76(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 76);
	f29.f64 = double(temp.f32);
	// b 0x829354f4
	goto loc_829354F4;
loc_829354DC:
	// lfs f31,56(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 56);
	f31.f64 = double(temp.f32);
	// lfs f30,60(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 60);
	f30.f64 = double(temp.f32);
	// lfs f29,64(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 64);
	f29.f64 = double(temp.f32);
	// b 0x829354f4
	goto loc_829354F4;
loc_829354EC:
	// lfs f30,48(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 48);
	f30.f64 = double(temp.f32);
	// lfs f29,52(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 52);
	f29.f64 = double(temp.f32);
loc_829354F4:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824acc48
	sub_824ACC48(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// lfs f3,-16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	ctx.f3.f64 = double(temp.f32);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,32
	ctx.r4.s64 = 32;
	// lfs f1,92(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 92);
	ctx.f1.f64 = double(temp.f32);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// fmr f2,f3
	ctx.f2.f64 = ctx.f3.f64;
	// li r10,0
	ctx.r10.s64 = 0;
	// bl 0x824a6128
	sub_824A6128(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r25,r3
	r25.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r25.s32, 0, xer);
	// li r23,0
	r23.s64 = 0;
	// li r26,0
	r26.s64 = 0;
	// ble 0x82935690
	if (!cr0.gt) goto loc_82935690;
	// addi r11,r1,128
	r11.s64 = ctx.r1.s64 + 128;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82935540:
	// stw r26,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r26.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r28,0(r3)
	r28.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x824a09e8
	sub_824A09E8(ctx, base);
	// fcmpu cr6,f1,f31
	ctx.fpscr.disableFlushMode();
	cr6.compare(ctx.f1.f64, f31.f64);
	// blt cr6,0x82935658
	if (cr6.lt) goto loc_82935658;
	// fcmpu cr6,f1,f30
	cr6.compare(ctx.f1.f64, f30.f64);
	// bgt cr6,0x82935658
	if (cr6.gt) goto loc_82935658;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a0df08
	sub_82A0DF08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82935658
	if (!cr0.eq) goto loc_82935658;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824ad1b0
	sub_824AD1B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82935658
	if (!cr6.eq) goto loc_82935658;
	// mr r7,r22
	ctx.r7.u64 = r22.u64;
	// lfs f1,-16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829355d8
	if (!cr0.eq) goto loc_829355D8;
	// lis r5,6
	ctx.r5.s64 = 393216;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,8886
	ctx.r5.u64 = ctx.r5.u64 | 8886;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829355d8
	if (cr0.eq) goto loc_829355D8;
	// li r29,1
	r29.s64 = 1;
loc_829355D8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82935658
	if (!cr6.eq) goto loc_82935658;
	// li r23,1
	r23.s64 = 1;
	// cmpwi cr6,r29,1
	cr6.compare<int32_t>(r29.s32, 1, xer);
	// bne cr6,0x82935614
	if (!cr6.eq) goto loc_82935614;
	// lis r5,6
	ctx.r5.s64 = 393216;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,8884
	ctx.r5.u64 = ctx.r5.u64 | 8884;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82935614
	if (cr0.eq) goto loc_82935614;
	// li r29,2
	r29.s64 = 2;
loc_82935614:
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f1,-16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// mr r6,r29
	ctx.r6.u64 = r29.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r22
	ctx.r6.u64 = r22.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
loc_82935658:
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// cmpw cr6,r26,r25
	cr6.compare<int32_t>(r26.s32, r25.s32, xer);
	// blt cr6,0x82935540
	if (cr6.lt) goto loc_82935540;
	// cmpwi cr6,r23,1
	cr6.compare<int32_t>(r23.s32, 1, xer);
	// bne cr6,0x82935690
	if (!cr6.eq) goto loc_82935690;
	// lfs f1,-64(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -64);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0b970
	sub_82A0B970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// lfs f1,-16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r22
	ctx.r8.u64 = r22.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_82935690:
	// li r11,4
	r11.s64 = 4;
	// rlwinm r10,r24,1,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 1) & 0x1;
	// subfc r9,r11,r24
	xer.ca = r24.u32 >= r11.u32;
	ctx.r9.u64 = r24.u64 - r11.u64;
	// rlwinm r11,r11,1,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// subfe r11,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// li r4,1
	ctx.r4.s64 = 1;
	// and r11,r11,r24
	r11.u64 = r11.u64 & r24.u64;
	// addi r5,r11,1
	ctx.r5.s64 = r11.s64 + 1;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r4,r11,-29176
	ctx.r4.s64 = r11.s64 + -29176;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,1136
	ctx.r6.s64 = ctx.r1.s64 + 1136;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// fmr f1,f29
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f29.f64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x82935fac
	goto loc_82935FAC;
loc_829356EC:
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// b 0x82935a9c
	goto loc_82935A9C;
loc_829356F4:
	// lis r11,6
	r11.s64 = 393216;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r26,r11,8887
	r26.u64 = r11.u64 | 8887;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x824ae7d8
	sub_824AE7D8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82935fac
	if (!cr6.eq) goto loc_82935FAC;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r30,r11,-29276
	r30.s64 = r11.s64 + -29276;
	// lfs f1,-64(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -64);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// bl 0x824a0c68
	sub_824A0C68(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a7bf8
	sub_824A7BF8(ctx, base);
	// cmpw cr6,r3,r27
	cr6.compare<int32_t>(ctx.r3.s32, r27.s32, xer);
	// ble cr6,0x82935a98
	if (!cr6.gt) goto loc_82935A98;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0df08
	sub_82A0DF08(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bne 0x82935a8c
	if (!cr0.eq) goto loc_82935A8C;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x824ad1b0
	sub_824AD1B0(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82935a98
	if (!cr6.eq) goto loc_82935A98;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addi r3,r1,288
	ctx.r3.s64 = ctx.r1.s64 + 288;
	// addi r4,r10,-29096
	ctx.r4.s64 = ctx.r10.s64 + -29096;
	// lfs f0,-29068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -29068);
	f0.f64 = double(temp.f32);
	// fsubs f31,f1,f0
	f31.f64 = double(float(ctx.f1.f64 - f0.f64));
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x824b8870
	sub_824B8870(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,288
	ctx.r4.s64 = ctx.r1.s64 + 288;
	// addi r3,r1,1584
	ctx.r3.s64 = ctx.r1.s64 + 1584;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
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
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a83f0
	sub_824A83F0(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r25,r11,21744
	r25.s64 = r11.s64 + 21744;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// addi r24,r11,-29116
	r24.s64 = r11.s64 + -29116;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,1200
	ctx.r6.s64 = ctx.r1.s64 + 1200;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,816
	ctx.r4.s64 = ctx.r1.s64 + 816;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// addi r27,r11,-29136
	r27.s64 = r11.s64 + -29136;
	// fsubs f31,f31,f1
	f31.f64 = double(float(f31.f64 - ctx.f1.f64));
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// bl 0x824b8870
	sub_824B8870(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// addi r3,r1,1456
	ctx.r3.s64 = ctx.r1.s64 + 1456;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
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
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a83f0
	sub_824A83F0(ctx, base);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,880
	ctx.r6.s64 = ctx.r1.s64 + 880;
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// addi r4,r1,976
	ctx.r4.s64 = ctx.r1.s64 + 976;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,352
	ctx.r3.s64 = ctx.r1.s64 + 352;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// bl 0x824b8870
	sub_824B8870(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,352
	ctx.r4.s64 = ctx.r1.s64 + 352;
	// addi r3,r1,1680
	ctx.r3.s64 = ctx.r1.s64 + 1680;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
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
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// fsubs f13,f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f31.f64 - f30.f64));
	// lfs f0,-16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x82935a98
	if (cr6.gt) goto loc_82935A98;
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f31,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f31.f64 = double(temp.f32);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// beq cr6,0x82935950
	if (cr6.eq) goto loc_82935950;
	// cmpwi cr6,r3,2
	cr6.compare<int32_t>(ctx.r3.s32, 2, xer);
	// bne cr6,0x82935968
	if (!cr6.eq) goto loc_82935968;
	// li r5,1
	ctx.r5.s64 = 1;
	// b 0x82935954
	goto loc_82935954;
loc_82935950:
	// li r5,2
	ctx.r5.s64 = 2;
loc_82935954:
	// li r4,1
	ctx.r4.s64 = 1;
	// lfs f31,28(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	f31.f64 = double(temp.f32);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x824a3e18
	sub_824A3E18(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
loc_82935968:
	// li r5,-1
	ctx.r5.s64 = -1;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// li r3,0
	ctx.r3.s64 = 0;
	// bl 0x824a9c18
	sub_824A9C18(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// lfs f1,-16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a43b20
	sub_82A43B20(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x829359c4
	if (!cr0.eq) goto loc_829359C4;
	// lis r5,6
	ctx.r5.s64 = 393216;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,8886
	ctx.r5.u64 = ctx.r5.u64 | 8886;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829359c4
	if (cr0.eq) goto loc_829359C4;
	// li r28,1
	r28.s64 = 1;
loc_829359C4:
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a0ae60
	sub_82A0AE60(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82935a64
	if (!cr6.eq) goto loc_82935A64;
	// cmpwi cr6,r28,1
	cr6.compare<int32_t>(r28.s32, 1, xer);
	// bne cr6,0x829359fc
	if (!cr6.eq) goto loc_829359FC;
	// lis r5,6
	ctx.r5.s64 = 393216;
	// li r4,0
	ctx.r4.s64 = 0;
	// ori r5,r5,8884
	ctx.r5.u64 = ctx.r5.u64 | 8884;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824b1f18
	sub_824B1F18(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x829359fc
	if (cr0.eq) goto loc_829359FC;
	// li r28,2
	r28.s64 = 2;
loc_829359FC:
	// li r8,0
	ctx.r8.s64 = 0;
	// lfs f1,-16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a59cb8
	sub_82A59CB8(ctx, base);
	// li r7,1
	ctx.r7.s64 = 1;
	// mr r6,r26
	ctx.r6.u64 = r26.u64;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x824b6f88
	sub_824B6F88(ctx, base);
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a77c38
	sub_82A77C38(ctx, base);
	// lfs f1,-64(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -64);
	ctx.f1.f64 = double(temp.f32);
	// bl 0x82a0b970
	sub_82A0B970(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r8,r26
	ctx.r8.u64 = r26.u64;
	// lfs f1,-16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
loc_82935A64:
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// addi r4,r11,-29176
	ctx.r4.s64 = r11.s64 + -29176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,944
	ctx.r6.s64 = ctx.r1.s64 + 944;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
loc_82935A7C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r5,r21
	ctx.r5.u64 = r21.u64;
	// bl 0x824a3a28
	sub_824A3A28(ctx, base);
	// b 0x82935fac
	goto loc_82935FAC;
loc_82935A8C:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_82935A90:
	// bl 0x828e5980
	sub_828E5980(ctx, base);
	// b 0x82935fac
	goto loc_82935FAC;
loc_82935A98:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
loc_82935A9C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// b 0x82935a90
	goto loc_82935A90;
loc_82935AA4:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,1712
	ctx.r3.s64 = ctx.r1.s64 + 1712;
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
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// bl 0x824a3e58
	sub_824A3E58(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0b168
	sub_82A0B168(ctx, base);
	// lis r5,1
	ctx.r5.s64 = 65536;
	// li r4,2
	ctx.r4.s64 = 2;
	// ori r5,r5,44541
	ctx.r5.u64 = ctx.r5.u64 | 44541;
	// bl 0x824b1a50
	sub_824B1A50(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lwz r7,80(r1)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// addi r11,r11,-29276
	r11.s64 = r11.s64 + -29276;
	// lwz r8,92(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r5,r7
	ctx.r5.u64 = ctx.r7.u64;
	// lfs f1,-16(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82935b90
	goto loc_82935B90;
loc_82935B00:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824abf58
	sub_824ABF58(ctx, base);
	// lis r4,6
	ctx.r4.s64 = 393216;
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// ori r4,r4,7897
	ctx.r4.u64 = ctx.r4.u64 | 7897;
	// bne cr6,0x82935a90
	if (!cr6.eq) goto loc_82935A90;
	// bl 0x824ae7d8
	sub_824AE7D8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82935fac
	if (!cr6.eq) goto loc_82935FAC;
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// addi r4,r11,-29176
	ctx.r4.s64 = r11.s64 + -29176;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r6,r1,1232
	ctx.r6.s64 = ctx.r1.s64 + 1232;
	// addi r11,r11,-29276
	r11.s64 = r11.s64 + -29276;
	// lfs f1,-20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -20);
	ctx.f1.f64 = double(temp.f32);
	// b 0x82935a7c
	goto loc_82935A7C;
loc_82935B4C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a0cc80
	sub_82A0CC80(ctx, base);
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r30,r10,-29276
	r30.s64 = ctx.r10.s64 + -29276;
	// li r5,0
	ctx.r5.s64 = 0;
	// lfs f0,3848(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3848);
	f0.f64 = double(temp.f32);
	// li r4,8
	ctx.r4.s64 = 8;
	// fadds f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 + f0.f64));
	// lfs f0,-56(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + -56);
	f0.f64 = double(temp.f32);
	// fmuls f1,f13,f0
	ctx.f1.f64 = double(float(ctx.f13.f64 * f0.f64));
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// lfs f1,-16(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + -16);
	ctx.f1.f64 = double(temp.f32);
	// mr r8,r27
	ctx.r8.u64 = r27.u64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
loc_82935B90:
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82a0e100
	sub_82A0E100(ctx, base);
	// b 0x82935fac
	goto loc_82935FAC;
loc_82935BA0:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,512
	ctx.r3.s64 = ctx.r1.s64 + 512;
	// bl 0x82a0ac50
	sub_82A0AC50(ctx, base);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// lwz r30,4(r3)
	r30.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r11.u32);
	// bl 0x824ae7d8
	sub_824AE7D8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82935bdc
	if (!cr6.eq) goto loc_82935BDC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x828e5980
	sub_828E5980(ctx, base);
loc_82935BDC:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82935fa8
	goto loc_82935FA8;
loc_82935BE4:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,1760
	ctx.r3.s64 = ctx.r1.s64 + 1760;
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
	// addi r3,r1,192
	ctx.r3.s64 = ctx.r1.s64 + 192;
	// addi r4,r11,9596
	ctx.r4.s64 = r11.s64 + 9596;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lwz r29,92(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// addi r3,r1,1520
	ctx.r3.s64 = ctx.r1.s64 + 1520;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82a1d450
	sub_82A1D450(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1648
	ctx.r3.s64 = ctx.r1.s64 + 1648;
	// addi r5,r1,192
	ctx.r5.s64 = ctx.r1.s64 + 192;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// li r28,-1
	r28.s64 = -1;
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1001
	ctx.r3.s64 = 1001;
	// mr r5,r31
	ctx.r5.u64 = r31.u64;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// li r7,0
	ctx.r7.s64 = 0;
	// bl 0x82a11d60
	sub_82A11D60(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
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
	// lis r11,6
	r11.s64 = 393216;
	// lwz r30,80(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// ori r11,r11,8887
	r11.u64 = r11.u64 | 8887;
	// cmpw cr6,r29,r11
	cr6.compare<int32_t>(r29.s32, r11.s32, xer);
	// bne cr6,0x82935f38
	if (!cr6.eq) goto loc_82935F38;
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r4,r11,18996
	ctx.r4.s64 = r11.s64 + 18996;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,256
	ctx.r4.s64 = ctx.r1.s64 + 256;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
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
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824ada80
	sub_824ADA80(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r4,r11,-29156
	ctx.r4.s64 = r11.s64 + -29156;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,320
	ctx.r4.s64 = ctx.r1.s64 + 320;
	// addi r3,r1,1424
	ctx.r3.s64 = ctx.r1.s64 + 1424;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,320
	ctx.r3.s64 = ctx.r1.s64 + 320;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82935fac
	if (!cr6.eq) goto loc_82935FAC;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// lis r10,-32248
	ctx.r10.s64 = -2113404928;
	// addi r3,r1,384
	ctx.r3.s64 = ctx.r1.s64 + 384;
	// addi r4,r10,-29096
	ctx.r4.s64 = ctx.r10.s64 + -29096;
	// lfs f0,-29068(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -29068);
	f0.f64 = double(temp.f32);
	// fsubs f31,f1,f0
	f31.f64 = double(float(ctx.f1.f64 - f0.f64));
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x824b8870
	sub_824B8870(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,384
	ctx.r4.s64 = ctx.r1.s64 + 384;
	// addi r3,r1,1488
	ctx.r3.s64 = ctx.r1.s64 + 1488;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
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
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a83f0
	sub_824A83F0(ctx, base);
	// lis r11,-32255
	r11.s64 = -2113863680;
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// addi r26,r11,21744
	r26.s64 = r11.s64 + 21744;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// addi r25,r11,-29116
	r25.s64 = r11.s64 + -29116;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,560
	ctx.r6.s64 = ctx.r1.s64 + 560;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// addi r4,r1,592
	ctx.r4.s64 = ctx.r1.s64 + 592;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// addi r27,r11,-29136
	r27.s64 = r11.s64 + -29136;
	// fsubs f31,f31,f1
	f31.f64 = double(float(f31.f64 - ctx.f1.f64));
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// bl 0x824b8870
	sub_824B8870(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,480
	ctx.r4.s64 = ctx.r1.s64 + 480;
	// addi r3,r1,1552
	ctx.r3.s64 = ctx.r1.s64 + 1552;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,480
	ctx.r3.s64 = ctx.r1.s64 + 480;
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
	// lis r11,-31954
	r11.s64 = -2094137344;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a83f0
	sub_824A83F0(ctx, base);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r6,r1,720
	ctx.r6.s64 = ctx.r1.s64 + 720;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// addi r4,r1,784
	ctx.r4.s64 = ctx.r1.s64 + 784;
	// li r3,2
	ctx.r3.s64 = 2;
	// bl 0x8249f9a0
	sub_8249F9A0(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,448
	ctx.r3.s64 = ctx.r1.s64 + 448;
	// fmr f30,f1
	ctx.fpscr.disableFlushMode();
	f30.f64 = ctx.f1.f64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// bl 0x824b8870
	sub_824B8870(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,448
	ctx.r4.s64 = ctx.r1.s64 + 448;
	// addi r3,r1,1616
	ctx.r3.s64 = ctx.r1.s64 + 1616;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// bl 0x8249f080
	sub_8249F080(ctx, base);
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
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// fsubs f13,f31,f30
	ctx.fpscr.disableFlushMode();
	ctx.f13.f64 = double(float(f31.f64 - f30.f64));
	// lis r11,-32248
	r11.s64 = -2113404928;
	// addi r11,r11,-29276
	r11.s64 = r11.s64 + -29276;
	// lfs f0,-16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -16);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x82935fac
	if (cr6.gt) goto loc_82935FAC;
	// stw r31,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r31.u32);
loc_82935F38:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// lwz r3,84(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x82a12ab0
	sub_82A12AB0(ctx, base);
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
	// bl 0x829342e8
	sub_829342E8(ctx, base);
	// b 0x82935fac
	goto loc_82935FAC;
loc_82935F68:
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,1296
	ctx.r3.s64 = ctx.r1.s64 + 1296;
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
loc_82935F84:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r10.u32 = ea;
	// bdnz 0x82935f84
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82935F84;
	// li r5,0
	ctx.r5.s64 = 0;
	// lwz r4,96(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// bl 0x824adce0
	sub_824ADCE0(ctx, base);
	// b 0x82935fac
	goto loc_82935FAC;
loc_82935FA4:
	// li r3,1
	ctx.r3.s64 = 1;
loc_82935FA8:
	// bl 0x82a46ef0
	sub_82A46EF0(ctx, base);
loc_82935FAC:
	// addi r1,r1,1920
	ctx.r1.s64 = ctx.r1.s64 + 1920;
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

DEFINE_REX_FUNC(sub_82A10028) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r4
	ctx.r3.u64 = ctx.r4.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// beq cr6,0x82a10060
	if (cr6.eq) goto loc_82A10060;
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x82a10120
	goto loc_82A10120;
loc_82A10060:
	// cmpwi cr6,r30,6
	cr6.compare<int32_t>(r30.s32, 6, xer);
	// beq cr6,0x82a100c0
	if (cr6.eq) goto loc_82A100C0;
	// bl 0x824ae5b0
	sub_824AE5B0(ctx, base);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// beq cr6,0x82a100b8
	if (cr6.eq) goto loc_82A100B8;
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// beq cr6,0x82a100b8
	if (cr6.eq) goto loc_82A100B8;
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a10094
	if (cr0.eq) goto loc_82A10094;
	// bl 0x8249fca8
	sub_8249FCA8(ctx, base);
	// cmpwi cr6,r3,1
	cr6.compare<int32_t>(ctx.r3.s32, 1, xer);
	// bne cr6,0x82a100c0
	if (!cr6.eq) goto loc_82A100C0;
loc_82A10094:
	// rlwinm. r11,r28,0,24,24
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a100a4
	if (cr0.eq) goto loc_82A100A4;
	// rlwinm. r11,r28,0,20,20
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0x800;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a100c0
	if (cr0.eq) goto loc_82A100C0;
loc_82A100A4:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0fb38
	sub_82A0FB38(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a100c0
	if (cr0.eq) goto loc_82A100C0;
loc_82A100B8:
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82a10120
	goto loc_82A10120;
loc_82A100C0:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r30,1
	r30.s64 = 1;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a1010c
	if (cr0.eq) goto loc_82A1010C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x82a1010c
	if (!cr6.eq) goto loc_82A1010C;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a4f28
	sub_824A4F28(ctx, base);
	// cmpwi cr6,r3,32
	cr6.compare<int32_t>(ctx.r3.s32, 32, xer);
	// bne cr6,0x82a1010c
	if (!cr6.eq) goto loc_82A1010C;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a0b6c8
	sub_82A0B6C8(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// subfe r30,r11,r3
	temp.u8 = (~r11.u32 + ctx.r3.u32 < ~r11.u32) | (~r11.u32 + ctx.r3.u32 + xer.ca < xer.ca);
	r30.u64 = ~r11.u64 + ctx.r3.u64 + xer.ca;
	xer.ca = temp.u8;
loc_82A1010C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x824a5d58
	sub_824A5D58(ctx, base);
	// addic r11,r3,-1
	xer.ca = ctx.r3.u32 > 0;
	r11.s64 = ctx.r3.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r3,r11,r30
	ctx.r3.u64 = r11.u64 & r30.u64;
loc_82A10120:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82A1CDC8) {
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
	// stwu r1,-416(r1)
	ea = -416 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32229
	r11.s64 = -2112159744;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r28,r11,-19876
	r28.s64 = r11.s64 + -19876;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// addi r4,r11,-25488
	ctx.r4.s64 = r11.s64 + -25488;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,272
	ctx.r3.s64 = ctx.r1.s64 + 272;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// addi r3,r1,176
	ctx.r3.s64 = ctx.r1.s64 + 176;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// bl 0x8249f1d0
	sub_8249F1D0(ctx, base);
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
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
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
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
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
	// addi r1,r1,416
	ctx.r1.s64 = ctx.r1.s64 + 416;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A2D340) {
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
	// lis r11,-32246
	r11.s64 = -2113273856;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,-13408
	ctx.r4.s64 = r11.s64 + -13408;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// lwz r11,100(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r6,20(r3)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// beq cr6,0x82a2d38c
	if (cr6.eq) goto loc_82A2D38C;
	// li r31,0
	r31.s64 = 0;
	// b 0x82a2d3c0
	goto loc_82A2D3C0;
loc_82A2D38C:
	// lwz r11,104(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,84(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// bge cr6,0x82a2d3a0
	if (!cr6.lt) goto loc_82A2D3A0;
	// addi r5,r1,84
	ctx.r5.s64 = ctx.r1.s64 + 84;
loc_82A2D3A0:
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmplwi cr6,r11,8
	cr6.compare<uint32_t>(r11.u32, 8, xer);
	// blt cr6,0x82a2d3b4
	if (cr6.lt) goto loc_82A2D3B4;
	// lwz r4,4(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// b 0x82a2d3b8
	goto loc_82A2D3B8;
loc_82A2D3B4:
	// addi r4,r3,4
	ctx.r4.s64 = ctx.r3.s64 + 4;
loc_82A2D3B8:
	// bl 0x827d7d00
	sub_827D7D00(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82A2D3C0:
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
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// clrlwi. r11,r31,24
	r11.u64 = r31.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82a2d404
	if (cr0.eq) goto loc_82A2D404;
	// lis r11,-32249
	r11.s64 = -2113470464;
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// addi r4,r11,21840
	ctx.r4.s64 = r11.s64 + 21840;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r4,r1,144
	ctx.r4.s64 = ctx.r1.s64 + 144;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5210
	sub_824A5210(ctx, base);
loc_82A2D404:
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

DEFINE_REX_FUNC(sub_82A3ECC0) {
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
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,2536
	ctx.r4.s64 = r11.s64 + 2536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// lis r11,-31954
	r11.s64 = -2094137344;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,9044(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 9044);
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r4,4
	ctx.r4.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// cmpw cr6,r30,r3
	cr6.compare<int32_t>(r30.s32, ctx.r3.s32, xer);
	// bne cr6,0x82a3ed18
	if (!cr6.eq) goto loc_82A3ED18;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a13b80
	sub_82A13B80(ctx, base);
loc_82A3ED18:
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

DEFINE_REX_FUNC(sub_82A45A48) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// addi r4,r11,2536
	ctx.r4.s64 = r11.s64 + 2536;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r4,r11,25572
	ctx.r4.s64 = r11.s64 + 25572;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// lis r11,-32252
	r11.s64 = -2113667072;
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r4,r11,31932
	ctx.r4.s64 = r11.s64 + 31932;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x824a1b60
	sub_824A1B60(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a1f500
	sub_82A1F500(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a1f500
	sub_82A1F500(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a1f500
	sub_82A1F500(ctx, base);
	// mr r27,r3
	r27.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82a16cb0
	sub_82A16CB0(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r6,r3
	ctx.r6.u64 = ctx.r3.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a2d798
	sub_82A2D798(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x82a2d798
	sub_82A2D798(ctx, base);
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// mr r5,r26
	ctx.r5.u64 = r26.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a2d798
	sub_82A2D798(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f60
	return;
}

DEFINE_REX_FUNC(sub_82A54270) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a51450
	sub_82A51450(ctx, base);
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

DEFINE_REX_FUNC(sub_82A5B930) {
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
	// mr r6,r5
	ctx.r6.u64 = ctx.r5.u64;
	// li r9,-1
	ctx.r9.s64 = -1;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,-1
	ctx.r7.s64 = -1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x824b1e10
	sub_824B1E10(ctx, base);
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

DEFINE_REX_FUNC(sub_82A5FAC8) {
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
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// li r5,32
	ctx.r5.s64 = 32;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82a5c398
	sub_82A5C398(ctx, base);
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// addi r3,r1,100
	ctx.r3.s64 = ctx.r1.s64 + 100;
	// addi r4,r11,4
	ctx.r4.s64 = r11.s64 + 4;
	// bl 0x8236c750
	sub_8236C750(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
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
	// ble 0x82a5fb64
	if (!cr0.gt) goto loc_82A5FB64;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// lis r11,-32253
	r11.s64 = -2113732608;
	// addi r29,r11,26800
	r29.s64 = r11.s64 + 26800;
loc_82A5FB30:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// addi r4,r1,128
	ctx.r4.s64 = ctx.r1.s64 + 128;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a1c98
	sub_824A1C98(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a5fb30
	if (cr6.lt) goto loc_82A5FB30;
loc_82A5FB64:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82A69AE0) {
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
	// stwu r1,-144(r1)
	ea = -144 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,109
	ctx.r4.s64 = 109;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82a5c398
	sub_82A5C398(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr. r30,r3
	r30.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// li r31,0
	r31.s64 = 0;
	// ble 0x82a69b48
	if (!cr0.gt) goto loc_82A69B48;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
loc_82A69B20:
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x82a262d8
	sub_82A262D8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a69b50
	if (cr0.eq) goto loc_82A69B50;
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r30
	cr6.compare<int32_t>(r31.s32, r30.s32, xer);
	// blt cr6,0x82a69b20
	if (cr6.lt) goto loc_82A69B20;
loc_82A69B48:
	// li r31,-1
	r31.s64 = -1;
	// b 0x82a69b68
	goto loc_82A69B68;
loc_82A69B50:
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r31,0(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
loc_82A69B68:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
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

DEFINE_REX_FUNC(sub_82A75470) {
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
	// bl 0x82a90ee8
	// addi r12,r1,-136
	r12.s64 = ctx.r1.s64 + -136;
	// bl 0x82a95b3c
	// stwu r1,-1584(r1)
	ea = -1584 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x824b8d50
	sub_824B8D50(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// li r30,1
	r30.s64 = 1;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// lis r11,-32246
	r11.s64 = -2113273856;
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// addi r24,r11,23932
	r24.s64 = r11.s64 + 23932;
	// beq 0x82a756a8
	if (cr0.eq) goto loc_82A756A8;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// stw r11,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r11.u32);
	// lis r11,-32250
	r11.s64 = -2113536000;
	// addi r27,r10,23912
	r27.s64 = ctx.r10.s64 + 23912;
	// addi r28,r11,4472
	r28.s64 = r11.s64 + 4472;
loc_82A754CC:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// addi r3,r1,816
	ctx.r3.s64 = ctx.r1.s64 + 816;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,848
	ctx.r3.s64 = ctx.r1.s64 + 848;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,816
	ctx.r4.s64 = ctx.r1.s64 + 816;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// addi r5,r1,720
	ctx.r5.s64 = ctx.r1.s64 + 720;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// addi r3,r1,1136
	ctx.r3.s64 = ctx.r1.s64 + 1136;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r5,r1,592
	ctx.r5.s64 = ctx.r1.s64 + 592;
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
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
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
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1200
	ctx.r3.s64 = ctx.r1.s64 + 1200;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1360
	ctx.r3.s64 = ctx.r1.s64 + 1360;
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
	// addi r3,r1,720
	ctx.r3.s64 = ctx.r1.s64 + 720;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,944
	ctx.r3.s64 = ctx.r1.s64 + 944;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// addi r29,r30,-1
	r29.s64 = r30.s64 + -1;
	// stw r3,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, ctx.r3.u32);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// stw r29,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r29.u32);
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x8236c450
	sub_8236C450(ctx, base);
	// cmpwi cr6,r30,2
	cr6.compare<int32_t>(r30.s32, 2, xer);
	// blt cr6,0x82a75664
	if (cr6.lt) goto loc_82A75664;
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r29,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r29.u32);
	// addi r10,r29,-1
	ctx.r10.s64 = r29.s64 + -1;
	// stw r11,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r10,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, ctx.r10.u32);
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x82911a40
	sub_82911A40(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82a75684
	if (!cr0.eq) goto loc_82A75684;
loc_82A75664:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bne 0x82a754cc
	if (!cr0.eq) goto loc_82A754CC;
	// b 0x82a756a8
	goto loc_82A756A8;
loc_82A75684:
	// li r11,-1
	r11.s64 = -1;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// addi r9,r30,-1
	ctx.r9.s64 = r30.s64 + -1;
	// stw r11,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r11.u32);
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// addi r4,r1,120
	ctx.r4.s64 = ctx.r1.s64 + 120;
	// stw r9,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r9.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x8236c450
	sub_8236C450(ctx, base);
loc_82A756A8:
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a3ef0
	sub_824A3EF0(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r19,r3
	r19.u64 = ctx.r3.u64;
	// li r4,2
	ctx.r4.s64 = 2;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// li r4,3
	ctx.r4.s64 = 3;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824b1880
	sub_824B1880(ctx, base);
	// mr r20,r3
	r20.u64 = ctx.r3.u64;
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4250
	sub_824A4250(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x824a4250
	sub_824A4250(ctx, base);
	// lis r8,-32255
	ctx.r8.s64 = -2113863680;
	// lis r11,-32247
	r11.s64 = -2113339392;
	// lis r6,-32246
	ctx.r6.s64 = -2113273856;
	// addi r11,r11,30944
	r11.s64 = r11.s64 + 30944;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lfs f26,-26688(r8)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + -26688);
	f26.f64 = double(temp.f32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// lis r8,-32246
	ctx.r8.s64 = -2113273856;
	// lfd f27,23904(r6)
	f27.u64 = REX_LOAD_U64(ctx.r6.u32 + 23904);
	// lis r7,-32252
	ctx.r7.s64 = -2113667072;
	// lfs f25,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f25.f64 = double(temp.f32);
	// lfs f30,3844(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 3844);
	f30.f64 = double(temp.f32);
	// lis r29,-31954
	r29.s64 = -2094137344;
	// li r31,0
	r31.s64 = 0;
	// cmpwi cr6,r26,0
	cr6.compare<int32_t>(r26.s32, 0, xer);
	// addi r23,r10,23872
	r23.s64 = ctx.r10.s64 + 23872;
	// addi r22,r9,23848
	r22.s64 = ctx.r9.s64 + 23848;
	// addi r18,r8,23824
	r18.s64 = ctx.r8.s64 + 23824;
	// addi r17,r7,31780
	r17.s64 = ctx.r7.s64 + 31780;
	// ble cr6,0x82a75d30
	if (!cr6.gt) goto loc_82A75D30;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// lfs f28,120(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 120);
	f28.f64 = double(temp.f32);
	// lis r9,-32246
	ctx.r9.s64 = -2113273856;
	// stw r10,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r10.u32);
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// addi r16,r10,23744
	r16.s64 = ctx.r10.s64 + 23744;
	// lfd f29,23816(r9)
	f29.u64 = REX_LOAD_U64(ctx.r9.u32 + 23816);
loc_82A7577C:
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a75d30
	if (cr0.eq) goto loc_82A75D30;
	// fmr f31,f30
	ctx.fpscr.disableFlushMode();
	f31.f64 = f30.f64;
	// cmpwi cr6,r25,51
	cr6.compare<int32_t>(r25.s32, 51, xer);
	// beq cr6,0x82a758dc
	if (cr6.eq) goto loc_82A758DC;
	// cmpwi cr6,r25,54
	cr6.compare<int32_t>(r25.s32, 54, xer);
	// beq cr6,0x82a75864
	if (cr6.eq) goto loc_82A75864;
	// cmpwi cr6,r25,58
	cr6.compare<int32_t>(r25.s32, 58, xer);
	// beq cr6,0x82a75864
	if (cr6.eq) goto loc_82A75864;
	// mr r4,r16
	ctx.r4.u64 = r16.u64;
	// addi r3,r1,464
	ctx.r3.s64 = ctx.r1.s64 + 464;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,752
	ctx.r3.s64 = ctx.r1.s64 + 752;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
	// bl 0x824a16c8
	sub_824A16C8(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r5,r1,464
	ctx.r5.s64 = ctx.r1.s64 + 464;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,752
	ctx.r5.s64 = ctx.r1.s64 + 752;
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
	// addi r3,r1,1264
	ctx.r3.s64 = ctx.r1.s64 + 1264;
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
	// addi r3,r1,1008
	ctx.r3.s64 = ctx.r1.s64 + 1008;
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
	// b 0x82a75960
	goto loc_82A75960;
loc_82A75864:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bl 0x824a1648
	sub_824A1648(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,136(r1)
	REX_STORE_U32(ctx.r1.u32 + 136, r31.u32);
	// addi r3,r1,136
	ctx.r3.s64 = ctx.r1.s64 + 136;
	// stw r11,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, r11.u32);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r31,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r31.u32);
	// std r11,288(r1)
	REX_STORE_U64(ctx.r1.u32 + 288, r11.u64);
	// lfd f0,288(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 288);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// stw r10,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, ctx.r10.u32);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// fadd f0,f0,f27
	f0.f64 = f0.f64 + f27.f64;
	// frsp f31,f0
	f31.f64 = double(float(f0.f64));
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// fmr f2,f26
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f26.f64;
	// b 0x82a75950
	goto loc_82A75950;
loc_82A758DC:
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bl 0x824a1648
	sub_824A1648(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,120(r1)
	REX_STORE_U32(ctx.r1.u32 + 120, r31.u32);
	// addi r3,r1,120
	ctx.r3.s64 = ctx.r1.s64 + 120;
	// stw r11,124(r1)
	REX_STORE_U32(ctx.r1.u32 + 124, r11.u32);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r31,216(r1)
	REX_STORE_U32(ctx.r1.u32 + 216, r31.u32);
	// std r11,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, r11.u64);
	// lfd f0,192(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// stw r10,220(r1)
	REX_STORE_U32(ctx.r1.u32 + 220, ctx.r10.u32);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// addi r3,r1,216
	ctx.r3.s64 = ctx.r1.s64 + 216;
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// fadd f0,f0,f29
	f0.f64 = f0.f64 + f29.f64;
	// frsp f31,f0
	f31.f64 = double(float(f0.f64));
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// fmr f2,f28
	ctx.fpscr.disableFlushMode();
	ctx.f2.f64 = f28.f64;
loc_82A75950:
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x82a105c8
	sub_82A105C8(ctx, base);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
loc_82A75960:
	// li r6,0
	ctx.r6.s64 = 0;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,224(r1)
	REX_STORE_U32(ctx.r1.u32 + 224, r31.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r11,228(r1)
	REX_STORE_U32(ctx.r1.u32 + 228, r11.u32);
	// addi r3,r1,224
	ctx.r3.s64 = ctx.r1.s64 + 224;
	// lwz r30,9044(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r27,0(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b1738
	sub_824B1738(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b0f10
	sub_824B0F10(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,240(r1)
	REX_STORE_U32(ctx.r1.u32 + 240, r31.u32);
	// addi r3,r1,240
	ctx.r3.s64 = ctx.r1.s64 + 240;
	// stw r11,244(r1)
	REX_STORE_U32(ctx.r1.u32 + 244, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a83f0
	sub_824A83F0(ctx, base);
	// cmpwi cr6,r3,82
	cr6.compare<int32_t>(ctx.r3.s32, 82, xer);
	// bne cr6,0x82a75cd0
	if (!cr6.eq) goto loc_82A75CD0;
	// cmpwi cr6,r25,54
	cr6.compare<int32_t>(r25.s32, 54, xer);
	// beq cr6,0x82a759ec
	if (cr6.eq) goto loc_82A759EC;
	// cmpwi cr6,r25,58
	cr6.compare<int32_t>(r25.s32, 58, xer);
	// bne cr6,0x82a75ab4
	if (!cr6.eq) goto loc_82A75AB4;
loc_82A759EC:
	// mr r4,r17
	ctx.r4.u64 = r17.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x824a2318
	sub_824A2318(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,656
	ctx.r3.s64 = ctx.r1.s64 + 656;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,528
	ctx.r4.s64 = ctx.r1.s64 + 528;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,656
	ctx.r5.s64 = ctx.r1.s64 + 656;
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
	// addi r3,r1,1072
	ctx.r3.s64 = ctx.r1.s64 + 1072;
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
	// addi r3,r1,528
	ctx.r3.s64 = ctx.r1.s64 + 528;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1328
	ctx.r3.s64 = ctx.r1.s64 + 1328;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82A75AB4:
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,880
	ctx.r3.s64 = ctx.r1.s64 + 880;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r5,r1,784
	ctx.r5.s64 = ctx.r1.s64 + 784;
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
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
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
	// addi r3,r1,784
	ctx.r3.s64 = ctx.r1.s64 + 784;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,208(r1)
	REX_STORE_U32(ctx.r1.u32 + 208, r31.u32);
	// addi r3,r1,208
	ctx.r3.s64 = ctx.r1.s64 + 208;
	// stw r11,212(r1)
	REX_STORE_U32(ctx.r1.u32 + 212, r11.u32);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r4,1
	ctx.r4.s64 = 1;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824aeb50
	sub_824AEB50(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,149
	ctx.r3.s64 = 149;
	// bl 0x824afb18
	sub_824AFB18(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,232(r1)
	REX_STORE_U32(ctx.r1.u32 + 232, r31.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r11,236(r1)
	REX_STORE_U32(ctx.r1.u32 + 236, r11.u32);
	// addi r3,r1,232
	ctx.r3.s64 = ctx.r1.s64 + 232;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// li r5,1
	ctx.r5.s64 = 1;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// bl 0x82a2beb8
	sub_82A2BEB8(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r4,9044(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,10
	ctx.r7.s64 = 10;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x824abd68
	sub_824ABD68(ctx, base);
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,400
	ctx.r3.s64 = ctx.r1.s64 + 400;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,400
	ctx.r4.s64 = ctx.r1.s64 + 400;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r3,r1,912
	ctx.r3.s64 = ctx.r1.s64 + 912;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,368
	ctx.r5.s64 = ctx.r1.s64 + 368;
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
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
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
	// addi r3,r1,368
	ctx.r3.s64 = ctx.r1.s64 + 368;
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
	// addi r3,r1,976
	ctx.r3.s64 = ctx.r1.s64 + 976;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r28,0
	r28.s64 = 0;
	// cmpwi cr6,r30,0
	cr6.compare<int32_t>(r30.s32, 0, xer);
	// ble cr6,0x82a75cc4
	if (!cr6.gt) goto loc_82A75CC4;
	// addi r11,r1,304
	r11.s64 = ctx.r1.s64 + 304;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r11,204(r1)
	REX_STORE_U32(ctx.r1.u32 + 204, r11.u32);
	// stw r10,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
loc_82A75C80:
	// stw r28,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, r28.u32);
	// addi r3,r1,200
	ctx.r3.s64 = ctx.r1.s64 + 200;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// stw r28,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r28.u32);
	// lwz r27,0(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r27,r11
	cr6.compare<uint32_t>(r27.u32, r11.u32, xer);
	// beq cr6,0x82a75cb8
	if (cr6.eq) goto loc_82A75CB8;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// fmr f1,f25
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f25.f64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// bl 0x82a47e80
	sub_82A47E80(ctx, base);
loc_82A75CB8:
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// cmpw cr6,r28,r30
	cr6.compare<int32_t>(r28.s32, r30.s32, xer);
	// blt cr6,0x82a75c80
	if (cr6.lt) goto loc_82A75C80;
loc_82A75CC4:
	// addi r3,r1,304
	ctx.r3.s64 = ctx.r1.s64 + 304;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// b 0x82a75d24
	goto loc_82A75D24;
loc_82A75CD0:
	// li r5,617
	ctx.r5.s64 = 617;
	// lwz r3,9044(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// li r4,0
	ctx.r4.s64 = 0;
	// bl 0x82a0d388
	sub_82A0D388(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// lwz r30,9044(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r27,0(r3)
	r27.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824b1738
	sub_824B1738(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// mr r7,r30
	ctx.r7.u64 = r30.u64;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b0f10
	sub_824B0F10(ctx, base);
loc_82A75D24:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpw cr6,r31,r26
	cr6.compare<int32_t>(r31.s32, r26.s32, xer);
	// blt cr6,0x82a7577c
	if (cr6.lt) goto loc_82A7577C;
loc_82A75D30:
	// cmpwi cr6,r20,0
	cr6.compare<int32_t>(r20.s32, 0, xer);
	// bne cr6,0x82a76134
	if (!cr6.eq) goto loc_82A76134;
	// cmpwi cr6,r19,5
	cr6.compare<int32_t>(r19.s32, 5, xer);
	// bne cr6,0x82a76134
	if (!cr6.eq) goto loc_82A76134;
	// lis r11,-32252
	r11.s64 = -2113667072;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r4,r11,30044
	ctx.r4.s64 = r11.s64 + 30044;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x824a5358
	sub_824A5358(ctx, base);
	// lwz r4,9044(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x824a0d00
	sub_824A0D00(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x824a4e50
	sub_824A4E50(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a76134
	if (cr0.eq) goto loc_82A76134;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// lfs f0,6312(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 6312);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f31,f0
	cr6.compare(f31.f64, f0.f64);
	// bgt cr6,0x82a76134
	if (cr6.gt) goto loc_82A76134;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824aec90
	sub_824AEC90(ctx, base);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824a5cc8
	sub_824A5CC8(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq 0x82a76134
	if (cr0.eq) goto loc_82A76134;
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x824aedb8
	sub_824AEDB8(ctx, base);
	// cmpwi cr6,r3,42
	cr6.compare<int32_t>(ctx.r3.s32, 42, xer);
	// beq cr6,0x82a76134
	if (cr6.eq) goto loc_82A76134;
	// li r3,4
	ctx.r3.s64 = 4;
	// bl 0x824a0ba8
	sub_824A0BA8(ctx, base);
	// addi r3,r3,1
	ctx.r3.s64 = ctx.r3.s64 + 1;
	// bl 0x824a1648
	sub_824A1648(ctx, base);
	// addi r11,r1,96
	r11.s64 = ctx.r1.s64 + 96;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// fmr f31,f1
	ctx.fpscr.disableFlushMode();
	f31.f64 = ctx.f1.f64;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// li r5,1
	ctx.r5.s64 = 1;
	// li r4,15
	ctx.r4.s64 = 15;
	// lwz r3,0(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// bl 0x824a70a8
	sub_824A70A8(ctx, base);
	// bl 0x824a1660
	sub_824A1660(ctx, base);
	// extsw r11,r3
	r11.s64 = ctx.r3.s32;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r31,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r31.u32);
	// std r11,192(r1)
	REX_STORE_U64(ctx.r1.u32 + 192, r11.u64);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// lfd f0,192(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 192);
	// fcfid f0,f0
	f0.f64 = double(f0.s64);
	// frsp f0,f0
	f0.f64 = double(float(f0.f64));
	// fmuls f0,f0,f31
	f0.f64 = double(float(f0.f64 * f31.f64));
	// fadd f0,f0,f27
	f0.f64 = f0.f64 + f27.f64;
	// frsp f31,f0
	f31.f64 = double(float(f0.f64));
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r5,0(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// fmr f2,f26
	ctx.f2.f64 = f26.f64;
	// bl 0x82a105c8
	sub_82A105C8(ctx, base);
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,5
	ctx.r5.s64 = 5;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x824b7088
	sub_824B7088(ctx, base);
	// lwz r31,9044(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// bl 0x824b1738
	sub_824B1738(ctx, base);
	// li r8,0
	ctx.r8.s64 = 0;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// mr r7,r31
	ctx.r7.u64 = r31.u64;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x824b0f10
	sub_824B0F10(ctx, base);
	// cmpwi cr6,r25,54
	cr6.compare<int32_t>(r25.s32, 54, xer);
	// beq cr6,0x82a75e80
	if (cr6.eq) goto loc_82A75E80;
	// cmpwi cr6,r25,58
	cr6.compare<int32_t>(r25.s32, 58, xer);
	// bne cr6,0x82a75f48
	if (!cr6.eq) goto loc_82A75F48;
loc_82A75E80:
	// mr r4,r17
	ctx.r4.u64 = r17.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// addi r4,r1,160
	ctx.r4.s64 = ctx.r1.s64 + 160;
	// bl 0x824a2318
	sub_824A2318(ctx, base);
	// mr r21,r3
	r21.u64 = ctx.r3.u64;
	// mr r4,r18
	ctx.r4.u64 = r18.u64;
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,432
	ctx.r3.s64 = ctx.r1.s64 + 432;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x824a50d8
	sub_824A50D8(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,496
	ctx.r4.s64 = ctx.r1.s64 + 496;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,432
	ctx.r5.s64 = ctx.r1.s64 + 432;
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
	// addi r3,r1,1040
	ctx.r3.s64 = ctx.r1.s64 + 1040;
	// bl 0x82253348
	sub_82253348(ctx, base);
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
	// addi r3,r1,496
	ctx.r3.s64 = ctx.r1.s64 + 496;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1104
	ctx.r3.s64 = ctx.r1.s64 + 1104;
	// bl 0x82253348
	sub_82253348(ctx, base);
loc_82A75F48:
	// mr r4,r22
	ctx.r4.u64 = r22.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,560
	ctx.r3.s64 = ctx.r1.s64 + 560;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// addi r5,r1,560
	ctx.r5.s64 = ctx.r1.s64 + 560;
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
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1168
	ctx.r3.s64 = ctx.r1.s64 + 1168;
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
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x824aeb50
	sub_824AEB50(ctx, base);
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// li r3,149
	ctx.r3.s64 = 149;
	// bl 0x824afb18
	sub_824AFB18(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// li r7,-1
	ctx.r7.s64 = -1;
	// fmr f1,f30
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f30.f64;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,1
	ctx.r5.s64 = 1;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a2beb8
	sub_82A2BEB8(ctx, base);
	// li r10,0
	ctx.r10.s64 = 0;
	// li r9,0
	ctx.r9.s64 = 0;
	// lwz r4,9044(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 9044);
	// li r8,1
	ctx.r8.s64 = 1;
	// li r7,10
	ctx.r7.s64 = 10;
	// li r6,32
	ctx.r6.s64 = 32;
	// li r5,1
	ctx.r5.s64 = 1;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x824abd68
	sub_824ABD68(ctx, base);
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x826b8e30
	sub_826B8E30(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// addi r3,r1,624
	ctx.r3.s64 = ctx.r1.s64 + 624;
	// bl 0x82252218
	sub_82252218(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r3,r1,1296
	ctx.r3.s64 = ctx.r1.s64 + 1296;
	// bl 0x824a1670
	sub_824A1670(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,688
	ctx.r4.s64 = ctx.r1.s64 + 688;
	// addi r3,r1,256
	ctx.r3.s64 = ctx.r1.s64 + 256;
	// bl 0x827d6558
	sub_827D6558(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
	// bl 0x8249fd10
	sub_8249FD10(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,160
	ctx.r3.s64 = ctx.r1.s64 + 160;
	// addi r5,r1,624
	ctx.r5.s64 = ctx.r1.s64 + 624;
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
	// addi r3,r1,1232
	ctx.r3.s64 = ctx.r1.s64 + 1232;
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
	// addi r3,r1,688
	ctx.r3.s64 = ctx.r1.s64 + 688;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r1,1296
	ctx.r3.s64 = ctx.r1.s64 + 1296;
	// bl 0x82253348
	sub_82253348(ctx, base);
	// li r30,0
	r30.s64 = 0;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// ble cr6,0x82a7612c
	if (!cr6.gt) goto loc_82A7612C;
	// addi r11,r1,336
	r11.s64 = ctx.r1.s64 + 336;
	// addi r10,r1,96
	ctx.r10.s64 = ctx.r1.s64 + 96;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// stw r10,132(r1)
	REX_STORE_U32(ctx.r1.u32 + 132, ctx.r10.u32);
loc_82A760E8:
	// stw r30,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r30.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// stw r30,128(r1)
	REX_STORE_U32(ctx.r1.u32 + 128, r30.u32);
	// lwz r29,0(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x827d7170
	sub_827D7170(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82a76120
	if (cr6.eq) goto loc_82A76120;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// fmr f1,f25
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f25.f64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82a47e80
	sub_82A47E80(ctx, base);
loc_82A76120:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpw cr6,r30,r31
	cr6.compare<int32_t>(r30.s32, r31.s32, xer);
	// blt cr6,0x82a760e8
	if (cr6.lt) goto loc_82A760E8;
loc_82A7612C:
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
loc_82A76134:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x8236bcd8
	sub_8236BCD8(ctx, base);
	// addi r1,r1,1584
	ctx.r1.s64 = ctx.r1.s64 + 1584;
	// addi r12,r1,-136
	r12.s64 = ctx.r1.s64 + -136;
	// bl 0x82a95b88
	// b 0x82a90f38
	return;
}

DEFINE_REX_FUNC(sub_82B10228) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// mr r28,r5
	r28.u64 = ctx.r5.u64;
	// mr r29,r6
	r29.u64 = ctx.r6.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82b10258
	if (!cr6.eq) goto loc_82B10258;
	// li r3,37
	ctx.r3.s64 = 37;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B10258:
	// lis r11,-31966
	r11.s64 = -2094923776;
	// lis r10,-32245
	ctx.r10.s64 = -2113208320;
	// li r7,0
	ctx.r7.s64 = 0;
	// addi r5,r10,-11564
	ctx.r5.s64 = ctx.r10.s64 + -11564;
	// li r6,652
	ctx.r6.s64 = 652;
	// lwz r11,-7812(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -7812);
	// li r4,112
	ctx.r4.s64 = 112;
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// bl 0x82aef558
	sub_82AEF558(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b103b0
	if (cr6.eq) goto loc_82B103B0;
	// addi r10,r3,48
	ctx.r10.s64 = ctx.r3.s64 + 48;
	// li r11,-1
	r11.s64 = -1;
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r10,48(r3)
	REX_STORE_U32(ctx.r3.u32 + 48, ctx.r10.u32);
	// stw r11,60(r3)
	REX_STORE_U32(ctx.r3.u32 + 60, r11.u32);
	// stw r9,56(r3)
	REX_STORE_U32(ctx.r3.u32 + 56, ctx.r9.u32);
	// addic. r9,r30,412
	xer.ca = r30.u32 > 4294966883;
	ctx.r9.s64 = r30.s64 + 412;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// stw r10,52(r3)
	REX_STORE_U32(ctx.r3.u32 + 52, ctx.r10.u32);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r8,4(r3)
	REX_STORE_U32(ctx.r3.u32 + 4, ctx.r8.u32);
	// lwz r7,12(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r7,12(r3)
	REX_STORE_U32(ctx.r3.u32 + 12, ctx.r7.u32);
	// lwz r6,8(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 8);
	// stw r6,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, ctx.r6.u32);
	// lwz r5,16(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 16);
	// stw r5,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r5.u32);
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
	// stw r4,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, ctx.r4.u32);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stw r11,24(r3)
	REX_STORE_U32(ctx.r3.u32 + 24, r11.u32);
	// lwz r8,28(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 28);
	// stw r8,28(r3)
	REX_STORE_U32(ctx.r3.u32 + 28, ctx.r8.u32);
	// lwz r7,32(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 32);
	// stw r7,32(r3)
	REX_STORE_U32(ctx.r3.u32 + 32, ctx.r7.u32);
	// lwz r6,36(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 36);
	// stw r6,36(r3)
	REX_STORE_U32(ctx.r3.u32 + 36, ctx.r6.u32);
	// lwz r5,40(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 40);
	// stw r5,40(r3)
	REX_STORE_U32(ctx.r3.u32 + 40, ctx.r5.u32);
	// lwz r4,44(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 44);
	// stw r4,44(r3)
	REX_STORE_U32(ctx.r3.u32 + 44, ctx.r4.u32);
	// lwz r11,64(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 64);
	// stw r11,64(r3)
	REX_STORE_U32(ctx.r3.u32 + 64, r11.u32);
	// lwz r8,68(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 68);
	// stw r8,68(r3)
	REX_STORE_U32(ctx.r3.u32 + 68, ctx.r8.u32);
	// lwz r7,72(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 72);
	// stw r7,72(r3)
	REX_STORE_U32(ctx.r3.u32 + 72, ctx.r7.u32);
	// lwz r6,80(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 80);
	// stw r6,80(r3)
	REX_STORE_U32(ctx.r3.u32 + 80, ctx.r6.u32);
	// lwz r5,84(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 84);
	// stw r5,84(r3)
	REX_STORE_U32(ctx.r3.u32 + 84, ctx.r5.u32);
	// lwz r4,88(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 88);
	// stw r4,88(r3)
	REX_STORE_U32(ctx.r3.u32 + 88, ctx.r4.u32);
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// stw r11,92(r3)
	REX_STORE_U32(ctx.r3.u32 + 92, r11.u32);
	// lwz r8,96(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 96);
	// stw r8,96(r3)
	REX_STORE_U32(ctx.r3.u32 + 96, ctx.r8.u32);
	// addi r8,r30,460
	ctx.r8.s64 = r30.s64 + 460;
	// lwz r7,100(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 100);
	// stw r7,100(r3)
	REX_STORE_U32(ctx.r3.u32 + 100, ctx.r7.u32);
	// lwz r6,104(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 104);
	// stw r6,104(r3)
	REX_STORE_U32(ctx.r3.u32 + 104, ctx.r6.u32);
	// lwz r5,108(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 108);
	// stw r5,108(r3)
	REX_STORE_U32(ctx.r3.u32 + 108, ctx.r5.u32);
	// lwz r4,692(r30)
	ctx.r4.u64 = REX_LOAD_U32(r30.u32 + 692);
	// stw r4,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, ctx.r4.u32);
	// lwz r11,692(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 692);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,692(r30)
	REX_STORE_U32(r30.u32 + 692, r11.u32);
	// bne 0x82b1037c
	if (!cr0.eq) goto loc_82B1037C;
	// li r8,0
	ctx.r8.s64 = 0;
loc_82B1037C:
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// addi r11,r30,460
	r11.s64 = r30.s64 + 460;
	// bne cr6,0x82b1038c
	if (!cr6.eq) goto loc_82B1038C;
	// li r11,0
	r11.s64 = 0;
loc_82B1038C:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82B10390:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r29,r9
	cr6.compare<uint32_t>(r29.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b103bc
	if (cr6.lt) goto loc_82B103BC;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// bne cr6,0x82b10390
	if (!cr6.eq) goto loc_82B10390;
	// b 0x82b103d8
	goto loc_82B103D8;
loc_82B103B0:
	// li r3,43
	ctx.r3.s64 = 43;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
loc_82B103BC:
	// stw r29,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, r29.u32);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r9,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r9.u32);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r10,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r10.u32);
loc_82B103D8:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82b103e8
	if (cr6.eq) goto loc_82B103E8;
	// lwz r11,76(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// stw r11,0(r28)
	REX_STORE_U32(r28.u32 + 0, r11.u32);
loc_82B103E8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82B32228) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82b32238
	if (!cr6.eq) goto loc_82B32238;
	// li r3,37
	ctx.r3.s64 = 37;
	// blr 
	return;
loc_82B32238:
	// lwz r11,380(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 380);
	// li r3,0
	ctx.r3.s64 = 0;
	// stw r11,0(r4)
	REX_STORE_U32(ctx.r4.u32 + 0, r11.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82B34088) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82b340b4
	if (!cr6.eq) goto loc_82B340B4;
	// li r3,37
	ctx.r3.s64 = 37;
	// b 0x82b34178
	goto loc_82B34178;
loc_82B340B4:
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// rlwinm r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b340cc
	if (cr6.eq) goto loc_82B340CC;
	// li r11,1
	r11.s64 = 1;
	// b 0x82b34154
	goto loc_82B34154;
loc_82B340CC:
	// lwz r3,756(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 756);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b340f4
	if (cr6.eq) goto loc_82B340F4;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82b301b0
	sub_82B301B0(ctx, base);
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r9,0(r31)
	REX_STORE_U8(r31.u32 + 0, ctx.r9.u8);
	// b 0x82b34158
	goto loc_82B34158;
loc_82B340F4:
	// lwz r3,744(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 744);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b3411c
	if (cr6.eq) goto loc_82B3411C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82b301b0
	sub_82B301B0(ctx, base);
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r9,0(r31)
	REX_STORE_U8(r31.u32 + 0, ctx.r9.u8);
	// b 0x82b34158
	goto loc_82B34158;
loc_82B3411C:
	// lwz r3,388(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 388);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b34150
	if (cr6.eq) goto loc_82B34150;
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b34150
	if (cr6.eq) goto loc_82B34150;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82b37b90
	sub_82B37B90(ctx, base);
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// cntlzw r10,r11
	ctx.r10.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm r9,r10,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 27) & 0x1;
	// stb r9,0(r31)
	REX_STORE_U8(r31.u32 + 0, ctx.r9.u8);
	// b 0x82b34158
	goto loc_82B34158;
loc_82B34150:
	// li r11,0
	r11.s64 = 0;
loc_82B34154:
	// stb r11,0(r31)
	REX_STORE_U8(r31.u32 + 0, r11.u8);
loc_82B34158:
	// lbz r11,0(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82b34174
	if (!cr6.eq) goto loc_82B34174;
	// lwz r11,36(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 36);
	// rlwinm r10,r11,0,28,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFFFFEF;
	// rlwinm r10,r10,0,26,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFBF;
	// stw r10,36(r30)
	REX_STORE_U32(r30.u32 + 36, ctx.r10.u32);
loc_82B34174:
	// li r3,0
	ctx.r3.s64 = 0;
loc_82B34178:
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

DEFINE_REX_FUNC(sub_82B50980) {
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
	// lwz r4,52(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// addi r30,r3,52
	r30.s64 = ctx.r3.s64 + 52;
	// lis r27,-31961
	r27.s64 = -2094596096;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b509b8
	if (cr6.eq) goto loc_82B509B8;
	// lwz r3,12768(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 12768);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B509B8:
	// li r31,0
	r31.s64 = 0;
	// addi r29,r28,36
	r29.s64 = r28.s64 + 36;
	// stw r31,0(r30)
	REX_STORE_U32(r30.u32 + 0, r31.u32);
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
	// lwz r4,36(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 36);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b509ec
	if (cr6.eq) goto loc_82B509EC;
	// lwz r3,12768(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 12768);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B509EC:
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// addi r30,r28,20
	r30.s64 = r28.s64 + 20;
	// stw r31,0(r29)
	REX_STORE_U32(r29.u32 + 0, r31.u32);
	// stw r31,8(r29)
	REX_STORE_U32(r29.u32 + 8, r31.u32);
	// lwz r4,20(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 20);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b50a1c
	if (cr6.eq) goto loc_82B50A1C;
	// lwz r3,12768(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 12768);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B50A1C:
	// stw r31,0(r30)
	REX_STORE_U32(r30.u32 + 0, r31.u32);
	// addi r29,r28,4
	r29.s64 = r28.s64 + 4;
	// stw r31,4(r30)
	REX_STORE_U32(r30.u32 + 4, r31.u32);
	// stw r31,8(r30)
	REX_STORE_U32(r30.u32 + 8, r31.u32);
	// lwz r4,4(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 4);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b50a4c
	if (cr6.eq) goto loc_82B50A4C;
	// lwz r3,12768(r27)
	ctx.r3.u64 = REX_LOAD_U32(r27.u32 + 12768);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B50A4C:
	// stw r31,0(r29)
	REX_STORE_U32(r29.u32 + 0, r31.u32);
	// stw r31,4(r29)
	REX_STORE_U32(r29.u32 + 4, r31.u32);
	// stw r31,8(r29)
	REX_STORE_U32(r29.u32 + 8, r31.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82B5B940) {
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
	// lwz r4,24(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// li r30,0
	r30.s64 = 0;
	// lis r29,-31961
	r29.s64 = -2094596096;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b5b97c
	if (cr6.eq) goto loc_82B5B97C;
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
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
loc_82B5B97C:
	// stw r30,28(r31)
	REX_STORE_U32(r31.u32 + 28, r30.u32);
	// stw r30,32(r31)
	REX_STORE_U32(r31.u32 + 32, r30.u32);
	// stw r30,24(r31)
	REX_STORE_U32(r31.u32 + 24, r30.u32);
	// lwz r4,12(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b5b9ac
	if (cr6.eq) goto loc_82B5B9AC;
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
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
loc_82B5B9AC:
	// stw r30,16(r31)
	REX_STORE_U32(r31.u32 + 16, r30.u32);
	// stw r30,20(r31)
	REX_STORE_U32(r31.u32 + 20, r30.u32);
	// stw r30,12(r31)
	REX_STORE_U32(r31.u32 + 12, r30.u32);
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b5b9dc
	if (cr6.eq) goto loc_82B5B9DC;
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
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
loc_82B5B9DC:
	// stw r30,4(r31)
	REX_STORE_U32(r31.u32 + 4, r30.u32);
	// stw r30,8(r31)
	REX_STORE_U32(r31.u32 + 8, r30.u32);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82B6BFB0) {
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
	// bl 0x82b6bc18
	sub_82B6BC18(ctx, base);
	// lwz r4,0(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,8(r4)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r4.u32 + 8);
	// addi r9,r11,2
	ctx.r9.s64 = r11.s64 + 2;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// ble cr6,0x82b6bff0
	if (!cr6.gt) goto loc_82B6BFF0;
	// li r5,0
	ctx.r5.s64 = 0;
	// bl 0x82b6b7d8
	sub_82B6B7D8(ctx, base);
loc_82B6BFF0:
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// lwz r10,4(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// stw r8,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r8.u32);
	// lwz r11,4(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// addi r7,r11,2
	ctx.r7.s64 = r11.s64 + 2;
	// stw r7,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r7.u32);
	// lwz r6,16(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 16);
	// sth r30,0(r6)
	REX_STORE_U16(ctx.r6.u32 + 0, r30.u16);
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

DEFINE_REX_FUNC(sub_82B6DF38) {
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
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r29,r4
	r29.u64 = ctx.r4.u64;
	// mr r27,r5
	r27.u64 = ctx.r5.u64;
	// mr r28,r6
	r28.u64 = ctx.r6.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r9,1
	ctx.r9.s64 = 1;
	// addi r30,r31,4
	r30.s64 = r31.s64 + 4;
	// stb r9,28(r31)
	REX_STORE_U8(r31.u32 + 28, ctx.r9.u8);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// addi r3,r30,44
	ctx.r3.s64 = r30.s64 + 44;
	// bl 0x82b6c6b0
	sub_82B6C6B0(ctx, base);
	// stw r27,76(r31)
	REX_STORE_U32(r31.u32 + 76, r27.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r5,r27
	ctx.r5.u64 = r27.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r7,20(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 20);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// addi r11,r31,40
	r11.s64 = r31.s64 + 40;
	// bne cr6,0x82b6dfac
	if (!cr6.eq) goto loc_82B6DFAC;
	// li r11,0
	r11.s64 = 0;
loc_82B6DFAC:
	// lis r10,0
	ctx.r10.s64 = 0;
	// lwz r9,0(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lis r8,0
	ctx.r8.s64 = 0;
	// addis r29,r31,1
	r29.s64 = r31.s64 + 65536;
	// ori r7,r10,32864
	ctx.r7.u64 = ctx.r10.u64 | 32864;
	// ori r6,r8,32868
	ctx.r6.u64 = ctx.r8.u64 | 32868;
	// addi r29,r29,-32676
	r29.s64 = r29.s64 + -32676;
	// lwz r5,12(r9)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stwx r30,r31,r7
	REX_STORE_U32(r31.u32 + ctx.r7.u32, r30.u32);
	// stwx r28,r31,r6
	REX_STORE_U32(r31.u32 + ctx.r6.u32, r28.u32);
	// stw r11,0(r29)
	REX_STORE_U32(r29.u32 + 0, r11.u32);
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r4,r3,24
	ctx.r4.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82b6e074
	if (cr6.eq) goto loc_82B6E074;
	// lis r11,4001
	r11.s64 = 262209536;
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// li r5,4
	ctx.r5.s64 = 4;
	// ori r10,r11,44849
	ctx.r10.u64 = r11.u64 | 44849;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r10,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r10.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r8,12(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// addis r31,r31,1
	r31.s64 = r31.s64 + 65536;
	// addi r31,r31,-32648
	r31.s64 = r31.s64 + -32648;
	// li r30,0
	r30.s64 = 0;
	// lwz r7,4(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r6,0(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 0);
	// subf r5,r6,r7
	ctx.r5.u64 = ctx.r7.u64 - ctx.r6.u64;
	// srawi. r4,r5,2
	xer.ca = (ctx.r5.s32 < 0) & ((ctx.r5.u32 & 0x3) != 0);
	ctx.r4.s64 = ctx.r5.s32 >> 2;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82b6e074
	if (cr0.eq) goto loc_82B6E074;
	// li r29,0
	r29.s64 = 0;
loc_82B6E03C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwzx r3,r29,r11
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + r11.u32);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// lwz r7,0(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 0);
	// addi r29,r29,4
	r29.s64 = r29.s64 + 4;
	// subf r6,r7,r8
	ctx.r6.u64 = ctx.r8.u64 - ctx.r7.u64;
	// srawi r5,r6,2
	xer.ca = (ctx.r6.s32 < 0) & ((ctx.r6.u32 & 0x3) != 0);
	ctx.r5.s64 = ctx.r6.s32 >> 2;
	// cmplw cr6,r30,r5
	cr6.compare<uint32_t>(r30.u32, ctx.r5.u32, xer);
	// blt cr6,0x82b6e03c
	if (cr6.lt) goto loc_82B6E03C;
loc_82B6E074:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_82B80968) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	PPCRegister f0{};
	PPCRegister f31{};
	PPCRegister temp{};
	uint32_t ea{};
	// mflr r12
	r12.u64 = ctx.lr;
	// bl 0x82a90f00
	// stfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	REX_STORE_U64(ctx.r1.u32 + -96, f31.u64);
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r10,36(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 36);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b80f88
	if (cr6.eq) goto loc_82B80F88;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b80f88
	if (cr6.eq) goto loc_82B80F88;
	// li r24,0
	r24.s64 = 0;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82b809bc
	if (cr6.eq) goto loc_82B809BC;
	// addi r11,r11,-36
	r11.s64 = r11.s64 + -36;
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
loc_82B809AC:
	// lhzu r10,36(r11)
	ea = 36 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U16(ea);
	r11.u32 = ea;
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + r24.u64;
	// addi r24,r10,-2
	r24.s64 = ctx.r10.s64 + -2;
	// bdnz 0x82b809ac
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B809AC;
loc_82B809BC:
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r24,1,0,30
	r11.u64 = __builtin_rotateleft64(r24.u32 | (r24.u64 << 32), 1) & 0xFFFFFFFE;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r11,r24,r11
	r11.u64 = r24.u64 + r11.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r4,r11,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r23,r3
	r23.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x82b80f88
	if (cr6.eq) goto loc_82B80F88;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lis r9,-32256
	ctx.r9.s64 = -2113929216;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// li r27,0
	r27.s64 = 0;
	// li r25,0
	r25.s64 = 0;
	// lwz r8,36(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// lfs f31,3844(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 3844);
	f31.f64 = double(temp.f32);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// ble cr6,0x82b80ef8
	if (!cr6.gt) goto loc_82B80EF8;
	// li r26,0
	r26.s64 = 0;
loc_82B80A14:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// lwz r10,40(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 40);
	// add r10,r10,r26
	ctx.r10.u64 = ctx.r10.u64 + r26.u64;
	// lhz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U16(ctx.r10.u32 + 0);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// addi r29,r9,-2
	r29.s64 = ctx.r9.s64 + -2;
	// cmpwi cr6,r29,4
	cr6.compare<int32_t>(r29.s32, 4, xer);
	// blt cr6,0x82b80dd8
	if (cr6.lt) goto loc_82B80DD8;
	// addi r7,r29,-4
	ctx.r7.s64 = r29.s64 + -4;
	// li r8,2
	ctx.r8.s64 = 2;
	// rlwinm r7,r7,30,2,31
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 30) & 0x3FFFFFFF;
	// addi r7,r7,1
	ctx.r7.s64 = ctx.r7.s64 + 1;
	// rlwinm r28,r7,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
loc_82B80A50:
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// addi r6,r8,-1
	ctx.r6.s64 = ctx.r8.s64 + -1;
	// divwu r5,r8,r9
	ctx.r5.u64 = uint32_t(ctx.r9.u32 ? ctx.r8.u32 / ctx.r9.u32 : 0);
	// divwu r4,r6,r9
	ctx.r4.u64 = uint32_t(ctx.r9.u32 ? ctx.r6.u32 / ctx.r9.u32 : 0);
	// mullw r3,r5,r9
	ctx.r3.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// mullw r7,r4,r9
	ctx.r7.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r9.s32);
	// subf r6,r7,r6
	ctx.r6.u64 = ctx.r6.u64 - ctx.r7.u64;
	// subf r4,r3,r8
	ctx.r4.u64 = ctx.r8.u64 - ctx.r3.u64;
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// lbzx r5,r6,r10
	ctx.r5.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r10.u32);
	// stw r5,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r5.u32);
	// lbzx r7,r4,r10
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// rotlwi r6,r7,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// stw r7,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// add r3,r7,r6
	ctx.r3.u64 = ctx.r7.u64 + ctx.r6.u64;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r22,4(r31)
	r22.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r30,r3,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r3,r6,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r5,r7,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r3,r6,r3
	ctx.r3.u64 = ctx.r6.u64 + ctx.r3.u64;
	// lwz r6,16(r22)
	ctx.r6.u64 = REX_LOAD_U32(r22.u32 + 16);
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// rlwinm r5,r3,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r30,r6
	ctx.r7.u64 = r30.u64 + ctx.r6.u64;
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lfs f12,8(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// add r6,r3,r6
	ctx.r6.u64 = ctx.r3.u64 + ctx.r6.u64;
	// lfs f13,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f6,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f10,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f11,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f3,f0,f11
	ctx.f3.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fsubs f5,f12,f6
	ctx.f5.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// fsubs f4,f10,f11
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// fsubs f0,f13,f9
	f0.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// fsubs f1,f7,f6
	ctx.f1.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// fsubs f2,f8,f9
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f9.f64));
	// fmuls f13,f5,f4
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// fmuls f11,f1,f0
	ctx.f11.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f12,f2,f3
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f3.f64));
	// fmsubs f10,f1,f3,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f1.f64, ctx.f3.f64, -ctx.f13.f64)));
	// fmsubs f8,f2,f5,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f2.f64, ctx.f5.f64, -ctx.f11.f64)));
	// fmsubs f9,f0,f4,f12
	ctx.f9.f64 = double(float(std::fma(f0.f64, ctx.f4.f64, -ctx.f12.f64)));
	// fmuls f7,f10,f10
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f6,f9,f9,f7
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f7.f64)));
	// fmadds f5,f8,f8,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f6.f64)));
	// fcmpu cr6,f5,f31
	cr6.compare(ctx.f5.f64, f31.f64);
	// beq cr6,0x82b80b3c
	if (cr6.eq) goto loc_82B80B3C;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
loc_82B80B3C:
	// addi r6,r8,1
	ctx.r6.s64 = ctx.r8.s64 + 1;
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r5,r6,r9
	ctx.r5.u64 = uint32_t(ctx.r9.u32 ? ctx.r6.u32 / ctx.r9.u32 : 0);
	// mullw r3,r5,r9
	ctx.r3.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// lbzx r7,r4,r10
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// stw r7,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r7.u32);
	// subf r4,r3,r6
	ctx.r4.u64 = ctx.r6.u64 - ctx.r3.u64;
	// lbzx r7,r4,r10
	ctx.r7.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// rotlwi r6,r7,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// add r6,r7,r6
	ctx.r6.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stw r7,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// lwz r22,4(r31)
	r22.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r30,r6,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r5,r7,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r3,r6,1,0,30
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r7,r7,r5
	ctx.r7.u64 = ctx.r7.u64 + ctx.r5.u64;
	// add r3,r6,r3
	ctx.r3.u64 = ctx.r6.u64 + ctx.r3.u64;
	// lwz r6,16(r22)
	ctx.r6.u64 = REX_LOAD_U32(r22.u32 + 16);
	// rlwinm r5,r3,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r3,r7,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r30,r6
	ctx.r7.u64 = r30.u64 + ctx.r6.u64;
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lfs f12,8(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// add r6,r3,r6
	ctx.r6.u64 = ctx.r3.u64 + ctx.r6.u64;
	// lfs f13,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f0,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f6,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f10,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// lfs f11,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// fsubs f3,f0,f11
	ctx.f3.f64 = double(float(f0.f64 - ctx.f11.f64));
	// fsubs f5,f12,f6
	ctx.f5.f64 = double(float(ctx.f12.f64 - ctx.f6.f64));
	// fsubs f4,f10,f11
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// fsubs f0,f13,f9
	f0.f64 = double(float(ctx.f13.f64 - ctx.f9.f64));
	// fsubs f1,f7,f6
	ctx.f1.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// fsubs f2,f8,f9
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f9.f64));
	// fmuls f13,f5,f4
	ctx.f13.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// fmuls f11,f1,f0
	ctx.f11.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f12,f2,f3
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f3.f64));
	// fmsubs f10,f1,f3,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f1.f64, ctx.f3.f64, -ctx.f13.f64)));
	// fmsubs f8,f2,f5,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f2.f64, ctx.f5.f64, -ctx.f11.f64)));
	// fmsubs f9,f0,f4,f12
	ctx.f9.f64 = double(float(std::fma(f0.f64, ctx.f4.f64, -ctx.f12.f64)));
	// fmuls f7,f10,f10
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f6,f9,f9,f7
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f7.f64)));
	// fmadds f5,f8,f8,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f6.f64)));
	// fcmpu cr6,f5,f31
	cr6.compare(ctx.f5.f64, f31.f64);
	// beq cr6,0x82b80c18
	if (cr6.eq) goto loc_82B80C18;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
loc_82B80C18:
	// lbz r6,0(r10)
	ctx.r6.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// addi r7,r8,2
	ctx.r7.s64 = ctx.r8.s64 + 2;
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r5,r7,r9
	ctx.r5.u64 = uint32_t(ctx.r9.u32 ? ctx.r7.u32 / ctx.r9.u32 : 0);
	// mullw r3,r5,r9
	ctx.r3.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// stw r6,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r6.u32);
	// lbzx r6,r4,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// subf r3,r3,r7
	ctx.r3.u64 = ctx.r7.u64 - ctx.r3.u64;
	// lbzx r7,r3,r10
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r10.u32);
	// rotlwi r6,r7,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// add r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 + ctx.r6.u64;
	// stw r7,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r5,4(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r6,r7,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r30,r7,r6
	r30.u64 = ctx.r7.u64 + ctx.r6.u64;
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r7,16(r5)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// rlwinm r5,r6,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// add r5,r6,r5
	ctx.r5.u64 = ctx.r6.u64 + ctx.r5.u64;
	// add r6,r4,r7
	ctx.r6.u64 = ctx.r4.u64 + ctx.r7.u64;
	// rlwinm r30,r30,2,0,29
	r30.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r5,r30,r7
	ctx.r5.u64 = r30.u64 + ctx.r7.u64;
	// add r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 + ctx.r7.u64;
	// lfs f0,8(r6)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// lfs f4,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f7,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f3,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f11,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f8,8(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f6,f0,f8
	ctx.f6.f64 = double(float(f0.f64 - ctx.f8.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// lfs f10,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f9,f13,f11
	ctx.f9.f64 = double(float(ctx.f13.f64 - ctx.f11.f64));
	// fsubs f1,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 - ctx.f8.f64));
	// fsubs f2,f3,f4
	ctx.f2.f64 = double(float(ctx.f3.f64 - ctx.f4.f64));
	// fsubs f13,f12,f4
	ctx.f13.f64 = double(float(ctx.f12.f64 - ctx.f4.f64));
	// fmuls f0,f6,f5
	f0.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// fmuls f12,f2,f9
	ctx.f12.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// fmuls f10,f1,f13
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f13.f64));
	// fmsubs f11,f1,f9,f0
	ctx.f11.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, -f0.f64)));
	// fmsubs f9,f13,f5,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f13.f64, ctx.f5.f64, -ctx.f12.f64)));
	// fmsubs f7,f2,f6,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f2.f64, ctx.f6.f64, -ctx.f10.f64)));
	// fmuls f8,f11,f11
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmadds f6,f9,f9,f8
	ctx.f6.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, ctx.f8.f64)));
	// fmadds f5,f7,f7,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, ctx.f6.f64)));
	// fcmpu cr6,f5,f31
	cr6.compare(ctx.f5.f64, f31.f64);
	// beq cr6,0x82b80cf4
	if (cr6.eq) goto loc_82B80CF4;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
loc_82B80CF4:
	// addi r6,r8,3
	ctx.r6.s64 = ctx.r8.s64 + 3;
	// lbz r7,0(r10)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// divwu r5,r6,r9
	ctx.r5.u64 = uint32_t(ctx.r9.u32 ? ctx.r6.u32 / ctx.r9.u32 : 0);
	// mullw r4,r5,r9
	ctx.r4.s64 = int64_t(ctx.r5.s32) * int64_t(ctx.r9.s32);
	// stw r7,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r7.u32);
	// subf r7,r4,r6
	ctx.r7.u64 = ctx.r6.u64 - ctx.r4.u64;
	// lbzx r6,r3,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r3.u32 + ctx.r10.u32);
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// lbzx r7,r7,r10
	ctx.r7.u64 = REX_LOAD_U8(ctx.r7.u32 + ctx.r10.u32);
	// rotlwi r6,r7,1
	ctx.r6.u64 = __builtin_rotateleft32(ctx.r7.u32, 1);
	// stw r7,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r7.u32);
	// add r5,r7,r6
	ctx.r5.u64 = ctx.r7.u64 + ctx.r6.u64;
	// rlwinm r3,r5,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r5,r7,1,0,30
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r4,r6,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r30,4(r31)
	r30.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r5,r7,r5
	ctx.r5.u64 = ctx.r7.u64 + ctx.r5.u64;
	// add r6,r6,r4
	ctx.r6.u64 = ctx.r6.u64 + ctx.r4.u64;
	// rlwinm r4,r5,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r6,r6,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r7,16(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 16);
	// add r5,r3,r7
	ctx.r5.u64 = ctx.r3.u64 + ctx.r7.u64;
	// add r6,r6,r7
	ctx.r6.u64 = ctx.r6.u64 + ctx.r7.u64;
	// lfs f13,8(r5)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// add r7,r4,r7
	ctx.r7.u64 = ctx.r4.u64 + ctx.r7.u64;
	// lfs f12,0(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,4(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f11,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f11.f64 = double(temp.f32);
	// lfs f8,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f9,f12,f11
	ctx.f9.f64 = double(float(ctx.f12.f64 - ctx.f11.f64));
	// lfs f7,0(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// fsubs f6,f13,f8
	ctx.f6.f64 = double(float(ctx.f13.f64 - ctx.f8.f64));
	// fsubs f5,f7,f11
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f11.f64));
	// lfs f4,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f10,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f12,f0,f4
	ctx.f12.f64 = double(float(f0.f64 - ctx.f4.f64));
	// lfs f3,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f3.f64 = double(temp.f32);
	// fsubs f2,f10,f4
	ctx.f2.f64 = double(float(ctx.f10.f64 - ctx.f4.f64));
	// fsubs f1,f3,f8
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f8.f64));
	// fmuls f13,f6,f5
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f5.f64));
	// fmuls f11,f2,f9
	ctx.f11.f64 = double(float(ctx.f2.f64 * ctx.f9.f64));
	// fmsubs f10,f1,f9,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f13.f64)));
	// fmuls f9,f1,f12
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f12.f64));
	// fmsubs f8,f12,f5,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f5.f64, -ctx.f11.f64)));
	// fmuls f7,f10,f10
	ctx.f7.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmsubs f6,f2,f6,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f2.f64, ctx.f6.f64, -ctx.f9.f64)));
	// fmadds f5,f8,f8,f7
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f7.f64)));
	// fmadds f4,f6,f6,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f6.f64, ctx.f6.f64, ctx.f5.f64)));
	// fcmpu cr6,f4,f31
	cr6.compare(ctx.f4.f64, f31.f64);
	// beq cr6,0x82b80dd0
	if (cr6.eq) goto loc_82B80DD0;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
loc_82B80DD0:
	// addi r8,r8,4
	ctx.r8.s64 = ctx.r8.s64 + 4;
	// bdnz 0x82b80a50
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B80A50;
loc_82B80DD8:
	// cmplw cr6,r28,r29
	cr6.compare<uint32_t>(r28.u32, r29.u32, xer);
	// bge cr6,0x82b80ee0
	if (!cr6.lt) goto loc_82B80EE0;
	// subf r8,r28,r29
	ctx.r8.u64 = r29.u64 - r28.u64;
	// addi r5,r28,2
	ctx.r5.s64 = r28.s64 + 2;
	// mtctr r8
	ctr.u64 = ctx.r8.u64;
loc_82B80DEC:
	// lbz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U8(ctx.r10.u32 + 0);
	// addi r7,r5,-1
	ctx.r7.s64 = ctx.r5.s64 + -1;
	// divwu r6,r5,r9
	ctx.r6.u64 = uint32_t(ctx.r9.u32 ? ctx.r5.u32 / ctx.r9.u32 : 0);
	// divwu r4,r7,r9
	ctx.r4.u64 = uint32_t(ctx.r9.u32 ? ctx.r7.u32 / ctx.r9.u32 : 0);
	// mullw r3,r6,r9
	ctx.r3.s64 = int64_t(ctx.r6.s32) * int64_t(ctx.r9.s32);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// mullw r8,r4,r9
	ctx.r8.s64 = int64_t(ctx.r4.s32) * int64_t(ctx.r9.s32);
	// subf r6,r8,r7
	ctx.r6.u64 = ctx.r7.u64 - ctx.r8.u64;
	// subf r4,r3,r5
	ctx.r4.u64 = ctx.r5.u64 - ctx.r3.u64;
	// lwz r8,0(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 0);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// twllei r9,0
	if (ctx.r9.s32 == 0 || ctx.r9.u32 < 0u) ppc_trap(ctx, base, 0);
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// lbzx r6,r6,r10
	ctx.r6.u64 = REX_LOAD_U8(ctx.r6.u32 + ctx.r10.u32);
	// add r3,r8,r7
	ctx.r3.u64 = ctx.r8.u64 + ctx.r7.u64;
	// rlwinm r3,r3,2,0,29
	ctx.r3.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// lbzx r8,r4,r10
	ctx.r8.u64 = REX_LOAD_U8(ctx.r4.u32 + ctx.r10.u32);
	// rotlwi r7,r8,1
	ctx.r7.u64 = __builtin_rotateleft32(ctx.r8.u32, 1);
	// add r7,r8,r7
	ctx.r7.u64 = ctx.r8.u64 + ctx.r7.u64;
	// stw r8,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r8.u32);
	// rotlwi r8,r6,0
	ctx.r8.u64 = __builtin_rotateleft32(ctx.r6.u32, 0);
	// rlwinm r4,r7,2,0,29
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r8,r7
	ctx.r6.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r30,r6,2,0,29
	r30.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r6,16(r8)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r8.u32 + 16);
	// add r7,r3,r6
	ctx.r7.u64 = ctx.r3.u64 + ctx.r6.u64;
	// add r8,r4,r6
	ctx.r8.u64 = ctx.r4.u64 + ctx.r6.u64;
	// lfs f13,0(r7)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// add r6,r30,r6
	ctx.r6.u64 = r30.u64 + ctx.r6.u64;
	// lfs f12,8(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// lfs f0,4(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f9,8(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,0(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 0);
	ctx.f10.f64 = double(temp.f32);
	// lfs f3,0(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 0);
	ctx.f3.f64 = double(temp.f32);
	// lfs f5,8(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f11,4(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// lfs f6,4(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fsubs f4,f6,f0
	ctx.f4.f64 = double(float(ctx.f6.f64 - f0.f64));
	// fsubs f7,f9,f12
	ctx.f7.f64 = double(float(ctx.f9.f64 - ctx.f12.f64));
	// fsubs f8,f10,f13
	ctx.f8.f64 = double(float(ctx.f10.f64 - ctx.f13.f64));
	// fsubs f1,f3,f13
	ctx.f1.f64 = double(float(ctx.f3.f64 - ctx.f13.f64));
	// fsubs f2,f5,f12
	ctx.f2.f64 = double(float(ctx.f5.f64 - ctx.f12.f64));
	// fsubs f12,f11,f0
	ctx.f12.f64 = double(float(ctx.f11.f64 - f0.f64));
	// fmuls f13,f7,f8
	ctx.f13.f64 = double(float(ctx.f7.f64 * ctx.f8.f64));
	// fmuls f11,f4,f1
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f1.f64));
	// fmuls f9,f2,f12
	ctx.f9.f64 = double(float(ctx.f2.f64 * ctx.f12.f64));
	// fmsubs f10,f2,f1,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f2.f64, ctx.f1.f64, -ctx.f13.f64)));
	// fmsubs f8,f12,f8,f11
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f8.f64, -ctx.f11.f64)));
	// fmsubs f5,f4,f7,f9
	ctx.f5.f64 = double(float(std::fma(ctx.f4.f64, ctx.f7.f64, -ctx.f9.f64)));
	// fmuls f6,f10,f10
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmadds f4,f8,f8,f6
	ctx.f4.f64 = double(float(std::fma(ctx.f8.f64, ctx.f8.f64, ctx.f6.f64)));
	// fmadds f3,f5,f5,f4
	ctx.f3.f64 = double(float(std::fma(ctx.f5.f64, ctx.f5.f64, ctx.f4.f64)));
	// fcmpu cr6,f3,f31
	cr6.compare(ctx.f3.f64, f31.f64);
	// beq cr6,0x82b80ed8
	if (cr6.eq) goto loc_82B80ED8;
	// addi r27,r27,1
	r27.s64 = r27.s64 + 1;
	// addi r11,r11,12
	r11.s64 = r11.s64 + 12;
loc_82B80ED8:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// bdnz 0x82b80dec
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82B80DEC;
loc_82B80EE0:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r25,r25,1
	r25.s64 = r25.s64 + 1;
	// addi r26,r26,36
	r26.s64 = r26.s64 + 36;
	// lwz r9,36(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 36);
	// cmplw cr6,r25,r9
	cr6.compare<uint32_t>(r25.u32, ctx.r9.u32, xer);
	// blt cr6,0x82b80a14
	if (cr6.lt) goto loc_82B80A14;
loc_82B80EF8:
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82b80f2c
	if (cr6.eq) goto loc_82B80F2C;
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,12(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r4,8(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r7,4(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 4);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r8,8(r7)
	REX_STORE_U32(ctx.r7.u32 + 8, ctx.r8.u32);
loc_82B80F2C:
	// cmplw cr6,r24,r27
	cr6.compare<uint32_t>(r24.u32, r27.u32, xer);
	// bne cr6,0x82b80f3c
	if (!cr6.eq) goto loc_82B80F3C;
	// mr r30,r23
	r30.u64 = r23.u64;
	// b 0x82b80fc0
	goto loc_82B80FC0;
loc_82B80F3C:
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// rlwinm r11,r27,1,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// li r5,0
	ctx.r5.s64 = 0;
	// add r11,r27,r11
	r11.u64 = r27.u64 + r11.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r29,r11,2,0,29
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82b80f98
	if (!cr6.eq) goto loc_82B80F98;
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B80F88:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a90f50
	return;
loc_82B80F98:
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// bl 0x82b56d18
	sub_82B56D18(ctx, base);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r23
	ctx.r4.u64 = r23.u64;
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82B80FC0:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// stw r30,8(r11)
	REX_STORE_U32(r11.u32 + 8, r30.u32);
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// stw r27,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r27.u32);
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// bl 0x82b9a760
	sub_82B9A760(ctx, base);
	// lwz r9,4(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r8,4(r9)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// li r28,0
	r28.s64 = 0;
	// lwz r30,16(r9)
	r30.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// ble cr6,0x82b810b0
	if (!cr6.gt) goto loc_82B810B0;
	// li r29,0
	r29.s64 = 0;
loc_82B80FF8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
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
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// lfs f13,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f12,f0,f13
	ctx.f12.f64 = double(float(f0.f64 * ctx.f13.f64));
	// lfs f11,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f7.f64 = double(temp.f32);
	// fmadds f6,f11,f10,f12
	ctx.f6.f64 = double(float(std::fma(ctx.f11.f64, ctx.f10.f64, ctx.f12.f64)));
	// fmadds f5,f8,f9,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, ctx.f9.f64, ctx.f6.f64)));
	// fadds f4,f5,f7
	ctx.f4.f64 = double(float(ctx.f5.f64 + ctx.f7.f64));
	// fcmpu cr6,f4,f31
	cr6.compare(ctx.f4.f64, f31.f64);
	// ble cr6,0x82b81098
	if (!cr6.gt) goto loc_82B81098;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// add r11,r11,r29
	r11.u64 = r11.u64 + r29.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// stw r9,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r9.u32);
loc_82B81098:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// addi r29,r29,12
	r29.s64 = r29.s64 + 12;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// blt cr6,0x82b80ff8
	if (cr6.lt) goto loc_82B80FF8;
loc_82B810B0:
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// lfd f31,-96(r1)
	ctx.fpscr.disableFlushMode();
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + -96);
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82BECB10) {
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
	// lwz r10,180(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 180);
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

DEFINE_REX_FUNC(sub_82BF3FD0) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// lwz r28,0(r4)
	r28.u64 = REX_LOAD_U32(ctx.r4.u32 + 0);
	// mr r26,r3
	r26.u64 = ctx.r3.u64;
	// mr r22,r4
	r22.u64 = ctx.r4.u64;
	// lis r23,-31961
	r23.s64 = -2094596096;
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82bf41ac
	if (cr6.eq) goto loc_82BF41AC;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r9,4(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// subf r10,r11,r9
	ctx.r10.u64 = ctx.r9.u64 - r11.u64;
	// srawi r27,r10,4
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0xF) != 0);
	r27.s64 = ctx.r10.s32 >> 4;
	// bne cr6,0x82bf4014
	if (!cr6.eq) goto loc_82BF4014;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x82bf4020
	goto loc_82BF4020;
loc_82BF4014:
	// lwz r10,8(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 8);
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - r11.u64;
	// srawi r8,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r8.s64 = ctx.r8.s32 >> 4;
loc_82BF4020:
	// add r10,r27,r28
	ctx.r10.u64 = r27.u64 + r28.u64;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bf410c
	if (!cr6.lt) goto loc_82BF410C;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// srawi r29,r9,4
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0xF) != 0);
	r29.s64 = ctx.r9.s32 >> 4;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bf404c
	if (cr6.eq) goto loc_82BF404C;
	// lwz r9,8(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 8);
	// subf r8,r11,r9
	ctx.r8.u64 = ctx.r9.u64 - r11.u64;
	// srawi r11,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	r11.s64 = ctx.r8.s32 >> 4;
loc_82BF404C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bf4100
	if (!cr6.lt) goto loc_82BF4100;
	// lwz r3,13460(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 13460);
	// rlwinm r30,r10,4,0,27
	r30.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 4) & 0xFFFFFFF0;
	// li r5,289
	ctx.r5.s64 = 289;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r9,4(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 4);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// beq cr6,0x82bf40b8
	if (cr6.eq) goto loc_82BF40B8;
	// addi r10,r3,-4
	ctx.r10.s64 = ctx.r3.s64 + -4;
loc_82BF408C:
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
	// bne cr6,0x82bf408c
	if (!cr6.eq) goto loc_82BF408C;
loc_82BF40B8:
	// lwz r4,0(r26)
	ctx.r4.u64 = REX_LOAD_U32(r26.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bf40d8
	if (cr6.eq) goto loc_82BF40D8;
	// lwz r3,13460(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BF40D8:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// add r10,r30,r31
	ctx.r10.u64 = r30.u64 + r31.u64;
	// lwz r9,0(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 0);
	// stw r10,8(r26)
	REX_STORE_U32(r26.u32 + 8, ctx.r10.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r31,0(r26)
	REX_STORE_U32(r26.u32 + 0, r31.u32);
	// srawi r7,r8,4
	xer.ca = (ctx.r8.s32 < 0) & ((ctx.r8.u32 & 0xF) != 0);
	ctx.r7.s64 = ctx.r8.s32 >> 4;
	// rlwinm r11,r7,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 4) & 0xFFFFFFF0;
	// add r6,r11,r31
	ctx.r6.u64 = r11.u64 + r31.u64;
	// stw r6,4(r26)
	REX_STORE_U32(r26.u32 + 4, ctx.r6.u32);
loc_82BF4100:
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// rlwinm r10,r29,4,0,27
	ctx.r10.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 4) & 0xFFFFFFF0;
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
loc_82BF410C:
	// lwz r8,4(r26)
	ctx.r8.u64 = REX_LOAD_U32(r26.u32 + 4);
	// rlwinm r5,r28,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 4) & 0xFFFFFFF0;
	// add r10,r5,r9
	ctx.r10.u64 = ctx.r5.u64 + ctx.r9.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82bf4158
	if (cr6.eq) goto loc_82BF4158;
	// addi r11,r9,8
	r11.s64 = ctx.r9.s64 + 8;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_82BF4128:
	// lfs f0,-8(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f13,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f12,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// stwu r7,16(r10)
	ea = 16 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r10.u32 = ea;
	// addi r6,r11,-8
	ctx.r6.s64 = r11.s64 + -8;
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// bne cr6,0x82bf4128
	if (!cr6.eq) goto loc_82BF4128;
loc_82BF4158:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82bf418c
	if (cr6.eq) goto loc_82BF418C;
	// lwz r10,92(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// lfs f0,88(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	f0.f64 = double(temp.f32);
	// lfs f13,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r9,-4
	r11.s64 = ctx.r9.s64 + -4;
	// lfs f12,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f12.f64 = double(temp.f32);
	// mtctr r28
	ctr.u64 = r28.u64;
loc_82BF4178:
	// stfs f12,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f0,12(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stwu r10,16(r11)
	ea = 16 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82bf4178
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BF4178;
loc_82BF418C:
	// lwz r11,4(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 4);
	// rlwinm r9,r27,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 4) & 0xFFFFFFF0;
	// lwz r10,0(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 0);
	// add r11,r5,r11
	r11.u64 = ctx.r5.u64 + r11.u64;
	// add r3,r9,r10
	ctx.r3.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r11,4(r26)
	REX_STORE_U32(r26.u32 + 4, r11.u32);
	// lwz r4,12(r22)
	ctx.r4.u64 = REX_LOAD_U32(r22.u32 + 12);
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82BF41AC:
	// lwz r25,4(r22)
	r25.u64 = REX_LOAD_U32(r22.u32 + 4);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82bf43d8
	if (cr6.eq) goto loc_82BF43D8;
	// lwz r9,20(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 20);
	// li r28,28
	r28.s64 = 28;
	// lwz r10,24(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 24);
	// addi r31,r26,20
	r31.s64 = r26.s64 + 20;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// divw r24,r8,r28
	r24.u64 = uint32_t((r28.s32 && !(ctx.r8.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r8.s32 / r28.s32 : 0);
	// bne cr6,0x82bf41e8
	if (!cr6.eq) goto loc_82BF41E8;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x82bf41f4
	goto loc_82BF41F4;
loc_82BF41E8:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - r11.u64;
	// divw r8,r8,r28
	ctx.r8.u64 = uint32_t((r28.s32 && !(ctx.r8.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r8.s32 / r28.s32 : 0);
loc_82BF41F4:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r7,r11,r10
	ctx.r7.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r7,r28
	ctx.r10.u64 = uint32_t((r28.s32 && !(ctx.r7.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r7.s32 / r28.s32 : 0);
	// add r10,r10,r25
	ctx.r10.u64 = ctx.r10.u64 + r25.u64;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bf4308
	if (!cr6.lt) goto loc_82BF4308;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// divw r27,r9,r28
	r27.u64 = uint32_t((r28.s32 && !(ctx.r9.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r9.s32 / r28.s32 : 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bf422c
	if (cr6.eq) goto loc_82BF422C;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r8,r11,r9
	ctx.r8.u64 = ctx.r9.u64 - r11.u64;
	// divw r11,r8,r28
	r11.u64 = uint32_t((r28.s32 && !(ctx.r8.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r8.s32 / r28.s32 : 0);
loc_82BF422C:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bf42fc
	if (!cr6.lt) goto loc_82BF42FC;
	// lwz r3,13460(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 13460);
	// mulli r29,r10,28
	r29.s64 = static_cast<int64_t>(ctx.r10.u64 * static_cast<uint64_t>(28));
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// li r5,289
	ctx.r5.s64 = 289;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82bf42b4
	if (cr6.eq) goto loc_82BF42B4;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
loc_82BF4270:
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r9,r9,28
	ctx.r9.s64 = ctx.r9.s64 + 28;
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// lfs f13,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// lfs f12,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lfs f11,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lfs f10,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,20(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// lfs f9,24(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,24(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// lwzu r7,28(r10)
	ea = 28 + ctx.r10.u32;
	ctx.r7.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r7,28(r11)
	ea = 28 + r11.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	r11.u32 = ea;
	// bne cr6,0x82bf4270
	if (!cr6.eq) goto loc_82BF4270;
loc_82BF42B4:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bf42d4
	if (cr6.eq) goto loc_82BF42D4;
	// lwz r3,13460(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BF42D4:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r10,r29,r30
	ctx.r10.u64 = r29.u64 + r30.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// divw r7,r8,r28
	ctx.r7.u64 = uint32_t((r28.s32 && !(ctx.r8.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r8.s32 / r28.s32 : 0);
	// mulli r11,r7,28
	r11.s64 = static_cast<int64_t>(ctx.r7.u64 * static_cast<uint64_t>(28));
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82BF42FC:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mulli r10,r27,28
	ctx.r10.s64 = static_cast<int64_t>(r27.u64 * static_cast<uint64_t>(28));
	// add r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 + r11.u64;
loc_82BF4308:
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mulli r5,r25,28
	ctx.r5.s64 = static_cast<int64_t>(r25.u64 * static_cast<uint64_t>(28));
	// add r10,r5,r9
	ctx.r10.u64 = ctx.r5.u64 + ctx.r9.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82bf436c
	if (cr6.eq) goto loc_82BF436C;
	// addi r11,r9,20
	r11.s64 = ctx.r9.s64 + 20;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_82BF4324:
	// lfs f0,-20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -20);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f13,-16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f12,-12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lfs f11,-8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r10)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// lfs f10,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,20(r10)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// lfs f9,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,24(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r11,r11,28
	r11.s64 = r11.s64 + 28;
	// stwu r7,28(r10)
	ea = 28 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r10.u32 = ea;
	// addi r6,r11,-20
	ctx.r6.s64 = r11.s64 + -20;
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// bne cr6,0x82bf4324
	if (!cr6.eq) goto loc_82BF4324;
loc_82BF436C:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82bf43b8
	if (cr6.eq) goto loc_82BF43B8;
	// lwz r10,104(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lfs f0,100(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	f0.f64 = double(temp.f32);
	// lfs f13,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r9,-4
	r11.s64 = ctx.r9.s64 + -4;
	// lfs f12,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f12.f64 = double(temp.f32);
	// mtctr r25
	ctr.u64 = r25.u64;
	// lfs f11,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f9.f64 = double(temp.f32);
loc_82BF4398:
	// stfs f9,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f10,8(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f11,12(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stfs f12,16(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// stfs f13,20(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// stfs f0,24(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// stwu r10,28(r11)
	ea = 28 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82bf4398
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BF4398;
loc_82BF43B8:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mulli r10,r24,28
	ctx.r10.s64 = static_cast<int64_t>(r24.u64 * static_cast<uint64_t>(28));
	// add r11,r5,r11
	r11.u64 = ctx.r5.u64 + r11.u64;
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
	// lwz r4,16(r22)
	ctx.r4.u64 = REX_LOAD_U32(r22.u32 + 16);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r3,r10,r11
	ctx.r3.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82BF43D8:
	// lwz r25,8(r22)
	r25.u64 = REX_LOAD_U32(r22.u32 + 8);
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82bf4674
	if (cr6.eq) goto loc_82BF4674;
	// lwz r9,40(r26)
	ctx.r9.u64 = REX_LOAD_U32(r26.u32 + 40);
	// li r28,40
	r28.s64 = 40;
	// lwz r10,44(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 44);
	// addi r31,r26,40
	r31.s64 = r26.s64 + 40;
	// rotlwi r11,r9,0
	r11.u64 = __builtin_rotateleft32(ctx.r9.u32, 0);
	// subf r8,r9,r10
	ctx.r8.u64 = ctx.r10.u64 - ctx.r9.u64;
	// mr r9,r10
	ctx.r9.u64 = ctx.r10.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// divw r26,r8,r28
	r26.u64 = uint32_t((r28.s32 && !(ctx.r8.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r8.s32 / r28.s32 : 0);
	// bne cr6,0x82bf4414
	if (!cr6.eq) goto loc_82BF4414;
	// li r8,0
	ctx.r8.s64 = 0;
	// b 0x82bf4420
	goto loc_82BF4420;
loc_82BF4414:
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r8,r11,r10
	ctx.r8.u64 = ctx.r10.u64 - r11.u64;
	// divw r8,r8,r28
	ctx.r8.u64 = uint32_t((r28.s32 && !(ctx.r8.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r8.s32 / r28.s32 : 0);
loc_82BF4420:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// subf r7,r11,r10
	ctx.r7.u64 = ctx.r10.u64 - r11.u64;
	// divw r10,r7,r28
	ctx.r10.u64 = uint32_t((r28.s32 && !(ctx.r7.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r7.s32 / r28.s32 : 0);
	// add r10,r10,r25
	ctx.r10.u64 = ctx.r10.u64 + r25.u64;
	// cmplw cr6,r8,r10
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bf4564
	if (!cr6.lt) goto loc_82BF4564;
	// subf r9,r11,r9
	ctx.r9.u64 = ctx.r9.u64 - r11.u64;
	// rlwinm r10,r10,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// divw r27,r9,r28
	r27.u64 = uint32_t((r28.s32 && !(ctx.r9.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r9.s32 / r28.s32 : 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82bf4458
	if (cr6.eq) goto loc_82BF4458;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// subf r8,r11,r9
	ctx.r8.u64 = ctx.r9.u64 - r11.u64;
	// divw r11,r8,r28
	r11.u64 = uint32_t((r28.s32 && !(ctx.r8.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r8.s32 / r28.s32 : 0);
loc_82BF4458:
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bge cr6,0x82bf4550
	if (!cr6.lt) goto loc_82BF4550;
	// lwz r3,13460(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 13460);
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// li r5,289
	ctx.r5.s64 = 289;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// rlwinm r29,r11,3,0,28
	r29.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,0(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// lwz r9,8(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82bf4500
	if (cr6.eq) goto loc_82BF4500;
	// addi r11,r3,-4
	r11.s64 = ctx.r3.s64 + -4;
	// addi r10,r9,-4
	ctx.r10.s64 = ctx.r9.s64 + -4;
loc_82BF44A4:
	// lfs f0,0(r9)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f0.f64 = double(temp.f32);
	// addi r9,r9,40
	ctx.r9.s64 = ctx.r9.s64 + 40;
	// stfs f0,4(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// lfs f13,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// lfs f12,12(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// lfs f11,16(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 16);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// lfs f10,20(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 20);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,20(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// lfs f9,24(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,24(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// lfs f8,28(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 28);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,28(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// lfs f7,32(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,32(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 32, temp.u32);
	// lfs f6,36(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 36);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,36(r11)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// lwzu r7,40(r10)
	ea = 40 + ctx.r10.u32;
	ctx.r7.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r7,40(r11)
	ea = 40 + r11.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	r11.u32 = ea;
	// bne cr6,0x82bf44a4
	if (!cr6.eq) goto loc_82BF44A4;
loc_82BF4500:
	// lwz r4,0(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82bf4520
	if (cr6.eq) goto loc_82BF4520;
	// lwz r3,13460(r23)
	ctx.r3.u64 = REX_LOAD_U32(r23.u32 + 13460);
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_82BF4520:
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r10,r30,r29
	ctx.r10.u64 = r30.u64 + r29.u64;
	// lwz r9,0(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 0);
	// stw r10,8(r31)
	REX_STORE_U32(r31.u32 + 8, ctx.r10.u32);
	// subf r8,r9,r11
	ctx.r8.u64 = r11.u64 - ctx.r9.u64;
	// stw r30,0(r31)
	REX_STORE_U32(r31.u32 + 0, r30.u32);
	// divw r11,r8,r28
	r11.u64 = uint32_t((r28.s32 && !(ctx.r8.s32 == INT32_MIN && r28.s32 == -1)) ? ctx.r8.s32 / r28.s32 : 0);
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r11,r10
	ctx.r7.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r7,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xFFFFFFF8;
	// add r6,r11,r30
	ctx.r6.u64 = r11.u64 + r30.u64;
	// stw r6,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r6.u32);
loc_82BF4550:
	// rlwinm r11,r27,2,0,29
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r11,r27,r11
	r11.u64 = r27.u64 + r11.u64;
	// rlwinm r11,r11,3,0,28
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r9,r11,r10
	ctx.r9.u64 = r11.u64 + ctx.r10.u64;
loc_82BF4564:
	// rlwinm r11,r25,2,0,29
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// add r11,r25,r11
	r11.u64 = r25.u64 + r11.u64;
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// rlwinm r5,r11,3,0,28
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r10,r9,r5
	ctx.r10.u64 = ctx.r9.u64 + ctx.r5.u64;
	// beq cr6,0x82bf45e8
	if (cr6.eq) goto loc_82BF45E8;
	// addi r11,r9,20
	r11.s64 = ctx.r9.s64 + 20;
	// addi r10,r10,-4
	ctx.r10.s64 = ctx.r10.s64 + -4;
loc_82BF4588:
	// lfs f0,-20(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -20);
	f0.f64 = double(temp.f32);
	// stfs f0,4(r10)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r10.u32 + 4, temp.u32);
	// lfs f13,-16(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -16);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,8(r10)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r10.u32 + 8, temp.u32);
	// lfs f12,-12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -12);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,12(r10)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r10.u32 + 12, temp.u32);
	// lfs f11,-8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -8);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,16(r10)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r10.u32 + 16, temp.u32);
	// lfs f10,-4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + -4);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,20(r10)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r10.u32 + 20, temp.u32);
	// lfs f9,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,24(r10)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r10.u32 + 24, temp.u32);
	// lfs f8,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// stfs f8,28(r10)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r10.u32 + 28, temp.u32);
	// lfs f7,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f7.f64 = double(temp.f32);
	// stfs f7,32(r10)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r10.u32 + 32, temp.u32);
	// lfs f6,12(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// stfs f6,36(r10)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r10.u32 + 36, temp.u32);
	// lwz r7,16(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 16);
	// addi r11,r11,40
	r11.s64 = r11.s64 + 40;
	// stwu r7,40(r10)
	ea = 40 + ctx.r10.u32;
	REX_STORE_U32(ea, ctx.r7.u32);
	ctx.r10.u32 = ea;
	// addi r6,r11,-20
	ctx.r6.s64 = r11.s64 + -20;
	// cmplw cr6,r6,r8
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r8.u32, xer);
	// bne cr6,0x82bf4588
	if (!cr6.eq) goto loc_82BF4588;
loc_82BF45E8:
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// beq cr6,0x82bf464c
	if (cr6.eq) goto loc_82BF464C;
	// lwz r10,116(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 116);
	// lfs f0,112(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 112);
	f0.f64 = double(temp.f32);
	// lfs f13,108(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 108);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r9,-4
	r11.s64 = ctx.r9.s64 + -4;
	// lfs f12,104(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 104);
	ctx.f12.f64 = double(temp.f32);
	// mtctr r25
	ctr.u64 = r25.u64;
	// lfs f11,100(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 100);
	ctx.f11.f64 = double(temp.f32);
	// lfs f10,96(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 96);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,92(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 92);
	ctx.f9.f64 = double(temp.f32);
	// lfs f8,88(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 88);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,84(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 84);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f6.f64 = double(temp.f32);
loc_82BF4620:
	// stfs f6,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(r11.u32 + 4, temp.u32);
	// stfs f7,8(r11)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(r11.u32 + 8, temp.u32);
	// stfs f8,12(r11)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(r11.u32 + 12, temp.u32);
	// stfs f9,16(r11)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r11.u32 + 16, temp.u32);
	// stfs f10,20(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 20, temp.u32);
	// stfs f11,24(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 24, temp.u32);
	// stfs f12,28(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 28, temp.u32);
	// stfs f13,32(r11)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r11.u32 + 32, temp.u32);
	// stfs f0,36(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stwu r10,40(r11)
	ea = 40 + r11.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	r11.u32 = ea;
	// bdnz 0x82bf4620
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82BF4620;
loc_82BF464C:
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r11,r26,2,0,29
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r5
	ctx.r10.u64 = ctx.r10.u64 + ctx.r5.u64;
	// add r9,r26,r11
	ctx.r9.u64 = r26.u64 + r11.u64;
	// stw r10,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r10.u32);
	// rlwinm r11,r9,3,0,28
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r4,20(r22)
	ctx.r4.u64 = REX_LOAD_U32(r22.u32 + 20);
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82BF4674:
	// addi r1,r1,208
	ctx.r1.s64 = ctx.r1.s64 + 208;
	// b 0x82a90f50
	return;
}

DEFINE_REX_FUNC(sub_82C655A8) {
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
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// bl 0x82ce4588
	sub_82CE4588(ctx, base);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x82c655f8
	if (!cr6.eq) goto loc_82C655F8;
	// lis r11,-32244
	r11.s64 = -2113142784;
	// lis r10,-32244
	ctx.r10.s64 = -2113142784;
	// addi r5,r11,8336
	ctx.r5.s64 = r11.s64 + 8336;
	// addi r4,r10,8300
	ctx.r4.s64 = ctx.r10.s64 + 8300;
	// li r3,1
	ctx.r3.s64 = 1;
	// bl 0x82c2e818
	sub_82C2E818(ctx, base);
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
loc_82C655F8:
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// lwz r10,152(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 152);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi r3,r3,24
	ctx.r3.u64 = ctx.r3.u32 & 0xFF;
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

DEFINE_REX_FUNC(sub_82C6A758) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,952(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 952);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// rlwinm r10,r11,0,28,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x8;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82c6a864
	if (cr6.eq) goto loc_82C6A864;
	// lbz r11,875(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 875);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6a864
	if (cr6.eq) goto loc_82C6A864;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r3,124(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 124);
	// bl 0x82c6e1e0
	sub_82C6E1E0(ctx, base);
	// mr r5,r3
	ctx.r5.u64 = ctx.r3.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c68478
	sub_82C68478(ctx, base);
	// addi r11,r31,820
	r11.s64 = r31.s64 + 820;
	// lwz r4,820(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 820);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r5,4
	ctx.r5.s64 = 4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// mr r10,r4
	ctx.r10.u64 = ctx.r4.u64;
	// lwz r11,824(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 824);
	// subf r9,r4,r11
	ctx.r9.u64 = r11.u64 - ctx.r4.u64;
	// srawi r6,r9,2
	xer.ca = (ctx.r9.s32 < 0) & ((ctx.r9.u32 & 0x3) != 0);
	ctx.r6.s64 = ctx.r9.s32 >> 2;
	// bl 0x82c675d0
	sub_82C675D0(ctx, base);
	// lwz r8,820(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 820);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r8,824(r31)
	REX_STORE_U32(r31.u32 + 824, ctx.r8.u32);
	// bl 0x82c69438
	sub_82C69438(ctx, base);
	// lwz r7,1152(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 1152);
	// cmplwi cr6,r7,0
	cr6.compare<uint32_t>(ctx.r7.u32, 0, xer);
	// beq cr6,0x82c6a81c
	if (cr6.eq) goto loc_82C6A81C;
	// lwz r11,1156(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 1156);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c6a81c
	if (cr6.eq) goto loc_82C6A81C;
	// lwz r10,928(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 928);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// lwz r9,1156(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 1156);
	// lwz r4,924(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 924);
	// lwz r3,1152(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 1152);
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r8,r11,r10
	ctx.r8.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r5,r8,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
loc_82C6A81C:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82c68750
	sub_82C68750(ctx, base);
	// lfs f0,876(r31)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r31.u32 + 876);
	f0.f64 = double(temp.f32);
	// stfs f0,900(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 900, temp.u32);
	// li r10,0
	ctx.r10.s64 = 0;
	// lfs f13,880(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 880);
	ctx.f13.f64 = double(temp.f32);
	// addi r11,r31,876
	r11.s64 = r31.s64 + 876;
	// stfs f13,904(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 904, temp.u32);
	// addi r11,r31,900
	r11.s64 = r31.s64 + 900;
	// lfs f12,884(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 884);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,908(r31)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r31.u32 + 908, temp.u32);
	// lfs f11,888(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 888);
	ctx.f11.f64 = double(temp.f32);
	// stfs f11,912(r31)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r31.u32 + 912, temp.u32);
	// lfs f10,892(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 892);
	ctx.f10.f64 = double(temp.f32);
	// stfs f10,916(r31)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r31.u32 + 916, temp.u32);
	// lfs f9,896(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 896);
	ctx.f9.f64 = double(temp.f32);
	// stfs f9,920(r31)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(r31.u32 + 920, temp.u32);
	// stb r10,875(r31)
	REX_STORE_U8(r31.u32 + 875, ctx.r10.u8);
loc_82C6A864:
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

DEFINE_REX_FUNC(sub_82C85538) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister r12{};
	PPCRegister r30{};
	PPCRegister r31{};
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
	// std r30,-24(r1)
	REX_STORE_U64(ctx.r1.u32 + -24, r30.u64);
	// std r31,-16(r1)
	REX_STORE_U64(ctx.r1.u32 + -16, r31.u64);
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b18
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// lwz r10,540(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 540);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r11,308(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82c8577c
	if (cr6.eq) goto loc_82C8577C;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82c8577c
	if (cr6.eq) goto loc_82C8577C;
	// lfs f11,368(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f11.f64 = double(temp.f32);
	// lis r8,-32256
	ctx.r8.s64 = -2113929216;
	// lfs f12,176(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 176);
	ctx.f12.f64 = double(temp.f32);
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// fmuls f10,f11,f12
	ctx.f10.f64 = double(float(ctx.f11.f64 * ctx.f12.f64));
	// lfs f2,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f2.f64 = double(temp.f32);
	// lfs f9,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f20,f12,f2
	f20.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// lfs f8,184(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 184);
	ctx.f8.f64 = double(temp.f32);
	// fmr f29,f2
	f29.f64 = ctx.f2.f64;
	// lfs f31,172(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 172);
	f31.f64 = double(temp.f32);
	// fmuls f6,f8,f9
	ctx.f6.f64 = double(float(ctx.f8.f64 * ctx.f9.f64));
	// lfs f5,372(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	ctx.f5.f64 = double(temp.f32);
	// fmuls f30,f31,f2
	f30.f64 = double(float(f31.f64 * ctx.f2.f64));
	// lfs f7,188(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 188);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f28,f31,f11
	f28.f64 = double(float(f31.f64 * ctx.f11.f64));
	// fmuls f4,f5,f8
	ctx.f4.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// lfs f25,164(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 164);
	f25.f64 = double(temp.f32);
	// lfs f26,168(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 168);
	f26.f64 = double(temp.f32);
	// fmuls f22,f25,f9
	f22.f64 = double(float(f25.f64 * ctx.f9.f64));
	// lfs f13,26152(r8)
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + 26152);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f24,f26,f11
	f24.f64 = double(float(f26.f64 * ctx.f11.f64));
	// lfs f3,180(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 180);
	ctx.f3.f64 = double(temp.f32);
	// fmsubs f21,f5,f5,f13
	f21.f64 = double(float(std::fma(ctx.f5.f64, ctx.f5.f64, -ctx.f13.f64)));
	// fmadds f10,f7,f9,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f9.f64, ctx.f10.f64)));
	// lfs f0,26148(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 26148);
	f0.f64 = double(temp.f32);
	// fmr f23,f5
	f23.f64 = ctx.f5.f64;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// fmr f27,f9
	f27.f64 = ctx.f9.f64;
	// addi r10,r11,348
	ctx.r10.s64 = r11.s64 + 348;
	// fmadds f6,f2,f7,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f2.f64, ctx.f7.f64, ctx.f6.f64)));
	// lfs f19,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f19.f64 = double(temp.f32);
	// fmsubs f30,f25,f11,f30
	f30.f64 = double(float(std::fma(f25.f64, ctx.f11.f64, -f30.f64)));
	// addi r10,r10,12
	ctx.r10.s64 = ctx.r10.s64 + 12;
	// fmadds f28,f26,f9,f28
	f28.f64 = double(float(std::fma(f26.f64, ctx.f9.f64, f28.f64)));
	// lfs f18,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f18.f64 = double(temp.f32);
	// fmadds f4,f11,f7,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f11.f64, ctx.f7.f64, ctx.f4.f64)));
	// lfs f13,3840(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3840);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f22,f26,f2,f22
	f22.f64 = double(float(std::fma(f26.f64, ctx.f2.f64, -f22.f64)));
	// lfs f17,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f17.f64 = double(temp.f32);
	// fmsubs f7,f5,f7,f20
	ctx.f7.f64 = double(float(std::fma(ctx.f5.f64, ctx.f7.f64, -f20.f64)));
	// addi r9,r31,164
	ctx.r9.s64 = r31.s64 + 164;
	// fmuls f26,f26,f21
	f26.f64 = double(float(f26.f64 * f21.f64));
	// li r10,9
	ctx.r10.s64 = 9;
	// fmadds f10,f3,f5,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f3.f64, ctx.f5.f64, ctx.f10.f64)));
	// fmsubs f24,f31,f9,f24
	f24.f64 = double(float(std::fma(f31.f64, ctx.f9.f64, -f24.f64)));
	// fmuls f31,f31,f21
	f31.f64 = double(float(f31.f64 * f21.f64));
	// fmadds f6,f12,f5,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f12.f64, ctx.f5.f64, ctx.f6.f64)));
	// fmuls f30,f30,f5
	f30.f64 = double(float(f30.f64 * ctx.f5.f64));
	// fmadds f28,f25,f2,f28
	f28.f64 = double(float(std::fma(f25.f64, ctx.f2.f64, f28.f64)));
	// fmadds f4,f3,f2,f4
	ctx.f4.f64 = double(float(std::fma(ctx.f3.f64, ctx.f2.f64, ctx.f4.f64)));
	// fmuls f5,f22,f5
	ctx.f5.f64 = double(float(f22.f64 * ctx.f5.f64));
	// fmr f1,f11
	ctx.f1.f64 = ctx.f11.f64;
	// fmuls f16,f25,f21
	f16.f64 = double(float(f25.f64 * f21.f64));
	// fnmsubs f10,f2,f8,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, ctx.f8.f64, ctx.f10.f64)));
	// fnmsubs f6,f3,f11,f6
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f11.f64, ctx.f6.f64)));
	// fadds f30,f26,f30
	f30.f64 = double(float(f26.f64 + f30.f64));
	// fmuls f29,f9,f28
	f29.f64 = double(float(ctx.f9.f64 * f28.f64));
	// fnmsubs f4,f12,f9,f4
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f9.f64, ctx.f4.f64)));
	// fnmsubs f9,f3,f9,f7
	ctx.f9.f64 = double(float(rex::ppc::fnmsub(ctx.f3.f64, ctx.f9.f64, ctx.f7.f64)));
	// fadds f5,f31,f5
	ctx.f5.f64 = double(float(f31.f64 + ctx.f5.f64));
	// fmuls f7,f28,f2
	ctx.f7.f64 = double(float(f28.f64 * ctx.f2.f64));
	// fmuls f27,f10,f10
	f27.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// fmuls f12,f24,f23
	ctx.f12.f64 = double(float(f24.f64 * f23.f64));
	// fmuls f3,f11,f28
	ctx.f3.f64 = double(float(ctx.f11.f64 * f28.f64));
	// fmuls f1,f10,f6
	ctx.f1.f64 = double(float(ctx.f10.f64 * ctx.f6.f64));
	// fadds f31,f30,f29
	f31.f64 = double(float(f30.f64 + f29.f64));
	// fmuls f2,f4,f4
	ctx.f2.f64 = double(float(ctx.f4.f64 * ctx.f4.f64));
	// fnmsubs f11,f11,f8,f9
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f11.f64, ctx.f8.f64, ctx.f9.f64)));
	// fmuls f30,f27,f0
	f30.f64 = double(float(f27.f64 * f0.f64));
	// fadds f12,f16,f12
	ctx.f12.f64 = double(float(f16.f64 + ctx.f12.f64));
	// fadds f5,f5,f3
	ctx.f5.f64 = double(float(ctx.f5.f64 + ctx.f3.f64));
	// fmuls f8,f1,f0
	ctx.f8.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f9,f2,f0
	ctx.f9.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fmuls f2,f31,f0
	ctx.f2.f64 = double(float(f31.f64 * f0.f64));
	// fsubs f1,f13,f30
	ctx.f1.f64 = double(float(ctx.f13.f64 - f30.f64));
	// fadds f3,f12,f7
	ctx.f3.f64 = double(float(ctx.f12.f64 + ctx.f7.f64));
	// fmuls f7,f11,f4
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f4.f64));
	// fsubs f12,f1,f9
	ctx.f12.f64 = double(float(ctx.f1.f64 - ctx.f9.f64));
	// stfs f12,80(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// fmuls f1,f4,f6
	ctx.f1.f64 = double(float(ctx.f4.f64 * ctx.f6.f64));
	// fmuls f31,f11,f10
	f31.f64 = double(float(ctx.f11.f64 * ctx.f10.f64));
	// addi r11,r31,64
	r11.s64 = r31.s64 + 64;
	// fmuls f10,f4,f10
	ctx.f10.f64 = double(float(ctx.f4.f64 * ctx.f10.f64));
	// addi r9,r1,76
	ctx.r9.s64 = ctx.r1.s64 + 76;
	// fmuls f29,f6,f6
	f29.f64 = double(float(ctx.f6.f64 * ctx.f6.f64));
	// addi r8,r11,-4
	ctx.r8.s64 = r11.s64 + -4;
	// fmuls f6,f11,f6
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmuls f4,f3,f0
	ctx.f4.f64 = double(float(ctx.f3.f64 * f0.f64));
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// fmuls f3,f5,f0
	ctx.f3.f64 = double(float(ctx.f5.f64 * f0.f64));
	// fmuls f1,f1,f0
	ctx.f1.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fadds f12,f18,f2
	ctx.f12.f64 = double(float(f18.f64 + ctx.f2.f64));
	// fmuls f2,f7,f0
	ctx.f2.f64 = double(float(ctx.f7.f64 * f0.f64));
	// fmuls f11,f31,f0
	ctx.f11.f64 = double(float(f31.f64 * f0.f64));
	// fmuls f5,f10,f0
	ctx.f5.f64 = double(float(ctx.f10.f64 * f0.f64));
	// fnmsubs f7,f29,f0,f13
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(f29.f64, f0.f64, ctx.f13.f64)));
	// fmuls f10,f6,f0
	ctx.f10.f64 = double(float(ctx.f6.f64 * f0.f64));
	// fadds f13,f4,f19
	ctx.f13.f64 = double(float(ctx.f4.f64 + f19.f64));
	// fadds f0,f17,f3
	f0.f64 = double(float(f17.f64 + ctx.f3.f64));
	// fsubs f6,f8,f2
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f2.f64));
	// stfs f6,84(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 84, temp.u32);
	// fadds f4,f2,f8
	ctx.f4.f64 = double(float(ctx.f2.f64 + ctx.f8.f64));
	// stfs f4,92(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 92, temp.u32);
	// fadds f3,f11,f1
	ctx.f3.f64 = double(float(ctx.f11.f64 + ctx.f1.f64));
	// stfs f3,88(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 88, temp.u32);
	// fsubs f1,f1,f11
	ctx.f1.f64 = double(float(ctx.f1.f64 - ctx.f11.f64));
	// stfs f1,104(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f2,f7,f9
	ctx.f2.f64 = double(float(ctx.f7.f64 - ctx.f9.f64));
	// stfs f2,96(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fsubs f11,f5,f10
	ctx.f11.f64 = double(float(ctx.f5.f64 - ctx.f10.f64));
	// stfs f11,100(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f10,f10,f5
	ctx.f10.f64 = double(float(ctx.f10.f64 + ctx.f5.f64));
	// stfs f10,108(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fsubs f9,f7,f30
	ctx.f9.f64 = double(float(ctx.f7.f64 - f30.f64));
	// stfs f9,112(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
loc_82C85758:
	// lwzu r10,4(r9)
	ea = 4 + ctx.r9.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r10,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, ctx.r10.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82c85758
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82C85758;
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
loc_82C8577C:
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// addi r11,r31,64
	r11.s64 = r31.s64 + 64;
	// lfs f12,72(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 72);
	ctx.f12.f64 = double(temp.f32);
	// lfs f13,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fmuls f10,f12,f0
	ctx.f10.f64 = double(float(ctx.f12.f64 * f0.f64));
	// lfs f11,80(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,92(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 92);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f11,f13
	ctx.f8.f64 = double(float(ctx.f11.f64 * ctx.f13.f64));
	// fmuls f7,f9,f13
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// lfs f5,68(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 68);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,76(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 76);
	ctx.f4.f64 = double(temp.f32);
	// lfs f6,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f6.f64 = double(temp.f32);
	// lfs f3,88(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 88);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,64(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 64);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,84(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 84);
	ctx.f1.f64 = double(temp.f32);
	// lfs f12,96(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 96);
	ctx.f12.f64 = double(temp.f32);
	// fmadds f10,f5,f13,f10
	ctx.f10.f64 = double(float(std::fma(ctx.f5.f64, ctx.f13.f64, ctx.f10.f64)));
	// lfs f11,100(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 100);
	ctx.f11.f64 = double(temp.f32);
	// lfs f9,104(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 104);
	ctx.f9.f64 = double(temp.f32);
	// fmadds f8,f4,f6,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f4.f64, ctx.f6.f64, ctx.f8.f64)));
	// lfs f5,108(r31)
	temp.u32 = REX_LOAD_U32(r31.u32 + 108);
	ctx.f5.f64 = double(temp.f32);
	// fmadds f4,f3,f6,f7
	ctx.f4.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, ctx.f7.f64)));
	// fmadds f3,f6,f2,f10
	ctx.f3.f64 = double(float(std::fma(ctx.f6.f64, ctx.f2.f64, ctx.f10.f64)));
	// fmadds f2,f1,f0,f8
	ctx.f2.f64 = double(float(std::fma(ctx.f1.f64, f0.f64, ctx.f8.f64)));
	// fmadds f1,f12,f0,f4
	ctx.f1.f64 = double(float(std::fma(ctx.f12.f64, f0.f64, ctx.f4.f64)));
	// fadds f0,f3,f11
	f0.f64 = double(float(ctx.f3.f64 + ctx.f11.f64));
	// stfs f0,0(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 0, temp.u32);
	// fadds f13,f9,f2
	ctx.f13.f64 = double(float(ctx.f9.f64 + ctx.f2.f64));
	// stfs f13,4(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 4, temp.u32);
	// fadds f12,f5,f1
	ctx.f12.f64 = double(float(ctx.f5.f64 + ctx.f1.f64));
	// stfs f12,8(r30)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 8, temp.u32);
	// addi r1,r1,272
	ctx.r1.s64 = ctx.r1.s64 + 272;
	// addi r12,r1,-24
	r12.s64 = ctx.r1.s64 + -24;
	// bl 0x82a95b64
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

DEFINE_REX_FUNC(sub_82CD80D0) {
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
	// stwu r1,-1408(r1)
	ea = -1408 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r3,1428(r1)
	REX_STORE_U32(ctx.r1.u32 + 1428, ctx.r3.u32);
	// mr r3,r5
	ctx.r3.u64 = ctx.r5.u64;
	// mr r23,r5
	r23.u64 = ctx.r5.u64;
	// stw r6,1452(r1)
	REX_STORE_U32(ctx.r1.u32 + 1452, ctx.r6.u32);
	// mr r30,r7
	r30.u64 = ctx.r7.u64;
	// mr r25,r8
	r25.u64 = ctx.r8.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,6
	cr6.compare<int32_t>(ctx.r3.s32, 6, xer);
	// bne cr6,0x82cd8148
	if (!cr6.eq) goto loc_82CD8148;
	// lwz r31,376(r23)
	r31.u64 = REX_LOAD_U32(r23.u32 + 376);
	// addi r29,r31,4
	r29.s64 = r31.s64 + 4;
	// lwz r11,92(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 92);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82cd8134
	if (!cr6.eq) goto loc_82CD8134;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82b9a048
	sub_82B9A048(ctx, base);
loc_82CD8134:
	// lwz r11,88(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 88);
	// lwz r15,16(r31)
	r15.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r24,12(r31)
	r24.u64 = REX_LOAD_U32(r31.u32 + 12);
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// b 0x82cd81c0
	goto loc_82CD81C0;
loc_82CD8148:
	// lwz r11,0(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 0);
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,5
	cr6.compare<int32_t>(ctx.r3.s32, 5, xer);
	// bne cr6,0x82cd81b8
	if (!cr6.eq) goto loc_82CD81B8;
	// lwz r31,376(r23)
	r31.u64 = REX_LOAD_U32(r23.u32 + 376);
	// lwz r11,80(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82cd817c
	if (!cr6.eq) goto loc_82CD817C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82b991f8
	sub_82B991F8(ctx, base);
loc_82CD817C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r10,80(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 80);
	// lwz r9,56(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 56);
	// stw r10,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r10.u32);
	// mtctr r9
	ctr.u64 = ctx.r9.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r8,0(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 0);
	// mr r15,r3
	r15.u64 = ctx.r3.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r7,60(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 60);
	// mtctr r7
	ctr.u64 = ctx.r7.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// b 0x82cd81c0
	goto loc_82CD81C0;
loc_82CD81B8:
	// lwz r15,80(r1)
	r15.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r24,80(r1)
	r24.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_82CD81C0:
	// li r5,512
	ctx.r5.s64 = 512;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,592
	ctx.r3.s64 = ctx.r1.s64 + 592;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// li r5,256
	ctx.r5.s64 = 256;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r1,336
	ctx.r3.s64 = ctx.r1.s64 + 336;
	// bl 0x82a914a0
	sub_82A914A0(ctx, base);
	// rlwinm r11,r30,3,0,28
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 3) & 0xFFFFFFF8;
	// rlwinm r10,r30,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r4,104(r28)
	ctx.r4.u64 = REX_LOAD_U32(r28.u32 + 104);
	// add r11,r30,r11
	r11.u64 = r30.u64 + r11.u64;
	// lwz r9,108(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 108);
	// add r8,r30,r10
	ctx.r8.u64 = r30.u64 + ctx.r10.u64;
	// rlwinm r27,r11,4,0,27
	r27.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r11,r8,5,0,26
	r11.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 5) & 0xFFFFFFE0;
	// mulli r29,r30,28
	r29.s64 = static_cast<int64_t>(r30.u64 * static_cast<uint64_t>(28));
	// add r11,r11,r27
	r11.u64 = r11.u64 + r27.u64;
	// addi r31,r28,104
	r31.s64 = r28.s64 + 104;
	// subf r7,r4,r9
	ctx.r7.u64 = ctx.r9.u64 - ctx.r4.u64;
	// add r28,r11,r29
	r28.u64 = r11.u64 + r29.u64;
	// cmplw cr6,r7,r28
	cr6.compare<uint32_t>(ctx.r7.u32, r28.u32, xer);
	// bge cr6,0x82cd826c
	if (!cr6.lt) goto loc_82CD826C;
	// lis r26,-31961
	r26.s64 = -2094596096;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82cd8244
	if (cr6.eq) goto loc_82CD8244;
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
	// li r9,0
	ctx.r9.s64 = 0;
	// stw r9,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r9.u32);
loc_82CD8244:
	// lwz r3,13460(r26)
	ctx.r3.u64 = REX_LOAD_U32(r26.u32 + 13460);
	// li r5,266
	ctx.r5.s64 = 266;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// add r9,r3,r28
	ctx.r9.u64 = ctx.r3.u64 + r28.u64;
	// stw r3,0(r31)
	REX_STORE_U32(r31.u32 + 0, ctx.r3.u32);
	// stw r9,4(r31)
	REX_STORE_U32(r31.u32 + 4, ctx.r9.u32);
loc_82CD826C:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r8,0
	ctx.r8.s64 = 0;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// add r9,r11,r27
	ctx.r9.u64 = r11.u64 + r27.u64;
	// stw r8,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r8.u32);
	// add r10,r11,r29
	ctx.r10.u64 = r11.u64 + r29.u64;
	// stw r8,36(r31)
	REX_STORE_U32(r31.u32 + 36, ctx.r8.u32);
	// add r9,r9,r29
	ctx.r9.u64 = ctx.r9.u64 + r29.u64;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// mr r8,r30
	ctx.r8.u64 = r30.u64;
	// stw r11,12(r31)
	REX_STORE_U32(r31.u32 + 12, r11.u32);
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r10,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r10.u32);
	// stw r9,24(r31)
	REX_STORE_U32(r31.u32 + 24, ctx.r9.u32);
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// stw r11,40(r31)
	REX_STORE_U32(r31.u32 + 40, r11.u32);
	// stw r10,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r10.u32);
	// stw r9,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r9.u32);
	// beq cr6,0x82cd960c
	if (cr6.eq) goto loc_82CD960C;
	// lis r10,-32246
	ctx.r10.s64 = -2113273856;
	// lis r9,-32244
	ctx.r9.s64 = -2113142784;
	// lis r7,-32256
	ctx.r7.s64 = -2113929216;
	// lis r6,-32256
	ctx.r6.s64 = -2113929216;
	// lis r5,-32256
	ctx.r5.s64 = -2113929216;
	// lis r4,-32256
	ctx.r4.s64 = -2113929216;
	// lfs f0,-31620(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -31620);
	f0.f64 = double(temp.f32);
	// lfs f13,-6980(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + -6980);
	ctx.f13.f64 = double(temp.f32);
	// addi r30,r23,64
	r30.s64 = r23.s64 + 64;
	// lfs f28,3844(r7)
	temp.u32 = REX_LOAD_U32(ctx.r7.u32 + 3844);
	f28.f64 = double(temp.f32);
	// addi r11,r25,-4
	r11.s64 = r25.s64 + -4;
	// lfs f29,3840(r6)
	temp.u32 = REX_LOAD_U32(ctx.r6.u32 + 3840);
	f29.f64 = double(temp.f32);
	// lfs f31,26148(r5)
	temp.u32 = REX_LOAD_U32(ctx.r5.u32 + 26148);
	f31.f64 = double(temp.f32);
	// lfs f30,26152(r4)
	temp.u32 = REX_LOAD_U32(ctx.r4.u32 + 26152);
	f30.f64 = double(temp.f32);
	// stfs f0,80(r1)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r1.u32 + 80, temp.u32);
	// stfs f13,192(r1)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r1.u32 + 192, temp.u32);
	// stfs f28,188(r1)
	temp.f32 = float(f28.f64);
	REX_STORE_U32(ctx.r1.u32 + 188, temp.u32);
	// stfs f29,144(r1)
	temp.f32 = float(f29.f64);
	REX_STORE_U32(ctx.r1.u32 + 144, temp.u32);
	// stfs f31,136(r1)
	temp.f32 = float(f31.f64);
	REX_STORE_U32(ctx.r1.u32 + 136, temp.u32);
	// stfs f30,132(r1)
	temp.f32 = float(f30.f64);
	REX_STORE_U32(ctx.r1.u32 + 132, temp.u32);
	// b 0x82cd8314
	goto loc_82CD8314;
loc_82CD830C:
	// lwz r8,140(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// lwz r11,184(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 184);
loc_82CD8314:
	// lwzu r10,4(r11)
	ea = 4 + r11.u32;
	ctx.r10.u64 = REX_LOAD_U32(ea);
	r11.u32 = ea;
	// addi r8,r8,-1
	ctx.r8.s64 = ctx.r8.s64 + -1;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// stw r8,140(r1)
	REX_STORE_U32(ctx.r1.u32 + 140, ctx.r8.u32);
	// add r7,r10,r9
	ctx.r7.u64 = ctx.r10.u64 + ctx.r9.u64;
	// stw r11,184(r1)
	REX_STORE_U32(ctx.r1.u32 + 184, r11.u32);
	// rlwinm r8,r7,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r11,308(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 308);
	// add r14,r8,r15
	r14.u64 = ctx.r8.u64 + r15.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// stw r14,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r14.u32);
	// beq cr6,0x82cd852c
	if (cr6.eq) goto loc_82CD852C;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r23)
	ctx.r9.u64 = REX_LOAD_U32(r23.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82cd852c
	if (cr6.eq) goto loc_82CD852C;
	// addi r9,r11,348
	ctx.r9.s64 = r11.s64 + 348;
	// lfs f0,180(r23)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r23.u32 + 180);
	f0.f64 = double(temp.f32);
	// lfs f13,188(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 188);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r23,164
	ctx.r10.s64 = r23.s64 + 164;
	// lfs f11,172(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 172);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r9,12
	r11.s64 = ctx.r9.s64 + 12;
	// lfs f10,168(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 168);
	ctx.f10.f64 = double(temp.f32);
	// li r11,9
	r11.s64 = 9;
	// lfs f1,164(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// lfs f9,24(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f0,f9
	ctx.f8.f64 = double(float(f0.f64 * ctx.f9.f64));
	// lfs f7,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,12(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f5,f7,f13
	ctx.f5.f64 = double(float(ctx.f7.f64 * ctx.f13.f64));
	// lfs f4,16(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f11,f6
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// fmuls f27,f11,f7
	f27.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// lfs f12,176(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 176);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f26,f10,f7
	f26.f64 = double(float(ctx.f10.f64 * ctx.f7.f64));
	// lfs f19,184(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 184);
	f19.f64 = double(temp.f32);
	// fmuls f24,f1,f4
	f24.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// lfs f16,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f16.f64 = double(temp.f32);
	// fmuls f21,f6,f13
	f21.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// lfs f17,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f17.f64 = double(temp.f32);
	// fmsubs f20,f9,f9,f30
	f20.f64 = double(float(std::fma(ctx.f9.f64, ctx.f9.f64, -f30.f64)));
	// lfs f15,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	f15.f64 = double(temp.f32);
	// fmuls f18,f12,f6
	f18.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// fmr f22,f9
	f22.f64 = ctx.f9.f64;
	// fmadds f8,f7,f12,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f7.f64, ctx.f12.f64, ctx.f8.f64)));
	// fmadds f5,f0,f6,f5
	ctx.f5.f64 = double(float(std::fma(f0.f64, ctx.f6.f64, ctx.f5.f64)));
	// fmsubs f3,f1,f7,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f1.f64, ctx.f7.f64, -ctx.f3.f64)));
	// fmadds f27,f10,f4,f27
	f27.f64 = double(float(std::fma(ctx.f10.f64, ctx.f4.f64, f27.f64)));
	// fmsubs f26,f11,f4,f26
	f26.f64 = double(float(std::fma(ctx.f11.f64, ctx.f4.f64, -f26.f64)));
	// fmsubs f24,f10,f6,f24
	f24.f64 = double(float(std::fma(ctx.f10.f64, ctx.f6.f64, -f24.f64)));
	// fmadds f21,f12,f9,f21
	f21.f64 = double(float(std::fma(ctx.f12.f64, ctx.f9.f64, f21.f64)));
	// fmuls f14,f1,f20
	f14.f64 = double(float(ctx.f1.f64 * f20.f64));
	// fmuls f10,f10,f20
	ctx.f10.f64 = double(float(ctx.f10.f64 * f20.f64));
	// fmuls f11,f11,f20
	ctx.f11.f64 = double(float(ctx.f11.f64 * f20.f64));
	// fmadds f8,f13,f4,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f13.f64, ctx.f4.f64, ctx.f8.f64)));
	// fmadds f5,f9,f19,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f9.f64, f19.f64, ctx.f5.f64)));
	// fmuls f3,f9,f3
	ctx.f3.f64 = double(float(ctx.f9.f64 * ctx.f3.f64));
	// fmadds f1,f1,f6,f27
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f6.f64, f27.f64)));
	// fmuls f27,f26,f9
	f27.f64 = double(float(f26.f64 * ctx.f9.f64));
	// fmuls f26,f9,f24
	f26.f64 = double(float(ctx.f9.f64 * f24.f64));
	// fmsubs f13,f9,f13,f18
	ctx.f13.f64 = double(float(std::fma(ctx.f9.f64, ctx.f13.f64, -f18.f64)));
	// fmadds f9,f19,f4,f21
	ctx.f9.f64 = double(float(std::fma(f19.f64, ctx.f4.f64, f21.f64)));
	// fmr f25,f4
	f25.f64 = ctx.f4.f64;
	// fmr f23,f6
	f23.f64 = ctx.f6.f64;
	// fnmsubs f8,f6,f19,f8
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f19.f64, ctx.f8.f64)));
	// fnmsubs f5,f12,f4,f5
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f4.f64, ctx.f5.f64)));
	// fadds f3,f10,f3
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f3.f64));
	// fmuls f12,f1,f6
	ctx.f12.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmuls f10,f1,f4
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f6,f1,f7
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f7.f64));
	// fadds f4,f11,f26
	ctx.f4.f64 = double(float(ctx.f11.f64 + f26.f64));
	// fmr f2,f7
	ctx.f2.f64 = ctx.f7.f64;
	// fadds f2,f14,f27
	ctx.f2.f64 = double(float(f14.f64 + f27.f64));
	// fnmsubs f1,f0,f7,f9
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f7.f64, ctx.f9.f64)));
	// fmuls f11,f8,f8
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fnmsubs f0,f0,f25,f13
	f0.f64 = double(float(rex::ppc::fnmsub(f0.f64, f25.f64, ctx.f13.f64)));
	// fmuls f9,f5,f5
	ctx.f9.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fadds f13,f3,f10
	ctx.f13.f64 = double(float(ctx.f3.f64 + ctx.f10.f64));
	// fadds f10,f4,f6
	ctx.f10.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fadds f6,f2,f12
	ctx.f6.f64 = double(float(ctx.f2.f64 + ctx.f12.f64));
	// fmuls f4,f1,f8
	ctx.f4.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fmuls f3,f11,f31
	ctx.f3.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fnmsubs f11,f7,f19,f0
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, f19.f64, f0.f64)));
	// fmuls f2,f9,f31
	ctx.f2.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f9,f1,f5
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f7,f13,f31
	ctx.f7.f64 = double(float(ctx.f13.f64 * f31.f64));
	// fmuls f13,f10,f31
	ctx.f13.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fmuls f12,f6,f31
	ctx.f12.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f10,f4,f31
	ctx.f10.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fsubs f6,f29,f3
	ctx.f6.f64 = double(float(f29.f64 - ctx.f3.f64));
	// fmuls f4,f11,f5
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// fadds f0,f16,f7
	f0.f64 = double(float(f16.f64 + ctx.f7.f64));
	// fadds f13,f15,f13
	ctx.f13.f64 = double(float(f15.f64 + ctx.f13.f64));
	// fadds f12,f17,f12
	ctx.f12.f64 = double(float(f17.f64 + ctx.f12.f64));
	// fsubs f7,f6,f2
	ctx.f7.f64 = double(float(ctx.f6.f64 - ctx.f2.f64));
	// stfs f7,96(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f6,f11,f8
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// fmuls f5,f5,f8
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// fmuls f7,f1,f1
	ctx.f7.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// addi r9,r30,-4
	ctx.r9.s64 = r30.s64 + -4;
	// fmuls f1,f1,f11
	ctx.f1.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// fmuls f11,f4,f31
	ctx.f11.f64 = double(float(ctx.f4.f64 * f31.f64));
	// mtctr r11
	ctr.u64 = r11.u64;
	// fmuls f8,f6,f31
	ctx.f8.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f9,f9,f31
	ctx.f9.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f6,f5,f31
	ctx.f6.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fnmsubs f7,f7,f31,f29
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f7.f64, f31.f64, f29.f64)));
	// fmuls f5,f1,f31
	ctx.f5.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fsubs f4,f10,f11
	ctx.f4.f64 = double(float(ctx.f10.f64 - ctx.f11.f64));
	// stfs f4,100(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f1,f11,f10
	ctx.f1.f64 = double(float(ctx.f11.f64 + ctx.f10.f64));
	// stfs f1,108(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fadds f11,f8,f9
	ctx.f11.f64 = double(float(ctx.f8.f64 + ctx.f9.f64));
	// stfs f11,104(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f9,f9,f8
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f8.f64));
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f10,f7,f2
	ctx.f10.f64 = double(float(ctx.f7.f64 - ctx.f2.f64));
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f8,f6,f5
	ctx.f8.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// stfs f8,116(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f6,f5,f6
	ctx.f6.f64 = double(float(ctx.f5.f64 + ctx.f6.f64));
	// stfs f6,124(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
	// fsubs f5,f7,f3
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f3.f64));
	// stfs f5,128(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
loc_82CD8508:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82cd8508
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD8508;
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
	// lwz r11,308(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r23)
	REX_STORE_U32(r23.u32 + 60, ctx.r10.u32);
loc_82CD852C:
	// lwz r10,0(r14)
	ctx.r10.u64 = REX_LOAD_U32(r14.u32 + 0);
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f12,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lfs f10,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f9.f64 = double(temp.f32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f8,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f7.f64 = double(temp.f32);
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + r24.u64;
	// lfs f6,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// lfs f1,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f0,f0,f2
	f0.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fmuls f13,f13,f1
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f1.f64));
	// lfs f27,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f27.f64 = double(temp.f32);
	// fmuls f12,f12,f1
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f1.f64));
	// fmadds f11,f11,f1,f0
	ctx.f11.f64 = double(float(std::fma(ctx.f11.f64, ctx.f1.f64, f0.f64)));
	// fmadds f10,f10,f27,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, f27.f64, ctx.f13.f64)));
	// fmadds f9,f9,f27,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, f27.f64, ctx.f12.f64)));
	// fmadds f8,f27,f8,f11
	ctx.f8.f64 = double(float(std::fma(f27.f64, ctx.f8.f64, ctx.f11.f64)));
	// fmadds f7,f7,f2,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f7.f64, ctx.f2.f64, ctx.f10.f64)));
	// fmadds f6,f6,f2,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f6.f64, ctx.f2.f64, ctx.f9.f64)));
	// fadds f5,f5,f8
	ctx.f5.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f5,224(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 224, temp.u32);
	// fadds f4,f4,f7
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f7.f64));
	// stfs f4,228(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 228, temp.u32);
	// fadds f3,f3,f6
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// stfs f3,232(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 232, temp.u32);
	// beq cr6,0x82cd87a8
	if (cr6.eq) goto loc_82CD87A8;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r23)
	ctx.r9.u64 = REX_LOAD_U32(r23.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82cd87a8
	if (cr6.eq) goto loc_82CD87A8;
	// addi r9,r11,348
	ctx.r9.s64 = r11.s64 + 348;
	// lfs f0,176(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 176);
	f0.f64 = double(temp.f32);
	// lfs f13,184(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 184);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r23,164
	ctx.r10.s64 = r23.s64 + 164;
	// lfs f11,172(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 172);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r9,12
	r11.s64 = ctx.r9.s64 + 12;
	// lfs f10,168(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 168);
	ctx.f10.f64 = double(temp.f32);
	// li r11,9
	r11.s64 = 9;
	// lfs f1,164(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// lfs f9,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f0,f9
	ctx.f8.f64 = double(float(f0.f64 * ctx.f9.f64));
	// lfs f6,12(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,24(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f3,f11,f6
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// lfs f4,16(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f5,f13,f7
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmuls f27,f11,f9
	f27.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// lfs f12,180(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 180);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f26,f10,f9
	f26.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// lfs f23,188(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 188);
	f23.f64 = double(temp.f32);
	// fmuls f24,f1,f4
	f24.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// lfs f15,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	f15.f64 = double(temp.f32);
	// fmuls f21,f13,f4
	f21.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// lfs f16,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f16.f64 = double(temp.f32);
	// fmsubs f20,f7,f7,f30
	f20.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, -f30.f64)));
	// lfs f17,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f17.f64 = double(temp.f32);
	// fmuls f18,f0,f6
	f18.f64 = double(float(f0.f64 * ctx.f6.f64));
	// fmr f22,f7
	f22.f64 = ctx.f7.f64;
	// fmadds f8,f12,f7,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f7.f64, ctx.f8.f64)));
	// fmsubs f3,f1,f9,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f3.f64)));
	// fmadds f5,f23,f9,f5
	ctx.f5.f64 = double(float(std::fma(f23.f64, ctx.f9.f64, ctx.f5.f64)));
	// fmadds f27,f10,f4,f27
	f27.f64 = double(float(std::fma(ctx.f10.f64, ctx.f4.f64, f27.f64)));
	// fmsubs f26,f11,f4,f26
	f26.f64 = double(float(std::fma(ctx.f11.f64, ctx.f4.f64, -f26.f64)));
	// fmsubs f24,f10,f6,f24
	f24.f64 = double(float(std::fma(ctx.f10.f64, ctx.f6.f64, -f24.f64)));
	// fmadds f21,f0,f7,f21
	f21.f64 = double(float(std::fma(f0.f64, ctx.f7.f64, f21.f64)));
	// fmuls f14,f1,f20
	f14.f64 = double(float(ctx.f1.f64 * f20.f64));
	// fmuls f10,f10,f20
	ctx.f10.f64 = double(float(ctx.f10.f64 * f20.f64));
	// fmuls f11,f11,f20
	ctx.f11.f64 = double(float(ctx.f11.f64 * f20.f64));
	// fmadds f8,f23,f4,f8
	ctx.f8.f64 = double(float(std::fma(f23.f64, ctx.f4.f64, ctx.f8.f64)));
	// fmuls f3,f7,f3
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmadds f5,f12,f6,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f12.f64, ctx.f6.f64, ctx.f5.f64)));
	// fmadds f1,f1,f6,f27
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f6.f64, f27.f64)));
	// fmuls f27,f26,f7
	f27.f64 = double(float(f26.f64 * ctx.f7.f64));
	// fmuls f26,f7,f24
	f26.f64 = double(float(ctx.f7.f64 * f24.f64));
	// fmadds f24,f6,f23,f21
	f24.f64 = double(float(std::fma(ctx.f6.f64, f23.f64, f21.f64)));
	// fmr f25,f4
	f25.f64 = ctx.f4.f64;
	// fmsubs f7,f23,f7,f18
	ctx.f7.f64 = double(float(std::fma(f23.f64, ctx.f7.f64, -f18.f64)));
	// fmr f19,f6
	f19.f64 = ctx.f6.f64;
	// fnmsubs f8,f6,f13,f8
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f13.f64, ctx.f8.f64)));
	// fadds f3,f10,f3
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f3.f64));
	// fnmsubs f5,f0,f4,f5
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f4.f64, ctx.f5.f64)));
	// fmuls f0,f1,f6
	f0.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmuls f10,f1,f4
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f6,f1,f9
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// fadds f4,f11,f26
	ctx.f4.f64 = double(float(ctx.f11.f64 + f26.f64));
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// fadds f2,f14,f27
	ctx.f2.f64 = double(float(f14.f64 + f27.f64));
	// fnmsubs f1,f12,f9,f24
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f9.f64, f24.f64)));
	// fmuls f11,f8,f8
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fnmsubs f7,f12,f25,f7
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f25.f64, ctx.f7.f64)));
	// fmuls f27,f5,f5
	f27.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fadds f3,f3,f10
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f10.f64));
	// fadds f12,f4,f6
	ctx.f12.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fadds f10,f2,f0
	ctx.f10.f64 = double(float(ctx.f2.f64 + f0.f64));
	// fmuls f6,f1,f8
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fmuls f4,f11,f31
	ctx.f4.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fnmsubs f11,f13,f9,f7
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, ctx.f7.f64)));
	// fmuls f2,f27,f31
	ctx.f2.f64 = double(float(f27.f64 * f31.f64));
	// fmuls f9,f1,f5
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f7,f3,f31
	ctx.f7.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f3,f12,f31
	ctx.f3.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmuls f12,f10,f31
	ctx.f12.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fmuls f10,f6,f31
	ctx.f10.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fsubs f6,f29,f4
	ctx.f6.f64 = double(float(f29.f64 - ctx.f4.f64));
	// fmuls f27,f11,f5
	f27.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// fadds f0,f16,f7
	f0.f64 = double(float(f16.f64 + ctx.f7.f64));
	// fmuls f7,f11,f8
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// fadds f13,f15,f3
	ctx.f13.f64 = double(float(f15.f64 + ctx.f3.f64));
	// fadds f12,f17,f12
	ctx.f12.f64 = double(float(f17.f64 + ctx.f12.f64));
	// fsubs f3,f6,f2
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f2.f64));
	// stfs f3,96(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f6,f1,f1
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// fmuls f3,f1,f11
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// addi r9,r30,-4
	ctx.r9.s64 = r30.s64 + -4;
	// fmuls f5,f5,f8
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// fmuls f1,f27,f31
	ctx.f1.f64 = double(float(f27.f64 * f31.f64));
	// mtctr r11
	ctr.u64 = r11.u64;
	// fmuls f11,f9,f31
	ctx.f11.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f9,f7,f31
	ctx.f9.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fnmsubs f8,f6,f31,f29
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f31.f64, f29.f64)));
	// fmuls f6,f3,f31
	ctx.f6.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f7,f5,f31
	ctx.f7.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fsubs f5,f10,f1
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f1.f64));
	// stfs f5,100(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f3,f1,f10
	ctx.f3.f64 = double(float(ctx.f1.f64 + ctx.f10.f64));
	// stfs f3,108(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fadds f1,f9,f11
	ctx.f1.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// stfs f1,104(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f9,f11,f9
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f10,f8,f2
	ctx.f10.f64 = double(float(ctx.f8.f64 - ctx.f2.f64));
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f2,f8,f4
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f4.f64));
	// stfs f2,128(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fsubs f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// stfs f5,116(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f3,f6,f7
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// stfs f3,124(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
loc_82CD8784:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82cd8784
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD8784;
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
	// lwz r11,308(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r23)
	REX_STORE_U32(r23.u32 + 60, ctx.r10.u32);
loc_82CD87A8:
	// lwz r10,4(r14)
	ctx.r10.u64 = REX_LOAD_U32(r14.u32 + 4);
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f12,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lfs f10,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f8,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + r24.u64;
	// lfs f6,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	ctx.f4.f64 = double(temp.f32);
	// lfs f3,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fmuls f1,f0,f2
	ctx.f1.f64 = double(float(f0.f64 * ctx.f2.f64));
	// lfs f0,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f13,f13,f2
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// lfs f27,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f27.f64 = double(temp.f32);
	// fmuls f12,f12,f2
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmadds f11,f11,f0,f1
	ctx.f11.f64 = double(float(std::fma(ctx.f11.f64, f0.f64, ctx.f1.f64)));
	// fmadds f10,f10,f0,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, ctx.f13.f64)));
	// fmadds f9,f9,f0,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, ctx.f12.f64)));
	// fmadds f8,f27,f8,f11
	ctx.f8.f64 = double(float(std::fma(f27.f64, ctx.f8.f64, ctx.f11.f64)));
	// fmadds f7,f7,f27,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f7.f64, f27.f64, ctx.f10.f64)));
	// fmadds f6,f6,f27,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f6.f64, f27.f64, ctx.f9.f64)));
	// fadds f5,f5,f8
	ctx.f5.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f5,236(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 236, temp.u32);
	// fadds f4,f4,f7
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f7.f64));
	// stfs f4,240(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 240, temp.u32);
	// fadds f3,f3,f6
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// stfs f3,244(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 244, temp.u32);
	// beq cr6,0x82cd8a24
	if (cr6.eq) goto loc_82CD8A24;
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r9,60(r23)
	ctx.r9.u64 = REX_LOAD_U32(r23.u32 + 60);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x82cd8a24
	if (cr6.eq) goto loc_82CD8A24;
	// addi r9,r11,348
	ctx.r9.s64 = r11.s64 + 348;
	// lfs f0,176(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 176);
	f0.f64 = double(temp.f32);
	// lfs f13,184(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 184);
	ctx.f13.f64 = double(temp.f32);
	// addi r10,r23,164
	ctx.r10.s64 = r23.s64 + 164;
	// lfs f11,172(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 172);
	ctx.f11.f64 = double(temp.f32);
	// addi r11,r9,12
	r11.s64 = ctx.r9.s64 + 12;
	// lfs f10,168(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 168);
	ctx.f10.f64 = double(temp.f32);
	// li r11,9
	r11.s64 = 9;
	// lfs f1,164(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// lfs f9,20(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 20);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f0,f9
	ctx.f8.f64 = double(float(f0.f64 * ctx.f9.f64));
	// lfs f6,12(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 12);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,24(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 24);
	ctx.f7.f64 = double(temp.f32);
	// fmuls f3,f11,f6
	ctx.f3.f64 = double(float(ctx.f11.f64 * ctx.f6.f64));
	// lfs f4,16(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 16);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f5,f13,f7
	ctx.f5.f64 = double(float(ctx.f13.f64 * ctx.f7.f64));
	// fmuls f27,f11,f9
	f27.f64 = double(float(ctx.f11.f64 * ctx.f9.f64));
	// lfs f12,180(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 180);
	ctx.f12.f64 = double(temp.f32);
	// fmuls f26,f10,f9
	f26.f64 = double(float(ctx.f10.f64 * ctx.f9.f64));
	// lfs f23,188(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 188);
	f23.f64 = double(temp.f32);
	// fmuls f24,f1,f4
	f24.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// lfs f15,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	f15.f64 = double(temp.f32);
	// fmuls f21,f13,f4
	f21.f64 = double(float(ctx.f13.f64 * ctx.f4.f64));
	// lfs f16,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f16.f64 = double(temp.f32);
	// fmsubs f20,f7,f7,f30
	f20.f64 = double(float(std::fma(ctx.f7.f64, ctx.f7.f64, -f30.f64)));
	// lfs f17,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f17.f64 = double(temp.f32);
	// fmuls f18,f0,f6
	f18.f64 = double(float(f0.f64 * ctx.f6.f64));
	// fmr f22,f7
	f22.f64 = ctx.f7.f64;
	// fmadds f8,f12,f7,f8
	ctx.f8.f64 = double(float(std::fma(ctx.f12.f64, ctx.f7.f64, ctx.f8.f64)));
	// fmsubs f3,f1,f9,f3
	ctx.f3.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f3.f64)));
	// fmadds f5,f23,f9,f5
	ctx.f5.f64 = double(float(std::fma(f23.f64, ctx.f9.f64, ctx.f5.f64)));
	// fmadds f27,f10,f4,f27
	f27.f64 = double(float(std::fma(ctx.f10.f64, ctx.f4.f64, f27.f64)));
	// fmsubs f26,f11,f4,f26
	f26.f64 = double(float(std::fma(ctx.f11.f64, ctx.f4.f64, -f26.f64)));
	// fmsubs f24,f10,f6,f24
	f24.f64 = double(float(std::fma(ctx.f10.f64, ctx.f6.f64, -f24.f64)));
	// fmadds f21,f0,f7,f21
	f21.f64 = double(float(std::fma(f0.f64, ctx.f7.f64, f21.f64)));
	// fmuls f14,f1,f20
	f14.f64 = double(float(ctx.f1.f64 * f20.f64));
	// fmuls f10,f10,f20
	ctx.f10.f64 = double(float(ctx.f10.f64 * f20.f64));
	// fmuls f11,f11,f20
	ctx.f11.f64 = double(float(ctx.f11.f64 * f20.f64));
	// fmadds f8,f23,f4,f8
	ctx.f8.f64 = double(float(std::fma(f23.f64, ctx.f4.f64, ctx.f8.f64)));
	// fmuls f3,f7,f3
	ctx.f3.f64 = double(float(ctx.f7.f64 * ctx.f3.f64));
	// fmadds f5,f12,f6,f5
	ctx.f5.f64 = double(float(std::fma(ctx.f12.f64, ctx.f6.f64, ctx.f5.f64)));
	// fmadds f1,f1,f6,f27
	ctx.f1.f64 = double(float(std::fma(ctx.f1.f64, ctx.f6.f64, f27.f64)));
	// fmuls f27,f26,f7
	f27.f64 = double(float(f26.f64 * ctx.f7.f64));
	// fmuls f26,f7,f24
	f26.f64 = double(float(ctx.f7.f64 * f24.f64));
	// fmadds f24,f6,f23,f21
	f24.f64 = double(float(std::fma(ctx.f6.f64, f23.f64, f21.f64)));
	// fmr f25,f4
	f25.f64 = ctx.f4.f64;
	// fmsubs f7,f23,f7,f18
	ctx.f7.f64 = double(float(std::fma(f23.f64, ctx.f7.f64, -f18.f64)));
	// fmr f19,f6
	f19.f64 = ctx.f6.f64;
	// fnmsubs f8,f6,f13,f8
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, ctx.f13.f64, ctx.f8.f64)));
	// fadds f3,f10,f3
	ctx.f3.f64 = double(float(ctx.f10.f64 + ctx.f3.f64));
	// fnmsubs f5,f0,f4,f5
	ctx.f5.f64 = double(float(rex::ppc::fnmsub(f0.f64, ctx.f4.f64, ctx.f5.f64)));
	// fmuls f0,f1,f6
	f0.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// fmuls f10,f1,f4
	ctx.f10.f64 = double(float(ctx.f1.f64 * ctx.f4.f64));
	// fmuls f6,f1,f9
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f9.f64));
	// fadds f4,f11,f26
	ctx.f4.f64 = double(float(ctx.f11.f64 + f26.f64));
	// fmr f2,f9
	ctx.f2.f64 = ctx.f9.f64;
	// fadds f2,f14,f27
	ctx.f2.f64 = double(float(f14.f64 + f27.f64));
	// fnmsubs f1,f12,f9,f24
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, ctx.f9.f64, f24.f64)));
	// fmuls f11,f8,f8
	ctx.f11.f64 = double(float(ctx.f8.f64 * ctx.f8.f64));
	// fnmsubs f7,f12,f25,f7
	ctx.f7.f64 = double(float(rex::ppc::fnmsub(ctx.f12.f64, f25.f64, ctx.f7.f64)));
	// fmuls f27,f5,f5
	f27.f64 = double(float(ctx.f5.f64 * ctx.f5.f64));
	// fadds f3,f3,f10
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f10.f64));
	// fadds f12,f4,f6
	ctx.f12.f64 = double(float(ctx.f4.f64 + ctx.f6.f64));
	// fadds f10,f2,f0
	ctx.f10.f64 = double(float(ctx.f2.f64 + f0.f64));
	// fmuls f6,f1,f8
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f8.f64));
	// fmuls f4,f11,f31
	ctx.f4.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fnmsubs f11,f13,f9,f7
	ctx.f11.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, ctx.f7.f64)));
	// fmuls f2,f27,f31
	ctx.f2.f64 = double(float(f27.f64 * f31.f64));
	// fmuls f9,f1,f5
	ctx.f9.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f7,f3,f31
	ctx.f7.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f3,f12,f31
	ctx.f3.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fmuls f12,f10,f31
	ctx.f12.f64 = double(float(ctx.f10.f64 * f31.f64));
	// fmuls f10,f6,f31
	ctx.f10.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fsubs f6,f29,f4
	ctx.f6.f64 = double(float(f29.f64 - ctx.f4.f64));
	// fmuls f27,f11,f5
	f27.f64 = double(float(ctx.f11.f64 * ctx.f5.f64));
	// fadds f0,f16,f7
	f0.f64 = double(float(f16.f64 + ctx.f7.f64));
	// fmuls f7,f11,f8
	ctx.f7.f64 = double(float(ctx.f11.f64 * ctx.f8.f64));
	// fadds f13,f15,f3
	ctx.f13.f64 = double(float(f15.f64 + ctx.f3.f64));
	// fadds f12,f17,f12
	ctx.f12.f64 = double(float(f17.f64 + ctx.f12.f64));
	// fsubs f3,f6,f2
	ctx.f3.f64 = double(float(ctx.f6.f64 - ctx.f2.f64));
	// stfs f3,96(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 96, temp.u32);
	// fmuls f6,f1,f1
	ctx.f6.f64 = double(float(ctx.f1.f64 * ctx.f1.f64));
	// addi r10,r1,92
	ctx.r10.s64 = ctx.r1.s64 + 92;
	// fmuls f3,f1,f11
	ctx.f3.f64 = double(float(ctx.f1.f64 * ctx.f11.f64));
	// addi r9,r30,-4
	ctx.r9.s64 = r30.s64 + -4;
	// fmuls f5,f5,f8
	ctx.f5.f64 = double(float(ctx.f5.f64 * ctx.f8.f64));
	// fmuls f1,f27,f31
	ctx.f1.f64 = double(float(f27.f64 * f31.f64));
	// mtctr r11
	ctr.u64 = r11.u64;
	// fmuls f11,f9,f31
	ctx.f11.f64 = double(float(ctx.f9.f64 * f31.f64));
	// fmuls f9,f7,f31
	ctx.f9.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fnmsubs f8,f6,f31,f29
	ctx.f8.f64 = double(float(rex::ppc::fnmsub(ctx.f6.f64, f31.f64, f29.f64)));
	// fmuls f6,f3,f31
	ctx.f6.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f7,f5,f31
	ctx.f7.f64 = double(float(ctx.f5.f64 * f31.f64));
	// fsubs f5,f10,f1
	ctx.f5.f64 = double(float(ctx.f10.f64 - ctx.f1.f64));
	// stfs f5,100(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 100, temp.u32);
	// fadds f3,f1,f10
	ctx.f3.f64 = double(float(ctx.f1.f64 + ctx.f10.f64));
	// stfs f3,108(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 108, temp.u32);
	// fadds f1,f9,f11
	ctx.f1.f64 = double(float(ctx.f9.f64 + ctx.f11.f64));
	// stfs f1,104(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 104, temp.u32);
	// fsubs f9,f11,f9
	ctx.f9.f64 = double(float(ctx.f11.f64 - ctx.f9.f64));
	// stfs f9,120(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 120, temp.u32);
	// fsubs f10,f8,f2
	ctx.f10.f64 = double(float(ctx.f8.f64 - ctx.f2.f64));
	// stfs f10,112(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 112, temp.u32);
	// fsubs f2,f8,f4
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f4.f64));
	// stfs f2,128(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 128, temp.u32);
	// fsubs f5,f7,f6
	ctx.f5.f64 = double(float(ctx.f7.f64 - ctx.f6.f64));
	// stfs f5,116(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 116, temp.u32);
	// fadds f3,f6,f7
	ctx.f3.f64 = double(float(ctx.f6.f64 + ctx.f7.f64));
	// stfs f3,124(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 124, temp.u32);
loc_82CD8A00:
	// lwzu r11,4(r10)
	ea = 4 + ctx.r10.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r10.u32 = ea;
	// stwu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r9.u32 = ea;
	// bdnz 0x82cd8a00
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD8A00;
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
	// lwz r11,308(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 308);
	// lwz r10,376(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r10,60(r23)
	REX_STORE_U32(r23.u32 + 60, ctx.r10.u32);
loc_82CD8A24:
	// lwz r11,8(r14)
	r11.u64 = REX_LOAD_U32(r14.u32 + 8);
	// lfs f0,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f12,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f12.f64 = double(temp.f32);
	// lfs f11,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f11.f64 = double(temp.f32);
	// addi r7,r1,200
	ctx.r7.s64 = ctx.r1.s64 + 200;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// lfs f10,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f9.f64 = double(temp.f32);
	// li r25,0
	r25.s64 = 0;
	// rlwinm r11,r6,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f8,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	ctx.f8.f64 = double(temp.f32);
	// lfs f7,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f7.f64 = double(temp.f32);
	// lwz r9,12(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 12);
	// add r11,r11,r24
	r11.u64 = r11.u64 + r24.u64;
	// lfs f6,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// lfs f4,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	ctx.f4.f64 = double(temp.f32);
	// addi r20,r1,200
	r20.s64 = ctx.r1.s64 + 200;
	// lfs f3,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// addi r18,r1,224
	r18.s64 = ctx.r1.s64 + 224;
	// subf r17,r10,r14
	r17.u64 = r14.u64 - ctx.r10.u64;
	// lfs f2,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// subf r16,r7,r10
	r16.u64 = ctx.r10.u64 - ctx.r7.u64;
	// fmuls f1,f0,f2
	ctx.f1.f64 = double(float(f0.f64 * ctx.f2.f64));
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// fmuls f13,f13,f2
	ctx.f13.f64 = double(float(ctx.f13.f64 * ctx.f2.f64));
	// lfs f27,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f27.f64 = double(temp.f32);
	// fmuls f12,f12,f2
	ctx.f12.f64 = double(float(ctx.f12.f64 * ctx.f2.f64));
	// fmadds f11,f11,f0,f1
	ctx.f11.f64 = double(float(std::fma(ctx.f11.f64, f0.f64, ctx.f1.f64)));
	// fmadds f10,f10,f0,f13
	ctx.f10.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, ctx.f13.f64)));
	// fmadds f9,f9,f0,f12
	ctx.f9.f64 = double(float(std::fma(ctx.f9.f64, f0.f64, ctx.f12.f64)));
	// fmadds f8,f27,f8,f11
	ctx.f8.f64 = double(float(std::fma(f27.f64, ctx.f8.f64, ctx.f11.f64)));
	// fmadds f7,f7,f27,f10
	ctx.f7.f64 = double(float(std::fma(ctx.f7.f64, f27.f64, ctx.f10.f64)));
	// fmadds f6,f6,f27,f9
	ctx.f6.f64 = double(float(std::fma(ctx.f6.f64, f27.f64, ctx.f9.f64)));
	// fadds f5,f5,f8
	ctx.f5.f64 = double(float(ctx.f5.f64 + ctx.f8.f64));
	// stfs f5,248(r1)
	temp.f32 = float(ctx.f5.f64);
	REX_STORE_U32(ctx.r1.u32 + 248, temp.u32);
	// fadds f4,f4,f7
	ctx.f4.f64 = double(float(ctx.f4.f64 + ctx.f7.f64));
	// stfs f4,252(r1)
	temp.f32 = float(ctx.f4.f64);
	REX_STORE_U32(ctx.r1.u32 + 252, temp.u32);
	// fadds f3,f3,f6
	ctx.f3.f64 = double(float(ctx.f3.f64 + ctx.f6.f64));
	// stfs f3,256(r1)
	temp.f32 = float(ctx.f3.f64);
	REX_STORE_U32(ctx.r1.u32 + 256, temp.u32);
loc_82CD8AD4:
	// addi r19,r25,1
	r19.s64 = r25.s64 + 1;
	// rlwinm r11,r25,1,30,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 1) & 0x2;
	// not r10,r19
	ctx.r10.u64 = ~r19.u64;
	// add r29,r16,r20
	r29.u64 = r16.u64 + r20.u64;
	// rlwinm r9,r10,31,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 31) & 0x1;
	// or r27,r9,r11
	r27.u64 = ctx.r9.u64 | r11.u64;
	// rlwinm r8,r27,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r22,r29,r17
	r22.u64 = REX_LOAD_U32(r29.u32 + r17.u32);
	// mr r10,r22
	ctx.r10.u64 = r22.u64;
	// lwzx r9,r8,r14
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + r14.u32);
	// stw r22,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r22.u32);
	// cmplw cr6,r22,r9
	cr6.compare<uint32_t>(r22.u32, ctx.r9.u32, xer);
	// stw r9,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, ctx.r9.u32);
	// ble cr6,0x82cd8b14
	if (!cr6.gt) goto loc_82CD8B14;
	// mr r10,r9
	ctx.r10.u64 = ctx.r9.u64;
	// mr r9,r22
	ctx.r9.u64 = r22.u64;
loc_82CD8B14:
	// mr r11,r9
	r11.u64 = ctx.r9.u64;
	// clrldi r7,r10,32
	ctx.r7.u64 = ctx.r10.u64 & 0xFFFFFFFF;
	// rlwimi r11,r10,16,0,15
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 16) & 0xFFFF0000) | (r11.u64 & 0xFFFFFFFF0000FFFF);
	// rldimi r7,r9,32,0
	ctx.r7.u64 = (__builtin_rotateleft64(ctx.r9.u64, 32) & 0xFFFFFFFF00000000) | (ctx.r7.u64 & 0xFFFFFFFF);
	// rlwinm r6,r11,15,0,16
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0xFFFF8000;
	// addi r8,r1,592
	ctx.r8.s64 = ctx.r1.s64 + 592;
	// not r10,r6
	ctx.r10.u64 = ~ctx.r6.u64;
	// mr r21,r7
	r21.u64 = ctx.r7.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// srawi r5,r11,10
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3FF) != 0);
	ctx.r5.s64 = r11.s32 >> 10;
	// xor r11,r5,r11
	r11.u64 = ctx.r5.u64 ^ r11.u64;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// srawi r4,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	ctx.r4.s64 = r11.s32 >> 6;
	// xor r11,r4,r11
	r11.u64 = ctx.r4.u64 ^ r11.u64;
	// rlwinm r3,r11,11,0,20
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 11) & 0xFFFFF800;
	// not r10,r3
	ctx.r10.u64 = ~ctx.r3.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// srawi r10,r11,16
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = r11.s32 >> 16;
	// xor r9,r10,r11
	ctx.r9.u64 = ctx.r10.u64 ^ r11.u64;
	// rlwinm r11,r9,4,23,27
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0x1F0;
	// add r26,r11,r8
	r26.u64 = r11.u64 + ctx.r8.u64;
	// ld r5,8(r26)
	ctx.r5.u64 = REX_LOAD_U64(r26.u32 + 8);
	// cmpld cr6,r5,r7
	cr6.compare<uint64_t>(ctx.r5.u64, ctx.r7.u64, xer);
	// bne cr6,0x82cd8b94
	if (!cr6.eq) goto loc_82CD8B94;
	// lwz r11,0(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 0);
	// lwz r10,4(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 4);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// cmplw cr6,r10,r22
	cr6.compare<uint32_t>(ctx.r10.u32, r22.u32, xer);
	// beq cr6,0x82cd8b98
	if (cr6.eq) goto loc_82CD8B98;
	// oris r11,r11,32768
	r11.u64 = r11.u64 | 2147483648;
	// b 0x82cd8b98
	goto loc_82CD8B98;
loc_82CD8B94:
	// li r11,-1
	r11.s64 = -1;
loc_82CD8B98:
	// stw r11,0(r20)
	REX_STORE_U32(r20.u32 + 0, r11.u32);
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// bne cr6,0x82cd9528
	if (!cr6.eq) goto loc_82CD9528;
	// rlwinm r11,r27,1,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r5,1452(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 1452);
	// mr r3,r18
	ctx.r3.u64 = r18.u64;
	// add r10,r27,r11
	ctx.r10.u64 = r27.u64 + r11.u64;
	// addi r28,r5,12
	r28.s64 = ctx.r5.s64 + 12;
	// addi r11,r1,224
	r11.s64 = ctx.r1.s64 + 224;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// add r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 + r11.u64;
	// bl 0x82bc4fb0
	sub_82BC4FB0(ctx, base);
	// lwz r9,0(r29)
	ctx.r9.u64 = REX_LOAD_U32(r29.u32 + 0);
	// clrlwi r29,r3,24
	r29.u64 = ctx.r3.u32 & 0xFF;
	// clrlwi r3,r9,4
	ctx.r3.u64 = ctx.r9.u32 & 0xFFFFFFF;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r11,r1,152
	r11.s64 = ctx.r1.s64 + 152;
loc_82CD8BE0:
	// rlwinm r6,r4,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r8,r1,336
	ctx.r8.s64 = ctx.r1.s64 + 336;
	// lwzx r9,r6,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + r11.u32);
	// rlwinm r11,r9,15,0,16
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 15) & 0xFFFF8000;
	// not r11,r11
	r11.u64 = ~r11.u64;
	// add r11,r11,r9
	r11.u64 = r11.u64 + ctx.r9.u64;
	// srawi r10,r11,10
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3FF) != 0);
	ctx.r10.s64 = r11.s32 >> 10;
	// xor r11,r10,r11
	r11.u64 = ctx.r10.u64 ^ r11.u64;
	// rlwinm r10,r11,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 3) & 0xFFFFFFF8;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// srawi r7,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	ctx.r7.s64 = r11.s32 >> 6;
	// xor r11,r7,r11
	r11.u64 = ctx.r7.u64 ^ r11.u64;
	// rlwinm r5,r11,11,0,20
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 11) & 0xFFFFF800;
	// not r10,r5
	ctx.r10.u64 = ~ctx.r5.u64;
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// srawi r10,r11,16
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0xFFFF) != 0);
	ctx.r10.s64 = r11.s32 >> 16;
	// xor r7,r10,r11
	ctx.r7.u64 = ctx.r10.u64 ^ r11.u64;
	// rlwinm r11,r7,3,24,28
	r11.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 3) & 0xF8;
	// add r8,r11,r8
	ctx.r8.u64 = r11.u64 + ctx.r8.u64;
	// lwz r11,4(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 4);
	// cmplw cr6,r11,r9
	cr6.compare<uint32_t>(r11.u32, ctx.r9.u32, xer);
	// bne cr6,0x82cd8c44
	if (!cr6.eq) goto loc_82CD8C44;
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// b 0x82cd8c48
	goto loc_82CD8C48;
loc_82CD8C44:
	// li r11,-1
	r11.s64 = -1;
loc_82CD8C48:
	// addi r5,r1,216
	ctx.r5.s64 = ctx.r1.s64 + 216;
	// cmpwi cr6,r11,-1
	cr6.compare<int32_t>(r11.s32, -1, xer);
	// stwx r11,r6,r5
	REX_STORE_U32(ctx.r6.u32 + ctx.r5.u32, r11.u32);
	// bne cr6,0x82cd8d5c
	if (!cr6.eq) goto loc_82CD8D5C;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// mr r11,r27
	r11.u64 = r27.u64;
	// bne cr6,0x82cd8c68
	if (!cr6.eq) goto loc_82CD8C68;
	// mr r11,r25
	r11.u64 = r25.u64;
loc_82CD8C68:
	// rlwinm r10,r11,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r14,1452(r1)
	r14.u64 = REX_LOAD_U32(ctx.r1.u32 + 1452);
	// addi r7,r1,224
	ctx.r7.s64 = ctx.r1.s64 + 224;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f13,0(r14)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r14.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// add r11,r11,r7
	r11.u64 = r11.u64 + ctx.r7.u64;
	// lfs f0,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82cd8cd8
	if (cr6.lt) goto loc_82CD8CD8;
	// lfs f13,0(r28)
	temp.u32 = REX_LOAD_U32(r28.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82cd8cd8
	if (cr6.gt) goto loc_82CD8CD8;
	// lfs f0,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	f0.f64 = double(temp.f32);
	// lfs f13,4(r14)
	temp.u32 = REX_LOAD_U32(r14.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82cd8cd8
	if (cr6.lt) goto loc_82CD8CD8;
	// lfs f13,16(r14)
	temp.u32 = REX_LOAD_U32(r14.u32 + 16);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// bgt cr6,0x82cd8cd8
	if (cr6.gt) goto loc_82CD8CD8;
	// lfs f0,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r14)
	temp.u32 = REX_LOAD_U32(r14.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// blt cr6,0x82cd8cd8
	if (cr6.lt) goto loc_82CD8CD8;
	// lfs f13,20(r14)
	temp.u32 = REX_LOAD_U32(r14.u32 + 20);
	ctx.f13.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// fcmpu cr6,f0,f13
	cr6.compare(f0.f64, ctx.f13.f64);
	// ble cr6,0x82cd8cdc
	if (!cr6.gt) goto loc_82CD8CDC;
loc_82CD8CD8:
	// li r10,0
	ctx.r10.s64 = 0;
loc_82CD8CDC:
	// lwz r7,48(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// clrlwi r10,r10,24
	ctx.r10.u64 = ctx.r10.u32 & 0xFF;
	// std r4,176(r1)
	REX_STORE_U64(ctx.r1.u32 + 176, ctx.r4.u64);
	// stw r9,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r9.u32);
	// lwz r14,160(r1)
	r14.u64 = REX_LOAD_U32(ctx.r1.u32 + 160);
	// stfs f0,0(r7)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r7.u32 + 0, temp.u32);
	// lfs f13,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// stfs f13,4(r7)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(ctx.r7.u32 + 4, temp.u32);
	// lfs f12,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f12.f64 = double(temp.f32);
	// stfs f12,8(r7)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r7.u32 + 8, temp.u32);
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// stw r10,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r10.u32);
	// lwz r11,24(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 24);
	// stw r11,168(r1)
	REX_STORE_U32(ctx.r1.u32 + 168, r11.u32);
	// lwz r4,168(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 168);
	// lwz r9,36(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lwz r7,28(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 28);
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// addi r11,r11,16
	r11.s64 = r11.s64 + 16;
	// subf r4,r4,r11
	ctx.r4.u64 = r11.u64 - ctx.r4.u64;
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// srawi r11,r4,4
	xer.ca = (ctx.r4.s32 < 0) & ((ctx.r4.u32 & 0xF) != 0);
	r11.s64 = ctx.r4.s32 >> 4;
	// ld r4,176(r1)
	ctx.r4.u64 = REX_LOAD_U64(ctx.r1.u32 + 176);
	// addi r9,r7,16
	ctx.r9.s64 = ctx.r7.s64 + 16;
	// stw r10,36(r31)
	REX_STORE_U32(r31.u32 + 36, ctx.r10.u32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r9,28(r31)
	REX_STORE_U32(r31.u32 + 28, ctx.r9.u32);
	// addi r7,r11,1
	ctx.r7.s64 = r11.s64 + 1;
	// stwx r11,r6,r5
	REX_STORE_U32(ctx.r6.u32 + ctx.r5.u32, r11.u32);
	// stw r7,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r7.u32);
loc_82CD8D5C:
	// addi r4,r4,1
	ctx.r4.s64 = ctx.r4.s64 + 1;
	// addi r11,r1,152
	r11.s64 = ctx.r1.s64 + 152;
	// cmplwi cr6,r4,2
	cr6.compare<uint32_t>(ctx.r4.u32, 2, xer);
	// blt cr6,0x82cd8be0
	if (cr6.lt) goto loc_82CD8BE0;
	// lwz r9,84(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// rlwinm r10,r3,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 3) & 0xFFFFFFF8;
	// lwz r11,16(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 16);
	// lwz r3,20(r9)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r9.u32 + 20);
	// add r6,r10,r11
	ctx.r6.u64 = ctx.r10.u64 + r11.u64;
	// lwz r11,308(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 308);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// lwz r10,4(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r9,r3
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// beq cr6,0x82cd8f80
	if (cr6.eq) goto loc_82CD8F80;
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// lwz r8,60(r23)
	ctx.r8.u64 = REX_LOAD_U32(r23.u32 + 60);
	// cmplw cr6,r9,r8
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r8.u32, xer);
	// beq cr6,0x82cd8f80
	if (cr6.eq) goto loc_82CD8F80;
	// lfs f0,372(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 372);
	f0.f64 = double(temp.f32);
	// addi r9,r11,348
	ctx.r9.s64 = r11.s64 + 348;
	// lfs f13,180(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 180);
	ctx.f13.f64 = double(temp.f32);
	// fmsubs f21,f0,f0,f30
	f21.f64 = double(float(std::fma(f0.f64, f0.f64, -f30.f64)));
	// fmuls f12,f13,f0
	ctx.f12.f64 = double(float(ctx.f13.f64 * f0.f64));
	// lfs f9,368(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 368);
	ctx.f9.f64 = double(temp.f32);
	// lfs f11,188(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 188);
	ctx.f11.f64 = double(temp.f32);
	// fmr f5,f9
	ctx.f5.f64 = ctx.f9.f64;
	// lfs f8,360(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 360);
	ctx.f8.f64 = double(temp.f32);
	// fmuls f7,f9,f11
	ctx.f7.f64 = double(float(ctx.f9.f64 * ctx.f11.f64));
	// lfs f10,176(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 176);
	ctx.f10.f64 = double(temp.f32);
	// fmuls f18,f8,f11
	f18.f64 = double(float(ctx.f8.f64 * ctx.f11.f64));
	// lfs f4,172(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 172);
	ctx.f4.f64 = double(temp.f32);
	// fmr f24,f8
	f24.f64 = ctx.f8.f64;
	// lfs f6,364(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 364);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f2,f8,f4
	ctx.f2.f64 = double(float(ctx.f8.f64 * ctx.f4.f64));
	// lfs f3,168(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 168);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f23,f4,f9
	f23.f64 = double(float(ctx.f4.f64 * ctx.f9.f64));
	// lfs f1,164(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 164);
	ctx.f1.f64 = double(temp.f32);
	// fmuls f27,f3,f9
	f27.f64 = double(float(ctx.f3.f64 * ctx.f9.f64));
	// fmuls f26,f1,f6
	f26.f64 = double(float(ctx.f1.f64 * ctx.f6.f64));
	// lfs f20,184(r23)
	temp.u32 = REX_LOAD_U32(r23.u32 + 184);
	f20.f64 = double(temp.f32);
	// fmuls f16,f10,f8
	f16.f64 = double(float(ctx.f10.f64 * ctx.f8.f64));
	// lfs f19,348(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 348);
	f19.f64 = double(temp.f32);
	// fmadds f12,f9,f10,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f9.f64, ctx.f10.f64, ctx.f12.f64)));
	// lfs f17,352(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 352);
	f17.f64 = double(temp.f32);
	// fmuls f14,f21,f1
	f14.f64 = double(float(f21.f64 * ctx.f1.f64));
	// lfs f15,356(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 356);
	f15.f64 = double(temp.f32);
	// fmadds f7,f13,f8,f7
	ctx.f7.f64 = double(float(std::fma(ctx.f13.f64, ctx.f8.f64, ctx.f7.f64)));
	// addi r8,r23,164
	ctx.r8.s64 = r23.s64 + 164;
	// fmr f22,f0
	f22.f64 = f0.f64;
	// addi r9,r9,12
	ctx.r9.s64 = ctx.r9.s64 + 12;
	// fmr f25,f6
	f25.f64 = ctx.f6.f64;
	// li r11,9
	r11.s64 = 9;
	// fmsubs f2,f1,f9,f2
	ctx.f2.f64 = double(float(std::fma(ctx.f1.f64, ctx.f9.f64, -ctx.f2.f64)));
	// fmadds f23,f3,f6,f23
	f23.f64 = double(float(std::fma(ctx.f3.f64, ctx.f6.f64, f23.f64)));
	// fmsubs f27,f4,f6,f27
	f27.f64 = double(float(std::fma(ctx.f4.f64, ctx.f6.f64, -f27.f64)));
	// fmsubs f26,f8,f3,f26
	f26.f64 = double(float(std::fma(ctx.f8.f64, ctx.f3.f64, -f26.f64)));
	// fmuls f3,f21,f3
	ctx.f3.f64 = double(float(f21.f64 * ctx.f3.f64));
	// fmadds f12,f11,f6,f12
	ctx.f12.f64 = double(float(std::fma(ctx.f11.f64, ctx.f6.f64, ctx.f12.f64)));
	// fmuls f4,f21,f4
	ctx.f4.f64 = double(float(f21.f64 * ctx.f4.f64));
	// fmadds f7,f0,f20,f7
	ctx.f7.f64 = double(float(std::fma(f0.f64, f20.f64, ctx.f7.f64)));
	// fmadds f21,f10,f0,f18
	f21.f64 = double(float(std::fma(ctx.f10.f64, f0.f64, f18.f64)));
	// fmuls f2,f0,f2
	ctx.f2.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fmadds f1,f8,f1,f23
	ctx.f1.f64 = double(float(std::fma(ctx.f8.f64, ctx.f1.f64, f23.f64)));
	// fmuls f27,f27,f0
	f27.f64 = double(float(f27.f64 * f0.f64));
	// fmuls f26,f0,f26
	f26.f64 = double(float(f0.f64 * f26.f64));
	// fmsubs f0,f0,f11,f16
	f0.f64 = double(float(std::fma(f0.f64, ctx.f11.f64, -f16.f64)));
	// fnmsubs f24,f24,f20,f12
	f24.f64 = double(float(rex::ppc::fnmsub(f24.f64, f20.f64, ctx.f12.f64)));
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
	// fadds f2,f4,f26
	ctx.f2.f64 = double(float(ctx.f4.f64 + f26.f64));
	// fmuls f5,f1,f5
	ctx.f5.f64 = double(float(ctx.f1.f64 * ctx.f5.f64));
	// fmuls f12,f24,f24
	ctx.f12.f64 = double(float(f24.f64 * f24.f64));
	// fadds f3,f14,f27
	ctx.f3.f64 = double(float(f14.f64 + f27.f64));
	// fmuls f4,f11,f11
	ctx.f4.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fnmsubs f1,f13,f25,f0
	ctx.f1.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, f25.f64, f0.f64)));
	// fnmsubs f10,f13,f9,f10
	ctx.f10.f64 = double(float(rex::ppc::fnmsub(ctx.f13.f64, ctx.f9.f64, ctx.f10.f64)));
	// fadds f7,f7,f6
	ctx.f7.f64 = double(float(ctx.f7.f64 + ctx.f6.f64));
	// fadds f6,f2,f5
	ctx.f6.f64 = double(float(ctx.f2.f64 + ctx.f5.f64));
	// fmuls f27,f12,f31
	f27.f64 = double(float(ctx.f12.f64 * f31.f64));
	// fadds f8,f3,f8
	ctx.f8.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fmuls f5,f4,f31
	ctx.f5.f64 = double(float(ctx.f4.f64 * f31.f64));
	// fnmsubs f4,f9,f20,f1
	ctx.f4.f64 = double(float(rex::ppc::fnmsub(ctx.f9.f64, f20.f64, ctx.f1.f64)));
	// fmuls f3,f10,f24
	ctx.f3.f64 = double(float(ctx.f10.f64 * f24.f64));
	// fmuls f0,f7,f31
	f0.f64 = double(float(ctx.f7.f64 * f31.f64));
	// fmuls f13,f6,f31
	ctx.f13.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fsubs f2,f29,f27
	ctx.f2.f64 = double(float(f29.f64 - f27.f64));
	// fmuls f1,f8,f31
	ctx.f1.f64 = double(float(ctx.f8.f64 * f31.f64));
	// fmuls f6,f10,f11
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f11.f64));
	// fmuls f9,f4,f11
	ctx.f9.f64 = double(float(ctx.f4.f64 * ctx.f11.f64));
	// fmuls f8,f3,f31
	ctx.f8.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fmuls f3,f4,f24
	ctx.f3.f64 = double(float(ctx.f4.f64 * f24.f64));
	// fadds f0,f17,f0
	f0.f64 = double(float(f17.f64 + f0.f64));
	// fadds f13,f15,f13
	ctx.f13.f64 = double(float(f15.f64 + ctx.f13.f64));
	// fsubs f7,f2,f5
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f5.f64));
	// stfs f7,272(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 272, temp.u32);
	// fadds f12,f1,f19
	ctx.f12.f64 = double(float(ctx.f1.f64 + f19.f64));
	// fmuls f2,f10,f10
	ctx.f2.f64 = double(float(ctx.f10.f64 * ctx.f10.f64));
	// addi r9,r1,268
	ctx.r9.s64 = ctx.r1.s64 + 268;
	// fmuls f1,f11,f24
	ctx.f1.f64 = double(float(ctx.f11.f64 * f24.f64));
	// addi r8,r30,-4
	ctx.r8.s64 = r30.s64 + -4;
	// fmuls f11,f10,f4
	ctx.f11.f64 = double(float(ctx.f10.f64 * ctx.f4.f64));
	// fmuls f10,f9,f31
	ctx.f10.f64 = double(float(ctx.f9.f64 * f31.f64));
	// mtctr r11
	ctr.u64 = r11.u64;
	// fmuls f9,f6,f31
	ctx.f9.f64 = double(float(ctx.f6.f64 * f31.f64));
	// fmuls f7,f3,f31
	ctx.f7.f64 = double(float(ctx.f3.f64 * f31.f64));
	// fnmsubs f6,f2,f31,f29
	ctx.f6.f64 = double(float(rex::ppc::fnmsub(ctx.f2.f64, f31.f64, f29.f64)));
	// fmuls f4,f1,f31
	ctx.f4.f64 = double(float(ctx.f1.f64 * f31.f64));
	// fmuls f3,f11,f31
	ctx.f3.f64 = double(float(ctx.f11.f64 * f31.f64));
	// fsubs f2,f8,f10
	ctx.f2.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// stfs f2,276(r1)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r1.u32 + 276, temp.u32);
	// fadds f1,f10,f8
	ctx.f1.f64 = double(float(ctx.f10.f64 + ctx.f8.f64));
	// stfs f1,284(r1)
	temp.f32 = float(ctx.f1.f64);
	REX_STORE_U32(ctx.r1.u32 + 284, temp.u32);
	// fadds f11,f7,f9
	ctx.f11.f64 = double(float(ctx.f7.f64 + ctx.f9.f64));
	// stfs f11,280(r1)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(ctx.r1.u32 + 280, temp.u32);
	// fsubs f9,f9,f7
	ctx.f9.f64 = double(float(ctx.f9.f64 - ctx.f7.f64));
	// stfs f9,296(r1)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r1.u32 + 296, temp.u32);
	// fsubs f10,f6,f5
	ctx.f10.f64 = double(float(ctx.f6.f64 - ctx.f5.f64));
	// stfs f10,288(r1)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(ctx.r1.u32 + 288, temp.u32);
	// fsubs f6,f6,f27
	ctx.f6.f64 = double(float(ctx.f6.f64 - f27.f64));
	// stfs f6,304(r1)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r1.u32 + 304, temp.u32);
	// fsubs f8,f4,f3
	ctx.f8.f64 = double(float(ctx.f4.f64 - ctx.f3.f64));
	// stfs f8,292(r1)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r1.u32 + 292, temp.u32);
	// fadds f7,f3,f4
	ctx.f7.f64 = double(float(ctx.f3.f64 + ctx.f4.f64));
	// stfs f7,300(r1)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r1.u32 + 300, temp.u32);
loc_82CD8F5C:
	// lwzu r11,4(r9)
	ea = 4 + ctx.r9.u32;
	r11.u64 = REX_LOAD_U32(ea);
	ctx.r9.u32 = ea;
	// stwu r11,4(r8)
	ea = 4 + ctx.r8.u32;
	REX_STORE_U32(ea, r11.u32);
	ctx.r8.u32 = ea;
	// bdnz 0x82cd8f5c
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82CD8F5C;
	// stfs f12,36(r30)
	ctx.fpscr.disableFlushMode();
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r30.u32 + 36, temp.u32);
	// stfs f13,44(r30)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r30.u32 + 44, temp.u32);
	// stfs f0,40(r30)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r30.u32 + 40, temp.u32);
	// lwz r11,308(r23)
	r11.u64 = REX_LOAD_U32(r23.u32 + 308);
	// lwz r9,376(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 376);
	// stw r9,60(r23)
	REX_STORE_U32(r23.u32 + 60, ctx.r9.u32);
loc_82CD8F80:
	// rlwinm r11,r10,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f13,4(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f12.f64 = double(temp.f32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
	// lfs f11,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f11.f64 = double(temp.f32);
	// lfs f0,0(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 0);
	f0.f64 = double(temp.f32);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f10,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f10.f64 = double(temp.f32);
	// lfs f9,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f9.f64 = double(temp.f32);
	// add r11,r11,r15
	r11.u64 = r11.u64 + r15.u64;
	// stfd f30,168(r1)
	REX_STORE_U64(ctx.r1.u32 + 168, f30.u64);
	// lfs f8,8(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// lfs f6,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f6.f64 = double(temp.f32);
	// lfs f7,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f7.f64 = double(temp.f32);
	// stfd f31,176(r1)
	REX_STORE_U64(ctx.r1.u32 + 176, f31.u64);
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lfs f5,36(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 36);
	ctx.f5.f64 = double(temp.f32);
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lfs f4,40(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 40);
	ctx.f4.f64 = double(temp.f32);
	// rlwinm r7,r10,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r8,8(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r11,r9,1,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lfs f3,44(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 44);
	ctx.f3.f64 = double(temp.f32);
	// add r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 + ctx.r7.u64;
	// fmr f26,f3
	f26.f64 = ctx.f3.f64;
	// add r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 + r11.u64;
	// fmr f25,f5
	f25.f64 = ctx.f5.f64;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// fmr f24,f4
	f24.f64 = ctx.f4.f64;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// fmr f2,f5
	ctx.f2.f64 = ctx.f5.f64;
	// add r10,r11,r24
	ctx.r10.u64 = r11.u64 + r24.u64;
	// stfd f29,312(r1)
	REX_STORE_U64(ctx.r1.u32 + 312, f29.u64);
	// add r9,r9,r24
	ctx.r9.u64 = ctx.r9.u64 + r24.u64;
	// fmr f1,f4
	ctx.f1.f64 = ctx.f4.f64;
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// fmr f27,f3
	f27.f64 = ctx.f3.f64;
	// addi r11,r30,36
	r11.s64 = r30.s64 + 36;
	// add r8,r8,r7
	ctx.r8.u64 = ctx.r8.u64 + ctx.r7.u64;
	// lfs f23,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f23.f64 = double(temp.f32);
	// lfs f22,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f22.f64 = double(temp.f32);
	// fmuls f21,f13,f23
	f21.f64 = double(float(ctx.f13.f64 * f23.f64));
	// fmuls f20,f12,f23
	f20.f64 = double(float(ctx.f12.f64 * f23.f64));
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f23,f11,f23
	f23.f64 = double(float(ctx.f11.f64 * f23.f64));
	// lfs f19,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f19.f64 = double(temp.f32);
	// fmuls f17,f22,f13
	f17.f64 = double(float(f22.f64 * ctx.f13.f64));
	// lfs f15,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f15.f64 = double(temp.f32);
	// fmuls f16,f22,f12
	f16.f64 = double(float(f22.f64 * ctx.f12.f64));
	// add r10,r8,r24
	ctx.r10.u64 = ctx.r8.u64 + r24.u64;
	// fmuls f22,f22,f11
	f22.f64 = double(float(f22.f64 * ctx.f11.f64));
	// lfs f18,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f18.f64 = double(temp.f32);
	// lfs f14,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	f14.f64 = double(temp.f32);
	// lfsx f31,r8,r24
	temp.u32 = REX_LOAD_U32(ctx.r8.u32 + r24.u32);
	f31.f64 = double(temp.f32);
	// lfs f30,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f30.f64 = double(temp.f32);
	// fmadds f21,f19,f0,f21
	f21.f64 = double(float(std::fma(f19.f64, f0.f64, f21.f64)));
	// lfs f29,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f29.f64 = double(temp.f32);
	// fmadds f20,f9,f19,f20
	f20.f64 = double(float(std::fma(ctx.f9.f64, f19.f64, f20.f64)));
	// fmadds f23,f10,f19,f23
	f23.f64 = double(float(std::fma(ctx.f10.f64, f19.f64, f23.f64)));
	// fmadds f19,f18,f0,f17
	f19.f64 = double(float(std::fma(f18.f64, f0.f64, f17.f64)));
	// fmuls f13,f30,f13
	ctx.f13.f64 = double(float(f30.f64 * ctx.f13.f64));
	// fmadds f22,f18,f10,f22
	f22.f64 = double(float(std::fma(f18.f64, ctx.f10.f64, f22.f64)));
	// fmuls f11,f30,f11
	ctx.f11.f64 = double(float(f30.f64 * ctx.f11.f64));
	// fmadds f17,f18,f9,f16
	f17.f64 = double(float(std::fma(f18.f64, ctx.f9.f64, f16.f64)));
	// fmuls f12,f30,f12
	ctx.f12.f64 = double(float(f30.f64 * ctx.f12.f64));
	// fmadds f21,f8,f15,f21
	f21.f64 = double(float(std::fma(ctx.f8.f64, f15.f64, f21.f64)));
	// fmadds f20,f6,f15,f20
	f20.f64 = double(float(std::fma(ctx.f6.f64, f15.f64, f20.f64)));
	// fmadds f23,f7,f15,f23
	f23.f64 = double(float(std::fma(ctx.f7.f64, f15.f64, f23.f64)));
	// fmadds f19,f14,f8,f19
	f19.f64 = double(float(std::fma(f14.f64, ctx.f8.f64, f19.f64)));
	// fmadds f13,f31,f0,f13
	ctx.f13.f64 = double(float(std::fma(f31.f64, f0.f64, ctx.f13.f64)));
	// fmadds f22,f14,f7,f22
	f22.f64 = double(float(std::fma(f14.f64, ctx.f7.f64, f22.f64)));
	// fmadds f11,f31,f10,f11
	ctx.f11.f64 = double(float(std::fma(f31.f64, ctx.f10.f64, ctx.f11.f64)));
	// fmadds f18,f14,f6,f17
	f18.f64 = double(float(std::fma(f14.f64, ctx.f6.f64, f17.f64)));
	// fadds f10,f21,f5
	ctx.f10.f64 = double(float(f21.f64 + ctx.f5.f64));
	// fadds f5,f4,f20
	ctx.f5.f64 = double(float(ctx.f4.f64 + f20.f64));
	// fadds f4,f3,f23
	ctx.f4.f64 = double(float(ctx.f3.f64 + f23.f64));
	// fadds f3,f19,f25
	ctx.f3.f64 = double(float(f19.f64 + f25.f64));
	// fmadds f13,f29,f8,f13
	ctx.f13.f64 = double(float(std::fma(f29.f64, ctx.f8.f64, ctx.f13.f64)));
	// fadds f1,f26,f22
	ctx.f1.f64 = double(float(f26.f64 + f22.f64));
	// fmadds f11,f29,f7,f11
	ctx.f11.f64 = double(float(std::fma(f29.f64, ctx.f7.f64, ctx.f11.f64)));
	// fadds f2,f24,f18
	ctx.f2.f64 = double(float(f24.f64 + f18.f64));
	// fsubs f8,f3,f10
	ctx.f8.f64 = double(float(ctx.f3.f64 - ctx.f10.f64));
	// lfd f30,168(r1)
	f30.u64 = REX_LOAD_U64(ctx.r1.u32 + 168);
	// fsubs f3,f1,f4
	ctx.f3.f64 = double(float(ctx.f1.f64 - ctx.f4.f64));
	// fadds f1,f25,f13
	ctx.f1.f64 = double(float(f25.f64 + ctx.f13.f64));
	// fsubs f7,f2,f5
	ctx.f7.f64 = double(float(ctx.f2.f64 - ctx.f5.f64));
	// fmadds f2,f31,f9,f12
	ctx.f2.f64 = double(float(std::fma(f31.f64, ctx.f9.f64, ctx.f12.f64)));
	// lfd f31,176(r1)
	f31.u64 = REX_LOAD_U64(ctx.r1.u32 + 176);
	// fadds f13,f26,f11
	ctx.f13.f64 = double(float(f26.f64 + ctx.f11.f64));
	// fsubs f11,f1,f10
	ctx.f11.f64 = double(float(ctx.f1.f64 - ctx.f10.f64));
	// fmadds f12,f29,f6,f2
	ctx.f12.f64 = double(float(std::fma(f29.f64, ctx.f6.f64, ctx.f2.f64)));
	// lfd f29,312(r1)
	f29.u64 = REX_LOAD_U64(ctx.r1.u32 + 312);
	// fsubs f10,f13,f4
	ctx.f10.f64 = double(float(ctx.f13.f64 - ctx.f4.f64));
	// fmuls f6,f11,f7
	ctx.f6.f64 = double(float(ctx.f11.f64 * ctx.f7.f64));
	// fadds f9,f24,f12
	ctx.f9.f64 = double(float(f24.f64 + ctx.f12.f64));
	// fmuls f4,f8,f10
	ctx.f4.f64 = double(float(ctx.f8.f64 * ctx.f10.f64));
	// fsubs f2,f9,f5
	ctx.f2.f64 = double(float(ctx.f9.f64 - ctx.f5.f64));
	// fmsubs f11,f11,f3,f4
	ctx.f11.f64 = double(float(std::fma(ctx.f11.f64, ctx.f3.f64, -ctx.f4.f64)));
	// fmsubs f12,f8,f2,f6
	ctx.f12.f64 = double(float(std::fma(ctx.f8.f64, ctx.f2.f64, -ctx.f6.f64)));
	// stfs f12,328(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 328, temp.u32);
	// fmuls f13,f11,f11
	ctx.f13.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// fmuls f1,f3,f2
	ctx.f1.f64 = double(float(ctx.f3.f64 * ctx.f2.f64));
	// fmadds f9,f12,f12,f13
	ctx.f9.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, ctx.f13.f64)));
	// fmsubs f10,f7,f10,f1
	ctx.f10.f64 = double(float(std::fma(ctx.f7.f64, ctx.f10.f64, -ctx.f1.f64)));
	// fmadds f8,f10,f10,f9
	ctx.f8.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f9.f64)));
	// fsqrts f13,f8
	ctx.f13.f64 = double(float(sqrt(ctx.f8.f64)));
	// fcmpu cr6,f13,f28
	cr6.compare(ctx.f13.f64, f28.f64);
	// beq cr6,0x82cd9144
	if (cr6.eq) goto loc_82CD9144;
	// fdivs f13,f29,f13
	ctx.f13.f64 = double(float(f29.f64 / ctx.f13.f64));
	// fmuls f12,f13,f12
	ctx.f12.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// stfs f12,328(r1)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(ctx.r1.u32 + 328, temp.u32);
	// fmuls f10,f10,f13
	ctx.f10.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmuls f11,f13,f11
	ctx.f11.f64 = double(float(ctx.f13.f64 * ctx.f11.f64));
loc_82CD9144:
	// lhz r10,2(r6)
	ctx.r10.u64 = REX_LOAD_U16(ctx.r6.u32 + 2);
	// lwz r5,220(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 220);
	// lwz r4,216(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 216);
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x82cd9418
	if (!cr6.gt) goto loc_82CD9418;
	// lwz r10,4(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// lfs f13,8(r30)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r30.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f12,4(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 4);
	ctx.f12.f64 = double(temp.f32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lfs f7,28(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 28);
	ctx.f7.f64 = double(temp.f32);
	// lfs f9,16(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 16);
	ctx.f9.f64 = double(temp.f32);
	// rlwinm r9,r10,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f8,12(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 12);
	ctx.f8.f64 = double(temp.f32);
	// lfs f5,24(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 24);
	ctx.f5.f64 = double(temp.f32);
	// lfs f6,20(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 20);
	ctx.f6.f64 = double(temp.f32);
	// lfs f1,32(r30)
	temp.u32 = REX_LOAD_U32(r30.u32 + 32);
	ctx.f1.f64 = double(temp.f32);
	// lfs f4,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// lwzx r10,r9,r3
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + ctx.r3.u32);
	// lfs f3,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// lfs f2,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f2.f64 = double(temp.f32);
	// fmr f28,f4
	f28.f64 = ctx.f4.f64;
	// rlwinm r9,r10,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// fmr f31,f4
	f31.f64 = ctx.f4.f64;
	// fmr f30,f3
	f30.f64 = ctx.f3.f64;
	// add r8,r10,r9
	ctx.r8.u64 = ctx.r10.u64 + ctx.r9.u64;
	// fmr f29,f2
	f29.f64 = ctx.f2.f64;
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r15
	ctx.r10.u64 = ctx.r10.u64 + r15.u64;
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r7,8(r10)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r6,r9,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r10,r8,1,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// add r6,r9,r6
	ctx.r6.u64 = ctx.r9.u64 + ctx.r6.u64;
	// add r3,r8,r10
	ctx.r3.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r10,r6,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r9,r3,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + r24.u64;
	// add r9,r9,r24
	ctx.r9.u64 = ctx.r9.u64 + r24.u64;
	// rlwinm r8,r7,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 1) & 0xFFFFFFFE;
	// add r8,r7,r8
	ctx.r8.u64 = ctx.r7.u64 + ctx.r8.u64;
	// lfs f27,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f27.f64 = double(temp.f32);
	// lfs f26,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f26.f64 = double(temp.f32);
	// fmuls f25,f13,f27
	f25.f64 = double(float(ctx.f13.f64 * f27.f64));
	// lfs f22,4(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 4);
	f22.f64 = double(temp.f32);
	// fmuls f23,f7,f26
	f23.f64 = double(float(ctx.f7.f64 * f26.f64));
	// lfs f24,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f24.f64 = double(temp.f32);
	// fmuls f20,f22,f12
	f20.f64 = double(float(f22.f64 * ctx.f12.f64));
	// fmuls f19,f22,f9
	f19.f64 = double(float(f22.f64 * ctx.f9.f64));
	// rlwinm r10,r8,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// fmuls f21,f8,f24
	f21.f64 = double(float(ctx.f8.f64 * f24.f64));
	// lfs f18,0(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 0);
	f18.f64 = double(temp.f32);
	// fmuls f22,f22,f7
	f22.f64 = double(float(f22.f64 * ctx.f7.f64));
	// add r10,r10,r24
	ctx.r10.u64 = ctx.r10.u64 + r24.u64;
	// lfs f17,8(r9)
	temp.u32 = REX_LOAD_U32(ctx.r9.u32 + 8);
	f17.f64 = double(temp.f32);
	// fmadds f25,f12,f26,f25
	f25.f64 = double(float(std::fma(ctx.f12.f64, f26.f64, f25.f64)));
	// lfs f16,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f16.f64 = double(temp.f32);
	// fmadds f23,f5,f24,f23
	f23.f64 = double(float(std::fma(ctx.f5.f64, f24.f64, f23.f64)));
	// lfs f15,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	f15.f64 = double(temp.f32);
	// fmadds f20,f18,f0,f20
	f20.f64 = double(float(std::fma(f18.f64, f0.f64, f20.f64)));
	// lfs f14,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f14.f64 = double(temp.f32);
	// fmadds f19,f18,f8,f19
	f19.f64 = double(float(std::fma(f18.f64, ctx.f8.f64, f19.f64)));
	// fmadds f21,f6,f27,f21
	f21.f64 = double(float(std::fma(ctx.f6.f64, f27.f64, f21.f64)));
	// fmadds f22,f18,f5,f22
	f22.f64 = double(float(std::fma(f18.f64, ctx.f5.f64, f22.f64)));
	// fmuls f12,f16,f12
	ctx.f12.f64 = double(float(f16.f64 * ctx.f12.f64));
	// fmuls f7,f16,f7
	ctx.f7.f64 = double(float(f16.f64 * ctx.f7.f64));
	// fmuls f18,f16,f9
	f18.f64 = double(float(f16.f64 * ctx.f9.f64));
	// fmadds f25,f24,f0,f25
	f25.f64 = double(float(std::fma(f24.f64, f0.f64, f25.f64)));
	// fmadds f27,f1,f27,f23
	f27.f64 = double(float(std::fma(ctx.f1.f64, f27.f64, f23.f64)));
	// fmadds f24,f17,f13,f20
	f24.f64 = double(float(std::fma(f17.f64, ctx.f13.f64, f20.f64)));
	// fmadds f23,f17,f6,f19
	f23.f64 = double(float(std::fma(f17.f64, ctx.f6.f64, f19.f64)));
	// fmadds f26,f9,f26,f21
	f26.f64 = double(float(std::fma(ctx.f9.f64, f26.f64, f21.f64)));
	// fmadds f22,f17,f1,f22
	f22.f64 = double(float(std::fma(f17.f64, ctx.f1.f64, f22.f64)));
	// fmadds f0,f15,f0,f12
	f0.f64 = double(float(std::fma(f15.f64, f0.f64, ctx.f12.f64)));
	// fmadds f21,f15,f5,f7
	f21.f64 = double(float(std::fma(f15.f64, ctx.f5.f64, ctx.f7.f64)));
	// fmadds f12,f15,f8,f18
	ctx.f12.f64 = double(float(std::fma(f15.f64, ctx.f8.f64, f18.f64)));
	// fadds f9,f25,f4
	ctx.f9.f64 = double(float(f25.f64 + ctx.f4.f64));
	// fadds f8,f2,f27
	ctx.f8.f64 = double(float(ctx.f2.f64 + f27.f64));
	// fadds f5,f24,f4
	ctx.f5.f64 = double(float(f24.f64 + ctx.f4.f64));
	// fadds f4,f3,f23
	ctx.f4.f64 = double(float(ctx.f3.f64 + f23.f64));
	// fadds f7,f3,f26
	ctx.f7.f64 = double(float(ctx.f3.f64 + f26.f64));
	// fadds f3,f2,f22
	ctx.f3.f64 = double(float(ctx.f2.f64 + f22.f64));
	// fmadds f2,f14,f13,f0
	ctx.f2.f64 = double(float(std::fma(f14.f64, ctx.f13.f64, f0.f64)));
	// fmr f13,f30
	ctx.f13.f64 = f30.f64;
	// fmadds f0,f14,f6,f12
	f0.f64 = double(float(std::fma(f14.f64, ctx.f6.f64, ctx.f12.f64)));
	// fadds f2,f28,f2
	ctx.f2.f64 = double(float(f28.f64 + ctx.f2.f64));
	// fmr f6,f29
	ctx.f6.f64 = f29.f64;
	// lfs f28,188(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 188);
	f28.f64 = double(temp.f32);
	// fmadds f12,f14,f1,f21
	ctx.f12.f64 = double(float(std::fma(f14.f64, ctx.f1.f64, f21.f64)));
	// fadds f1,f30,f0
	ctx.f1.f64 = double(float(f30.f64 + f0.f64));
	// fsubs f29,f2,f9
	f29.f64 = double(float(ctx.f2.f64 - ctx.f9.f64));
	// fsubs f0,f4,f7
	f0.f64 = double(float(ctx.f4.f64 - ctx.f7.f64));
	// fsubs f13,f3,f8
	ctx.f13.f64 = double(float(ctx.f3.f64 - ctx.f8.f64));
	// fsubs f30,f5,f9
	f30.f64 = double(float(ctx.f5.f64 - ctx.f9.f64));
	// fadds f31,f6,f12
	f31.f64 = double(float(ctx.f6.f64 + ctx.f12.f64));
	// fsubs f12,f1,f7
	ctx.f12.f64 = double(float(ctx.f1.f64 - ctx.f7.f64));
	// fmuls f6,f29,f0
	ctx.f6.f64 = double(float(f29.f64 * f0.f64));
	// fsubs f27,f31,f8
	f27.f64 = double(float(f31.f64 - ctx.f8.f64));
	// fmuls f26,f13,f12
	f26.f64 = double(float(ctx.f13.f64 * ctx.f12.f64));
	// fmsubs f12,f30,f12,f6
	ctx.f12.f64 = double(float(std::fma(f30.f64, ctx.f12.f64, -ctx.f6.f64)));
	// fmuls f6,f30,f27
	ctx.f6.f64 = double(float(f30.f64 * f27.f64));
	// fmsubs f0,f0,f27,f26
	f0.f64 = double(float(std::fma(f0.f64, f27.f64, -f26.f64)));
	// fmuls f30,f12,f12
	f30.f64 = double(float(ctx.f12.f64 * ctx.f12.f64));
	// fmsubs f13,f29,f13,f6
	ctx.f13.f64 = double(float(std::fma(f29.f64, ctx.f13.f64, -ctx.f6.f64)));
	// lfs f29,144(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 144);
	f29.f64 = double(temp.f32);
	// fmadds f6,f0,f0,f30
	ctx.f6.f64 = double(float(std::fma(f0.f64, f0.f64, f30.f64)));
	// fmadds f6,f13,f13,f6
	ctx.f6.f64 = double(float(std::fma(ctx.f13.f64, ctx.f13.f64, ctx.f6.f64)));
	// fsqrts f6,f6
	ctx.f6.f64 = double(float(sqrt(ctx.f6.f64)));
	// fcmpu cr6,f6,f28
	cr6.compare(ctx.f6.f64, f28.f64);
	// beq cr6,0x82cd930c
	if (cr6.eq) goto loc_82CD930C;
	// fdivs f6,f29,f6
	ctx.f6.f64 = double(float(f29.f64 / ctx.f6.f64));
	// fmuls f0,f0,f6
	f0.f64 = double(float(f0.f64 * ctx.f6.f64));
	// fmuls f13,f6,f13
	ctx.f13.f64 = double(float(ctx.f6.f64 * ctx.f13.f64));
	// fmuls f12,f6,f12
	ctx.f12.f64 = double(float(ctx.f6.f64 * ctx.f12.f64));
loc_82CD930C:
	// lfs f6,328(r1)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 328);
	ctx.f6.f64 = double(temp.f32);
	// fmuls f30,f12,f6
	f30.f64 = double(float(ctx.f12.f64 * ctx.f6.f64));
	// lfs f27,192(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 192);
	f27.f64 = double(temp.f32);
	// fmadds f30,f0,f10,f30
	f30.f64 = double(float(std::fma(f0.f64, ctx.f10.f64, f30.f64)));
	// fmadds f30,f13,f11,f30
	f30.f64 = double(float(std::fma(ctx.f13.f64, ctx.f11.f64, f30.f64)));
	// fcmpu cr6,f30,f27
	cr6.compare(f30.f64, f27.f64);
	// ble cr6,0x82cd9338
	if (!cr6.gt) goto loc_82CD9338;
	// fadds f10,f0,f10
	ctx.f10.f64 = double(float(f0.f64 + ctx.f10.f64));
	// fadds f11,f13,f11
	ctx.f11.f64 = double(float(ctx.f13.f64 + ctx.f11.f64));
	// fadds f12,f12,f6
	ctx.f12.f64 = double(float(ctx.f12.f64 + ctx.f6.f64));
	// b 0x82cd93e8
	goto loc_82CD93E8;
loc_82CD9338:
	// lwz r10,1428(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 1428);
	// fadds f10,f3,f8
	ctx.fpscr.disableFlushMode();
	ctx.f10.f64 = double(float(ctx.f3.f64 + ctx.f8.f64));
	// fadds f9,f5,f9
	ctx.f9.f64 = double(float(ctx.f5.f64 + ctx.f9.f64));
	// rlwinm r11,r4,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// fadds f8,f4,f7
	ctx.f8.f64 = double(float(ctx.f4.f64 + ctx.f7.f64));
	// rlwinm r9,r5,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// lfs f11,80(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 80);
	ctx.f11.f64 = double(temp.f32);
	// lwz r10,128(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 128);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// fadds f7,f10,f31
	ctx.f7.f64 = double(float(ctx.f10.f64 + f31.f64));
	// fadds f5,f9,f2
	ctx.f5.f64 = double(float(ctx.f9.f64 + ctx.f2.f64));
	// lfs f6,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f6.f64 = double(temp.f32);
	// fadds f3,f8,f1
	ctx.f3.f64 = double(float(ctx.f8.f64 + ctx.f1.f64));
	// lfs f4,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// fsubs f2,f4,f6
	ctx.f2.f64 = double(float(ctx.f4.f64 - ctx.f6.f64));
	// lfs f1,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f1.f64 = double(temp.f32);
	// lfs f9,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f9.f64 = double(temp.f32);
	// lfs f10,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f10.f64 = double(temp.f32);
	// fsubs f4,f9,f1
	ctx.f4.f64 = double(float(ctx.f9.f64 - ctx.f1.f64));
	// lfs f8,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f9,f8,f10
	ctx.f9.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// fmuls f8,f7,f11
	ctx.f8.f64 = double(float(ctx.f7.f64 * ctx.f11.f64));
	// fmuls f7,f5,f11
	ctx.f7.f64 = double(float(ctx.f5.f64 * ctx.f11.f64));
	// fmuls f5,f3,f11
	ctx.f5.f64 = double(float(ctx.f3.f64 * ctx.f11.f64));
	// fmuls f3,f0,f2
	ctx.f3.f64 = double(float(f0.f64 * ctx.f2.f64));
	// fmuls f11,f4,f12
	ctx.f11.f64 = double(float(ctx.f4.f64 * ctx.f12.f64));
	// fmuls f31,f9,f13
	f31.f64 = double(float(ctx.f9.f64 * ctx.f13.f64));
	// fsubs f10,f8,f10
	ctx.f10.f64 = double(float(ctx.f8.f64 - ctx.f10.f64));
	// fsubs f8,f7,f1
	ctx.f8.f64 = double(float(ctx.f7.f64 - ctx.f1.f64));
	// fsubs f7,f5,f6
	ctx.f7.f64 = double(float(ctx.f5.f64 - ctx.f6.f64));
	// fmsubs f13,f4,f13,f3
	ctx.f13.f64 = double(float(std::fma(ctx.f4.f64, ctx.f13.f64, -ctx.f3.f64)));
	// fmsubs f11,f0,f9,f11
	ctx.f11.f64 = double(float(std::fma(f0.f64, ctx.f9.f64, -ctx.f11.f64)));
	// fmsubs f0,f2,f12,f31
	f0.f64 = double(float(std::fma(ctx.f2.f64, ctx.f12.f64, -f31.f64)));
	// fmuls f6,f10,f13
	ctx.f6.f64 = double(float(ctx.f10.f64 * ctx.f13.f64));
	// fmr f12,f13
	ctx.f12.f64 = ctx.f13.f64;
	// fmr f10,f0
	ctx.f10.f64 = f0.f64;
	// fmadds f5,f8,f0,f6
	ctx.f5.f64 = double(float(std::fma(ctx.f8.f64, f0.f64, ctx.f6.f64)));
	// fmadds f4,f7,f11,f5
	ctx.f4.f64 = double(float(std::fma(ctx.f7.f64, ctx.f11.f64, ctx.f5.f64)));
	// fcmpu cr6,f4,f28
	cr6.compare(ctx.f4.f64, f28.f64);
	// ble cr6,0x82cd93e8
	if (!cr6.gt) goto loc_82CD93E8;
	// fneg f10,f0
	ctx.f10.u64 = f0.u64 ^ 0x8000000000000000;
	// fneg f11,f11
	ctx.f11.u64 = ctx.f11.u64 ^ 0x8000000000000000;
	// fneg f12,f13
	ctx.f12.u64 = ctx.f13.u64 ^ 0x8000000000000000;
loc_82CD93E8:
	// fmuls f0,f11,f11
	ctx.fpscr.disableFlushMode();
	f0.f64 = double(float(ctx.f11.f64 * ctx.f11.f64));
	// lfs f31,136(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 136);
	f31.f64 = double(temp.f32);
	// lfs f30,132(r1)
	temp.u32 = REX_LOAD_U32(ctx.r1.u32 + 132);
	f30.f64 = double(temp.f32);
	// fmadds f13,f12,f12,f0
	ctx.f13.f64 = double(float(std::fma(ctx.f12.f64, ctx.f12.f64, f0.f64)));
	// fmadds f9,f10,f10,f13
	ctx.f9.f64 = double(float(std::fma(ctx.f10.f64, ctx.f10.f64, ctx.f13.f64)));
	// fsqrts f0,f9
	f0.f64 = double(float(sqrt(ctx.f9.f64)));
	// fcmpu cr6,f0,f28
	cr6.compare(f0.f64, f28.f64);
	// beq cr6,0x82cd9418
	if (cr6.eq) goto loc_82CD9418;
	// fdivs f0,f29,f0
	f0.f64 = double(float(f29.f64 / f0.f64));
	// fmuls f10,f0,f10
	ctx.f10.f64 = double(float(f0.f64 * ctx.f10.f64));
	// fmuls f11,f0,f11
	ctx.f11.f64 = double(float(f0.f64 * ctx.f11.f64));
	// fmuls f12,f0,f12
	ctx.f12.f64 = double(float(f0.f64 * ctx.f12.f64));
loc_82CD9418:
	// lwz r10,44(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 44);
	// rlwinm r11,r4,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r8,r5,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 4) & 0xFFFFFFF0;
	// std r21,8(r26)
	REX_STORE_U64(r26.u32 + 8, r21.u64);
	// li r7,48
	ctx.r7.s64 = 48;
	// stw r22,4(r26)
	REX_STORE_U32(r26.u32 + 4, r22.u32);
	// stw r4,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r4.u32);
	// lwz r6,44(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 44);
	// stw r5,4(r6)
	REX_STORE_U32(ctx.r6.u32 + 4, ctx.r5.u32);
	// lwz r9,44(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 44);
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// add r10,r8,r10
	ctx.r10.u64 = ctx.r8.u64 + ctx.r10.u64;
	// lfs f0,0(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	f0.f64 = double(temp.f32);
	// lfs f13,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f13.f64 = double(temp.f32);
	// fsubs f9,f13,f0
	ctx.f9.f64 = double(float(ctx.f13.f64 - f0.f64));
	// stfs f9,8(r9)
	temp.f32 = float(ctx.f9.f64);
	REX_STORE_U32(ctx.r9.u32 + 8, temp.u32);
	// lfs f7,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f7.f64 = double(temp.f32);
	// lfs f8,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f8.f64 = double(temp.f32);
	// fsubs f6,f8,f7
	ctx.f6.f64 = double(float(ctx.f8.f64 - ctx.f7.f64));
	// stfs f6,12(r9)
	temp.f32 = float(ctx.f6.f64);
	REX_STORE_U32(ctx.r9.u32 + 12, temp.u32);
	// lfs f5,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f4.f64 = double(temp.f32);
	// lfs f2,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f2.f64 = double(temp.f32);
	// lfs f3,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f3.f64 = double(temp.f32);
	// fmuls f1,f2,f3
	ctx.f1.f64 = double(float(ctx.f2.f64 * ctx.f3.f64));
	// fmsubs f0,f5,f4,f1
	f0.f64 = double(float(std::fma(ctx.f5.f64, ctx.f4.f64, -ctx.f1.f64)));
	// stfs f0,16(r9)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(ctx.r9.u32 + 16, temp.u32);
	// lfs f13,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f9.f64 = double(temp.f32);
	// fsubs f8,f9,f13
	ctx.f8.f64 = double(float(ctx.f9.f64 - ctx.f13.f64));
	// stfs f8,20(r9)
	temp.f32 = float(ctx.f8.f64);
	REX_STORE_U32(ctx.r9.u32 + 20, temp.u32);
	// lfs f7,0(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 0);
	ctx.f7.f64 = double(temp.f32);
	// lfs f6,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	ctx.f6.f64 = double(temp.f32);
	// lfs f5,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f5.f64 = double(temp.f32);
	// lfs f4,0(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 0);
	ctx.f4.f64 = double(temp.f32);
	// fmuls f3,f5,f4
	ctx.f3.f64 = double(float(ctx.f5.f64 * ctx.f4.f64));
	// fmsubs f2,f7,f6,f3
	ctx.f2.f64 = double(float(std::fma(ctx.f7.f64, ctx.f6.f64, -ctx.f3.f64)));
	// stfs f2,24(r9)
	temp.f32 = float(ctx.f2.f64);
	REX_STORE_U32(ctx.r9.u32 + 24, temp.u32);
	// lfs f1,4(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f1.f64 = double(temp.f32);
	// lfs f0,8(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 8);
	f0.f64 = double(temp.f32);
	// lfs f13,8(r11)
	temp.u32 = REX_LOAD_U32(r11.u32 + 8);
	ctx.f13.f64 = double(temp.f32);
	// lfs f9,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f9.f64 = double(temp.f32);
	// fmuls f8,f13,f9
	ctx.f8.f64 = double(float(ctx.f13.f64 * ctx.f9.f64));
	// fmsubs f7,f0,f1,f8
	ctx.f7.f64 = double(float(std::fma(f0.f64, ctx.f1.f64, -ctx.f8.f64)));
	// stfs f7,28(r9)
	temp.f32 = float(ctx.f7.f64);
	REX_STORE_U32(ctx.r9.u32 + 28, temp.u32);
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// stfs f10,32(r11)
	temp.f32 = float(ctx.f10.f64);
	REX_STORE_U32(r11.u32 + 32, temp.u32);
	// stfs f11,36(r11)
	temp.f32 = float(ctx.f11.f64);
	REX_STORE_U32(r11.u32 + 36, temp.u32);
	// stfs f12,40(r11)
	temp.f32 = float(ctx.f12.f64);
	REX_STORE_U32(r11.u32 + 40, temp.u32);
	// lwz r5,44(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 44);
	// stw r29,44(r5)
	REX_STORE_U32(ctx.r5.u32 + 44, r29.u32);
	// lwz r4,16(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 16);
	// lwz r10,32(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 32);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// addi r11,r11,48
	r11.s64 = r11.s64 + 48;
	// subf r3,r4,r11
	ctx.r3.u64 = r11.u64 - ctx.r4.u64;
	// stw r11,44(r31)
	REX_STORE_U32(r31.u32 + 44, r11.u32);
	// add r10,r10,r29
	ctx.r10.u64 = ctx.r10.u64 + r29.u64;
	// divw r11,r3,r7
	r11.u64 = uint32_t((ctx.r7.s32 && !(ctx.r3.s32 == INT32_MIN && ctx.r7.s32 == -1)) ? ctx.r3.s32 / ctx.r7.s32 : 0);
	// addi r9,r9,48
	ctx.r9.s64 = ctx.r9.s64 + 48;
	// stw r10,32(r31)
	REX_STORE_U32(r31.u32 + 32, ctx.r10.u32);
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r9,20(r31)
	REX_STORE_U32(r31.u32 + 20, ctx.r9.u32);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// stw r11,0(r20)
	REX_STORE_U32(r20.u32 + 0, r11.u32);
	// stw r8,0(r26)
	REX_STORE_U32(r26.u32 + 0, ctx.r8.u32);
loc_82CD9528:
	// mr r25,r19
	r25.u64 = r19.u64;
	// addi r18,r18,12
	r18.s64 = r18.s64 + 12;
	// addi r20,r20,4
	r20.s64 = r20.s64 + 4;
	// cmplwi cr6,r19,3
	cr6.compare<uint32_t>(r19.u32, 3, xer);
	// blt cr6,0x82cd8ad4
	if (cr6.lt) goto loc_82CD8AD4;
	// lwz r10,200(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 200);
	// lwz r6,40(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r11,204(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 204);
	// clrlwi r7,r10,1
	ctx.r7.u64 = ctx.r10.u32 & 0x7FFFFFFF;
	// lwz r9,208(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 208);
	// rlwinm r8,r10,1,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
	// add r4,r7,r8
	ctx.r4.u64 = ctx.r7.u64 + ctx.r8.u64;
	// stw r10,16(r6)
	REX_STORE_U32(ctx.r6.u32 + 16, ctx.r10.u32);
	// rlwinm r6,r9,1,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0xFFFFFFFE;
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// clrlwi r5,r9,1
	ctx.r5.u64 = ctx.r9.u32 & 0x7FFFFFFF;
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// rlwinm r8,r10,1,31,31
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0x1;
	// lwz r7,40(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 40);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// stw r9,24(r7)
	REX_STORE_U32(ctx.r7.u32 + 24, ctx.r9.u32);
	// add r5,r5,r6
	ctx.r5.u64 = ctx.r5.u64 + ctx.r6.u64;
	// lwz r29,16(r31)
	r29.u64 = REX_LOAD_U32(r31.u32 + 16);
	// add r4,r8,r10
	ctx.r4.u64 = ctx.r8.u64 + ctx.r10.u64;
	// rlwinm r6,r9,1,31,31
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 1) & 0x1;
	// lwz r3,40(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 40);
	// clrlwi r8,r11,1
	ctx.r8.u64 = r11.u32 & 0x7FFFFFFF;
	// rlwinm r9,r11,1,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0xFFFFFFFE;
	// rlwinm r7,r5,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
	// add r10,r8,r9
	ctx.r10.u64 = ctx.r8.u64 + ctx.r9.u64;
	// add r9,r6,r7
	ctx.r9.u64 = ctx.r6.u64 + ctx.r7.u64;
	// rlwinm r7,r11,1,31,31
	ctx.r7.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 1) & 0x1;
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r10,24(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 24);
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// add r7,r7,r11
	ctx.r7.u64 = ctx.r7.u64 + r11.u64;
	// rlwinm r6,r4,2,0,29
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r5,r7,2,0,29
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r5,r29
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + r29.u32);
	// lwzx r4,r8,r29
	ctx.r4.u64 = REX_LOAD_U32(ctx.r8.u32 + r29.u32);
	// lwzx r9,r6,r29
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + r29.u32);
	// rlwinm r8,r9,4,0,27
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r9,r11,4,0,27
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// rlwinm r11,r4,4,0,27
	r11.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 4) & 0xFFFFFFF0;
	// add r5,r9,r10
	ctx.r5.u64 = ctx.r9.u64 + ctx.r10.u64;
	// add r6,r11,r10
	ctx.r6.u64 = r11.u64 + ctx.r10.u64;
	// add r4,r8,r10
	ctx.r4.u64 = ctx.r8.u64 + ctx.r10.u64;
	// bl 0x82c2aa00
	sub_82C2AA00(ctx, base);
	// lwz r11,40(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 40);
	// lwz r10,12(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 12);
	// lwz r8,140(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 140);
	// addi r7,r11,28
	ctx.r7.s64 = r11.s64 + 28;
	// addi r6,r10,28
	ctx.r6.s64 = ctx.r10.s64 + 28;
	// cmplwi cr6,r8,0
	cr6.compare<uint32_t>(ctx.r8.u32, 0, xer);
	// stw r7,40(r31)
	REX_STORE_U32(r31.u32 + 40, ctx.r7.u32);
	// stw r6,12(r31)
	REX_STORE_U32(r31.u32 + 12, ctx.r6.u32);
	// bne cr6,0x82cd830c
	if (!cr6.eq) goto loc_82CD830C;
loc_82CD960C:
	// addi r1,r1,1408
	ctx.r1.s64 = ctx.r1.s64 + 1408;
	// addi r12,r1,-152
	r12.s64 = ctx.r1.s64 + -152;
	// bl 0x82a95b5c
	// b 0x82a90f30
	return;
}

DEFINE_REX_FUNC(sub_82E35510) {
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
	// lwz r5,260(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 260);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r10,140(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 140);
	// lwz r9,16(r5)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r5.u32 + 16);
	// lwz r9,0(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r9,r11
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82e3557c
	if (!cr6.eq) goto loc_82E3557C;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r11,576(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 576);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e356f4
	if (cr0.lt) goto loc_82E356F4;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,46
	ctx.r4.s64 = 46;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e54110
	sub_82E54110(ctx, base);
	// b 0x82e356f4
	goto loc_82E356F4;
loc_82E3557C:
	// lwz r11,108(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 108);
	// rlwinm. r11,r11,0,21,21
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x400;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82e35650
	if (!cr0.eq) goto loc_82E35650;
	// lwz r4,12(r5)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e35640
	if (cr6.eq) goto loc_82E35640;
	// lwz r10,260(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r8,20(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r11,16(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
	// subf r7,r11,r10
	ctx.r7.u64 = ctx.r10.u64 - r11.u64;
loc_82E355B0:
	// lwzx r11,r7,r9
	r11.u64 = REX_LOAD_U32(ctx.r7.u32 + ctx.r9.u32);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r8
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// lwz r3,4(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r30,4(r10)
	r30.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r30,r3
	cr6.compare<uint32_t>(r30.u32, ctx.r3.u32, xer);
	// bne cr6,0x82e35640
	if (!cr6.eq) goto loc_82E35640;
	// lwz r3,8(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r30,8(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// bne cr6,0x82e35640
	if (!cr6.eq) goto loc_82E35640;
	// lwz r3,12(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r30,12(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// bne cr6,0x82e35640
	if (!cr6.eq) goto loc_82E35640;
	// lwz r3,16(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwz r30,16(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplw cr6,r3,r30
	cr6.compare<uint32_t>(ctx.r3.u32, r30.u32, xer);
	// bne cr6,0x82e35640
	if (!cr6.eq) goto loc_82E35640;
	// lwz r3,60(r10)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r10.u32 + 60);
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// cmplw cr6,r3,r11
	cr6.compare<uint32_t>(ctx.r3.u32, r11.u32, xer);
	// bne cr6,0x82e35640
	if (!cr6.eq) goto loc_82E35640;
	// lwz r11,204(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 204);
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e35630
	if (cr0.eq) goto loc_82E35630;
	// lwz r11,96(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 96);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82e35640
	if (!cr6.eq) goto loc_82E35640;
loc_82E35630:
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, xer);
	// blt cr6,0x82e355b0
	if (cr6.lt) goto loc_82E355B0;
loc_82E35640:
	// cmplw cr6,r6,r4
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r4.u32, xer);
	// bne cr6,0x82e35650
	if (!cr6.eq) goto loc_82E35650;
	// li r3,0
	ctx.r3.s64 = 0;
	// b 0x82e356f4
	goto loc_82E356F4;
loc_82E35650:
	// lwz r11,12(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// li r6,0
	ctx.r6.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x82e356c0
	if (!cr6.gt) goto loc_82E356C0;
	// li r11,0
	r11.s64 = 0;
loc_82E35664:
	// lwz r10,260(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 260);
	// lwz r9,20(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 20);
	// lwz r8,16(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 16);
	// lwzx r8,r8,r11
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	// rlwinm r8,r8,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r8,r9
	ctx.r8.u64 = REX_LOAD_U32(ctx.r8.u32 + ctx.r9.u32);
	// lwz r7,0(r8)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// rlwinm. r5,r7,0,4,6
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xE000000;
	cr0.compare<int32_t>(ctx.r5.s32, 0, xer);
	// bne 0x82e356a8
	if (!cr0.eq) goto loc_82E356A8;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwzx r10,r10,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r10,r10,0,4,6
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xE000000;
	// or r10,r10,r7
	ctx.r10.u64 = ctx.r10.u64 | ctx.r7.u64;
	// stw r10,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r10.u32);
loc_82E356A8:
	// lwz r5,260(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 260);
	// addi r6,r6,1
	ctx.r6.s64 = ctx.r6.s64 + 1;
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// lwz r10,12(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 12);
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// blt cr6,0x82e35664
	if (cr6.lt) goto loc_82E35664;
loc_82E356C0:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r6,0
	ctx.r6.s64 = 0;
	// lwz r10,0(r5)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// clrlwi r5,r10,12
	ctx.r5.u64 = ctx.r10.u32 & 0xFFFFF;
	// lwz r11,572(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 572);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt 0x82e356f4
	if (cr0.lt) goto loc_82E356F4;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e54708
	sub_82E54708(ctx, base);
loc_82E356F4:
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

DEFINE_REX_FUNC(sub_82E54B80) {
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
	// mr r4,r5
	ctx.r4.u64 = ctx.r5.u64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// bl 0x82e49438
	sub_82E49438(ctx, base);
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-31966
	ctx.r10.s64 = -2094923776;
	// stw r30,348(r31)
	REX_STORE_U32(r31.u32 + 348, r30.u32);
	// addi r11,r11,-1688
	r11.s64 = r11.s64 + -1688;
	// lis r9,-31966
	ctx.r9.s64 = -2094923776;
	// lis r8,-31966
	ctx.r8.s64 = -2094923776;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,28592
	ctx.r10.s64 = ctx.r10.s64 + 28592;
	// addi r9,r9,29168
	ctx.r9.s64 = ctx.r9.s64 + 29168;
	// addi r11,r8,29856
	r11.s64 = ctx.r8.s64 + 29856;
	// stw r10,244(r31)
	REX_STORE_U32(r31.u32 + 244, ctx.r10.u32);
	// stw r9,248(r31)
	REX_STORE_U32(r31.u32 + 248, ctx.r9.u32);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// stw r11,252(r31)
	REX_STORE_U32(r31.u32 + 252, r11.u32);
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

DEFINE_REX_FUNC(sub_82E592C0) {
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
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// li r3,128
	ctx.r3.s64 = 128;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// bl 0x82e58c00
	sub_82E58C00(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82e592f0
	if (cr0.eq) goto loc_82E592F0;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x82e592f4
	goto loc_82E592F4;
loc_82E592F0:
	// li r31,0
	r31.s64 = 0;
loc_82E592F4:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82e59304
	if (!cr6.eq) goto loc_82E59304;
loc_82E592FC:
	// li r3,-1
	ctx.r3.s64 = -1;
	// b 0x82e59338
	goto loc_82E59338;
loc_82E59304:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e58a80
	sub_82E58A80(ctx, base);
	// cmpwi r3,0
	cr0.compare<int32_t>(ctx.r3.s32, 0, xer);
	// bge 0x82e5932c
	if (!cr0.lt) goto loc_82E5932C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x825d7cf8
	sub_825D7CF8(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82e58c58
	sub_82E58C58(ctx, base);
	// b 0x82e592fc
	goto loc_82E592FC;
loc_82E5932C:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82e58dd8
	sub_82E58DD8(ctx, base);
loc_82E59338:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82E5D360) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// rlwinm r28,r5,2,0,29
	r28.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E5D378:
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// rlwinm r10,r4,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 2) & 0xFFFFFFFC;
	// lwz r9,20(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 20);
	// cmpwi cr6,r6,0
	cr6.compare<int32_t>(ctx.r6.s32, 0, xer);
	// lwzx r11,r11,r28
	r11.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// lwzx r31,r10,r9
	r31.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// beq cr6,0x82e5d40c
	if (cr6.eq) goto loc_82E5D40C;
	// lwz r10,4(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r9,16(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 16);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// rlwinm. r10,r10,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e5d40c
	if (cr0.eq) goto loc_82E5D40C;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e5d3cc
	if (cr6.eq) goto loc_82E5D3CC;
	// lwz r9,20(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r8,72(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 72);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r8,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, ctx.r8.u32);
loc_82E5D3CC:
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,20(r11)
	REX_STORE_U32(r11.u32 + 20, ctx.r10.u32);
	// lwz r11,24(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 24);
	// lwz r10,72(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 72);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r11
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	// lwz r10,32(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 32);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e5d400
	if (cr6.eq) goto loc_82E5D400;
	// lwz r9,28(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 28);
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// stwx r29,r9,r10
	REX_STORE_U32(ctx.r9.u32 + ctx.r10.u32, r29.u32);
loc_82E5D400:
	// lwz r10,28(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 28);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stw r10,28(r11)
	REX_STORE_U32(r11.u32 + 28, ctx.r10.u32);
loc_82E5D40C:
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82e5d428
	if (cr6.eq) goto loc_82E5D428;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e5d360
	sub_82E5D360(ctx, base);
loc_82E5D428:
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x82e5d43c
	if (cr6.eq) goto loc_82E5D43C;
	// li r6,1
	ctx.r6.s64 = 1;
	// b 0x82e5d378
	goto loc_82E5D378;
loc_82E5D43C:
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_82E77B18) {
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
	// lwz r31,76(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// lwz r29,552(r3)
	r29.u64 = REX_LOAD_U32(ctx.r3.u32 + 552);
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// bge cr6,0x82e77c20
	if (!cr6.lt) goto loc_82E77C20;
	// lwz r10,564(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 564);
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// add r30,r10,r11
	r30.u64 = ctx.r10.u64 + r11.u64;
loc_82E77B40:
	// lwz r6,0(r30)
	ctx.r6.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e77bf4
	if (cr6.eq) goto loc_82E77BF4;
	// lwz r11,0(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e77bf4
	if (cr6.eq) goto loc_82E77BF4;
	// lwz r10,16(r6)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r6.u32 + 16);
	// lwz r7,20(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// lwz r9,132(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 132);
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r7
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r7.u32);
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// bne cr6,0x82e77b8c
	if (!cr6.eq) goto loc_82E77B8C;
	// rlwinm r11,r11,0,0,11
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFF00000;
	// lis r10,4096
	ctx.r10.s64 = 268435456;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x82e77bf4
	if (cr6.eq) goto loc_82E77BF4;
loc_82E77B8C:
	// lwz r4,4(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 4);
	// li r5,0
	ctx.r5.s64 = 0;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82e77bf4
	if (cr6.eq) goto loc_82E77BF4;
	// lwz r9,8(r6)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r6.u32 + 8);
loc_82E77BA0:
	// lwz r11,0(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
	// lwz r8,60(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 60);
	// b 0x82e77bbc
	goto loc_82E77BBC;
loc_82E77BB4:
	// rlwinm r11,r10,2,0,29
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r7
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r7.u32);
loc_82E77BBC:
	// lwz r10,56(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 56);
	// cmpwi cr6,r10,-1
	cr6.compare<int32_t>(ctx.r10.s32, -1, xer);
	// bne cr6,0x82e77bb4
	if (!cr6.eq) goto loc_82E77BB4;
	// lbz r10,111(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 111);
	// cmplwi cr6,r10,3
	cr6.compare<uint32_t>(ctx.r10.u32, 3, xer);
	// bne cr6,0x82e77be4
	if (!cr6.eq) goto loc_82E77BE4;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// or r11,r11,r8
	r11.u64 = r11.u64 | ctx.r8.u64;
	// rlwinm. r11,r11,0,22,22
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e77c08
	if (cr0.eq) goto loc_82E77C08;
loc_82E77BE4:
	// addi r5,r5,1
	ctx.r5.s64 = ctx.r5.s64 + 1;
	// addi r9,r9,4
	ctx.r9.s64 = ctx.r9.s64 + 4;
	// cmplw cr6,r5,r4
	cr6.compare<uint32_t>(ctx.r5.u32, ctx.r4.u32, xer);
	// blt cr6,0x82e77ba0
	if (cr6.lt) goto loc_82E77BA0;
loc_82E77BF4:
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// cmplw cr6,r31,r29
	cr6.compare<uint32_t>(r31.u32, r29.u32, xer);
	// blt cr6,0x82e77b40
	if (cr6.lt) goto loc_82E77B40;
	// b 0x82e77c20
	goto loc_82E77C20;
loc_82E77C08:
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lwz r4,60(r6)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r6.u32 + 60);
	// li r5,4707
	ctx.r5.s64 = 4707;
	// lbz r7,203(r3)
	ctx.r7.u64 = REX_LOAD_U8(ctx.r3.u32 + 203);
	// addi r6,r11,4480
	ctx.r6.s64 = r11.s64 + 4480;
	// bl 0x82e6a590
	sub_82E6A590(ctx, base);
loc_82E77C20:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_82E8A820) {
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
	// lwz r11,4(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 4);
	// lwz r10,16(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 16);
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm. r10,r11,0,23,23
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x100;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e8a854
	if (cr0.eq) goto loc_82E8A854;
	// li r4,1
	ctx.r4.s64 = 1;
loc_82E8A84C:
	// bl 0x82e4eb20
	sub_82E4EB20(ctx, base);
	// b 0x82e8a934
	goto loc_82E8A934;
loc_82E8A854:
	// rlwinm. r10,r11,0,22,22
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e8a86c
	if (cr0.eq) goto loc_82E8A86C;
	// rlwinm. r9,r11,0,24,24
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82e8a86c
	if (cr0.eq) goto loc_82E8A86C;
	// li r4,9
	ctx.r4.s64 = 9;
	// b 0x82e8a84c
	goto loc_82E8A84C;
loc_82E8A86C:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e8a87c
	if (cr6.eq) goto loc_82E8A87C;
	// li r4,2
	ctx.r4.s64 = 2;
	// b 0x82e8a84c
	goto loc_82E8A84C;
loc_82E8A87C:
	// rlwinm. r10,r11,0,27,27
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e8a88c
	if (cr0.eq) goto loc_82E8A88C;
	// li r4,3
	ctx.r4.s64 = 3;
	// b 0x82e8a84c
	goto loc_82E8A84C;
loc_82E8A88C:
	// andi. r10,r11,8224
	ctx.r10.u64 = r11.u64 & 8224;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// cmplwi cr6,r10,8224
	cr6.compare<uint32_t>(ctx.r10.u32, 8224, xer);
	// bne cr6,0x82e8a8a0
	if (!cr6.eq) goto loc_82E8A8A0;
	// li r4,5
	ctx.r4.s64 = 5;
	// b 0x82e8a84c
	goto loc_82E8A84C;
loc_82E8A8A0:
	// lis r10,4
	ctx.r10.s64 = 262144;
	// rlwinm r9,r11,0,13,26
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x7FFE0;
	// ori r10,r10,32
	ctx.r10.u64 = ctx.r10.u64 | 32;
	// rlwinm r9,r9,0,26,13
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFFFFFC003F;
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// bne cr6,0x82e8a8c0
	if (!cr6.eq) goto loc_82E8A8C0;
	// li r4,6
	ctx.r4.s64 = 6;
	// b 0x82e8a84c
	goto loc_82E8A84C;
loc_82E8A8C0:
	// rlwinm. r10,r11,0,26,26
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e8a8d0
	if (cr0.eq) goto loc_82E8A8D0;
	// li r4,4
	ctx.r4.s64 = 4;
	// b 0x82e8a84c
	goto loc_82E8A84C;
loc_82E8A8D0:
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e8a8e8
	if (cr0.eq) goto loc_82E8A8E8;
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e8a8e8
	if (cr0.eq) goto loc_82E8A8E8;
	// li r4,7
	ctx.r4.s64 = 7;
	// b 0x82e8a84c
	goto loc_82E8A84C;
loc_82E8A8E8:
	// rlwinm. r10,r11,0,30,30
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e8a900
	if (cr0.eq) goto loc_82E8A900;
	// rlwinm. r10,r11,0,29,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82e8a900
	if (cr0.eq) goto loc_82E8A900;
	// li r4,8
	ctx.r4.s64 = 8;
	// b 0x82e8a84c
	goto loc_82E8A84C;
loc_82E8A900:
	// rlwinm. r11,r11,0,15,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82e8a92c
	if (cr0.eq) goto loc_82E8A92C;
	// lwz r11,72(r4)
	r11.u64 = REX_LOAD_U32(ctx.r4.u32 + 72);
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// lwz r9,24(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// li r5,4500
	ctx.r5.s64 = 4500;
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r6,r10,9312
	ctx.r6.s64 = ctx.r10.s64 + 9312;
	// lwzx r11,r11,r9
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r9.u32);
	// lwz r4,60(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 60);
	// bl 0x82e6a4d8
	sub_82E6A4D8(ctx, base);
loc_82E8A92C:
	// lis r3,-32768
	ctx.r3.s64 = -2147483648;
	// ori r3,r3,16389
	ctx.r3.u64 = ctx.r3.u64 | 16389;
loc_82E8A934:
	// addi r1,r1,96
	ctx.r1.s64 = ctx.r1.s64 + 96;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_82E97350) {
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
	// not r31,r4
	r31.u64 = ~ctx.r4.u64;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// mr r9,r5
	ctx.r9.u64 = ctx.r5.u64;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// lwz r10,16(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82e97524
	if (cr6.eq) goto loc_82E97524;
	// lwz r8,12(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmpwi cr6,r8,-1
	cr6.compare<int32_t>(ctx.r8.s32, -1, xer);
	// bne cr6,0x82e97524
	if (!cr6.eq) goto loc_82E97524;
	// cmplw cr6,r6,r10
	cr6.compare<uint32_t>(ctx.r6.u32, ctx.r10.u32, xer);
	// bgt cr6,0x82e97524
	if (cr6.gt) goto loc_82E97524;
	// lwz r10,88(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 88);
	// cmpwi cr6,r10,3
	cr6.compare<int32_t>(ctx.r10.s32, 3, xer);
	// bne cr6,0x82e973ac
	if (!cr6.eq) goto loc_82E973AC;
	// not r4,r31
	ctx.r4.u64 = ~r31.u64;
	// bl 0x82e9e9e8
	sub_82E9E9E8(ctx, base);
	// b 0x82e9752c
	goto loc_82E9752C;
loc_82E973AC:
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r10,1
	cr6.compare<int32_t>(ctx.r10.s32, 1, xer);
	// bne cr6,0x82e97524
	if (!cr6.eq) goto loc_82E97524;
	// lwz r10,20(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 20);
	// li r5,4
	ctx.r5.s64 = 4;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bgt cr6,0x82e973d4
	if (cr6.gt) goto loc_82E973D4;
	// mr r5,r10
	ctx.r5.u64 = ctx.r10.u64;
loc_82E973D4:
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// beq cr6,0x82e97490
	if (cr6.eq) goto loc_82E97490;
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x82e97448
	if (cr6.eq) goto loc_82E97448;
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x82e97524
	if (!cr6.eq) goto loc_82E97524;
	// cmplwi cr6,r10,4
	cr6.compare<uint32_t>(ctx.r10.u32, 4, xer);
	// bne cr6,0x82e97404
	if (!cr6.eq) goto loc_82E97404;
	// rlwinm r5,r6,4,0,27
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r4,r9
	ctx.r4.u64 = ctx.r9.u64;
	// bl 0x82a91540
	sub_82A91540(ctx, base);
	// b 0x82e974e8
	goto loc_82E974E8;
loc_82E97404:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e974e8
	if (cr6.eq) goto loc_82E974E8;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E97410:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e97434
	if (cr6.eq) goto loc_82E97434;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// subf r10,r3,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r3.u64;
loc_82E97424:
	// lfsx f0,r10,r11
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + r11.u32);
	f0.f64 = double(temp.f32);
	// stfs f0,0(r11)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r11.u32 + 0, temp.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e97424
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E97424;
loc_82E97434:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r3,r8,r3
	ctx.r3.u64 = ctx.r8.u64 + ctx.r3.u64;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// bne 0x82e97410
	if (!cr0.eq) goto loc_82E97410;
	// b 0x82e974e8
	goto loc_82E974E8;
loc_82E97448:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e974e8
	if (cr6.eq) goto loc_82E974E8;
	// rlwinm r8,r10,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
loc_82E97454:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e9747c
	if (cr6.eq) goto loc_82E9747C;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// subf r10,r3,r9
	ctx.r10.u64 = ctx.r9.u64 - ctx.r3.u64;
loc_82E97468:
	// lfsx f0,r11,r10
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	f0.f64 = double(temp.f32);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfiwx f0,0,r11
	REX_STORE_U32(r11.u32, f0.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e97468
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E97468;
loc_82E9747C:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r3,r8,r3
	ctx.r3.u64 = ctx.r8.u64 + ctx.r3.u64;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// bne 0x82e97454
	if (!cr0.eq) goto loc_82E97454;
	// b 0x82e974e8
	goto loc_82E974E8;
loc_82E97490:
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x82e974e8
	if (cr6.eq) goto loc_82E974E8;
	// lis r11,-32256
	r11.s64 = -2113929216;
	// rlwinm r7,r10,2,0,29
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lfs f0,3844(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 3844);
	f0.f64 = double(temp.f32);
loc_82E974A4:
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82e974d8
	if (cr6.eq) goto loc_82E974D8;
	// mr r11,r3
	r11.u64 = ctx.r3.u64;
	// mtctr r5
	ctr.u64 = ctx.r5.u64;
	// subf r8,r3,r9
	ctx.r8.u64 = ctx.r9.u64 - ctx.r3.u64;
loc_82E974B8:
	// lfsx f13,r11,r8
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + ctx.r8.u32);
	ctx.f13.f64 = double(temp.f32);
	// li r10,1
	ctx.r10.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bne cr6,0x82e974cc
	if (!cr6.eq) goto loc_82E974CC;
	// li r10,0
	ctx.r10.s64 = 0;
loc_82E974CC:
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// addi r11,r11,4
	r11.s64 = r11.s64 + 4;
	// bdnz 0x82e974b8
	--ctr.u64;
	if (ctr.u32 != 0) goto loc_82E974B8;
loc_82E974D8:
	// addic. r6,r6,-1
	xer.ca = ctx.r6.u32 > 0;
	ctx.r6.s64 = ctx.r6.s64 + -1;
	cr0.compare<int32_t>(ctx.r6.s32, 0, xer);
	// add r3,r7,r3
	ctx.r3.u64 = ctx.r7.u64 + ctx.r3.u64;
	// addi r9,r9,16
	ctx.r9.s64 = ctx.r9.s64 + 16;
	// bne 0x82e974a4
	if (!cr0.eq) goto loc_82E974A4;
loc_82E974E8:
	// lwz r11,56(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 56);
	// li r10,0
	ctx.r10.s64 = 0;
	// stw r10,40(r30)
	REX_STORE_U32(r30.u32 + 40, ctx.r10.u32);
	// lwz r10,8(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// stw r11,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, r11.u32);
	// lwz r11,64(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 64);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82e9751c
	if (cr6.eq) goto loc_82E9751C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82e93508
	sub_82E93508(ctx, base);
loc_82E9751C:
	// lwz r3,40(r30)
	ctx.r3.u64 = REX_LOAD_U32(r30.u32 + 40);
	// b 0x82e9752c
	goto loc_82E9752C;
loc_82E97524:
	// lis r3,-30602
	ctx.r3.s64 = -2005532672;
	// ori r3,r3,2156
	ctx.r3.u64 = ctx.r3.u64 | 2156;
loc_82E9752C:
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

DEFINE_REX_FUNC(sub_82EAC588) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
	PPCXERRegister xer{};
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,280(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 280);
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// lwz r21,448(r3)
	r21.u64 = REX_LOAD_U32(ctx.r3.u32 + 448);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// li r31,0
	r31.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eac634
	if (cr6.eq) goto loc_82EAC634;
	// lwz r11,36(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 36);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eac634
	if (!cr6.eq) goto loc_82EAC634;
	// lwz r10,16(r21)
	ctx.r10.u64 = REX_LOAD_U32(r21.u32 + 16);
	// lwz r11,444(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 444);
	// srawi r9,r10,3
	xer.ca = (ctx.r10.s32 < 0) & ((ctx.r10.u32 & 0x7) != 0);
	ctx.r9.s64 = ctx.r10.s32 >> 3;
	// addze r9,r9
	temp.s64 = ctx.r9.s64 + xer.ca;
	xer.ca = temp.u32 < ctx.r9.u32;
	ctx.r9.s64 = temp.s64;
	// lwz r10,24(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 24);
	// add r8,r9,r10
	ctx.r8.u64 = ctx.r9.u64 + ctx.r10.u64;
	// stw r8,24(r11)
	REX_STORE_U32(r11.u32 + 24, ctx.r8.u32);
	// stw r31,16(r21)
	REX_STORE_U32(r21.u32 + 16, r31.u32);
	// lwz r7,444(r3)
	ctx.r7.u64 = REX_LOAD_U32(ctx.r3.u32 + 444);
	// lwz r6,8(r7)
	ctx.r6.u64 = REX_LOAD_U32(ctx.r7.u32 + 8);
	// mtctr r6
	ctr.u64 = ctx.r6.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eac6f8
	if (cr6.eq) goto loc_82EAC6F8;
	// lwz r10,332(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 332);
	// mr r11,r31
	r11.u64 = r31.u64;
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble cr6,0x82eac61c
	if (!cr6.gt) goto loc_82EAC61C;
	// addi r10,r21,16
	ctx.r10.s64 = r21.s64 + 16;
loc_82EAC608:
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stwu r31,4(r10)
	ea = 4 + ctx.r10.u32;
	REX_STORE_U32(ea, r31.u32);
	ctx.r10.u32 = ea;
	// lwz r9,332(r25)
	ctx.r9.u64 = REX_LOAD_U32(r25.u32 + 332);
	// cmpw cr6,r11,r9
	cr6.compare<int32_t>(r11.s32, ctx.r9.s32, xer);
	// blt cr6,0x82eac608
	if (cr6.lt) goto loc_82EAC608;
loc_82EAC61C:
	// lwz r11,280(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 280);
	// stw r11,36(r21)
	REX_STORE_U32(r21.u32 + 36, r11.u32);
	// lwz r10,420(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 420);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne cr6,0x82eac634
	if (!cr6.eq) goto loc_82EAC634;
	// stw r31,8(r21)
	REX_STORE_U32(r21.u32 + 8, r31.u32);
loc_82EAC634:
	// lwz r11,8(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 8);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x82eaca44
	if (!cr6.eq) goto loc_82EACA44;
	// lwz r11,24(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 24);
	// addi r10,r1,80
	ctx.r10.s64 = ctx.r1.s64 + 80;
	// lwz r9,20(r21)
	ctx.r9.u64 = REX_LOAD_U32(r21.u32 + 20);
	// addi r23,r21,20
	r23.s64 = r21.s64 + 20;
	// lwz r8,24(r21)
	ctx.r8.u64 = REX_LOAD_U32(r21.u32 + 24);
	// mr r18,r31
	r18.u64 = r31.u64;
	// lwz r7,28(r21)
	ctx.r7.u64 = REX_LOAD_U32(r21.u32 + 28);
	// lwz r6,32(r21)
	ctx.r6.u64 = REX_LOAD_U32(r21.u32 + 32);
	// lwz r3,0(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r5,360(r25)
	ctx.r5.u64 = REX_LOAD_U32(r25.u32 + 360);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// cmpwi cr6,r5,0
	cr6.compare<int32_t>(ctx.r5.s32, 0, xer);
	// stw r7,8(r10)
	REX_STORE_U32(ctx.r10.u32 + 8, ctx.r7.u32);
	// lwz r4,12(r21)
	ctx.r4.u64 = REX_LOAD_U32(r21.u32 + 12);
	// lwz r5,16(r21)
	ctx.r5.u64 = REX_LOAD_U32(r21.u32 + 16);
	// stw r25,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r25.u32);
	// stw r3,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r3.u32);
	// stw r11,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r11.u32);
	// stw r6,12(r10)
	REX_STORE_U32(ctx.r10.u32 + 12, ctx.r6.u32);
	// ble cr6,0x82eaca00
	if (!cr6.gt) goto loc_82EACA00;
	// lis r11,-32240
	r11.s64 = -2112880640;
	// lis r10,-32240
	ctx.r10.s64 = -2112880640;
	// mr r20,r30
	r20.u64 = r30.u64;
	// addi r22,r25,364
	r22.s64 = r25.s64 + 364;
	// addi r24,r21,112
	r24.s64 = r21.s64 + 112;
	// li r26,1
	r26.s64 = 1;
	// addi r19,r11,11904
	r19.s64 = r11.s64 + 11904;
	// addi r27,r10,14256
	r27.s64 = ctx.r10.s64 + 14256;
loc_82EAC6B8:
	// lwz r29,0(r20)
	r29.u64 = REX_LOAD_U32(r20.u32 + 0);
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// lwz r31,-40(r24)
	r31.u64 = REX_LOAD_U32(r24.u32 + -40);
	// lwz r28,0(r24)
	r28.u64 = REX_LOAD_U32(r24.u32 + 0);
	// bge cr6,0x82eac704
	if (!cr6.lt) goto loc_82EAC704;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eac2f8
	sub_82EAC2F8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eac6f8
	if (cr6.eq) goto loc_82EAC6F8;
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82eac704
	if (!cr6.lt) goto loc_82EAC704;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// b 0x82eac738
	goto loc_82EAC738;
loc_82EAC6F8:
	// li r3,0
	ctx.r3.s64 = 0;
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f40
	return;
loc_82EAC704:
	// addi r11,r5,-8
	r11.s64 = ctx.r5.s64 + -8;
	// sraw r10,r4,r11
	temp.u32 = r11.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r10.s64 = ctx.r4.s32 >> temp.u32;
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r9,r11,36
	ctx.r9.s64 = r11.s64 + 36;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r8,r31
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + r31.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82eac734
	if (cr6.eq) goto loc_82EAC734;
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// subf r5,r10,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r10.u64;
	// lbz r31,1168(r11)
	r31.u64 = REX_LOAD_U8(r11.u32 + 1168);
	// b 0x82eac758
	goto loc_82EAC758;
loc_82EAC734:
	// li r7,9
	ctx.r7.s64 = 9;
loc_82EAC738:
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eac460
	sub_82EAC460(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82eac6f8
	if (cr6.lt) goto loc_82EAC6F8;
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
loc_82EAC758:
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x82eac7b4
	if (cr6.eq) goto loc_82EAC7B4;
	// cmpw cr6,r5,r31
	cr6.compare<int32_t>(ctx.r5.s32, r31.s32, xer);
	// bge cr6,0x82eac784
	if (!cr6.lt) goto loc_82EAC784;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eac2f8
	sub_82EAC2F8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eac6f8
	if (cr6.eq) goto loc_82EAC6F8;
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
loc_82EAC784:
	// subf r5,r31,r5
	ctx.r5.u64 = ctx.r5.u64 - r31.u64;
	// slw r10,r26,r31
	ctx.r10.u64 = r31.u8 & 0x20 ? 0 : (r26.u32 << (r31.u8 & 0x3F));
	// rlwinm r11,r31,2,0,29
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r10,r10,-1
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// sraw r9,r4,r5
	temp.u32 = ctx.r5.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r9.s64 = ctx.r4.s32 >> temp.u32;
	// lwzx r8,r11,r27
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + r27.u32);
	// and r31,r10,r9
	r31.u64 = ctx.r10.u64 & ctx.r9.u64;
	// cmpw cr6,r31,r8
	cr6.compare<int32_t>(r31.s32, ctx.r8.s32, xer);
	// bge cr6,0x82eac7b4
	if (!cr6.lt) goto loc_82EAC7B4;
	// addi r10,r27,64
	ctx.r10.s64 = r27.s64 + 64;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// add r31,r11,r31
	r31.u64 = r11.u64 + r31.u64;
loc_82EAC7B4:
	// lwz r11,40(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 40);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82eac7dc
	if (cr6.eq) goto loc_82EAC7DC;
	// lwz r11,0(r22)
	r11.u64 = REX_LOAD_U32(r22.u32 + 0);
	// addi r9,r1,80
	ctx.r9.s64 = ctx.r1.s64 + 80;
	// rlwinm r10,r11,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r10,r9
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r11,r11,r31
	r11.u64 = r11.u64 + r31.u64;
	// stwx r11,r10,r9
	REX_STORE_U32(ctx.r10.u32 + ctx.r9.u32, r11.u32);
	// sth r11,0(r29)
	REX_STORE_U16(r29.u32 + 0, r11.u16);
loc_82EAC7DC:
	// lwz r11,80(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 80);
	// mr r30,r26
	r30.u64 = r26.u64;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82eac908
	if (cr6.eq) goto loc_82EAC908;
loc_82EAC7EC:
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82eac820
	if (!cr6.lt) goto loc_82EAC820;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eac2f8
	sub_82EAC2F8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eac6f8
	if (cr6.eq) goto loc_82EAC6F8;
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82eac820
	if (!cr6.lt) goto loc_82EAC820;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// b 0x82eac854
	goto loc_82EAC854;
loc_82EAC820:
	// addi r11,r5,-8
	r11.s64 = ctx.r5.s64 + -8;
	// sraw r10,r4,r11
	temp.u32 = r11.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r10.s64 = ctx.r4.s32 >> temp.u32;
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r9,r11,36
	ctx.r9.s64 = r11.s64 + 36;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r8,r28
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + r28.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82eac850
	if (cr6.eq) goto loc_82EAC850;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// subf r5,r10,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r10.u64;
	// lbz r3,1168(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 1168);
	// b 0x82eac870
	goto loc_82EAC870;
loc_82EAC850:
	// li r7,9
	ctx.r7.s64 = 9;
loc_82EAC854:
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eac460
	sub_82EAC460(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82eac6f8
	if (cr6.lt) goto loc_82EAC6F8;
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
loc_82EAC870:
	// clrlwi r31,r3,28
	r31.u64 = ctx.r3.u32 & 0xF;
	// srawi r11,r3,4
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xF) != 0);
	r11.s64 = ctx.r3.s32 >> 4;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x82eac8ec
	if (cr6.eq) goto loc_82EAC8EC;
	// add r30,r30,r11
	r30.u64 = r30.u64 + r11.u64;
	// cmpw cr6,r5,r31
	cr6.compare<int32_t>(ctx.r5.s32, r31.s32, xer);
	// bge cr6,0x82eac8a8
	if (!cr6.lt) goto loc_82EAC8A8;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eac2f8
	sub_82EAC2F8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eac6f8
	if (cr6.eq) goto loc_82EAC6F8;
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
loc_82EAC8A8:
	// slw r11,r26,r31
	r11.u64 = r31.u8 & 0x20 ? 0 : (r26.u32 << (r31.u8 & 0x3F));
	// subf r5,r31,r5
	ctx.r5.u64 = ctx.r5.u64 - r31.u64;
	// rlwinm r10,r31,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 2) & 0xFFFFFFFC;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// sraw r9,r4,r5
	temp.u32 = ctx.r5.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r9.s64 = ctx.r4.s32 >> temp.u32;
	// lwzx r8,r10,r27
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r27.u32);
	// and r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	// cmpw cr6,r11,r8
	cr6.compare<int32_t>(r11.s32, ctx.r8.s32, xer);
	// bge cr6,0x82eac8d8
	if (!cr6.lt) goto loc_82EAC8D8;
	// addi r9,r27,64
	ctx.r9.s64 = r27.s64 + 64;
	// lwzx r10,r10,r9
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r9.u32);
	// add r11,r10,r11
	r11.u64 = ctx.r10.u64 + r11.u64;
loc_82EAC8D8:
	// rlwinm r10,r30,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r8,r10,r19
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + r19.u32);
	// rlwinm r7,r8,1,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 1) & 0xFFFFFFFE;
	// sthx r11,r7,r29
	REX_STORE_U16(ctx.r7.u32 + r29.u32, r11.u16);
	// b 0x82eac8f8
	goto loc_82EAC8F8;
loc_82EAC8EC:
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, xer);
	// bne cr6,0x82eac9e4
	if (!cr6.eq) goto loc_82EAC9E4;
	// addi r30,r30,15
	r30.s64 = r30.s64 + 15;
loc_82EAC8F8:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,64
	cr6.compare<int32_t>(r30.s32, 64, xer);
	// blt cr6,0x82eac7ec
	if (cr6.lt) goto loc_82EAC7EC;
	// b 0x82eac9e4
	goto loc_82EAC9E4;
loc_82EAC908:
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82eac93c
	if (!cr6.lt) goto loc_82EAC93C;
	// li r6,0
	ctx.r6.s64 = 0;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eac2f8
	sub_82EAC2F8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eac6f8
	if (cr6.eq) goto loc_82EAC6F8;
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bge cr6,0x82eac93c
	if (!cr6.lt) goto loc_82EAC93C;
	// mr r7,r26
	ctx.r7.u64 = r26.u64;
	// b 0x82eac970
	goto loc_82EAC970;
loc_82EAC93C:
	// addi r11,r5,-8
	r11.s64 = ctx.r5.s64 + -8;
	// sraw r10,r4,r11
	temp.u32 = r11.u32 & 0x3F;
	if (temp.u32 > 0x1F) temp.u32 = 0x1F;
	xer.ca = (ctx.r4.s32 < 0) & (((ctx.r4.s32 >> temp.u32) << temp.u32) != ctx.r4.s32);
	ctx.r10.s64 = ctx.r4.s32 >> temp.u32;
	// clrlwi r11,r10,24
	r11.u64 = ctx.r10.u32 & 0xFF;
	// addi r9,r11,36
	ctx.r9.s64 = r11.s64 + 36;
	// rlwinm r8,r9,2,0,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r8,r28
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + r28.u32);
	// cmpwi cr6,r10,0
	cr6.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq cr6,0x82eac96c
	if (cr6.eq) goto loc_82EAC96C;
	// add r11,r11,r28
	r11.u64 = r11.u64 + r28.u64;
	// subf r5,r10,r5
	ctx.r5.u64 = ctx.r5.u64 - ctx.r10.u64;
	// lbz r3,1168(r11)
	ctx.r3.u64 = REX_LOAD_U8(r11.u32 + 1168);
	// b 0x82eac98c
	goto loc_82EAC98C;
loc_82EAC96C:
	// li r7,9
	ctx.r7.s64 = 9;
loc_82EAC970:
	// mr r6,r28
	ctx.r6.u64 = r28.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eac460
	sub_82EAC460(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82eac6f8
	if (cr6.lt) goto loc_82EAC6F8;
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
loc_82EAC98C:
	// clrlwi r31,r3,28
	r31.u64 = ctx.r3.u32 & 0xF;
	// srawi r11,r3,4
	xer.ca = (ctx.r3.s32 < 0) & ((ctx.r3.u32 & 0xF) != 0);
	r11.s64 = ctx.r3.s32 >> 4;
	// cmpwi cr6,r31,0
	cr6.compare<int32_t>(r31.s32, 0, xer);
	// beq cr6,0x82eac9cc
	if (cr6.eq) goto loc_82EAC9CC;
	// add r30,r30,r11
	r30.u64 = r30.u64 + r11.u64;
	// cmpw cr6,r5,r31
	cr6.compare<int32_t>(ctx.r5.s32, r31.s32, xer);
	// bge cr6,0x82eac9c4
	if (!cr6.lt) goto loc_82EAC9C4;
	// mr r6,r31
	ctx.r6.u64 = r31.u64;
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eac2f8
	sub_82EAC2F8(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x82eac6f8
	if (cr6.eq) goto loc_82EAC6F8;
	// lwz r4,104(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 104);
	// lwz r5,108(r1)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r1.u32 + 108);
loc_82EAC9C4:
	// subf r5,r31,r5
	ctx.r5.u64 = ctx.r5.u64 - r31.u64;
	// b 0x82eac9d8
	goto loc_82EAC9D8;
loc_82EAC9CC:
	// cmpwi cr6,r11,15
	cr6.compare<int32_t>(r11.s32, 15, xer);
	// bne cr6,0x82eac9e4
	if (!cr6.eq) goto loc_82EAC9E4;
	// addi r30,r30,15
	r30.s64 = r30.s64 + 15;
loc_82EAC9D8:
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
	// cmpwi cr6,r30,64
	cr6.compare<int32_t>(r30.s32, 64, xer);
	// blt cr6,0x82eac908
	if (cr6.lt) goto loc_82EAC908;
loc_82EAC9E4:
	// lwz r11,360(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 360);
	// addi r18,r18,1
	r18.s64 = r18.s64 + 1;
	// addi r20,r20,4
	r20.s64 = r20.s64 + 4;
	// addi r24,r24,4
	r24.s64 = r24.s64 + 4;
	// addi r22,r22,4
	r22.s64 = r22.s64 + 4;
	// cmpw cr6,r18,r11
	cr6.compare<int32_t>(r18.s32, r11.s32, xer);
	// blt cr6,0x82eac6b8
	if (cr6.lt) goto loc_82EAC6B8;
loc_82EACA00:
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// lwz r10,24(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 24);
	// lwz r9,96(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 96);
	// lwz r8,100(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 100);
	// lwz r7,0(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwz r6,4(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwz r3,8(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 8);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// lwz r10,24(r25)
	ctx.r10.u64 = REX_LOAD_U32(r25.u32 + 24);
	// stw r8,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r8.u32);
	// stw r4,12(r21)
	REX_STORE_U32(r21.u32 + 12, ctx.r4.u32);
	// stw r5,16(r21)
	REX_STORE_U32(r21.u32 + 16, ctx.r5.u32);
	// stw r7,0(r23)
	REX_STORE_U32(r23.u32 + 0, ctx.r7.u32);
	// stw r6,4(r23)
	REX_STORE_U32(r23.u32 + 4, ctx.r6.u32);
	// stw r3,8(r23)
	REX_STORE_U32(r23.u32 + 8, ctx.r3.u32);
	// stw r11,12(r23)
	REX_STORE_U32(r23.u32 + 12, r11.u32);
loc_82EACA44:
	// lwz r11,36(r21)
	r11.u64 = REX_LOAD_U32(r21.u32 + 36);
	// li r3,1
	ctx.r3.s64 = 1;
	// addi r11,r11,-1
	r11.s64 = r11.s64 + -1;
	// stw r11,36(r21)
	REX_STORE_U32(r21.u32 + 36, r11.u32);
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_82EEBD70) {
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
	// stwu r1,-240(r1)
	ea = -240 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,40(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 40);
	// li r21,0
	r21.s64 = 0;
	// mr r24,r3
	r24.u64 = ctx.r3.u64;
	// li r20,1
	r20.s64 = 1;
	// rlwinm. r11,r11,0,29,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x4;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r23,r21
	r23.u64 = r21.u64;
	// mr r22,r21
	r22.u64 = r21.u64;
	// beq 0x82eebf44
	if (cr0.eq) goto loc_82EEBF44;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eebf44
	if (!cr0.eq) goto loc_82EEBF44;
	// mr r29,r11
	r29.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eebf44
	if (cr0.eq) goto loc_82EEBF44;
loc_82EEBDB4:
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eebf28
	if (!cr0.eq) goto loc_82EEBF28;
	// lwz r11,24(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 24);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r30,r11,-40
	xer.ca = r11.u32 > 39;
	r30.s64 = r11.s64 + -40;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x82eebf28
	if (cr0.eq) goto loc_82EEBF28;
	// lwz r31,8(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r4,r31,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r4,86
	cr6.compare<uint32_t>(ctx.r4.u32, 86, xer);
	// beq cr6,0x82eebe0c
	if (cr6.eq) goto loc_82EEBE0C;
	// cmplwi cr6,r4,87
	cr6.compare<uint32_t>(ctx.r4.u32, 87, xer);
	// beq cr6,0x82eebe0c
	if (cr6.eq) goto loc_82EEBE0C;
	// cmplwi cr6,r4,89
	cr6.compare<uint32_t>(ctx.r4.u32, 89, xer);
	// beq cr6,0x82eebe0c
	if (cr6.eq) goto loc_82EEBE0C;
	// cmplwi cr6,r4,90
	cr6.compare<uint32_t>(ctx.r4.u32, 90, xer);
	// beq cr6,0x82eebe0c
	if (cr6.eq) goto loc_82EEBE0C;
	// cmplwi cr6,r4,84
	cr6.compare<uint32_t>(ctx.r4.u32, 84, xer);
	// beq cr6,0x82eebe0c
	if (cr6.eq) goto loc_82EEBE0C;
	// cmplwi cr6,r4,85
	cr6.compare<uint32_t>(ctx.r4.u32, 85, xer);
	// mr r11,r21
	r11.u64 = r21.u64;
	// bne cr6,0x82eebe10
	if (!cr6.eq) goto loc_82EEBE10;
loc_82EEBE0C:
	// mr r11,r20
	r11.u64 = r20.u64;
loc_82EEBE10:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eebf28
	if (cr0.eq) goto loc_82EEBF28;
	// rlwinm r6,r31,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 18) & 0x7;
	// rlwinm r5,r31,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 13) & 0x7;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82ee2ac0
	sub_82EE2AC0(ctx, base);
	// addi r11,r30,-16
	r11.s64 = r30.s64 + -16;
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// clrlwi. r9,r10,30
	ctx.r9.u64 = ctx.r10.u32 & 0x3;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82eebf28
	if (!cr0.eq) goto loc_82EEBF28;
	// rlwinm r5,r10,30,28,31
	ctx.r5.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 30) & 0xF;
	// cmpwi cr6,r5,9
	cr6.compare<int32_t>(ctx.r5.s32, 9, xer);
	// beq cr6,0x82eebe50
	if (cr6.eq) goto loc_82EEBE50;
	// cmpwi cr6,r5,8
	cr6.compare<int32_t>(ctx.r5.s32, 8, xer);
	// bne cr6,0x82eebf28
	if (!cr6.eq) goto loc_82EEBF28;
loc_82EEBE50:
	// lwz r10,12(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 12);
loc_82EEBE54:
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x82eebe74
	if (cr6.eq) goto loc_82EEBE74;
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r9,0(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r8,r9
	cr6.compare<uint32_t>(ctx.r8.u32, ctx.r9.u32, xer);
	// bne cr6,0x82eebe78
	if (!cr6.eq) goto loc_82EEBE78;
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// b 0x82eebe54
	goto loc_82EEBE54;
loc_82EEBE74:
	// mr r8,r21
	ctx.r8.u64 = r21.u64;
loc_82EEBE78:
	// lwz r9,12(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 12);
	// mr r7,r8
	ctx.r7.u64 = ctx.r8.u64;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r4,r9,0,30,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// mr r10,r6
	ctx.r10.u64 = ctx.r6.u64;
	// beq 0x82eebe98
	if (cr0.eq) goto loc_82EEBE98;
	// mr r7,r6
	ctx.r7.u64 = ctx.r6.u64;
	// mr r10,r8
	ctx.r10.u64 = ctx.r8.u64;
loc_82EEBE98:
	// rlwinm r9,r9,30,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 30) & 0x1;
	// cmpwi cr6,r5,9
	cr6.compare<int32_t>(ctx.r5.s32, 9, xer);
	// bne cr6,0x82eebeb0
	if (!cr6.eq) goto loc_82EEBEB0;
	// clrlwi r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	// cntlzw r9,r9
	ctx.r9.u64 = ctx.r9.u32 == 0 ? 32 : __builtin_clz(ctx.r9.u32);
	// rlwinm r9,r9,27,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x1;
loc_82EEBEB0:
	// clrlwi. r9,r9,24
	ctx.r9.u64 = ctx.r9.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// bne 0x82eebebc
	if (!cr0.eq) goto loc_82EEBEBC;
	// mr r10,r7
	ctx.r10.u64 = ctx.r7.u64;
loc_82EEBEBC:
	// cmplw cr6,r10,r6
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r6.u32, xer);
	// beq cr6,0x82eebee4
	if (cr6.eq) goto loc_82EEBEE4;
	// not r10,r31
	ctx.r10.u64 = ~r31.u64;
	// rlwimi r10,r31,0,14,12
	ctx.r10.u64 = (__builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF) | (ctx.r10.u64 & 0x40000);
	// stw r10,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r10.u32);
	// lwz r10,12(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 12);
	// not r9,r10
	ctx.r9.u64 = ~ctx.r10.u64;
	// rlwimi r9,r10,0,31,29
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFFFFFD) | (ctx.r9.u64 & 0x2);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// stw r9,12(r11)
	REX_STORE_U32(r11.u32 + 12, ctx.r9.u32);
loc_82EEBEE4:
	// lwz r11,76(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 76);
	// rlwinm. r10,r11,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eebf28
	if (cr0.eq) goto loc_82EEBF28;
	// lwz r10,8(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 8);
	// rlwinm r11,r11,9,24,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 9) & 0xFF;
	// rlwinm r10,r10,14,18,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 14) & 0x3FFF;
	// xor r11,r11,r10
	r11.u64 = r11.u64 ^ ctx.r10.u64;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eebf28
	if (cr0.eq) goto loc_82EEBF28;
	// lwz r11,44(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 44);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// lwz r3,12(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 12);
	// bl 0x82fa2700
	sub_82FA2700(ctx, base);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// not r10,r11
	ctx.r10.u64 = ~r11.u64;
	// rlwimi r10,r11,0,14,12
	ctx.r10.u64 = (__builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF) | (ctx.r10.u64 & 0x40000);
	// stw r10,8(r30)
	REX_STORE_U32(r30.u32 + 8, ctx.r10.u32);
loc_82EEBF28:
	// rlwinm r11,r29,0,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eebf44
	if (!cr0.eq) goto loc_82EEBF44;
	// mr r29,r11
	r29.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eebdb4
	if (!cr6.eq) goto loc_82EEBDB4;
loc_82EEBF44:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// mr r25,r21
	r25.u64 = r21.u64;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec908
	if (!cr0.eq) goto loc_82EEC908;
	// mr r26,r11
	r26.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eec908
	if (cr0.eq) goto loc_82EEC908;
loc_82EEBF60:
	// lwz r11,28(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 28);
	// addi r30,r26,24
	r30.s64 = r26.s64 + 24;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eebf8c
	if (!cr0.eq) goto loc_82EEBF8C;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eebf8c
	if (cr0.eq) goto loc_82EEBF8C;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,16128
	cr6.compare<uint32_t>(r11.u32, 16128, xer);
	// beq cr6,0x82eebfdc
	if (cr6.eq) goto loc_82EEBFDC;
loc_82EEBF8C:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,126
	ctx.r6.s64 = 126;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// addi r11,r30,4
	r11.s64 = r30.s64 + 4;
	// rlwinm r10,r3,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 4);
	// ori r8,r11,1
	ctx.r8.u64 = r11.u64 | 1;
	// addi r11,r10,36
	r11.s64 = ctx.r10.s64 + 36;
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// addi r7,r11,-36
	ctx.r7.s64 = r11.s64 + -36;
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 4);
	// rlwinm r9,r9,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r10,36(r9)
	REX_STORE_U32(ctx.r9.u32 + 36, ctx.r10.u32);
	// stw r8,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r8.u32);
	// stw r7,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r7.u32);
loc_82EEBFDC:
	// lwz r11,68(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 68);
	// rlwinm. r11,r11,0,0,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec110
	if (cr0.eq) goto loc_82EEC110;
	// lwz r11,12(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eec004
	if (cr6.eq) goto loc_82EEC004;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r11,r20
	r11.u64 = r20.u64;
	// bne cr6,0x82eec008
	if (!cr6.eq) goto loc_82EEC008;
loc_82EEC004:
	// mr r11,r21
	r11.u64 = r21.u64;
loc_82EEC008:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eec110
	if (!cr0.eq) goto loc_82EEC110;
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// oris r11,r11,1
	r11.u64 = r11.u64 | 65536;
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eec164
	if (!cr0.eq) goto loc_82EEC164;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// b 0x82eec090
	goto loc_82EEC090;
loc_82EEC030:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r11,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,14976
	cr6.compare<uint32_t>(ctx.r10.u32, 14976, xer);
	// bne cr6,0x82eec080
	if (!cr6.eq) goto loc_82EEC080;
	// rlwinm. r11,r11,15,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 15) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec080
	if (cr0.eq) goto loc_82EEC080;
	// li r6,0
	ctx.r6.s64 = 0;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,117
	ctx.r4.s64 = 117;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82ee2ac0
	sub_82EE2AC0(ctx, base);
	// addi r11,r31,-16
	r11.s64 = r31.s64 + -16;
	// add r11,r3,r11
	r11.u64 = ctx.r3.u64 + r11.u64;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// clrlwi r10,r10,29
	ctx.r10.u64 = ctx.r10.u32 & 0x7;
	// cmplwi cr6,r10,7
	cr6.compare<uint32_t>(ctx.r10.u32, 7, xer);
	// bne cr6,0x82eec080
	if (!cr6.eq) goto loc_82EEC080;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmpwi cr6,r11,2
	cr6.compare<int32_t>(r11.s32, 2, xer);
	// beq cr6,0x82eec0a0
	if (cr6.eq) goto loc_82EEC0A0;
loc_82EEC080:
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec164
	if (!cr0.eq) goto loc_82EEC164;
loc_82EEC090:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r31,r11,-40
	xer.ca = r11.u32 > 39;
	r31.s64 = r11.s64 + -40;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82eec030
	if (!cr0.eq) goto loc_82EEC030;
	// b 0x82eec164
	goto loc_82EEC164;
loc_82EEC0A0:
	// lwz r11,12(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eec0b4
	if (!cr6.eq) goto loc_82EEC0B4;
	// mr r11,r21
	r11.u64 = r21.u64;
	// b 0x82eec0b8
	goto loc_82EEC0B8;
loc_82EEC0B4:
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82EEC0B8:
	// lwz r10,68(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 68);
	// not r10,r10
	ctx.r10.u64 = ~ctx.r10.u64;
	// rlwinm. r10,r10,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec9d0
	if (!cr0.eq) goto loc_82EEC9D0;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec164
	if (!cr0.eq) goto loc_82EEC164;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eec164
	if (cr0.eq) goto loc_82EEC164;
loc_82EEC0DC:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm. r9,r10,15,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 15) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82eec0f4
	if (cr0.eq) goto loc_82EEC0F4;
	// lwz r9,8(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwimi r9,r10,0,14,12
	ctx.r9.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFFFFBFFFF) | (ctx.r9.u64 & 0x40000);
	// stw r9,8(r11)
	REX_STORE_U32(r11.u32 + 8, ctx.r9.u32);
loc_82EEC0F4:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec164
	if (!cr0.eq) goto loc_82EEC164;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eec0dc
	if (!cr6.eq) goto loc_82EEC0DC;
	// b 0x82eec164
	goto loc_82EEC164;
loc_82EEC110:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r10,r11
	r11.u64 = ctx.r10.u64 & r11.u64;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// beq cr6,0x82eec158
	if (cr6.eq) goto loc_82EEC158;
	// lwz r11,76(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 76);
	// rlwinm. r10,r11,0,10,10
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec158
	if (!cr0.eq) goto loc_82EEC158;
	// rlwinm. r11,r11,0,3,3
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x10000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec164
	if (cr0.eq) goto loc_82EEC164;
	// lwz r11,56(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 56);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eec164
	if (cr6.eq) goto loc_82EEC164;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm. r11,r11,0,19,19
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x1000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec164
	if (cr0.eq) goto loc_82EEC164;
loc_82EEC158:
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// oris r11,r11,1
	r11.u64 = r11.u64 | 65536;
	// stw r11,20(r3)
	REX_STORE_U32(ctx.r3.u32 + 20, r11.u32);
loc_82EEC164:
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// mr r27,r21
	r27.u64 = r21.u64;
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eec75c
	if (!cr0.eq) goto loc_82EEC75C;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r29,r11,-40
	xer.ca = r11.u32 > 39;
	r29.s64 = r11.s64 + -40;
	cr0.compare<int32_t>(r29.s32, 0, xer);
	// beq 0x82eec75c
	if (cr0.eq) goto loc_82EEC75C;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm r10,r11,25,25,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r10,86
	cr6.compare<uint32_t>(ctx.r10.u32, 86, xer);
	// beq cr6,0x82eec1c0
	if (cr6.eq) goto loc_82EEC1C0;
	// cmplwi cr6,r10,87
	cr6.compare<uint32_t>(ctx.r10.u32, 87, xer);
	// beq cr6,0x82eec1c0
	if (cr6.eq) goto loc_82EEC1C0;
	// cmplwi cr6,r10,89
	cr6.compare<uint32_t>(ctx.r10.u32, 89, xer);
	// beq cr6,0x82eec1c0
	if (cr6.eq) goto loc_82EEC1C0;
	// cmplwi cr6,r10,90
	cr6.compare<uint32_t>(ctx.r10.u32, 90, xer);
	// beq cr6,0x82eec1c0
	if (cr6.eq) goto loc_82EEC1C0;
	// cmplwi cr6,r10,84
	cr6.compare<uint32_t>(ctx.r10.u32, 84, xer);
	// beq cr6,0x82eec1c0
	if (cr6.eq) goto loc_82EEC1C0;
	// cmplwi cr6,r10,85
	cr6.compare<uint32_t>(ctx.r10.u32, 85, xer);
	// mr r11,r21
	r11.u64 = r21.u64;
	// bne cr6,0x82eec1c4
	if (!cr6.eq) goto loc_82EEC1C4;
loc_82EEC1C0:
	// mr r11,r20
	r11.u64 = r20.u64;
loc_82EEC1C4:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec5d0
	if (cr0.eq) goto loc_82EEC5D0;
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// bl 0x82ee2ac0
	sub_82EE2AC0(ctx, base);
	// addi r11,r29,-16
	r11.s64 = r29.s64 + -16;
	// add r30,r3,r11
	r30.u64 = ctx.r3.u64 + r11.u64;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// clrlwi. r11,r11,30
	r11.u64 = r11.u32 & 0x3;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eec75c
	if (!cr0.eq) goto loc_82EEC75C;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x82ee2e18
	sub_82EE2E18(ctx, base);
	// cmpwi cr6,r3,4
	cr6.compare<int32_t>(ctx.r3.s32, 4, xer);
	// bne cr6,0x82eec218
	if (!cr6.eq) goto loc_82EEC218;
	// lwz r11,76(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 76);
	// oris r11,r11,1024
	r11.u64 = r11.u64 | 67108864;
	// stw r11,76(r26)
	REX_STORE_U32(r26.u32 + 76, r11.u32);
loc_82EEC218:
	// lwz r11,48(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 48);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r27,0(r30)
	r27.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm. r11,r11,6,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 6) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eec258
	if (!cr0.eq) goto loc_82EEC258;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82eeb970
	sub_82EEB970(ctx, base);
	// ori r11,r3,1
	r11.u64 = ctx.r3.u64 | 1;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,8(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,10752
	cr6.compare<uint32_t>(r11.u32, 10752, xer);
	// bne cr6,0x82eec75c
	if (!cr6.eq) goto loc_82EEC75C;
	// rlwinm r11,r26,0,0,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// b 0x82eec744
	goto loc_82EEC744;
loc_82EEC258:
	// addi r6,r1,84
	ctx.r6.s64 = ctx.r1.s64 + 84;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x82eeb2e8
	sub_82EEB2E8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec2e0
	if (cr0.eq) goto loc_82EEC2E0;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fac148
	sub_82FAC148(ctx, base);
	// lwz r31,84(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82eec75c
	if (cr6.eq) goto loc_82EEC75C;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r11,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,15360
	cr6.compare<uint32_t>(ctx.r10.u32, 15360, xer);
	// bne cr6,0x82eec2a8
	if (!cr6.eq) goto loc_82EEC2A8;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// b 0x82eec718
	goto loc_82EEC718;
loc_82EEC2A8:
	// rlwinm. r11,r11,7,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eec75c
	if (!cr0.eq) goto loc_82EEC75C;
	// lwz r5,96(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 96);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82eec2cc
	if (cr6.eq) goto loc_82EEC2CC;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef70d0
	sub_82EF70D0(ctx, base);
loc_82EEC2CC:
	// stw r31,96(r26)
	REX_STORE_U32(r26.u32 + 96, r31.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// oris r11,r11,512
	r11.u64 = r11.u64 | 33554432;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x82eec75c
	goto loc_82EEC75C;
loc_82EEC2E0:
	// lwz r11,44(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 44);
	// lwz r31,84(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// ori r11,r11,8192
	r11.u64 = r11.u64 | 8192;
	// stw r11,44(r24)
	REX_STORE_U32(r24.u32 + 44, r11.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r11,r11,25,25,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,21
	cr6.compare<uint32_t>(r11.u32, 21, xer);
	// blt cr6,0x82eec30c
	if (cr6.lt) goto loc_82EEC30C;
	// cmplwi cr6,r11,24
	cr6.compare<uint32_t>(r11.u32, 24, xer);
	// mr r11,r20
	r11.u64 = r20.u64;
	// ble cr6,0x82eec310
	if (!cr6.gt) goto loc_82EEC310;
loc_82EEC30C:
	// mr r11,r21
	r11.u64 = r21.u64;
loc_82EEC310:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bne 0x82eec4c4
	if (!cr0.eq) goto loc_82EEC4C4;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// bl 0x82eeb970
	sub_82EEB970(ctx, base);
	// ori r11,r3,1
	r11.u64 = ctx.r3.u64 | 1;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// lwz r11,76(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 76);
	// rlwinm. r11,r11,10,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec75c
	if (cr0.eq) goto loc_82EEC75C;
	// lwz r11,112(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 112);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eec374
	if (cr0.eq) goto loc_82EEC374;
	// b 0x82eec358
	goto loc_82EEC358;
loc_82EEC34C:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eec364
	if (cr0.eq) goto loc_82EEC364;
loc_82EEC358:
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eec34c
	if (!cr6.eq) goto loc_82EEC34C;
loc_82EEC364:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec358
	if (!cr0.eq) goto loc_82EEC358;
	// stw r11,112(r27)
	REX_STORE_U32(r27.u32 + 112, r11.u32);
loc_82EEC374:
	// lwz r11,112(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 112);
	// cmplw cr6,r11,r26
	cr6.compare<uint32_t>(r11.u32, r26.u32, xer);
	// bne cr6,0x82eec75c
	if (!cr6.eq) goto loc_82EEC75C;
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// mr r30,r20
	r30.u64 = r20.u64;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec414
	if (!cr0.eq) goto loc_82EEC414;
	// rlwinm. r11,r11,0,30,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x2;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec410
	if (cr0.eq) goto loc_82EEC410;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fac148
	sub_82FAC148(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r10,r11,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,15360
	cr6.compare<uint32_t>(ctx.r10.u32, 15360, xer);
	// bne cr6,0x82eec3d8
	if (!cr6.eq) goto loc_82EEC3D8;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fac148
	sub_82FAC148(ctx, base);
	// stw r21,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r21.u32);
	// b 0x82eec414
	goto loc_82EEC414;
loc_82EEC3D8:
	// rlwinm. r11,r11,7,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 7) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eec414
	if (!cr0.eq) goto loc_82EEC414;
	// lwz r5,96(r26)
	ctx.r5.u64 = REX_LOAD_U32(r26.u32 + 96);
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x82eec3fc
	if (cr6.eq) goto loc_82EEC3FC;
	// mr r6,r24
	ctx.r6.u64 = r24.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef70d0
	sub_82EF70D0(ctx, base);
loc_82EEC3FC:
	// stw r31,96(r26)
	REX_STORE_U32(r26.u32 + 96, r31.u32);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// oris r11,r11,512
	r11.u64 = r11.u64 | 33554432;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// b 0x82eec414
	goto loc_82EEC414;
loc_82EEC410:
	// mr r30,r21
	r30.u64 = r21.u64;
loc_82EEC414:
	// clrlwi. r11,r30,24
	r11.u64 = r30.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec75c
	if (cr0.eq) goto loc_82EEC75C;
	// rlwinm r11,r27,0,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eec434
	if (cr0.eq) goto loc_82EEC434;
	// mr r30,r21
	r30.u64 = r21.u64;
	// b 0x82eec43c
	goto loc_82EEC43C;
loc_82EEC434:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r30,r11,-4
	r30.s64 = r11.s64 + -4;
loc_82EEC43C:
	// cmplw cr6,r30,r26
	cr6.compare<uint32_t>(r30.u32, r26.u32, xer);
	// beq cr6,0x82eec75c
	if (cr6.eq) goto loc_82EEC75C;
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,90
	ctx.r6.s64 = 90;
	// addi r5,r30,24
	ctx.r5.s64 = r30.s64 + 24;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// oris r11,r11,2
	r11.u64 = r11.u64 | 131072;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// lwz r10,76(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 76);
	// rlwinm r10,r10,9,24,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0xFF;
	// rlwimi r11,r10,18,13,13
	r11.u64 = (__builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 18) & 0x40000) | (r11.u64 & 0xFFFFFFFFFFFBFFFF);
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 18) & 0x7;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// bl 0x82ee2ac0
	sub_82EE2AC0(ctx, base);
	// lwz r11,12(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 12);
	// addi r10,r31,-16
	ctx.r10.s64 = r31.s64 + -16;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// add r31,r3,r10
	r31.u64 = ctx.r3.u64 + ctx.r10.u64;
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// beq cr6,0x82eec4b0
	if (cr6.eq) goto loc_82EEC4B0;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82EEC4B0:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb970
	sub_82EEB970(ctx, base);
	// ori r11,r3,1
	r11.u64 = ctx.r3.u64 | 1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x82eec75c
	goto loc_82EEC75C;
loc_82EEC4C4:
	// stw r21,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r21.u32);
	// addi r6,r1,88
	ctx.r6.s64 = ctx.r1.s64 + 88;
	// stw r21,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r21.u32);
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82ef64a8
	sub_82EF64A8(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r4,88(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eec508
	if (!cr6.eq) goto loc_82EEC508;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// bne cr6,0x82eec508
	if (!cr6.eq) goto loc_82EEC508;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb970
	sub_82EEB970(ctx, base);
	// ori r11,r3,1
	r11.u64 = ctx.r3.u64 | 1;
	// b 0x82eec5c8
	goto loc_82EEC5C8;
loc_82EEC508:
	// mr r31,r21
	r31.u64 = r21.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x82eec524
	if (cr6.eq) goto loc_82EEC524;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeba18
	sub_82EEBA18(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82EEC524:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eec5c4
	if (cr6.eq) goto loc_82EEC5C4;
	// mr r4,r11
	ctx.r4.u64 = r11.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeba18
	sub_82EEBA18(ctx, base);
	// ori r11,r3,1
	r11.u64 = ctx.r3.u64 | 1;
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// li r8,0
	ctx.r8.s64 = 0;
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,90
	ctx.r6.s64 = 90;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r4,28(r10)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r10.u32 + 28);
	// addi r5,r4,24
	ctx.r5.s64 = ctx.r4.s64 + 24;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82eec594
	if (!cr6.eq) goto loc_82EEC594;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// mr r4,r21
	ctx.r4.u64 = r21.u64;
	// lwz r11,28(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 28);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eec588
	if (cr6.eq) goto loc_82EEC588;
	// lwz r4,0(r11)
	ctx.r4.u64 = REX_LOAD_U32(r11.u32 + 0);
loc_82EEC588:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb970
	sub_82EEB970(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
loc_82EEC594:
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// rlwimi r11,r20,17,13,14
	r11.u64 = (__builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 17) & 0x60000) | (r11.u64 & 0xFFFFFFFFFFF9FFFF);
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 18) & 0x7;
	// stw r11,8(r30)
	REX_STORE_U32(r30.u32 + 8, r11.u32);
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// bl 0x82ee2ac0
	sub_82EE2AC0(ctx, base);
	// addi r11,r30,-16
	r11.s64 = r30.s64 + -16;
	// ori r10,r31,1
	ctx.r10.u64 = r31.u64 | 1;
	// stwx r10,r3,r11
	REX_STORE_U32(ctx.r3.u32 + r11.u32, ctx.r10.u32);
	// b 0x82eec75c
	goto loc_82EEC75C;
loc_82EEC5C4:
	// ori r11,r31,1
	r11.u64 = r31.u64 | 1;
loc_82EEC5C8:
	// stw r11,0(r30)
	REX_STORE_U32(r30.u32 + 0, r11.u32);
	// b 0x82eec75c
	goto loc_82EEC75C;
loc_82EEC5D0:
	// cmplwi cr6,r10,83
	cr6.compare<uint32_t>(ctx.r10.u32, 83, xer);
	// bne cr6,0x82eec75c
	if (!cr6.eq) goto loc_82EEC75C;
	// lwz r11,76(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 76);
	// rlwinm. r11,r11,10,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec72c
	if (cr0.eq) goto loc_82EEC72C;
	// lwz r11,112(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 112);
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eec620
	if (cr0.eq) goto loc_82EEC620;
	// b 0x82eec604
	goto loc_82EEC604;
loc_82EEC5F8:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// rlwinm. r10,r10,0,9,9
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x400000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eec610
	if (cr0.eq) goto loc_82EEC610;
loc_82EEC604:
	// lwz r11,80(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 80);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eec5f8
	if (!cr6.eq) goto loc_82EEC5F8;
loc_82EEC610:
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// rlwinm. r10,r10,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec604
	if (!cr0.eq) goto loc_82EEC604;
	// stw r11,112(r26)
	REX_STORE_U32(r26.u32 + 112, r11.u32);
loc_82EEC620:
	// lwz r11,112(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 112);
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eec640
	if (cr6.eq) goto loc_82EEC640;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// mr r11,r20
	r11.u64 = r20.u64;
	// bne cr6,0x82eec644
	if (!cr6.eq) goto loc_82EEC644;
loc_82EEC640:
	// mr r11,r21
	r11.u64 = r21.u64;
loc_82EEC644:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec72c
	if (cr0.eq) goto loc_82EEC72C;
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82eec714
	if (cr6.eq) goto loc_82EEC714;
	// li r8,0
	ctx.r8.s64 = 0;
	// lwz r4,28(r29)
	ctx.r4.u64 = REX_LOAD_U32(r29.u32 + 28);
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,117
	ctx.r6.s64 = 117;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// rlwinm r11,r29,0,0,30
	r11.u64 = __builtin_rotateleft64(r29.u32 | (r29.u64 << 32), 0) & 0xFFFFFFFE;
	// rlwinm r10,r3,0,0,30
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// addi r10,r10,36
	ctx.r10.s64 = ctx.r10.s64 + 36;
	// addi r7,r11,-36
	ctx.r7.s64 = r11.s64 + -36;
	// addi r5,r10,-36
	ctx.r5.s64 = ctx.r10.s64 + -36;
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mr r8,r29
	ctx.r8.u64 = r29.u64;
	// stw r6,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r6.u32);
	// lwz r6,0(r11)
	ctx.r6.u64 = REX_LOAD_U32(r11.u32 + 0);
	// rlwinm r6,r6,0,0,30
	ctx.r6.u64 = __builtin_rotateleft64(ctx.r6.u32 | (ctx.r6.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r5,0(r6)
	REX_STORE_U32(ctx.r6.u32 + 0, ctx.r5.u32);
	// stw r7,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, ctx.r7.u32);
	// stw r9,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r9.u32);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// oris r11,r11,768
	r11.u64 = r11.u64 | 50331648;
	// stw r11,8(r3)
	REX_STORE_U32(ctx.r3.u32 + 8, r11.u32);
loc_82EEC6BC:
	// lwz r11,0(r8)
	r11.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eec714
	if (cr6.eq) goto loc_82EEC714;
	// lwz r9,16(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 16);
	// lwz r10,0(r9)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r9.u32 + 0);
	// b 0x82eec6dc
	goto loc_82EEC6DC;
loc_82EEC6D4:
	// addi r9,r10,4
	ctx.r9.s64 = ctx.r10.s64 + 4;
	// lwz r10,4(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
loc_82EEC6DC:
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// bne cr6,0x82eec6d4
	if (!cr6.eq) goto loc_82EEC6D4;
	// lwz r7,4(r11)
	ctx.r7.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r11,4
	ctx.r10.s64 = r11.s64 + 4;
	// stw r7,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r7.u32);
	// lwz r9,0(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// stw r9,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r9.u32);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r3,16(r11)
	REX_STORE_U32(r11.u32 + 16, ctx.r3.u32);
	// lwz r9,0(r8)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r8.u32 + 0);
	// cmplw cr6,r9,r11
	cr6.compare<uint32_t>(ctx.r9.u32, r11.u32, xer);
	// bne cr6,0x82eec6bc
	if (!cr6.eq) goto loc_82EEC6BC;
	// mr r8,r10
	ctx.r8.u64 = ctx.r10.u64;
	// b 0x82eec6bc
	goto loc_82EEC6BC;
loc_82EEC714:
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
loc_82EEC718:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r6,1
	ctx.r6.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fac148
	sub_82FAC148(ctx, base);
	// b 0x82eec75c
	goto loc_82EEC75C;
loc_82EEC72C:
	// rlwinm r11,r26,0,0,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eec75c
	if (!cr0.eq) goto loc_82EEC75C;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eec75c
	if (cr6.eq) goto loc_82EEC75C;
loc_82EEC744:
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r4,r10,r11
	ctx.r4.u64 = ctx.r10.u64 & r11.u64;
	// bl 0x82eeb970
	sub_82EEB970(ctx, base);
loc_82EEC75C:
	// lwz r11,12(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 12);
	// addi r29,r26,12
	r29.s64 = r26.s64 + 12;
	// mr r28,r21
	r28.u64 = r21.u64;
loc_82EEC768:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eec788
	if (cr6.eq) goto loc_82EEC788;
	// lwz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 0);
	// cmplw cr6,r10,r27
	cr6.compare<uint32_t>(ctx.r10.u32, r27.u32, xer);
	// beq cr6,0x82eec780
	if (cr6.eq) goto loc_82EEC780;
	// mr r28,r10
	r28.u64 = ctx.r10.u64;
loc_82EEC780:
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// b 0x82eec768
	goto loc_82EEC768;
loc_82EEC788:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x82eec8bc
	if (cr6.eq) goto loc_82EEC8BC;
	// rlwinm r31,r26,0,0,30
	r31.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & r11.u64;
	// cmplw cr6,r28,r10
	cr6.compare<uint32_t>(r28.u32, ctx.r10.u32, xer);
	// beq cr6,0x82eec8bc
	if (cr6.eq) goto loc_82EEC8BC;
	// lwz r10,48(r26)
	ctx.r10.u64 = REX_LOAD_U32(r26.u32 + 48);
	// rlwinm. r9,r10,5,31,31
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 5) & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82eec7d8
	if (cr0.eq) goto loc_82EEC7D8;
	// clrlwi r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	// addic r9,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	ctx.r9.s64 = ctx.r9.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r11,r9,r11
	r11.u64 = ctx.r9.u64 & r11.u64;
	// lwz r11,48(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 48);
	// rlwinm. r11,r11,9,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eec8bc
	if (!cr0.eq) goto loc_82EEC8BC;
loc_82EEC7D8:
	// rlwinm. r11,r10,9,31,31
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 9) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// mr r30,r26
	r30.u64 = r26.u64;
	// beq 0x82eec868
	if (cr0.eq) goto loc_82EEC868;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb588
	sub_82EEB588(ctx, base);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r11,r3,0,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r3.u32 | (ctx.r3.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r10,r31,4
	ctx.r10.s64 = r31.s64 + 4;
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r8,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r8.u32);
	// lwz r8,4(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 4);
	// rlwinm r8,r8,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r9,0(r8)
	REX_STORE_U32(ctx.r8.u32 + 0, ctx.r9.u32);
	// stw r10,0(r11)
	REX_STORE_U32(r11.u32 + 0, ctx.r10.u32);
	// stw r11,4(r31)
	REX_STORE_U32(r31.u32 + 4, r11.u32);
loc_82EEC818:
	// lwz r31,0(r29)
	r31.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82eec854
	if (cr6.eq) goto loc_82EEC854;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r11,r28
	cr6.compare<uint32_t>(r11.u32, r28.u32, xer);
	// bne cr6,0x82eec840
	if (!cr6.eq) goto loc_82EEC840;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r26
	ctx.r3.u64 = r26.u64;
	// bl 0x82fb06f0
	sub_82FB06F0(ctx, base);
loc_82EEC840:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplw cr6,r11,r31
	cr6.compare<uint32_t>(r11.u32, r31.u32, xer);
	// bne cr6,0x82eec818
	if (!cr6.eq) goto loc_82EEC818;
	// addi r29,r31,8
	r29.s64 = r31.s64 + 8;
	// b 0x82eec818
	goto loc_82EEC818;
loc_82EEC854:
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x82fb08a8
	sub_82FB08A8(ctx, base);
	// mr r22,r20
	r22.u64 = r20.u64;
loc_82EEC868:
	// li r8,0
	ctx.r8.s64 = 0;
	// li r7,0
	ctx.r7.s64 = 0;
	// li r6,89
	ctx.r6.s64 = 89;
	// addi r5,r30,24
	ctx.r5.s64 = r30.s64 + 24;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fa56b0
	sub_82FA56B0(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// bl 0x82ee2ac0
	sub_82EE2AC0(ctx, base);
	// addi r11,r31,-16
	r11.s64 = r31.s64 + -16;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// add r31,r3,r11
	r31.u64 = ctx.r3.u64 + r11.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb970
	sub_82EEB970(ctx, base);
	// ori r11,r3,1
	r11.u64 = ctx.r3.u64 | 1;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
loc_82EEC8BC:
	// lbz r11,48(r26)
	r11.u64 = REX_LOAD_U8(r26.u32 + 48);
	// clrlwi r10,r23,24
	ctx.r10.u64 = r23.u32 & 0xFF;
	// cmplwi cr6,r25,0
	cr6.compare<uint32_t>(r25.u32, 0, xer);
	// clrlwi r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	// or r23,r11,r10
	r23.u64 = r11.u64 | ctx.r10.u64;
	// beq cr6,0x82eec99c
	if (cr6.eq) goto loc_82EEC99C;
	// rlwinm r11,r25,0,0,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// addic r10,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r10.s64 = ctx.r10.s64 + -1;
	// subfe r10,r10,r10
	temp.u8 = (~ctx.r10.u32 + ctx.r10.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + ctx.r10.u32 + xer.ca < xer.ca);
	ctx.r10.u64 = ~ctx.r10.u64 + ctx.r10.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r10,r10,r11
	ctx.r10.u64 = ctx.r10.u64 & r11.u64;
	// cmplw cr6,r26,r10
	cr6.compare<uint32_t>(r26.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eec900
	if (!cr6.eq) goto loc_82EEC900;
loc_82EEC8F4:
	// rlwinm r11,r26,0,0,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r25,r26
	r25.u64 = r26.u64;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
loc_82EEC900:
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eec9c0
	if (cr0.eq) goto loc_82EEC9C0;
loc_82EEC908:
	// clrlwi. r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eeca2c
	if (cr0.eq) goto loc_82EECA2C;
	// lwz r30,4(r24)
	r30.u64 = REX_LOAD_U32(r24.u32 + 4);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eeca2c
	if (!cr0.eq) goto loc_82EECA2C;
	// cmplwi r30,0
	cr0.compare<uint32_t>(r30.u32, 0, xer);
	// beq 0x82eeca2c
	if (cr0.eq) goto loc_82EECA2C;
loc_82EEC924:
	// lbz r11,48(r30)
	r11.u64 = REX_LOAD_U8(r30.u32 + 48);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eeca14
	if (cr0.eq) goto loc_82EECA14;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb970
	sub_82EEB970(ctx, base);
	// rlwinm r11,r30,0,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eeca2c
	if (!cr0.eq) goto loc_82EECA2C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82eeca2c
	if (cr6.eq) goto loc_82EECA2C;
loc_82EEC954:
	// lbz r11,48(r31)
	r11.u64 = REX_LOAD_U8(r31.u32 + 48);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec9e0
	if (cr0.eq) goto loc_82EEC9E0;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82eeb068
	sub_82EEB068(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eec9e0
	if (cr0.eq) goto loc_82EEC9E0;
	// lwz r11,76(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 76);
	// rlwinm. r11,r11,0,10,10
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eec9dc
	if (!cr0.eq) goto loc_82EEC9DC;
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eeca2c
	if (!cr0.eq) goto loc_82EECA2C;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82eec954
	if (!cr6.eq) goto loc_82EEC954;
	// b 0x82eec9e0
	goto loc_82EEC9E0;
loc_82EEC99C:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// clrlwi r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	// addic r9,r10,-1
	xer.ca = ctx.r10.u32 > 0;
	ctx.r9.s64 = ctx.r10.s64 + -1;
	// subfe r9,r9,r9
	temp.u8 = (~ctx.r9.u32 + ctx.r9.u32 < ~ctx.r9.u32) | (~ctx.r9.u32 + ctx.r9.u32 + xer.ca < xer.ca);
	ctx.r9.u64 = ~ctx.r9.u64 + ctx.r9.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r9,r9,r11
	ctx.r9.u64 = ctx.r9.u64 & r11.u64;
	// cmplw cr6,r26,r9
	cr6.compare<uint32_t>(r26.u32, ctx.r9.u32, xer);
	// beq cr6,0x82eec8f4
	if (cr6.eq) goto loc_82EEC8F4;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne cr6,0x82eec908
	if (!cr6.eq) goto loc_82EEC908;
loc_82EEC9C0:
	// mr r26,r11
	r26.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eebf60
	if (!cr6.eq) goto loc_82EEBF60;
	// b 0x82eec908
	goto loc_82EEC908;
loc_82EEC9D0:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82EEC9DC:
	// mr r31,r21
	r31.u64 = r21.u64;
loc_82EEC9E0:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82eeca2c
	if (cr6.eq) goto loc_82EECA2C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb970
	sub_82EEB970(ctx, base);
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eeca0c
	if (cr0.eq) goto loc_82EECA0C;
	// mr r30,r21
	r30.u64 = r21.u64;
	// b 0x82eeca14
	goto loc_82EECA14;
loc_82EECA0C:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r30,r11,-4
	r30.s64 = r11.s64 + -4;
loc_82EECA14:
	// rlwinm r11,r30,0,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r30,4(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eeca2c
	if (!cr0.eq) goto loc_82EECA2C;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82eec924
	if (!cr6.eq) goto loc_82EEC924;
loc_82EECA2C:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecbb4
	if (!cr0.eq) goto loc_82EECBB4;
	// mr r26,r11
	r26.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eecbb4
	if (cr0.eq) goto loc_82EECBB4;
loc_82EECA44:
	// lwz r11,28(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 28);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eecb98
	if (!cr0.eq) goto loc_82EECB98;
	// lwz r11,24(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 24);
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r28,r11,-40
	xer.ca = r11.u32 > 39;
	r28.s64 = r11.s64 + -40;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x82eecb98
	if (cr0.eq) goto loc_82EECB98;
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// rlwinm r11,r11,25,25,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r11,90
	cr6.compare<uint32_t>(r11.u32, 90, xer);
	// beq cr6,0x82eeca78
	if (cr6.eq) goto loc_82EECA78;
	// cmplwi cr6,r11,89
	cr6.compare<uint32_t>(r11.u32, 89, xer);
	// bne cr6,0x82eecb98
	if (!cr6.eq) goto loc_82EECB98;
loc_82EECA78:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// rlwinm r6,r11,18,29,31
	ctx.r6.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 18) & 0x7;
	// rlwinm r5,r11,13,29,31
	ctx.r5.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 13) & 0x7;
	// rlwinm r4,r11,25,25,31
	ctx.r4.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// bl 0x82ee2ac0
	sub_82EE2AC0(ctx, base);
	// rlwinm r11,r26,0,0,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r10,r28,-16
	ctx.r10.s64 = r28.s64 + -16;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// lwzx r10,r3,r10
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + ctx.r10.u32);
	// clrlwi. r9,r11,31
	ctx.r9.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// rlwinm r27,r10,0,0,29
	r27.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFC;
	// bne 0x82eecb98
	if (!cr0.eq) goto loc_82EECB98;
	// mr r30,r11
	r30.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eecb98
	if (cr6.eq) goto loc_82EECB98;
loc_82EECAB8:
	// lwz r11,76(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 76);
	// rlwinm. r11,r11,0,10,10
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x200000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eecb80
	if (!cr0.eq) goto loc_82EECB80;
	// lwz r11,20(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 20);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eecadc
	if (cr0.eq) goto loc_82EECADC;
	// lwz r10,28(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 28);
	// addi r11,r30,24
	r11.s64 = r30.s64 + 24;
	// b 0x82eecae4
	goto loc_82EECAE4;
loc_82EECADC:
	// lwz r10,20(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 20);
	// addi r11,r30,16
	r11.s64 = r30.s64 + 16;
loc_82EECAE4:
	// clrlwi r9,r10,31
	ctx.r9.u64 = ctx.r10.u32 & 0x1;
	// mr r29,r11
	r29.u64 = r11.u64;
	// addic r11,r9,-1
	xer.ca = ctx.r9.u32 > 0;
	r11.s64 = ctx.r9.s64 + -1;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// and r31,r11,r10
	r31.u64 = r11.u64 & ctx.r10.u64;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82eecb64
	if (cr6.eq) goto loc_82EECB64;
loc_82EECB00:
	// cmplw cr6,r31,r27
	cr6.compare<uint32_t>(r31.u32, r27.u32, xer);
	// beq cr6,0x82eecb58
	if (cr6.eq) goto loc_82EECB58;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82eeb3d8
	sub_82EEB3D8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eecb5c
	if (!cr0.eq) goto loc_82EECB5C;
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r31,40(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eecb30
	if (!cr0.eq) goto loc_82EECB30;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82eecb00
	if (!cr6.eq) goto loc_82EECB00;
loc_82EECB30:
	// addi r11,r30,24
	r11.s64 = r30.s64 + 24;
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// beq cr6,0x82eecb64
	if (cr6.eq) goto loc_82EECB64;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mr r29,r11
	r29.u64 = r11.u64;
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eecb64
	if (!cr0.eq) goto loc_82EECB64;
	// cmplwi r31,0
	cr0.compare<uint32_t>(r31.u32, 0, xer);
	// bne 0x82eecb00
	if (!cr0.eq) goto loc_82EECB00;
	// b 0x82eecb64
	goto loc_82EECB64;
loc_82EECB58:
	// mr r30,r21
	r30.u64 = r21.u64;
loc_82EECB5C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82eecb80
	if (!cr6.eq) goto loc_82EECB80;
loc_82EECB64:
	// rlwinm r11,r30,0,0,30
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r30,4(r11)
	r30.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r11,r30,31
	r11.u64 = r30.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eecb88
	if (!cr0.eq) goto loc_82EECB88;
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82eecab8
	if (!cr6.eq) goto loc_82EECAB8;
	// b 0x82eecb88
	goto loc_82EECB88;
loc_82EECB80:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// bne cr6,0x82eecb98
	if (!cr6.eq) goto loc_82EECB98;
loc_82EECB88:
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fac3d0
	sub_82FAC3D0(ctx, base);
	// b 0x82eeca44
	goto loc_82EECA44;
loc_82EECB98:
	// rlwinm r11,r26,0,0,30
	r11.u64 = __builtin_rotateleft64(r26.u32 | (r26.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecbb4
	if (!cr0.eq) goto loc_82EECBB4;
	// mr r26,r11
	r26.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eeca44
	if (!cr6.eq) goto loc_82EECA44;
loc_82EECBB4:
	// lwz r11,44(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 44);
	// clrlwi. r10,r22,24
	ctx.r10.u64 = r22.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ori r11,r11,16384
	r11.u64 = r11.u64 | 16384;
	// stw r11,44(r24)
	REX_STORE_U32(r24.u32 + 44, r11.u32);
	// beq 0x82eecbd0
	if (cr0.eq) goto loc_82EECBD0;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82f67e60
	sub_82F67E60(ctx, base);
loc_82EECBD0:
	// lwz r11,48(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 48);
	// lis r10,-1
	ctx.r10.s64 = -65536;
	// rlwinm r11,r11,0,0,15
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFF0000;
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// bne cr6,0x82eed328
	if (!cr6.eq) goto loc_82EED328;
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecc28
	if (!cr0.eq) goto loc_82EECC28;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eecc28
	if (cr0.eq) goto loc_82EECC28;
loc_82EECBF8:
	// lwz r8,76(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 76);
	// rlwinm r9,r11,0,0,30
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r10,48(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 48);
	// rlwimi r8,r20,29,1,2
	ctx.r8.u64 = (__builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 29) & 0x60000000) | (ctx.r8.u64 & 0xFFFFFFFF9FFFFFFF);
	// rlwinm r10,r10,0,2,0
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// stw r8,76(r11)
	REX_STORE_U32(r11.u32 + 76, ctx.r8.u32);
	// stw r10,48(r11)
	REX_STORE_U32(r11.u32 + 48, ctx.r10.u32);
	// lwz r11,4(r9)
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecc28
	if (!cr0.eq) goto loc_82EECC28;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eecbf8
	if (!cr6.eq) goto loc_82EECBF8;
loc_82EECC28:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// mr r29,r21
	r29.u64 = r21.u64;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecdc4
	if (!cr0.eq) goto loc_82EECDC4;
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eecdc4
	if (cr0.eq) goto loc_82EECDC4;
loc_82EECC44:
	// lwz r11,76(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 76);
	// rlwinm. r11,r11,0,2,2
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eecdac
	if (cr0.eq) goto loc_82EECDAC;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
loc_82EECC54:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eecca4
	if (cr6.eq) goto loc_82EECCA4;
	// lwz r10,48(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 48);
	// lwz r5,4(r11)
	ctx.r5.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi r9,r10,13
	ctx.r9.u64 = ctx.r10.u32 & 0x7FFFF;
	// rlwinm r10,r9,27,5,31
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r8,40(r5)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r5.u32 + 40);
	// slw r9,r20,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r20.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r10,r10,2,0,29
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r10,r10,r8
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + ctx.r8.u32);
	// and. r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecc94
	if (!cr0.eq) goto loc_82EECC94;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// b 0x82eecc54
	goto loc_82EECC54;
loc_82EECC94:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eebb90
	sub_82EEBB90(ctx, base);
	// mr r29,r20
	r29.u64 = r20.u64;
loc_82EECCA4:
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// rlwinm. r11,r11,13,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 13) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eecd34
	if (cr0.eq) goto loc_82EECD34;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r10,r21
	ctx.r10.u64 = r21.u64;
loc_82EECCB8:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x82eecce0
	if (cr6.eq) goto loc_82EECCE0;
	// lwz r9,4(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 4);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// lwz r9,76(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 76);
	// rlwinm. r9,r9,0,2,2
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0x20000000;
	cr0.compare<int32_t>(ctx.r9.s32, 0, xer);
	// beq 0x82eeccdc
	if (cr0.eq) goto loc_82EECCDC;
	// lwz r11,12(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 12);
	// b 0x82eeccb8
	goto loc_82EECCB8;
loc_82EECCDC:
	// li r10,2
	ctx.r10.s64 = 2;
loc_82EECCE0:
	// cmplwi cr6,r10,1
	cr6.compare<uint32_t>(ctx.r10.u32, 1, xer);
	// ble cr6,0x82eecd34
	if (!cr6.gt) goto loc_82EECD34;
	// lwz r11,116(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 116);
	// addi r30,r11,16
	r30.s64 = r11.s64 + 16;
	// lwz r11,16(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 16);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82eecd34
	if (cr6.eq) goto loc_82EECD34;
loc_82EECCFC:
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82eecd34
	if (cr6.eq) goto loc_82EECD34;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwz r11,48(r5)
	r11.u64 = REX_LOAD_U32(ctx.r5.u32 + 48);
	// rlwinm. r10,r11,10,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 10) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecd2c
	if (!cr0.eq) goto loc_82EECD2C;
	// rlwinm. r11,r11,12,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 12) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eecd2c
	if (cr0.eq) goto loc_82EECD2C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eebb90
	sub_82EEBB90(ctx, base);
	// mr r29,r20
	r29.u64 = r20.u64;
loc_82EECD2C:
	// lwz r30,4(r30)
	r30.u64 = REX_LOAD_U32(r30.u32 + 4);
	// b 0x82eeccfc
	goto loc_82EECCFC;
loc_82EECD34:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecdac
	if (!cr0.eq) goto loc_82EECDAC;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eecdac
	if (cr0.eq) goto loc_82EECDAC;
loc_82EECD4C:
	// lwz r11,8(r10)
	r11.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// rlwinm r9,r11,25,25,31
	ctx.r9.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r9,91
	cr6.compare<uint32_t>(ctx.r9.u32, 91, xer);
	// blt cr6,0x82eecd68
	if (cr6.lt) goto loc_82EECD68;
	// cmplwi cr6,r9,94
	cr6.compare<uint32_t>(ctx.r9.u32, 94, xer);
	// mr r11,r20
	r11.u64 = r20.u64;
	// ble cr6,0x82eecd6c
	if (!cr6.gt) goto loc_82EECD6C;
loc_82EECD68:
	// mr r11,r21
	r11.u64 = r21.u64;
loc_82EECD6C:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eecd7c
	if (cr0.eq) goto loc_82EECD7C;
	// cmplwi cr6,r9,93
	cr6.compare<uint32_t>(ctx.r9.u32, 93, xer);
	// bne cr6,0x82eecd9c
	if (!cr6.eq) goto loc_82EECD9C;
loc_82EECD7C:
	// rlwinm r11,r10,0,0,30
	r11.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecdac
	if (!cr0.eq) goto loc_82EECDAC;
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eecd4c
	if (!cr6.eq) goto loc_82EECD4C;
	// b 0x82eecdac
	goto loc_82EECDAC;
loc_82EECD9C:
	// lwz r11,76(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 76);
	// mr r29,r20
	r29.u64 = r20.u64;
	// rlwimi r11,r20,30,1,2
	r11.u64 = (__builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 30) & 0x60000000) | (r11.u64 & 0xFFFFFFFF9FFFFFFF);
	// stw r11,76(r31)
	REX_STORE_U32(r31.u32 + 76, r11.u32);
loc_82EECDAC:
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eecdc4
	if (!cr0.eq) goto loc_82EECDC4;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82eecc44
	if (!cr6.eq) goto loc_82EECC44;
loc_82EECDC4:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eece78
	if (!cr0.eq) goto loc_82EECE78;
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// b 0x82eece6c
	goto loc_82EECE6C;
loc_82EECDD8:
	// lwz r11,76(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 76);
	// rlwinm. r11,r11,0,1,1
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eece5c
	if (cr0.eq) goto loc_82EECE5C;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb6a8
	sub_82EEB6A8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x82eece10
	if (cr0.eq) goto loc_82EECE10;
	// lwz r11,76(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eece10
	if (!cr0.eq) goto loc_82EECE10;
	// rlwimi r11,r20,30,1,2
	r11.u64 = (__builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 30) & 0x60000000) | (r11.u64 & 0xFFFFFFFF9FFFFFFF);
	// mr r29,r20
	r29.u64 = r20.u64;
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r11.u32);
loc_82EECE10:
	// stw r21,104(r1)
	REX_STORE_U32(ctx.r1.u32 + 104, r21.u32);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// stw r21,112(r1)
	REX_STORE_U32(ctx.r1.u32 + 112, r21.u32);
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// stw r21,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r21.u32);
	// stb r20,120(r1)
	REX_STORE_U8(ctx.r1.u32 + 120, r20.u8);
	// lwz r4,8(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 8);
	// bl 0x82fb0788
	sub_82FB0788(ctx, base);
	// b 0x82eece4c
	goto loc_82EECE4C;
loc_82EECE34:
	// lwz r11,76(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 76);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eece4c
	if (!cr0.eq) goto loc_82EECE4C;
	// rlwimi r11,r20,30,1,2
	r11.u64 = (__builtin_rotateleft64(r20.u32 | (r20.u64 << 32), 30) & 0x60000000) | (r11.u64 & 0xFFFFFFFF9FFFFFFF);
	// mr r29,r20
	r29.u64 = r20.u64;
	// stw r11,76(r3)
	REX_STORE_U32(ctx.r3.u32 + 76, r11.u32);
loc_82EECE4C:
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x82eeb150
	sub_82EEB150(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x82eece34
	if (!cr0.eq) goto loc_82EECE34;
loc_82EECE5C:
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eece78
	if (!cr0.eq) goto loc_82EECE78;
loc_82EECE6C:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addic. r31,r11,-4
	xer.ca = r11.u32 > 3;
	r31.s64 = r11.s64 + -4;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// bne 0x82eecdd8
	if (!cr0.eq) goto loc_82EECDD8;
loc_82EECE78:
	// clrlwi. r11,r29,24
	r11.u64 = r29.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eecc28
	if (!cr0.eq) goto loc_82EECC28;
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed328
	if (!cr0.eq) goto loc_82EED328;
	// mr r25,r11
	r25.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eed328
	if (cr0.eq) goto loc_82EED328;
loc_82EECE98:
	// lwz r11,28(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 28);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed30c
	if (!cr0.eq) goto loc_82EED30C;
	// mr r27,r11
	r27.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eed30c
	if (cr0.eq) goto loc_82EED30C;
loc_82EECEB0:
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,11904
	cr6.compare<uint32_t>(r11.u32, 11904, xer);
	// bne cr6,0x82eececc
	if (!cr6.eq) goto loc_82EECECC;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// beq cr6,0x82eeceec
	if (cr6.eq) goto loc_82EECEEC;
loc_82EECECC:
	// rlwinm r11,r27,0,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed30c
	if (!cr0.eq) goto loc_82EED30C;
	// mr r27,r11
	r27.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eeceb0
	if (!cr6.eq) goto loc_82EECEB0;
	// b 0x82eed30c
	goto loc_82EED30C;
loc_82EECEEC:
	// rlwinm r11,r27,0,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xFFFFFFFE;
	// mr r26,r25
	r26.u64 = r25.u64;
	// addi r30,r11,36
	r30.s64 = r11.s64 + 36;
	// b 0x82eecfac
	goto loc_82EECFAC;
loc_82EECEFC:
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r28,r11,-40
	r28.s64 = r11.s64 + -40;
loc_82EECF04:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x82eecf60
	if (!cr6.eq) goto loc_82EECF60;
loc_82EECF0C:
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb6a8
	sub_82EEB6A8(ctx, base);
	// mr. r26,r3
	r26.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r26.s32, 0, xer);
	// beq 0x82eed30c
	if (cr0.eq) goto loc_82EED30C;
	// lwz r11,76(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 76);
	// rlwinm. r10,r11,0,1,1
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x40000000;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eecf38
	if (!cr0.eq) goto loc_82EECF38;
	// rlwinm. r11,r11,0,2,2
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x20000000;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eecf0c
	if (cr0.eq) goto loc_82EECF0C;
	// b 0x82eecf3c
	goto loc_82EECF3C;
loc_82EECF38:
	// mr r26,r21
	r26.u64 = r21.u64;
loc_82EECF3C:
	// cmplwi cr6,r26,0
	cr6.compare<uint32_t>(r26.u32, 0, xer);
	// beq cr6,0x82eed30c
	if (cr6.eq) goto loc_82EED30C;
	// lwz r11,28(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 28);
	// clrlwi. r11,r11,31
	r11.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eecf58
	if (cr0.eq) goto loc_82EECF58;
loc_82EECF50:
	// mr r28,r21
	r28.u64 = r21.u64;
	// b 0x82eecf04
	goto loc_82EECF04;
loc_82EECF58:
	// lwz r11,24(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 24);
	// b 0x82eecefc
	goto loc_82EECEFC;
loc_82EECF60:
	// lwz r11,8(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 8);
	// rlwinm r10,r11,25,25,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x7F;
	// cmplwi cr6,r10,96
	cr6.compare<uint32_t>(ctx.r10.u32, 96, xer);
	// blt cr6,0x82eecf7c
	if (cr6.lt) goto loc_82EECF7C;
	// cmplwi cr6,r10,102
	cr6.compare<uint32_t>(ctx.r10.u32, 102, xer);
	// mr r11,r20
	r11.u64 = r20.u64;
	// ble cr6,0x82eecf80
	if (!cr6.gt) goto loc_82EECF80;
loc_82EECF7C:
	// mr r11,r21
	r11.u64 = r21.u64;
loc_82EECF80:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eecfbc
	if (!cr0.eq) goto loc_82EECFBC;
	// cmplwi cr6,r10,91
	cr6.compare<uint32_t>(ctx.r10.u32, 91, xer);
	// blt cr6,0x82eecf9c
	if (cr6.lt) goto loc_82EECF9C;
	// cmplwi cr6,r10,94
	cr6.compare<uint32_t>(ctx.r10.u32, 94, xer);
	// mr r11,r20
	r11.u64 = r20.u64;
	// ble cr6,0x82eecfa0
	if (!cr6.gt) goto loc_82EECFA0;
loc_82EECF9C:
	// mr r11,r21
	r11.u64 = r21.u64;
loc_82EECFA0:
	// clrlwi. r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eed30c
	if (!cr0.eq) goto loc_82EED30C;
	// rlwinm r11,r28,0,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0xFFFFFFFE;
loc_82EECFAC:
	// lwz r11,36(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 36);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eecefc
	if (cr0.eq) goto loc_82EECEFC;
	// b 0x82eecf50
	goto loc_82EECF50;
loc_82EECFBC:
	// lwz r11,48(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 48);
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// oris r11,r11,16384
	r11.u64 = r11.u64 | 1073741824;
	// stw r11,48(r26)
	REX_STORE_U32(r26.u32 + 48, r11.u32);
	// bl 0x82f3dc18
	sub_82F3DC18(ctx, base);
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// mr r29,r21
	r29.u64 = r21.u64;
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed0c0
	if (!cr0.eq) goto loc_82EED0C0;
	// mr r31,r11
	r31.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eed0c0
	if (cr0.eq) goto loc_82EED0C0;
loc_82EECFF0:
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// rlwinm. r10,r11,2,31,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x82eed0a0
	if (cr0.eq) goto loc_82EED0A0;
	// rlwinm r11,r11,0,2,0
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFFBFFFFFFF;
	// cmplw cr6,r25,r31
	cr6.compare<uint32_t>(r25.u32, r31.u32, xer);
	// stw r11,48(r31)
	REX_STORE_U32(r31.u32 + 48, r11.u32);
	// beq cr6,0x82eed0a0
	if (cr6.eq) goto loc_82EED0A0;
	// lwz r11,48(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 48);
	// lwz r10,40(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 40);
	// clrlwi r9,r11,13
	ctx.r9.u64 = r11.u32 & 0x7FFFF;
	// rlwinm r11,r9,27,5,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// slw r9,r20,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r20.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// and. r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eed0a0
	if (!cr0.eq) goto loc_82EED0A0;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed0a0
	if (!cr0.eq) goto loc_82EED0A0;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eed0a0
	if (cr0.eq) goto loc_82EED0A0;
loc_82EED04C:
	// lwz r10,8(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 8);
	// rlwinm r10,r10,0,18,24
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r10,11904
	cr6.compare<uint32_t>(ctx.r10.u32, 11904, xer);
	// beq cr6,0x82eed078
	if (cr6.eq) goto loc_82EED078;
	// rlwinm r11,r11,0,0,30
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed0a0
	if (!cr0.eq) goto loc_82EED0A0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eed04c
	if (!cr6.eq) goto loc_82EED04C;
	// b 0x82eed0a0
	goto loc_82EED0A0;
loc_82EED078:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
loc_82EED07C:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb6a8
	sub_82EEB6A8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82eed094
	if (cr0.eq) goto loc_82EED094;
	// cmplw cr6,r4,r26
	cr6.compare<uint32_t>(ctx.r4.u32, r26.u32, xer);
	// bne cr6,0x82eed07c
	if (!cr6.eq) goto loc_82EED07C;
loc_82EED094:
	// cmplw cr6,r4,r26
	cr6.compare<uint32_t>(ctx.r4.u32, r26.u32, xer);
	// beq cr6,0x82eed0a0
	if (cr6.eq) goto loc_82EED0A0;
	// mr r29,r31
	r29.u64 = r31.u64;
loc_82EED0A0:
	// rlwinm r11,r31,0,0,30
	r11.u64 = __builtin_rotateleft64(r31.u32 | (r31.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r11,r31,31
	r11.u64 = r31.u32 & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eed0b8
	if (!cr0.eq) goto loc_82EED0B8;
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x82eecff0
	if (!cr6.eq) goto loc_82EECFF0;
loc_82EED0B8:
	// cmplwi cr6,r29,0
	cr6.compare<uint32_t>(r29.u32, 0, xer);
	// bne cr6,0x82eed30c
	if (!cr6.eq) goto loc_82EED30C;
loc_82EED0C0:
	// lwz r9,4(r30)
	ctx.r9.u64 = REX_LOAD_U32(r30.u32 + 4);
	// rlwinm r11,r28,0,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r8,0(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 0);
	// addi r10,r30,4
	ctx.r10.s64 = r30.s64 + 4;
	// rlwinm r7,r9,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 0) & 0xFFFFFFFE;
	// addi r11,r11,36
	r11.s64 = r11.s64 + 36;
	// addi r6,r30,-36
	ctx.r6.s64 = r30.s64 + -36;
	// addi r9,r11,4
	ctx.r9.s64 = r11.s64 + 4;
	// cmplw cr6,r25,r26
	cr6.compare<uint32_t>(r25.u32, r26.u32, xer);
	// stw r8,36(r7)
	REX_STORE_U32(ctx.r7.u32 + 36, ctx.r8.u32);
	// lwz r7,0(r30)
	ctx.r7.u64 = REX_LOAD_U32(r30.u32 + 0);
	// rlwinm r7,r7,0,0,30
	ctx.r7.u64 = __builtin_rotateleft64(ctx.r7.u32 | (ctx.r7.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r8,4(r30)
	ctx.r8.u64 = REX_LOAD_U32(r30.u32 + 4);
	// stw r8,0(r7)
	REX_STORE_U32(ctx.r7.u32 + 0, ctx.r8.u32);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// stw r8,4(r30)
	REX_STORE_U32(r30.u32 + 4, ctx.r8.u32);
	// lwz r8,4(r11)
	ctx.r8.u64 = REX_LOAD_U32(r11.u32 + 4);
	// rlwinm r8,r8,0,0,30
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r8.u32 | (ctx.r8.u64 << 32), 0) & 0xFFFFFFFE;
	// stw r10,36(r8)
	REX_STORE_U32(ctx.r8.u32 + 36, ctx.r10.u32);
	// stw r9,0(r30)
	REX_STORE_U32(r30.u32 + 0, ctx.r9.u32);
	// stw r6,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r6.u32);
	// stw r26,28(r27)
	REX_STORE_U32(r27.u32 + 28, r26.u32);
	// beq cr6,0x82eed190
	if (cr6.eq) goto loc_82EED190;
	// addi r29,r27,4
	r29.s64 = r27.s64 + 4;
loc_82EED120:
	// lwz r30,0(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82eed190
	if (cr6.eq) goto loc_82EED190;
	// lwz r31,16(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82eed17c
	if (cr6.eq) goto loc_82EED17C;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef7068
	sub_82EF7068(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ee3010
	sub_82EE3010(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eed17c
	if (cr0.eq) goto loc_82EED17C;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,14976
	cr6.compare<uint32_t>(r11.u32, 14976, xer);
	// bne cr6,0x82eed330
	if (!cr6.eq) goto loc_82EED330;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82fac148
	sub_82FAC148(ctx, base);
loc_82EED17C:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bne cr6,0x82eed120
	if (!cr6.eq) goto loc_82EED120;
	// addi r29,r30,8
	r29.s64 = r30.s64 + 8;
	// b 0x82eed120
	goto loc_82EED120;
loc_82EED190:
	// lwz r11,4(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed2ec
	if (!cr0.eq) goto loc_82EED2EC;
	// mr r28,r11
	r28.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eed2ec
	if (cr0.eq) goto loc_82EED2EC;
loc_82EED1A8:
	// cmplw cr6,r26,r28
	cr6.compare<uint32_t>(r26.u32, r28.u32, xer);
	// beq cr6,0x82eed2d0
	if (cr6.eq) goto loc_82EED2D0;
	// lwz r11,28(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 28);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed2d0
	if (!cr0.eq) goto loc_82EED2D0;
	// mr r27,r11
	r27.u64 = r11.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x82eed2d0
	if (cr0.eq) goto loc_82EED2D0;
loc_82EED1C8:
	// lwz r11,8(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 8);
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,11904
	cr6.compare<uint32_t>(r11.u32, 11904, xer);
	// beq cr6,0x82eed1f8
	if (cr6.eq) goto loc_82EED1F8;
	// rlwinm r11,r27,0,0,30
	r11.u64 = __builtin_rotateleft64(r27.u32 | (r27.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,40(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 40);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed2d0
	if (!cr0.eq) goto loc_82EED2D0;
	// mr r27,r11
	r27.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eed1c8
	if (!cr6.eq) goto loc_82EED1C8;
	// b 0x82eed2d0
	goto loc_82EED2D0;
loc_82EED1F8:
	// lwz r11,48(r26)
	r11.u64 = REX_LOAD_U32(r26.u32 + 48);
	// lwz r10,40(r28)
	ctx.r10.u64 = REX_LOAD_U32(r28.u32 + 40);
	// clrlwi r9,r11,13
	ctx.r9.u64 = r11.u32 & 0x7FFFF;
	// rlwinm r11,r9,27,5,31
	r11.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 27) & 0x7FFFFFF;
	// clrlwi r9,r9,27
	ctx.r9.u64 = ctx.r9.u32 & 0x1F;
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// slw r9,r20,r9
	ctx.r9.u64 = ctx.r9.u8 & 0x20 ? 0 : (r20.u32 << (ctx.r9.u8 & 0x3F));
	// rlwinm r11,r11,2,0,29
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 2) & 0xFFFFFFFC;
	// lwzx r11,r11,r10
	r11.u64 = REX_LOAD_U32(r11.u32 + ctx.r10.u32);
	// and. r11,r11,r9
	r11.u64 = r11.u64 & ctx.r9.u64;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x82eed248
	if (!cr0.eq) goto loc_82EED248;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
loc_82EED228:
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82eeb6a8
	sub_82EEB6A8(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x82eed240
	if (cr0.eq) goto loc_82EED240;
	// cmplw cr6,r4,r26
	cr6.compare<uint32_t>(ctx.r4.u32, r26.u32, xer);
	// bne cr6,0x82eed228
	if (!cr6.eq) goto loc_82EED228;
loc_82EED240:
	// cmplw cr6,r4,r26
	cr6.compare<uint32_t>(ctx.r4.u32, r26.u32, xer);
	// bne cr6,0x82eed2d0
	if (!cr6.eq) goto loc_82EED2D0;
loc_82EED248:
	// addi r29,r27,4
	r29.s64 = r27.s64 + 4;
loc_82EED24C:
	// lwz r30,0(r29)
	r30.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplwi cr6,r30,0
	cr6.compare<uint32_t>(r30.u32, 0, xer);
	// beq cr6,0x82eed2bc
	if (cr6.eq) goto loc_82EED2BC;
	// lwz r31,16(r30)
	r31.u64 = REX_LOAD_U32(r30.u32 + 16);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x82eed2a8
	if (cr6.eq) goto loc_82EED2A8;
	// mr r5,r24
	ctx.r5.u64 = r24.u64;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ef7068
	sub_82EF7068(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x82ee3010
	sub_82EE3010(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x82eed2a8
	if (cr0.eq) goto loc_82EED2A8;
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// rlwinm r11,r11,0,18,24
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x3F80;
	// cmplwi cr6,r11,14976
	cr6.compare<uint32_t>(r11.u32, 14976, xer);
	// bne cr6,0x82eed338
	if (!cr6.eq) goto loc_82EED338;
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x82fac148
	sub_82FAC148(ctx, base);
loc_82EED2A8:
	// lwz r11,0(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 0);
	// cmplw cr6,r11,r30
	cr6.compare<uint32_t>(r11.u32, r30.u32, xer);
	// bne cr6,0x82eed24c
	if (!cr6.eq) goto loc_82EED24C;
	// addi r29,r30,8
	r29.s64 = r30.s64 + 8;
	// b 0x82eed24c
	goto loc_82EED24C;
loc_82EED2BC:
	// li r6,1
	ctx.r6.s64 = 1;
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82fac148
	sub_82FAC148(ctx, base);
loc_82EED2D0:
	// rlwinm r11,r28,0,0,30
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed2ec
	if (!cr0.eq) goto loc_82EED2EC;
	// mr r28,r11
	r28.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eed1a8
	if (!cr6.eq) goto loc_82EED1A8;
loc_82EED2EC:
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82ef0360
	sub_82EF0360(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// mr r4,r26
	ctx.r4.u64 = r26.u64;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// bl 0x82ef0360
	sub_82EF0360(ctx, base);
loc_82EED30C:
	// rlwinm r11,r25,0,0,30
	r11.u64 = __builtin_rotateleft64(r25.u32 | (r25.u64 << 32), 0) & 0xFFFFFFFE;
	// lwz r11,4(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 4);
	// clrlwi. r10,r11,31
	ctx.r10.u64 = r11.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x82eed328
	if (!cr0.eq) goto loc_82EED328;
	// mr r25,r11
	r25.u64 = r11.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x82eece98
	if (!cr6.eq) goto loc_82EECE98;
loc_82EED328:
	// addi r1,r1,240
	ctx.r1.s64 = ctx.r1.s64 + 240;
	// b 0x82a90f48
	return;
loc_82EED330:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
loc_82EED338:
	// li r4,4800
	ctx.r4.s64 = 4800;
	// bl 0x82ecfd00
	sub_82ECFD00(ctx, base);
}

DEFINE_REX_FUNC(sub_82FF68F0) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// lwz r10,88(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 88);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// blt cr6,0x82ff6928
	if (cr6.lt) goto loc_82FF6928;
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r31,16(r11)
	REX_STORE_U32(r11.u32 + 16, r31.u32);
loc_82FF6928:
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

DEFINE_REX_FUNC(sub_83062AF0) {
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
	// addi r31,r1,-208
	r31.s64 = ctx.r1.s64 + -208;
	// stwu r1,-208(r1)
	ea = -208 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
loc_83062B10:
	// cmpwi cr6,r3,11002
	cr6.compare<int32_t>(ctx.r3.s32, 11002, xer);
	// bne cr6,0x83062b6c
	if (!cr6.eq) goto loc_83062B6C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// lwz r11,4(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 4);
	// stw r3,248(r11)
	REX_STORE_U32(r11.u32 + 248, ctx.r3.u32);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x83062b3c
	if (cr0.eq) goto loc_83062B3C;
	// lwz r10,12(r30)
	ctx.r10.u64 = REX_LOAD_U32(r30.u32 + 12);
	// subf r11,r11,r10
	r11.u64 = ctx.r10.u64 - r11.u64;
loc_83062B3C:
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
	// bne 0x83062b9c
	if (!cr0.eq) goto loc_83062B9C;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8306fe18
	sub_8306FE18(ctx, base);
	// cmpwi cr6,r3,11001
	cr6.compare<int32_t>(ctx.r3.s32, 11001, xer);
	// bne cr6,0x83062b10
	if (!cr6.eq) goto loc_83062B10;
	// addi r1,r31,208
	ctx.r1.s64 = r31.s64 + 208;
	// b 0x82a90f6c
	return;
loc_83062B6C:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// addi r4,r11,3308
	ctx.r4.s64 = r11.s64 + 3308;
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
loc_83062B9C:
	// lis r11,-32236
	r11.s64 = -2112618496;
	// addi r3,r31,144
	ctx.r3.s64 = r31.s64 + 144;
	// addi r4,r11,3256
	ctx.r4.s64 = r11.s64 + 3256;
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
}

DEFINE_REX_FUNC(sub_8306A900) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// lwz r10,276(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 276);
	// cmplwi r10,0
	cr0.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// bne 0x8306a918
	if (!cr0.eq) goto loc_8306A918;
	// li r3,0
	ctx.r3.s64 = 0;
	// blr 
	return;
loc_8306A918:
	// lwz r11,280(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 280);
	// subf r11,r10,r11
	r11.u64 = r11.u64 - ctx.r10.u64;
	// srawi r3,r11,6
	xer.ca = (r11.s32 < 0) & ((r11.u32 & 0x3F) != 0);
	ctx.r3.s64 = r11.s32 >> 6;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8306CD88) {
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
	// addi r31,r1,-272
	r31.s64 = ctx.r1.s64 + -272;
	// stwu r1,-272(r1)
	ea = -272 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r3,r8
	ctx.r3.u64 = ctx.r8.u64;
	// mr r19,r4
	r19.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r24,r6
	r24.u64 = ctx.r6.u64;
	// mr r28,r7
	r28.u64 = ctx.r7.u64;
	// bl 0x8251b870
	sub_8251B870(ctx, base);
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// bl 0x8251ab48
	sub_8251AB48(ctx, base);
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// mr r22,r3
	r22.u64 = ctx.r3.u64;
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// mr r20,r19
	r20.u64 = r19.u64;
	// bl 0x8306c110
	sub_8306C110(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8306ce40
	if (!cr0.eq) goto loc_8306CE40;
	// lbz r11,8(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8306ce04
	if (!cr0.eq) goto loc_8306CE04;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c068
	sub_8306C068(ctx, base);
loc_8306CE04:
	// lbz r11,9(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 9);
	// cmplwi cr6,r11,43
	cr6.compare<uint32_t>(r11.u32, 43, xer);
	// beq cr6,0x8306ce30
	if (cr6.eq) goto loc_8306CE30;
	// lbz r11,8(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8306ce24
	if (!cr0.eq) goto loc_8306CE24;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c068
	sub_8306C068(ctx, base);
loc_8306CE24:
	// lbz r11,9(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 9);
	// cmplwi cr6,r11,45
	cr6.compare<uint32_t>(r11.u32, 45, xer);
	// bne cr6,0x8306ce40
	if (!cr6.eq) goto loc_8306CE40;
loc_8306CE30:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// stb r11,0(r19)
	REX_STORE_U8(r19.u32 + 0, r11.u8);
	// addi r20,r19,1
	r20.s64 = r19.s64 + 1;
	// bl 0x8306c000
	sub_8306C000(ctx, base);
loc_8306CE40:
	// rlwinm r11,r28,0,20,22
	r11.u64 = __builtin_rotateleft64(r28.u32 | (r28.u64 << 32), 0) & 0xE00;
	// cmpwi cr6,r11,1024
	cr6.compare<int32_t>(r11.s32, 1024, xer);
	// bne cr6,0x8306ce54
	if (!cr6.eq) goto loc_8306CE54;
	// li r21,8
	r21.s64 = 8;
	// b 0x8306ce70
	goto loc_8306CE70;
loc_8306CE54:
	// cmpwi cr6,r11,2048
	cr6.compare<int32_t>(r11.s32, 2048, xer);
	// bne cr6,0x8306ce64
	if (!cr6.eq) goto loc_8306CE64;
	// li r21,16
	r21.s64 = 16;
	// b 0x8306ce70
	goto loc_8306CE70;
loc_8306CE64:
	// subfic r11,r11,0
	xer.ca = r11.u32 <= 0;
	r11.u64 = static_cast<uint64_t>(0) - r11.u64;
	// subfe r11,r11,r11
	temp.u8 = (~r11.u32 + r11.u32 < ~r11.u32) | (~r11.u32 + r11.u32 + xer.ca < xer.ca);
	r11.u64 = ~r11.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
	// andi. r21,r11,10
	r21.u64 = r11.u64 & 10;
	cr0.compare<int32_t>(r21.s32, 0, xer);
loc_8306CE70:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r23,0
	r23.s64 = 0;
	// li r18,0
	r18.s64 = 0;
	// bl 0x8306c110
	sub_8306C110(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8306cf50
	if (cr0.eq) goto loc_8306CF50;
	// lbz r11,8(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8306cea8
	if (!cr0.eq) goto loc_8306CEA8;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c068
	sub_8306C068(ctx, base);
loc_8306CEA8:
	// lbz r11,9(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 9);
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(r11.u32, 48, xer);
	// bne cr6,0x8306cf50
	if (!cr6.eq) goto loc_8306CF50;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r23,1
	r23.s64 = 1;
	// bl 0x8306c000
	sub_8306C000(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c110
	sub_8306C110(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8306cf44
	if (cr0.eq) goto loc_8306CF44;
	// lbz r11,8(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8306cef0
	if (!cr0.eq) goto loc_8306CEF0;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c068
	sub_8306C068(ctx, base);
loc_8306CEF0:
	// lbz r11,9(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 9);
	// cmplwi cr6,r11,120
	cr6.compare<uint32_t>(r11.u32, 120, xer);
	// beq cr6,0x8306cf1c
	if (cr6.eq) goto loc_8306CF1C;
	// lbz r11,8(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8306cf10
	if (!cr0.eq) goto loc_8306CF10;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c068
	sub_8306C068(ctx, base);
loc_8306CF10:
	// lbz r11,9(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 9);
	// cmplwi cr6,r11,88
	cr6.compare<uint32_t>(r11.u32, 88, xer);
	// bne cr6,0x8306cf44
	if (!cr6.eq) goto loc_8306CF44;
loc_8306CF1C:
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, xer);
	// beq cr6,0x8306cf2c
	if (cr6.eq) goto loc_8306CF2C;
	// cmpwi cr6,r21,16
	cr6.compare<int32_t>(r21.s32, 16, xer);
	// bne cr6,0x8306cf44
	if (!cr6.eq) goto loc_8306CF44;
loc_8306CF2C:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r21,16
	r21.s64 = 16;
	// li r23,0
	r23.s64 = 0;
	// bl 0x8306c000
	sub_8306C000(ctx, base);
loc_8306CF3C:
	// li r25,22
	r25.s64 = 22;
	// b 0x8306cf74
	goto loc_8306CF74;
loc_8306CF44:
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, xer);
	// bne cr6,0x8306cf58
	if (!cr6.eq) goto loc_8306CF58;
	// li r21,8
	r21.s64 = 8;
loc_8306CF50:
	// cmpwi cr6,r21,0
	cr6.compare<int32_t>(r21.s32, 0, xer);
	// beq cr6,0x8306cf70
	if (cr6.eq) goto loc_8306CF70;
loc_8306CF58:
	// cmpwi cr6,r21,10
	cr6.compare<int32_t>(r21.s32, 10, xer);
	// beq cr6,0x8306cf70
	if (cr6.eq) goto loc_8306CF70;
	// cmpwi cr6,r21,8
	cr6.compare<int32_t>(r21.s32, 8, xer);
	// bne cr6,0x8306cf3c
	if (!cr6.eq) goto loc_8306CF3C;
	// li r25,8
	r25.s64 = 8;
	// b 0x8306cf74
	goto loc_8306CF74;
loc_8306CF70:
	// li r25,10
	r25.s64 = 10;
loc_8306CF74:
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,0
	ctx.r4.s64 = 0;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// mr r5,r23
	ctx.r5.u64 = r23.u64;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8228cad8
	sub_8228CAD8(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// li r28,0
	r28.s64 = 0;
	// addi r26,r19,31
	r26.s64 = r19.s64 + 31;
	// bl 0x8306c110
	sub_8306C110(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8306d150
	if (cr0.eq) goto loc_8306D150;
	// lis r11,-32233
	r11.s64 = -2112421888;
	// addi r27,r11,-1828
	r27.s64 = r11.s64 + -1828;
loc_8306CFC0:
	// lbz r11,8(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8306cfd4
	if (!cr0.eq) goto loc_8306CFD4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c068
	sub_8306C068(ctx, base);
loc_8306CFD4:
	// lbz r11,9(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 9);
	// mr r5,r25
	ctx.r5.u64 = r25.u64;
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// extsb r4,r11
	ctx.r4.s64 = r11.s8;
	// stb r11,0(r20)
	REX_STORE_U8(r20.u32 + 0, r11.u8);
	// bl 0x82a96c90
	sub_82A96C90(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8306d078
	if (cr0.eq) goto loc_8306D078;
	// clrlwi. r11,r18,24
	r11.u64 = r18.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8306d008
	if (!cr0.eq) goto loc_8306D008;
	// lbz r11,0(r20)
	r11.u64 = REX_LOAD_U8(r20.u32 + 0);
	// cmplwi cr6,r11,48
	cr6.compare<uint32_t>(r11.u32, 48, xer);
	// beq cr6,0x8306d018
	if (cr6.eq) goto loc_8306D018;
loc_8306D008:
	// cmplw cr6,r20,r26
	cr6.compare<uint32_t>(r20.u32, r26.u32, xer);
	// bge cr6,0x8306d018
	if (!cr6.lt) goto loc_8306D018;
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// li r18,1
	r18.s64 = 1;
loc_8306D018:
	// lwz r9,100(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 100);
	// li r23,1
	r23.s64 = 1;
	// cmplw cr6,r28,r9
	cr6.compare<uint32_t>(r28.u32, ctx.r9.u32, xer);
	// ble cr6,0x8306d02c
	if (!cr6.gt) goto loc_8306D02C;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306D02C:
	// lwz r8,104(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 104);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// mr r10,r11
	ctx.r10.u64 = r11.u64;
	// bge cr6,0x8306d044
	if (!cr6.lt) goto loc_8306D044;
	// addi r10,r31,84
	ctx.r10.s64 = r31.s64 + 84;
loc_8306D044:
	// lbzx r10,r10,r28
	ctx.r10.u64 = REX_LOAD_U8(ctx.r10.u32 + r28.u32);
	// cmplwi cr6,r10,127
	cr6.compare<uint32_t>(ctx.r10.u32, 127, xer);
	// beq cr6,0x8306d0e8
	if (cr6.eq) goto loc_8306D0E8;
	// cmplw cr6,r28,r9
	cr6.compare<uint32_t>(r28.u32, ctx.r9.u32, xer);
	// ble cr6,0x8306d05c
	if (!cr6.gt) goto loc_8306D05C;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306D05C:
	// cmplwi cr6,r8,16
	cr6.compare<uint32_t>(ctx.r8.u32, 16, xer);
	// bge cr6,0x8306d068
	if (!cr6.lt) goto loc_8306D068;
	// addi r11,r31,84
	r11.s64 = r31.s64 + 84;
loc_8306D068:
	// lbzx r10,r11,r28
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + r28.u32);
	// addi r10,r10,1
	ctx.r10.s64 = ctx.r10.s64 + 1;
	// stbx r10,r11,r28
	REX_STORE_U8(r11.u32 + r28.u32, ctx.r10.u8);
	// b 0x8306d0e8
	goto loc_8306D0E8;
loc_8306D078:
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// ble cr6,0x8306d088
	if (!cr6.gt) goto loc_8306D088;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306D088:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// bge cr6,0x8306d09c
	if (!cr6.lt) goto loc_8306D09C;
	// addi r11,r31,84
	r11.s64 = r31.s64 + 84;
loc_8306D09C:
	// lbzx r11,r11,r28
	r11.u64 = REX_LOAD_U8(r11.u32 + r28.u32);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x8306d10c
	if (cr6.eq) goto loc_8306D10C;
	// extsb. r30,r22
	r30.s64 = r22.s8;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// beq 0x8306d10c
	if (cr0.eq) goto loc_8306D10C;
	// lbz r11,8(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 8);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x8306d0c4
	if (!cr0.eq) goto loc_8306D0C4;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c068
	sub_8306C068(ctx, base);
loc_8306D0C4:
	// lbz r11,9(r29)
	r11.u64 = REX_LOAD_U8(r29.u32 + 9);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpw cr6,r11,r30
	cr6.compare<int32_t>(r11.s32, r30.s32, xer);
	// bne cr6,0x8306d10c
	if (!cr6.eq) goto loc_8306D10C;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x82251080
	sub_82251080(ctx, base);
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
loc_8306D0E8:
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c000
	sub_8306C000(ctx, base);
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x8306c110
	sub_8306C110(ctx, base);
	// clrlwi r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	// cntlzw r11,r11
	r11.u64 = r11.u32 == 0 ? 32 : __builtin_clz(r11.u32);
	// rlwinm. r11,r11,27,31,31
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 27) & 0x1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8306cfc0
	if (!cr0.eq) goto loc_8306CFC0;
loc_8306D10C:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8306d150
	if (cr6.eq) goto loc_8306D150;
	// lwz r11,100(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 100);
	// cmplw cr6,r28,r11
	cr6.compare<uint32_t>(r28.u32, r11.u32, xer);
	// ble cr6,0x8306d124
	if (!cr6.gt) goto loc_8306D124;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306D124:
	// lwz r11,104(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 104);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// lwz r11,84(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 84);
	// bge cr6,0x8306d138
	if (!cr6.lt) goto loc_8306D138;
	// addi r11,r31,84
	r11.s64 = r31.s64 + 84;
loc_8306D138:
	// lbzx r11,r11,r28
	r11.u64 = REX_LOAD_U8(r11.u32 + r28.u32);
	// extsb. r11,r11
	r11.s64 = r11.s8;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// ble 0x8306d14c
	if (!cr0.gt) goto loc_8306D14C;
	// addi r28,r28,1
	r28.s64 = r28.s64 + 1;
	// b 0x8306d150
	goto loc_8306D150;
loc_8306D14C:
	// li r23,0
	r23.s64 = 0;
loc_8306D150:
	// lwz r11,136(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 136);
	// lwz r9,116(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 116);
	// cmplwi cr6,r11,16
	cr6.compare<uint32_t>(r11.u32, 16, xer);
	// bge cr6,0x8306d164
	if (!cr6.lt) goto loc_8306D164;
	// addi r9,r31,116
	ctx.r9.s64 = r31.s64 + 116;
loc_8306D164:
	// clrlwi. r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8306d21c
	if (cr0.eq) goto loc_8306D21C;
	// lwz r8,100(r31)
	ctx.r8.u64 = REX_LOAD_U32(r31.u32 + 100);
	// lwz r7,84(r31)
	ctx.r7.u64 = REX_LOAD_U32(r31.u32 + 84);
	// lwz r6,104(r31)
	ctx.r6.u64 = REX_LOAD_U32(r31.u32 + 104);
loc_8306D178:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// beq cr6,0x8306d21c
	if (cr6.eq) goto loc_8306D21C;
	// lbz r11,0(r9)
	r11.u64 = REX_LOAD_U8(ctx.r9.u32 + 0);
	// extsb r10,r11
	ctx.r10.s64 = r11.s8;
	// cmpwi cr6,r10,127
	cr6.compare<int32_t>(ctx.r10.s32, 127, xer);
	// beq cr6,0x8306d21c
	if (cr6.eq) goto loc_8306D21C;
	// addic. r28,r28,-1
	xer.ca = r28.u32 > 0;
	r28.s64 = r28.s64 + -1;
	cr0.compare<int32_t>(r28.s32, 0, xer);
	// beq 0x8306d1c4
	if (cr0.eq) goto loc_8306D1C4;
	// cmplw cr6,r28,r8
	cr6.compare<uint32_t>(r28.u32, ctx.r8.u32, xer);
	// ble cr6,0x8306d1a4
	if (!cr6.gt) goto loc_8306D1A4;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306D1A4:
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// bge cr6,0x8306d1b4
	if (!cr6.lt) goto loc_8306D1B4;
	// addi r11,r31,84
	r11.s64 = r31.s64 + 84;
loc_8306D1B4:
	// lbzx r11,r11,r28
	r11.u64 = REX_LOAD_U8(r11.u32 + r28.u32);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// bne cr6,0x8306d1f8
	if (!cr6.eq) goto loc_8306D1F8;
loc_8306D1C4:
	// cmplwi cr6,r28,0
	cr6.compare<uint32_t>(r28.u32, 0, xer);
	// bne cr6,0x8306d200
	if (!cr6.eq) goto loc_8306D200;
	// cmplw cr6,r28,r8
	cr6.compare<uint32_t>(r28.u32, ctx.r8.u32, xer);
	// ble cr6,0x8306d1d8
	if (!cr6.gt) goto loc_8306D1D8;
	// twi 31,r0,22
	ppc_trap(ctx, base, 22);
loc_8306D1D8:
	// cmplwi cr6,r6,16
	cr6.compare<uint32_t>(ctx.r6.u32, 16, xer);
	// mr r11,r7
	r11.u64 = ctx.r7.u64;
	// bge cr6,0x8306d1e8
	if (!cr6.lt) goto loc_8306D1E8;
	// addi r11,r31,84
	r11.s64 = r31.s64 + 84;
loc_8306D1E8:
	// lbzx r11,r11,r28
	r11.u64 = REX_LOAD_U8(r11.u32 + r28.u32);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpw cr6,r10,r11
	cr6.compare<int32_t>(ctx.r10.s32, r11.s32, xer);
	// bge cr6,0x8306d200
	if (!cr6.lt) goto loc_8306D200;
loc_8306D1F8:
	// li r23,0
	r23.s64 = 0;
	// b 0x8306d214
	goto loc_8306D214;
loc_8306D200:
	// addi r11,r9,1
	r11.s64 = ctx.r9.s64 + 1;
	// lbz r10,0(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + 0);
	// extsb. r10,r10
	ctx.r10.s64 = ctx.r10.s8;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// ble 0x8306d214
	if (!cr0.gt) goto loc_8306D214;
	// mr r9,r11
	ctx.r9.u64 = r11.u64;
loc_8306D214:
	// clrlwi. r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x8306d178
	if (!cr0.eq) goto loc_8306D178;
loc_8306D21C:
	// clrlwi. r11,r23,24
	r11.u64 = r23.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8306d23c
	if (cr0.eq) goto loc_8306D23C;
	// clrlwi. r10,r18,24
	ctx.r10.u64 = r18.u32 & 0xFF;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// bne 0x8306d23c
	if (!cr0.eq) goto loc_8306D23C;
	// li r11,48
	r11.s64 = 48;
	// stb r11,0(r20)
	REX_STORE_U8(r20.u32 + 0, r11.u8);
	// addi r20,r20,1
	r20.s64 = r20.s64 + 1;
	// b 0x8306d248
	goto loc_8306D248;
loc_8306D23C:
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x8306d248
	if (!cr6.eq) goto loc_8306D248;
	// mr r20,r19
	r20.u64 = r19.u64;
loc_8306D248:
	// li r11,0
	r11.s64 = 0;
	// stb r11,0(r20)
	REX_STORE_U8(r20.u32 + 0, r11.u8);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,80
	ctx.r3.s64 = r31.s64 + 80;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,1
	ctx.r4.s64 = 1;
	// addi r3,r31,112
	ctx.r3.s64 = r31.s64 + 112;
	// bl 0x8223bb20
	sub_8223BB20(ctx, base);
	// mr r3,r21
	ctx.r3.u64 = r21.u64;
	// addi r1,r31,272
	ctx.r1.s64 = r31.s64 + 272;
	// b 0x82a90f40
	return;
}

DEFINE_REX_FUNC(sub_8308C9A0) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
	// addi r31,r12,-224
	ctx.r31.s64 = ctx.r12.s64 + -224;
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

DEFINE_REX_FUNC(sub_830A4958) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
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
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x830a4998
	if (cr6.eq) goto loc_830A4998;
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
loc_830A497C:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x830a498c
	if (cr6.eq) goto loc_830A498C;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830a2d20
	sub_830A2D20(ctx, base);
loc_830A498C:
	// addic. r30,r30,-1
	xer.ca = r30.u32 > 0;
	r30.s64 = r30.s64 + -1;
	cr0.compare<int32_t>(r30.s32, 0, xer);
	// addi r31,r31,48
	r31.s64 = r31.s64 + 48;
	// bne 0x830a497c
	if (!cr0.eq) goto loc_830A497C;
loc_830A4998:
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

DEFINE_REX_FUNC(sub_830AAD50) {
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
	// lbz r11,21(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 21);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// bne 0x830aadc0
	if (!cr0.eq) goto loc_830AADC0;
	// lwz r11,48(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 48);
	// li r10,0
	ctx.r10.s64 = 0;
	// lwz r9,44(r3)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// stb r10,21(r3)
	REX_STORE_U8(ctx.r3.u32 + 21, ctx.r10.u8);
	// subf r11,r9,r11
	r11.u64 = r11.u64 - ctx.r9.u64;
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bge cr6,0x830aad94
	if (!cr6.lt) goto loc_830AAD94;
	// li r4,1
	ctx.r4.s64 = 1;
	// bl 0x830aa040
	sub_830AA040(ctx, base);
loc_830AAD94:
	// lwz r11,44(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 44);
	// li r10,7
	ctx.r10.s64 = 7;
	// lwz r9,60(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 60);
	// addi r8,r11,1
	ctx.r8.s64 = r11.s64 + 1;
	// lbzx r11,r9,r11
	r11.u64 = REX_LOAD_U8(ctx.r9.u32 + r11.u32);
	// stw r8,44(r31)
	REX_STORE_U32(r31.u32 + 44, ctx.r8.u32);
	// clrlwi r9,r11,25
	ctx.r9.u64 = r11.u32 & 0x7F;
	// stb r10,21(r31)
	REX_STORE_U8(r31.u32 + 21, ctx.r10.u8);
	// rlwinm r3,r11,25,7,31
	ctx.r3.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 25) & 0x1FFFFFF;
	// stb r9,20(r31)
	REX_STORE_U8(r31.u32 + 20, ctx.r9.u8);
	// b 0x830aadec
	goto loc_830AADEC;
loc_830AADC0:
	// addi r11,r11,255
	r11.s64 = r11.s64 + 255;
	// lbz r10,20(r31)
	ctx.r10.u64 = REX_LOAD_U8(r31.u32 + 20);
	// li r9,1
	ctx.r9.s64 = 1;
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// stb r11,21(r31)
	REX_STORE_U8(r31.u32 + 21, r11.u8);
	// srw r3,r10,r11
	ctx.r3.u64 = r11.u8 & 0x20 ? 0 : (ctx.r10.u32 >> (r11.u8 & 0x3F));
	// clrlwi r11,r11,24
	r11.u64 = r11.u32 & 0xFF;
	// slw r11,r9,r11
	r11.u64 = r11.u8 & 0x20 ? 0 : (ctx.r9.u32 << (r11.u8 & 0x3F));
	// addi r11,r11,255
	r11.s64 = r11.s64 + 255;
	// and r11,r11,r10
	r11.u64 = r11.u64 & ctx.r10.u64;
	// stb r11,20(r31)
	REX_STORE_U8(r31.u32 + 20, r11.u8);
loc_830AADEC:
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

DEFINE_REX_FUNC(sub_830B48A8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,28(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// lwz r3,36(r11)
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + 36);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_830B5350) {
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
	// bl 0x830b7d68
	sub_830B7D68(ctx, base);
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_830BB790) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,76(r6)
	r11.u64 = REX_LOAD_U32(ctx.r6.u32 + 76);
	// mr r25,r4
	r25.u64 = ctx.r4.u64;
	// mr r24,r5
	r24.u64 = ctx.r5.u64;
	// mr r23,r7
	r23.u64 = ctx.r7.u64;
	// addi r30,r6,72
	r30.s64 = ctx.r6.s64 + 72;
	// li r26,0
	r26.s64 = 0;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// ble cr6,0x830bb830
	if (!cr6.gt) goto loc_830BB830;
	// li r28,0
	r28.s64 = 0;
loc_830BB7C0:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// lwzx r29,r11,r28
	r29.u64 = REX_LOAD_U32(r11.u32 + r28.u32);
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// lwz r11,20(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 20);
	// lwz r11,32(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 32);
	// lwz r31,156(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 156);
	// b 0x830bb814
	goto loc_830BB814;
loc_830BB7DC:
	// lwz r27,4(r31)
	r27.u64 = REX_LOAD_U32(r31.u32 + 4);
	// mr r3,r27
	ctx.r3.u64 = r27.u64;
	// lwz r11,0(r27)
	r11.u64 = REX_LOAD_U32(r27.u32 + 0);
	// lwz r11,56(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 56);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830bb810
	if (cr0.eq) goto loc_830BB810;
	// mr r4,r27
	ctx.r4.u64 = r27.u64;
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// bl 0x830b2b38
	sub_830B2B38(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830bb8ac
	if (!cr0.eq) goto loc_830BB8AC;
loc_830BB810:
	// lwz r31,12(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 12);
loc_830BB814:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x830bb7dc
	if (!cr6.eq) goto loc_830BB7DC;
	// lwz r11,4(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 4);
	// addi r26,r26,1
	r26.s64 = r26.s64 + 1;
	// addi r28,r28,4
	r28.s64 = r28.s64 + 4;
	// cmplw cr6,r26,r11
	cr6.compare<uint32_t>(r26.u32, r11.u32, xer);
	// blt cr6,0x830bb7c0
	if (cr6.lt) goto loc_830BB7C0;
loc_830BB830:
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r11,64(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 64);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x830bb874
	if (!cr0.eq) goto loc_830BB874;
	// lwz r11,0(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 0);
	// mr r3,r25
	ctx.r3.u64 = r25.u64;
	// lwz r11,60(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 60);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830bb874
	if (cr0.eq) goto loc_830BB874;
	// lwz r11,28(r25)
	r11.u64 = REX_LOAD_U32(r25.u32 + 28);
	// ori r11,r11,64
	r11.u64 = r11.u64 | 64;
	// stw r11,28(r25)
	REX_STORE_U32(r25.u32 + 28, r11.u32);
loc_830BB874:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x830bb910
	if (!cr6.eq) goto loc_830BB910;
	// li r5,0
	ctx.r5.s64 = 0;
	// li r4,44
	ctx.r4.s64 = 44;
	// mr r3,r23
	ctx.r3.u64 = r23.u64;
	// bl 0x826cfbb0
	sub_826CFBB0(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x830bb8f8
	if (cr0.eq) goto loc_830BB8F8;
	// mr r4,r25
	ctx.r4.u64 = r25.u64;
	// lwz r5,4(r24)
	ctx.r5.u64 = REX_LOAD_U32(r24.u32 + 4);
	// bl 0x83133c20
	sub_83133C20(ctx, base);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// b 0x830bb8fc
	goto loc_830BB8FC;
loc_830BB8AC:
	// lwz r11,28(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 28);
	// lwz r5,8(r31)
	ctx.r5.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r3,r11,32
	ctx.r3.s64 = r11.s64 + 32;
	// lbz r11,45(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 45);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x830bb8e8
	if (cr0.eq) goto loc_830BB8E8;
	// lwz r11,4(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 4);
	// cmplw cr6,r5,r11
	cr6.compare<uint32_t>(ctx.r5.u32, r11.u32, xer);
	// bge cr6,0x830bb8e8
	if (!cr6.lt) goto loc_830BB8E8;
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// rlwinm r10,r5,3,0,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r5.u32 | (ctx.r5.u64 << 32), 3) & 0xFFFFFFF8;
	// mr r3,r24
	ctx.r3.u64 = r24.u64;
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x8309bec0
	sub_8309BEC0(ctx, base);
	// b 0x830bb8f0
	goto loc_830BB8F0;
loc_830BB8E8:
	// mr r4,r24
	ctx.r4.u64 = r24.u64;
	// bl 0x830ba808
	sub_830BA808(ctx, base);
loc_830BB8F0:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x830bb91c
	goto loc_830BB91C;
loc_830BB8F8:
	// li r31,0
	r31.s64 = 0;
loc_830BB8FC:
	// lwz r3,0(r24)
	ctx.r3.u64 = REX_LOAD_U32(r24.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830bb90c
	if (cr6.eq) goto loc_830BB90C;
	// bl 0x830990e0
	sub_830990E0(ctx, base);
loc_830BB90C:
	// stw r31,0(r24)
	REX_STORE_U32(r24.u32 + 0, r31.u32);
loc_830BB910:
	// lwz r11,0(r24)
	r11.u64 = REX_LOAD_U32(r24.u32 + 0);
	// addic r10,r11,-1
	xer.ca = r11.u32 > 0;
	ctx.r10.s64 = r11.s64 + -1;
	// subfe r3,r10,r11
	temp.u8 = (~ctx.r10.u32 + r11.u32 < ~ctx.r10.u32) | (~ctx.r10.u32 + r11.u32 + xer.ca < xer.ca);
	ctx.r3.u64 = ~ctx.r10.u64 + r11.u64 + xer.ca;
	xer.ca = temp.u8;
loc_830BB91C:
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f54
	return;
}

DEFINE_REX_FUNC(sub_830D5EB8) {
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
	// lwz r3,28(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 28);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830d5eec
	if (cr6.eq) goto loc_830D5EEC;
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
loc_830D5EEC:
	// lwz r3,24(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 24);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830d5f0c
	if (cr6.eq) goto loc_830D5F0C;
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
loc_830D5F0C:
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830d5f2c
	if (cr6.eq) goto loc_830D5F2C;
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
loc_830D5F2C:
	// lwz r3,16(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 16);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830d5f4c
	if (cr6.eq) goto loc_830D5F4C;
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
loc_830D5F4C:
	// lwz r3,12(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830d5f6c
	if (cr6.eq) goto loc_830D5F6C;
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
loc_830D5F6C:
	// lwz r3,8(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830d5f8c
	if (cr6.eq) goto loc_830D5F8C;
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
loc_830D5F8C:
	// lwz r3,0(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830d5fac
	if (cr6.eq) goto loc_830D5FAC;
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
loc_830D5FAC:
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

DEFINE_REX_FUNC(sub_830E6800) {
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
	// stwu r1,-256(r1)
	ea = -256 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lwz r11,-216(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + -216);
	// addi r30,r3,-216
	r30.s64 = ctx.r3.s64 + -216;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r11,92(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 92);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// li r31,0
	r31.s64 = 0;
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// li r10,-1
	ctx.r10.s64 = -1;
	// li r27,4
	r27.s64 = 4;
	// stw r31,160(r1)
	REX_STORE_U32(ctx.r1.u32 + 160, r31.u32);
	// stw r31,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r31.u32);
	// mr r28,r3
	r28.u64 = ctx.r3.u64;
	// stw r31,164(r1)
	REX_STORE_U32(ctx.r1.u32 + 164, r31.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// sth r31,168(r1)
	REX_STORE_U16(ctx.r1.u32 + 168, r31.u16);
	// stb r31,170(r1)
	REX_STORE_U8(ctx.r1.u32 + 170, r31.u8);
	// stb r10,171(r1)
	REX_STORE_U8(ctx.r1.u32 + 171, ctx.r10.u8);
	// stb r31,172(r1)
	REX_STORE_U8(ctx.r1.u32 + 172, r31.u8);
	// stb r31,173(r1)
	REX_STORE_U8(ctx.r1.u32 + 173, r31.u8);
	// stb r31,184(r1)
	REX_STORE_U8(ctx.r1.u32 + 184, r31.u8);
	// stw r31,176(r1)
	REX_STORE_U32(ctx.r1.u32 + 176, r31.u32);
	// stw r31,180(r1)
	REX_STORE_U32(ctx.r1.u32 + 180, r31.u32);
	// stw r31,192(r1)
	REX_STORE_U32(ctx.r1.u32 + 192, r31.u32);
	// stw r31,196(r1)
	REX_STORE_U32(ctx.r1.u32 + 196, r31.u32);
	// stw r31,200(r1)
	REX_STORE_U32(ctx.r1.u32 + 200, r31.u32);
	// stw r31,144(r1)
	REX_STORE_U32(ctx.r1.u32 + 144, r31.u32);
	// stw r31,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r31.u32);
	// stw r31,204(r1)
	REX_STORE_U32(ctx.r1.u32 + 204, r31.u32);
	// stw r27,148(r1)
	REX_STORE_U32(ctx.r1.u32 + 148, r27.u32);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,152(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 152);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830e68b0
	if (cr6.eq) goto loc_830E68B0;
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
loc_830E68B0:
	// lwz r3,156(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 156);
	// stw r30,152(r1)
	REX_STORE_U32(ctx.r1.u32 + 152, r30.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830e68d4
	if (cr6.eq) goto loc_830E68D4;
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
loc_830E68D4:
	// lis r11,-31986
	r11.s64 = -2096234496;
	// stw r31,156(r1)
	REX_STORE_U32(ctx.r1.u32 + 156, r31.u32);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// addi r11,r11,10240
	r11.s64 = r11.s64 + 10240;
	// stw r11,188(r1)
	REX_STORE_U32(ctx.r1.u32 + 188, r11.u32);
	// bl 0x830f0b00
	sub_830F0B00(ctx, base);
	// addi r5,r1,144
	ctx.r5.s64 = ctx.r1.s64 + 144;
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r3,2636
	ctx.r3.s64 = ctx.r3.s64 + 2636;
	// bl 0x83110028
	sub_83110028(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x830e6a38
	if (!cr0.eq) goto loc_830E6A38;
	// lwz r11,120(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 120);
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// stw r31,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r31.u32);
	// addi r5,r10,-14336
	ctx.r5.s64 = ctx.r10.s64 + -14336;
	// stw r31,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r31.u32);
	// addi r4,r11,600
	ctx.r4.s64 = r11.s64 + 600;
	// stw r31,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r31.u32);
	// bl 0x830df800
	sub_830DF800(ctx, base);
	// li r11,5
	r11.s64 = 5;
	// addi r4,r1,112
	ctx.r4.s64 = ctx.r1.s64 + 112;
	// stb r11,112(r1)
	REX_STORE_U8(ctx.r1.u32 + 112, r11.u8);
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// lwz r29,80(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r29,116(r1)
	REX_STORE_U32(ctx.r1.u32 + 116, r29.u32);
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,12(r29)
	REX_STORE_U32(r29.u32 + 12, r11.u32);
	// bl 0x830e3898
	sub_830E3898(ctx, base);
	// addi r3,r1,112
	ctx.r3.s64 = ctx.r1.s64 + 112;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// lwz r11,12(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 12);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// stw r11,12(r29)
	REX_STORE_U32(r29.u32 + 12, r11.u32);
	// bne 0x830e6970
	if (!cr0.eq) goto loc_830E6970;
	// mr r3,r29
	ctx.r3.u64 = r29.u64;
	// bl 0x83162508
	sub_83162508(ctx, base);
loc_830E6970:
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x831633f0
	sub_831633F0(ctx, base);
	// mr r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x830e3898
	sub_830E3898(ctx, base);
	// addi r3,r1,128
	ctx.r3.s64 = ctx.r1.s64 + 128;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// mr r3,r28
	ctx.r3.u64 = r28.u64;
	// bl 0x830f0b00
	sub_830F0B00(ctx, base);
	// li r4,4
	ctx.r4.s64 = 4;
	// addi r3,r3,2636
	ctx.r3.s64 = ctx.r3.s64 + 2636;
	// bl 0x831167b8
	sub_831167B8(ctx, base);
	// mr r29,r3
	r29.u64 = ctx.r3.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// stw r27,4(r29)
	REX_STORE_U32(r29.u32 + 4, r27.u32);
	// lwz r11,8(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 8);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// lwz r3,8(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 8);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830e69e0
	if (cr6.eq) goto loc_830E69E0;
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
loc_830E69E0:
	// stw r30,8(r29)
	REX_STORE_U32(r29.u32 + 8, r30.u32);
	// lwz r3,12(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 12);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x830e6a04
	if (cr6.eq) goto loc_830E6A04;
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
loc_830E6A04:
	// lis r11,-31986
	r11.s64 = -2096234496;
	// stw r31,12(r29)
	REX_STORE_U32(r29.u32 + 12, r31.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// addi r11,r11,10240
	r11.s64 = r11.s64 + 10240;
	// addi r3,r29,48
	ctx.r3.s64 = r29.s64 + 48;
	// stw r11,44(r29)
	REX_STORE_U32(r29.u32 + 44, r11.u32);
	// bl 0x830e3f88
	sub_830E3F88(ctx, base);
	// lwz r31,88(r1)
	r31.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r4,92(r1)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x830e2550
	sub_830E2550(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
loc_830E6A38:
	// addi r3,r1,144
	ctx.r3.s64 = ctx.r1.s64 + 144;
	// bl 0x830e47a0
	sub_830E47A0(ctx, base);
	// addi r1,r1,256
	ctx.r1.s64 = ctx.r1.s64 + 256;
	// b 0x82a90f64
	return;
}

DEFINE_REX_FUNC(sub_8310A8B0) {
	REX_FUNC_PROLOGUE();
	// b 0x83109f68
	sub_83109F68(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8310A9C0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// b 0x8310a590
	sub_8310A590(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8310B658) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// b 0x8310ac98
	sub_8310AC98(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8310C980) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lwz r11,24(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// subf r7,r5,r7
	ctx.r7.u64 = ctx.r7.u64 - ctx.r5.u64;
	// lwz r10,20(r3)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// subf r6,r4,r6
	ctx.r6.u64 = ctx.r6.u64 - ctx.r4.u64;
	// li r8,0
	ctx.r8.s64 = 0;
	// subf r5,r11,r5
	ctx.r5.u64 = ctx.r5.u64 - r11.u64;
	// subf r4,r10,r4
	ctx.r4.u64 = ctx.r4.u64 - ctx.r10.u64;
	// b 0x8310c5f8
	sub_8310C5F8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_8310EE58) {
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
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, xer);
	// blt cr6,0x8310eea4
	if (cr6.lt) goto loc_8310EEA4;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, xer);
	// bgt cr6,0x8310eea4
	if (cr6.gt) goto loc_8310EEA4;
	// li r11,0
	r11.s64 = 0;
	// li r5,10
	ctx.r5.s64 = 10;
	// stw r11,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r11.u32);
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// bl 0x82a95720
	sub_82A95720(ctx, base);
	// lwz r11,80(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
loc_8310EE9C:
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// b 0x8310eef4
	goto loc_8310EEF4;
loc_8310EEA4:
	// cmpwi cr6,r11,95
	cr6.compare<int32_t>(r11.s32, 95, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
	// clrlwi. r11,r5,24
	r11.u64 = ctx.r5.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x8310ef08
	if (cr0.eq) goto loc_8310EF08;
	// lbz r11,1(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// cmplwi cr6,r11,108
	cr6.compare<uint32_t>(r11.u32, 108, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
	// lbz r11,2(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 2);
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(r11.u32, 101, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
	// lbz r11,3(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 3);
	// cmplwi cr6,r11,118
	cr6.compare<uint32_t>(r11.u32, 118, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
	// lbz r11,4(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 4);
	// cmplwi cr6,r11,101
	cr6.compare<uint32_t>(r11.u32, 101, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
	// lbz r11,5(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 5);
	// cmplwi cr6,r11,108
	cr6.compare<uint32_t>(r11.u32, 108, xer);
	// beq cr6,0x8310ef80
	if (cr6.eq) goto loc_8310EF80;
loc_8310EEF0:
	// li r3,-1
	ctx.r3.s64 = -1;
loc_8310EEF4:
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
loc_8310EF08:
	// lbz r11,1(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 1);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,108
	cr6.compare<int32_t>(r11.s32, 108, xer);
	// beq cr6,0x8310ef20
	if (cr6.eq) goto loc_8310EF20;
	// cmpwi cr6,r11,76
	cr6.compare<int32_t>(r11.s32, 76, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
loc_8310EF20:
	// lbz r11,2(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 2);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, xer);
	// beq cr6,0x8310ef38
	if (cr6.eq) goto loc_8310EF38;
	// cmpwi cr6,r11,69
	cr6.compare<int32_t>(r11.s32, 69, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
loc_8310EF38:
	// lbz r11,3(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 3);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,118
	cr6.compare<int32_t>(r11.s32, 118, xer);
	// beq cr6,0x8310ef50
	if (cr6.eq) goto loc_8310EF50;
	// cmpwi cr6,r11,86
	cr6.compare<int32_t>(r11.s32, 86, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
loc_8310EF50:
	// lbz r11,4(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 4);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,101
	cr6.compare<int32_t>(r11.s32, 101, xer);
	// beq cr6,0x8310ef68
	if (cr6.eq) goto loc_8310EF68;
	// cmpwi cr6,r11,69
	cr6.compare<int32_t>(r11.s32, 69, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
loc_8310EF68:
	// lbz r11,5(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 5);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,108
	cr6.compare<int32_t>(r11.s32, 108, xer);
	// beq cr6,0x8310ef80
	if (cr6.eq) goto loc_8310EF80;
	// cmpwi cr6,r11,76
	cr6.compare<int32_t>(r11.s32, 76, xer);
	// bne cr6,0x8310eef0
	if (!cr6.eq) goto loc_8310EEF0;
loc_8310EF80:
	// addi r3,r3,6
	ctx.r3.s64 = ctx.r3.s64 + 6;
	// lbz r11,0(r3)
	r11.u64 = REX_LOAD_U8(ctx.r3.u32 + 0);
	// extsb r11,r11
	r11.s64 = r11.s8;
	// cmpwi cr6,r11,48
	cr6.compare<int32_t>(r11.s32, 48, xer);
	// blt cr6,0x8310eef0
	if (cr6.lt) goto loc_8310EEF0;
	// cmpwi cr6,r11,57
	cr6.compare<int32_t>(r11.s32, 57, xer);
	// bgt cr6,0x8310eef0
	if (cr6.gt) goto loc_8310EEF0;
	// li r11,0
	r11.s64 = 0;
	// li r5,10
	ctx.r5.s64 = 10;
	// stw r11,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, r11.u32);
	// addi r4,r1,84
	ctx.r4.s64 = ctx.r1.s64 + 84;
	// bl 0x82a95720
	sub_82A95720(ctx, base);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// b 0x8310ee9c
	goto loc_8310EE9C;
}

DEFINE_REX_FUNC(sub_83125248) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// bl 0x8311fff0
	sub_8311FFF0(ctx, base);
	// mr. r31,r3
	r31.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// beq 0x83125290
	if (cr0.eq) goto loc_83125290;
	// li r4,1
	ctx.r4.s64 = 1;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831223d8
	sub_831223D8(ctx, base);
	// lwz r3,436(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 436);
	// bl 0x83155d68
	sub_83155D68(ctx, base);
	// mr. r4,r3
	ctx.r4.u64 = ctx.r3.u64;
	cr0.compare<int32_t>(ctx.r4.s32, 0, xer);
	// beq 0x83125290
	if (cr0.eq) goto loc_83125290;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831248f0
	sub_831248F0(ctx, base);
loc_83125290:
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

DEFINE_REX_FUNC(sub_8312AD08) {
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
	// stwu r1,-160(r1)
	ea = -160 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// bl 0x8312aae0
	sub_8312AAE0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// addi r11,r11,-6212
	r11.s64 = r11.s64 + -6212;
	// addi r10,r10,-6168
	ctx.r10.s64 = ctx.r10.s64 + -6168;
	// addi r9,r9,-6176
	ctx.r9.s64 = ctx.r9.s64 + -6176;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// li r29,1
	r29.s64 = 1;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r9,60(r31)
	REX_STORE_U32(r31.u32 + 60, ctx.r9.u32);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// stb r29,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r29.u8);
	// addi r3,r31,60
	ctx.r3.s64 = r31.s64 + 60;
	// mr r5,r28
	ctx.r5.u64 = r28.u64;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r6,r11,-7176
	ctx.r6.s64 = r11.s64 + -7176;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// addi r30,r31,16
	r30.s64 = r31.s64 + 16;
	// bl 0x831688f8
	sub_831688F8(ctx, base);
	// li r11,3
	r11.s64 = 3;
	// li r10,2
	ctx.r10.s64 = 2;
	// stb r29,100(r1)
	REX_STORE_U8(ctx.r1.u32 + 100, r29.u8);
	// stb r11,81(r1)
	REX_STORE_U8(ctx.r1.u32 + 81, r11.u8);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// stb r10,96(r1)
	REX_STORE_U8(ctx.r1.u32 + 96, ctx.r10.u8);
	// addi r3,r30,-16
	ctx.r3.s64 = r30.s64 + -16;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// addi r29,r11,496
	r29.s64 = r11.s64 + 496;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// bl 0x83126e60
	sub_83126E60(ctx, base);
	// addi r7,r1,81
	ctx.r7.s64 = ctx.r1.s64 + 81;
	// addi r6,r1,96
	ctx.r6.s64 = ctx.r1.s64 + 96;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x8316b378
	sub_8316B378(ctx, base);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// bl 0x83164208
	sub_83164208(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// addi r1,r1,160
	ctx.r1.s64 = ctx.r1.s64 + 160;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83135B90) {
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// cmpwi cr6,r4,-1
	cr6.compare<int32_t>(ctx.r4.s32, -1, xer);
	// beq cr6,0x83135be8
	if (cr6.eq) goto loc_83135BE8;
	// lwz r11,72(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 72);
	// cmplw cr6,r4,r11
	cr6.compare<uint32_t>(ctx.r4.u32, r11.u32, xer);
	// bge cr6,0x83135be8
	if (!cr6.lt) goto loc_83135BE8;
	// lwz r31,104(r3)
	r31.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// addi r3,r3,52
	ctx.r3.s64 = ctx.r3.s64 + 52;
	// bl 0x83134a40
	sub_83134A40(ctx, base);
	// std r31,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, r31.u64);
	// lfd f0,80(r1)
	ctx.fpscr.disableFlushMode();
	f0.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// fcfid f13,f0
	ctx.f13.f64 = double(f0.s64);
	// lis r10,-32255
	ctx.r10.s64 = -2113863680;
	// frsp f13,f13
	ctx.f13.f64 = double(float(ctx.f13.f64));
	// mr r11,r31
	r11.u64 = r31.u64;
	// lfs f0,29980(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 29980);
	f0.f64 = double(temp.f32);
	// fmuls f0,f1,f0
	f0.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fdivs f1,f0,f13
	ctx.f1.f64 = double(float(f0.f64 / ctx.f13.f64));
	// b 0x83135bf0
	goto loc_83135BF0;
loc_83135BE8:
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lfs f1,29980(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 29980);
	ctx.f1.f64 = double(temp.f32);
loc_83135BF0:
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

DEFINE_REX_FUNC(sub_8313ED60) {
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
	// lwz r3,44(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 44);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r11,r11,-2412
	r11.s64 = r11.s64 + -2412;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// lwz r4,36(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 36);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bl 0x8313be68
	sub_8313BE68(ctx, base);
	// lwz r3,32(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 32);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// lwz r4,24(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 24);
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// bl 0x8313aef8
	sub_8313AEF8(ctx, base);
	// lwz r3,20(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 20);
	// bl 0x826cfff0
	sub_826CFFF0(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// addi r11,r11,-24676
	r11.s64 = r11.s64 + -24676;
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

DEFINE_REX_FUNC(sub_831438A0) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	PPCRegister f0{};
	PPCRegister temp{};
	// lwz r11,60(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 60);
	// rlwinm r9,r4,24,8,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 24) & 0xFFFFFC;
	// rlwinm r10,r4,3,19,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r4.u32 | (ctx.r4.u64 << 32), 3) & 0x1FF8;
	// cmpw cr6,r4,r5
	cr6.compare<int32_t>(ctx.r4.s32, ctx.r5.s32, xer);
	// lwzx r9,r9,r11
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// add r10,r9,r10
	ctx.r10.u64 = ctx.r9.u64 + ctx.r10.u64;
	// lfs f0,4(r10)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	f0.f64 = double(temp.f32);
	// ble cr6,0x831438e0
	if (!cr6.gt) goto loc_831438E0;
	// addi r10,r4,-1
	ctx.r10.s64 = ctx.r4.s64 + -1;
	// rlwinm r8,r10,24,8,29
	ctx.r8.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFFFFFC;
	// rlwinm r9,r10,3,19,28
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x1FF8;
	// lwzx r10,r8,r11
	ctx.r10.u64 = REX_LOAD_U32(ctx.r8.u32 + r11.u32);
	// add r10,r10,r9
	ctx.r10.u64 = ctx.r10.u64 + ctx.r9.u64;
	// lfs f13,4(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// blt cr6,0x83143904
	if (cr6.lt) goto loc_83143904;
loc_831438E0:
	// addi r10,r4,1
	ctx.r10.s64 = ctx.r4.s64 + 1;
	// rlwinm r9,r10,24,8,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 24) & 0xFFFFFC;
	// rlwinm r10,r10,3,19,28
	ctx.r10.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 3) & 0x1FF8;
	// lwzx r11,r9,r11
	r11.u64 = REX_LOAD_U32(ctx.r9.u32 + r11.u32);
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// lfs f13,4(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + 4);
	ctx.f13.f64 = double(temp.f32);
	// li r11,1
	r11.s64 = 1;
	// fcmpu cr6,f13,f0
	cr6.compare(ctx.f13.f64, f0.f64);
	// bgt cr6,0x83143908
	if (cr6.gt) goto loc_83143908;
loc_83143904:
	// li r11,0
	r11.s64 = 0;
loc_83143908:
	// clrlwi r3,r11,24
	ctx.r3.u64 = r11.u32 & 0xFF;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8314ED48) {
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
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// addi r3,r3,16
	ctx.r3.s64 = ctx.r3.s64 + 16;
	// lfs f0,-1964(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -1964);
	f0.f64 = double(temp.f32);
	// lfs f13,-1968(r10)
	temp.u32 = REX_LOAD_U32(ctx.r10.u32 + -1968);
	ctx.f13.f64 = double(temp.f32);
	// stfs f0,0(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 0, temp.u32);
	// stfs f0,4(r31)
	temp.f32 = float(f0.f64);
	REX_STORE_U32(r31.u32 + 4, temp.u32);
	// stfs f13,8(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 8, temp.u32);
	// stfs f13,12(r31)
	temp.f32 = float(ctx.f13.f64);
	REX_STORE_U32(r31.u32 + 12, temp.u32);
	// bl 0x830a1440
	sub_830A1440(ctx, base);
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

DEFINE_REX_FUNC(sub_83153490) {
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
	// lwz r3,24(r3)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r3.u32 + 24);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x831534f0
	if (cr6.eq) goto loc_831534F0;
	// li r6,1
	ctx.r6.s64 = 1;
	// bl 0x830e30b8
	sub_830E30B8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x831534f0
	if (cr0.eq) goto loc_831534F0;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmpwi cr6,r11,3
	cr6.compare<int32_t>(r11.s32, 3, xer);
	// bne cr6,0x831534f0
	if (!cr6.eq) goto loc_831534F0;
	// lhz r11,100(r31)
	r11.u64 = REX_LOAD_U16(r31.u32 + 100);
	// rlwinm r10,r11,31,1,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 31) & 0x7FFFFFFF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x831534f0
	if (cr0.eq) goto loc_831534F0;
	// rlwinm r10,r11,26,22,31
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 26) & 0x3FF;
	// clrlwi. r10,r10,31
	ctx.r10.u64 = ctx.r10.u32 & 0x1;
	cr0.compare<int32_t>(ctx.r10.s32, 0, xer);
	// beq 0x831534f0
	if (cr0.eq) goto loc_831534F0;
	// andi. r11,r11,65471
	r11.u64 = r11.u64 & 65471;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// sth r11,100(r31)
	REX_STORE_U16(r31.u32 + 100, r11.u16);
loc_831534F0:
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

DEFINE_REX_FUNC(sub_8315A018) {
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
	// lwz r11,20(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 20);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bgt cr6,0x8315a170
	if (cr6.gt) goto loc_8315A170;
	// cmplwi cr6,r5,0
	cr6.compare<uint32_t>(ctx.r5.u32, 0, xer);
	// beq cr6,0x8315a170
	if (cr6.eq) goto loc_8315A170;
	// cmplwi cr6,r6,0
	cr6.compare<uint32_t>(ctx.r6.u32, 0, xer);
	// beq cr6,0x8315a170
	if (cr6.eq) goto loc_8315A170;
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplw cr6,r6,r11
	cr6.compare<uint32_t>(ctx.r6.u32, r11.u32, xer);
	// bge cr6,0x8315a060
	if (!cr6.lt) goto loc_8315A060;
	// stw r6,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r6.u32);
loc_8315A060:
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// cmplw cr6,r29,r11
	cr6.compare<uint32_t>(r29.u32, r11.u32, xer);
	// bge cr6,0x8315a070
	if (!cr6.lt) goto loc_8315A070;
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
loc_8315A070:
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83159a08
	sub_83159A08(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8315a0c4
	if (!cr0.eq) goto loc_8315A0C4;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83159a68
	sub_83159A68(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8315a0c4
	if (!cr0.eq) goto loc_8315A0C4;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x83159c20
	sub_83159C20(ctx, base);
	// stw r3,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r3.u32);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq 0x8315a174
	if (cr0.eq) goto loc_8315A174;
loc_8315A0C4:
	// lwz r9,0(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 0);
	// li r10,0
	ctx.r10.s64 = 0;
	// addi r11,r31,48
	r11.s64 = r31.s64 + 48;
	// addi r30,r31,132
	r30.s64 = r31.s64 + 132;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// stw r9,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, ctx.r9.u32);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r9,4(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 4);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r9,4(r8)
	REX_STORE_U32(ctx.r8.u32 + 4, ctx.r9.u32);
	// lwz r9,8(r28)
	ctx.r9.u64 = REX_LOAD_U32(r28.u32 + 8);
	// lwz r8,80(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// stw r9,8(r8)
	REX_STORE_U32(ctx.r8.u32 + 8, ctx.r9.u32);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// sth r10,32(r9)
	REX_STORE_U16(ctx.r9.u32 + 32, ctx.r10.u16);
	// lwz r9,80(r1)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// sth r10,34(r9)
	REX_STORE_U16(ctx.r9.u32 + 34, ctx.r10.u16);
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r10,12(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 12);
	// lwz r9,0(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// lwz r8,4(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// stw r8,4(r9)
	REX_STORE_U32(ctx.r9.u32 + 4, ctx.r8.u32);
	// lwz r9,4(r10)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r10.u32 + 4);
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// stw r8,0(r9)
	REX_STORE_U32(ctx.r9.u32 + 0, ctx.r8.u32);
	// lwz r9,48(r31)
	ctx.r9.u64 = REX_LOAD_U32(r31.u32 + 48);
	// stw r9,0(r10)
	REX_STORE_U32(ctx.r10.u32 + 0, ctx.r9.u32);
	// stw r11,4(r10)
	REX_STORE_U32(ctx.r10.u32 + 4, r11.u32);
	// lwz r11,48(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 48);
	// stw r10,4(r11)
	REX_STORE_U32(r11.u32 + 4, ctx.r10.u32);
	// stw r10,48(r31)
	REX_STORE_U32(r31.u32 + 48, ctx.r10.u32);
	// bl 0x831582c8
	sub_831582C8(ctx, base);
	// cmplwi r3,0
	cr0.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne 0x8315a168
	if (!cr0.eq) goto loc_8315A168;
	// addi r11,r1,80
	r11.s64 = ctx.r1.s64 + 80;
	// stw r28,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r28.u32);
	// addi r5,r1,88
	ctx.r5.s64 = ctx.r1.s64 + 88;
	// stw r11,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r11.u32);
	// mr r4,r30
	ctx.r4.u64 = r30.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83159fc0
	sub_83159FC0(ctx, base);
loc_8315A168:
	// lwz r3,80(r1)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x8315a174
	goto loc_8315A174;
loc_8315A170:
	// li r3,0
	ctx.r3.s64 = 0;
loc_8315A174:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_83169708) {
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
	// lbz r11,4(r4)
	r11.u64 = REX_LOAD_U8(ctx.r4.u32 + 4);
	// li r26,0
	r26.s64 = 0;
	// mr r25,r3
	r25.u64 = ctx.r3.u64;
	// mr r28,r4
	r28.u64 = ctx.r4.u64;
	// mr r29,r5
	r29.u64 = ctx.r5.u64;
	// mr r30,r6
	r30.u64 = ctx.r6.u64;
	// addi r31,r3,-16
	r31.s64 = ctx.r3.s64 + -16;
	// mr r27,r26
	r27.u64 = r26.u64;
	// cmplwi cr6,r11,6
	cr6.compare<uint32_t>(r11.u32, 6, xer);
	// bgt cr6,0x831697e8
	if (cr6.gt) goto loc_831697E8;
	// lwz r3,0(r5)
	ctx.r3.u64 = REX_LOAD_U32(ctx.r5.u32 + 0);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83169750
	if (!cr6.eq) goto loc_83169750;
	// bl 0x83162cc8
	sub_83162CC8(ctx, base);
loc_83169750:
	// lwz r3,0(r29)
	ctx.r3.u64 = REX_LOAD_U32(r29.u32 + 0);
	// stw r29,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, r29.u32);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// bne cr6,0x83169928
	if (!cr6.eq) goto loc_83169928;
	// bl 0x83162cc8
	sub_83162CC8(ctx, base);
	// b 0x83169928
	goto loc_83169928;
loc_8316976C:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r9,316(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 316);
	// cmplw cr6,r10,r9
	cr6.compare<uint32_t>(ctx.r10.u32, ctx.r9.u32, xer);
	// beq cr6,0x831697fc
	if (cr6.eq) goto loc_831697FC;
	// lwz r11,332(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 332);
	// cmplw cr6,r10,r11
	cr6.compare<uint32_t>(ctx.r10.u32, r11.u32, xer);
	// beq cr6,0x83169824
	if (cr6.eq) goto loc_83169824;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// addi r4,r31,24
	ctx.r4.s64 = r31.s64 + 24;
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x830f69b8
	sub_830F69B8(ctx, base);
	// stw r26,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, r26.u32);
	// stw r26,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, r26.u32);
	// addi r4,r1,88
	ctx.r4.s64 = ctx.r1.s64 + 88;
	// ld r11,80(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 80);
	// addi r3,r1,96
	ctx.r3.s64 = ctx.r1.s64 + 96;
	// std r11,96(r1)
	REX_STORE_U64(ctx.r1.u32 + 96, r11.u64);
	// bl 0x830f1ab8
	sub_830F1AB8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83169840
	if (cr0.eq) goto loc_83169840;
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x831697e4
	if (!cr0.eq) goto loc_831697E4;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r4,r31,28
	ctx.r4.s64 = r31.s64 + 28;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831697e4
	if (cr6.eq) goto loc_831697E4;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83164460
	sub_83164460(ctx, base);
	// li r27,1
	r27.s64 = 1;
loc_831697E4:
	// lwz r31,20(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 20);
loc_831697E8:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x8316976c
	if (!cr6.eq) goto loc_8316976C;
loc_831697F0:
	// li r3,0
	ctx.r3.s64 = 0;
loc_831697F4:
	// addi r1,r1,176
	ctx.r1.s64 = ctx.r1.s64 + 176;
	// b 0x82a90f5c
	return;
loc_831697FC:
	// lwz r4,20(r31)
	ctx.r4.u64 = REX_LOAD_U32(r31.u32 + 20);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplwi cr6,r4,0
	cr6.compare<uint32_t>(ctx.r4.u32, 0, xer);
	// beq cr6,0x83169814
	if (cr6.eq) goto loc_83169814;
	// bl 0x83164ae0
	sub_83164AE0(ctx, base);
	// b 0x8316981c
	goto loc_8316981C;
loc_83169814:
	// bl 0x83163898
	sub_83163898(ctx, base);
	// stb r26,0(r30)
	REX_STORE_U8(r30.u32 + 0, r26.u8);
loc_8316981C:
	// li r3,1
	ctx.r3.s64 = 1;
	// b 0x831697f4
	goto loc_831697F4;
loc_83169824:
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r4,r31,28
	ctx.r4.s64 = r31.s64 + 28;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83169814
	if (cr6.eq) goto loc_83169814;
	// bl 0x831643b8
	sub_831643B8(ctx, base);
	// b 0x8316981c
	goto loc_8316981C;
loc_83169840:
	// lwz r10,80(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// lwz r11,84(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
loc_83169848:
	// lwz r10,0(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// rlwinm r11,r11,5,0,26
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 5) & 0xFFFFFFE0;
	// add r11,r11,r10
	r11.u64 = r11.u64 + ctx.r10.u64;
	// addi r4,r11,24
	ctx.r4.s64 = r11.s64 + 24;
	// lbz r11,24(r11)
	r11.u64 = REX_LOAD_U8(r11.u32 + 24);
	// cmplwi cr6,r11,10
	cr6.compare<uint32_t>(r11.u32, 10, xer);
	// bne cr6,0x83169894
	if (!cr6.eq) goto loc_83169894;
	// addi r11,r25,-16
	r11.s64 = r25.s64 + -16;
	// cmplw cr6,r31,r11
	cr6.compare<uint32_t>(r31.u32, r11.u32, xer);
	// beq cr6,0x83169894
	if (cr6.eq) goto loc_83169894;
	// lwz r11,16(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 16);
	// addi r3,r31,16
	ctx.r3.s64 = r31.s64 + 16;
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r5,r29
	ctx.r5.u64 = r29.u64;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// lwz r11,44(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 44);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
	// b 0x831697f4
	goto loc_831697F4;
loc_83169894:
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83163e78
	sub_83163E78(ctx, base);
	// b 0x8316981c
	goto loc_8316981C;
loc_831698A0:
	// lwz r11,0(r28)
	r11.u64 = REX_LOAD_U32(r28.u32 + 0);
	// lwz r10,0(r29)
	ctx.r10.u64 = REX_LOAD_U32(r29.u32 + 0);
	// lwz r9,316(r11)
	ctx.r9.u64 = REX_LOAD_U32(r11.u32 + 316);
	// lwz r10,8(r10)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r10.u32 + 8);
	// lwz r9,8(r9)
	ctx.r9.u64 = REX_LOAD_U32(ctx.r9.u32 + 8);
	// cmplw cr6,r9,r10
	cr6.compare<uint32_t>(ctx.r9.u32, ctx.r10.u32, xer);
	// beq cr6,0x831697fc
	if (cr6.eq) goto loc_831697FC;
	// lwz r11,332(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 332);
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// cmplw cr6,r11,r10
	cr6.compare<uint32_t>(r11.u32, ctx.r10.u32, xer);
	// beq cr6,0x83169824
	if (cr6.eq) goto loc_83169824;
	// addi r5,r1,80
	ctx.r5.s64 = ctx.r1.s64 + 80;
	// addi r4,r31,24
	ctx.r4.s64 = r31.s64 + 24;
	// addi r3,r1,88
	ctx.r3.s64 = ctx.r1.s64 + 88;
	// bl 0x830f4a00
	sub_830F4A00(ctx, base);
	// stw r26,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, r26.u32);
	// stw r26,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, r26.u32);
	// addi r4,r1,96
	ctx.r4.s64 = ctx.r1.s64 + 96;
	// ld r11,88(r1)
	r11.u64 = REX_LOAD_U64(ctx.r1.u32 + 88);
	// addi r3,r1,104
	ctx.r3.s64 = ctx.r1.s64 + 104;
	// std r11,104(r1)
	REX_STORE_U64(ctx.r1.u32 + 104, r11.u64);
	// bl 0x830f1ab8
	sub_830F1AB8(ctx, base);
	// clrlwi. r11,r3,24
	r11.u64 = ctx.r3.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// beq 0x83169934
	if (cr0.eq) goto loc_83169934;
	// clrlwi. r11,r27,24
	r11.u64 = r27.u32 & 0xFF;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// bne 0x83169924
	if (!cr0.eq) goto loc_83169924;
	// lwz r11,28(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 28);
	// addi r4,r31,28
	ctx.r4.s64 = r31.s64 + 28;
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83169924
	if (cr6.eq) goto loc_83169924;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x83164460
	sub_83164460(ctx, base);
	// li r27,1
	r27.s64 = 1;
loc_83169924:
	// lwz r31,20(r31)
	r31.u64 = REX_LOAD_U32(r31.u32 + 20);
loc_83169928:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// bne cr6,0x831698a0
	if (!cr6.eq) goto loc_831698A0;
	// b 0x831697f0
	goto loc_831697F0;
loc_83169934:
	// lwz r10,88(r1)
	ctx.r10.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r11,92(r1)
	r11.u64 = REX_LOAD_U32(ctx.r1.u32 + 92);
	// b 0x83169848
	goto loc_83169848;
}

DEFINE_REX_FUNC(sub_83187480) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-16
	ctx.r3.s64 = ctx.r3.s64 + -16;
	// b 0x8316bec8
	sub_8316BEC8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_83187A00) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r11,r4
	r11.u64 = ctx.r4.u64;
	// stw r5,84(r1)
	REX_STORE_U32(ctx.r1.u32 + 84, ctx.r5.u32);
	// lis r4,-32235
	ctx.r4.s64 = -2112552960;
	// stw r6,88(r1)
	REX_STORE_U32(ctx.r1.u32 + 88, ctx.r6.u32);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// stw r7,92(r1)
	REX_STORE_U32(ctx.r1.u32 + 92, ctx.r7.u32);
	// addi r5,r4,11020
	ctx.r5.s64 = ctx.r4.s64 + 11020;
	// stw r8,96(r1)
	REX_STORE_U32(ctx.r1.u32 + 96, ctx.r8.u32);
	// stw r9,100(r1)
	REX_STORE_U32(ctx.r1.u32 + 100, ctx.r9.u32);
	// addi r4,r3,16
	ctx.r4.s64 = ctx.r3.s64 + 16;
	// stw r5,80(r1)
	REX_STORE_U32(ctx.r1.u32 + 80, ctx.r5.u32);
	// stb r10,104(r1)
	REX_STORE_U8(ctx.r1.u32 + 104, ctx.r10.u8);
	// bne cr6,0x83187a44
	if (!cr6.eq) goto loc_83187A44;
	// li r4,0
	ctx.r4.s64 = 0;
loc_83187A44:
	// addi r9,r6,4
	ctx.r9.s64 = ctx.r6.s64 + 4;
	// lwz r10,120(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 120);
	// addi r6,r1,80
	ctx.r6.s64 = ctx.r1.s64 + 80;
	// rlwinm r9,r9,2,0,29
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r9.u32 | (ctx.r9.u64 << 32), 2) & 0xFFFFFFFC;
	// mr r3,r11
	ctx.r3.u64 = r11.u64;
	// add r5,r9,r10
	ctx.r5.u64 = ctx.r9.u64 + ctx.r10.u64;
	// bl 0x8316eb80
	sub_8316EB80(ctx, base);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// lwz r12,-8(r1)
	r12.u64 = REX_LOAD_U32(ctx.r1.u32 + -8);
	// mtlr r12
	ctx.lr = r12.u64;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_8318C800) {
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
	// bl 0x8318bfb8
	sub_8318BFB8(ctx, base);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// lis r10,-32235
	ctx.r10.s64 = -2112552960;
	// addi r11,r11,12672
	r11.s64 = r11.s64 + 12672;
	// lis r9,-32235
	ctx.r9.s64 = -2112552960;
	// stw r11,0(r31)
	REX_STORE_U32(r31.u32 + 0, r11.u32);
	// addi r10,r10,12528
	ctx.r10.s64 = ctx.r10.s64 + 12528;
	// addi r9,r9,12668
	ctx.r9.s64 = ctx.r9.s64 + 12668;
	// li r11,1
	r11.s64 = 1;
	// stw r10,16(r31)
	REX_STORE_U32(r31.u32 + 16, ctx.r10.u32);
	// stw r9,96(r31)
	REX_STORE_U32(r31.u32 + 96, ctx.r9.u32);
	// addi r3,r31,96
	ctx.r3.s64 = r31.s64 + 96;
	// stb r11,80(r1)
	REX_STORE_U8(ctx.r1.u32 + 80, r11.u8);
	// lis r11,-32235
	r11.s64 = -2112552960;
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// addi r6,r11,12080
	ctx.r6.s64 = r11.s64 + 12080;
	// addi r7,r1,80
	ctx.r7.s64 = ctx.r1.s64 + 80;
	// mr r5,r30
	ctx.r5.u64 = r30.u64;
	// bl 0x831688f8
	sub_831688F8(ctx, base);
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

DEFINE_REX_FUNC(sub_831931B0) {
	REX_FUNC_PROLOGUE();
	// addi r3,r3,-80
	ctx.r3.s64 = ctx.r3.s64 + -80;
	// b 0x83193510
	sub_83193510(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831934B0) {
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
	// addi r11,r11,14700
	r11.s64 = r11.s64 + 14700;
	// addi r10,r10,14616
	ctx.r10.s64 = ctx.r10.s64 + 14616;
	// addi r9,r9,14612
	ctx.r9.s64 = ctx.r9.s64 + 14612;
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// stw r10,16(r3)
	REX_STORE_U32(ctx.r3.u32 + 16, ctx.r10.u32);
	// addi r3,r3,80
	ctx.r3.s64 = ctx.r3.s64 + 80;
	// stw r9,80(r31)
	REX_STORE_U32(r31.u32 + 80, ctx.r9.u32);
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

DEFINE_REX_FUNC(sub_83198C40) {
	REX_FUNC_PROLOGUE();
	// li r3,22
	ctx.r3.s64 = 22;
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_83198EA8) {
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
	// bl 0x831682c0
	sub_831682C0(ctx, base);
	// addi r3,r29,52
	ctx.r3.s64 = r29.s64 + 52;
	// bl 0x8316c6b8
	sub_8316C6B8(ctx, base);
	// addi r3,r29,64
	ctx.r3.s64 = r29.s64 + 64;
	// bl 0x8316c6b8
	sub_8316C6B8(ctx, base);
	// lwz r11,76(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 76);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x83198f04
	if (cr6.eq) goto loc_83198F04;
	// lwz r31,4(r11)
	r31.u64 = REX_LOAD_U32(r11.u32 + 4);
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x83198f04
	if (cr6.eq) goto loc_83198F04;
	// li r30,0
	r30.s64 = 0;
loc_83198EE8:
	// lwz r11,76(r29)
	r11.u64 = REX_LOAD_U32(r29.u32 + 76);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// lwzx r3,r11,r30
	ctx.r3.u64 = REX_LOAD_U32(r11.u32 + r30.u32);
	// bl 0x830e3390
	sub_830E3390(ctx, base);
	// addic. r31,r31,-1
	xer.ca = r31.u32 > 0;
	r31.s64 = r31.s64 + -1;
	cr0.compare<int32_t>(r31.s32, 0, xer);
	// addi r30,r30,4
	r30.s64 = r30.s64 + 4;
	// bne 0x83198ee8
	if (!cr0.eq) goto loc_83198EE8;
loc_83198F04:
	// addi r1,r1,112
	ctx.r1.s64 = ctx.r1.s64 + 112;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_8319F9E8) {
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
	// stwu r1,-128(r1)
	ea = -128 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-32255
	r11.s64 = -2113863680;
	// lwz r5,104(r3)
	ctx.r5.u64 = REX_LOAD_U32(ctx.r3.u32 + 104);
	// lwz r4,100(r3)
	ctx.r4.u64 = REX_LOAD_U32(ctx.r3.u32 + 100);
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// lfs f0,-32348(r11)
	ctx.fpscr.disableFlushMode();
	temp.u32 = REX_LOAD_U32(r11.u32 + -32348);
	f0.f64 = double(temp.f32);
	// fmuls f13,f1,f0
	ctx.f13.f64 = double(float(ctx.f1.f64 * f0.f64));
	// fmuls f0,f2,f0
	f0.f64 = double(float(ctx.f2.f64 * f0.f64));
	// fctiwz f13,f13
	ctx.f13.s64 = rex::ppc::fctiwz(ctx.f13.f64);
	// stfd f13,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, ctx.f13.u64);
	// lwz r30,84(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// fctiwz f0,f0
	f0.s64 = rex::ppc::fctiwz(f0.f64);
	// stfd f0,80(r1)
	REX_STORE_U64(ctx.r1.u32 + 80, f0.u64);
	// lwz r29,84(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// mr r6,r30
	ctx.r6.u64 = r30.u64;
	// mr r7,r29
	ctx.r7.u64 = r29.u64;
	// bl 0x8319f3a8
	sub_8319F3A8(ctx, base);
	// stw r30,100(r31)
	REX_STORE_U32(r31.u32 + 100, r30.u32);
	// stw r29,104(r31)
	REX_STORE_U32(r31.u32 + 104, r29.u32);
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f6c
	return;
}

DEFINE_REX_FUNC(sub_831A3AD8) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCRegister r11{};
	// lwz r11,0(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 0);
	// cmplwi r11,0
	cr0.compare<uint32_t>(r11.u32, 0, xer);
	// beq 0x831a3af0
	if (cr0.eq) goto loc_831A3AF0;
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// b 0x831a38e0
	sub_831A38E0(ctx, base);
	return;
loc_831A3AF0:
	// lis r11,-31959
	r11.s64 = -2094465024;
	// lwz r11,-32004(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + -32004);
	// stw r11,0(r3)
	REX_STORE_U32(ctx.r3.u32 + 0, r11.u32);
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// lwz r11,0(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 0);
	// addi r3,r11,8
	ctx.r3.s64 = r11.s64 + 8;
	// b 0x831a38e0
	sub_831A38E0(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831A6270) {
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
	// b 0x831a62b4
	goto loc_831A62B4;
loc_831A6290:
	// cmplwi cr6,r31,0
	cr6.compare<uint32_t>(r31.u32, 0, xer);
	// beq cr6,0x831a62b0
	if (cr6.eq) goto loc_831A62B0;
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// li r4,0
	ctx.r4.s64 = 0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// lwz r11,8(r11)
	r11.u64 = REX_LOAD_U32(r11.u32 + 8);
	// mtctr r11
	ctr.u64 = r11.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_831A62B0:
	// addi r31,r31,32
	r31.s64 = r31.s64 + 32;
loc_831A62B4:
	// cmplw cr6,r31,r30
	cr6.compare<uint32_t>(r31.u32, r30.u32, xer);
	// bne cr6,0x831a6290
	if (!cr6.eq) goto loc_831A6290;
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

DEFINE_REX_FUNC(sub_831AA2B0) {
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
	// blt cr6,0x831aa35c
	if (cr6.lt) goto loc_831AA35C;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// li r4,1
	ctx.r4.s64 = 1;
	// beq cr6,0x831aa2e4
	if (cr6.eq) goto loc_831AA2E4;
	// rlwinm r4,r10,1,0,30
	ctx.r4.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 1) & 0xFFFFFFFE;
loc_831AA2E4:
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
	// bl 0x831a9178
	sub_831A9178(ctx, base);
	// lwz r30,88(r1)
	r30.u64 = REX_LOAD_U32(ctx.r1.u32 + 88);
	// lwz r29,80(r1)
	r29.u64 = REX_LOAD_U32(ctx.r1.u32 + 80);
	// b 0x831aa308
	goto loc_831AA308;
loc_831AA2F8:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// add r4,r11,r10
	ctx.r4.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x831aa018
	sub_831AA018(ctx, base);
	// addi r30,r30,1
	r30.s64 = r30.s64 + 1;
loc_831AA308:
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// cmplw cr6,r30,r11
	cr6.compare<uint32_t>(r30.u32, r11.u32, xer);
	// rlwinm r11,r30,4,0,27
	r11.u64 = __builtin_rotateleft64(r30.u32 | (r30.u64 << 32), 4) & 0xFFFFFFF0;
	// add r3,r11,r29
	ctx.r3.u64 = r11.u64 + r29.u64;
	// blt cr6,0x831aa2f8
	if (cr6.lt) goto loc_831AA2F8;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x831aa018
	sub_831AA018(ctx, base);
	// lwz r11,0(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 0);
	// lwz r8,84(r1)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r1.u32 + 84);
	// addi r10,r30,1
	ctx.r10.s64 = r30.s64 + 1;
	// stw r29,0(r31)
	REX_STORE_U32(r31.u32 + 0, r29.u32);
	// addi r3,r1,80
	ctx.r3.s64 = ctx.r1.s64 + 80;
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
	// bl 0x831aa250
	sub_831AA250(ctx, base);
	// b 0x831aa37c
	goto loc_831AA37C;
loc_831AA35C:
	// lwz r10,0(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 0);
	// rlwinm r11,r11,4,0,27
	r11.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 4) & 0xFFFFFFF0;
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// add r3,r11,r10
	ctx.r3.u64 = r11.u64 + ctx.r10.u64;
	// bl 0x831aa018
	sub_831AA018(ctx, base);
	// lwz r11,8(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 8);
	// addi r11,r11,1
	r11.s64 = r11.s64 + 1;
	// stw r11,8(r31)
	REX_STORE_U32(r31.u32 + 8, r11.u32);
loc_831AA37C:
	// addi r1,r1,144
	ctx.r1.s64 = ctx.r1.s64 + 144;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_831B32E8) {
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
	// lwz r3,17272(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 17272);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// bne cr6,0x831b3310
	if (!cr6.eq) goto loc_831B3310;
	// bl 0x831b3228
	sub_831B3228(ctx, base);
	// stw r3,17272(r31)
	REX_STORE_U32(r31.u32 + 17272, ctx.r3.u32);
loc_831B3310:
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

DEFINE_REX_FUNC(sub_831B60B0) {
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
	// li r11,0
	r11.s64 = 0;
	// mr r31,r4
	r31.u64 = ctx.r4.u64;
	// addi r4,r1,80
	ctx.r4.s64 = ctx.r1.s64 + 80;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// sth r11,80(r1)
	REX_STORE_U16(ctx.r1.u32 + 80, r11.u16);
	// bl 0x831ac018
	sub_831AC018(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r29,r31,12
	r29.s64 = r31.s64 + 12;
	// addi r28,r31,8
	r28.s64 = r31.s64 + 8;
	// addi r31,r31,4
	r31.s64 = r31.s64 + 4;
	// bl 0x831ac138
	sub_831AC138(ctx, base);
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// bl 0x831ac138
	sub_831AC138(ctx, base);
	// mr r4,r28
	ctx.r4.u64 = r28.u64;
	// bl 0x831ac138
	sub_831AC138(ctx, base);
	// mr r4,r29
	ctx.r4.u64 = r29.u64;
	// bl 0x831ac138
	sub_831AC138(ctx, base);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// addi r1,r1,128
	ctx.r1.s64 = ctx.r1.s64 + 128;
	// b 0x82a90f68
	return;
}

DEFINE_REX_FUNC(sub_831BC660) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lis r11,-31958
	r11.s64 = -2094399488;
	// lbz r10,-30688(r11)
	ctx.r10.u64 = REX_LOAD_U8(r11.u32 + -30688);
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beqlr cr6
	if (cr6.eq) return;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r10,-30688(r11)
	REX_STORE_U8(r11.u32 + -30688, ctx.r10.u8);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831BF6A0) {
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
	// addi r31,r1,-112
	r31.s64 = ctx.r1.s64 + -112;
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// stw r3,132(r31)
	REX_STORE_U32(r31.u32 + 132, ctx.r3.u32);
	// lwz r11,8(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 8);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831bf6d4
	if (cr6.eq) goto loc_831BF6D4;
	// addi r3,r11,-16
	ctx.r3.s64 = r11.s64 + -16;
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
loc_831BF6D4:
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// cmplwi cr6,r11,0
	cr6.compare<uint32_t>(r11.u32, 0, xer);
	// beq cr6,0x831bf6e8
	if (cr6.eq) goto loc_831BF6E8;
	// addi r3,r11,-16
	ctx.r3.s64 = r11.s64 + -16;
	// bl 0x831c8f38
	sub_831C8F38(ctx, base);
loc_831BF6E8:
	// addi r1,r31,112
	ctx.r1.s64 = r31.s64 + 112;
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

DEFINE_REX_FUNC(sub_831C8808) {
	REX_FUNC_PROLOGUE();
	PPCRegister ctr{};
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
	// stwu r1,-112(r1)
	ea = -112 + ctx.r1.u32;
	REX_STORE_U32(ea, ctx.r1.u32);
	ctx.r1.u32 = ea;
	// lis r11,-31959
	r11.s64 = -2094465024;
	// stw r4,432(r3)
	REX_STORE_U32(ctx.r3.u32 + 432, ctx.r4.u32);
	// mr r30,r4
	r30.u64 = ctx.r4.u64;
	// stw r5,428(r3)
	REX_STORE_U32(ctx.r3.u32 + 428, ctx.r5.u32);
	// mr r4,r6
	ctx.r4.u64 = ctx.r6.u64;
	// fmr f31,f1
	f31.f64 = ctx.f1.f64;
	// mr r31,r3
	r31.u64 = ctx.r3.u64;
	// stw r30,18436(r11)
	REX_STORE_U32(r11.u32 + 18436, r30.u32);
	// bl 0x831c8710
	sub_831C8710(ctx, base);
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831c8640
	sub_831C8640(ctx, base);
	// clrlwi r10,r3,24
	ctx.r10.u64 = ctx.r3.u32 & 0xFF;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831c88dc
	if (cr6.eq) goto loc_831C88DC;
	// lwz r11,440(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 440);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831c8880
	if (cr6.eq) goto loc_831C8880;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,160
	ctx.r4.s64 = 160;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_831C8880:
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// fmr f1,f31
	ctx.fpscr.disableFlushMode();
	ctx.f1.f64 = f31.f64;
	// bl 0x831d5fe8
	sub_831D5FE8(ctx, base);
	// lwz r11,440(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 440);
	// rlwinm r10,r11,0,24,24
	ctx.r10.u64 = __builtin_rotateleft64(r11.u32 | (r11.u64 << 32), 0) & 0x80;
	// cmplwi cr6,r10,0
	cr6.compare<uint32_t>(ctx.r10.u32, 0, xer);
	// beq cr6,0x831c88b4
	if (cr6.eq) goto loc_831C88B4;
	// lwz r11,0(r30)
	r11.u64 = REX_LOAD_U32(r30.u32 + 0);
	// li r4,161
	ctx.r4.s64 = 161;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// lwz r10,4(r11)
	ctx.r10.u64 = REX_LOAD_U32(r11.u32 + 4);
	// mtctr r10
	ctr.u64 = ctx.r10.u64;
	// bctrl 
	REX_CALL_INDIRECT_FUNC(ctr.u32);
loc_831C88B4:
	// li r11,0
	r11.s64 = 0;
	// stw r11,428(r31)
	REX_STORE_U32(r31.u32 + 428, r11.u32);
	// bl 0x831bc660
	sub_831BC660(ctx, base);
	// lwz r10,440(r31)
	ctx.r10.u64 = REX_LOAD_U32(r31.u32 + 440);
	// rlwinm r9,r10,0,18,18
	ctx.r9.u64 = __builtin_rotateleft64(ctx.r10.u32 | (ctx.r10.u64 << 32), 0) & 0x2000;
	// cmplwi cr6,r9,0
	cr6.compare<uint32_t>(ctx.r9.u32, 0, xer);
	// bne cr6,0x831c88e0
	if (!cr6.eq) goto loc_831C88E0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831c0e18
	sub_831C0E18(ctx, base);
	// b 0x831c88e0
	goto loc_831C88E0;
loc_831C88DC:
	// bl 0x831bc660
	sub_831BC660(ctx, base);
loc_831C88E0:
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

DEFINE_REX_FUNC(sub_831D8888) {
	REX_FUNC_PROLOGUE();
	PPCXERRegister xer{};
	PPCCRRegister cr0{};
	PPCCRRegister cr6{};
	PPCRegister r11{};
	// lwz r11,96(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 96);
	// li r9,0
	ctx.r9.s64 = 0;
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// ble cr6,0x831d88b4
	if (!cr6.gt) goto loc_831D88B4;
	// rotlwi r11,r11,0
	r11.u64 = __builtin_rotateleft32(r11.u32, 0);
	// addi r10,r3,496
	ctx.r10.s64 = ctx.r3.s64 + 496;
loc_831D88A0:
	// lwz r8,0(r10)
	ctx.r8.u64 = REX_LOAD_U32(ctx.r10.u32 + 0);
	// addic. r11,r11,-1
	xer.ca = r11.u32 > 0;
	r11.s64 = r11.s64 + -1;
	cr0.compare<int32_t>(r11.s32, 0, xer);
	// addi r10,r10,404
	ctx.r10.s64 = ctx.r10.s64 + 404;
	// add r9,r8,r9
	ctx.r9.u64 = ctx.r8.u64 + ctx.r9.u64;
	// bne 0x831d88a0
	if (!cr0.eq) goto loc_831D88A0;
loc_831D88B4:
	// stw r9,104(r3)
	REX_STORE_U32(ctx.r3.u32 + 104, ctx.r9.u32);
	// blr 
	return;
}

DEFINE_REX_FUNC(sub_831DAA18) {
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
	// mr r30,r3
	r30.u64 = ctx.r3.u64;
	// li r31,0
	r31.s64 = 0;
loc_831DAA34:
	// mr r4,r31
	ctx.r4.u64 = r31.u64;
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// bl 0x831da6a8
	sub_831DA6A8(ctx, base);
	// addi r31,r31,1
	r31.s64 = r31.s64 + 1;
	// cmpwi cr6,r31,2
	cr6.compare<int32_t>(r31.s32, 2, xer);
	// blt cr6,0x831daa34
	if (cr6.lt) goto loc_831DAA34;
	// lis r4,28774
	ctx.r4.s64 = 1885732864;
	// lwz r5,0(r30)
	ctx.r5.u64 = REX_LOAD_U32(r30.u32 + 0);
	// mr r3,r30
	ctx.r3.u64 = r30.u64;
	// ori r4,r4,27764
	ctx.r4.u64 = ctx.r4.u64 | 27764;
	// bl 0x822143a8
	sub_822143A8(ctx, base);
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

DEFINE_REX_FUNC(__savevmx_96) {
	REX_FUNC_PROLOGUE();
	uint32_t ea{};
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

DEFINE_REX_FUNC(sub_831E81C0) {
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
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r4,100
	ctx.r4.s64 = 100;
	// addi r31,r11,-29816
	r31.s64 = r11.s64 + -29816;
	// addi r3,r31,3092
	ctx.r3.s64 = r31.s64 + 3092;
	// bl 0x831f0fec
	__imp__RtlInitializeCriticalSectionAndSpinCount(ctx, base);
	// li r11,1
	r11.s64 = 1;
	// li r10,0
	ctx.r10.s64 = 0;
	// stb r11,3128(r31)
	REX_STORE_U8(r31.u32 + 3128, r11.u8);
	// lis r11,-31969
	r11.s64 = -2095120384;
	// stw r10,3120(r31)
	REX_STORE_U32(r31.u32 + 3120, ctx.r10.u32);
	// addi r3,r11,-1928
	ctx.r3.s64 = r11.s64 + -1928;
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

DEFINE_REX_FUNC(sub_831EAA00) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-7252
	ctx.r3.s64 = r11.s64 + -7252;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EB060) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,-3128
	ctx.r3.s64 = r11.s64 + -3128;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EB858) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,372
	ctx.r3.s64 = r11.s64 + 372;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831EC190) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// addi r3,r11,11860
	ctx.r3.s64 = r11.s64 + 11860;
	// b 0x823385e8
	sub_823385E8(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831ECBC8) {
	REX_FUNC_PROLOGUE();
	PPCRegister r11{};
	// lis r11,-31953
	r11.s64 = -2094071808;
	// li r5,0
	ctx.r5.s64 = 0;
	// addi r3,r11,1980
	ctx.r3.s64 = r11.s64 + 1980;
	// li r4,1
	ctx.r4.s64 = 1;
	// b 0x82253348
	sub_82253348(ctx, base);
	return;
}

DEFINE_REX_FUNC(sub_831ED790) {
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
	// addi r31,r11,14252
	r31.s64 = r11.s64 + 14252;
	// lwz r3,4(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 4);
	// cmplwi cr6,r3,0
	cr6.compare<uint32_t>(ctx.r3.u32, 0, xer);
	// beq cr6,0x831ed7b8
	if (cr6.eq) goto loc_831ED7B8;
	// bl 0x826cf9a0
	sub_826CF9A0(ctx, base);
loc_831ED7B8:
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

DEFINE_REX_FUNC(sub_831F5390) {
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
	// cmpwi cr6,r4,1
	cr6.compare<int32_t>(ctx.r4.s32, 1, xer);
	// bne cr6,0x831f53cc
	if (!cr6.eq) goto loc_831F53CC;
	// lwz r11,52(r3)
	r11.u64 = REX_LOAD_U32(ctx.r3.u32 + 52);
	// cmpwi cr6,r11,0
	cr6.compare<int32_t>(r11.s32, 0, xer);
	// bne cr6,0x831f53f0
	if (!cr6.eq) goto loc_831F53F0;
	// bl 0x831f4e30
	sub_831F4E30(ctx, base);
	// cmpwi cr6,r3,0
	cr6.compare<int32_t>(ctx.r3.s32, 0, xer);
	// beq cr6,0x831f53f0
	if (cr6.eq) goto loc_831F53F0;
	// li r11,1
	r11.s64 = 1;
	// b 0x831f53ec
	goto loc_831F53EC;
loc_831F53CC:
	// cmpwi cr6,r4,0
	cr6.compare<int32_t>(ctx.r4.s32, 0, xer);
	// bne cr6,0x831f53f0
	if (!cr6.eq) goto loc_831F53F0;
	// lwz r11,52(r31)
	r11.u64 = REX_LOAD_U32(r31.u32 + 52);
	// cmpwi cr6,r11,1
	cr6.compare<int32_t>(r11.s32, 1, xer);
	// bne cr6,0x831f53f0
	if (!cr6.eq) goto loc_831F53F0;
	// mr r3,r31
	ctx.r3.u64 = r31.u64;
	// bl 0x831f50d8
	sub_831F50D8(ctx, base);
	// li r11,0
	r11.s64 = 0;
loc_831F53EC:
	// stw r11,52(r31)
	REX_STORE_U32(r31.u32 + 52, r11.u32);
loc_831F53F0:
	// lwz r3,52(r31)
	ctx.r3.u64 = REX_LOAD_U32(r31.u32 + 52);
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

